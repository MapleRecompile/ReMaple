#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00885165(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00885165u, 5u, 0xacb174b8ull, 0x0ull);
    c->r[0] = 0xacb174u;  /* 00885165 MOV EAX,0xacb174 */
    s3_instruction(c, 0x0088516au, 5u, 0x1dba29e8ull, 0x0ull);
    {   /* 0088516a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x88516fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0088516fu);
    s3_instruction(c, 0x0088516fu, 3u, 0x50ec83ull, 0x0ull);
    {   /* 0088516f SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x00885172u, 1u, 0x53ull, 0x0ull);
    {   /* 00885172 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885173u, 1u, 0x56ull, 0x0ull);
    {   /* 00885173 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885174u, 1u, 0x57ull, 0x0ull);
    {   /* 00885174 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885175u, 2u, 0xff33ull, 0x0ull);
    {   /* 00885175 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885177u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00885177 MOV ESI,ECX */
    s3_instruction(c, 0x00885179u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00885179 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0088517cu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0088517c MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0088517fu, 6u, 0x5b4be39ull, 0x0ull);
    {   /* 0088517f CMP dword ptr [ESI + 0x5b4],EDI */
        uint32_t ad_ = (c->r[6] + 0x5b4u);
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
    s3_instruction(c, 0x00885185u, 2u, 0x16aull, 0x0ull);
    {   /* 00885185 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885187u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00885187 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0088518au, 1u, 0x5bull, 0x0ull);
    {   /* 0088518a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0088518bu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008851aa; }  /* 0088518b JE 0x8851aa */
    s3_instruction(c, 0x0088518du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0088518d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00885190u, 5u, 0xe1c68ull, 0x0ull);
    {   /* 00885190 PUSH 0xe1c */
        uint32_t v_ = 0xe1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885195u, 1u, 0x50ull, 0x0ull);
    {   /* 00885195 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885196u, 5u, 0xfff1966ae8ull, 0x0ull);
    {   /* 00885196 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x88519bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0088519bu);
    s3_instruction(c, 0x0088519bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088519b MOV ECX,EAX */
    s3_instruction(c, 0x0088519du, 5u, 0xffb810d4e8ull, 0x0ull);
    {   /* 0088519d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8851a2u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008851a2u);
    s3_instruction(c, 0x008851a2u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 008851a2 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x008851a5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008851a5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008851a8u, 2u, 0x1eebull, 0x0ull);
    goto L_008851c8;  /* 008851a8 JMP 0x8851c8 */
L_008851aa: ;
    s3_instruction(c, 0x008851aau, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008851aa LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008851adu, 5u, 0xe1d68ull, 0x0ull);
    {   /* 008851ad PUSH 0xe1d */
        uint32_t v_ = 0xe1du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008851b2u, 1u, 0x50ull, 0x0ull);
    {   /* 008851b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008851b3u, 5u, 0xfff1964de8ull, 0x0ull);
    {   /* 008851b3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8851b8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008851b8u);
    s3_instruction(c, 0x008851b8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008851b8 MOV ECX,EAX */
    s3_instruction(c, 0x008851bau, 5u, 0xffb810b7e8ull, 0x0ull);
    {   /* 008851ba CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8851bfu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008851bfu);
    s3_instruction(c, 0x008851bfu, 2u, 0x26aull, 0x0ull);
    {   /* 008851bf PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008851c1u, 1u, 0x59ull, 0x0ull);
    {   /* 008851c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008851c2u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 008851c2 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x008851c5u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 008851c5 MOV dword ptr [EBP + -0x4],ECX */
L_008851c8: ;
    s3_instruction(c, 0x008851c8u, 1u, 0x50ull, 0x0ull);
    {   /* 008851c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008851c9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008851c9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008851ccu, 5u, 0xffb97dc2e8ull, 0x0ull);
    {   /* 008851cc CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8851d1u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008851d1u);
    s3_instruction(c, 0x008851d1u, 4u, 0x2f045f6ull, 0x0ull);
    {   /* 008851d1 TEST byte ptr [EBP + -0x10],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008851d5u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008851d5 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008851d8u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008851ef; }  /* 008851d8 JE 0x8851ef */
    s3_instruction(c, 0x008851dau, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008851da MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008851ddu, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 008851dd AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008851e1u, 2u, 0xc73bull, 0x0ull);
    {   /* 008851e1 CMP EAX,EDI */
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
    s3_instruction(c, 0x008851e3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008851ef; }  /* 008851e3 JE 0x8851ef */
    s3_instruction(c, 0x008851e5u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008851e5 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008851e8u, 1u, 0x50ull, 0x0ull);
    {   /* 008851e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008851e9u, 5u, 0xffb7e1b9e8ull, 0x0ull);
    {   /* 008851e9 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8851eeu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008851eeu);
    s3_instruction(c, 0x008851eeu, 1u, 0x59ull, 0x0ull);
    {   /* 008851ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008851ef: ;
    s3_instruction(c, 0x008851efu, 3u, 0xf05d84ull, 0x0ull);
    {   /* 008851ef TEST byte ptr [EBP + -0x10],BL */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008851f2u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008851f2 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008851f5u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00885208; }  /* 008851f5 JE 0x885208 */
    s3_instruction(c, 0x008851f7u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008851f7 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008851fau, 2u, 0xc73bull, 0x0ull);
    {   /* 008851fa CMP EAX,EDI */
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
    s3_instruction(c, 0x008851fcu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00885208; }  /* 008851fc JE 0x885208 */
    s3_instruction(c, 0x008851feu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008851fe ADD EAX,-0xc */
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
    s3_instruction(c, 0x00885201u, 1u, 0x50ull, 0x0ull);
    {   /* 00885201 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885202u, 5u, 0xffb7e1a0e8ull, 0x0ull);
    {   /* 00885202 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x885207u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00885207u);
    s3_instruction(c, 0x00885207u, 1u, 0x59ull, 0x0ull);
    {   /* 00885207 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00885208: ;
    s3_instruction(c, 0x00885208u, 1u, 0x51ull, 0x0ull);
    {   /* 00885208 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885209u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00885209 MOV ECX,ESP */
    s3_instruction(c, 0x0088520bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0088520b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088520eu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0088520e MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00885211u, 1u, 0x50ull, 0x0ull);
    {   /* 00885211 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885212u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 00885212 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x00885214u, 5u, 0xffb97d7ae8ull, 0x0ull);
    {   /* 00885214 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x885219u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00885219u);
    s3_instruction(c, 0x00885219u, 3u, 0x875ffull, 0x0ull);
    {   /* 00885219 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088521cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088521c MOV ECX,ESI */
    s3_instruction(c, 0x0088521eu, 5u, 0xa70c5e8ull, 0x0ull);
    {   /* 0088521e CALL 0x92c2e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x885223u);
        recomp_call(c, 0x92c2e8u);
    }
    s3_verify_return(c, 0x00885223u);
    s3_instruction(c, 0x00885223u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00885223 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00885226u, 1u, 0x53ull, 0x0ull);
    {   /* 00885226 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885227u, 1u, 0x50ull, 0x0ull);
    {   /* 00885227 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885228u, 5u, 0x1054dae8ull, 0x0ull);
    {   /* 00885228 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x88522du);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0088522du);
    s3_instruction(c, 0x0088522du, 1u, 0x59ull, 0x0ull);
    {   /* 0088522d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088522eu, 1u, 0x59ull, 0x0ull);
    {   /* 0088522e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088522fu, 2u, 0x30ffull, 0x0ull);
    {   /* 0088522f PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885231u, 6u, 0x5b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b8u);  /* 00885231 LEA ECX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x00885237u, 5u, 0xffba369be8ull, 0x0ull);
    {   /* 00885237 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x88523cu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x0088523cu);
    s3_instruction(c, 0x0088523cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0088523c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0088523fu, 5u, 0xffbd68aae8ull, 0x0ull);
    {   /* 0088523f CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x885244u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00885244u);
    s3_instruction(c, 0x00885244u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00885244 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00885247u, 2u, 0x256aull, 0x0ull);
    {   /* 00885247 PUSH 0x25 */
        uint32_t v_ = 0x25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885249u, 1u, 0x50ull, 0x0ull);
    {   /* 00885249 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088524au, 5u, 0x1054b8e8ull, 0x0ull);
    {   /* 0088524a CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x88524fu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0088524fu);
    s3_instruction(c, 0x0088524fu, 1u, 0x59ull, 0x0ull);
    {   /* 0088524f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00885250u, 1u, 0x59ull, 0x0ull);
    {   /* 00885250 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00885251u, 2u, 0x30ffull, 0x0ull);
    {   /* 00885251 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885253u, 6u, 0x5bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5bcu);  /* 00885253 LEA ECX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x00885259u, 5u, 0xffba3679e8ull, 0x0ull);
    {   /* 00885259 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x88525eu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x0088525eu);
    s3_instruction(c, 0x0088525eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0088525e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00885261u, 5u, 0xffbd6888e8ull, 0x0ull);
    {   /* 00885261 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x885266u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00885266u);
    s3_instruction(c, 0x00885266u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00885266 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00885269u, 2u, 0x266aull, 0x0ull);
    {   /* 00885269 PUSH 0x26 */
        uint32_t v_ = 0x26u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088526bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088526b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088526cu, 5u, 0x105496e8ull, 0x0ull);
    {   /* 0088526c CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x885271u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00885271u);
    s3_instruction(c, 0x00885271u, 1u, 0x59ull, 0x0ull);
    {   /* 00885271 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00885272u, 1u, 0x59ull, 0x0ull);
    {   /* 00885272 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00885273u, 2u, 0x30ffull, 0x0ull);
    {   /* 00885273 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885275u, 6u, 0x5c08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c0u);  /* 00885275 LEA ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0088527bu, 5u, 0xffba3657e8ull, 0x0ull);
    {   /* 0088527b CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x885280u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00885280u);
    s3_instruction(c, 0x00885280u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00885280 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00885283u, 5u, 0xffbd6866e8ull, 0x0ull);
    {   /* 00885283 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x885288u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x00885288u);
    s3_instruction(c, 0x00885288u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00885288 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0088528bu, 2u, 0x66aull, 0x0ull);
    {   /* 0088528b PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088528du, 1u, 0x50ull, 0x0ull);
    {   /* 0088528d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088528eu, 5u, 0x105474e8ull, 0x0ull);
    {   /* 0088528e CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x885293u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00885293u);
    s3_instruction(c, 0x00885293u, 1u, 0x59ull, 0x0ull);
    {   /* 00885293 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00885294u, 1u, 0x59ull, 0x0ull);
    {   /* 00885294 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00885295u, 2u, 0x30ffull, 0x0ull);
    {   /* 00885295 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885297u, 6u, 0x5c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c4u);  /* 00885297 LEA ECX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x0088529du, 5u, 0xffba3635e8ull, 0x0ull);
    {   /* 0088529d CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8852a2u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x008852a2u);
    s3_instruction(c, 0x008852a2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008852a2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008852a5u, 2u, 0xc73bull, 0x0ull);
    {   /* 008852a5 CMP EAX,EDI */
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
    s3_instruction(c, 0x008852a7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008852af; }  /* 008852a7 JE 0x8852af */
    s3_instruction(c, 0x008852a9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008852a9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008852abu, 1u, 0x50ull, 0x0ull);
    {   /* 008852ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008852acu, 3u, 0x851ffull, 0x0ull);
    {   /* 008852ac CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8852afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008852afu);
L_008852af: ;
    s3_instruction(c, 0x008852afu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008852af LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008852b2u, 2u, 0xa6aull, 0x0ull);
    {   /* 008852b2 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008852b4u, 1u, 0x50ull, 0x0ull);
    {   /* 008852b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008852b5u, 5u, 0x10544de8ull, 0x0ull);
    {   /* 008852b5 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8852bau);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008852bau);
    s3_instruction(c, 0x008852bau, 1u, 0x59ull, 0x0ull);
    {   /* 008852ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008852bbu, 1u, 0x59ull, 0x0ull);
    {   /* 008852bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008852bcu, 2u, 0x30ffull, 0x0ull);
    {   /* 008852bc PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008852beu, 6u, 0x5c88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c8u);  /* 008852be LEA ECX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x008852c4u, 5u, 0xffba360ee8ull, 0x0ull);
    {   /* 008852c4 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8852c9u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x008852c9u);
    s3_instruction(c, 0x008852c9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008852c9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008852ccu, 2u, 0xc73bull, 0x0ull);
    {   /* 008852cc CMP EAX,EDI */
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
    s3_instruction(c, 0x008852ceu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008852d6; }  /* 008852ce JE 0x8852d6 */
    s3_instruction(c, 0x008852d0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008852d0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008852d2u, 1u, 0x50ull, 0x0ull);
    {   /* 008852d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008852d3u, 3u, 0x851ffull, 0x0ull);
    {   /* 008852d3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8852d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008852d6u);
L_008852d6: ;
    s3_instruction(c, 0x008852d6u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008852d6 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008852d9u, 2u, 0x96aull, 0x0ull);
    {   /* 008852d9 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008852dbu, 1u, 0x50ull, 0x0ull);
    {   /* 008852db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008852dcu, 5u, 0x105426e8ull, 0x0ull);
    {   /* 008852dc CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8852e1u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008852e1u);
    s3_instruction(c, 0x008852e1u, 1u, 0x59ull, 0x0ull);
    {   /* 008852e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008852e2u, 1u, 0x59ull, 0x0ull);
    {   /* 008852e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008852e3u, 2u, 0x30ffull, 0x0ull);
    {   /* 008852e3 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008852e5u, 6u, 0x5cc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5ccu);  /* 008852e5 LEA ECX,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x008852ebu, 5u, 0xffba35e7e8ull, 0x0ull);
    {   /* 008852eb CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8852f0u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x008852f0u);
    s3_instruction(c, 0x008852f0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008852f0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008852f3u, 2u, 0xc73bull, 0x0ull);
    {   /* 008852f3 CMP EAX,EDI */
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
    s3_instruction(c, 0x008852f5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008852fd; }  /* 008852f5 JE 0x8852fd */
    s3_instruction(c, 0x008852f7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008852f7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008852f9u, 1u, 0x50ull, 0x0ull);
    {   /* 008852f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008852fau, 3u, 0x851ffull, 0x0ull);
    {   /* 008852fa CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8852fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008852fdu);
L_008852fd: ;
    s3_instruction(c, 0x008852fdu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008852fd LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00885300u, 2u, 0xd6aull, 0x0ull);
    {   /* 00885300 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885302u, 1u, 0x50ull, 0x0ull);
    {   /* 00885302 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885303u, 5u, 0x1053ffe8ull, 0x0ull);
    {   /* 00885303 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x885308u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00885308u);
    s3_instruction(c, 0x00885308u, 1u, 0x59ull, 0x0ull);
    {   /* 00885308 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00885309u, 1u, 0x59ull, 0x0ull);
    {   /* 00885309 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088530au, 2u, 0x30ffull, 0x0ull);
    {   /* 0088530a PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088530cu, 6u, 0x5d08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d0u);  /* 0088530c LEA ECX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x00885312u, 5u, 0xffba35c0e8ull, 0x0ull);
    {   /* 00885312 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x885317u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00885317u);
    s3_instruction(c, 0x00885317u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00885317 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0088531au, 2u, 0xc73bull, 0x0ull);
    {   /* 0088531a CMP EAX,EDI */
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
    s3_instruction(c, 0x0088531cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00885324; }  /* 0088531c JE 0x885324 */
    s3_instruction(c, 0x0088531eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088531e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00885320u, 1u, 0x50ull, 0x0ull);
    {   /* 00885320 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885321u, 3u, 0x851ffull, 0x0ull);
    {   /* 00885321 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x885324u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00885324u);
L_00885324: ;
    s3_instruction(c, 0x00885324u, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00885324 MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x00885327u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 00885327 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x0088532au, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 0088532a MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x0088532du, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 0088532d MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x00885330u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00885330 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00885333u, 5u, 0x15c968ull, 0x0ull);
    {   /* 00885333 PUSH 0x15c9 */
        uint32_t v_ = 0x15c9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885338u, 1u, 0x50ull, 0x0ull);
    {   /* 00885338 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885339u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00885339 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088533du, 5u, 0xfff194c3e8ull, 0x0ull);
    {   /* 0088533d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x885342u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00885342u);
    s3_instruction(c, 0x00885342u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00885342 MOV ECX,EAX */
    s3_instruction(c, 0x00885344u, 5u, 0xffb80f2de8ull, 0x0ull);
    {   /* 00885344 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x885349u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00885349u);
    s3_instruction(c, 0x00885349u, 1u, 0x50ull, 0x0ull);
    {   /* 00885349 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088534au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0088534a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088534du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0088534d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00885351u, 5u, 0xffb97c3de8ull, 0x0ull);
    {   /* 00885351 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x885356u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00885356u);
    s3_instruction(c, 0x00885356u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00885356 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00885359u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00885359 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088535du, 5u, 0xffb7d2fce8ull, 0x0ull);
    {   /* 0088535d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x885362u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00885362u);
    s3_instruction(c, 0x00885362u, 5u, 0x5a4bbull, 0x0ull);
    c->r[3] = 0x5a4u;  /* 00885362 MOV EBX,0x5a4 */
    s3_instruction(c, 0x00885367u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 00885367 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x0088536cu, 1u, 0x53ull, 0x0ull);
    {   /* 0088536c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088536du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0088536d MOV ECX,EDI */
    s3_instruction(c, 0x0088536fu, 5u, 0xffb7dcf1e8ull, 0x0ull);
    {   /* 0088536f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x885374u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00885374u);
    TAIL_FN(00885374); return;
}
void fn_00885374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00885374u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00885374 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00885377u, 2u, 0xc085ull, 0x0ull);
    {   /* 00885377 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885379u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00885379 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0088537du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00885388; }  /* 0088537d JE 0x885388 */
    s3_instruction(c, 0x0088537fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088537f MOV ECX,EAX */
    s3_instruction(c, 0x00885381u, 5u, 0xffba055ee8ull, 0x0ull);
    {   /* 00885381 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x885386u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00885386u);
    s3_instruction(c, 0x00885386u, 2u, 0x2ebull, 0x0ull);
    goto L_0088538a;  /* 00885386 JMP 0x88538a */
L_00885388: ;
    s3_instruction(c, 0x00885388u, 2u, 0xc033ull, 0x0ull);
    {   /* 00885388 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088538a: ;
    s3_instruction(c, 0x0088538au, 1u, 0x50ull, 0x0ull);
    {   /* 0088538a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088538bu, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 0088538b LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0088538eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0088538e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00885392u, 5u, 0xffba3168e8ull, 0x0ull);
    {   /* 00885392 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x885397u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00885397u);
    s3_instruction(c, 0x00885397u, 3u, 0x704e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x70u));  /* 00885397 MOV ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0088539au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0088539a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0088539cu, 3u, 0xd4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 0088539c LEA EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0088539fu, 1u, 0x52ull, 0x0ull);
    {   /* 0088539f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008853a0u, 2u, 0x6aull, 0x0ull);
    {   /* 008853a0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008853a2u, 2u, 0x46aull, 0x0ull);
    {   /* 008853a2 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008853a4u, 5u, 0xcb68ull, 0x0ull);
    {   /* 008853a4 PUSH 0xcb */
        uint32_t v_ = 0xcbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008853a9u, 5u, 0x3e868ull, 0x0ull);
    {   /* 008853a9 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008853aeu, 1u, 0x56ull, 0x0ull);
    {   /* 008853ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008853afu, 3u, 0x2050ffull, 0x0ull);
    {   /* 008853af CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8853b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008853b2u);
    s3_instruction(c, 0x008853b2u, 7u, 0x5b4be83ull, 0x0ull);
    {   /* 008853b2 CMP dword ptr [ESI + 0x5b4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5b4u);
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
    s3_instruction(c, 0x008853b9u, 2u, 0x7875ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00885433); return; }  /* 008853b9 JNE 0x885433 */
    s3_instruction(c, 0x008853bbu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008853bb LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008853beu, 5u, 0x4ee68ull, 0x0ull);
    {   /* 008853be PUSH 0x4ee */
        uint32_t v_ = 0x4eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008853c3u, 1u, 0x50ull, 0x0ull);
    {   /* 008853c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008853c4u, 5u, 0xfff1943ce8ull, 0x0ull);
    {   /* 008853c4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8853c9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008853c9u);
    s3_instruction(c, 0x008853c9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008853c9 MOV ECX,EAX */
    s3_instruction(c, 0x008853cbu, 5u, 0xffb80ea6e8ull, 0x0ull);
    {   /* 008853cb CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8853d0u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008853d0u);
    s3_instruction(c, 0x008853d0u, 1u, 0x50ull, 0x0ull);
    {   /* 008853d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008853d1u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008853d1 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008853d4u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008853d4 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008853d8u, 5u, 0xffb97bb6e8ull, 0x0ull);
    {   /* 008853d8 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8853ddu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008853ddu);
    s3_instruction(c, 0x008853ddu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008853dd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008853e0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008853e0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008853e4u, 5u, 0xffb7d275e8ull, 0x0ull);
    {   /* 008853e4 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8853e9u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008853e9u);
    s3_instruction(c, 0x008853e9u, 1u, 0x53ull, 0x0ull);
    {   /* 008853e9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008853eau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008853ea MOV ECX,EDI */
    s3_instruction(c, 0x008853ecu, 5u, 0xffb7dc74e8ull, 0x0ull);
    {   /* 008853ec CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8853f1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008853f1u);
    s3_instruction(c, 0x008853f1u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008853f1 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008853f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008853f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008853f6u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008853f6 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008853fau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00885405; }  /* 008853fa JE 0x885405 */
    s3_instruction(c, 0x008853fcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008853fc MOV ECX,EAX */
    s3_instruction(c, 0x008853feu, 5u, 0xffba04e1e8ull, 0x0ull);
    {   /* 008853fe CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x885403u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00885403u);
    s3_instruction(c, 0x00885403u, 2u, 0x2ebull, 0x0ull);
    goto L_00885407;  /* 00885403 JMP 0x885407 */
L_00885405: ;
    s3_instruction(c, 0x00885405u, 2u, 0xc033ull, 0x0ull);
    {   /* 00885405 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00885407: ;
    s3_instruction(c, 0x00885407u, 1u, 0x50ull, 0x0ull);
    {   /* 00885407 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885408u, 6u, 0x5dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5dcu);  /* 00885408 LEA ECX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x0088540eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0088540e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00885412u, 5u, 0xffba30e8e8ull, 0x0ull);
    {   /* 00885412 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x885417u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00885417u);
    s3_instruction(c, 0x00885417u, 6u, 0x5e08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5e0u));  /* 00885417 MOV ECX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x0088541du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0088541d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0088541fu, 3u, 0xd4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 0088541f LEA EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00885422u, 1u, 0x52ull, 0x0ull);
    {   /* 00885422 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885423u, 2u, 0x6aull, 0x0ull);
    {   /* 00885423 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885425u, 2u, 0x46aull, 0x0ull);
    {   /* 00885425 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885427u, 5u, 0xbe68ull, 0x0ull);
    {   /* 00885427 PUSH 0xbe */
        uint32_t v_ = 0xbeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088542cu, 5u, 0x7d068ull, 0x0ull);
    {   /* 0088542c PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885431u, 2u, 0x76ebull, 0x0ull);
    TAIL_FN(008854a9); return;  /* 00885431 JMP 0x8854a9 */
}
static void body_00885433(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x8854a9u: goto L_008854a9;
    default: break;
    }
    s3_instruction(c, 0x00885433u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00885433 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00885436u, 5u, 0x4ed68ull, 0x0ull);
    {   /* 00885436 PUSH 0x4ed */
        uint32_t v_ = 0x4edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088543bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088543b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088543cu, 5u, 0xfff193c4e8ull, 0x0ull);
    {   /* 0088543c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x885441u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00885441u);
    s3_instruction(c, 0x00885441u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00885441 MOV ECX,EAX */
    s3_instruction(c, 0x00885443u, 5u, 0xffb80e2ee8ull, 0x0ull);
    {   /* 00885443 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x885448u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00885448u);
    s3_instruction(c, 0x00885448u, 1u, 0x50ull, 0x0ull);
    {   /* 00885448 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885449u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00885449 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088544cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0088544c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00885450u, 5u, 0xffb97b3ee8ull, 0x0ull);
    {   /* 00885450 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x885455u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00885455u);
    s3_instruction(c, 0x00885455u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00885455 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00885458u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00885458 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088545cu, 5u, 0xffb7d1fde8ull, 0x0ull);
    {   /* 0088545c CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x885461u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00885461u);
    s3_instruction(c, 0x00885461u, 1u, 0x53ull, 0x0ull);
    {   /* 00885461 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885462u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00885462 MOV ECX,EDI */
    s3_instruction(c, 0x00885464u, 5u, 0xffb7dbfce8ull, 0x0ull);
    {   /* 00885464 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x885469u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00885469u);
    s3_instruction(c, 0x00885469u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00885469 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0088546cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088546c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088546eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0088546e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00885472u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088547d; }  /* 00885472 JE 0x88547d */
    s3_instruction(c, 0x00885474u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00885474 MOV ECX,EAX */
    s3_instruction(c, 0x00885476u, 5u, 0xffba0469e8ull, 0x0ull);
    {   /* 00885476 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88547bu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0088547bu);
    s3_instruction(c, 0x0088547bu, 2u, 0x2ebull, 0x0ull);
    goto L_0088547f;  /* 0088547b JMP 0x88547f */
L_0088547d: ;
    s3_instruction(c, 0x0088547du, 2u, 0xc033ull, 0x0ull);
    {   /* 0088547d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088547f: ;
    s3_instruction(c, 0x0088547fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088547f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885480u, 6u, 0x5d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d4u);  /* 00885480 LEA ECX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x00885486u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00885486 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088548au, 5u, 0xffba3070e8ull, 0x0ull);
    {   /* 0088548a CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x88548fu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0088548fu);
    s3_instruction(c, 0x0088548fu, 6u, 0x5d88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5d8u));  /* 0088548f MOV ECX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x00885495u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00885495 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00885497u, 3u, 0xd4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 00885497 LEA EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0088549au, 1u, 0x52ull, 0x0ull);
    {   /* 0088549a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088549bu, 2u, 0x6aull, 0x0ull);
    {   /* 0088549b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088549du, 2u, 0x46aull, 0x0ull);
    {   /* 0088549d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088549fu, 5u, 0xbe68ull, 0x0ull);
    {   /* 0088549f PUSH 0xbe */
        uint32_t v_ = 0xbeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008854a4u, 5u, 0x7d168ull, 0x0ull);
    {   /* 008854a4 PUSH 0x7d1 */
        uint32_t v_ = 0x7d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008854a9: ;
    s3_instruction(c, 0x008854a9u, 1u, 0x56ull, 0x0ull);
    {   /* 008854a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008854aau, 3u, 0x2050ffull, 0x0ull);
    {   /* 008854aa CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8854adu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008854adu);
    s3_instruction(c, 0x008854adu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 008854ad LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008854b0u, 5u, 0x104968ull, 0x0ull);
    {   /* 008854b0 PUSH 0x1049 */
        uint32_t v_ = 0x1049u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008854b5u, 1u, 0x50ull, 0x0ull);
    {   /* 008854b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008854b6u, 5u, 0xfff1934ae8ull, 0x0ull);
    {   /* 008854b6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8854bbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008854bbu);
    s3_instruction(c, 0x008854bbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008854bb MOV ECX,EAX */
    s3_instruction(c, 0x008854bdu, 5u, 0xffb80db4e8ull, 0x0ull);
    {   /* 008854bd CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8854c2u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008854c2u);
    s3_instruction(c, 0x008854c2u, 1u, 0x50ull, 0x0ull);
    {   /* 008854c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008854c3u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008854c3 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008854c6u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008854c6 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008854cau, 5u, 0xffb97ac4e8ull, 0x0ull);
    {   /* 008854ca CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8854cfu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008854cfu);
    s3_instruction(c, 0x008854cfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008854cf LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008854d2u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008854d2 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008854d6u, 5u, 0xffb7d183e8ull, 0x0ull);
    {   /* 008854d6 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8854dbu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008854dbu);
    s3_instruction(c, 0x008854dbu, 5u, 0x5a868ull, 0x0ull);
    {   /* 008854db PUSH 0x5a8 */
        uint32_t v_ = 0x5a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008854e0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008854e0 MOV ECX,EDI */
    s3_instruction(c, 0x008854e2u, 5u, 0xffb7db7ee8ull, 0x0ull);
    {   /* 008854e2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8854e7u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008854e7u);
    s3_instruction(c, 0x008854e7u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 008854e7 MOV EBX,EAX */
    s3_instruction(c, 0x008854e9u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 008854e9 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x008854ecu, 2u, 0xdb85ull, 0x0ull);
    {   /* 008854ec TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008854eeu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008854ee MOV byte ptr [EBP + -0x4],0xb */
    TAIL_FN2(008854f2); return;
}
void fn_00885433(X86 *RECOMP_CTX c) { body_00885433(c, 0u); }
void fn_008854a9(X86 *RECOMP_CTX c) { body_00885433(c, 0x8854a9u); }
void fn_008854f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008854f2u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00885511; }  /* 008854f2 JE 0x885511 */
    s3_instruction(c, 0x008854f4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 008854f4 MOV ECX,EBX */
    s3_instruction(c, 0x008854f6u, 5u, 0xffba03e9e8ull, 0x0ull);
    {   /* 008854f6 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8854fbu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008854fbu);
    s3_instruction(c, 0x008854fbu, 6u, 0xb3ab0003c7ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(0xb3ab00u));  /* 008854fb MOV dword ptr [EBX],0xb3ab00 */
    s3_instruction(c, 0x00885501u, 7u, 0xb3aab40443c7ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(0xb3aab4u));  /* 00885501 MOV dword ptr [EBX + 0x4],0xb3aab4 */
    s3_instruction(c, 0x00885508u, 7u, 0xb3aab00843c7ull, 0x0ull);
    wr32((c->r[3] + 0x8u), (uint32_t)(0xb3aab0u));  /* 00885508 MOV dword ptr [EBX + 0x8],0xb3aab0 */
    s3_instruction(c, 0x0088550fu, 2u, 0x2ebull, 0x0ull);
    goto L_00885513;  /* 0088550f JMP 0x885513 */
L_00885511: ;
    s3_instruction(c, 0x00885511u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00885511 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00885513: ;
    s3_instruction(c, 0x00885513u, 1u, 0x53ull, 0x0ull);
    {   /* 00885513 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885514u, 6u, 0x60c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x60cu);  /* 00885514 LEA ECX,dword ptr [ESI + 0x60c] */
    s3_instruction(c, 0x0088551au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0088551a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088551eu, 5u, 0xffba2fdce8ull, 0x0ull);
    {   /* 0088551e CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x885523u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00885523u);
    s3_instruction(c, 0x00885523u, 6u, 0x6108e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x610u));  /* 00885523 MOV ECX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x00885529u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00885529 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0088552bu, 3u, 0xd4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 0088552b LEA EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0088552eu, 1u, 0x52ull, 0x0ull);
    {   /* 0088552e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088552fu, 2u, 0x6aull, 0x0ull);
    {   /* 0088552f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885531u, 2u, 0x46aull, 0x0ull);
    {   /* 00885531 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885533u, 5u, 0x8c68ull, 0x0ull);
    {   /* 00885533 PUSH 0x8c */
        uint32_t v_ = 0x8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885538u, 5u, 0x7d768ull, 0x0ull);
    {   /* 00885538 PUSH 0x7d7 */
        uint32_t v_ = 0x7d7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088553du, 1u, 0x56ull, 0x0ull);
    {   /* 0088553d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088553eu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0088553e CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x885541u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00885541u);
    s3_instruction(c, 0x00885541u, 6u, 0xbebf9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf9cu);  /* 00885541 MOV ECX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x00885547u, 5u, 0xffc19f48e8ull, 0x0ull);
    {   /* 00885547 CALL 0x49f494 */
        c->r[4] -= 4; wr32(c->r[4], 0x88554cu);
        CALL_FN(0049f494);
    }
    s3_verify_return(c, 0x0088554cu);
    s3_instruction(c, 0x0088554cu, 6u, 0x65c8689ull, 0x0ull);
    wr32((c->r[6] + 0x65cu), (uint32_t)(c->r[0]));  /* 0088554c MOV dword ptr [ESI + 0x65c],EAX */
    s3_instruction(c, 0x00885552u, 6u, 0x6108e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x610u));  /* 00885552 MOV ECX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x00885558u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 00885558 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0088555bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 0088555b ADD ECX,0x4 */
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
    s3_instruction(c, 0x0088555eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088555e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088555fu, 3u, 0x1c52ffull, 0x0ull);
    {   /* 0088555f CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x885562u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00885562u);
    s3_instruction(c, 0x00885562u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00885562 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00885565u, 5u, 0x104a68ull, 0x0ull);
    {   /* 00885565 PUSH 0x104a */
        uint32_t v_ = 0x104au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088556au, 1u, 0x50ull, 0x0ull);
    {   /* 0088556a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088556bu, 5u, 0xfff19295e8ull, 0x0ull);
    {   /* 0088556b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x885570u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00885570u);
    s3_instruction(c, 0x00885570u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00885570 MOV ECX,EAX */
    s3_instruction(c, 0x00885572u, 5u, 0xffb80cffe8ull, 0x0ull);
    {   /* 00885572 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x885577u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00885577u);
    s3_instruction(c, 0x00885577u, 1u, 0x50ull, 0x0ull);
    {   /* 00885577 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885578u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00885578 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088557bu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0088557b MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0088557fu, 5u, 0xffb97a0fe8ull, 0x0ull);
    {   /* 0088557f CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x885584u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00885584u);
    s3_instruction(c, 0x00885584u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00885584 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00885587u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00885587 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0088558bu, 5u, 0xffb7d0cee8ull, 0x0ull);
    {   /* 0088558b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x885590u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00885590u);
    s3_instruction(c, 0x00885590u, 5u, 0x5b868ull, 0x0ull);
    {   /* 00885590 PUSH 0x5b8 */
        uint32_t v_ = 0x5b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885595u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00885595 MOV ECX,EDI */
    s3_instruction(c, 0x00885597u, 5u, 0xffb7dac9e8ull, 0x0ull);
    {   /* 00885597 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x88559cu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0088559cu);
    s3_instruction(c, 0x0088559cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0088559c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0088559fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088559f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008855a1u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008855a1 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008855a5u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008855b0; }  /* 008855a5 JE 0x8855b0 */
    s3_instruction(c, 0x008855a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008855a7 MOV ECX,EAX */
    s3_instruction(c, 0x008855a9u, 5u, 0x2b7e8ull, 0x0ull);
    {   /* 008855a9 CALL 0x885865 */
        c->r[4] -= 4; wr32(c->r[4], 0x8855aeu);
        CALL_FN(00885865);
    }
    s3_verify_return(c, 0x008855aeu);
    s3_instruction(c, 0x008855aeu, 2u, 0x2ebull, 0x0ull);
    TAIL_FN(008855b2); return;  /* 008855ae JMP 0x8855b2 */
L_008855b0: ;
    s3_instruction(c, 0x008855b0u, 2u, 0xc033ull, 0x0ull);
    {   /* 008855b0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(008855b2); return;
}
void fn_008855b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008855b2u, 1u, 0x50ull, 0x0ull);
    {   /* 008855b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008855b3u, 6u, 0x6148e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x614u);  /* 008855b3 LEA ECX,dword ptr [ESI + 0x614] */
    s3_instruction(c, 0x008855b9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008855b9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008855bdu, 5u, 0x357ee8ull, 0x0ull);
    {   /* 008855bd CALL 0x888b40 */
        c->r[4] -= 4; wr32(c->r[4], 0x8855c2u);
        CALL_FN(00888b40);
    }
    s3_verify_return(c, 0x008855c2u);
    s3_instruction(c, 0x008855c2u, 6u, 0x6188e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x618u));  /* 008855c2 MOV ECX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x008855c8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008855c8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008855cau, 3u, 0xd4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 008855ca LEA EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x008855cdu, 1u, 0x52ull, 0x0ull);
    {   /* 008855cd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008855ceu, 2u, 0x6aull, 0x0ull);
    {   /* 008855ce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008855d0u, 2u, 0x46aull, 0x0ull);
    {   /* 008855d0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008855d2u, 2u, 0x56aull, 0x0ull);
    {   /* 008855d2 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008855d4u, 5u, 0x7d868ull, 0x0ull);
    {   /* 008855d4 PUSH 0x7d8 */
        uint32_t v_ = 0x7d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008855d9u, 1u, 0x56ull, 0x0ull);
    {   /* 008855d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008855dau, 3u, 0x2050ffull, 0x0ull);
    {   /* 008855da CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8855ddu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008855ddu);
    s3_instruction(c, 0x008855ddu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 008855dd MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x008855e3u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008855e3 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008855e6u, 1u, 0x50ull, 0x0ull);
    {   /* 008855e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008855e7u, 2u, 0xd7ffull, 0x0ull);
    {   /* 008855e7 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8855e9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008855e9u);
    s3_instruction(c, 0x008855e9u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 008855e9 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x008855eeu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008855ee LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008855f1u, 1u, 0x53ull, 0x0ull);
    {   /* 008855f1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008855f2u, 1u, 0x50ull, 0x0ull);
    {   /* 008855f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008855f3u, 5u, 0xffb7d594e8ull, 0x0ull);
    {   /* 008855f3 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8855f8u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008855f8u);
    s3_instruction(c, 0x008855f8u, 2u, 0xc085ull, 0x0ull);
    {   /* 008855f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008855fau, 1u, 0x59ull, 0x0ull);
    {   /* 008855fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008855fbu, 1u, 0x59ull, 0x0ull);
    {   /* 008855fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008855fcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00885604; }  /* 008855fc JGE 0x885604 */
    s3_instruction(c, 0x008855feu, 1u, 0x50ull, 0x0ull);
    {   /* 008855fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008855ffu, 5u, 0x1da7e0e8ull, 0x0ull);
    {   /* 008855ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x885604u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00885604u);
L_00885604: ;
    s3_instruction(c, 0x00885604u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00885604 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00885607u, 1u, 0x50ull, 0x0ull);
    {   /* 00885607 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885608u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00885608 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0088560cu, 2u, 0xd7ffull, 0x0ull);
    {   /* 0088560c CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x88560eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088560eu);
    s3_instruction(c, 0x0088560eu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0088560e LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00885611u, 1u, 0x53ull, 0x0ull);
    {   /* 00885611 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885612u, 1u, 0x50ull, 0x0ull);
    {   /* 00885612 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885613u, 5u, 0xffb7d574e8ull, 0x0ull);
    {   /* 00885613 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x885618u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00885618u);
    s3_instruction(c, 0x00885618u, 2u, 0xc085ull, 0x0ull);
    {   /* 00885618 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088561au, 1u, 0x59ull, 0x0ull);
    {   /* 0088561a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088561bu, 1u, 0x59ull, 0x0ull);
    {   /* 0088561b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088561cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00885624; }  /* 0088561c JGE 0x885624 */
    s3_instruction(c, 0x0088561eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088561e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088561fu, 5u, 0x1da7c0e8ull, 0x0ull);
    {   /* 0088561f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x885624u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00885624u);
L_00885624: ;
    s3_instruction(c, 0x00885624u, 2u, 0x6aull, 0x0ull);
    {   /* 00885624 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885626u, 2u, 0x6aull, 0x0ull);
    {   /* 00885626 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885628u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00885628 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0088562bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088562b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088562cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0088562c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0088562fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088562f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885630u, 1u, 0x51ull, 0x0ull);
    {   /* 00885630 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885631u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00885631 MOV EAX,ESP */
    s3_instruction(c, 0x00885633u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00885633 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00885636u, 5u, 0xe1e68ull, 0x0ull);
    {   /* 00885636 PUSH 0xe1e */
        uint32_t v_ = 0xe1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088563bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088563b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088563cu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0088563c MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00885640u, 5u, 0xfff191c0e8ull, 0x0ull);
    {   /* 00885640 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x885645u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00885645u);
    s3_instruction(c, 0x00885645u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00885645 MOV ECX,EAX */
    s3_instruction(c, 0x00885647u, 5u, 0xffb80c46e8ull, 0x0ull);
    {   /* 00885647 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x88564cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0088564cu);
    s3_instruction(c, 0x0088564cu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0088564c LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0088564fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088564f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885650u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00885650 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00885654u, 5u, 0xffb80e19e8ull, 0x0ull);
    {   /* 00885654 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x885659u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00885659u);
    s3_instruction(c, 0x00885659u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00885659 MOV ECX,EAX */
    s3_instruction(c, 0x0088565bu, 5u, 0xffb7d020e8ull, 0x0ull);
    {   /* 0088565b CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x885660u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00885660u);
    s3_instruction(c, 0x00885660u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00885660 MOV ECX,EAX */
    s3_instruction(c, 0x00885662u, 5u, 0xffb7e42ce8ull, 0x0ull);
    {   /* 00885662 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x885667u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00885667u);
    s3_instruction(c, 0x00885667u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00885667 MOV ECX,EAX */
    s3_instruction(c, 0x00885669u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00885669 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0088566du, 5u, 0xffb7dc40e8ull, 0x0ull);
    {   /* 0088566d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x885672u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00885672u);
    TAIL_FN(00885672); return;
}
void fn_00885672(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00885672u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00885672 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00885675u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00885675 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00885678u, 6u, 0x61c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x61cu);  /* 00885678 LEA ECX,dword ptr [ESI + 0x61c] */
    s3_instruction(c, 0x0088567eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088567e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088567fu, 5u, 0xffb98ea3e8ull, 0x0ull);
    {   /* 0088567f CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x885684u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00885684u);
    s3_instruction(c, 0x00885684u, 2u, 0xc085ull, 0x0ull);
    {   /* 00885684 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885686u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00885695; }  /* 00885686 JGE 0x885695 */
    s3_instruction(c, 0x00885688u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00885688 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0088568du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00885695; }  /* 0088568d JE 0x885695 */
    s3_instruction(c, 0x0088568fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088568f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885690u, 5u, 0x1da74fe8ull, 0x0ull);
    {   /* 00885690 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x885695u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00885695u);
L_00885695: ;
    s3_instruction(c, 0x00885695u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00885695 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00885698u, 1u, 0x50ull, 0x0ull);
    {   /* 00885698 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885699u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00885699 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0088569du, 5u, 0xffb7d27be8ull, 0x0ull);
    {   /* 0088569d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8856a2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008856a2u);
    s3_instruction(c, 0x008856a2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008856a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008856a4u, 1u, 0x59ull, 0x0ull);
    {   /* 008856a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008856a5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008856ad; }  /* 008856a5 JGE 0x8856ad */
    s3_instruction(c, 0x008856a7u, 1u, 0x50ull, 0x0ull);
    {   /* 008856a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008856a8u, 5u, 0x1da737e8ull, 0x0ull);
    {   /* 008856a8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8856adu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008856adu);
L_008856ad: ;
    s3_instruction(c, 0x008856adu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008856ad LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008856b0u, 1u, 0x50ull, 0x0ull);
    {   /* 008856b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008856b1u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008856b1 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008856b5u, 5u, 0xffb7d263e8ull, 0x0ull);
    {   /* 008856b5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8856bau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008856bau);
    s3_instruction(c, 0x008856bau, 2u, 0xc085ull, 0x0ull);
    {   /* 008856ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008856bcu, 1u, 0x59ull, 0x0ull);
    {   /* 008856bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008856bdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008856c5; }  /* 008856bd JGE 0x8856c5 */
    s3_instruction(c, 0x008856bfu, 1u, 0x50ull, 0x0ull);
    {   /* 008856bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008856c0u, 5u, 0x1da71fe8ull, 0x0ull);
    {   /* 008856c0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8856c5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008856c5u);
L_008856c5: ;
    s3_instruction(c, 0x008856c5u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008856c5 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008856c8u, 1u, 0x50ull, 0x0ull);
    {   /* 008856c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008856c9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008856c9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008856cdu, 5u, 0xffb7d24be8ull, 0x0ull);
    {   /* 008856cd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8856d2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008856d2u);
    s3_instruction(c, 0x008856d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008856d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008856d4u, 1u, 0x59ull, 0x0ull);
    {   /* 008856d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008856d5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008856dd; }  /* 008856d5 JGE 0x8856dd */
    s3_instruction(c, 0x008856d7u, 1u, 0x50ull, 0x0ull);
    {   /* 008856d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008856d8u, 5u, 0x1da707e8ull, 0x0ull);
    {   /* 008856d8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8856ddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008856ddu);
L_008856dd: ;
    s3_instruction(c, 0x008856ddu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008856dd LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008856e0u, 1u, 0x50ull, 0x0ull);
    {   /* 008856e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008856e1u, 2u, 0xd7ffull, 0x0ull);
    {   /* 008856e1 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8856e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008856e3u);
    s3_instruction(c, 0x008856e3u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008856e3 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008856e6u, 1u, 0x53ull, 0x0ull);
    {   /* 008856e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008856e7u, 1u, 0x50ull, 0x0ull);
    {   /* 008856e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008856e8u, 5u, 0xffb7d49fe8ull, 0x0ull);
    {   /* 008856e8 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8856edu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008856edu);
    s3_instruction(c, 0x008856edu, 2u, 0xc085ull, 0x0ull);
    {   /* 008856ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008856efu, 1u, 0x59ull, 0x0ull);
    {   /* 008856ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008856f0u, 1u, 0x59ull, 0x0ull);
    {   /* 008856f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008856f1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008856f9; }  /* 008856f1 JGE 0x8856f9 */
    s3_instruction(c, 0x008856f3u, 1u, 0x50ull, 0x0ull);
    {   /* 008856f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008856f4u, 5u, 0x1da6ebe8ull, 0x0ull);
    {   /* 008856f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8856f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008856f9u);
L_008856f9: ;
    s3_instruction(c, 0x008856f9u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008856f9 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008856fcu, 1u, 0x50ull, 0x0ull);
    {   /* 008856fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008856fdu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008856fd MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00885701u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00885701 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x885703u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00885703u);
    s3_instruction(c, 0x00885703u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00885703 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00885706u, 1u, 0x53ull, 0x0ull);
    {   /* 00885706 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885707u, 1u, 0x50ull, 0x0ull);
    {   /* 00885707 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885708u, 5u, 0xffb7d47fe8ull, 0x0ull);
    {   /* 00885708 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x88570du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0088570du);
    s3_instruction(c, 0x0088570du, 2u, 0xc085ull, 0x0ull);
    {   /* 0088570d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088570fu, 1u, 0x59ull, 0x0ull);
    {   /* 0088570f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00885710u, 1u, 0x59ull, 0x0ull);
    {   /* 00885710 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00885711u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00885719; }  /* 00885711 JGE 0x885719 */
    s3_instruction(c, 0x00885713u, 1u, 0x50ull, 0x0ull);
    {   /* 00885713 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885714u, 5u, 0x1da6cbe8ull, 0x0ull);
    {   /* 00885714 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x885719u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00885719u);
L_00885719: ;
    s3_instruction(c, 0x00885719u, 2u, 0x6aull, 0x0ull);
    {   /* 00885719 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088571bu, 2u, 0x6aull, 0x0ull);
    {   /* 0088571b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088571du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0088571d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00885720u, 1u, 0x50ull, 0x0ull);
    {   /* 00885720 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885721u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00885721 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00885724u, 1u, 0x50ull, 0x0ull);
    {   /* 00885724 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885725u, 1u, 0x51ull, 0x0ull);
    {   /* 00885725 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885726u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00885726 MOV EAX,ESP */
    s3_instruction(c, 0x00885728u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00885728 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0088572bu, 5u, 0xe1f68ull, 0x0ull);
    {   /* 0088572b PUSH 0xe1f */
        uint32_t v_ = 0xe1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885730u, 1u, 0x50ull, 0x0ull);
    {   /* 00885730 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00885731); return;
}
static void body_00885731(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x8857dbu: goto L_008857db;
    default: break;
    }
    s3_instruction(c, 0x00885731u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00885731 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00885735u, 5u, 0xfff190cbe8ull, 0x0ull);
    {   /* 00885735 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x88573au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0088573au);
    s3_instruction(c, 0x0088573au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088573a MOV ECX,EAX */
    s3_instruction(c, 0x0088573cu, 5u, 0xffb80b51e8ull, 0x0ull);
    {   /* 0088573c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x885741u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00885741u);
    s3_instruction(c, 0x00885741u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00885741 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00885744u, 1u, 0x50ull, 0x0ull);
    {   /* 00885744 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885745u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00885745 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00885749u, 5u, 0xffb80d24e8ull, 0x0ull);
    {   /* 00885749 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x88574eu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0088574eu);
    s3_instruction(c, 0x0088574eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088574e MOV ECX,EAX */
    s3_instruction(c, 0x00885750u, 5u, 0xffb7cf2be8ull, 0x0ull);
    {   /* 00885750 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x885755u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00885755u);
    s3_instruction(c, 0x00885755u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00885755 MOV ECX,EAX */
    s3_instruction(c, 0x00885757u, 5u, 0xffb7e337e8ull, 0x0ull);
    {   /* 00885757 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x88575cu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0088575cu);
    s3_instruction(c, 0x0088575cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088575c MOV ECX,EAX */
    s3_instruction(c, 0x0088575eu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0088575e MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00885762u, 5u, 0xffb7db4be8ull, 0x0ull);
    {   /* 00885762 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x885767u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00885767u);
    s3_instruction(c, 0x00885767u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00885767 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0088576au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0088576a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0088576du, 6u, 0x6208e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x620u);  /* 0088576d LEA ECX,dword ptr [ESI + 0x620] */
    s3_instruction(c, 0x00885773u, 1u, 0x50ull, 0x0ull);
    {   /* 00885773 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885774u, 5u, 0xffb98daee8ull, 0x0ull);
    {   /* 00885774 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x885779u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00885779u);
    s3_instruction(c, 0x00885779u, 2u, 0xc085ull, 0x0ull);
    {   /* 00885779 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088577bu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088578a; }  /* 0088577b JGE 0x88578a */
    s3_instruction(c, 0x0088577du, 5u, 0x800040023dull, 0x0ull);
    {   /* 0088577d CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00885782u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088578a; }  /* 00885782 JE 0x88578a */
    s3_instruction(c, 0x00885784u, 1u, 0x50ull, 0x0ull);
    {   /* 00885784 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885785u, 5u, 0x1da65ae8ull, 0x0ull);
    {   /* 00885785 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88578au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088578au);
L_0088578a: ;
    s3_instruction(c, 0x0088578au, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0088578a LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0088578du, 1u, 0x50ull, 0x0ull);
    {   /* 0088578d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088578eu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0088578e MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00885792u, 5u, 0xffb7d186e8ull, 0x0ull);
    {   /* 00885792 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x885797u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00885797u);
    s3_instruction(c, 0x00885797u, 2u, 0xc085ull, 0x0ull);
    {   /* 00885797 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885799u, 1u, 0x59ull, 0x0ull);
    {   /* 00885799 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088579au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008857a2; }  /* 0088579a JGE 0x8857a2 */
    s3_instruction(c, 0x0088579cu, 1u, 0x50ull, 0x0ull);
    {   /* 0088579c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088579du, 5u, 0x1da642e8ull, 0x0ull);
    {   /* 0088579d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8857a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008857a2u);
L_008857a2: ;
    s3_instruction(c, 0x008857a2u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008857a2 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008857a5u, 1u, 0x50ull, 0x0ull);
    {   /* 008857a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008857a6u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008857a6 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x008857aau, 5u, 0xffb7d16ee8ull, 0x0ull);
    {   /* 008857aa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8857afu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008857afu);
    s3_instruction(c, 0x008857afu, 2u, 0xc085ull, 0x0ull);
    {   /* 008857af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008857b1u, 1u, 0x59ull, 0x0ull);
    {   /* 008857b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008857b2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008857ba; }  /* 008857b2 JGE 0x8857ba */
    s3_instruction(c, 0x008857b4u, 1u, 0x50ull, 0x0ull);
    {   /* 008857b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008857b5u, 5u, 0x1da62ae8ull, 0x0ull);
    {   /* 008857b5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8857bau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008857bau);
L_008857ba: ;
    s3_instruction(c, 0x008857bau, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 008857ba LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008857bdu, 1u, 0x50ull, 0x0ull);
    {   /* 008857bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008857beu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008857be MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008857c2u, 5u, 0xffb7d156e8ull, 0x0ull);
    {   /* 008857c2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8857c7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008857c7u);
    s3_instruction(c, 0x008857c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 008857c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008857c9u, 1u, 0x59ull, 0x0ull);
    {   /* 008857c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008857cau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008857d2; }  /* 008857ca JGE 0x8857d2 */
    s3_instruction(c, 0x008857ccu, 1u, 0x50ull, 0x0ull);
    {   /* 008857cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008857cdu, 5u, 0x1da612e8ull, 0x0ull);
    {   /* 008857cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8857d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008857d2u);
L_008857d2: ;
    s3_instruction(c, 0x008857d2u, 2u, 0x56aull, 0x0ull);
    {   /* 008857d2 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008857d4u, 6u, 0x5e8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5e8u);  /* 008857d4 LEA EDI,dword ptr [ESI + 0x5e8] */
    s3_instruction(c, 0x008857dau, 1u, 0x5bull, 0x0ull);
    {   /* 008857da POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_008857db: ;
    s3_instruction(c, 0x008857dbu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 008857db MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x008857ddu, 2u, 0xc985ull, 0x0ull);
    {   /* 008857dd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008857dfu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008857ee; }  /* 008857df JE 0x8857ee */
    s3_instruction(c, 0x008857e1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008857e1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008857e3u, 3u, 0xc50ffull, 0x0ull);
    {   /* 008857e3 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x8857e6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008857e6u);
    s3_instruction(c, 0x008857e6u, 3u, 0xfc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffffcu);  /* 008857e6 LEA ECX,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x008857e9u, 5u, 0xffba3137e8ull, 0x0ull);
    {   /* 008857e9 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x8857eeu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x008857eeu);
L_008857ee: ;
    s3_instruction(c, 0x008857eeu, 3u, 0x8c783ull, 0x0ull);
    {   /* 008857ee ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    TAIL_FN2(008857f1); return;
}
void fn_00885731(X86 *RECOMP_CTX c) { body_00885731(c, 0u); }
void fn_008857db(X86 *RECOMP_CTX c) { body_00885731(c, 0x8857dbu); }
void fn_008857f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008857f1u, 1u, 0x4bull, 0x0ull);
    {   /* 008857f1 DEC EBX */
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
    s3_instruction(c, 0x008857f2u, 2u, 0xe775ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(008857db); return; }  /* 008857f2 JNE 0x8857db */
    s3_instruction(c, 0x008857f4u, 6u, 0x6248e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x624u);  /* 008857f4 LEA ECX,dword ptr [ESI + 0x624] */
    s3_instruction(c, 0x008857fau, 5u, 0x3a10e8ull, 0x0ull);
    {   /* 008857fa CALL 0x88920f */
        c->r[4] -= 4; wr32(c->r[4], 0x8857ffu);
        CALL_FN(0088920f);
    }
    s3_verify_return(c, 0x008857ffu);
    s3_instruction(c, 0x008857ffu, 6u, 0x6608e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x660u);  /* 008857ff LEA ECX,dword ptr [ESI + 0x660] */
    s3_instruction(c, 0x00885805u, 5u, 0xffbeef42e8ull, 0x0ull);
    {   /* 00885805 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x88580au);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x0088580au);
    s3_instruction(c, 0x0088580au, 6u, 0x6648e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x664u);  /* 0088580a LEA ECX,dword ptr [ESI + 0x664] */
    s3_instruction(c, 0x00885810u, 5u, 0xffcb3c18e8ull, 0x0ull);
    {   /* 00885810 CALL 0x53942d */
        c->r[4] -= 4; wr32(c->r[4], 0x885815u);
        recomp_call(c, 0x53942du);
    }
    s3_verify_return(c, 0x00885815u);
    s3_instruction(c, 0x00885815u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00885815 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885819u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00885819 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0088581cu, 5u, 0xffb7ce3de8ull, 0x0ull);
    {   /* 0088581c CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x885821u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00885821u);
    s3_instruction(c, 0x00885821u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00885821 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885825u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00885825 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00885828u, 5u, 0xffb7ce31e8ull, 0x0ull);
    {   /* 00885828 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x88582du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0088582du);
    s3_instruction(c, 0x0088582du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0088582d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00885830u, 1u, 0x5full, 0x0ull);
    {   /* 00885830 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00885831u, 1u, 0x5eull, 0x0ull);
    {   /* 00885831 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00885832u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00885832 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00885839u, 1u, 0x5bull, 0x0ull);
    {   /* 00885839 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0088583au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0088583a LEAVE */
    s3_instruction(c, 0x0088583bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088583b RET 0x4 */
}
void fn_00885865(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00885865u, 1u, 0x56ull, 0x0ull);
    {   /* 00885865 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885866u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00885866 MOV ESI,ECX */
    s3_instruction(c, 0x00885868u, 5u, 0xffba0077e8ull, 0x0ull);
    {   /* 00885868 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88586du);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0088586du);
    s3_instruction(c, 0x0088586du, 2u, 0xc033ull, 0x0ull);
    {   /* 0088586d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088586fu, 6u, 0x5a48689ull, 0x0ull);
    wr32((c->r[6] + 0x5a4u), (uint32_t)(c->r[0]));  /* 0088586f MOV dword ptr [ESI + 0x5a4],EAX */
    s3_instruction(c, 0x00885875u, 6u, 0x5a88689ull, 0x0ull);
    wr32((c->r[6] + 0x5a8u), (uint32_t)(c->r[0]));  /* 00885875 MOV dword ptr [ESI + 0x5a8],EAX */
    s3_instruction(c, 0x0088587bu, 6u, 0x5ac8689ull, 0x0ull);
    wr32((c->r[6] + 0x5acu), (uint32_t)(c->r[0]));  /* 0088587b MOV dword ptr [ESI + 0x5ac],EAX */
    s3_instruction(c, 0x00885881u, 6u, 0xb3ab7406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ab74u));  /* 00885881 MOV dword ptr [ESI],0xb3ab74 */
    s3_instruction(c, 0x00885887u, 7u, 0xb3ab280446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3ab28u));  /* 00885887 MOV dword ptr [ESI + 0x4],0xb3ab28 */
    s3_instruction(c, 0x0088588eu, 7u, 0xb3ab240846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3ab24u));  /* 0088588e MOV dword ptr [ESI + 0x8],0xb3ab24 */
    s3_instruction(c, 0x00885895u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00885895 MOV EAX,ESI */
    s3_instruction(c, 0x00885897u, 1u, 0x5eull, 0x0ull);
    {   /* 00885897 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00885898u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00885898 RET */
}
void fn_008858c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008858c0u, 1u, 0x56ull, 0x0ull);
    {   /* 008858c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008858c1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008858c1 MOV ESI,ECX */
    s3_instruction(c, 0x008858c3u, 5u, 0x40e8ull, 0x0ull);
    {   /* 008858c3 CALL 0x885908 */
        c->r[4] -= 4; wr32(c->r[4], 0x8858c8u);
        CALL_FN(00885908);
    }
    s3_verify_return(c, 0x008858c8u);
    s3_instruction(c, 0x008858c8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008858c8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008858cdu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008858dd; }  /* 008858cd JE 0x8858dd */
    s3_instruction(c, 0x008858cfu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008858cf LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008858d2u, 1u, 0x50ull, 0x0ull);
    {   /* 008858d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008858d3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008858d3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008858d8u, 5u, 0xffb7d910e8ull, 0x0ull);
    {   /* 008858d8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8858ddu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008858ddu);
L_008858dd: ;
    s3_instruction(c, 0x008858ddu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 008858dd LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x008858e0u, 1u, 0x5eull, 0x0ull);
    {   /* 008858e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008858e1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008858e1 RET 0x4 */
}
void fn_00885908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00885908u, 5u, 0xffba012ee9ull, 0x0ull);
    c->eip = 0x885908u; recomp_jump(c, 0x425a3bu); return;  /* 00885908 JMP 0x425a3b */
}
static void body_00885eb8(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x886589u: goto L_00886589;
    default: break;
    }
    s3_instruction(c, 0x00885eb8u, 5u, 0xacb588b8ull, 0x0ull);
    c->r[0] = 0xacb588u;  /* 00885eb8 MOV EAX,0xacb588 */
    s3_instruction(c, 0x00885ebdu, 5u, 0x1dacd6e8ull, 0x0ull);
    {   /* 00885ebd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x885ec2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00885ec2u);
    s3_instruction(c, 0x00885ec2u, 6u, 0x36cec81ull, 0x0ull);
    {   /* 00885ec2 SUB ESP,0x36c */
        uint32_t a_ = c->r[4], b_ = 0x36cu;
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
    s3_instruction(c, 0x00885ec8u, 1u, 0x53ull, 0x0ull);
    {   /* 00885ec8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885ec9u, 1u, 0x56ull, 0x0ull);
    {   /* 00885ec9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885ecau, 1u, 0x57ull, 0x0ull);
    {   /* 00885eca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885ecbu, 3u, 0x875ffull, 0x0ull);
    {   /* 00885ecb PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885eceu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00885ece MOV ESI,ECX */
    s3_instruction(c, 0x00885ed0u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00885ed0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885ed2u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00885ed2 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00885ed5u, 6u, 0xffffff709d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff70u), (uint32_t)(c->r[3]));  /* 00885ed5 MOV dword ptr [EBP + -0x90],EBX */
    s3_instruction(c, 0x00885edbu, 5u, 0x15a622e8ull, 0x0ull);
    {   /* 00885edb CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x885ee0u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x00885ee0u);
    s3_instruction(c, 0x00885ee0u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00885ee0 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00885ee3u, 1u, 0x50ull, 0x0ull);
    {   /* 00885ee3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885ee4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00885ee4 MOV ECX,ESI */
    s3_instruction(c, 0x00885ee6u, 5u, 0xffb9fd61e8ull, 0x0ull);
    {   /* 00885ee6 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x885eebu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00885eebu);
    s3_instruction(c, 0x00885eebu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00885eeb MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00885eeeu, 3u, 0x905d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[3]));  /* 00885eee MOV dword ptr [EBP + -0x70],EBX */
    s3_instruction(c, 0x00885ef1u, 6u, 0x5b0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b0u));  /* 00885ef1 MOV EAX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x00885ef7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00885ef7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00885ef9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00885ef9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00885efdu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00885f03; }  /* 00885efd JNE 0x885f03 */
    s3_instruction(c, 0x00885effu, 2u, 0xff33ull, 0x0ull);
    {   /* 00885eff XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885f01u, 2u, 0x3ebull, 0x0ull);
    goto L_00885f06;  /* 00885f01 JMP 0x885f06 */
L_00885f03: ;
    s3_instruction(c, 0x00885f03u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 00885f03 MOV EDI,dword ptr [EAX + -0x4] */
L_00885f06: ;
    s3_instruction(c, 0x00885f06u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00885f06 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00885f09u, 5u, 0xe2468ull, 0x0ull);
    {   /* 00885f09 PUSH 0xe24 */
        uint32_t v_ = 0xe24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885f0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00885f0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885f0fu, 5u, 0xfff188f1e8ull, 0x0ull);
    {   /* 00885f0f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x885f14u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00885f14u);
    s3_instruction(c, 0x00885f14u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00885f14 MOV ECX,EAX */
    s3_instruction(c, 0x00885f16u, 5u, 0xffb8053ae8ull, 0x0ull);
    {   /* 00885f16 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x885f1bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00885f1bu);
    s3_instruction(c, 0x00885f1bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00885f1b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00885f1du, 1u, 0x57ull, 0x0ull);
    {   /* 00885f1d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885f1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00885f1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885f1fu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00885f1f LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00885f22u, 1u, 0x50ull, 0x0ull);
    {   /* 00885f22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885f23u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00885f23 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00885f27u, 5u, 0xffbbfc1fe8ull, 0x0ull);
    {   /* 00885f27 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x885f2cu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00885f2cu);
    s3_instruction(c, 0x00885f2cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00885f2c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00885f2fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00885f2f ADD ESP,0xc */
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
    s3_instruction(c, 0x00885f32u, 2u, 0xc33bull, 0x0ull);
    {   /* 00885f32 CMP EAX,EBX */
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
    s3_instruction(c, 0x00885f34u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00885f34 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00885f38u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00885f44; }  /* 00885f38 JE 0x885f44 */
    s3_instruction(c, 0x00885f3au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00885f3a ADD EAX,-0xc */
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
    s3_instruction(c, 0x00885f3du, 1u, 0x50ull, 0x0ull);
    {   /* 00885f3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885f3eu, 5u, 0xffba2dd0e8ull, 0x0ull);
    {   /* 00885f3e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x885f43u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00885f43u);
    s3_instruction(c, 0x00885f43u, 1u, 0x59ull, 0x0ull);
    {   /* 00885f43 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00885f44: ;
    s3_instruction(c, 0x00885f44u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00885f44 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00885f49u, 1u, 0x53ull, 0x0ull);
    {   /* 00885f49 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885f4au, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00885f4a LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00885f50u, 5u, 0xffb7d030e8ull, 0x0ull);
    {   /* 00885f50 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x885f55u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00885f55u);
    s3_instruction(c, 0x00885f55u, 1u, 0x53ull, 0x0ull);
    {   /* 00885f55 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885f56u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00885f56 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00885f5cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00885f5c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00885f60u, 5u, 0xffb7d020e8ull, 0x0ull);
    {   /* 00885f60 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x885f65u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00885f65u);
    s3_instruction(c, 0x00885f65u, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 00885f65 LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00885f6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00885f6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885f6cu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00885f6c LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00885f72u, 1u, 0x50ull, 0x0ull);
    {   /* 00885f72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885f73u, 6u, 0x5b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b8u);  /* 00885f73 LEA ECX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x00885f79u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00885f79 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00885f7du, 5u, 0xffba2523e8ull, 0x0ull);
    {   /* 00885f7d CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x885f82u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00885f82u);
    s3_instruction(c, 0x00885f82u, 1u, 0x50ull, 0x0ull);
    {   /* 00885f82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885f83u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00885f83 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00885f86u, 5u, 0xffba229be8ull, 0x0ull);
    {   /* 00885f86 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x885f8bu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00885f8bu);
    s3_instruction(c, 0x00885f8bu, 1u, 0x51ull, 0x0ull);
    {   /* 00885f8b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885f8cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00885f8c MOV ECX,ESP */
    s3_instruction(c, 0x00885f8eu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00885f8e MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00885f91u, 1u, 0x50ull, 0x0ull);
    {   /* 00885f91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885f92u, 5u, 0xffb9fb46e8ull, 0x0ull);
    {   /* 00885f92 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x885f97u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00885f97u);
    s3_instruction(c, 0x00885f97u, 2u, 0x26aull, 0x0ull);
    {   /* 00885f97 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885f99u, 2u, 0x196aull, 0x0ull);
    {   /* 00885f99 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885f9bu, 1u, 0x5full, 0x0ull);
    {   /* 00885f9b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00885f9cu, 1u, 0x57ull, 0x0ull);
    {   /* 00885f9c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885f9du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00885f9d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00885fa0u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00885fa0 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00885fa4u, 5u, 0xffb8e5cde8ull, 0x0ull);
    {   /* 00885fa4 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x885fa9u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00885fa9u);
    s3_instruction(c, 0x00885fa9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00885fa9 MOV ECX,EAX */
    s3_instruction(c, 0x00885fabu, 5u, 0xffba17fde8ull, 0x0ull);
    {   /* 00885fab CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x885fb0u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00885fb0u);
    s3_instruction(c, 0x00885fb0u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00885fb0 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00885fb6u, 1u, 0x50ull, 0x0ull);
    {   /* 00885fb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885fb7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00885fb7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00885fbbu, 5u, 0xffb7c95de8ull, 0x0ull);
    {   /* 00885fbb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x885fc0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00885fc0u);
    s3_instruction(c, 0x00885fc0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00885fc0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885fc2u, 1u, 0x59ull, 0x0ull);
    {   /* 00885fc2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00885fc3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00885fcb; }  /* 00885fc3 JGE 0x885fcb */
    s3_instruction(c, 0x00885fc5u, 1u, 0x50ull, 0x0ull);
    {   /* 00885fc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885fc6u, 5u, 0x1d9e19e8ull, 0x0ull);
    {   /* 00885fc6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x885fcbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00885fcbu);
L_00885fcb: ;
    s3_instruction(c, 0x00885fcbu, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 00885fcb LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00885fd1u, 1u, 0x50ull, 0x0ull);
    {   /* 00885fd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885fd2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00885fd2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00885fd6u, 5u, 0xffb7c942e8ull, 0x0ull);
    {   /* 00885fd6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x885fdbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00885fdbu);
    s3_instruction(c, 0x00885fdbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00885fdb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885fddu, 1u, 0x59ull, 0x0ull);
    {   /* 00885fdd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00885fdeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00885fe6; }  /* 00885fde JGE 0x885fe6 */
    s3_instruction(c, 0x00885fe0u, 1u, 0x50ull, 0x0ull);
    {   /* 00885fe0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00885fe1u, 5u, 0x1d9dfee8ull, 0x0ull);
    {   /* 00885fe1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x885fe6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00885fe6u);
L_00885fe6: ;
    s3_instruction(c, 0x00885fe6u, 7u, 0x5b4be83ull, 0x0ull);
    {   /* 00885fe6 CMP dword ptr [ESI + 0x5b4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5b4u);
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
    s3_instruction(c, 0x00885fedu, 6u, 0x1aab840full, 0x0ull);
    if (c->eflags_zf) { goto L_00887a9e; }  /* 00885fed JE 0x887a9e */
    s3_instruction(c, 0x00885ff3u, 6u, 0x5b0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b0u));  /* 00885ff3 MOV EAX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x00885ff9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00885ff9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00885ffbu, 6u, 0x1a9d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00887a9e; }  /* 00885ffb JE 0x887a9e */
    s3_instruction(c, 0x00886001u, 4u, 0xfc7883ull, 0x0ull);
    {   /* 00886001 CMP dword ptr [EAX + -0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00886005u, 6u, 0x1a93840full, 0x0ull);
    if (c->eflags_zf) { goto L_00887a9e; }  /* 00886005 JE 0x887a9e */
    s3_instruction(c, 0x0088600bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088600b MOV ECX,ESI */
    s3_instruction(c, 0x0088600du, 5u, 0x2108e8ull, 0x0ull);
    {   /* 0088600d CALL 0x88811a */
        c->r[4] -= 4; wr32(c->r[4], 0x886012u);
        recomp_call(c, 0x88811au);
    }
    s3_verify_return(c, 0x00886012u);
    s3_instruction(c, 0x00886012u, 2u, 0x126aull, 0x0ull);
    {   /* 00886012 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886014u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00886014 CDQ */
    s3_instruction(c, 0x00886015u, 1u, 0x59ull, 0x0ull);
    {   /* 00886015 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886016u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x886016u);  /* 00886016 IDIV ECX */
    s3_instruction(c, 0x00886018u, 4u, 0xdc6583ull, 0x0ull);
    {   /* 00886018 AND dword ptr [EBP + -0x24],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088601cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088601c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088601eu, 6u, 0x968e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008860ba; }  /* 0088601e JLE 0x8860ba */
    s3_instruction(c, 0x00886024u, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 00886024 MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x00886027u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 00886027 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x0088602au, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0088602a MOV dword ptr [EBP + -0x24],EAX */
L_0088602d: ;
    s3_instruction(c, 0x0088602du, 1u, 0x53ull, 0x0ull);
    {   /* 0088602d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088602eu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 0088602e LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00886034u, 5u, 0xffb7cf4ce8ull, 0x0ull);
    {   /* 00886034 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x886039u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00886039u);
    s3_instruction(c, 0x00886039u, 6u, 0x61c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x61cu));  /* 00886039 MOV EAX,dword ptr [ESI + 0x61c] */
    s3_instruction(c, 0x0088603fu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 0088603f MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00886042u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00886042 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00886045u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886045 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886047u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00886047 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0088604bu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088605a; }  /* 0088604b JNE 0x88605a */
    s3_instruction(c, 0x0088604du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0088604d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886052u, 5u, 0x1d9d8de8ull, 0x0ull);
    {   /* 00886052 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886057u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886057u);
    s3_instruction(c, 0x00886057u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00886057 MOV EAX,dword ptr [EBP + -0x18] */
L_0088605a: ;
    s3_instruction(c, 0x0088605au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088605a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088605cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0088605c SUB ESP,0x10 */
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
    s3_instruction(c, 0x0088605fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0088605f MOV EDI,ESP */
    s3_instruction(c, 0x00886061u, 3u, 0xc475ffull, 0x0ull);
    {   /* 00886061 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886064u, 6u, 0xffffff74b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff74u);  /* 00886064 LEA ESI,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0088606au, 3u, 0x875ffull, 0x0ull);
    {   /* 0088606a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088606du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088606d MOVSD */
    s3_instruction(c, 0x0088606eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088606e MOVSD */
    s3_instruction(c, 0x0088606fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088606f MOVSD */
    s3_instruction(c, 0x00886070u, 2u, 0x6aull, 0x0ull);
    {   /* 00886070 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886072u, 1u, 0x50ull, 0x0ull);
    {   /* 00886072 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886073u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00886073 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00886076u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00886076 MOVSD */
    s3_instruction(c, 0x00886077u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00886077 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x88607du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088607du);
    s3_instruction(c, 0x0088607du, 2u, 0xc085ull, 0x0ull);
    {   /* 0088607d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088607fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088608f; }  /* 0088607f JGE 0x88608f */
    s3_instruction(c, 0x00886081u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00886081 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886086u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00886086 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886089u, 1u, 0x50ull, 0x0ull);
    {   /* 00886089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088608au, 5u, 0x1d9d63e8ull, 0x0ull);
    {   /* 0088608a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88608fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0088608fu);
L_0088608f: ;
    s3_instruction(c, 0x0088608fu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 0088608f LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00886095u, 1u, 0x50ull, 0x0ull);
    {   /* 00886095 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886096u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00886096 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0088609au, 5u, 0xffb7c87ee8ull, 0x0ull);
    {   /* 0088609a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88609fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088609fu);
    s3_instruction(c, 0x0088609fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088609f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008860a1u, 1u, 0x59ull, 0x0ull);
    {   /* 008860a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008860a2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008860aa; }  /* 008860a2 JGE 0x8860aa */
    s3_instruction(c, 0x008860a4u, 1u, 0x50ull, 0x0ull);
    {   /* 008860a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008860a5u, 5u, 0x1d9d3ae8ull, 0x0ull);
    {   /* 008860a5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8860aau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008860aau);
L_008860aa: ;
    s3_instruction(c, 0x008860aau, 4u, 0x12084583ull, 0x0ull);
    {   /* 008860aa ADD dword ptr [EBP + 0x8],0x12 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x12u;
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
    s3_instruction(c, 0x008860aeu, 3u, 0xc04dffull, 0x0ull);
    {   /* 008860ae DEC dword ptr [EBP + -0x40] */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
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
    s3_instruction(c, 0x008860b1u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 008860b1 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008860b4u, 6u, 0xffffff73850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0088602d; }  /* 008860b4 JNE 0x88602d */
L_008860ba: ;
    s3_instruction(c, 0x008860bau, 1u, 0x53ull, 0x0ull);
    {   /* 008860ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008860bbu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 008860bb LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x008860c1u, 5u, 0xffb7cebfe8ull, 0x0ull);
    {   /* 008860c1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8860c6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008860c6u);
    s3_instruction(c, 0x008860c6u, 6u, 0x620868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x620u));  /* 008860c6 MOV EAX,dword ptr [ESI + 0x620] */
    s3_instruction(c, 0x008860ccu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008860cc MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008860cfu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008860cf MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008860d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008860d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008860d4u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008860d4 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008860d8u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008860e7; }  /* 008860d8 JNE 0x8860e7 */
    s3_instruction(c, 0x008860dau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008860da PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008860dfu, 5u, 0x1d9d00e8ull, 0x0ull);
    {   /* 008860df CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8860e4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008860e4u);
    s3_instruction(c, 0x008860e4u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008860e4 MOV EAX,dword ptr [EBP + -0x18] */
L_008860e7: ;
    s3_instruction(c, 0x008860e7u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 008860e7 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008860eau, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008860ea MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008860ecu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008860ec SUB ESP,0x10 */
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
    s3_instruction(c, 0x008860efu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008860ef MOV EDI,ESP */
    s3_instruction(c, 0x008860f1u, 3u, 0x875ffull, 0x0ull);
    {   /* 008860f1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008860f4u, 6u, 0xffffff74b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff74u);  /* 008860f4 LEA ESI,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x008860fau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008860fa MOVSD */
    s3_instruction(c, 0x008860fbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008860fb MOVSD */
    s3_instruction(c, 0x008860fcu, 3u, 0xc90c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 8u);  /* 008860fc LEA ECX,dword ptr [ECX + ECX*0x8] */
    s3_instruction(c, 0x008860ffu, 4u, 0x19094c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] + 0x19u);  /* 008860ff LEA ECX,dword ptr [ECX + ECX*0x1 + 0x19] */
    s3_instruction(c, 0x00886103u, 1u, 0x51ull, 0x0ull);
    {   /* 00886103 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886104u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00886104 MOVSD */
    s3_instruction(c, 0x00886105u, 2u, 0x6aull, 0x0ull);
    {   /* 00886105 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886107u, 1u, 0x50ull, 0x0ull);
    {   /* 00886107 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886108u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 00886108 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x0088610bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0088610b MOVSD */
    s3_instruction(c, 0x0088610cu, 6u, 0x8092ffull, 0x0ull);
    {   /* 0088610c CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x886112u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00886112u);
    s3_instruction(c, 0x00886112u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886112 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886114u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886124; }  /* 00886114 JGE 0x886124 */
    s3_instruction(c, 0x00886116u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00886116 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088611bu, 3u, 0xc075ffull, 0x0ull);
    {   /* 0088611b PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088611eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088611e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088611fu, 5u, 0x1d9ccee8ull, 0x0ull);
    {   /* 0088611f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x886124u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00886124u);
L_00886124: ;
    s3_instruction(c, 0x00886124u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00886124 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0088612au, 1u, 0x50ull, 0x0ull);
    {   /* 0088612a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088612bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0088612b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0088612fu, 5u, 0xffb7c7e9e8ull, 0x0ull);
    {   /* 0088612f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x886134u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00886134u);
    s3_instruction(c, 0x00886134u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886134 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886136u, 1u, 0x59ull, 0x0ull);
    {   /* 00886136 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886137u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088613f; }  /* 00886137 JGE 0x88613f */
    s3_instruction(c, 0x00886139u, 1u, 0x50ull, 0x0ull);
    {   /* 00886139 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088613au, 5u, 0x1d9ca5e8ull, 0x0ull);
    {   /* 0088613a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88613fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088613fu);
L_0088613f: ;
    s3_instruction(c, 0x0088613fu, 5u, 0xbed614a1ull, 0x0ull);
    c->r[0] = rd32(0xbed614u);  /* 0088613f MOV EAX,dword ptr [0xbed614] */
    s3_instruction(c, 0x00886144u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 00886144 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00886147u, 3u, 0x9c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 00886147 MOV dword ptr [EBP + -0x64],EAX */
    s3_instruction(c, 0x0088614au, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0088614a MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0088614fu, 6u, 0xffffff5c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff5cu), (uint32_t)(c->r[0]));  /* 0088614f MOV dword ptr [EBP + -0xa4],EAX */
    s3_instruction(c, 0x00886155u, 6u, 0x5b0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x5b0u));  /* 00886155 MOV EAX,dword ptr [EDI + 0x5b0] */
    s3_instruction(c, 0x0088615bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088615b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088615du, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00886162; }  /* 0088615d JE 0x886162 */
    s3_instruction(c, 0x0088615fu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0088615f MOV EAX,dword ptr [EAX + -0x4] */
L_00886162: ;
    s3_instruction(c, 0x00886162u, 3u, 0xb558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xbu);  /* 00886162 LEA EDX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00886165u, 1u, 0x52ull, 0x0ull);
    {   /* 00886165 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886166u, 6u, 0x6608f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x660u);  /* 00886166 LEA ECX,dword ptr [EDI + 0x660] */
    s3_instruction(c, 0x0088616cu, 1u, 0x50ull, 0x0ull);
    {   /* 0088616c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088616du, 5u, 0xffc0077fe8ull, 0x0ull);
    {   /* 0088616d CALL 0x4868f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x886172u);
        recomp_call(c, 0x4868f1u);
    }
    s3_verify_return(c, 0x00886172u);
    s3_instruction(c, 0x00886172u, 6u, 0x5b0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x5b0u));  /* 00886172 MOV EAX,dword ptr [EDI + 0x5b0] */
    s3_instruction(c, 0x00886178u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886178 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088617au, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088617f; }  /* 0088617a JE 0x88617f */
    s3_instruction(c, 0x0088617cu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0088617c MOV EAX,dword ptr [EAX + -0x4] */
L_0088617f: ;
    s3_instruction(c, 0x0088617fu, 3u, 0xb558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xbu);  /* 0088617f LEA EDX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00886182u, 1u, 0x52ull, 0x0ull);
    {   /* 00886182 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886183u, 6u, 0x6648f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x664u);  /* 00886183 LEA ECX,dword ptr [EDI + 0x664] */
    s3_instruction(c, 0x00886189u, 1u, 0x50ull, 0x0ull);
    {   /* 00886189 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088618au, 5u, 0xffcc3de1e8ull, 0x0ull);
    {   /* 0088618a CALL 0x549f70 */
        c->r[4] -= 4; wr32(c->r[4], 0x88618fu);
        recomp_call(c, 0x549f70u);
    }
    s3_verify_return(c, 0x0088618fu);
    s3_instruction(c, 0x0088618fu, 6u, 0x5b0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x5b0u));  /* 0088618f MOV EAX,dword ptr [EDI + 0x5b0] */
    s3_instruction(c, 0x00886195u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886195 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886197u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088619c; }  /* 00886197 JE 0x88619c */
    s3_instruction(c, 0x00886199u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00886199 MOV EAX,dword ptr [EAX + -0x4] */
L_0088619c: ;
    s3_instruction(c, 0x0088619cu, 3u, 0xb558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xbu);  /* 0088619c LEA EDX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x0088619fu, 1u, 0x52ull, 0x0ull);
    {   /* 0088619f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008861a0u, 6u, 0x6688f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x668u);  /* 008861a0 LEA ECX,dword ptr [EDI + 0x668] */
    s3_instruction(c, 0x008861a6u, 1u, 0x50ull, 0x0ull);
    {   /* 008861a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008861a7u, 5u, 0xffcc3dc4e8ull, 0x0ull);
    {   /* 008861a7 CALL 0x549f70 */
        c->r[4] -= 4; wr32(c->r[4], 0x8861acu);
        recomp_call(c, 0x549f70u);
    }
    s3_verify_return(c, 0x008861acu);
    s3_instruction(c, 0x008861acu, 2u, 0xc033ull, 0x0ull);
    {   /* 008861ac XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008861aeu, 7u, 0x190845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x19u));  /* 008861ae MOV dword ptr [EBP + 0x8],0x19 */
    s3_instruction(c, 0x008861b5u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 008861b5 MOV dword ptr [EBP + -0x24],EAX */
L_008861b8: ;
    s3_instruction(c, 0x008861b8u, 6u, 0x5b08f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x5b0u));  /* 008861b8 MOV ECX,dword ptr [EDI + 0x5b0] */
    s3_instruction(c, 0x008861beu, 2u, 0xc985ull, 0x0ull);
    {   /* 008861be TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008861c0u, 6u, 0x18b9840full, 0x0ull);
    if (c->eflags_zf) { goto L_00887a7f; }  /* 008861c0 JE 0x887a7f */
    s3_instruction(c, 0x008861c6u, 3u, 0xfc413bull, 0x0ull);
    {   /* 008861c6 CMP EAX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008861c9u, 6u, 0x18b0830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00887a7f; }  /* 008861c9 JAE 0x887a7f */
    s3_instruction(c, 0x008861cfu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 008861cf MOV ESI,EAX */
    s3_instruction(c, 0x008861d1u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 008861d1 MOV EAX,ECX */
    s3_instruction(c, 0x008861d3u, 3u, 0x9c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff9cu));  /* 008861d3 MOV ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008861d6u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 008861d6 SHL ESI,0x2 */
    s3_instruction(c, 0x008861d9u, 4u, 0x6048b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + c->r[0]))) & 0xffffu);  /* 008861d9 MOV AX,word ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x008861ddu, 1u, 0x50ull, 0x0ull);
    {   /* 008861dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008861deu, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 008861de MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x008861e1u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 008861e1 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008861e4u, 1u, 0x50ull, 0x0ull);
    {   /* 008861e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008861e5u, 5u, 0xffc9c304e8ull, 0x0ull);
    {   /* 008861e5 CALL 0x5224ee */
        c->r[4] -= 4; wr32(c->r[4], 0x8861eau);
        recomp_call(c, 0x5224eeu);
    }
    s3_verify_return(c, 0x008861eau);
    s3_instruction(c, 0x008861eau, 5u, 0xaa68ull, 0x0ull);
    {   /* 008861ea PUSH 0xaa */
        uint32_t v_ = 0xaau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008861efu, 1u, 0x51ull, 0x0ull);
    {   /* 008861ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008861f0u, 6u, 0x5bc878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x5bcu);  /* 008861f0 LEA EAX,dword ptr [EDI + 0x5bc] */
    s3_instruction(c, 0x008861f6u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008861f6 MOV ECX,ESP */
    s3_instruction(c, 0x008861f8u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 008861f8 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x008861fbu, 1u, 0x50ull, 0x0ull);
    {   /* 008861fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008861fcu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008861fc MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00886200u, 5u, 0xffba2278e8ull, 0x0ull);
    {   /* 00886200 CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x886205u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x00886205u);
    s3_instruction(c, 0x00886205u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00886205 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00886208u, 1u, 0x50ull, 0x0ull);
    {   /* 00886208 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886209u, 5u, 0x102ae5e8ull, 0x0ull);
    {   /* 00886209 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x88620eu);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x0088620eu);
    s3_instruction(c, 0x0088620eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0088620e ADD ESP,0xc */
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
    s3_instruction(c, 0x00886211u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886211 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886213u, 6u, 0x172840full, 0x0ull);
    if (c->eflags_zf) { goto L_0088638b; }  /* 00886213 JE 0x88638b */
    s3_instruction(c, 0x00886219u, 1u, 0x53ull, 0x0ull);
    {   /* 00886219 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088621au, 6u, 0xfffffd688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd68u);  /* 0088621a LEA ECX,dword ptr [EBP + -0x298] */
    s3_instruction(c, 0x00886220u, 5u, 0xffb7cd60e8ull, 0x0ull);
    {   /* 00886220 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x886225u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00886225u);
    s3_instruction(c, 0x00886225u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00886225 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00886228u, 3u, 0x12788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x12u);  /* 00886228 LEA EDI,dword ptr [EAX + 0x12] */
    s3_instruction(c, 0x0088622bu, 1u, 0x57ull, 0x0ull);
    {   /* 0088622b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088622cu, 6u, 0xfffffd68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd68u);  /* 0088622c LEA EAX,dword ptr [EBP + -0x298] */
    s3_instruction(c, 0x00886232u, 1u, 0x50ull, 0x0ull);
    {   /* 00886232 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886233u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00886233 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00886236u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00886236 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0088623au, 5u, 0xffba1fe7e8ull, 0x0ull);
    {   /* 0088623a CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x88623fu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0088623fu);
    s3_instruction(c, 0x0088623fu, 1u, 0x51ull, 0x0ull);
    {   /* 0088623f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886240u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00886240 MOV ECX,ESP */
    s3_instruction(c, 0x00886242u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00886242 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00886245u, 1u, 0x50ull, 0x0ull);
    {   /* 00886245 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886246u, 5u, 0xffb9f892e8ull, 0x0ull);
    {   /* 00886246 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x88624bu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0088624bu);
    s3_instruction(c, 0x0088624bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0088624b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088624eu, 6u, 0x5bc888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x5bcu);  /* 0088624e LEA ECX,dword ptr [EAX + 0x5bc] */
    s3_instruction(c, 0x00886254u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00886254 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00886258u, 5u, 0xffba224be8ull, 0x0ull);
    {   /* 00886258 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x88625du);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0088625du);
    s3_instruction(c, 0x0088625du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088625d MOV ECX,EAX */
    s3_instruction(c, 0x0088625fu, 5u, 0xffba15cae8ull, 0x0ull);
    {   /* 0088625f CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x886264u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00886264u);
    s3_instruction(c, 0x00886264u, 3u, 0xac083ull, 0x0ull);
    {   /* 00886264 ADD EAX,0xa */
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
    s3_instruction(c, 0x00886267u, 1u, 0x50ull, 0x0ull);
    {   /* 00886267 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886268u, 3u, 0x875ffull, 0x0ull);
    {   /* 00886268 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088626bu, 6u, 0xfffffc98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc98u);  /* 0088626b LEA EAX,dword ptr [EBP + -0x368] */
    s3_instruction(c, 0x00886271u, 2u, 0xa6aull, 0x0ull);
    {   /* 00886271 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886273u, 1u, 0x50ull, 0x0ull);
    {   /* 00886273 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886274u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00886274 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x88627au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088627au);
    s3_instruction(c, 0x0088627au, 6u, 0xfffffd68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd68u);  /* 0088627a LEA EAX,dword ptr [EBP + -0x298] */
    s3_instruction(c, 0x00886280u, 1u, 0x50ull, 0x0ull);
    {   /* 00886280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886281u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00886281 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00886285u, 5u, 0xffb7c693e8ull, 0x0ull);
    {   /* 00886285 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88628au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088628au);
    s3_instruction(c, 0x0088628au, 2u, 0xc085ull, 0x0ull);
    {   /* 0088628a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088628cu, 1u, 0x59ull, 0x0ull);
    {   /* 0088628c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088628du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886295; }  /* 0088628d JGE 0x886295 */
    s3_instruction(c, 0x0088628fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088628f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886290u, 5u, 0x1d9b4fe8ull, 0x0ull);
    {   /* 00886290 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886295u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886295u);
L_00886295: ;
    s3_instruction(c, 0x00886295u, 3u, 0xa875ffull, 0x0ull);
    {   /* 00886295 PUSH dword ptr [EBP + -0x58] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886298u, 3u, 0x9c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff9cu));  /* 00886298 MOV ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0088629bu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 0088629b LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x008862a1u, 1u, 0x50ull, 0x0ull);
    {   /* 008862a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008862a2u, 5u, 0xffc9c247e8ull, 0x0ull);
    {   /* 008862a2 CALL 0x5224ee */
        c->r[4] -= 4; wr32(c->r[4], 0x8862a7u);
        recomp_call(c, 0x5224eeu);
    }
    s3_verify_return(c, 0x008862a7u);
    s3_instruction(c, 0x008862a7u, 6u, 0xfffffc988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc98u);  /* 008862a7 LEA ECX,dword ptr [EBP + -0x368] */
    s3_instruction(c, 0x008862adu, 1u, 0x51ull, 0x0ull);
    {   /* 008862ad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008862aeu, 1u, 0x50ull, 0x0ull);
    {   /* 008862ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008862afu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008862af MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008862b2u, 6u, 0x624888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x624u);  /* 008862b2 LEA ECX,dword ptr [EAX + 0x624] */
    s3_instruction(c, 0x008862b8u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008862b8 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008862bcu, 5u, 0x2e17e8ull, 0x0ull);
    {   /* 008862bc CALL 0x8890d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8862c1u);
        CALL_FN(008890d8);
    }
    s3_verify_return(c, 0x008862c1u);
    s3_instruction(c, 0x008862c1u, 6u, 0xffffff6c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff6cu));  /* 008862c1 MOV EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x008862c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 008862c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008862c9u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008862c9 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008862cdu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008862d9; }  /* 008862cd JE 0x8862d9 */
    s3_instruction(c, 0x008862cfu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008862cf ADD EAX,-0xc */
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
    s3_instruction(c, 0x008862d2u, 1u, 0x50ull, 0x0ull);
    {   /* 008862d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008862d3u, 5u, 0xffba2a3be8ull, 0x0ull);
    {   /* 008862d3 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8862d8u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008862d8u);
    s3_instruction(c, 0x008862d8u, 1u, 0x59ull, 0x0ull);
    {   /* 008862d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008862d9: ;
    s3_instruction(c, 0x008862d9u, 3u, 0xa875ffull, 0x0ull);
    {   /* 008862d9 PUSH dword ptr [EBP + -0x58] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008862dcu, 3u, 0x9c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff9cu));  /* 008862dc MOV ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008862dfu, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 008862df LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x008862e5u, 1u, 0x50ull, 0x0ull);
    {   /* 008862e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008862e6u, 5u, 0xffc9c203e8ull, 0x0ull);
    {   /* 008862e6 CALL 0x5224ee */
        c->r[4] -= 4; wr32(c->r[4], 0x8862ebu);
        recomp_call(c, 0x5224eeu);
    }
    s3_verify_return(c, 0x008862ebu);
    s3_instruction(c, 0x008862ebu, 1u, 0x50ull, 0x0ull);
    {   /* 008862eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008862ecu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008862ec MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008862efu, 5u, 0x66005ull, 0x0ull);
    {   /* 008862ef ADD EAX,0x660 */
        uint32_t a_ = c->r[0], b_ = 0x660u;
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
    s3_instruction(c, 0x008862f4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008862f4 MOV ECX,ESI */
    s3_instruction(c, 0x008862f6u, 2u, 0x803ull, 0x0ull);
    {   /* 008862f6 ADD ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x008862f8u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008862f8 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008862fcu, 5u, 0xffb91ec8e8ull, 0x0ull);
    {   /* 008862fc CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x886301u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00886301u);
    s3_instruction(c, 0x00886301u, 6u, 0xffffff30858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff30u));  /* 00886301 MOV EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00886307u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886307 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886309u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00886309 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0088630du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00886319; }  /* 0088630d JE 0x886319 */
    s3_instruction(c, 0x0088630fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0088630f ADD EAX,-0xc */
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
    s3_instruction(c, 0x00886312u, 1u, 0x50ull, 0x0ull);
    {   /* 00886312 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886313u, 5u, 0xffba29fbe8ull, 0x0ull);
    {   /* 00886313 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x886318u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00886318u);
    s3_instruction(c, 0x00886318u, 1u, 0x59ull, 0x0ull);
    {   /* 00886318 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00886319: ;
    s3_instruction(c, 0x00886319u, 1u, 0x53ull, 0x0ull);
    {   /* 00886319 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088631au, 6u, 0xfffffcb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcb8u);  /* 0088631a LEA ECX,dword ptr [EBP + -0x348] */
    s3_instruction(c, 0x00886320u, 5u, 0xffb7cc60e8ull, 0x0ull);
    {   /* 00886320 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x886325u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00886325u);
    s3_instruction(c, 0x00886325u, 1u, 0x57ull, 0x0ull);
    {   /* 00886325 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886326u, 6u, 0xfffffcb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcb8u);  /* 00886326 LEA EAX,dword ptr [EBP + -0x348] */
    s3_instruction(c, 0x0088632cu, 1u, 0x50ull, 0x0ull);
    {   /* 0088632c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088632du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0088632d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00886330u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00886330 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00886334u, 5u, 0xffba1eede8ull, 0x0ull);
    {   /* 00886334 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x886339u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00886339u);
    s3_instruction(c, 0x00886339u, 1u, 0x51ull, 0x0ull);
    {   /* 00886339 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088633au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088633a MOV ECX,ESP */
    s3_instruction(c, 0x0088633cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0088633c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0088633fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088633f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886340u, 5u, 0xffb9f798e8ull, 0x0ull);
    {   /* 00886340 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x886345u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00886345u);
    s3_instruction(c, 0x00886345u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00886345 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00886348u, 6u, 0x5bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5bcu);  /* 00886348 LEA ECX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x0088634eu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0088634e MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00886352u, 5u, 0xffba2151e8ull, 0x0ull);
    {   /* 00886352 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x886357u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00886357u);
    s3_instruction(c, 0x00886357u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00886357 MOV ECX,EAX */
    s3_instruction(c, 0x00886359u, 5u, 0xffba14d0e8ull, 0x0ull);
    {   /* 00886359 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x88635eu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0088635eu);
    s3_instruction(c, 0x0088635eu, 3u, 0xac083ull, 0x0ull);
    {   /* 0088635e ADD EAX,0xa */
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
    s3_instruction(c, 0x00886361u, 1u, 0x50ull, 0x0ull);
    {   /* 00886361 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886362u, 3u, 0x875ffull, 0x0ull);
    {   /* 00886362 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886365u, 6u, 0x6648e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x664u);  /* 00886365 LEA ECX,dword ptr [ESI + 0x664] */
    s3_instruction(c, 0x0088636bu, 2u, 0xa6aull, 0x0ull);
    {   /* 0088636b PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088636du, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0088636d PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886370u, 5u, 0x2f18e8ull, 0x0ull);
    {   /* 00886370 CALL 0x88928d */
        c->r[4] -= 4; wr32(c->r[4], 0x886375u);
        CALL_FN(0088928d);
    }
    s3_verify_return(c, 0x00886375u);
    s3_instruction(c, 0x00886375u, 1u, 0x50ull, 0x0ull);
    {   /* 00886375 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886376u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00886376 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x88637cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088637cu);
    s3_instruction(c, 0x0088637cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0088637c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00886380u, 6u, 0xfffffcb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcb8u);  /* 00886380 LEA EAX,dword ptr [EBP + -0x348] */
    s3_instruction(c, 0x00886386u, 5u, 0x8fe9ull, 0x0ull);
    goto L_0088641a;  /* 00886386 JMP 0x88641a */
L_0088638b: ;
    s3_instruction(c, 0x0088638bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0088638b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088638eu, 6u, 0x660b003ull, 0x0ull);
    {   /* 0088638e ADD ESI,dword ptr [EAX + 0x660] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0x660u));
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
    s3_instruction(c, 0x00886394u, 5u, 0x66005ull, 0x0ull);
    {   /* 00886394 ADD EAX,0x660 */
        uint32_t a_ = c->r[0], b_ = 0x660u;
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
    s3_instruction(c, 0x00886399u, 2u, 0xff6aull, 0x0ull);
    {   /* 00886399 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088639bu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 0088639b PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008863a0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008863a0 MOV ECX,ESI */
    s3_instruction(c, 0x008863a2u, 5u, 0xffb8e270e8ull, 0x0ull);
    {   /* 008863a2 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8863a7u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008863a7u);
    s3_instruction(c, 0x008863a7u, 1u, 0x53ull, 0x0ull);
    {   /* 008863a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008863a8u, 6u, 0xfffffd388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd38u);  /* 008863a8 LEA ECX,dword ptr [EBP + -0x2c8] */
    s3_instruction(c, 0x008863aeu, 5u, 0xffb7cbd2e8ull, 0x0ull);
    {   /* 008863ae CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8863b3u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008863b3u);
    s3_instruction(c, 0x008863b3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008863b3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008863b6u, 3u, 0x12788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x12u);  /* 008863b6 LEA EDI,dword ptr [EAX + 0x12] */
    s3_instruction(c, 0x008863b9u, 1u, 0x57ull, 0x0ull);
    {   /* 008863b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008863bau, 6u, 0xfffffd38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd38u);  /* 008863ba LEA EAX,dword ptr [EBP + -0x2c8] */
    s3_instruction(c, 0x008863c0u, 1u, 0x50ull, 0x0ull);
    {   /* 008863c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008863c1u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008863c1 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008863c4u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008863c4 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008863c8u, 5u, 0xffba1e59e8ull, 0x0ull);
    {   /* 008863c8 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8863cdu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008863cdu);
    s3_instruction(c, 0x008863cdu, 1u, 0x51ull, 0x0ull);
    {   /* 008863cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008863ceu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008863ce MOV ECX,ESP */
    s3_instruction(c, 0x008863d0u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 008863d0 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x008863d3u, 1u, 0x50ull, 0x0ull);
    {   /* 008863d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008863d4u, 5u, 0xffb9f704e8ull, 0x0ull);
    {   /* 008863d4 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8863d9u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008863d9u);
    s3_instruction(c, 0x008863d9u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 008863d9 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008863dcu, 6u, 0x5bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5bcu);  /* 008863dc LEA ECX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x008863e2u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008863e2 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008863e6u, 5u, 0xffba20bde8ull, 0x0ull);
    {   /* 008863e6 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8863ebu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008863ebu);
    s3_instruction(c, 0x008863ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008863eb MOV ECX,EAX */
    s3_instruction(c, 0x008863edu, 5u, 0xffba143ce8ull, 0x0ull);
    {   /* 008863ed CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x8863f2u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x008863f2u);
    s3_instruction(c, 0x008863f2u, 3u, 0xac083ull, 0x0ull);
    {   /* 008863f2 ADD EAX,0xa */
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
    s3_instruction(c, 0x008863f5u, 1u, 0x50ull, 0x0ull);
    {   /* 008863f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008863f6u, 3u, 0x875ffull, 0x0ull);
    {   /* 008863f6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008863f9u, 6u, 0x6648e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x664u);  /* 008863f9 LEA ECX,dword ptr [ESI + 0x664] */
    s3_instruction(c, 0x008863ffu, 2u, 0xa6aull, 0x0ull);
    {   /* 008863ff PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886401u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00886401 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886404u, 5u, 0x2e84e8ull, 0x0ull);
    {   /* 00886404 CALL 0x88928d */
        c->r[4] -= 4; wr32(c->r[4], 0x886409u);
        CALL_FN(0088928d);
    }
    s3_verify_return(c, 0x00886409u);
    s3_instruction(c, 0x00886409u, 1u, 0x50ull, 0x0ull);
    {   /* 00886409 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088640au, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 0088640a CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x886410u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00886410u);
    s3_instruction(c, 0x00886410u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00886410 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00886414u, 6u, 0xfffffd38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd38u);  /* 00886414 LEA EAX,dword ptr [EBP + -0x2c8] */
L_0088641a: ;
    s3_instruction(c, 0x0088641au, 1u, 0x50ull, 0x0ull);
    {   /* 0088641a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088641bu, 5u, 0xffb7c4fde8ull, 0x0ull);
    {   /* 0088641b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x886420u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00886420u);
    s3_instruction(c, 0x00886420u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886420 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886422u, 1u, 0x59ull, 0x0ull);
    {   /* 00886422 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886423u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088642b; }  /* 00886423 JGE 0x88642b */
    s3_instruction(c, 0x00886425u, 1u, 0x50ull, 0x0ull);
    {   /* 00886425 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886426u, 5u, 0x1d99b9e8ull, 0x0ull);
    {   /* 00886426 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88642bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088642bu);
L_0088642b: ;
    s3_instruction(c, 0x0088642bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0088642b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0088642eu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0088642e MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00886431u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 00886431 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00886434u, 2u, 0x16aull, 0x0ull);
    {   /* 00886434 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886436u, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 00886436 MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x00886439u, 2u, 0xf633ull, 0x0ull);
    {   /* 00886439 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088643bu, 7u, 0x5e8cab439ull, 0x0ull);
    {   /* 0088643b CMP dword ptr [EDX + ECX*0x8 + 0x5e8],ESI */
        uint32_t ad_ = (c->r[2] + c->r[1] * 8u + 0x5e8u);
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
    s3_instruction(c, 0x00886442u, 1u, 0x58ull, 0x0ull);
    {   /* 00886442 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00886443u, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 00886443 MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x00886446u, 6u, 0x13d850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00886589; }  /* 00886446 JNE 0x886589 */
    s3_instruction(c, 0x0088644cu, 6u, 0xffffff2cb589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff2cu), (uint32_t)(c->r[6]));  /* 0088644c MOV dword ptr [EBP + -0xd4],ESI */
    s3_instruction(c, 0x00886452u, 6u, 0xffffff208589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff20u), (uint32_t)(c->r[0]));  /* 00886452 MOV dword ptr [EBP + -0xe0],EAX */
    s3_instruction(c, 0x00886458u, 6u, 0xffffff24b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff24u), (uint32_t)(c->r[6]));  /* 00886458 MOV dword ptr [EBP + -0xdc],ESI */
    s3_instruction(c, 0x0088645eu, 6u, 0xffffff28b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff28u), (uint32_t)(c->r[6]));  /* 0088645e MOV dword ptr [EBP + -0xd8],ESI */
    s3_instruction(c, 0x00886464u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00886464 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0088646au, 5u, 0xe2568ull, 0x0ull);
    {   /* 0088646a PUSH 0xe25 */
        uint32_t v_ = 0xe25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088646fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088646f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886470u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00886470 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00886474u, 5u, 0xfff1838ce8ull, 0x0ull);
    {   /* 00886474 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x886479u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00886479u);
    s3_instruction(c, 0x00886479u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00886479 MOV ECX,EAX */
    s3_instruction(c, 0x0088647bu, 5u, 0xffb7fdf6e8ull, 0x0ull);
    {   /* 0088647b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x886480u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00886480u);
    s3_instruction(c, 0x00886480u, 1u, 0x50ull, 0x0ull);
    {   /* 00886480 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886481u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00886481 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00886487u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00886487 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0088648bu, 5u, 0xffb96b03e8ull, 0x0ull);
    {   /* 0088648b CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x886490u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00886490u);
    s3_instruction(c, 0x00886490u, 6u, 0xffffff60858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff60u));  /* 00886490 MOV EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00886496u, 2u, 0xc63bull, 0x0ull);
    {   /* 00886496 CMP EAX,ESI */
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
    s3_instruction(c, 0x00886498u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00886498 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0088649cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008864a8; }  /* 0088649c JE 0x8864a8 */
    s3_instruction(c, 0x0088649eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0088649e ADD EAX,-0xc */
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
    s3_instruction(c, 0x008864a1u, 1u, 0x50ull, 0x0ull);
    {   /* 008864a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008864a2u, 5u, 0xffb7cf00e8ull, 0x0ull);
    {   /* 008864a2 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8864a7u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008864a7u);
    s3_instruction(c, 0x008864a7u, 1u, 0x59ull, 0x0ull);
    {   /* 008864a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008864a8: ;
    s3_instruction(c, 0x008864a8u, 5u, 0x5a468ull, 0x0ull);
    {   /* 008864a8 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008864adu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008864ad MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008864b2u, 5u, 0xffb7cbaee8ull, 0x0ull);
    {   /* 008864b2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8864b7u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008864b7u);
    TAIL_FN2(008864b7); return;
L_00886589: ;
    s3_instruction(c, 0x00886589u, 3u, 0xa875ffull, 0x0ull);
    {   /* 00886589 PUSH dword ptr [EBP + -0x58] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088658cu, 3u, 0x9c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff9cu));  /* 0088658c MOV ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0088658fu, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 0088658f MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x00886592u, 5u, 0xffe4776fe8ull, 0x0ull);
    {   /* 00886592 CALL 0x6cdd06 */
        c->r[4] -= 4; wr32(c->r[4], 0x886597u);
        recomp_call(c, 0x6cdd06u);
    }
    s3_verify_return(c, 0x00886597u);
    s3_instruction(c, 0x00886597u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00886597 MOV ESI,EAX */
    s3_instruction(c, 0x00886599u, 3u, 0x58468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x58u));  /* 00886599 MOV EAX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x0088659cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088659c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088659eu, 3u, 0xc47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[6]));  /* 0088659e MOV dword ptr [EBP + -0x3c],ESI */
    s3_instruction(c, 0x008865a1u, 6u, 0x33c840full, 0x0ull);
    if (c->eflags_zf) { goto L_008868e3; }  /* 008865a1 JE 0x8868e3 */
    s3_instruction(c, 0x008865a7u, 2u, 0xff33ull, 0x0ull);
    {   /* 008865a7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008865a9u, 3u, 0xfc7839ull, 0x0ull);
    {   /* 008865a9 CMP dword ptr [EAX + -0x4],EDI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x008865acu, 6u, 0x333840full, 0x0ull);
    if (c->eflags_zf) { goto L_008868e5; }  /* 008865ac JE 0x8868e5 */
    s3_instruction(c, 0x008865b2u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008865b2 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008865b8u, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 008865b8 LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x008865beu, 1u, 0x50ull, 0x0ull);
    {   /* 008865be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008865bfu, 5u, 0xffb9f747e8ull, 0x0ull);
    {   /* 008865bf CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x8865c4u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x008865c4u);
    s3_instruction(c, 0x008865c4u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008865c4 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008865c7u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 008865c7 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x008865cdu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 008865cd MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x008865d0u, 5u, 0xffba23e2e8ull, 0x0ull);
    {   /* 008865d0 CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8865d5u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x008865d5u);
    s3_instruction(c, 0x008865d5u, 2u, 0xc033ull, 0x0ull);
    {   /* 008865d5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008865d7u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 008865d7 MOV dword ptr [EBP + -0x1c],EAX */
L_008865da: ;
    s3_instruction(c, 0x008865dau, 3u, 0x584e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x58u));  /* 008865da MOV ECX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x008865ddu, 2u, 0xcf3bull, 0x0ull);
    {   /* 008865dd CMP ECX,EDI */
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
    s3_instruction(c, 0x008865dfu, 6u, 0x300840full, 0x0ull);
    if (c->eflags_zf) { goto L_008868e5; }  /* 008865df JE 0x8868e5 */
    s3_instruction(c, 0x008865e5u, 3u, 0xfc413bull, 0x0ull);
    {   /* 008865e5 CMP EAX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008865e8u, 6u, 0x2f7830full, 0x0ull);
    if (!c->eflags_cf) { goto L_008868e5; }  /* 008865e8 JAE 0x8868e5 */
    s3_instruction(c, 0x008865eeu, 4u, 0xc134b70full, 0x0ull);
    c->r[6] = (uint32_t)(rd16((c->r[1] + c->r[0] * 8u)));  /* 008865ee MOVZX ESI,word ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x008865f2u, 3u, 0x9c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff9cu));  /* 008865f2 MOV ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x008865f5u, 1u, 0x56ull, 0x0ull);
    {   /* 008865f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008865f6u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 008865f6 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x008865f9u, 1u, 0x50ull, 0x0ull);
    {   /* 008865f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008865fau, 5u, 0xffc9beefe8ull, 0x0ull);
    {   /* 008865fa CALL 0x5224ee */
        c->r[4] -= 4; wr32(c->r[4], 0x8865ffu);
        recomp_call(c, 0x5224eeu);
    }
    s3_verify_return(c, 0x008865ffu);
    s3_instruction(c, 0x008865ffu, 3u, 0xa47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[7]));  /* 008865ff MOV dword ptr [EBP + -0x5c],EDI */
    s3_instruction(c, 0x00886602u, 3u, 0xb07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[7]));  /* 00886602 MOV dword ptr [EBP + -0x50],EDI */
    s3_instruction(c, 0x00886605u, 1u, 0x57ull, 0x0ull);
    {   /* 00886605 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886606u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00886606 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00886609u, 1u, 0x50ull, 0x0ull);
    {   /* 00886609 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088660au, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0088660a MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0088660du, 6u, 0x4df888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4dfu);  /* 0088660d LEA ECX,dword ptr [EAX + 0x4df] */
    s3_instruction(c, 0x00886613u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00886613 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00886617u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 00886617 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x0088661au, 5u, 0xffc7a82de8ull, 0x0ull);
    {   /* 0088661a CALL 0x500e4c */
        c->r[4] -= 4; wr32(c->r[4], 0x88661fu);
        recomp_call(c, 0x500e4cu);
    }
    s3_verify_return(c, 0x0088661fu);
    s3_instruction(c, 0x0088661fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088661f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886621u, 2u, 0x6974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088668c; }  /* 00886621 JE 0x88668c */
    s3_instruction(c, 0x00886623u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 00886623 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00886629u, 5u, 0x148e68ull, 0x0ull);
    {   /* 00886629 PUSH 0x148e */
        uint32_t v_ = 0x148eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088662eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088662e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088662fu, 5u, 0xfff181d1e8ull, 0x0ull);
    {   /* 0088662f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x886634u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00886634u);
    s3_instruction(c, 0x00886634u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00886634 MOV ECX,EAX */
    s3_instruction(c, 0x00886636u, 5u, 0xffb7fe1ae8ull, 0x0ull);
    {   /* 00886636 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x88663bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0088663bu);
    s3_instruction(c, 0x0088663bu, 2u, 0x30ffull, 0x0ull);
    {   /* 0088663b PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088663du, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0088663d LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00886640u, 5u, 0xb3ab9c68ull, 0x0ull);
    {   /* 00886640 PUSH 0xb3ab9c */
        uint32_t v_ = 0xb3ab9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886645u, 1u, 0x50ull, 0x0ull);
    {   /* 00886645 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886646u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00886646 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0088664au, 5u, 0xffbbf4fce8ull, 0x0ull);
    {   /* 0088664a CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x88664fu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0088664fu);
    s3_instruction(c, 0x0088664fu, 6u, 0xffffff58858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff58u));  /* 0088664f MOV EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00886655u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00886655 ADD ESP,0xc */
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
    s3_instruction(c, 0x00886658u, 2u, 0xc73bull, 0x0ull);
    {   /* 00886658 CMP EAX,EDI */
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
    s3_instruction(c, 0x0088665au, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0088665a MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0088665eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088666a; }  /* 0088665e JE 0x88666a */
    s3_instruction(c, 0x00886660u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00886660 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00886663u, 1u, 0x50ull, 0x0ull);
    {   /* 00886663 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886664u, 5u, 0xffba26aae8ull, 0x0ull);
    {   /* 00886664 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x886669u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00886669u);
    s3_instruction(c, 0x00886669u, 1u, 0x59ull, 0x0ull);
    {   /* 00886669 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0088666a: ;
    s3_instruction(c, 0x0088666au, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 0088666a LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00886670u, 2u, 0xd6aull, 0x0ull);
    {   /* 00886670 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886672u, 1u, 0x50ull, 0x0ull);
    {   /* 00886672 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886673u, 5u, 0x10408fe8ull, 0x0ull);
    {   /* 00886673 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x886678u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00886678u);
    s3_instruction(c, 0x00886678u, 1u, 0x59ull, 0x0ull);
    {   /* 00886678 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886679u, 1u, 0x59ull, 0x0ull);
    {   /* 00886679 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088667au, 2u, 0x30ffull, 0x0ull);
    {   /* 0088667a PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088667cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0088667c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0088667fu, 5u, 0xffba2253e8ull, 0x0ull);
    {   /* 0088667f CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x886684u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x00886684u);
    s3_instruction(c, 0x00886684u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00886684 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x0088668au, 2u, 0x67ebull, 0x0ull);
    goto L_008866f3;  /* 0088668a JMP 0x8866f3 */
L_0088668c: ;
    s3_instruction(c, 0x0088668cu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 0088668c LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00886692u, 5u, 0x148f68ull, 0x0ull);
    {   /* 00886692 PUSH 0x148f */
        uint32_t v_ = 0x148fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886697u, 1u, 0x50ull, 0x0ull);
    {   /* 00886697 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886698u, 5u, 0xfff18168e8ull, 0x0ull);
    {   /* 00886698 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x88669du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0088669du);
    s3_instruction(c, 0x0088669du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088669d MOV ECX,EAX */
    s3_instruction(c, 0x0088669fu, 5u, 0xffb7fdb1e8ull, 0x0ull);
    {   /* 0088669f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8866a4u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008866a4u);
    s3_instruction(c, 0x008866a4u, 2u, 0x30ffull, 0x0ull);
    {   /* 008866a4 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008866a6u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 008866a6 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008866a9u, 5u, 0xb3ab9c68ull, 0x0ull);
    {   /* 008866a9 PUSH 0xb3ab9c */
        uint32_t v_ = 0xb3ab9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008866aeu, 1u, 0x50ull, 0x0ull);
    {   /* 008866ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008866afu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008866af MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008866b3u, 5u, 0xffbbf493e8ull, 0x0ull);
    {   /* 008866b3 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8866b8u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008866b8u);
    s3_instruction(c, 0x008866b8u, 6u, 0xffffff64858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff64u));  /* 008866b8 MOV EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x008866beu, 3u, 0xcc483ull, 0x0ull);
    {   /* 008866be ADD ESP,0xc */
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
    s3_instruction(c, 0x008866c1u, 2u, 0xc73bull, 0x0ull);
    {   /* 008866c1 CMP EAX,EDI */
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
    s3_instruction(c, 0x008866c3u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 008866c3 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x008866c7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008866d3; }  /* 008866c7 JE 0x8866d3 */
    s3_instruction(c, 0x008866c9u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008866c9 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008866ccu, 1u, 0x50ull, 0x0ull);
    {   /* 008866cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008866cdu, 5u, 0xffba2641e8ull, 0x0ull);
    {   /* 008866cd CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8866d2u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008866d2u);
    s3_instruction(c, 0x008866d2u, 1u, 0x59ull, 0x0ull);
    {   /* 008866d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008866d3: ;
    s3_instruction(c, 0x008866d3u, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 008866d3 LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x008866d9u, 2u, 0x66aull, 0x0ull);
    {   /* 008866d9 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008866dbu, 1u, 0x50ull, 0x0ull);
    {   /* 008866db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008866dcu, 5u, 0x104026e8ull, 0x0ull);
    {   /* 008866dc CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8866e1u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008866e1u);
    s3_instruction(c, 0x008866e1u, 1u, 0x59ull, 0x0ull);
    {   /* 008866e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008866e2u, 1u, 0x59ull, 0x0ull);
    {   /* 008866e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008866e3u, 2u, 0x30ffull, 0x0ull);
    {   /* 008866e3 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008866e5u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 008866e5 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008866e8u, 5u, 0xffba21eae8ull, 0x0ull);
    {   /* 008866e8 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8866edu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x008866edu);
    s3_instruction(c, 0x008866edu, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 008866ed LEA ECX,dword ptr [EBP + -0xcc] */
L_008866f3: ;
    s3_instruction(c, 0x008866f3u, 5u, 0xffbd53f6e8ull, 0x0ull);
    {   /* 008866f3 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x8866f8u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x008866f8u);
    s3_instruction(c, 0x008866f8u, 1u, 0x53ull, 0x0ull);
    {   /* 008866f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008866f9u, 6u, 0xfffffd188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd18u);  /* 008866f9 LEA ECX,dword ptr [EBP + -0x2e8] */
    s3_instruction(c, 0x008866ffu, 5u, 0xffb7c881e8ull, 0x0ull);
    {   /* 008866ff CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x886704u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00886704u);
    s3_instruction(c, 0x00886704u, 6u, 0xfffffd18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd18u);  /* 00886704 LEA EAX,dword ptr [EBP + -0x2e8] */
    s3_instruction(c, 0x0088670au, 1u, 0x50ull, 0x0ull);
    {   /* 0088670a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088670bu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0088670b LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0088670eu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0088670e MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00886712u, 5u, 0xffba1b0fe8ull, 0x0ull);
    {   /* 00886712 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x886717u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00886717u);
    s3_instruction(c, 0x00886717u, 1u, 0x51ull, 0x0ull);
    {   /* 00886717 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886718u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00886718 MOV ECX,ESP */
    s3_instruction(c, 0x0088671au, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0088671a MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0088671du, 1u, 0x50ull, 0x0ull);
    {   /* 0088671d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088671eu, 5u, 0xffb9f3bae8ull, 0x0ull);
    {   /* 0088671e CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x886723u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00886723u);
    s3_instruction(c, 0x00886723u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00886723 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00886726u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00886726 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0088672au, 5u, 0xffba1d79e8ull, 0x0ull);
    {   /* 0088672a CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x88672fu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0088672fu);
    s3_instruction(c, 0x0088672fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088672f MOV ECX,EAX */
    s3_instruction(c, 0x00886731u, 5u, 0xffba10f8e8ull, 0x0ull);
    {   /* 00886731 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x886736u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00886736u);
    s3_instruction(c, 0x00886736u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00886736 MOV EDI,EAX */
    s3_instruction(c, 0x00886738u, 6u, 0xfffffd18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd18u);  /* 00886738 LEA EAX,dword ptr [EBP + -0x2e8] */
    s3_instruction(c, 0x0088673eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088673e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088673fu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0088673f MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00886743u, 5u, 0xffb7c1d5e8ull, 0x0ull);
    {   /* 00886743 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x886748u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00886748u);
    s3_instruction(c, 0x00886748u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886748 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088674au, 1u, 0x59ull, 0x0ull);
    {   /* 0088674a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088674bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886753; }  /* 0088674b JGE 0x886753 */
    s3_instruction(c, 0x0088674du, 1u, 0x50ull, 0x0ull);
    {   /* 0088674d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088674eu, 5u, 0x1d9691e8ull, 0x0ull);
    {   /* 0088674e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886753u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886753u);
L_00886753: ;
    s3_instruction(c, 0x00886753u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00886753 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00886756u, 5u, 0xb4beull, 0x0ull);
    c->r[6] = 0xb4u;  /* 00886756 MOV ESI,0xb4 */
    s3_instruction(c, 0x0088675bu, 2u, 0xf72bull, 0x0ull);
    {   /* 0088675b SUB ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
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
    s3_instruction(c, 0x0088675du, 1u, 0x56ull, 0x0ull);
    {   /* 0088675d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088675eu, 1u, 0x51ull, 0x0ull);
    {   /* 0088675e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088675fu, 6u, 0x5b8b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x5b8u);  /* 0088675f LEA EDI,dword ptr [EAX + 0x5b8] */
    s3_instruction(c, 0x00886765u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00886765 MOV ECX,ESP */
    s3_instruction(c, 0x00886767u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00886767 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0088676au, 1u, 0x57ull, 0x0ull);
    {   /* 0088676a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088676bu, 5u, 0xffba1d0de8ull, 0x0ull);
    {   /* 0088676b CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x886770u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x00886770u);
    s3_instruction(c, 0x00886770u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00886770 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00886773u, 1u, 0x50ull, 0x0ull);
    {   /* 00886773 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886774u, 5u, 0x10257ae8ull, 0x0ull);
    {   /* 00886774 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x886779u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x00886779u);
    s3_instruction(c, 0x00886779u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00886779 ADD ESP,0xc */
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
    s3_instruction(c, 0x0088677cu, 1u, 0x53ull, 0x0ull);
    {   /* 0088677c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088677du, 6u, 0xfffffcf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcf8u);  /* 0088677d LEA ECX,dword ptr [EBP + -0x308] */
    s3_instruction(c, 0x00886783u, 5u, 0xffb7c7fde8ull, 0x0ull);
    {   /* 00886783 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x886788u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00886788u);
    s3_instruction(c, 0x00886788u, 1u, 0x53ull, 0x0ull);
    {   /* 00886788 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886789u, 6u, 0xfffffca88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffca8u);  /* 00886789 LEA ECX,dword ptr [EBP + -0x358] */
    s3_instruction(c, 0x0088678fu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0088678f MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00886793u, 5u, 0xffb7c7ede8ull, 0x0ull);
    {   /* 00886793 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x886798u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00886798u);
    s3_instruction(c, 0x00886798u, 6u, 0xfffffcf8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcf8u);  /* 00886798 LEA EAX,dword ptr [EBP + -0x308] */
    s3_instruction(c, 0x0088679eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088679e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088679fu, 6u, 0xfffffca8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffca8u);  /* 0088679f LEA EAX,dword ptr [EBP + -0x358] */
    s3_instruction(c, 0x008867a5u, 1u, 0x50ull, 0x0ull);
    {   /* 008867a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008867a6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008867a6 MOV ECX,EDI */
    s3_instruction(c, 0x008867a8u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 008867a8 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x008867acu, 5u, 0xffba1cf4e8ull, 0x0ull);
    {   /* 008867ac CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8867b1u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008867b1u);
    s3_instruction(c, 0x008867b1u, 1u, 0x50ull, 0x0ull);
    {   /* 008867b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008867b2u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 008867b2 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x008867b5u, 5u, 0xffba1a6ce8ull, 0x0ull);
    {   /* 008867b5 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8867bau);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008867bau);
    s3_instruction(c, 0x008867bau, 1u, 0x51ull, 0x0ull);
    {   /* 008867ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008867bbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008867bb MOV ECX,ESP */
    s3_instruction(c, 0x008867bdu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 008867bd MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x008867c0u, 1u, 0x50ull, 0x0ull);
    {   /* 008867c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008867c1u, 5u, 0xffb9f317e8ull, 0x0ull);
    {   /* 008867c1 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8867c6u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008867c6u);
    s3_instruction(c, 0x008867c6u, 3u, 0x875ffull, 0x0ull);
    {   /* 008867c6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008867c9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008867c9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008867ccu, 2u, 0xa6aull, 0x0ull);
    {   /* 008867cc PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008867ceu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 008867ce MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x008867d2u, 5u, 0xffb8dd9fe8ull, 0x0ull);
    {   /* 008867d2 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8867d7u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008867d7u);
    s3_instruction(c, 0x008867d7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008867d7 MOV ECX,EAX */
    s3_instruction(c, 0x008867d9u, 5u, 0xffba0fcfe8ull, 0x0ull);
    {   /* 008867d9 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8867deu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008867deu);
    s3_instruction(c, 0x008867deu, 6u, 0xfffffca8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffca8u);  /* 008867de LEA EAX,dword ptr [EBP + -0x358] */
    s3_instruction(c, 0x008867e4u, 1u, 0x50ull, 0x0ull);
    {   /* 008867e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008867e5u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 008867e5 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x008867e9u, 5u, 0xffb7c12fe8ull, 0x0ull);
    {   /* 008867e9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8867eeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008867eeu);
    s3_instruction(c, 0x008867eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 008867ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008867f0u, 1u, 0x59ull, 0x0ull);
    {   /* 008867f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008867f1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008867f9; }  /* 008867f1 JGE 0x8867f9 */
    s3_instruction(c, 0x008867f3u, 1u, 0x50ull, 0x0ull);
    {   /* 008867f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008867f4u, 5u, 0x1d95ebe8ull, 0x0ull);
    {   /* 008867f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8867f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008867f9u);
L_008867f9: ;
    s3_instruction(c, 0x008867f9u, 6u, 0xfffffcf8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcf8u);  /* 008867f9 LEA EAX,dword ptr [EBP + -0x308] */
    s3_instruction(c, 0x008867ffu, 1u, 0x50ull, 0x0ull);
    {   /* 008867ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886800u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00886800 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00886804u, 5u, 0xffb7c114e8ull, 0x0ull);
    {   /* 00886804 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x886809u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00886809u);
    s3_instruction(c, 0x00886809u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886809 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088680bu, 1u, 0x59ull, 0x0ull);
    {   /* 0088680b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088680cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886814; }  /* 0088680c JGE 0x886814 */
    s3_instruction(c, 0x0088680eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088680e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088680fu, 5u, 0x1d95d0e8ull, 0x0ull);
    {   /* 0088680f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886814u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886814u);
L_00886814: ;
    s3_instruction(c, 0x00886814u, 1u, 0x53ull, 0x0ull);
    {   /* 00886814 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886815u, 6u, 0xfffffd488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd48u);  /* 00886815 LEA ECX,dword ptr [EBP + -0x2b8] */
    s3_instruction(c, 0x0088681bu, 5u, 0xffb7c765e8ull, 0x0ull);
    {   /* 0088681b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x886820u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00886820u);
    s3_instruction(c, 0x00886820u, 1u, 0x53ull, 0x0ull);
    {   /* 00886820 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886821u, 6u, 0xfffffd588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd58u);  /* 00886821 LEA ECX,dword ptr [EBP + -0x2a8] */
    s3_instruction(c, 0x00886827u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00886827 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0088682bu, 5u, 0xffb7c755e8ull, 0x0ull);
    {   /* 0088682b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x886830u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00886830u);
    s3_instruction(c, 0x00886830u, 6u, 0xfffffd48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd48u);  /* 00886830 LEA EAX,dword ptr [EBP + -0x2b8] */
    s3_instruction(c, 0x00886836u, 1u, 0x50ull, 0x0ull);
    {   /* 00886836 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886837u, 6u, 0xfffffd58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd58u);  /* 00886837 LEA EAX,dword ptr [EBP + -0x2a8] */
    s3_instruction(c, 0x0088683du, 1u, 0x50ull, 0x0ull);
    {   /* 0088683d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088683eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0088683e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00886841u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00886841 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00886845u, 5u, 0xffba1c5be8ull, 0x0ull);
    {   /* 00886845 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x88684au);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0088684au);
    s3_instruction(c, 0x0088684au, 1u, 0x50ull, 0x0ull);
    {   /* 0088684a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088684bu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0088684b LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0088684eu, 5u, 0xffba19d3e8ull, 0x0ull);
    {   /* 0088684e CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x886853u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00886853u);
    s3_instruction(c, 0x00886853u, 1u, 0x51ull, 0x0ull);
    {   /* 00886853 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886854u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00886854 MOV ECX,ESP */
    s3_instruction(c, 0x00886856u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00886856 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00886859u, 1u, 0x50ull, 0x0ull);
    {   /* 00886859 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088685au, 5u, 0xffb9f27ee8ull, 0x0ull);
    {   /* 0088685a CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x88685fu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0088685fu);
    s3_instruction(c, 0x0088685fu, 3u, 0x875ffull, 0x0ull);
    {   /* 0088685f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886862u, 3u, 0xfc683ull, 0x0ull);
    {   /* 00886862 ADD ESI,0xf */
        uint32_t a_ = c->r[6], b_ = 0xfu;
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
    s3_instruction(c, 0x00886865u, 1u, 0x56ull, 0x0ull);
    {   /* 00886865 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886866u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00886866 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00886869u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00886869 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0088686du, 5u, 0xffb8dd04e8ull, 0x0ull);
    {   /* 0088686d CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x886872u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00886872u);
    s3_instruction(c, 0x00886872u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00886872 MOV ECX,EAX */
    s3_instruction(c, 0x00886874u, 5u, 0xffba0f34e8ull, 0x0ull);
    {   /* 00886874 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x886879u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00886879u);
    s3_instruction(c, 0x00886879u, 6u, 0xfffffd58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd58u);  /* 00886879 LEA EAX,dword ptr [EBP + -0x2a8] */
    s3_instruction(c, 0x0088687fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088687f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886880u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00886880 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00886884u, 5u, 0xffb7c094e8ull, 0x0ull);
    {   /* 00886884 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x886889u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00886889u);
    s3_instruction(c, 0x00886889u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886889 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088688bu, 1u, 0x59ull, 0x0ull);
    {   /* 0088688b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088688cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886894; }  /* 0088688c JGE 0x886894 */
    s3_instruction(c, 0x0088688eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088688e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088688fu, 5u, 0x1d9550e8ull, 0x0ull);
    {   /* 0088688f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886894u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886894u);
L_00886894: ;
    s3_instruction(c, 0x00886894u, 6u, 0xfffffd48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd48u);  /* 00886894 LEA EAX,dword ptr [EBP + -0x2b8] */
    s3_instruction(c, 0x0088689au, 1u, 0x50ull, 0x0ull);
    {   /* 0088689a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088689bu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0088689b MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0088689fu, 5u, 0xffb7c079e8ull, 0x0ull);
    {   /* 0088689f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8868a4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008868a4u);
    s3_instruction(c, 0x008868a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008868a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008868a6u, 1u, 0x59ull, 0x0ull);
    {   /* 008868a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008868a7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008868af; }  /* 008868a7 JGE 0x8868af */
    s3_instruction(c, 0x008868a9u, 1u, 0x50ull, 0x0ull);
    {   /* 008868a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008868aau, 5u, 0x1d9535e8ull, 0x0ull);
    {   /* 008868aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8868afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008868afu);
L_008868af: ;
    s3_instruction(c, 0x008868afu, 4u, 0x12084583ull, 0x0ull);
    {   /* 008868af ADD dword ptr [EBP + 0x8],0x12 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x12u;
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
    s3_instruction(c, 0x008868b3u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 008868b3 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008868b6u, 5u, 0xffbd5233e8ull, 0x0ull);
    {   /* 008868b6 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x8868bbu);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x008868bbu);
    s3_instruction(c, 0x008868bbu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 008868bb LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008868beu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008868be MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x008868c2u, 5u, 0xffb7fa18e8ull, 0x0ull);
    {   /* 008868c2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8868c7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008868c7u);
    s3_instruction(c, 0x008868c7u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 008868c7 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x008868cau, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008868ca MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008868ceu, 5u, 0xffb7fa0ce8ull, 0x0ull);
    {   /* 008868ce CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8868d3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008868d3u);
    s3_instruction(c, 0x008868d3u, 3u, 0xe445ffull, 0x0ull);
    {   /* 008868d3 INC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x008868d6u, 3u, 0xc4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc4u));  /* 008868d6 MOV ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008868d9u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008868d9 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008868dcu, 2u, 0xff33ull, 0x0ull);
    {   /* 008868dc XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008868deu, 5u, 0xfffffcf7e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008865da;  /* 008868de JMP 0x8865da */
L_008868e3: ;
    s3_instruction(c, 0x008868e3u, 2u, 0xff33ull, 0x0ull);
    {   /* 008868e3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008868e5: ;
    s3_instruction(c, 0x008868e5u, 3u, 0x5c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5cu));  /* 008868e5 MOV EAX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x008868e8u, 2u, 0xc73bull, 0x0ull);
    {   /* 008868e8 CMP EAX,EDI */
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
    s3_instruction(c, 0x008868eau, 6u, 0x512840full, 0x0ull);
    if (c->eflags_zf) { goto L_00886e02; }  /* 008868ea JE 0x886e02 */
    s3_instruction(c, 0x008868f0u, 3u, 0xfc7839ull, 0x0ull);
    {   /* 008868f0 CMP dword ptr [EAX + -0x4],EDI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x008868f3u, 6u, 0x509840full, 0x0ull);
    if (c->eflags_zf) { goto L_00886e02; }  /* 008868f3 JE 0x886e02 */
    s3_instruction(c, 0x008868f9u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 008868f9 MOV dword ptr [EBP + -0x1c],EDI */
L_008868fc: ;
    s3_instruction(c, 0x008868fcu, 3u, 0x5c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5cu));  /* 008868fc MOV EAX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x008868ffu, 2u, 0xc73bull, 0x0ull);
    {   /* 008868ff CMP EAX,EDI */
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
    s3_instruction(c, 0x00886901u, 6u, 0x4fb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00886e02; }  /* 00886901 JE 0x886e02 */
    s3_instruction(c, 0x00886907u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00886907 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0088690au, 3u, 0xfc483bull, 0x0ull);
    {   /* 0088690a CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088690du, 6u, 0x4ef830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00886e02; }  /* 0088690d JAE 0x886e02 */
    s3_instruction(c, 0x00886913u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00886913 MOV EAX,ECX */
    s3_instruction(c, 0x00886915u, 3u, 0x5c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5cu));  /* 00886915 MOV ECX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x00886918u, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 00886918 SHL EAX,0x3 */
    s3_instruction(c, 0x0088691bu, 3u, 0x834ffull, 0x0ull);
    {   /* 0088691b PUSH dword ptr [EAX + ECX*0x1] */
        uint32_t v_ = rd32((c->r[0] + c->r[1]));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088691eu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 0088691e MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00886924u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00886924 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00886927u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00886927 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0088692au, 1u, 0x50ull, 0x0ull);
    {   /* 0088692a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088692bu, 5u, 0xffd48d0ee8ull, 0x0ull);
    {   /* 0088692b CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x886930u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x00886930u);
    s3_instruction(c, 0x00886930u, 3u, 0x5c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5cu));  /* 00886930 MOV EAX,dword ptr [ESI + 0x5c] */
    s3_instruction(c, 0x00886933u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00886933 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00886936u, 4u, 0x408748bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[1] + 0x4u));  /* 00886936 MOV ESI,dword ptr [EAX + ECX*0x1 + 0x4] */
    s3_instruction(c, 0x0088693au, 3u, 0x834ffull, 0x0ull);
    {   /* 0088693a PUSH dword ptr [EAX + ECX*0x1] */
        uint32_t v_ = rd32((c->r[0] + c->r[1]));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088693du, 2u, 0xc103ull, 0x0ull);
    {   /* 0088693d ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0088693fu, 6u, 0xffffff5c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff5cu));  /* 0088693f MOV ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00886945u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00886945 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00886949u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 00886949 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x0088694cu, 5u, 0x1a1c3be8ull, 0x0ull);
    {   /* 0088694c CALL 0xa2858c */
        c->r[4] -= 4; wr32(c->r[4], 0x886951u);
        recomp_call(c, 0xa2858cu);
    }
    s3_verify_return(c, 0x00886951u);
    s3_instruction(c, 0x00886951u, 3u, 0xbc7d39ull, 0x0ull);
    {   /* 00886951 CMP dword ptr [EBP + -0x44],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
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
    s3_instruction(c, 0x00886954u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00886954 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00886957u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00886964; }  /* 00886957 JE 0x886964 */
    s3_instruction(c, 0x00886959u, 2u, 0xc63bull, 0x0ull);
    {   /* 00886959 CMP EAX,ESI */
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
    s3_instruction(c, 0x0088695bu, 7u, 0x1bc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x1u));  /* 0088695b MOV dword ptr [EBP + -0x44],0x1 */
    s3_instruction(c, 0x00886962u, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886967; }  /* 00886962 JGE 0x886967 */
L_00886964: ;
    s3_instruction(c, 0x00886964u, 3u, 0xbc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[7]));  /* 00886964 MOV dword ptr [EBP + -0x44],EDI */
L_00886967: ;
    s3_instruction(c, 0x00886967u, 2u, 0x206aull, 0x0ull);
    {   /* 00886967 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886969u, 1u, 0x58ull, 0x0ull);
    {   /* 00886969 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0088696au, 5u, 0x1da821e8ull, 0x0ull);
    {   /* 0088696a CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x88696fu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0088696fu);
    s3_instruction(c, 0x0088696fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0088696f MOV EAX,ESP */
    s3_instruction(c, 0x00886971u, 2u, 0xa6aull, 0x0ull);
    {   /* 00886971 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886973u, 1u, 0x50ull, 0x0ull);
    {   /* 00886973 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886974u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00886974 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886977u, 5u, 0x1db144e8ull, 0x0ull);
    {   /* 00886977 CALL 0xa61ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x88697cu);
        recomp_call(c, 0xa61ac0u);
    }
    s3_verify_return(c, 0x0088697cu);
    s3_instruction(c, 0x0088697cu, 4u, 0xb46583ull, 0x0ull);
    {   /* 0088697c AND dword ptr [EBP + -0x4c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886980u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00886980 ADD ESP,0xc */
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
    s3_instruction(c, 0x00886983u, 2u, 0xff6aull, 0x0ull);
    {   /* 00886983 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886985u, 1u, 0x50ull, 0x0ull);
    {   /* 00886985 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886986u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00886986 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00886989u, 5u, 0xffb8dc89e8ull, 0x0ull);
    {   /* 00886989 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x88698eu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0088698eu);
    s3_instruction(c, 0x0088698eu, 4u, 0x8c6583ull, 0x0ull);
    {   /* 0088698e AND dword ptr [EBP + -0x74],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff8cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886992u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00886992 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886995u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00886995 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00886998u, 5u, 0xb3ab9868ull, 0x0ull);
    {   /* 00886998 PUSH 0xb3ab98 */
        uint32_t v_ = 0xb3ab98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088699du, 1u, 0x50ull, 0x0ull);
    {   /* 0088699d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088699eu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0088699e MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x008869a2u, 5u, 0xffbbf1a4e8ull, 0x0ull);
    {   /* 008869a2 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8869a7u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008869a7u);
    s3_instruction(c, 0x008869a7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008869a7 ADD ESP,0xc */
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
    s3_instruction(c, 0x008869aau, 1u, 0x53ull, 0x0ull);
    {   /* 008869aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008869abu, 6u, 0xfffffd288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd28u);  /* 008869ab LEA ECX,dword ptr [EBP + -0x2d8] */
    s3_instruction(c, 0x008869b1u, 5u, 0xffb7c5cfe8ull, 0x0ull);
    {   /* 008869b1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8869b6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008869b6u);
    s3_instruction(c, 0x008869b6u, 6u, 0xfffffd28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd28u);  /* 008869b6 LEA EAX,dword ptr [EBP + -0x2d8] */
    s3_instruction(c, 0x008869bcu, 1u, 0x50ull, 0x0ull);
    {   /* 008869bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008869bdu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 008869bd LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008869c0u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 008869c0 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x008869c4u, 5u, 0xffba185de8ull, 0x0ull);
    {   /* 008869c4 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8869c9u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008869c9u);
    s3_instruction(c, 0x008869c9u, 1u, 0x51ull, 0x0ull);
    {   /* 008869c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008869cau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008869ca MOV ECX,ESP */
    s3_instruction(c, 0x008869ccu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 008869cc MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x008869cfu, 1u, 0x50ull, 0x0ull);
    {   /* 008869cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008869d0u, 5u, 0xffb9f108e8ull, 0x0ull);
    {   /* 008869d0 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8869d5u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008869d5u);
    s3_instruction(c, 0x008869d5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008869d5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008869d8u, 6u, 0x5b8b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x5b8u);  /* 008869d8 LEA EDI,dword ptr [EAX + 0x5b8] */
    s3_instruction(c, 0x008869deu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008869de MOV ECX,EDI */
    s3_instruction(c, 0x008869e0u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 008869e0 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x008869e4u, 5u, 0xffba1abfe8ull, 0x0ull);
    {   /* 008869e4 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8869e9u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008869e9u);
    s3_instruction(c, 0x008869e9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008869e9 MOV ECX,EAX */
    s3_instruction(c, 0x008869ebu, 5u, 0xffba0e3ee8ull, 0x0ull);
    {   /* 008869eb CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x8869f0u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x008869f0u);
    s3_instruction(c, 0x008869f0u, 5u, 0xafbeull, 0x0ull);
    c->r[6] = 0xafu;  /* 008869f0 MOV ESI,0xaf */
    s3_instruction(c, 0x008869f5u, 2u, 0xf02bull, 0x0ull);
    {   /* 008869f5 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x008869f7u, 6u, 0xfffffd28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd28u);  /* 008869f7 LEA EAX,dword ptr [EBP + -0x2d8] */
    s3_instruction(c, 0x008869fdu, 1u, 0x50ull, 0x0ull);
    {   /* 008869fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008869feu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 008869fe MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00886a02u, 5u, 0xffb7bf16e8ull, 0x0ull);
    {   /* 00886a02 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x886a07u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00886a07u);
    s3_instruction(c, 0x00886a07u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886a07 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886a09u, 1u, 0x59ull, 0x0ull);
    {   /* 00886a09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886a0au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886a12; }  /* 00886a0a JGE 0x886a12 */
    s3_instruction(c, 0x00886a0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00886a0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886a0du, 5u, 0x1d93d2e8ull, 0x0ull);
    {   /* 00886a0d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886a12u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886a12u);
L_00886a12: ;
    s3_instruction(c, 0x00886a12u, 1u, 0x53ull, 0x0ull);
    {   /* 00886a12 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886a13u, 6u, 0xfffffd088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd08u);  /* 00886a13 LEA ECX,dword ptr [EBP + -0x2f8] */
    s3_instruction(c, 0x00886a19u, 5u, 0xffb7c567e8ull, 0x0ull);
    {   /* 00886a19 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x886a1eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00886a1eu);
    s3_instruction(c, 0x00886a1eu, 6u, 0xfffffd08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd08u);  /* 00886a1e LEA EAX,dword ptr [EBP + -0x2f8] */
    s3_instruction(c, 0x00886a24u, 1u, 0x50ull, 0x0ull);
    {   /* 00886a24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886a25u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00886a25 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00886a28u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00886a28 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00886a2cu, 5u, 0xffba17f5e8ull, 0x0ull);
    {   /* 00886a2c CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x886a31u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00886a31u);
    s3_instruction(c, 0x00886a31u, 1u, 0x51ull, 0x0ull);
    {   /* 00886a31 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886a32u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00886a32 MOV ECX,ESP */
    s3_instruction(c, 0x00886a34u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00886a34 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00886a37u, 1u, 0x50ull, 0x0ull);
    {   /* 00886a37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886a38u, 5u, 0xffb9f0a0e8ull, 0x0ull);
    {   /* 00886a38 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x886a3du);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00886a3du);
    s3_instruction(c, 0x00886a3du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00886a3d MOV ECX,EDI */
    s3_instruction(c, 0x00886a3fu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00886a3f MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00886a43u, 5u, 0xffba1a60e8ull, 0x0ull);
    {   /* 00886a43 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x886a48u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00886a48u);
    s3_instruction(c, 0x00886a48u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00886a48 MOV ECX,EAX */
    s3_instruction(c, 0x00886a4au, 5u, 0xffba0ddfe8ull, 0x0ull);
    {   /* 00886a4a CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x886a4fu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00886a4fu);
    s3_instruction(c, 0x00886a4fu, 2u, 0xf02bull, 0x0ull);
    {   /* 00886a4f SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00886a51u, 6u, 0xfffffd08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd08u);  /* 00886a51 LEA EAX,dword ptr [EBP + -0x2f8] */
    s3_instruction(c, 0x00886a57u, 1u, 0x50ull, 0x0ull);
    {   /* 00886a57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886a58u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00886a58 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00886a5cu, 5u, 0xffb7bebce8ull, 0x0ull);
    {   /* 00886a5c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x886a61u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00886a61u);
    s3_instruction(c, 0x00886a61u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886a61 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886a63u, 1u, 0x59ull, 0x0ull);
    {   /* 00886a63 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886a64u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886a6c; }  /* 00886a64 JGE 0x886a6c */
    s3_instruction(c, 0x00886a66u, 1u, 0x50ull, 0x0ull);
    {   /* 00886a66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886a67u, 5u, 0x1d9378e8ull, 0x0ull);
    {   /* 00886a67 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886a6cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886a6cu);
L_00886a6c: ;
    s3_instruction(c, 0x00886a6cu, 1u, 0x56ull, 0x0ull);
    {   /* 00886a6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886a6du, 1u, 0x51ull, 0x0ull);
    {   /* 00886a6d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886a6eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00886a6e MOV ECX,ESP */
    s3_instruction(c, 0x00886a70u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00886a70 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00886a73u, 1u, 0x57ull, 0x0ull);
    {   /* 00886a73 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886a74u, 5u, 0xffba1a04e8ull, 0x0ull);
    {   /* 00886a74 CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x886a79u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x00886a79u);
    s3_instruction(c, 0x00886a79u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00886a79 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00886a7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00886a7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886a7du, 5u, 0x102271e8ull, 0x0ull);
    {   /* 00886a7d CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x886a82u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x00886a82u);
    s3_instruction(c, 0x00886a82u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00886a82 ADD ESP,0xc */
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
    s3_instruction(c, 0x00886a85u, 1u, 0x53ull, 0x0ull);
    {   /* 00886a85 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886a86u, 6u, 0xfffffcc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcc8u);  /* 00886a86 LEA ECX,dword ptr [EBP + -0x338] */
    s3_instruction(c, 0x00886a8cu, 5u, 0xffb7c4f4e8ull, 0x0ull);
    {   /* 00886a8c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x886a91u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00886a91u);
    s3_instruction(c, 0x00886a91u, 1u, 0x53ull, 0x0ull);
    {   /* 00886a91 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886a92u, 6u, 0xfffffce88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffce8u);  /* 00886a92 LEA ECX,dword ptr [EBP + -0x318] */
    s3_instruction(c, 0x00886a98u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00886a98 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00886a9cu, 5u, 0xffb7c4e4e8ull, 0x0ull);
    {   /* 00886a9c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x886aa1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00886aa1u);
    s3_instruction(c, 0x00886aa1u, 6u, 0xfffffcc8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcc8u);  /* 00886aa1 LEA EAX,dword ptr [EBP + -0x338] */
    s3_instruction(c, 0x00886aa7u, 1u, 0x50ull, 0x0ull);
    {   /* 00886aa7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886aa8u, 6u, 0xfffffce8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffce8u);  /* 00886aa8 LEA EAX,dword ptr [EBP + -0x318] */
    s3_instruction(c, 0x00886aaeu, 1u, 0x50ull, 0x0ull);
    {   /* 00886aae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886aafu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00886aaf MOV ECX,EDI */
    s3_instruction(c, 0x00886ab1u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00886ab1 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00886ab5u, 5u, 0xffba19ebe8ull, 0x0ull);
    {   /* 00886ab5 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x886abau);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00886abau);
    s3_instruction(c, 0x00886abau, 1u, 0x50ull, 0x0ull);
    {   /* 00886aba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886abbu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00886abb LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00886abeu, 5u, 0xffba1763e8ull, 0x0ull);
    {   /* 00886abe CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x886ac3u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00886ac3u);
    s3_instruction(c, 0x00886ac3u, 1u, 0x51ull, 0x0ull);
    {   /* 00886ac3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886ac4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00886ac4 MOV ECX,ESP */
    s3_instruction(c, 0x00886ac6u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00886ac6 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00886ac9u, 1u, 0x50ull, 0x0ull);
    {   /* 00886ac9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886acau, 5u, 0xffb9f00ee8ull, 0x0ull);
    {   /* 00886aca CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x886acfu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00886acfu);
    s3_instruction(c, 0x00886acfu, 3u, 0x875ffull, 0x0ull);
    {   /* 00886acf PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886ad2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00886ad2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00886ad5u, 2u, 0xa6aull, 0x0ull);
    {   /* 00886ad5 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886ad7u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00886ad7 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00886adbu, 5u, 0xffb8da96e8ull, 0x0ull);
    {   /* 00886adb CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x886ae0u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00886ae0u);
    s3_instruction(c, 0x00886ae0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00886ae0 MOV ECX,EAX */
    s3_instruction(c, 0x00886ae2u, 5u, 0xffba0cc6e8ull, 0x0ull);
    {   /* 00886ae2 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x886ae7u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00886ae7u);
    s3_instruction(c, 0x00886ae7u, 6u, 0xfffffce8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffce8u);  /* 00886ae7 LEA EAX,dword ptr [EBP + -0x318] */
    s3_instruction(c, 0x00886aedu, 1u, 0x50ull, 0x0ull);
    {   /* 00886aed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886aeeu, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00886aee MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00886af2u, 5u, 0xffb7be26e8ull, 0x0ull);
    {   /* 00886af2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x886af7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00886af7u);
    s3_instruction(c, 0x00886af7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886af7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886af9u, 1u, 0x59ull, 0x0ull);
    {   /* 00886af9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886afau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886b02; }  /* 00886afa JGE 0x886b02 */
    s3_instruction(c, 0x00886afcu, 1u, 0x50ull, 0x0ull);
    {   /* 00886afc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886afdu, 5u, 0x1d92e2e8ull, 0x0ull);
    {   /* 00886afd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886b02u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886b02u);
L_00886b02: ;
    s3_instruction(c, 0x00886b02u, 6u, 0xfffffcc8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcc8u);  /* 00886b02 LEA EAX,dword ptr [EBP + -0x338] */
    s3_instruction(c, 0x00886b08u, 1u, 0x50ull, 0x0ull);
    {   /* 00886b08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886b09u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00886b09 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00886b0du, 5u, 0xffb7be0be8ull, 0x0ull);
    {   /* 00886b0d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x886b12u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00886b12u);
    s3_instruction(c, 0x00886b12u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886b12 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886b14u, 1u, 0x59ull, 0x0ull);
    {   /* 00886b14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886b15u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886b1d; }  /* 00886b15 JGE 0x886b1d */
    s3_instruction(c, 0x00886b17u, 1u, 0x50ull, 0x0ull);
    {   /* 00886b17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886b18u, 5u, 0x1d92c7e8ull, 0x0ull);
    {   /* 00886b18 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886b1du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886b1du);
L_00886b1d: ;
    s3_instruction(c, 0x00886b1du, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00886b1d MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00886b23u, 6u, 0xfffffe88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe88u);  /* 00886b23 LEA EAX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00886b29u, 1u, 0x50ull, 0x0ull);
    {   /* 00886b29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886b2au, 2u, 0xd6ffull, 0x0ull);
    {   /* 00886b2a CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x886b2cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00886b2cu);
    s3_instruction(c, 0x00886b2cu, 6u, 0xfffffe88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe88u);  /* 00886b2c LEA EAX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00886b32u, 1u, 0x53ull, 0x0ull);
    {   /* 00886b32 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886b33u, 1u, 0x50ull, 0x0ull);
    {   /* 00886b33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886b34u, 5u, 0xffb7c053e8ull, 0x0ull);
    {   /* 00886b34 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x886b39u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00886b39u);
    s3_instruction(c, 0x00886b39u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886b39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886b3bu, 1u, 0x59ull, 0x0ull);
    {   /* 00886b3b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886b3cu, 1u, 0x59ull, 0x0ull);
    {   /* 00886b3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886b3du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886b45; }  /* 00886b3d JGE 0x886b45 */
    s3_instruction(c, 0x00886b3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00886b3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886b40u, 5u, 0x1d929fe8ull, 0x0ull);
    {   /* 00886b40 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886b45u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886b45u);
L_00886b45: ;
    s3_instruction(c, 0x00886b45u, 6u, 0xfffffe88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe88u);  /* 00886b45 LEA EAX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00886b4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00886b4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886b4cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00886b4c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00886b4fu, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00886b4f MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00886b53u, 5u, 0xffba16cee8ull, 0x0ull);
    {   /* 00886b53 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x886b58u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00886b58u);
    s3_instruction(c, 0x00886b58u, 1u, 0x51ull, 0x0ull);
    {   /* 00886b58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886b59u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00886b59 MOV ECX,ESP */
    s3_instruction(c, 0x00886b5bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00886b5b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00886b5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00886b5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886b5fu, 5u, 0xffb9ef79e8ull, 0x0ull);
    {   /* 00886b5f CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x886b64u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00886b64u);
    s3_instruction(c, 0x00886b64u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00886b64 MOV ECX,EDI */
    s3_instruction(c, 0x00886b66u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00886b66 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00886b6au, 5u, 0xffba1939e8ull, 0x0ull);
    {   /* 00886b6a CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x886b6fu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00886b6fu);
    s3_instruction(c, 0x00886b6fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00886b6f MOV ECX,EAX */
    s3_instruction(c, 0x00886b71u, 5u, 0xffba0cb8e8ull, 0x0ull);
    {   /* 00886b71 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x886b76u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00886b76u);
    s3_instruction(c, 0x00886b76u, 3u, 0x14c083ull, 0x0ull);
    {   /* 00886b76 ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x00886b79u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00886b79 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00886b7cu, 6u, 0xfffffe88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe88u);  /* 00886b7c LEA EAX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00886b82u, 1u, 0x50ull, 0x0ull);
    {   /* 00886b82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886b83u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00886b83 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00886b87u, 5u, 0xffb7bd91e8ull, 0x0ull);
    {   /* 00886b87 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x886b8cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00886b8cu);
    s3_instruction(c, 0x00886b8cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00886b8c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886b8eu, 1u, 0x59ull, 0x0ull);
    {   /* 00886b8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886b8fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886b97; }  /* 00886b8f JGE 0x886b97 */
    s3_instruction(c, 0x00886b91u, 1u, 0x50ull, 0x0ull);
    {   /* 00886b91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886b92u, 5u, 0x1d924de8ull, 0x0ull);
    {   /* 00886b92 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886b97u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886b97u);
L_00886b97: ;
    s3_instruction(c, 0x00886b97u, 6u, 0xfffffe18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe18u);  /* 00886b97 LEA EAX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00886b9du, 1u, 0x50ull, 0x0ull);
    {   /* 00886b9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886b9eu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00886b9e CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x886ba0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00886ba0u);
    s3_instruction(c, 0x00886ba0u, 6u, 0xfffffe18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe18u);  /* 00886ba0 LEA EAX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00886ba6u, 1u, 0x53ull, 0x0ull);
    {   /* 00886ba6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886ba7u, 1u, 0x50ull, 0x0ull);
    {   /* 00886ba7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886ba8u, 5u, 0xffb7bfdfe8ull, 0x0ull);
    {   /* 00886ba8 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x886badu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00886badu);
    s3_instruction(c, 0x00886badu, 2u, 0xc085ull, 0x0ull);
    {   /* 00886bad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886bafu, 1u, 0x59ull, 0x0ull);
    {   /* 00886baf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886bb0u, 1u, 0x59ull, 0x0ull);
    {   /* 00886bb0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886bb1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886bb9; }  /* 00886bb1 JGE 0x886bb9 */
    s3_instruction(c, 0x00886bb3u, 1u, 0x50ull, 0x0ull);
    {   /* 00886bb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886bb4u, 5u, 0x1d922be8ull, 0x0ull);
    {   /* 00886bb4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886bb9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886bb9u);
L_00886bb9: ;
    s3_instruction(c, 0x00886bb9u, 6u, 0xfffffe68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe68u);  /* 00886bb9 LEA EAX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00886bbfu, 1u, 0x50ull, 0x0ull);
    {   /* 00886bbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886bc0u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00886bc0 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00886bc4u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00886bc4 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x886bc6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00886bc6u);
    s3_instruction(c, 0x00886bc6u, 6u, 0xfffffe68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe68u);  /* 00886bc6 LEA EAX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00886bccu, 1u, 0x53ull, 0x0ull);
    {   /* 00886bcc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886bcdu, 1u, 0x50ull, 0x0ull);
    {   /* 00886bcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886bceu, 5u, 0xffb7bfb9e8ull, 0x0ull);
    {   /* 00886bce CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x886bd3u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00886bd3u);
    s3_instruction(c, 0x00886bd3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886bd3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886bd5u, 1u, 0x59ull, 0x0ull);
    {   /* 00886bd5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886bd6u, 1u, 0x59ull, 0x0ull);
    {   /* 00886bd6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886bd7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886bdf; }  /* 00886bd7 JGE 0x886bdf */
    s3_instruction(c, 0x00886bd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00886bd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886bdau, 5u, 0x1d9205e8ull, 0x0ull);
    {   /* 00886bda CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886bdfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886bdfu);
L_00886bdf: ;
    s3_instruction(c, 0x00886bdfu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00886bdf MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00886be2u, 2u, 0xc985ull, 0x0ull);
    {   /* 00886be2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886be4u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00886be4 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00886be8u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00886bed; }  /* 00886be8 JNE 0x886bed */
    s3_instruction(c, 0x00886beau, 2u, 0x16aull, 0x0ull);
    {   /* 00886bea PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886becu, 1u, 0x59ull, 0x0ull);
    {   /* 00886bec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00886bed: ;
    s3_instruction(c, 0x00886bedu, 6u, 0xfffffe18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe18u);  /* 00886bed LEA EAX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00886bf3u, 1u, 0x50ull, 0x0ull);
    {   /* 00886bf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886bf4u, 6u, 0xfffffe68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe68u);  /* 00886bf4 LEA EAX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00886bfau, 1u, 0x50ull, 0x0ull);
    {   /* 00886bfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886bfbu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00886bfb MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00886bfeu, 3u, 0x64c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x64u);  /* 00886bfe IMUL EAX,EAX,0x64 */
    s3_instruction(c, 0x00886c01u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00886c01 CDQ */
    s3_instruction(c, 0x00886c02u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x886c02u);  /* 00886c02 IDIV ECX */
    s3_instruction(c, 0x00886c04u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00886c04 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00886c07u, 1u, 0x50ull, 0x0ull);
    {   /* 00886c07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886c08u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 00886c08 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00886c0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00886c0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886c0fu, 5u, 0xebee8ull, 0x0ull);
    {   /* 00886c0f CALL 0x887ad2 */
        c->r[4] -= 4; wr32(c->r[4], 0x886c14u);
        CALL_FN(00887ad2);
    }
    s3_verify_return(c, 0x00886c14u);
    s3_instruction(c, 0x00886c14u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00886c14 MOV ECX,EAX */
    s3_instruction(c, 0x00886c16u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 00886c16 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00886c1au, 5u, 0xffba1886e8ull, 0x0ull);
    {   /* 00886c1a CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x886c1fu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00886c1fu);
    s3_instruction(c, 0x00886c1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00886c1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886c20u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00886c20 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00886c23u, 5u, 0xffba15fee8ull, 0x0ull);
    {   /* 00886c23 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x886c28u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00886c28u);
    s3_instruction(c, 0x00886c28u, 1u, 0x51ull, 0x0ull);
    {   /* 00886c28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886c29u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00886c29 MOV ECX,ESP */
    s3_instruction(c, 0x00886c2bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00886c2b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00886c2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00886c2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886c2fu, 5u, 0xffb9eea9e8ull, 0x0ull);
    {   /* 00886c2f CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x886c34u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00886c34u);
    s3_instruction(c, 0x00886c34u, 3u, 0x875ffull, 0x0ull);
    {   /* 00886c34 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886c37u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00886c37 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00886c3au, 3u, 0xd475ffull, 0x0ull);
    {   /* 00886c3a PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886c3du, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 00886c3d MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x00886c41u, 5u, 0xffb8d930e8ull, 0x0ull);
    {   /* 00886c41 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x886c46u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00886c46u);
    s3_instruction(c, 0x00886c46u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00886c46 MOV ECX,EAX */
    s3_instruction(c, 0x00886c48u, 5u, 0xffba0b60e8ull, 0x0ull);
    {   /* 00886c48 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x886c4du);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00886c4du);
    s3_instruction(c, 0x00886c4du, 6u, 0xffffff3c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff3cu));  /* 00886c4d MOV EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00886c53u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886c53 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886c55u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00886c55 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00886c59u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00886c61; }  /* 00886c59 JE 0x886c61 */
    s3_instruction(c, 0x00886c5bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00886c5b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00886c5du, 1u, 0x50ull, 0x0ull);
    {   /* 00886c5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886c5eu, 3u, 0x851ffull, 0x0ull);
    {   /* 00886c5e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x886c61u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00886c61u);
L_00886c61: ;
    s3_instruction(c, 0x00886c61u, 6u, 0xfffffe68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe68u);  /* 00886c61 LEA EAX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00886c67u, 1u, 0x50ull, 0x0ull);
    {   /* 00886c67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886c68u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00886c68 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00886c6cu, 5u, 0xffb7bcace8ull, 0x0ull);
    {   /* 00886c6c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x886c71u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00886c71u);
    s3_instruction(c, 0x00886c71u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886c71 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886c73u, 1u, 0x59ull, 0x0ull);
    {   /* 00886c73 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886c74u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886c7c; }  /* 00886c74 JGE 0x886c7c */
    s3_instruction(c, 0x00886c76u, 1u, 0x50ull, 0x0ull);
    {   /* 00886c76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886c77u, 5u, 0x1d9168e8ull, 0x0ull);
    {   /* 00886c77 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886c7cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886c7cu);
L_00886c7c: ;
    s3_instruction(c, 0x00886c7cu, 6u, 0xfffffe18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe18u);  /* 00886c7c LEA EAX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00886c82u, 1u, 0x50ull, 0x0ull);
    {   /* 00886c82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886c83u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00886c83 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00886c87u, 5u, 0xffb7bc91e8ull, 0x0ull);
    {   /* 00886c87 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x886c8cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00886c8cu);
    s3_instruction(c, 0x00886c8cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00886c8c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886c8eu, 1u, 0x59ull, 0x0ull);
    {   /* 00886c8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886c8fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886c97; }  /* 00886c8f JGE 0x886c97 */
    s3_instruction(c, 0x00886c91u, 1u, 0x50ull, 0x0ull);
    {   /* 00886c91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886c92u, 5u, 0x1d914de8ull, 0x0ull);
    {   /* 00886c92 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886c97u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886c97u);
L_00886c97: ;
    s3_instruction(c, 0x00886c97u, 6u, 0xfffffed8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed8u);  /* 00886c97 LEA EAX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00886c9du, 1u, 0x50ull, 0x0ull);
    {   /* 00886c9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886c9eu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00886c9e CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x886ca0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00886ca0u);
    s3_instruction(c, 0x00886ca0u, 6u, 0xfffffed8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed8u);  /* 00886ca0 LEA EAX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00886ca6u, 1u, 0x53ull, 0x0ull);
    {   /* 00886ca6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886ca7u, 1u, 0x50ull, 0x0ull);
    {   /* 00886ca7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886ca8u, 5u, 0xffb7bedfe8ull, 0x0ull);
    {   /* 00886ca8 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x886cadu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00886cadu);
    s3_instruction(c, 0x00886cadu, 2u, 0xc085ull, 0x0ull);
    {   /* 00886cad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886cafu, 1u, 0x59ull, 0x0ull);
    {   /* 00886caf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886cb0u, 1u, 0x59ull, 0x0ull);
    {   /* 00886cb0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886cb1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886cb9; }  /* 00886cb1 JGE 0x886cb9 */
    s3_instruction(c, 0x00886cb3u, 1u, 0x50ull, 0x0ull);
    {   /* 00886cb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886cb4u, 5u, 0x1d912be8ull, 0x0ull);
    {   /* 00886cb4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886cb9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886cb9u);
L_00886cb9: ;
    s3_instruction(c, 0x00886cb9u, 6u, 0xfffffed8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed8u);  /* 00886cb9 LEA EAX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00886cbfu, 1u, 0x50ull, 0x0ull);
    {   /* 00886cbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886cc0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00886cc0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00886cc3u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00886cc3 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00886cc7u, 5u, 0xffba155ae8ull, 0x0ull);
    {   /* 00886cc7 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x886cccu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00886cccu);
    s3_instruction(c, 0x00886cccu, 1u, 0x51ull, 0x0ull);
    {   /* 00886ccc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886ccdu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00886ccd MOV ECX,ESP */
    s3_instruction(c, 0x00886ccfu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00886ccf MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00886cd2u, 1u, 0x50ull, 0x0ull);
    {   /* 00886cd2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886cd3u, 5u, 0xffb9ee05e8ull, 0x0ull);
    {   /* 00886cd3 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x886cd8u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00886cd8u);
    s3_instruction(c, 0x00886cd8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00886cd8 MOV ECX,EDI */
    s3_instruction(c, 0x00886cdau, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00886cda MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00886cdeu, 5u, 0xffba17c5e8ull, 0x0ull);
    {   /* 00886cde CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x886ce3u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00886ce3u);
    s3_instruction(c, 0x00886ce3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00886ce3 MOV ECX,EAX */
    s3_instruction(c, 0x00886ce5u, 5u, 0xffba0b44e8ull, 0x0ull);
    {   /* 00886ce5 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x886ceau);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00886ceau);
    s3_instruction(c, 0x00886ceau, 3u, 0xd44501ull, 0x0ull);
    {   /* 00886cea ADD dword ptr [EBP + -0x2c],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x00886cedu, 6u, 0xfffffed8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed8u);  /* 00886ced LEA EAX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00886cf3u, 1u, 0x50ull, 0x0ull);
    {   /* 00886cf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886cf4u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00886cf4 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00886cf8u, 5u, 0xffb7bc20e8ull, 0x0ull);
    {   /* 00886cf8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x886cfdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00886cfdu);
    s3_instruction(c, 0x00886cfdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00886cfd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886cffu, 1u, 0x59ull, 0x0ull);
    {   /* 00886cff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886d00u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886d08; }  /* 00886d00 JGE 0x886d08 */
    s3_instruction(c, 0x00886d02u, 1u, 0x50ull, 0x0ull);
    {   /* 00886d02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886d03u, 5u, 0x1d90dce8ull, 0x0ull);
    {   /* 00886d03 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886d08u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886d08u);
L_00886d08: ;
    s3_instruction(c, 0x00886d08u, 6u, 0xfffffeb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb8u);  /* 00886d08 LEA EAX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00886d0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00886d0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886d0fu, 2u, 0xd6ffull, 0x0ull);
    {   /* 00886d0f CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x886d11u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00886d11u);
    s3_instruction(c, 0x00886d11u, 6u, 0xfffffeb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb8u);  /* 00886d11 LEA EAX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00886d17u, 1u, 0x53ull, 0x0ull);
    {   /* 00886d17 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886d18u, 1u, 0x50ull, 0x0ull);
    {   /* 00886d18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886d19u, 5u, 0xffb7be6ee8ull, 0x0ull);
    {   /* 00886d19 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x886d1eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00886d1eu);
    s3_instruction(c, 0x00886d1eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00886d1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886d20u, 1u, 0x59ull, 0x0ull);
    {   /* 00886d20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886d21u, 1u, 0x59ull, 0x0ull);
    {   /* 00886d21 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886d22u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886d2a; }  /* 00886d22 JGE 0x886d2a */
    s3_instruction(c, 0x00886d24u, 1u, 0x50ull, 0x0ull);
    {   /* 00886d24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886d25u, 5u, 0x1d90bae8ull, 0x0ull);
    {   /* 00886d25 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886d2au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886d2au);
L_00886d2a: ;
    s3_instruction(c, 0x00886d2au, 6u, 0xfffffdf8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf8u);  /* 00886d2a LEA EAX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00886d30u, 1u, 0x50ull, 0x0ull);
    {   /* 00886d30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886d31u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 00886d31 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00886d35u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00886d35 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x886d37u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00886d37u);
    s3_instruction(c, 0x00886d37u, 6u, 0xfffffdf8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf8u);  /* 00886d37 LEA EAX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00886d3du, 1u, 0x53ull, 0x0ull);
    {   /* 00886d3d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886d3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00886d3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886d3fu, 5u, 0xffb7be48e8ull, 0x0ull);
    {   /* 00886d3f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x886d44u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00886d44u);
    s3_instruction(c, 0x00886d44u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886d44 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886d46u, 1u, 0x59ull, 0x0ull);
    {   /* 00886d46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886d47u, 1u, 0x59ull, 0x0ull);
    {   /* 00886d47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886d48u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886d50; }  /* 00886d48 JGE 0x886d50 */
    s3_instruction(c, 0x00886d4au, 1u, 0x50ull, 0x0ull);
    {   /* 00886d4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886d4bu, 5u, 0x1d9094e8ull, 0x0ull);
    {   /* 00886d4b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886d50u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886d50u);
L_00886d50: ;
    s3_instruction(c, 0x00886d50u, 6u, 0xfffffeb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb8u);  /* 00886d50 LEA EAX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00886d56u, 1u, 0x50ull, 0x0ull);
    {   /* 00886d56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886d57u, 6u, 0xfffffdf8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf8u);  /* 00886d57 LEA EAX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00886d5du, 1u, 0x50ull, 0x0ull);
    {   /* 00886d5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886d5eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00886d5e MOV ECX,EDI */
    s3_instruction(c, 0x00886d60u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00886d60 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00886d64u, 5u, 0xffba173ce8ull, 0x0ull);
    {   /* 00886d64 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x886d69u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00886d69u);
    s3_instruction(c, 0x00886d69u, 1u, 0x50ull, 0x0ull);
    {   /* 00886d69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886d6au, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00886d6a LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00886d6du, 5u, 0xffba14b4e8ull, 0x0ull);
    {   /* 00886d6d CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x886d72u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00886d72u);
    s3_instruction(c, 0x00886d72u, 1u, 0x51ull, 0x0ull);
    {   /* 00886d72 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886d73u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00886d73 MOV ECX,ESP */
    s3_instruction(c, 0x00886d75u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00886d75 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00886d78u, 1u, 0x50ull, 0x0ull);
    {   /* 00886d78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886d79u, 5u, 0xffb9ed5fe8ull, 0x0ull);
    {   /* 00886d79 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x886d7eu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00886d7eu);
    s3_instruction(c, 0x00886d7eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00886d7e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886d81u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00886d81 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00886d84u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00886d84 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886d87u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 00886d87 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x00886d8bu, 5u, 0xffb8d7e6e8ull, 0x0ull);
    {   /* 00886d8b CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x886d90u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00886d90u);
    s3_instruction(c, 0x00886d90u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00886d90 MOV ECX,EAX */
    s3_instruction(c, 0x00886d92u, 5u, 0xffba0a16e8ull, 0x0ull);
    {   /* 00886d92 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x886d97u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00886d97u);
    s3_instruction(c, 0x00886d97u, 6u, 0xfffffdf8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf8u);  /* 00886d97 LEA EAX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00886d9du, 1u, 0x50ull, 0x0ull);
    {   /* 00886d9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886d9eu, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 00886d9e MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x00886da2u, 5u, 0xffb7bb76e8ull, 0x0ull);
    {   /* 00886da2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x886da7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00886da7u);
    s3_instruction(c, 0x00886da7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886da7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886da9u, 1u, 0x59ull, 0x0ull);
    {   /* 00886da9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886daau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886db2; }  /* 00886daa JGE 0x886db2 */
    s3_instruction(c, 0x00886dacu, 1u, 0x50ull, 0x0ull);
    {   /* 00886dac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886dadu, 5u, 0x1d9032e8ull, 0x0ull);
    {   /* 00886dad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886db2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886db2u);
L_00886db2: ;
    s3_instruction(c, 0x00886db2u, 6u, 0xfffffeb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb8u);  /* 00886db2 LEA EAX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00886db8u, 1u, 0x50ull, 0x0ull);
    {   /* 00886db8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886db9u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00886db9 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00886dbdu, 5u, 0xffb7bb5be8ull, 0x0ull);
    {   /* 00886dbd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x886dc2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00886dc2u);
    s3_instruction(c, 0x00886dc2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886dc2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886dc4u, 1u, 0x59ull, 0x0ull);
    {   /* 00886dc4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886dc5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886dcd; }  /* 00886dc5 JGE 0x886dcd */
    s3_instruction(c, 0x00886dc7u, 1u, 0x50ull, 0x0ull);
    {   /* 00886dc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886dc8u, 5u, 0x1d9017e8ull, 0x0ull);
    {   /* 00886dc8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886dcdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886dcdu);
L_00886dcd: ;
    s3_instruction(c, 0x00886dcdu, 4u, 0x12084583ull, 0x0ull);
    {   /* 00886dcd ADD dword ptr [EBP + 0x8],0x12 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x12u;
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
    s3_instruction(c, 0x00886dd1u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00886dd1 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00886dd4u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00886dd4 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00886dd8u, 5u, 0xffb7f502e8ull, 0x0ull);
    {   /* 00886dd8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x886dddu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00886dddu);
    s3_instruction(c, 0x00886dddu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00886ddd LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00886de0u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00886de0 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00886de4u, 5u, 0xffb7f4f6e8ull, 0x0ull);
    {   /* 00886de4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x886de9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00886de9u);
    s3_instruction(c, 0x00886de9u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00886de9 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00886decu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00886dec MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00886df0u, 5u, 0xffb7f4eae8ull, 0x0ull);
    {   /* 00886df0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x886df5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00886df5u);
    s3_instruction(c, 0x00886df5u, 3u, 0xe445ffull, 0x0ull);
    {   /* 00886df5 INC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00886df8u, 3u, 0xc4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc4u));  /* 00886df8 MOV ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00886dfbu, 2u, 0xff33ull, 0x0ull);
    {   /* 00886dfb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886dfdu, 5u, 0xfffffafae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008868fc;  /* 00886dfd JMP 0x8868fc */
L_00886e02: ;
    s3_instruction(c, 0x00886e02u, 3u, 0x60468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x60u));  /* 00886e02 MOV EAX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x00886e05u, 2u, 0xc73bull, 0x0ull);
    {   /* 00886e05 CMP EAX,EDI */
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
    s3_instruction(c, 0x00886e07u, 6u, 0x7b9840full, 0x0ull);
    if (c->eflags_zf) { goto L_008875c6; }  /* 00886e07 JE 0x8875c6 */
    s3_instruction(c, 0x00886e0du, 3u, 0xfc7839ull, 0x0ull);
    {   /* 00886e0d CMP dword ptr [EAX + -0x4],EDI */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00886e10u, 6u, 0x7b0840full, 0x0ull);
    if (c->eflags_zf) { goto L_008875c6; }  /* 00886e10 JE 0x8875c6 */
    s3_instruction(c, 0x00886e16u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 00886e16 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x00886e19u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00886e19 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00886e1fu, 7u, 0x3e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x3u));  /* 00886e1f MOV dword ptr [EBP + -0x20],0x3 */
    s3_instruction(c, 0x00886e26u, 7u, 0x8d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x8u));  /* 00886e26 MOV dword ptr [EBP + -0x28],0x8 */
L_00886e2d: ;
    s3_instruction(c, 0x00886e2du, 3u, 0x60468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x60u);  /* 00886e2d LEA EAX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x00886e30u, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 00886e30 MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x00886e33u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00886e33 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00886e35u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886e35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886e37u, 6u, 0x78f840full, 0x0ull);
    if (c->eflags_zf) { goto L_008875cc; }  /* 00886e37 JE 0x8875cc */
    s3_instruction(c, 0x00886e3du, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00886e3d MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00886e40u, 3u, 0xfc483bull, 0x0ull);
    {   /* 00886e40 CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886e43u, 6u, 0x783830full, 0x0ull);
    if (!c->eflags_cf) { goto L_008875cc; }  /* 00886e43 JAE 0x8875cc */
    s3_instruction(c, 0x00886e49u, 6u, 0xfffffe98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe98u);  /* 00886e49 LEA EAX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00886e4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00886e4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886e50u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00886e50 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x886e52u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00886e52u);
    s3_instruction(c, 0x00886e52u, 6u, 0xfffffe98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe98u);  /* 00886e52 LEA EAX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00886e58u, 1u, 0x53ull, 0x0ull);
    {   /* 00886e58 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886e59u, 1u, 0x50ull, 0x0ull);
    {   /* 00886e59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886e5au, 5u, 0xffb7bd2de8ull, 0x0ull);
    {   /* 00886e5a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x886e5fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00886e5fu);
    s3_instruction(c, 0x00886e5fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00886e5f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886e61u, 1u, 0x59ull, 0x0ull);
    {   /* 00886e61 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886e62u, 1u, 0x59ull, 0x0ull);
    {   /* 00886e62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886e63u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886e6b; }  /* 00886e63 JGE 0x886e6b */
    s3_instruction(c, 0x00886e65u, 1u, 0x50ull, 0x0ull);
    {   /* 00886e65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886e66u, 5u, 0x1d8f79e8ull, 0x0ull);
    {   /* 00886e66 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886e6bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886e6bu);
L_00886e6b: ;
    s3_instruction(c, 0x00886e6bu, 6u, 0xfffffdd8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdd8u);  /* 00886e6b LEA EAX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00886e71u, 1u, 0x50ull, 0x0ull);
    {   /* 00886e71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886e72u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 00886e72 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x00886e76u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00886e76 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x886e78u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00886e78u);
    s3_instruction(c, 0x00886e78u, 6u, 0xfffffdd8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdd8u);  /* 00886e78 LEA EAX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00886e7eu, 1u, 0x53ull, 0x0ull);
    {   /* 00886e7e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886e7fu, 1u, 0x50ull, 0x0ull);
    {   /* 00886e7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886e80u, 5u, 0xffb7bd07e8ull, 0x0ull);
    {   /* 00886e80 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x886e85u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00886e85u);
    s3_instruction(c, 0x00886e85u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886e85 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886e87u, 1u, 0x59ull, 0x0ull);
    {   /* 00886e87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886e88u, 1u, 0x59ull, 0x0ull);
    {   /* 00886e88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886e89u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886e91; }  /* 00886e89 JGE 0x886e91 */
    s3_instruction(c, 0x00886e8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00886e8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886e8cu, 5u, 0x1d8f53e8ull, 0x0ull);
    {   /* 00886e8c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886e91u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886e91u);
L_00886e91: ;
    s3_instruction(c, 0x00886e91u, 2u, 0x6aull, 0x0ull);
    {   /* 00886e91 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886e93u, 2u, 0x6aull, 0x0ull);
    {   /* 00886e93 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886e95u, 6u, 0xfffffe98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe98u);  /* 00886e95 LEA EAX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00886e9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00886e9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886e9cu, 6u, 0xfffffdd8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdd8u);  /* 00886e9c LEA EAX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00886ea2u, 1u, 0x50ull, 0x0ull);
    {   /* 00886ea2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886ea3u, 1u, 0x51ull, 0x0ull);
    {   /* 00886ea3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886ea4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00886ea4 MOV EAX,ESP */
    s3_instruction(c, 0x00886ea6u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00886ea6 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00886ea9u, 5u, 0x8c068ull, 0x0ull);
    {   /* 00886ea9 PUSH 0x8c0 */
        uint32_t v_ = 0x8c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886eaeu, 1u, 0x50ull, 0x0ull);
    {   /* 00886eae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886eafu, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 00886eaf MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x00886eb3u, 5u, 0xfff1794de8ull, 0x0ull);
    {   /* 00886eb3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x886eb8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00886eb8u);
    s3_instruction(c, 0x00886eb8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00886eb8 MOV ECX,EAX */
    s3_instruction(c, 0x00886ebau, 5u, 0xffb7f3d3e8ull, 0x0ull);
    {   /* 00886eba CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x886ebfu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00886ebfu);
    s3_instruction(c, 0x00886ebfu, 6u, 0xfffffc88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc88u);  /* 00886ebf LEA EAX,dword ptr [EBP + -0x378] */
    s3_instruction(c, 0x00886ec5u, 1u, 0x50ull, 0x0ull);
    {   /* 00886ec5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886ec6u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 00886ec6 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x00886ecau, 5u, 0xffb7f5a3e8ull, 0x0ull);
    {   /* 00886eca CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x886ecfu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00886ecfu);
    s3_instruction(c, 0x00886ecfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00886ecf MOV ECX,EAX */
    s3_instruction(c, 0x00886ed1u, 5u, 0xffb7b7aae8ull, 0x0ull);
    {   /* 00886ed1 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x886ed6u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00886ed6u);
    s3_instruction(c, 0x00886ed6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00886ed6 MOV ECX,EAX */
    s3_instruction(c, 0x00886ed8u, 5u, 0xffb7cbb6e8ull, 0x0ull);
    {   /* 00886ed8 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x886eddu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00886eddu);
    s3_instruction(c, 0x00886eddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00886edd MOV ECX,EAX */
    s3_instruction(c, 0x00886edfu, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 00886edf MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x00886ee3u, 5u, 0xffb7c3cae8ull, 0x0ull);
    {   /* 00886ee3 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x886ee8u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00886ee8u);
    s3_instruction(c, 0x00886ee8u, 4u, 0x986583ull, 0x0ull);
    {   /* 00886ee8 AND dword ptr [EBP + -0x68],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff98u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886eecu, 2u, 0xc085ull, 0x0ull);
    {   /* 00886eec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886eeeu, 6u, 0xffffff548589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff54u), (uint32_t)(c->r[0]));  /* 00886eee MOV dword ptr [EBP + -0xac],EAX */
    s3_instruction(c, 0x00886ef4u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00886f16; }  /* 00886ef4 JE 0x886f16 */
    s3_instruction(c, 0x00886ef6u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00886ef6 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00886efcu, 1u, 0x50ull, 0x0ull);
    {   /* 00886efc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886efdu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00886efd LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00886f00u, 5u, 0xffb7e3a8e8ull, 0x0ull);
    {   /* 00886f00 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x886f05u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00886f05u);
    s3_instruction(c, 0x00886f05u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886f05 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886f07u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886f16; }  /* 00886f07 JGE 0x886f16 */
    s3_instruction(c, 0x00886f09u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00886f09 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00886f0eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00886f16; }  /* 00886f0e JE 0x886f16 */
    s3_instruction(c, 0x00886f10u, 1u, 0x50ull, 0x0ull);
    {   /* 00886f10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886f11u, 5u, 0x1d8ecee8ull, 0x0ull);
    {   /* 00886f11 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886f16u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886f16u);
L_00886f16: ;
    s3_instruction(c, 0x00886f16u, 6u, 0xfffffc88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffc88u);  /* 00886f16 LEA EAX,dword ptr [EBP + -0x378] */
    s3_instruction(c, 0x00886f1cu, 1u, 0x50ull, 0x0ull);
    {   /* 00886f1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886f1du, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 00886f1d MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x00886f21u, 5u, 0xffb7b9f7e8ull, 0x0ull);
    {   /* 00886f21 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x886f26u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00886f26u);
    s3_instruction(c, 0x00886f26u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886f26 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886f28u, 1u, 0x59ull, 0x0ull);
    {   /* 00886f28 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886f29u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886f31; }  /* 00886f29 JGE 0x886f31 */
    s3_instruction(c, 0x00886f2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00886f2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886f2cu, 5u, 0x1d8eb3e8ull, 0x0ull);
    {   /* 00886f2c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886f31u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886f31u);
L_00886f31: ;
    s3_instruction(c, 0x00886f31u, 6u, 0xfffffdd8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdd8u);  /* 00886f31 LEA EAX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00886f37u, 1u, 0x50ull, 0x0ull);
    {   /* 00886f37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886f38u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 00886f38 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x00886f3cu, 5u, 0xffb7b9dce8ull, 0x0ull);
    {   /* 00886f3c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x886f41u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00886f41u);
    s3_instruction(c, 0x00886f41u, 2u, 0xc085ull, 0x0ull);
    {   /* 00886f41 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886f43u, 1u, 0x59ull, 0x0ull);
    {   /* 00886f43 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886f44u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886f4c; }  /* 00886f44 JGE 0x886f4c */
    s3_instruction(c, 0x00886f46u, 1u, 0x50ull, 0x0ull);
    {   /* 00886f46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886f47u, 5u, 0x1d8e98e8ull, 0x0ull);
    {   /* 00886f47 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886f4cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886f4cu);
L_00886f4c: ;
    s3_instruction(c, 0x00886f4cu, 6u, 0xfffffe98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe98u);  /* 00886f4c LEA EAX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00886f52u, 1u, 0x50ull, 0x0ull);
    {   /* 00886f52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886f53u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00886f53 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00886f57u, 5u, 0xffb7b9c1e8ull, 0x0ull);
    {   /* 00886f57 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x886f5cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00886f5cu);
    s3_instruction(c, 0x00886f5cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00886f5c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886f5eu, 1u, 0x59ull, 0x0ull);
    {   /* 00886f5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886f5fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00886f67; }  /* 00886f5f JGE 0x886f67 */
    s3_instruction(c, 0x00886f61u, 1u, 0x50ull, 0x0ull);
    {   /* 00886f61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886f62u, 5u, 0x1d8e7de8ull, 0x0ull);
    {   /* 00886f62 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x886f67u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00886f67u);
L_00886f67: ;
    s3_instruction(c, 0x00886f67u, 1u, 0x51ull, 0x0ull);
    {   /* 00886f67 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886f68u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00886f68 MOV EAX,ESP */
    s3_instruction(c, 0x00886f6au, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00886f6a MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00886f6du, 5u, 0x64468ull, 0x0ull);
    {   /* 00886f6d PUSH 0x644 */
        uint32_t v_ = 0x644u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886f72u, 1u, 0x50ull, 0x0ull);
    {   /* 00886f72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886f73u, 5u, 0xfff1788de8ull, 0x0ull);
    {   /* 00886f73 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x886f78u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00886f78u);
    s3_instruction(c, 0x00886f78u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00886f78 MOV ECX,EAX */
    s3_instruction(c, 0x00886f7au, 5u, 0xffb7f313e8ull, 0x0ull);
    {   /* 00886f7a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x886f7fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00886f7fu);
    s3_instruction(c, 0x00886f7fu, 3u, 0xd475ffull, 0x0ull);
    {   /* 00886f7f PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886f82u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00886f82 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00886f85u, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 00886f85 MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x00886f89u, 5u, 0x22f3e8ull, 0x0ull);
    {   /* 00886f89 CALL 0x889281 */
        c->r[4] -= 4; wr32(c->r[4], 0x886f8eu);
        CALL_FN(00889281);
    }
    s3_verify_return(c, 0x00886f8eu);
    s3_instruction(c, 0x00886f8eu, 2u, 0x30ffull, 0x0ull);
    {   /* 00886f8e PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886f90u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00886f90 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00886f93u, 1u, 0x51ull, 0x0ull);
    {   /* 00886f93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886f94u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00886f94 MOV ECX,ESP */
    s3_instruction(c, 0x00886f96u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00886f96 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00886f99u, 1u, 0x50ull, 0x0ull);
    {   /* 00886f99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886f9au, 5u, 0xffba1223e8ull, 0x0ull);
    {   /* 00886f9a CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x886f9fu);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00886f9fu);
    s3_instruction(c, 0x00886f9fu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00886f9f LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00886fa2u, 1u, 0x50ull, 0x0ull);
    {   /* 00886fa2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886fa3u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 00886fa3 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00886fa7u, 5u, 0x105faae8ull, 0x0ull);
    {   /* 00886fa7 CALL 0x98cf56 */
        c->r[4] -= 4; wr32(c->r[4], 0x886facu);
        recomp_call(c, 0x98cf56u);
    }
    s3_verify_return(c, 0x00886facu);
    s3_instruction(c, 0x00886facu, 3u, 0x10c483ull, 0x0ull);
    {   /* 00886fac ADD ESP,0x10 */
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
    s3_instruction(c, 0x00886fafu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00886faf MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00886fb5u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 00886fb5 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00886fbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00886fbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886fbcu, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 00886fbc MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x00886fc0u, 5u, 0xffb9ed46e8ull, 0x0ull);
    {   /* 00886fc0 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x886fc5u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00886fc5u);
    s3_instruction(c, 0x00886fc5u, 7u, 0xffffff50bd83ull, 0x0ull);
    {   /* 00886fc5 CMP dword ptr [EBP + -0xb0],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff50u);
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
    s3_instruction(c, 0x00886fccu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00886fcc MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00886fcfu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00886fcf MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00886fd2u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00886fe8; }  /* 00886fd2 JE 0x886fe8 */
    s3_instruction(c, 0x00886fd4u, 2u, 0x6aull, 0x0ull);
    {   /* 00886fd4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886fd6u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00886fd6 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00886fdcu, 5u, 0xffba1c63e8ull, 0x0ull);
    {   /* 00886fdc CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x886fe1u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00886fe1u);
    s3_instruction(c, 0x00886fe1u, 7u, 0xffffff50a583ull, 0x0ull);
    {   /* 00886fe1 AND dword ptr [EBP + -0xb0],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff50u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00886fe8: ;
    s3_instruction(c, 0x00886fe8u, 4u, 0xb86583ull, 0x0ull);
    {   /* 00886fe8 AND dword ptr [EBP + -0x48],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffb8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886fecu, 3u, 0xa8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 00886fec MOV EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00886fefu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00886fef MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00886ff2u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00886ff2 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00886ff5u, 1u, 0x50ull, 0x0ull);
    {   /* 00886ff5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886ff6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00886ff6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00886ff9u, 1u, 0x50ull, 0x0ull);
    {   /* 00886ff9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886ffau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00886ffa MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00886ffdu, 6u, 0x5ff888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x5ffu);  /* 00886ffd LEA ECX,dword ptr [EAX + 0x5ff] */
    s3_instruction(c, 0x00887003u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 00887003 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x00887007u, 5u, 0xffc6200fe8ull, 0x0ull);
    {   /* 00887007 CALL 0x4e901b */
        c->r[4] -= 4; wr32(c->r[4], 0x88700cu);
        recomp_call(c, 0x4e901bu);
    }
    s3_verify_return(c, 0x0088700cu);
    s3_instruction(c, 0x0088700cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088700c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088700eu, 6u, 0x587840full, 0x0ull);
    if (c->eflags_zf) { goto L_0088759b; }  /* 0088700e JE 0x88759b */
    s3_instruction(c, 0x00887014u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00887014 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00887017u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00887017 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00887019u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00887019 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0088701cu, 4u, 0xfc01748bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + c->r[0] + 0xfffffffcu));  /* 0088701c MOV ESI,dword ptr [ECX + EAX*0x1 + -0x4] */
    s3_instruction(c, 0x00887020u, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 00887020 MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00887023u, 2u, 0xc933ull, 0x0ull);
    {   /* 00887023 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887025u, 2u, 0xc13bull, 0x0ull);
    {   /* 00887025 CMP EAX,ECX */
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
    s3_instruction(c, 0x00887027u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00887027 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0088702au, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 0088702a MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x0088702du, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887032; }  /* 0088702d JE 0x887032 */
    s3_instruction(c, 0x0088702fu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0088702f MOV ECX,dword ptr [EAX + -0x4] */
L_00887032: ;
    s3_instruction(c, 0x00887032u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00887032 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00887035u, 2u, 0xc83bull, 0x0ull);
    {   /* 00887035 CMP ECX,EAX */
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
    s3_instruction(c, 0x00887037u, 2u, 0x2a7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00887063; }  /* 00887037 JL 0x887063 */
    s3_instruction(c, 0x00887039u, 1u, 0x50ull, 0x0ull);
    {   /* 00887039 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088703au, 3u, 0xfdc083ull, 0x0ull);
    {   /* 0088703a ADD EAX,-0x3 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffdu;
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
    s3_instruction(c, 0x0088703du, 1u, 0x50ull, 0x0ull);
    {   /* 0088703d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088703eu, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 0088703e LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00887044u, 1u, 0x50ull, 0x0ull);
    {   /* 00887044 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887045u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00887045 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00887048u, 5u, 0xffbec735e8ull, 0x0ull);
    {   /* 00887048 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x88704du);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x0088704du);
    s3_instruction(c, 0x0088704du, 2u, 0x30ffull, 0x0ull);
    {   /* 0088704d PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088704fu, 5u, 0x1da2f6e8ull, 0x0ull);
    {   /* 0088704f CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x887054u);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x00887054u);
    s3_instruction(c, 0x00887054u, 1u, 0x59ull, 0x0ull);
    {   /* 00887054 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887055u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00887055 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x0088705bu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0088705b MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0088705eu, 5u, 0xffb7f27ce8ull, 0x0ull);
    {   /* 0088705e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x887063u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00887063u);
L_00887063: ;
    s3_instruction(c, 0x00887063u, 4u, 0xbc7d83ull, 0x0ull);
    {   /* 00887063 CMP dword ptr [EBP + -0x44],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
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
    s3_instruction(c, 0x00887067u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887077; }  /* 00887067 JE 0x887077 */
    s3_instruction(c, 0x00887069u, 3u, 0xe47539ull, 0x0ull);
    {   /* 00887069 CMP dword ptr [EBP + -0x1c],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x0088706cu, 2u, 0x97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00887077; }  /* 0088706c JL 0x887077 */
    s3_instruction(c, 0x0088706eu, 7u, 0x1bc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x1u));  /* 0088706e MOV dword ptr [EBP + -0x44],0x1 */
    s3_instruction(c, 0x00887075u, 2u, 0x4ebull, 0x0ull);
    goto L_0088707b;  /* 00887075 JMP 0x88707b */
L_00887077: ;
    s3_instruction(c, 0x00887077u, 4u, 0xbc6583ull, 0x0ull);
    {   /* 00887077 AND dword ptr [EBP + -0x44],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088707b: ;
    s3_instruction(c, 0x0088707bu, 2u, 0x206aull, 0x0ull);
    {   /* 0088707b PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088707du, 1u, 0x58ull, 0x0ull);
    {   /* 0088707d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0088707eu, 5u, 0x1da10de8ull, 0x0ull);
    {   /* 0088707e CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x887083u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00887083u);
    s3_instruction(c, 0x00887083u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00887083 MOV EAX,ESP */
    s3_instruction(c, 0x00887085u, 2u, 0xa6aull, 0x0ull);
    {   /* 00887085 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887087u, 1u, 0x50ull, 0x0ull);
    {   /* 00887087 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887088u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00887088 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088708bu, 5u, 0x1daa30e8ull, 0x0ull);
    {   /* 0088708b CALL 0xa61ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x887090u);
        recomp_call(c, 0xa61ac0u);
    }
    s3_verify_return(c, 0x00887090u);
    s3_instruction(c, 0x00887090u, 4u, 0xac6583ull, 0x0ull);
    {   /* 00887090 AND dword ptr [EBP + -0x54],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887094u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00887094 ADD ESP,0xc */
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
    s3_instruction(c, 0x00887097u, 2u, 0xff6aull, 0x0ull);
    {   /* 00887097 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887099u, 1u, 0x50ull, 0x0ull);
    {   /* 00887099 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088709au, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0088709a LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0088709du, 5u, 0xffb8d575e8ull, 0x0ull);
    {   /* 0088709d CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8870a2u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008870a2u);
    s3_instruction(c, 0x008870a2u, 4u, 0x886583ull, 0x0ull);
    {   /* 008870a2 AND dword ptr [EBP + -0x78],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff88u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008870a6u, 1u, 0x56ull, 0x0ull);
    {   /* 008870a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008870a7u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 008870a7 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008870aau, 5u, 0xb3ab9868ull, 0x0ull);
    {   /* 008870aa PUSH 0xb3ab98 */
        uint32_t v_ = 0xb3ab98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008870afu, 1u, 0x50ull, 0x0ull);
    {   /* 008870af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008870b0u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 008870b0 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x008870b4u, 5u, 0xffbbea92e8ull, 0x0ull);
    {   /* 008870b4 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8870b9u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008870b9u);
    s3_instruction(c, 0x008870b9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008870b9 ADD ESP,0xc */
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
    s3_instruction(c, 0x008870bcu, 6u, 0xfffffdb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdb8u);  /* 008870bc LEA EAX,dword ptr [EBP + -0x248] */
    s3_instruction(c, 0x008870c2u, 1u, 0x50ull, 0x0ull);
    {   /* 008870c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008870c3u, 2u, 0xd7ffull, 0x0ull);
    {   /* 008870c3 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8870c5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008870c5u);
    s3_instruction(c, 0x008870c5u, 6u, 0xfffffdb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdb8u);  /* 008870c5 LEA EAX,dword ptr [EBP + -0x248] */
    s3_instruction(c, 0x008870cbu, 1u, 0x53ull, 0x0ull);
    {   /* 008870cb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008870ccu, 1u, 0x50ull, 0x0ull);
    {   /* 008870cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008870cdu, 5u, 0xffb7babae8ull, 0x0ull);
    {   /* 008870cd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8870d2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008870d2u);
    s3_instruction(c, 0x008870d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008870d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008870d4u, 1u, 0x59ull, 0x0ull);
    {   /* 008870d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008870d5u, 1u, 0x59ull, 0x0ull);
    {   /* 008870d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008870d6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008870de; }  /* 008870d6 JGE 0x8870de */
    s3_instruction(c, 0x008870d8u, 1u, 0x50ull, 0x0ull);
    {   /* 008870d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008870d9u, 5u, 0x1d8d06e8ull, 0x0ull);
    {   /* 008870d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8870deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008870deu);
L_008870de: ;
    s3_instruction(c, 0x008870deu, 6u, 0xfffffdb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdb8u);  /* 008870de LEA EAX,dword ptr [EBP + -0x248] */
    s3_instruction(c, 0x008870e4u, 1u, 0x50ull, 0x0ull);
    {   /* 008870e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008870e5u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 008870e5 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x008870e8u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 008870e8 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x008870ecu, 5u, 0xffba1135e8ull, 0x0ull);
    {   /* 008870ec CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8870f1u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008870f1u);
    s3_instruction(c, 0x008870f1u, 1u, 0x51ull, 0x0ull);
    {   /* 008870f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008870f2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008870f2 MOV ECX,ESP */
    s3_instruction(c, 0x008870f4u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 008870f4 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x008870f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008870f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008870f8u, 5u, 0xffb9e9e0e8ull, 0x0ull);
    {   /* 008870f8 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8870fdu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008870fdu);
    s3_instruction(c, 0x008870fdu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008870fd MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00887100u, 6u, 0x5b8888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x5b8u);  /* 00887100 LEA ECX,dword ptr [EAX + 0x5b8] */
    s3_instruction(c, 0x00887106u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 00887106 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x0088710au, 5u, 0xffba1399e8ull, 0x0ull);
    {   /* 0088710a CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x88710fu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0088710fu);
    s3_instruction(c, 0x0088710fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088710f MOV ECX,EAX */
    s3_instruction(c, 0x00887111u, 5u, 0xffba0718e8ull, 0x0ull);
    {   /* 00887111 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x887116u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00887116u);
    s3_instruction(c, 0x00887116u, 5u, 0xafbeull, 0x0ull);
    c->r[6] = 0xafu;  /* 00887116 MOV ESI,0xaf */
    s3_instruction(c, 0x0088711bu, 2u, 0xf02bull, 0x0ull);
    {   /* 0088711b SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x0088711du, 6u, 0xfffffdb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdb8u);  /* 0088711d LEA EAX,dword ptr [EBP + -0x248] */
    s3_instruction(c, 0x00887123u, 1u, 0x50ull, 0x0ull);
    {   /* 00887123 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887124u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 00887124 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x00887128u, 5u, 0xffb7b7f0e8ull, 0x0ull);
    {   /* 00887128 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88712du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088712du);
    s3_instruction(c, 0x0088712du, 2u, 0xc085ull, 0x0ull);
    {   /* 0088712d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088712fu, 1u, 0x59ull, 0x0ull);
    {   /* 0088712f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887130u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00887138; }  /* 00887130 JGE 0x887138 */
    s3_instruction(c, 0x00887132u, 1u, 0x50ull, 0x0ull);
    {   /* 00887132 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887133u, 5u, 0x1d8cace8ull, 0x0ull);
    {   /* 00887133 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x887138u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00887138u);
L_00887138: ;
    s3_instruction(c, 0x00887138u, 6u, 0xfffffe78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe78u);  /* 00887138 LEA EAX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x0088713eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088713e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088713fu, 2u, 0xd7ffull, 0x0ull);
    {   /* 0088713f CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x887141u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00887141u);
    s3_instruction(c, 0x00887141u, 6u, 0xfffffe78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe78u);  /* 00887141 LEA EAX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00887147u, 1u, 0x53ull, 0x0ull);
    {   /* 00887147 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887148u, 1u, 0x50ull, 0x0ull);
    {   /* 00887148 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887149u, 5u, 0xffb7ba3ee8ull, 0x0ull);
    {   /* 00887149 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x88714eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0088714eu);
    s3_instruction(c, 0x0088714eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088714e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887150u, 1u, 0x59ull, 0x0ull);
    {   /* 00887150 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887151u, 1u, 0x59ull, 0x0ull);
    {   /* 00887151 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887152u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088715a; }  /* 00887152 JGE 0x88715a */
    s3_instruction(c, 0x00887154u, 1u, 0x50ull, 0x0ull);
    {   /* 00887154 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887155u, 5u, 0x1d8c8ae8ull, 0x0ull);
    {   /* 00887155 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88715au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088715au);
L_0088715a: ;
    s3_instruction(c, 0x0088715au, 6u, 0xfffffe78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe78u);  /* 0088715a LEA EAX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00887160u, 1u, 0x50ull, 0x0ull);
    {   /* 00887160 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887161u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00887161 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00887164u, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 00887164 MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x00887168u, 5u, 0xffba10b9e8ull, 0x0ull);
    {   /* 00887168 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x88716du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0088716du);
    s3_instruction(c, 0x0088716du, 1u, 0x51ull, 0x0ull);
    {   /* 0088716d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088716eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088716e MOV ECX,ESP */
    s3_instruction(c, 0x00887170u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 00887170 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x00887173u, 1u, 0x50ull, 0x0ull);
    {   /* 00887173 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887174u, 5u, 0xffb9e964e8ull, 0x0ull);
    {   /* 00887174 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x887179u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00887179u);
    s3_instruction(c, 0x00887179u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00887179 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088717cu, 6u, 0x5b8888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x5b8u);  /* 0088717c LEA ECX,dword ptr [EAX + 0x5b8] */
    s3_instruction(c, 0x00887182u, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 00887182 MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x00887186u, 5u, 0xffba131de8ull, 0x0ull);
    {   /* 00887186 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x88718bu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0088718bu);
    s3_instruction(c, 0x0088718bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088718b MOV ECX,EAX */
    s3_instruction(c, 0x0088718du, 5u, 0xffba069ce8ull, 0x0ull);
    {   /* 0088718d CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x887192u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00887192u);
    s3_instruction(c, 0x00887192u, 2u, 0xf02bull, 0x0ull);
    {   /* 00887192 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00887194u, 6u, 0xfffffe78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe78u);  /* 00887194 LEA EAX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x0088719au, 1u, 0x50ull, 0x0ull);
    {   /* 0088719a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088719bu, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 0088719b MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x0088719fu, 5u, 0xffb7b779e8ull, 0x0ull);
    {   /* 0088719f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8871a4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008871a4u);
    s3_instruction(c, 0x008871a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008871a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008871a6u, 1u, 0x59ull, 0x0ull);
    {   /* 008871a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008871a7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008871af; }  /* 008871a7 JGE 0x8871af */
    s3_instruction(c, 0x008871a9u, 1u, 0x50ull, 0x0ull);
    {   /* 008871a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008871aau, 5u, 0x1d8c35e8ull, 0x0ull);
    {   /* 008871aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8871afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008871afu);
L_008871af: ;
    s3_instruction(c, 0x008871afu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008871af MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008871b2u, 1u, 0x56ull, 0x0ull);
    {   /* 008871b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008871b3u, 1u, 0x51ull, 0x0ull);
    {   /* 008871b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008871b4u, 5u, 0x5b805ull, 0x0ull);
    {   /* 008871b4 ADD EAX,0x5b8 */
        uint32_t a_ = c->r[0], b_ = 0x5b8u;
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
    s3_instruction(c, 0x008871b9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008871b9 MOV ECX,ESP */
    s3_instruction(c, 0x008871bbu, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 008871bb MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x008871beu, 1u, 0x50ull, 0x0ull);
    {   /* 008871be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008871bfu, 5u, 0xffba12b9e8ull, 0x0ull);
    {   /* 008871bf CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x8871c4u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x008871c4u);
    s3_instruction(c, 0x008871c4u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 008871c4 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008871c7u, 1u, 0x50ull, 0x0ull);
    {   /* 008871c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008871c8u, 5u, 0x101b26e8ull, 0x0ull);
    {   /* 008871c8 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8871cdu);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x008871cdu);
    s3_instruction(c, 0x008871cdu, 3u, 0xcc483ull, 0x0ull);
    {   /* 008871cd ADD ESP,0xc */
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
    s3_instruction(c, 0x008871d0u, 6u, 0xfffffe58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe58u);  /* 008871d0 LEA EAX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x008871d6u, 1u, 0x50ull, 0x0ull);
    {   /* 008871d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008871d7u, 2u, 0xd7ffull, 0x0ull);
    {   /* 008871d7 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8871d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008871d9u);
    s3_instruction(c, 0x008871d9u, 6u, 0xfffffe58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe58u);  /* 008871d9 LEA EAX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x008871dfu, 1u, 0x53ull, 0x0ull);
    {   /* 008871df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008871e0u, 1u, 0x50ull, 0x0ull);
    {   /* 008871e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008871e1u, 5u, 0xffb7b9a6e8ull, 0x0ull);
    {   /* 008871e1 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8871e6u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008871e6u);
    s3_instruction(c, 0x008871e6u, 2u, 0xc085ull, 0x0ull);
    {   /* 008871e6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008871e8u, 1u, 0x59ull, 0x0ull);
    {   /* 008871e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008871e9u, 1u, 0x59ull, 0x0ull);
    {   /* 008871e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008871eau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008871f2; }  /* 008871ea JGE 0x8871f2 */
    s3_instruction(c, 0x008871ecu, 1u, 0x50ull, 0x0ull);
    {   /* 008871ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008871edu, 5u, 0x1d8bf2e8ull, 0x0ull);
    {   /* 008871ed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8871f2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008871f2u);
L_008871f2: ;
    s3_instruction(c, 0x008871f2u, 6u, 0xfffffd98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd98u);  /* 008871f2 LEA EAX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x008871f8u, 1u, 0x50ull, 0x0ull);
    {   /* 008871f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008871f9u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 008871f9 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x008871fdu, 2u, 0xd7ffull, 0x0ull);
    {   /* 008871fd CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8871ffu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008871ffu);
    s3_instruction(c, 0x008871ffu, 6u, 0xfffffd98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd98u);  /* 008871ff LEA EAX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x00887205u, 1u, 0x53ull, 0x0ull);
    {   /* 00887205 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887206u, 1u, 0x50ull, 0x0ull);
    {   /* 00887206 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887207u, 5u, 0xffb7b980e8ull, 0x0ull);
    {   /* 00887207 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x88720cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0088720cu);
    s3_instruction(c, 0x0088720cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088720c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088720eu, 1u, 0x59ull, 0x0ull);
    {   /* 0088720e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088720fu, 1u, 0x59ull, 0x0ull);
    {   /* 0088720f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887210u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00887218; }  /* 00887210 JGE 0x887218 */
    s3_instruction(c, 0x00887212u, 1u, 0x50ull, 0x0ull);
    {   /* 00887212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887213u, 5u, 0x1d8bcce8ull, 0x0ull);
    {   /* 00887213 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x887218u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00887218u);
L_00887218: ;
    s3_instruction(c, 0x00887218u, 6u, 0xfffffe58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe58u);  /* 00887218 LEA EAX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x0088721eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088721e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088721fu, 6u, 0xfffffd98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd98u);  /* 0088721f LEA EAX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x00887225u, 1u, 0x50ull, 0x0ull);
    {   /* 00887225 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887226u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00887226 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00887229u, 6u, 0x5b8888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x5b8u);  /* 00887229 LEA ECX,dword ptr [EAX + 0x5b8] */
    s3_instruction(c, 0x0088722fu, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 0088722f MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x00887233u, 3u, 0xd04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 00887233 MOV dword ptr [EBP + -0x30],ECX */
    s3_instruction(c, 0x00887236u, 5u, 0xffba126ae8ull, 0x0ull);
    {   /* 00887236 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x88723bu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0088723bu);
    s3_instruction(c, 0x0088723bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088723b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088723cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0088723c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0088723fu, 5u, 0xffba0fe2e8ull, 0x0ull);
    {   /* 0088723f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x887244u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00887244u);
    s3_instruction(c, 0x00887244u, 1u, 0x51ull, 0x0ull);
    {   /* 00887244 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887245u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00887245 MOV ECX,ESP */
    s3_instruction(c, 0x00887247u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 00887247 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x0088724au, 1u, 0x50ull, 0x0ull);
    {   /* 0088724a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088724bu, 5u, 0xffb9e88de8ull, 0x0ull);
    {   /* 0088724b CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x887250u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00887250u);
    s3_instruction(c, 0x00887250u, 3u, 0x875ffull, 0x0ull);
    {   /* 00887250 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887253u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00887253 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00887256u, 2u, 0xa6aull, 0x0ull);
    {   /* 00887256 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887258u, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 00887258 MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x0088725cu, 5u, 0xffb8d315e8ull, 0x0ull);
    {   /* 0088725c CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x887261u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00887261u);
    s3_instruction(c, 0x00887261u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00887261 MOV ECX,EAX */
    s3_instruction(c, 0x00887263u, 5u, 0xffba0545e8ull, 0x0ull);
    {   /* 00887263 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x887268u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00887268u);
    s3_instruction(c, 0x00887268u, 6u, 0xfffffd98858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd98u);  /* 00887268 LEA EAX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x0088726eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088726e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088726fu, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 0088726f MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x00887273u, 5u, 0xffb7b6a5e8ull, 0x0ull);
    {   /* 00887273 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x887278u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00887278u);
    s3_instruction(c, 0x00887278u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887278 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088727au, 1u, 0x59ull, 0x0ull);
    {   /* 0088727a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088727bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00887283; }  /* 0088727b JGE 0x887283 */
    s3_instruction(c, 0x0088727du, 1u, 0x50ull, 0x0ull);
    {   /* 0088727d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088727eu, 5u, 0x1d8b61e8ull, 0x0ull);
    {   /* 0088727e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x887283u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00887283u);
L_00887283: ;
    s3_instruction(c, 0x00887283u, 6u, 0xfffffe58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe58u);  /* 00887283 LEA EAX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00887289u, 1u, 0x50ull, 0x0ull);
    {   /* 00887289 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088728au, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 0088728a MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x0088728eu, 5u, 0xffb7b68ae8ull, 0x0ull);
    {   /* 0088728e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x887293u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00887293u);
    s3_instruction(c, 0x00887293u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887293 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887295u, 1u, 0x59ull, 0x0ull);
    {   /* 00887295 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887296u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088729e; }  /* 00887296 JGE 0x88729e */
    s3_instruction(c, 0x00887298u, 1u, 0x50ull, 0x0ull);
    {   /* 00887298 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887299u, 5u, 0x1d8b46e8ull, 0x0ull);
    {   /* 00887299 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88729eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088729eu);
L_0088729e: ;
    s3_instruction(c, 0x0088729eu, 6u, 0xfffffd78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd78u);  /* 0088729e LEA EAX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x008872a4u, 1u, 0x50ull, 0x0ull);
    {   /* 008872a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008872a5u, 2u, 0xd7ffull, 0x0ull);
    {   /* 008872a5 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8872a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008872a7u);
    s3_instruction(c, 0x008872a7u, 6u, 0xfffffd78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd78u);  /* 008872a7 LEA EAX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x008872adu, 1u, 0x53ull, 0x0ull);
    {   /* 008872ad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008872aeu, 1u, 0x50ull, 0x0ull);
    {   /* 008872ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008872afu, 5u, 0xffb7b8d8e8ull, 0x0ull);
    {   /* 008872af CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8872b4u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008872b4u);
    s3_instruction(c, 0x008872b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008872b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008872b6u, 1u, 0x59ull, 0x0ull);
    {   /* 008872b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008872b7u, 1u, 0x59ull, 0x0ull);
    {   /* 008872b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008872b8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008872c0; }  /* 008872b8 JGE 0x8872c0 */
    s3_instruction(c, 0x008872bau, 1u, 0x50ull, 0x0ull);
    {   /* 008872ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008872bbu, 5u, 0x1d8b24e8ull, 0x0ull);
    {   /* 008872bb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8872c0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008872c0u);
L_008872c0: ;
    s3_instruction(c, 0x008872c0u, 6u, 0xfffffd78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd78u);  /* 008872c0 LEA EAX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x008872c6u, 1u, 0x50ull, 0x0ull);
    {   /* 008872c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008872c7u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 008872c7 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008872cau, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008872ca MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008872ceu, 5u, 0xffba0f53e8ull, 0x0ull);
    {   /* 008872ce CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8872d3u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008872d3u);
    s3_instruction(c, 0x008872d3u, 1u, 0x51ull, 0x0ull);
    {   /* 008872d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008872d4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008872d4 MOV ECX,ESP */
    s3_instruction(c, 0x008872d6u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 008872d6 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x008872d9u, 1u, 0x50ull, 0x0ull);
    {   /* 008872d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008872dau, 5u, 0xffb9e7fee8ull, 0x0ull);
    {   /* 008872da CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8872dfu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008872dfu);
    s3_instruction(c, 0x008872dfu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 008872df MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008872e2u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008872e2 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008872e6u, 5u, 0xffba11bde8ull, 0x0ull);
    {   /* 008872e6 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8872ebu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008872ebu);
    s3_instruction(c, 0x008872ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008872eb MOV ECX,EAX */
    s3_instruction(c, 0x008872edu, 5u, 0xffba053ce8ull, 0x0ull);
    {   /* 008872ed CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x8872f2u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x008872f2u);
    s3_instruction(c, 0x008872f2u, 3u, 0x14708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x14u);  /* 008872f2 LEA ESI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x008872f5u, 6u, 0xfffffd78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd78u);  /* 008872f5 LEA EAX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x008872fbu, 1u, 0x50ull, 0x0ull);
    {   /* 008872fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008872fcu, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 008872fc MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x00887300u, 5u, 0xffb7b618e8ull, 0x0ull);
    {   /* 00887300 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x887305u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00887305u);
    s3_instruction(c, 0x00887305u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887305 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887307u, 1u, 0x59ull, 0x0ull);
    {   /* 00887307 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887308u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00887310; }  /* 00887308 JGE 0x887310 */
    s3_instruction(c, 0x0088730au, 1u, 0x50ull, 0x0ull);
    {   /* 0088730a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088730bu, 5u, 0x1d8ad4e8ull, 0x0ull);
    {   /* 0088730b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x887310u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00887310u);
L_00887310: ;
    s3_instruction(c, 0x00887310u, 6u, 0xfffffe28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe28u);  /* 00887310 LEA EAX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00887316u, 1u, 0x50ull, 0x0ull);
    {   /* 00887316 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887317u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00887317 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x887319u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00887319u);
    s3_instruction(c, 0x00887319u, 6u, 0xfffffe28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe28u);  /* 00887319 LEA EAX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x0088731fu, 1u, 0x53ull, 0x0ull);
    {   /* 0088731f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887320u, 1u, 0x50ull, 0x0ull);
    {   /* 00887320 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887321u, 5u, 0xffb7b866e8ull, 0x0ull);
    {   /* 00887321 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x887326u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00887326u);
    s3_instruction(c, 0x00887326u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887326 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887328u, 1u, 0x59ull, 0x0ull);
    {   /* 00887328 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887329u, 1u, 0x59ull, 0x0ull);
    {   /* 00887329 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088732au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00887332; }  /* 0088732a JGE 0x887332 */
    s3_instruction(c, 0x0088732cu, 1u, 0x50ull, 0x0ull);
    {   /* 0088732c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088732du, 5u, 0x1d8ab2e8ull, 0x0ull);
    {   /* 0088732d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x887332u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00887332u);
L_00887332: ;
    s3_instruction(c, 0x00887332u, 6u, 0xfffffda8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffda8u);  /* 00887332 LEA EAX,dword ptr [EBP + -0x258] */
    s3_instruction(c, 0x00887338u, 1u, 0x50ull, 0x0ull);
    {   /* 00887338 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887339u, 4u, 0x4efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4eu));  /* 00887339 MOV byte ptr [EBP + -0x4],0x4e */
    s3_instruction(c, 0x0088733du, 2u, 0xd7ffull, 0x0ull);
    {   /* 0088733d CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x88733fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088733fu);
    s3_instruction(c, 0x0088733fu, 6u, 0xfffffda8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffda8u);  /* 0088733f LEA EAX,dword ptr [EBP + -0x258] */
    s3_instruction(c, 0x00887345u, 1u, 0x53ull, 0x0ull);
    {   /* 00887345 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887346u, 1u, 0x50ull, 0x0ull);
    {   /* 00887346 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887347u, 5u, 0xffb7b840e8ull, 0x0ull);
    {   /* 00887347 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x88734cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0088734cu);
    s3_instruction(c, 0x0088734cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088734c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088734eu, 1u, 0x59ull, 0x0ull);
    {   /* 0088734e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088734fu, 1u, 0x59ull, 0x0ull);
    {   /* 0088734f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887350u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00887358; }  /* 00887350 JGE 0x887358 */
    s3_instruction(c, 0x00887352u, 1u, 0x50ull, 0x0ull);
    {   /* 00887352 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887353u, 5u, 0x1d8a8ce8ull, 0x0ull);
    {   /* 00887353 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x887358u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00887358u);
L_00887358: ;
    s3_instruction(c, 0x00887358u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00887358 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0088735bu, 2u, 0xc985ull, 0x0ull);
    {   /* 0088735b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088735du, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 0088735d MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x00887361u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00887366; }  /* 00887361 JNE 0x887366 */
    s3_instruction(c, 0x00887363u, 2u, 0x16aull, 0x0ull);
    {   /* 00887363 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887365u, 1u, 0x59ull, 0x0ull);
    {   /* 00887365 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00887366: ;
    s3_instruction(c, 0x00887366u, 6u, 0xfffffe28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe28u);  /* 00887366 LEA EAX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x0088736cu, 1u, 0x50ull, 0x0ull);
    {   /* 0088736c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088736du, 6u, 0xfffffda8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffda8u);  /* 0088736d LEA EAX,dword ptr [EBP + -0x258] */
    s3_instruction(c, 0x00887373u, 1u, 0x50ull, 0x0ull);
    {   /* 00887373 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887374u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00887374 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00887377u, 3u, 0x64c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x64u);  /* 00887377 IMUL EAX,EAX,0x64 */
    s3_instruction(c, 0x0088737au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0088737a CDQ */
    s3_instruction(c, 0x0088737bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x88737bu);  /* 0088737b IDIV ECX */
    s3_instruction(c, 0x0088737du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0088737d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00887380u, 1u, 0x50ull, 0x0ull);
    {   /* 00887380 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887381u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 00887381 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00887387u, 1u, 0x50ull, 0x0ull);
    {   /* 00887387 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887388u, 5u, 0x745e8ull, 0x0ull);
    {   /* 00887388 CALL 0x887ad2 */
        c->r[4] -= 4; wr32(c->r[4], 0x88738du);
        CALL_FN(00887ad2);
    }
    s3_verify_return(c, 0x0088738du);
    s3_instruction(c, 0x0088738du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088738d MOV ECX,EAX */
    s3_instruction(c, 0x0088738fu, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 0088738f MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x00887393u, 5u, 0xffba110de8ull, 0x0ull);
    {   /* 00887393 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x887398u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00887398u);
    s3_instruction(c, 0x00887398u, 1u, 0x50ull, 0x0ull);
    {   /* 00887398 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887399u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00887399 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0088739cu, 5u, 0xffba0e85e8ull, 0x0ull);
    {   /* 0088739c CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8873a1u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008873a1u);
    s3_instruction(c, 0x008873a1u, 1u, 0x51ull, 0x0ull);
    {   /* 008873a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008873a2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008873a2 MOV ECX,ESP */
    s3_instruction(c, 0x008873a4u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 008873a4 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x008873a7u, 1u, 0x50ull, 0x0ull);
    {   /* 008873a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008873a8u, 5u, 0xffb9e730e8ull, 0x0ull);
    {   /* 008873a8 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8873adu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008873adu);
    s3_instruction(c, 0x008873adu, 3u, 0x875ffull, 0x0ull);
    {   /* 008873ad PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008873b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008873b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008873b3u, 1u, 0x56ull, 0x0ull);
    {   /* 008873b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008873b4u, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 008873b4 MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x008873b8u, 5u, 0xffb8d1b9e8ull, 0x0ull);
    {   /* 008873b8 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8873bdu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008873bdu);
    s3_instruction(c, 0x008873bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008873bd MOV ECX,EAX */
    s3_instruction(c, 0x008873bfu, 5u, 0xffba03e9e8ull, 0x0ull);
    {   /* 008873bf CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8873c4u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008873c4u);
    s3_instruction(c, 0x008873c4u, 6u, 0xffffff68858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff68u));  /* 008873c4 MOV EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x008873cau, 2u, 0xc085ull, 0x0ull);
    {   /* 008873ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008873ccu, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 008873cc MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x008873d0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008873d8; }  /* 008873d0 JE 0x8873d8 */
    s3_instruction(c, 0x008873d2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008873d2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008873d4u, 1u, 0x50ull, 0x0ull);
    {   /* 008873d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008873d5u, 3u, 0x851ffull, 0x0ull);
    {   /* 008873d5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8873d8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008873d8u);
L_008873d8: ;
    s3_instruction(c, 0x008873d8u, 6u, 0xfffffda8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffda8u);  /* 008873d8 LEA EAX,dword ptr [EBP + -0x258] */
    s3_instruction(c, 0x008873deu, 1u, 0x50ull, 0x0ull);
    {   /* 008873de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008873dfu, 4u, 0x4efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4eu));  /* 008873df MOV byte ptr [EBP + -0x4],0x4e */
    s3_instruction(c, 0x008873e3u, 5u, 0xffb7b535e8ull, 0x0ull);
    {   /* 008873e3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8873e8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008873e8u);
    s3_instruction(c, 0x008873e8u, 2u, 0xc085ull, 0x0ull);
    {   /* 008873e8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008873eau, 1u, 0x59ull, 0x0ull);
    {   /* 008873ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008873ebu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008873f3; }  /* 008873eb JGE 0x8873f3 */
    s3_instruction(c, 0x008873edu, 1u, 0x50ull, 0x0ull);
    {   /* 008873ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008873eeu, 5u, 0x1d89f1e8ull, 0x0ull);
    {   /* 008873ee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8873f3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008873f3u);
L_008873f3: ;
    s3_instruction(c, 0x008873f3u, 6u, 0xfffffe28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe28u);  /* 008873f3 LEA EAX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x008873f9u, 1u, 0x50ull, 0x0ull);
    {   /* 008873f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008873fau, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 008873fa MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x008873feu, 5u, 0xffb7b51ae8ull, 0x0ull);
    {   /* 008873fe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x887403u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00887403u);
    s3_instruction(c, 0x00887403u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887403 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887405u, 1u, 0x59ull, 0x0ull);
    {   /* 00887405 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887406u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088740e; }  /* 00887406 JGE 0x88740e */
    s3_instruction(c, 0x00887408u, 1u, 0x50ull, 0x0ull);
    {   /* 00887408 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887409u, 5u, 0x1d89d6e8ull, 0x0ull);
    {   /* 00887409 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88740eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088740eu);
L_0088740e: ;
    s3_instruction(c, 0x0088740eu, 6u, 0xfffffdc8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdc8u);  /* 0088740e LEA EAX,dword ptr [EBP + -0x238] */
    s3_instruction(c, 0x00887414u, 1u, 0x50ull, 0x0ull);
    {   /* 00887414 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887415u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00887415 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x887417u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00887417u);
    s3_instruction(c, 0x00887417u, 6u, 0xfffffdc8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdc8u);  /* 00887417 LEA EAX,dword ptr [EBP + -0x238] */
    s3_instruction(c, 0x0088741du, 1u, 0x53ull, 0x0ull);
    {   /* 0088741d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088741eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088741e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088741fu, 5u, 0xffb7b768e8ull, 0x0ull);
    {   /* 0088741f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x887424u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00887424u);
    s3_instruction(c, 0x00887424u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887424 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887426u, 1u, 0x59ull, 0x0ull);
    {   /* 00887426 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887427u, 1u, 0x59ull, 0x0ull);
    {   /* 00887427 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887428u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00887430; }  /* 00887428 JGE 0x887430 */
    s3_instruction(c, 0x0088742au, 1u, 0x50ull, 0x0ull);
    {   /* 0088742a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088742bu, 5u, 0x1d89b4e8ull, 0x0ull);
    {   /* 0088742b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x887430u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00887430u);
L_00887430: ;
    s3_instruction(c, 0x00887430u, 6u, 0xfffffdc8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdc8u);  /* 00887430 LEA EAX,dword ptr [EBP + -0x238] */
    s3_instruction(c, 0x00887436u, 1u, 0x50ull, 0x0ull);
    {   /* 00887436 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887437u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00887437 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0088743au, 4u, 0x52fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x52u));  /* 0088743a MOV byte ptr [EBP + -0x4],0x52 */
    s3_instruction(c, 0x0088743eu, 5u, 0xffba0de3e8ull, 0x0ull);
    {   /* 0088743e CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x887443u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00887443u);
    s3_instruction(c, 0x00887443u, 1u, 0x51ull, 0x0ull);
    {   /* 00887443 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887444u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00887444 MOV ECX,ESP */
    s3_instruction(c, 0x00887446u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 00887446 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x00887449u, 1u, 0x50ull, 0x0ull);
    {   /* 00887449 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088744au, 5u, 0xffb9e68ee8ull, 0x0ull);
    {   /* 0088744a CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x88744fu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0088744fu);
    s3_instruction(c, 0x0088744fu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 0088744f MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00887452u, 4u, 0x52fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x52u));  /* 00887452 MOV byte ptr [EBP + -0x4],0x52 */
    s3_instruction(c, 0x00887456u, 5u, 0xffba104de8ull, 0x0ull);
    {   /* 00887456 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x88745bu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0088745bu);
    s3_instruction(c, 0x0088745bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088745b MOV ECX,EAX */
    s3_instruction(c, 0x0088745du, 5u, 0xffba03cce8ull, 0x0ull);
    {   /* 0088745d CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x887462u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00887462u);
    s3_instruction(c, 0x00887462u, 2u, 0xf003ull, 0x0ull);
    {   /* 00887462 ADD ESI,EAX */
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
    s3_instruction(c, 0x00887464u, 6u, 0xfffffdc8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdc8u);  /* 00887464 LEA EAX,dword ptr [EBP + -0x238] */
    s3_instruction(c, 0x0088746au, 1u, 0x50ull, 0x0ull);
    {   /* 0088746a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088746bu, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 0088746b MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x0088746fu, 5u, 0xffb7b4a9e8ull, 0x0ull);
    {   /* 0088746f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x887474u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00887474u);
    s3_instruction(c, 0x00887474u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887474 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887476u, 1u, 0x59ull, 0x0ull);
    {   /* 00887476 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887477u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088747f; }  /* 00887477 JGE 0x88747f */
    s3_instruction(c, 0x00887479u, 1u, 0x50ull, 0x0ull);
    {   /* 00887479 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088747au, 5u, 0x1d8965e8ull, 0x0ull);
    {   /* 0088747a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88747fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088747fu);
L_0088747f: ;
    s3_instruction(c, 0x0088747fu, 6u, 0xfffffd88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd88u);  /* 0088747f LEA EAX,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x00887485u, 1u, 0x50ull, 0x0ull);
    {   /* 00887485 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887486u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00887486 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x887488u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00887488u);
    s3_instruction(c, 0x00887488u, 6u, 0xfffffd88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd88u);  /* 00887488 LEA EAX,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x0088748eu, 1u, 0x53ull, 0x0ull);
    {   /* 0088748e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088748fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088748f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887490u, 5u, 0xffb7b6f7e8ull, 0x0ull);
    {   /* 00887490 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x887495u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00887495u);
    s3_instruction(c, 0x00887495u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887495 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887497u, 1u, 0x59ull, 0x0ull);
    {   /* 00887497 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887498u, 1u, 0x59ull, 0x0ull);
    {   /* 00887498 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887499u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008874a1; }  /* 00887499 JGE 0x8874a1 */
    s3_instruction(c, 0x0088749bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088749b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088749cu, 5u, 0x1d8943e8ull, 0x0ull);
    {   /* 0088749c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8874a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008874a1u);
L_008874a1: ;
    s3_instruction(c, 0x008874a1u, 6u, 0xfffffe08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe08u);  /* 008874a1 LEA EAX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x008874a7u, 1u, 0x50ull, 0x0ull);
    {   /* 008874a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008874a8u, 4u, 0x54fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x54u));  /* 008874a8 MOV byte ptr [EBP + -0x4],0x54 */
    s3_instruction(c, 0x008874acu, 2u, 0xd7ffull, 0x0ull);
    {   /* 008874ac CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8874aeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008874aeu);
    s3_instruction(c, 0x008874aeu, 6u, 0xfffffe08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe08u);  /* 008874ae LEA EAX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x008874b4u, 1u, 0x53ull, 0x0ull);
    {   /* 008874b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008874b5u, 1u, 0x50ull, 0x0ull);
    {   /* 008874b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008874b6u, 5u, 0xffb7b6d1e8ull, 0x0ull);
    {   /* 008874b6 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8874bbu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008874bbu);
    s3_instruction(c, 0x008874bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 008874bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008874bdu, 1u, 0x59ull, 0x0ull);
    {   /* 008874bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008874beu, 1u, 0x59ull, 0x0ull);
    {   /* 008874be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008874bfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008874c7; }  /* 008874bf JGE 0x8874c7 */
    s3_instruction(c, 0x008874c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008874c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008874c2u, 5u, 0x1d891de8ull, 0x0ull);
    {   /* 008874c2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8874c7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008874c7u);
L_008874c7: ;
    s3_instruction(c, 0x008874c7u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 008874c7 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008874cau, 6u, 0xfffffd88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd88u);  /* 008874ca LEA EAX,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x008874d0u, 1u, 0x50ull, 0x0ull);
    {   /* 008874d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008874d1u, 6u, 0xfffffe08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe08u);  /* 008874d1 LEA EAX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x008874d7u, 1u, 0x50ull, 0x0ull);
    {   /* 008874d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008874d8u, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 008874d8 MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x008874dcu, 5u, 0xffba0fc4e8ull, 0x0ull);
    {   /* 008874dc CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8874e1u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008874e1u);
    s3_instruction(c, 0x008874e1u, 1u, 0x50ull, 0x0ull);
    {   /* 008874e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008874e2u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 008874e2 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008874e5u, 5u, 0xffba0d3ce8ull, 0x0ull);
    {   /* 008874e5 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8874eau);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008874eau);
    s3_instruction(c, 0x008874eau, 1u, 0x51ull, 0x0ull);
    {   /* 008874ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008874ebu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008874eb MOV ECX,ESP */
    s3_instruction(c, 0x008874edu, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 008874ed MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x008874f0u, 1u, 0x50ull, 0x0ull);
    {   /* 008874f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008874f1u, 5u, 0xffb9e5e7e8ull, 0x0ull);
    {   /* 008874f1 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8874f6u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008874f6u);
    s3_instruction(c, 0x008874f6u, 3u, 0x875ffull, 0x0ull);
    {   /* 008874f6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008874f9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008874f9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008874fcu, 1u, 0x56ull, 0x0ull);
    {   /* 008874fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008874fdu, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 008874fd MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x00887501u, 5u, 0xffb8d070e8ull, 0x0ull);
    {   /* 00887501 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x887506u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00887506u);
    s3_instruction(c, 0x00887506u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00887506 MOV ECX,EAX */
    s3_instruction(c, 0x00887508u, 5u, 0xffba02a0e8ull, 0x0ull);
    {   /* 00887508 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x88750du);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0088750du);
    s3_instruction(c, 0x0088750du, 6u, 0xfffffe08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe08u);  /* 0088750d LEA EAX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x00887513u, 1u, 0x50ull, 0x0ull);
    {   /* 00887513 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887514u, 4u, 0x54fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x54u));  /* 00887514 MOV byte ptr [EBP + -0x4],0x54 */
    s3_instruction(c, 0x00887518u, 5u, 0xffb7b400e8ull, 0x0ull);
    {   /* 00887518 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88751du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088751du);
    s3_instruction(c, 0x0088751du, 2u, 0xc085ull, 0x0ull);
    {   /* 0088751d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088751fu, 1u, 0x59ull, 0x0ull);
    {   /* 0088751f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887520u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00887528; }  /* 00887520 JGE 0x887528 */
    s3_instruction(c, 0x00887522u, 1u, 0x50ull, 0x0ull);
    {   /* 00887522 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887523u, 5u, 0x1d88bce8ull, 0x0ull);
    {   /* 00887523 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x887528u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00887528u);
L_00887528: ;
    s3_instruction(c, 0x00887528u, 6u, 0xfffffd88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffd88u);  /* 00887528 LEA EAX,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x0088752eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088752e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088752fu, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 0088752f MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x00887533u, 5u, 0xffb7b3e5e8ull, 0x0ull);
    {   /* 00887533 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x887538u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00887538u);
    s3_instruction(c, 0x00887538u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887538 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088753au, 1u, 0x59ull, 0x0ull);
    {   /* 0088753a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088753bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00887543; }  /* 0088753b JGE 0x887543 */
    s3_instruction(c, 0x0088753du, 1u, 0x50ull, 0x0ull);
    {   /* 0088753d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088753eu, 5u, 0x1d88a1e8ull, 0x0ull);
    {   /* 0088753e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x887543u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00887543u);
L_00887543: ;
    s3_instruction(c, 0x00887543u, 4u, 0x12084583ull, 0x0ull);
    {   /* 00887543 ADD dword ptr [EBP + 0x8],0x12 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x12u;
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
    s3_instruction(c, 0x00887547u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00887547 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0088754au, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 0088754a MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x0088754eu, 5u, 0xffb7ed8ce8ull, 0x0ull);
    {   /* 0088754e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x887553u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00887553u);
    s3_instruction(c, 0x00887553u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00887553 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00887556u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 00887556 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x0088755au, 5u, 0xffb7ed80e8ull, 0x0ull);
    {   /* 0088755a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x88755fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0088755fu);
    s3_instruction(c, 0x0088755fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0088755f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00887562u, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 00887562 MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x00887566u, 5u, 0xffb7ed74e8ull, 0x0ull);
    {   /* 00887566 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x88756bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0088756bu);
    s3_instruction(c, 0x0088756bu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0088756b LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0088756eu, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 0088756e MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x00887572u, 5u, 0xffb7ed68e8ull, 0x0ull);
    {   /* 00887572 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x887577u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00887577u);
    s3_instruction(c, 0x00887577u, 3u, 0x98458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff98u));  /* 00887577 MOV EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0088757au, 2u, 0xc085ull, 0x0ull);
    {   /* 0088757a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088757cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0088757c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00887580u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887588; }  /* 00887580 JE 0x887588 */
    s3_instruction(c, 0x00887582u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00887582 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00887584u, 1u, 0x50ull, 0x0ull);
    {   /* 00887584 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887585u, 3u, 0x851ffull, 0x0ull);
    {   /* 00887585 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x887588u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00887588u);
L_00887588: ;
    s3_instruction(c, 0x00887588u, 3u, 0xd445ffull, 0x0ull);
    {   /* 00887588 INC dword ptr [EBP + -0x2c] */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x0088758bu, 4u, 0x8d84583ull, 0x0ull);
    {   /* 0088758b ADD dword ptr [EBP + -0x28],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    s3_instruction(c, 0x0088758fu, 4u, 0x3e04583ull, 0x0ull);
    {   /* 0088758f ADD dword ptr [EBP + -0x20],0x3 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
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
    s3_instruction(c, 0x00887593u, 3u, 0xc4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc4u));  /* 00887593 MOV ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00887596u, 5u, 0xfffff892e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00886e2d;  /* 00887596 JMP 0x886e2d */
L_0088759b: ;
    s3_instruction(c, 0x0088759bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0088759b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0088759eu, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 0088759e MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x008875a2u, 5u, 0xffb7ed38e8ull, 0x0ull);
    {   /* 008875a2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8875a7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008875a7u);
    s3_instruction(c, 0x008875a7u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 008875a7 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008875aau, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 008875aa MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x008875aeu, 5u, 0xffb7ed2ce8ull, 0x0ull);
    {   /* 008875ae CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8875b3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008875b3u);
    s3_instruction(c, 0x008875b3u, 3u, 0x98458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff98u));  /* 008875b3 MOV EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x008875b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 008875b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008875b8u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008875b8 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008875bcu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008875cc; }  /* 008875bc JE 0x8875cc */
    s3_instruction(c, 0x008875beu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008875be MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008875c0u, 1u, 0x50ull, 0x0ull);
    {   /* 008875c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008875c1u, 3u, 0x851ffull, 0x0ull);
    {   /* 008875c1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8875c4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008875c4u);
    s3_instruction(c, 0x008875c4u, 2u, 0x6ebull, 0x0ull);
    goto L_008875cc;  /* 008875c4 JMP 0x8875cc */
L_008875c6: ;
    s3_instruction(c, 0x008875c6u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 008875c6 MOV EDI,dword ptr [0xaf0268] */
L_008875cc: ;
    s3_instruction(c, 0x008875ccu, 4u, 0x347e83ull, 0x0ull);
    {   /* 008875cc CMP dword ptr [ESI + 0x34],0x0 */
        uint32_t ad_ = (c->r[6] + 0x34u);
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
    s3_instruction(c, 0x008875d0u, 6u, 0x2b6860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0088788c; }  /* 008875d0 JBE 0x88788c */
    s3_instruction(c, 0x008875d6u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 008875d6 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008875dcu, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 008875dc LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x008875e2u, 1u, 0x50ull, 0x0ull);
    {   /* 008875e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008875e3u, 5u, 0xffb9e723e8ull, 0x0ull);
    {   /* 008875e3 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x8875e8u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x008875e8u);
    s3_instruction(c, 0x008875e8u, 7u, 0xffffff44bd83ull, 0x0ull);
    {   /* 008875e8 CMP dword ptr [EBP + -0xbc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff44u);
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
    s3_instruction(c, 0x008875efu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008875ef MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008875f2u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008875f2 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008875f5u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088760b; }  /* 008875f5 JE 0x88760b */
    s3_instruction(c, 0x008875f7u, 2u, 0x6aull, 0x0ull);
    {   /* 008875f7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008875f9u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 008875f9 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x008875ffu, 5u, 0xffba1640e8ull, 0x0ull);
    {   /* 008875ff CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x887604u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00887604u);
    s3_instruction(c, 0x00887604u, 7u, 0xffffff44a583ull, 0x0ull);
    {   /* 00887604 AND dword ptr [EBP + -0xbc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff44u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088760b: ;
    s3_instruction(c, 0x0088760bu, 3u, 0x34468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x34u));  /* 0088760b MOV EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x0088760eu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0088760e MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00887611u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00887611 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00887614u, 6u, 0xadb0ffull, 0x0ull);
    {   /* 00887614 PUSH dword ptr [EAX + 0xad] */
        uint32_t v_ = rd32((c->r[0] + 0xadu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088761au, 5u, 0xa505ull, 0x0ull);
    {   /* 0088761a ADD EAX,0xa5 */
        uint32_t a_ = c->r[0], b_ = 0xa5u;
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
    s3_instruction(c, 0x0088761fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088761f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887620u, 5u, 0xffb8ef3ee8ull, 0x0ull);
    {   /* 00887620 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x887625u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00887625u);
    s3_instruction(c, 0x00887625u, 1u, 0x59ull, 0x0ull);
    {   /* 00887625 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887626u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00887626 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00887629u, 1u, 0x59ull, 0x0ull);
    {   /* 00887629 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088762au, 6u, 0xfffffe48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe48u);  /* 0088762a LEA EAX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00887630u, 1u, 0x50ull, 0x0ull);
    {   /* 00887630 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887631u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00887631 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x887633u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00887633u);
    s3_instruction(c, 0x00887633u, 6u, 0xfffffe48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe48u);  /* 00887633 LEA EAX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00887639u, 1u, 0x53ull, 0x0ull);
    {   /* 00887639 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088763au, 1u, 0x50ull, 0x0ull);
    {   /* 0088763a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088763bu, 5u, 0xffb7b54ce8ull, 0x0ull);
    {   /* 0088763b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x887640u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00887640u);
    s3_instruction(c, 0x00887640u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887640 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887642u, 1u, 0x59ull, 0x0ull);
    {   /* 00887642 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887643u, 1u, 0x59ull, 0x0ull);
    {   /* 00887643 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887644u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088764c; }  /* 00887644 JGE 0x88764c */
    s3_instruction(c, 0x00887646u, 1u, 0x50ull, 0x0ull);
    {   /* 00887646 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887647u, 5u, 0x1d8798e8ull, 0x0ull);
    {   /* 00887647 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88764cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088764cu);
L_0088764c: ;
    s3_instruction(c, 0x0088764cu, 6u, 0xfffffde8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffde8u);  /* 0088764c LEA EAX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x00887652u, 1u, 0x50ull, 0x0ull);
    {   /* 00887652 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887653u, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 00887653 MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x00887657u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00887657 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x887659u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00887659u);
    s3_instruction(c, 0x00887659u, 6u, 0xfffffde8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffde8u);  /* 00887659 LEA EAX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x0088765fu, 1u, 0x53ull, 0x0ull);
    {   /* 0088765f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887660u, 1u, 0x50ull, 0x0ull);
    {   /* 00887660 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887661u, 5u, 0xffb7b526e8ull, 0x0ull);
    {   /* 00887661 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x887666u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00887666u);
    s3_instruction(c, 0x00887666u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887666 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887668u, 1u, 0x59ull, 0x0ull);
    {   /* 00887668 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887669u, 1u, 0x59ull, 0x0ull);
    {   /* 00887669 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088766au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00887672; }  /* 0088766a JGE 0x887672 */
    s3_instruction(c, 0x0088766cu, 1u, 0x50ull, 0x0ull);
    {   /* 0088766c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088766du, 5u, 0x1d8772e8ull, 0x0ull);
    {   /* 0088766d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x887672u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00887672u);
L_00887672: ;
    s3_instruction(c, 0x00887672u, 6u, 0xfffffe48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe48u);  /* 00887672 LEA EAX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00887678u, 1u, 0x50ull, 0x0ull);
    {   /* 00887678 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887679u, 6u, 0xfffffde8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffde8u);  /* 00887679 LEA EAX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x0088767fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088767f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887680u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00887680 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00887683u, 6u, 0x5b8888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x5b8u);  /* 00887683 LEA ECX,dword ptr [EAX + 0x5b8] */
    s3_instruction(c, 0x00887689u, 4u, 0x58fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x58u));  /* 00887689 MOV byte ptr [EBP + -0x4],0x58 */
    s3_instruction(c, 0x0088768du, 5u, 0xffba0e13e8ull, 0x0ull);
    {   /* 0088768d CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x887692u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00887692u);
    s3_instruction(c, 0x00887692u, 1u, 0x50ull, 0x0ull);
    {   /* 00887692 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887693u, 1u, 0x51ull, 0x0ull);
    {   /* 00887693 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887694u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00887694 MOV EAX,ESP */
    s3_instruction(c, 0x00887696u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 00887696 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x00887699u, 5u, 0x15aebeull, 0x0ull);
    c->r[6] = 0x15aeu;  /* 00887699 MOV ESI,0x15ae */
    s3_instruction(c, 0x0088769eu, 1u, 0x56ull, 0x0ull);
    {   /* 0088769e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088769fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088769f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008876a0u, 5u, 0xfff17160e8ull, 0x0ull);
    {   /* 008876a0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8876a5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008876a5u);
    s3_instruction(c, 0x008876a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008876a5 MOV ECX,EAX */
    s3_instruction(c, 0x008876a7u, 5u, 0xffb7ebe6e8ull, 0x0ull);
    {   /* 008876a7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8876acu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008876acu);
    s3_instruction(c, 0x008876acu, 3u, 0x875ffull, 0x0ull);
    {   /* 008876ac PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008876afu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008876af LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008876b2u, 2u, 0xa6aull, 0x0ull);
    {   /* 008876b2 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008876b4u, 4u, 0x58fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x58u));  /* 008876b4 MOV byte ptr [EBP + -0x4],0x58 */
    s3_instruction(c, 0x008876b8u, 5u, 0xffb8ceb9e8ull, 0x0ull);
    {   /* 008876b8 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8876bdu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008876bdu);
    s3_instruction(c, 0x008876bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008876bd MOV ECX,EAX */
    s3_instruction(c, 0x008876bfu, 5u, 0xffba00e9e8ull, 0x0ull);
    {   /* 008876bf CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8876c4u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008876c4u);
    s3_instruction(c, 0x008876c4u, 6u, 0xfffffde8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffde8u);  /* 008876c4 LEA EAX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x008876cau, 1u, 0x50ull, 0x0ull);
    {   /* 008876ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008876cbu, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 008876cb MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x008876cfu, 5u, 0xffb7b249e8ull, 0x0ull);
    {   /* 008876cf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8876d4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008876d4u);
    s3_instruction(c, 0x008876d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008876d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008876d6u, 1u, 0x59ull, 0x0ull);
    {   /* 008876d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008876d7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008876df; }  /* 008876d7 JGE 0x8876df */
    s3_instruction(c, 0x008876d9u, 1u, 0x50ull, 0x0ull);
    {   /* 008876d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008876dau, 5u, 0x1d8705e8ull, 0x0ull);
    {   /* 008876da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8876dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008876dfu);
L_008876df: ;
    s3_instruction(c, 0x008876dfu, 6u, 0xfffffe48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe48u);  /* 008876df LEA EAX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x008876e5u, 1u, 0x50ull, 0x0ull);
    {   /* 008876e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008876e6u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008876e6 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008876eau, 5u, 0xffb7b22ee8ull, 0x0ull);
    {   /* 008876ea CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8876efu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008876efu);
    s3_instruction(c, 0x008876efu, 2u, 0xc085ull, 0x0ull);
    {   /* 008876ef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008876f1u, 1u, 0x59ull, 0x0ull);
    {   /* 008876f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008876f2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008876fa; }  /* 008876f2 JGE 0x8876fa */
    s3_instruction(c, 0x008876f4u, 1u, 0x50ull, 0x0ull);
    {   /* 008876f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008876f5u, 5u, 0x1d86eae8ull, 0x0ull);
    {   /* 008876f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8876fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008876fau);
L_008876fa: ;
    s3_instruction(c, 0x008876fau, 6u, 0xfffffe38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe38u);  /* 008876fa LEA EAX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00887700u, 1u, 0x50ull, 0x0ull);
    {   /* 00887700 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887701u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00887701 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x887703u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00887703u);
    s3_instruction(c, 0x00887703u, 6u, 0xfffffe38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe38u);  /* 00887703 LEA EAX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00887709u, 1u, 0x53ull, 0x0ull);
    {   /* 00887709 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088770au, 1u, 0x50ull, 0x0ull);
    {   /* 0088770a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088770bu, 5u, 0xffb7b47ce8ull, 0x0ull);
    {   /* 0088770b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x887710u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00887710u);
    s3_instruction(c, 0x00887710u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887710 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887712u, 1u, 0x59ull, 0x0ull);
    {   /* 00887712 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887713u, 1u, 0x59ull, 0x0ull);
    {   /* 00887713 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887714u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088771c; }  /* 00887714 JGE 0x88771c */
    s3_instruction(c, 0x00887716u, 1u, 0x50ull, 0x0ull);
    {   /* 00887716 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887717u, 5u, 0x1d86c8e8ull, 0x0ull);
    {   /* 00887717 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88771cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088771cu);
L_0088771c: ;
    s3_instruction(c, 0x0088771cu, 6u, 0xfffffe38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe38u);  /* 0088771c LEA EAX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00887722u, 1u, 0x50ull, 0x0ull);
    {   /* 00887722 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887723u, 1u, 0x51ull, 0x0ull);
    {   /* 00887723 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887724u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00887724 MOV EAX,ESP */
    s3_instruction(c, 0x00887726u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 00887726 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x00887729u, 1u, 0x56ull, 0x0ull);
    {   /* 00887729 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088772au, 1u, 0x50ull, 0x0ull);
    {   /* 0088772a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088772bu, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 0088772b MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x0088772fu, 5u, 0xfff170d1e8ull, 0x0ull);
    {   /* 0088772f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x887734u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00887734u);
    s3_instruction(c, 0x00887734u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00887734 MOV ECX,EAX */
    s3_instruction(c, 0x00887736u, 5u, 0xffb7eb57e8ull, 0x0ull);
    {   /* 00887736 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x88773bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0088773bu);
    s3_instruction(c, 0x0088773bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0088773b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0088773eu, 6u, 0x5b8888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x5b8u);  /* 0088773e LEA ECX,dword ptr [EAX + 0x5b8] */
    s3_instruction(c, 0x00887744u, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 00887744 MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x00887748u, 5u, 0xffba0d5be8ull, 0x0ull);
    {   /* 00887748 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x88774du);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0088774du);
    s3_instruction(c, 0x0088774du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088774d MOV ECX,EAX */
    s3_instruction(c, 0x0088774fu, 5u, 0xffba00dae8ull, 0x0ull);
    {   /* 0088774f CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x887754u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x00887754u);
    s3_instruction(c, 0x00887754u, 3u, 0x14c083ull, 0x0ull);
    {   /* 00887754 ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x00887757u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00887757 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x0088775au, 6u, 0xfffffe38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe38u);  /* 0088775a LEA EAX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00887760u, 1u, 0x50ull, 0x0ull);
    {   /* 00887760 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887761u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00887761 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00887765u, 5u, 0xffb7b1b3e8ull, 0x0ull);
    {   /* 00887765 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88776au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088776au);
    s3_instruction(c, 0x0088776au, 2u, 0xc085ull, 0x0ull);
    {   /* 0088776a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088776cu, 1u, 0x59ull, 0x0ull);
    {   /* 0088776c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088776du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00887775; }  /* 0088776d JGE 0x887775 */
    s3_instruction(c, 0x0088776fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088776f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887770u, 5u, 0x1d866fe8ull, 0x0ull);
    {   /* 00887770 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x887775u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00887775u);
L_00887775: ;
    s3_instruction(c, 0x00887775u, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 00887775 LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x0088777bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088777b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088777cu, 2u, 0xd7ffull, 0x0ull);
    {   /* 0088777c CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x88777eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088777eu);
    s3_instruction(c, 0x0088777eu, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 0088777e LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00887784u, 1u, 0x53ull, 0x0ull);
    {   /* 00887784 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887785u, 1u, 0x50ull, 0x0ull);
    {   /* 00887785 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887786u, 5u, 0xffb7b401e8ull, 0x0ull);
    {   /* 00887786 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x88778bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0088778bu);
    s3_instruction(c, 0x0088778bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088778b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088778du, 1u, 0x59ull, 0x0ull);
    {   /* 0088778d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088778eu, 1u, 0x59ull, 0x0ull);
    {   /* 0088778e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088778fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00887797; }  /* 0088778f JGE 0x887797 */
    s3_instruction(c, 0x00887791u, 1u, 0x50ull, 0x0ull);
    {   /* 00887791 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887792u, 5u, 0x1d864de8ull, 0x0ull);
    {   /* 00887792 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x887797u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00887797u);
L_00887797: ;
    s3_instruction(c, 0x00887797u, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 00887797 LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x0088779du, 1u, 0x50ull, 0x0ull);
    {   /* 0088779d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088779eu, 4u, 0x5cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5cu));  /* 0088779e MOV byte ptr [EBP + -0x4],0x5c */
    s3_instruction(c, 0x008877a2u, 2u, 0xd7ffull, 0x0ull);
    {   /* 008877a2 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8877a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008877a4u);
    s3_instruction(c, 0x008877a4u, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 008877a4 LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x008877aau, 1u, 0x53ull, 0x0ull);
    {   /* 008877aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008877abu, 1u, 0x50ull, 0x0ull);
    {   /* 008877ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008877acu, 5u, 0xffb7b3dbe8ull, 0x0ull);
    {   /* 008877ac CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8877b1u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008877b1u);
    s3_instruction(c, 0x008877b1u, 2u, 0xc085ull, 0x0ull);
    {   /* 008877b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008877b3u, 1u, 0x59ull, 0x0ull);
    {   /* 008877b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008877b4u, 1u, 0x59ull, 0x0ull);
    {   /* 008877b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008877b5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008877bd; }  /* 008877b5 JGE 0x8877bd */
    s3_instruction(c, 0x008877b7u, 1u, 0x50ull, 0x0ull);
    {   /* 008877b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008877b8u, 5u, 0x1d8627e8ull, 0x0ull);
    {   /* 008877b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8877bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008877bdu);
L_008877bd: ;
    s3_instruction(c, 0x008877bdu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 008877bd MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008877c0u, 2u, 0xc085ull, 0x0ull);
    {   /* 008877c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008877c2u, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 008877c2 MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x008877c6u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008877c6 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008877c9u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008877d2; }  /* 008877c9 JNE 0x8877d2 */
    s3_instruction(c, 0x008877cbu, 7u, 0x1c445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 008877cb MOV dword ptr [EBP + -0x3c],0x1 */
L_008877d2: ;
    s3_instruction(c, 0x008877d2u, 2u, 0x206aull, 0x0ull);
    {   /* 008877d2 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008877d4u, 1u, 0x58ull, 0x0ull);
    {   /* 008877d4 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008877d5u, 5u, 0x1d99b6e8ull, 0x0ull);
    {   /* 008877d5 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8877dau);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008877dau);
    s3_instruction(c, 0x008877dau, 3u, 0xf045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff0u)));  /* 008877da FILD dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008877ddu, 2u, 0xf48bull, 0x0ull);
    c->r[6] = c->r[4];  /* 008877dd MOV ESI,ESP */
    s3_instruction(c, 0x008877dfu, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 008877df LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x008877e5u, 3u, 0xc475daull, 0x0ull);
    {   /* 008877e5 FIDIV dword ptr [EBP + -0x3c] */
        double v_ = (double)(int32_t)rd32((c->r[5] + 0xffffffc4u));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    s3_instruction(c, 0x008877e8u, 1u, 0x50ull, 0x0ull);
    {   /* 008877e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008877e9u, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 008877e9 LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x008877efu, 1u, 0x50ull, 0x0ull);
    {   /* 008877ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008877f0u, 1u, 0x51ull, 0x0ull);
    {   /* 008877f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008877f1u, 1u, 0x51ull, 0x0ull);
    {   /* 008877f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008877f2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008877f2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008877f5u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 008877f5 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x008877fbu, 3u, 0x241cddull, 0x0ull);
    {   /* 008877fb FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x008877feu, 1u, 0x50ull, 0x0ull);
    {   /* 008877fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008877ffu, 5u, 0x31de8ull, 0x0ull);
    {   /* 008877ff CALL 0x887b21 */
        c->r[4] -= 4; wr32(c->r[4], 0x887804u);
        CALL_FN(00887b21);
    }
    s3_verify_return(c, 0x00887804u);
    s3_instruction(c, 0x00887804u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00887804 MOV ECX,EAX */
    s3_instruction(c, 0x00887806u, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 00887806 MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x0088780au, 5u, 0xffba0c96e8ull, 0x0ull);
    {   /* 0088780a CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x88780fu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0088780fu);
    s3_instruction(c, 0x0088780fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088780f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887810u, 1u, 0x56ull, 0x0ull);
    {   /* 00887810 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887811u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00887811 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887814u, 5u, 0xffba0e89e8ull, 0x0ull);
    {   /* 00887814 CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x887819u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x00887819u);
    s3_instruction(c, 0x00887819u, 1u, 0x59ull, 0x0ull);
    {   /* 00887819 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088781au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088781a MOV ECX,ESP */
    s3_instruction(c, 0x0088781cu, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 0088781c MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x0088781fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088781f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887820u, 5u, 0xffb9e2b8e8ull, 0x0ull);
    {   /* 00887820 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x887825u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00887825u);
    s3_instruction(c, 0x00887825u, 3u, 0x875ffull, 0x0ull);
    {   /* 00887825 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887828u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00887828 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088782bu, 3u, 0xd875ffull, 0x0ull);
    {   /* 0088782b PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088782eu, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 0088782e MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x00887832u, 5u, 0xffb8cd3fe8ull, 0x0ull);
    {   /* 00887832 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x887837u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00887837u);
    s3_instruction(c, 0x00887837u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00887837 MOV ECX,EAX */
    s3_instruction(c, 0x00887839u, 5u, 0xffb9ff6fe8ull, 0x0ull);
    {   /* 00887839 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x88783eu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0088783eu);
    s3_instruction(c, 0x0088783eu, 6u, 0xffffff70858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff70u));  /* 0088783e MOV EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00887844u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887844 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887846u, 4u, 0x5dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5du));  /* 00887846 MOV byte ptr [EBP + -0x4],0x5d */
    s3_instruction(c, 0x0088784au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887852; }  /* 0088784a JE 0x887852 */
    s3_instruction(c, 0x0088784cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088784c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088784eu, 1u, 0x50ull, 0x0ull);
    {   /* 0088784e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088784fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0088784f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x887852u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00887852u);
L_00887852: ;
    s3_instruction(c, 0x00887852u, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 00887852 LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00887858u, 1u, 0x50ull, 0x0ull);
    {   /* 00887858 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887859u, 4u, 0x5cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5cu));  /* 00887859 MOV byte ptr [EBP + -0x4],0x5c */
    s3_instruction(c, 0x0088785du, 5u, 0xffb7b0bbe8ull, 0x0ull);
    {   /* 0088785d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x887862u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00887862u);
    s3_instruction(c, 0x00887862u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887862 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887864u, 1u, 0x59ull, 0x0ull);
    {   /* 00887864 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887865u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088786d; }  /* 00887865 JGE 0x88786d */
    s3_instruction(c, 0x00887867u, 1u, 0x50ull, 0x0ull);
    {   /* 00887867 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887868u, 5u, 0x1d8577e8ull, 0x0ull);
    {   /* 00887868 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88786du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088786du);
L_0088786d: ;
    s3_instruction(c, 0x0088786du, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 0088786d LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00887873u, 1u, 0x50ull, 0x0ull);
    {   /* 00887873 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887874u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00887874 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00887878u, 5u, 0xffb7b0a0e8ull, 0x0ull);
    {   /* 00887878 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88787du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088787du);
    s3_instruction(c, 0x0088787du, 2u, 0xc085ull, 0x0ull);
    {   /* 0088787d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088787fu, 1u, 0x59ull, 0x0ull);
    {   /* 0088787f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887880u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00887888; }  /* 00887880 JGE 0x887888 */
    s3_instruction(c, 0x00887882u, 1u, 0x50ull, 0x0ull);
    {   /* 00887882 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887883u, 5u, 0x1d855ce8ull, 0x0ull);
    {   /* 00887883 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x887888u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00887888u);
L_00887888: ;
    s3_instruction(c, 0x00887888u, 4u, 0x12084583ull, 0x0ull);
    {   /* 00887888 ADD dword ptr [EBP + 0x8],0x12 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x12u;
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
L_0088788c: ;
    s3_instruction(c, 0x0088788cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0088788c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088788fu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 0088788f MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00887892u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00887892 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00887895u, 3u, 0x12c083ull, 0x0ull);
    {   /* 00887895 ADD EAX,0x12 */
        uint32_t a_ = c->r[0], b_ = 0x12u;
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
    s3_instruction(c, 0x00887898u, 5u, 0xaa68ull, 0x0ull);
    {   /* 00887898 PUSH 0xaa */
        uint32_t v_ = 0xaau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088789du, 1u, 0x50ull, 0x0ull);
    {   /* 0088789d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088789eu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0088789e MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008878a1u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 008878a1 SHL EAX,0x4 */
    s3_instruction(c, 0x008878a4u, 6u, 0x6688603ull, 0x0ull);
    {   /* 008878a4 ADD EAX,dword ptr [ESI + 0x668] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x668u));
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
    s3_instruction(c, 0x008878aau, 2u, 0xa6aull, 0x0ull);
    {   /* 008878aa PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008878acu, 1u, 0x50ull, 0x0ull);
    {   /* 008878ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008878adu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 008878ad CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x8878b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008878b3u);
    s3_instruction(c, 0x008878b3u, 4u, 0xbc7d83ull, 0x0ull);
    {   /* 008878b3 CMP dword ptr [EBP + -0x44],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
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
    s3_instruction(c, 0x008878b7u, 6u, 0xdc850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00887999; }  /* 008878b7 JNE 0x887999 */
    s3_instruction(c, 0x008878bdu, 4u, 0xa845b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xffffffa8u)));  /* 008878bd MOVZX EAX,word ptr [EBP + -0x58] */
    s3_instruction(c, 0x008878c1u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008878c1 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008878c4u, 2u, 0x6aull, 0x0ull);
    {   /* 008878c4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008878c6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008878c6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008878c9u, 1u, 0x50ull, 0x0ull);
    {   /* 008878c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008878cau, 6u, 0x6408e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x640u);  /* 008878ca LEA ECX,dword ptr [ESI + 0x640] */
    s3_instruction(c, 0x008878d0u, 5u, 0xffd55a36e8ull, 0x0ull);
    {   /* 008878d0 CALL 0x5dd30b */
        c->r[4] -= 4; wr32(c->r[4], 0x8878d5u);
        recomp_call(c, 0x5dd30bu);
    }
    s3_verify_return(c, 0x008878d5u);
    s3_instruction(c, 0x008878d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008878d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008878d7u, 6u, 0xbc840full, 0x0ull);
    if (c->eflags_zf) { goto L_00887999; }  /* 008878d7 JE 0x887999 */
    s3_instruction(c, 0x008878ddu, 6u, 0xfffffea8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea8u);  /* 008878dd LEA EAX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x008878e3u, 1u, 0x50ull, 0x0ull);
    {   /* 008878e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008878e4u, 2u, 0xd7ffull, 0x0ull);
    {   /* 008878e4 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8878e6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008878e6u);
    s3_instruction(c, 0x008878e6u, 6u, 0xfffffea8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea8u);  /* 008878e6 LEA EAX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x008878ecu, 1u, 0x53ull, 0x0ull);
    {   /* 008878ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008878edu, 1u, 0x50ull, 0x0ull);
    {   /* 008878ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008878eeu, 5u, 0xffb7b299e8ull, 0x0ull);
    {   /* 008878ee CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8878f3u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008878f3u);
    s3_instruction(c, 0x008878f3u, 2u, 0xc085ull, 0x0ull);
    {   /* 008878f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008878f5u, 1u, 0x59ull, 0x0ull);
    {   /* 008878f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008878f6u, 1u, 0x59ull, 0x0ull);
    {   /* 008878f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008878f7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008878ff; }  /* 008878f7 JGE 0x8878ff */
    s3_instruction(c, 0x008878f9u, 1u, 0x50ull, 0x0ull);
    {   /* 008878f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008878fau, 5u, 0x1d84e5e8ull, 0x0ull);
    {   /* 008878fa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8878ffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008878ffu);
L_008878ff: ;
    s3_instruction(c, 0x008878ffu, 6u, 0xfffffec8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec8u);  /* 008878ff LEA EAX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00887905u, 1u, 0x50ull, 0x0ull);
    {   /* 00887905 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887906u, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 00887906 MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x0088790au, 2u, 0xd7ffull, 0x0ull);
    {   /* 0088790a CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x88790cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088790cu);
    s3_instruction(c, 0x0088790cu, 6u, 0xfffffec8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec8u);  /* 0088790c LEA EAX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00887912u, 1u, 0x53ull, 0x0ull);
    {   /* 00887912 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887913u, 1u, 0x50ull, 0x0ull);
    {   /* 00887913 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887914u, 5u, 0xffb7b273e8ull, 0x0ull);
    {   /* 00887914 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x887919u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00887919u);
    s3_instruction(c, 0x00887919u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887919 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088791bu, 1u, 0x59ull, 0x0ull);
    {   /* 0088791b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088791cu, 1u, 0x59ull, 0x0ull);
    {   /* 0088791c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088791du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00887925; }  /* 0088791d JGE 0x887925 */
    s3_instruction(c, 0x0088791fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088791f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887920u, 5u, 0x1d84bfe8ull, 0x0ull);
    {   /* 00887920 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x887925u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00887925u);
L_00887925: ;
    s3_instruction(c, 0x00887925u, 6u, 0xfffffea8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea8u);  /* 00887925 LEA EAX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x0088792bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088792b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088792cu, 6u, 0xfffffec8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec8u);  /* 0088792c LEA EAX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00887932u, 1u, 0x50ull, 0x0ull);
    {   /* 00887932 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887933u, 6u, 0x5c08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c0u);  /* 00887933 LEA ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x00887939u, 4u, 0x61fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x61u));  /* 00887939 MOV byte ptr [EBP + -0x4],0x61 */
    s3_instruction(c, 0x0088793du, 5u, 0xffba0b63e8ull, 0x0ull);
    {   /* 0088793d CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x887942u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00887942u);
    s3_instruction(c, 0x00887942u, 1u, 0x50ull, 0x0ull);
    {   /* 00887942 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887943u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00887943 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00887946u, 5u, 0xffba08dbe8ull, 0x0ull);
    {   /* 00887946 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x88794bu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0088794bu);
    s3_instruction(c, 0x0088794bu, 1u, 0x51ull, 0x0ull);
    {   /* 0088794b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088794cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0088794c MOV ECX,ESP */
    s3_instruction(c, 0x0088794eu, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 0088794e MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x00887951u, 1u, 0x50ull, 0x0ull);
    {   /* 00887951 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887952u, 5u, 0xffb9e186e8ull, 0x0ull);
    {   /* 00887952 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x887957u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00887957u);
    s3_instruction(c, 0x00887957u, 3u, 0xc075ffull, 0x0ull);
    {   /* 00887957 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088795au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0088795a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0088795du, 2u, 0xa6aull, 0x0ull);
    {   /* 0088795d PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088795fu, 4u, 0x61fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x61u));  /* 0088795f MOV byte ptr [EBP + -0x4],0x61 */
    s3_instruction(c, 0x00887963u, 5u, 0xffb8cc0ee8ull, 0x0ull);
    {   /* 00887963 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x887968u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00887968u);
    s3_instruction(c, 0x00887968u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00887968 MOV ECX,EAX */
    s3_instruction(c, 0x0088796au, 5u, 0xffb9fe3ee8ull, 0x0ull);
    {   /* 0088796a CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x88796fu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0088796fu);
    s3_instruction(c, 0x0088796fu, 6u, 0xfffffec8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec8u);  /* 0088796f LEA EAX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00887975u, 1u, 0x50ull, 0x0ull);
    {   /* 00887975 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887976u, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 00887976 MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x0088797au, 5u, 0xffb7af9ee8ull, 0x0ull);
    {   /* 0088797a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88797fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088797fu);
    s3_instruction(c, 0x0088797fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088797f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887981u, 1u, 0x59ull, 0x0ull);
    {   /* 00887981 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887982u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0088798a; }  /* 00887982 JGE 0x88798a */
    s3_instruction(c, 0x00887984u, 1u, 0x50ull, 0x0ull);
    {   /* 00887984 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887985u, 5u, 0x1d845ae8ull, 0x0ull);
    {   /* 00887985 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88798au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088798au);
L_0088798a: ;
    s3_instruction(c, 0x0088798au, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0088798a MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0088798eu, 6u, 0xfffffea8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea8u);  /* 0088798e LEA EAX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00887994u, 5u, 0xb7e9ull, 0x0ull);
    goto L_00887a50;  /* 00887994 JMP 0x887a50 */
L_00887999: ;
    s3_instruction(c, 0x00887999u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00887999 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0088799fu, 1u, 0x50ull, 0x0ull);
    {   /* 0088799f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008879a0u, 2u, 0xd7ffull, 0x0ull);
    {   /* 008879a0 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8879a2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008879a2u);
    s3_instruction(c, 0x008879a2u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 008879a2 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x008879a8u, 1u, 0x53ull, 0x0ull);
    {   /* 008879a8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008879a9u, 1u, 0x50ull, 0x0ull);
    {   /* 008879a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008879aau, 5u, 0xffb7b1dde8ull, 0x0ull);
    {   /* 008879aa CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8879afu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008879afu);
    s3_instruction(c, 0x008879afu, 2u, 0xc085ull, 0x0ull);
    {   /* 008879af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008879b1u, 1u, 0x59ull, 0x0ull);
    {   /* 008879b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008879b2u, 1u, 0x59ull, 0x0ull);
    {   /* 008879b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008879b3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008879bb; }  /* 008879b3 JGE 0x8879bb */
    s3_instruction(c, 0x008879b5u, 1u, 0x50ull, 0x0ull);
    {   /* 008879b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008879b6u, 5u, 0x1d8429e8ull, 0x0ull);
    {   /* 008879b6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8879bbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008879bbu);
L_008879bb: ;
    s3_instruction(c, 0x008879bbu, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 008879bb LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x008879c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008879c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008879c2u, 4u, 0x63fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x63u));  /* 008879c2 MOV byte ptr [EBP + -0x4],0x63 */
    s3_instruction(c, 0x008879c6u, 2u, 0xd7ffull, 0x0ull);
    {   /* 008879c6 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x8879c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008879c8u);
    s3_instruction(c, 0x008879c8u, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 008879c8 LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x008879ceu, 1u, 0x53ull, 0x0ull);
    {   /* 008879ce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008879cfu, 1u, 0x50ull, 0x0ull);
    {   /* 008879cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008879d0u, 5u, 0xffb7b1b7e8ull, 0x0ull);
    {   /* 008879d0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8879d5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008879d5u);
    s3_instruction(c, 0x008879d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008879d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008879d7u, 1u, 0x59ull, 0x0ull);
    {   /* 008879d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008879d8u, 1u, 0x59ull, 0x0ull);
    {   /* 008879d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008879d9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008879e1; }  /* 008879d9 JGE 0x8879e1 */
    s3_instruction(c, 0x008879dbu, 1u, 0x50ull, 0x0ull);
    {   /* 008879db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008879dcu, 5u, 0x1d8403e8ull, 0x0ull);
    {   /* 008879dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8879e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008879e1u);
L_008879e1: ;
    s3_instruction(c, 0x008879e1u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 008879e1 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x008879e7u, 1u, 0x50ull, 0x0ull);
    {   /* 008879e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008879e8u, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 008879e8 LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x008879eeu, 1u, 0x50ull, 0x0ull);
    {   /* 008879ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008879efu, 6u, 0x5bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5bcu);  /* 008879ef LEA ECX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x008879f5u, 4u, 0x64fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x64u));  /* 008879f5 MOV byte ptr [EBP + -0x4],0x64 */
    s3_instruction(c, 0x008879f9u, 5u, 0xffba0aa7e8ull, 0x0ull);
    {   /* 008879f9 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8879feu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008879feu);
    s3_instruction(c, 0x008879feu, 1u, 0x50ull, 0x0ull);
    {   /* 008879fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008879ffu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008879ff LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00887a02u, 5u, 0xffba081fe8ull, 0x0ull);
    {   /* 00887a02 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x887a07u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00887a07u);
    s3_instruction(c, 0x00887a07u, 1u, 0x51ull, 0x0ull);
    {   /* 00887a07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887a08u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00887a08 MOV ECX,ESP */
    s3_instruction(c, 0x00887a0au, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 00887a0a MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x00887a0du, 1u, 0x50ull, 0x0ull);
    {   /* 00887a0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887a0eu, 5u, 0xffb9e0cae8ull, 0x0ull);
    {   /* 00887a0e CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x887a13u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00887a13u);
    s3_instruction(c, 0x00887a13u, 3u, 0xc075ffull, 0x0ull);
    {   /* 00887a13 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887a16u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00887a16 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00887a19u, 2u, 0xa6aull, 0x0ull);
    {   /* 00887a19 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887a1bu, 4u, 0x64fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x64u));  /* 00887a1b MOV byte ptr [EBP + -0x4],0x64 */
    s3_instruction(c, 0x00887a1fu, 5u, 0xffb8cb52e8ull, 0x0ull);
    {   /* 00887a1f CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x887a24u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00887a24u);
    s3_instruction(c, 0x00887a24u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00887a24 MOV ECX,EAX */
    s3_instruction(c, 0x00887a26u, 5u, 0xffb9fd82e8ull, 0x0ull);
    {   /* 00887a26 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x887a2bu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00887a2bu);
    s3_instruction(c, 0x00887a2bu, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 00887a2b LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00887a31u, 1u, 0x50ull, 0x0ull);
    {   /* 00887a31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887a32u, 4u, 0x63fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x63u));  /* 00887a32 MOV byte ptr [EBP + -0x4],0x63 */
    s3_instruction(c, 0x00887a36u, 5u, 0xffb7aee2e8ull, 0x0ull);
    {   /* 00887a36 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x887a3bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00887a3bu);
    s3_instruction(c, 0x00887a3bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00887a3b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887a3du, 1u, 0x59ull, 0x0ull);
    {   /* 00887a3d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887a3eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00887a46; }  /* 00887a3e JGE 0x887a46 */
    s3_instruction(c, 0x00887a40u, 1u, 0x50ull, 0x0ull);
    {   /* 00887a40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887a41u, 5u, 0x1d839ee8ull, 0x0ull);
    {   /* 00887a41 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x887a46u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00887a46u);
L_00887a46: ;
    s3_instruction(c, 0x00887a46u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00887a46 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00887a4au, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00887a4a LEA EAX,dword ptr [EBP + -0x8c] */
L_00887a50: ;
    s3_instruction(c, 0x00887a50u, 1u, 0x50ull, 0x0ull);
    {   /* 00887a50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887a51u, 5u, 0xffb7aec7e8ull, 0x0ull);
    {   /* 00887a51 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x887a56u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00887a56u);
    s3_instruction(c, 0x00887a56u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887a56 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887a58u, 1u, 0x59ull, 0x0ull);
    {   /* 00887a58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00887a59u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00887a61; }  /* 00887a59 JGE 0x887a61 */
    s3_instruction(c, 0x00887a5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00887a5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887a5cu, 5u, 0x1d8383e8ull, 0x0ull);
    {   /* 00887a5c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x887a61u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00887a61u);
L_00887a61: ;
    s3_instruction(c, 0x00887a61u, 4u, 0x12084583ull, 0x0ull);
    {   /* 00887a61 ADD dword ptr [EBP + 0x8],0x12 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x12u;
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
    s3_instruction(c, 0x00887a65u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00887a65 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00887a68u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00887a68 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00887a6cu, 5u, 0xffb7e86ee8ull, 0x0ull);
    {   /* 00887a6c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x887a71u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00887a71u);
    s3_instruction(c, 0x00887a71u, 3u, 0xdc45ffull, 0x0ull);
    {   /* 00887a71 INC dword ptr [EBP + -0x24] */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00887a74u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 00887a74 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00887a77u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00887a77 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00887a7au, 5u, 0xffffe739e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008861b8;  /* 00887a7a JMP 0x8861b8 */
L_00887a7f: ;
    s3_instruction(c, 0x00887a7fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00887a7f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887a83u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00887a83 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00887a86u, 5u, 0xffb7e854e8ull, 0x0ull);
    {   /* 00887a86 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x887a8bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00887a8bu);
    s3_instruction(c, 0x00887a8bu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00887a8b MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00887a8eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00887a8e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887a92u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887a92 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887a94u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887abb; }  /* 00887a94 JE 0x887abb */
    s3_instruction(c, 0x00887a96u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00887a96 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00887a98u, 1u, 0x50ull, 0x0ull);
    {   /* 00887a98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887a99u, 3u, 0x851ffull, 0x0ull);
    {   /* 00887a99 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x887a9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00887a9cu);
    s3_instruction(c, 0x00887a9cu, 2u, 0x1debull, 0x0ull);
    goto L_00887abb;  /* 00887a9c JMP 0x887abb */
L_00887a9e: ;
    s3_instruction(c, 0x00887a9eu, 3u, 0x90458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff90u));  /* 00887a9e MOV EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00887aa1u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00887aa1 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887aa5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887aa5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887aa7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887ab3; }  /* 00887aa7 JE 0x887ab3 */
    s3_instruction(c, 0x00887aa9u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00887aa9 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00887aacu, 1u, 0x50ull, 0x0ull);
    {   /* 00887aac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887aadu, 5u, 0xffba1261e8ull, 0x0ull);
    {   /* 00887aad CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x887ab2u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00887ab2u);
    s3_instruction(c, 0x00887ab2u, 1u, 0x59ull, 0x0ull);
    {   /* 00887ab2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00887ab3: ;
    s3_instruction(c, 0x00887ab3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00887ab3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00887ab6u, 5u, 0xffb8dbf0e8ull, 0x0ull);
    {   /* 00887ab6 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x887abbu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00887abbu);
L_00887abb: ;
    s3_instruction(c, 0x00887abbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00887abb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00887abeu, 6u, 0xfffffc7ca58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xfffffc7cu);  /* 00887abe LEA ESP,dword ptr [EBP + -0x384] */
    s3_instruction(c, 0x00887ac4u, 1u, 0x5full, 0x0ull);
    {   /* 00887ac4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00887ac5u, 1u, 0x5eull, 0x0ull);
    {   /* 00887ac5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00887ac6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00887ac6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00887acdu, 1u, 0x5bull, 0x0ull);
    {   /* 00887acd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00887aceu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00887ace LEAVE */
    s3_instruction(c, 0x00887acfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00887acf RET 0x4 */
}
void fn_00885eb8(X86 *RECOMP_CTX c) { body_00885eb8(c, 0u); }
void fn_00886589(X86 *RECOMP_CTX c) { body_00885eb8(c, 0x886589u); }
void fn_008864b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008864b7u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008864b7 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008864bau, 2u, 0xc63bull, 0x0ull);
    {   /* 008864ba CMP EAX,ESI */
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
    s3_instruction(c, 0x008864bcu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 008864bc MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x008864c0u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008864cb; }  /* 008864c0 JE 0x8864cb */
    s3_instruction(c, 0x008864c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008864c2 MOV ECX,EAX */
    s3_instruction(c, 0x008864c4u, 5u, 0xffb9f41be8ull, 0x0ull);
    {   /* 008864c4 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8864c9u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008864c9u);
    s3_instruction(c, 0x008864c9u, 2u, 0x2ebull, 0x0ull);
    goto L_008864cd;  /* 008864c9 JMP 0x8864cd */
L_008864cb: ;
    s3_instruction(c, 0x008864cbu, 2u, 0xc033ull, 0x0ull);
    {   /* 008864cb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008864cd: ;
    s3_instruction(c, 0x008864cdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008864cd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008864d0u, 3u, 0xdc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffdcu));  /* 008864d0 MOV EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008864d3u, 7u, 0x5e4d1b48dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[2] * 8u + 0x5e4u);  /* 008864d3 LEA ESI,dword ptr [ECX + EDX*0x8 + 0x5e4] */
    s3_instruction(c, 0x008864dau, 1u, 0x50ull, 0x0ull);
    {   /* 008864da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008864dbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008864db MOV ECX,ESI */
    s3_instruction(c, 0x008864ddu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008864dd MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008864e1u, 5u, 0xffba2019e8ull, 0x0ull);
    {   /* 008864e1 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8864e6u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008864e6u);
    s3_instruction(c, 0x008864e6u, 1u, 0x53ull, 0x0ull);
    {   /* 008864e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008864e7u, 6u, 0xfffffcd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcd8u);  /* 008864e7 LEA ECX,dword ptr [EBP + -0x328] */
    s3_instruction(c, 0x008864edu, 5u, 0xffb7ca93e8ull, 0x0ull);
    {   /* 008864ed CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8864f2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008864f2u);
    s3_instruction(c, 0x008864f2u, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 008864f2 LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x008864f8u, 1u, 0x50ull, 0x0ull);
    {   /* 008864f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008864f9u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 008864f9 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008864fcu, 2u, 0x6aull, 0x0ull);
    {   /* 008864fc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008864feu, 3u, 0xfec083ull, 0x0ull);
    {   /* 008864fe ADD EAX,-0x2 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffeu;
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
    s3_instruction(c, 0x00886501u, 1u, 0x50ull, 0x0ull);
    {   /* 00886501 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886502u, 6u, 0xfffffcd8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcd8u);  /* 00886502 LEA EAX,dword ptr [EBP + -0x328] */
    s3_instruction(c, 0x00886508u, 1u, 0x50ull, 0x0ull);
    {   /* 00886508 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886509u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00886509 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0088650cu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0088650c MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00886510u, 5u, 0xffba1d11e8ull, 0x0ull);
    {   /* 00886510 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x886515u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00886515u);
    s3_instruction(c, 0x00886515u, 1u, 0x51ull, 0x0ull);
    {   /* 00886515 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886516u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00886516 MOV ECX,ESP */
    s3_instruction(c, 0x00886518u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00886518 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0088651bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088651b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088651cu, 5u, 0xffb9f5bce8ull, 0x0ull);
    {   /* 0088651c CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x886521u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00886521u);
    s3_instruction(c, 0x00886521u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00886521 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00886524u, 6u, 0x5bc888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x5bcu);  /* 00886524 LEA ECX,dword ptr [EAX + 0x5bc] */
    s3_instruction(c, 0x0088652au, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0088652a MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0088652eu, 5u, 0xffba1f75e8ull, 0x0ull);
    {   /* 0088652e CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x886533u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x00886533u);
    s3_instruction(c, 0x00886533u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00886533 MOV ECX,EAX */
    s3_instruction(c, 0x00886535u, 5u, 0xffba12f4e8ull, 0x0ull);
    {   /* 00886535 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x88653au);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0088653au);
    s3_instruction(c, 0x0088653au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088653a MOV ECX,ESI */
    s3_instruction(c, 0x0088653cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0088653c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0088653fu, 5u, 0xfff5153de8ull, 0x0ull);
    {   /* 0088653f CALL 0x7d7a81 */
        c->r[4] -= 4; wr32(c->r[4], 0x886544u);
        recomp_call(c, 0x7d7a81u);
    }
    s3_verify_return(c, 0x00886544u);
    s3_instruction(c, 0x00886544u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00886544 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00886547u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00886547 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00886549u, 3u, 0xfc183ull, 0x0ull);
    {   /* 00886549 ADD ECX,0xf */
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
    s3_instruction(c, 0x0088654cu, 1u, 0x51ull, 0x0ull);
    {   /* 0088654c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088654du, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0088654d MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00886550u, 6u, 0x7d2c181ull, 0x0ull);
    {   /* 00886550 ADD ECX,0x7d2 */
        uint32_t a_ = c->r[1], b_ = 0x7d2u;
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
    s3_instruction(c, 0x00886556u, 1u, 0x51ull, 0x0ull);
    {   /* 00886556 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886557u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00886557 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088655au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088655a MOV ECX,EAX */
    s3_instruction(c, 0x0088655cu, 3u, 0x2052ffull, 0x0ull);
    {   /* 0088655c CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x88655fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088655fu);
    s3_instruction(c, 0x0088655fu, 6u, 0xfffffcd8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcd8u);  /* 0088655f LEA EAX,dword ptr [EBP + -0x328] */
    s3_instruction(c, 0x00886565u, 1u, 0x50ull, 0x0ull);
    {   /* 00886565 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00886566u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00886566 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0088656au, 5u, 0xffb7c3aee8ull, 0x0ull);
    {   /* 0088656a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x88656fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0088656fu);
    s3_instruction(c, 0x0088656fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088656f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00886571u, 1u, 0x59ull, 0x0ull);
    {   /* 00886571 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00886572u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(0088657a); return; }  /* 00886572 JGE 0x88657a */
    s3_instruction(c, 0x00886574u, 1u, 0x50ull, 0x0ull);
    {   /* 00886574 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00886575); return;
}
static void body_00886575(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x88657au: goto L_0088657a;
    default: break;
    }
    s3_instruction(c, 0x00886575u, 5u, 0x1d986ae8ull, 0x0ull);
    {   /* 00886575 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x88657au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0088657au);
L_0088657a: ;
    s3_instruction(c, 0x0088657au, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 0088657a LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00886580u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00886580 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00886584u, 5u, 0xffb7c0d5e8ull, 0x0ull);
    {   /* 00886584 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x886589u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00886589u);
    TAIL_FN2(00886589); return;
}
void fn_00886575(X86 *RECOMP_CTX c) { body_00886575(c, 0u); }
void fn_0088657a(X86 *RECOMP_CTX c) { body_00886575(c, 0x88657au); }
void fn_00887ad2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00887ad2u, 1u, 0x55ull, 0x0ull);
    {   /* 00887ad2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887ad3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00887ad3 MOV EBP,ESP */
    s3_instruction(c, 0x00887ad5u, 1u, 0x51ull, 0x0ull);
    {   /* 00887ad5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887ad6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00887ad6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887adau, 4u, 0x210c7d83ull, 0x0ull);
    {   /* 00887ada CMP dword ptr [EBP + 0xc],0x21 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x21u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887adeu, 1u, 0x56ull, 0x0ull);
    {   /* 00887ade PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887adfu, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00887ae9; }  /* 00887adf JGE 0x887ae9 */
    s3_instruction(c, 0x00887ae1u, 6u, 0x5c4898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x5c4u));  /* 00887ae1 MOV ECX,dword ptr [ECX + 0x5c4] */
    s3_instruction(c, 0x00887ae7u, 2u, 0x22ebull, 0x0ull);
    goto L_00887b0b;  /* 00887ae7 JMP 0x887b0b */
L_00887ae9: ;
    s3_instruction(c, 0x00887ae9u, 4u, 0x420c7d83ull, 0x0ull);
    {   /* 00887ae9 CMP dword ptr [EBP + 0xc],0x42 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x42u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887aedu, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00887af7; }  /* 00887aed JGE 0x887af7 */
    s3_instruction(c, 0x00887aefu, 6u, 0x5c8898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x5c8u));  /* 00887aef MOV ECX,dword ptr [ECX + 0x5c8] */
    s3_instruction(c, 0x00887af5u, 2u, 0x14ebull, 0x0ull);
    goto L_00887b0b;  /* 00887af5 JMP 0x887b0b */
L_00887af7: ;
    s3_instruction(c, 0x00887af7u, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 00887af7 CMP dword ptr [EBP + 0xc],0x64 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887afbu, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00887b05; }  /* 00887afb JGE 0x887b05 */
    s3_instruction(c, 0x00887afdu, 6u, 0x5cc898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x5ccu));  /* 00887afd MOV ECX,dword ptr [ECX + 0x5cc] */
    s3_instruction(c, 0x00887b03u, 2u, 0x6ebull, 0x0ull);
    goto L_00887b0b;  /* 00887b03 JMP 0x887b0b */
L_00887b05: ;
    s3_instruction(c, 0x00887b05u, 6u, 0x5d0898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x5d0u));  /* 00887b05 MOV ECX,dword ptr [ECX + 0x5d0] */
L_00887b0b: ;
    s3_instruction(c, 0x00887b0bu, 2u, 0xc985ull, 0x0ull);
    {   /* 00887b0b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887b0du, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00887b0d MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00887b10u, 2u, 0xe89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[1]));  /* 00887b10 MOV dword ptr [ESI],ECX */
    s3_instruction(c, 0x00887b12u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887b1a; }  /* 00887b12 JE 0x887b1a */
    s3_instruction(c, 0x00887b14u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00887b14 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00887b16u, 1u, 0x51ull, 0x0ull);
    {   /* 00887b16 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887b17u, 3u, 0x450ffull, 0x0ull);
    {   /* 00887b17 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x887b1au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00887b1au);
L_00887b1a: ;
    s3_instruction(c, 0x00887b1au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00887b1a MOV EAX,ESI */
    s3_instruction(c, 0x00887b1cu, 1u, 0x5eull, 0x0ull);
    {   /* 00887b1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00887b1du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00887b1d LEAVE */
    s3_instruction(c, 0x00887b1eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00887b1e RET 0x8 */
}
void fn_00887b21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00887b21u, 1u, 0x55ull, 0x0ull);
    {   /* 00887b21 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887b22u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00887b22 MOV EBP,ESP */
    s3_instruction(c, 0x00887b24u, 1u, 0x51ull, 0x0ull);
    {   /* 00887b24 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887b25u, 3u, 0xc45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 00887b25 FLD double ptr [EBP + 0xc] */
    s3_instruction(c, 0x00887b28u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00887b28 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887b2cu, 6u, 0xaf0de01ddcull, 0x0ull);
    {   /* 00887b2c FCOMP double ptr [0xaf0de0] */
        fcom(c, ST(c, 0), rdf64(0xaf0de0u));
        fdrop(c);
    }
    s3_instruction(c, 0x00887b32u, 1u, 0x56ull, 0x0ull);
    {   /* 00887b32 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887b33u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00887b33 FNSTSW AX */
    s3_instruction(c, 0x00887b35u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00887b35 SAHF */
    s3_instruction(c, 0x00887b36u, 2u, 0x873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00887b40; }  /* 00887b36 JAE 0x887b40 */
    s3_instruction(c, 0x00887b38u, 6u, 0x5c4818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5c4u));  /* 00887b38 MOV EAX,dword ptr [ECX + 0x5c4] */
    s3_instruction(c, 0x00887b3eu, 2u, 0x6ebull, 0x0ull);
    goto L_00887b46;  /* 00887b3e JMP 0x887b46 */
L_00887b40: ;
    s3_instruction(c, 0x00887b40u, 6u, 0x5d0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5d0u));  /* 00887b40 MOV EAX,dword ptr [ECX + 0x5d0] */
L_00887b46: ;
    s3_instruction(c, 0x00887b46u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887b46 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887b48u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00887b48 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00887b4bu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00887b4b MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00887b4du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887b55; }  /* 00887b4d JE 0x887b55 */
    s3_instruction(c, 0x00887b4fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00887b4f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00887b51u, 1u, 0x50ull, 0x0ull);
    {   /* 00887b51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887b52u, 3u, 0x451ffull, 0x0ull);
    {   /* 00887b52 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x887b55u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00887b55u);
L_00887b55: ;
    s3_instruction(c, 0x00887b55u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00887b55 MOV EAX,ESI */
    s3_instruction(c, 0x00887b57u, 1u, 0x5eull, 0x0ull);
    {   /* 00887b57 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00887b58u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00887b58 LEAVE */
    s3_instruction(c, 0x00887b59u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00887b59 RET 0xc */
}
void fn_00887bcd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00887bcdu, 1u, 0x55ull, 0x0ull);
    {   /* 00887bcd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887bceu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00887bce MOV EBP,ESP */
    s3_instruction(c, 0x00887bd0u, 1u, 0x53ull, 0x0ull);
    {   /* 00887bd0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887bd1u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00887bd1 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00887bd4u, 1u, 0x56ull, 0x0ull);
    {   /* 00887bd4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887bd5u, 1u, 0x57ull, 0x0ull);
    {   /* 00887bd5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887bd6u, 2u, 0xff33ull, 0x0ull);
    {   /* 00887bd6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887bd8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00887bd8 MOV ESI,ECX */
    s3_instruction(c, 0x00887bdau, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 00887bda MOV dword ptr [EBP + 0x8],EDI */
L_00887bdd: ;
    s3_instruction(c, 0x00887bddu, 6u, 0x660868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x660u));  /* 00887bdd MOV EAX,dword ptr [ESI + 0x660] */
    s3_instruction(c, 0x00887be3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887be3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887be5u, 6u, 0x8a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00887c75; }  /* 00887be5 JE 0x887c75 */
    s3_instruction(c, 0x00887bebu, 3u, 0xfc783bull, 0x0ull);
    {   /* 00887beb CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887beeu, 6u, 0x81830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00887c75; }  /* 00887bee JAE 0x887c75 */
    s3_instruction(c, 0x00887bf4u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00887bf4 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887bf7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00887bf7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00887bfau, 6u, 0x6608603ull, 0x0ull);
    {   /* 00887bfa ADD EAX,dword ptr [ESI + 0x660] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x660u));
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
    s3_instruction(c, 0x00887c00u, 1u, 0x53ull, 0x0ull);
    {   /* 00887c00 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887c01u, 1u, 0x50ull, 0x0ull);
    {   /* 00887c01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887c02u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00887c02 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x887c08u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00887c08u);
    s3_instruction(c, 0x00887c08u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887c08 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887c0au, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00887c13; }  /* 00887c0a JNE 0x887c13 */
    s3_instruction(c, 0x00887c0cu, 1u, 0x47ull, 0x0ull);
    {   /* 00887c0c INC EDI */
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
    s3_instruction(c, 0x00887c0du, 4u, 0x10084583ull, 0x0ull);
    {   /* 00887c0d ADD dword ptr [EBP + 0x8],0x10 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    s3_instruction(c, 0x00887c11u, 2u, 0xcaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00887bdd;  /* 00887c11 JMP 0x887bdd */
L_00887c13: ;
    s3_instruction(c, 0x00887c13u, 6u, 0x65c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x65cu));  /* 00887c13 MOV EAX,dword ptr [ESI + 0x65c] */
    s3_instruction(c, 0x00887c19u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00887c19 MOV ECX,EDI */
    s3_instruction(c, 0x00887c1bu, 3u, 0x2e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 00887c1b SHL ECX,0x2 */
    s3_instruction(c, 0x00887c1eu, 3u, 0x8148bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + c->r[1]));  /* 00887c1e MOV EDX,dword ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x00887c21u, 2u, 0xc103ull, 0x0ull);
    {   /* 00887c21 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00887c23u, 2u, 0xd285ull, 0x0ull);
    {   /* 00887c23 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887c25u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887c2f; }  /* 00887c25 JE 0x887c2f */
    s3_instruction(c, 0x00887c27u, 3u, 0x3a80ull, 0x0ull);
    {   /* 00887c27 CMP byte ptr [EDX],0x0 */
        uint32_t ad_ = c->r[2];
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887c2au, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887c2f; }  /* 00887c2a JE 0x887c2f */
    s3_instruction(c, 0x00887c2cu, 1u, 0x52ull, 0x0ull);
    {   /* 00887c2c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887c2du, 2u, 0x1febull, 0x0ull);
    goto L_00887c4e;  /* 00887c2d JMP 0x887c4e */
L_00887c2f: ;
    s3_instruction(c, 0x00887c2fu, 6u, 0x5ac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5acu));  /* 00887c2f MOV EAX,dword ptr [ESI + 0x5ac] */
    s3_instruction(c, 0x00887c35u, 2u, 0xc103ull, 0x0ull);
    {   /* 00887c35 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00887c37u, 2u, 0x6aull, 0x0ull);
    {   /* 00887c37 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887c39u, 1u, 0x50ull, 0x0ull);
    {   /* 00887c39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887c3au, 6u, 0x63c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x63cu);  /* 00887c3a LEA ECX,dword ptr [ESI + 0x63c] */
    s3_instruction(c, 0x00887c40u, 5u, 0xffd556c6e8ull, 0x0ull);
    {   /* 00887c40 CALL 0x5dd30b */
        c->r[4] -= 4; wr32(c->r[4], 0x887c45u);
        recomp_call(c, 0x5dd30bu);
    }
    s3_verify_return(c, 0x00887c45u);
    s3_instruction(c, 0x00887c45u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887c45 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887c47u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887c71; }  /* 00887c47 JE 0x887c71 */
    s3_instruction(c, 0x00887c49u, 5u, 0xb3aba468ull, 0x0ull);
    {   /* 00887c49 PUSH 0xb3aba4 */
        uint32_t v_ = 0xb3aba4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00887c4e: ;
    s3_instruction(c, 0x00887c4eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00887c4e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00887c50u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00887c50 MOV ECX,ESI */
    s3_instruction(c, 0x00887c52u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00887c52 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x887c55u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00887c55u);
    s3_instruction(c, 0x00887c55u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00887c55 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00887c58u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 00887c58 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x00887c5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00887c5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887c5du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00887c5d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00887c5fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00887c5f MOV ECX,ESI */
    s3_instruction(c, 0x00887c61u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00887c61 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x887c64u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00887c64u);
    s3_instruction(c, 0x00887c64u, 4u, 0x1418448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0x14u);  /* 00887c64 LEA EAX,dword ptr [EAX + EBX*0x1 + 0x14] */
    s3_instruction(c, 0x00887c68u, 1u, 0x50ull, 0x0ull);
    {   /* 00887c68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887c69u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 00887c69 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x00887c6cu, 5u, 0x5f20ce8ull, 0x0ull);
    {   /* 00887c6c CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x887c71u);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x00887c71u);
L_00887c71: ;
    s3_instruction(c, 0x00887c71u, 2u, 0x46aull, 0x0ull);
    {   /* 00887c71 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887c73u, 2u, 0xaebull, 0x0ull);
    goto L_00887c7f;  /* 00887c73 JMP 0x887c7f */
L_00887c75: ;
    s3_instruction(c, 0x00887c75u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 00887c75 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x00887c78u, 5u, 0x5f1a6e8ull, 0x0ull);
    {   /* 00887c78 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x887c7du);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x00887c7du);
    s3_instruction(c, 0x00887c7du, 2u, 0x6aull, 0x0ull);
    {   /* 00887c7d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00887c7f: ;
    s3_instruction(c, 0x00887c7fu, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 00887c7f MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x00887c85u, 5u, 0xffd12a4fe8ull, 0x0ull);
    {   /* 00887c85 CALL 0x59a6d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x887c8au);
        recomp_call(c, 0x59a6d9u);
    }
    s3_verify_return(c, 0x00887c8au);
    s3_instruction(c, 0x00887c8au, 1u, 0x5full, 0x0ull);
    {   /* 00887c8a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00887c8bu, 1u, 0x5eull, 0x0ull);
    {   /* 00887c8b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00887c8cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00887c8c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887c8eu, 1u, 0x5bull, 0x0ull);
    {   /* 00887c8e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00887c8fu, 1u, 0x5dull, 0x0ull);
    {   /* 00887c8f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00887c90u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00887c90 RET 0x8 */
}
void fn_00887c93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00887c93u, 1u, 0x55ull, 0x0ull);
    {   /* 00887c93 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887c94u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00887c94 MOV EBP,ESP */
    s3_instruction(c, 0x00887c96u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00887c96 SUB ESP,0x18 */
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
    s3_instruction(c, 0x00887c99u, 7u, 0x201087d81ull, 0x0ull);
    {   /* 00887c99 CMP dword ptr [EBP + 0x8],0x201 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887ca0u, 1u, 0x53ull, 0x0ull);
    {   /* 00887ca0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887ca1u, 1u, 0x56ull, 0x0ull);
    {   /* 00887ca1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887ca2u, 1u, 0x57ull, 0x0ull);
    {   /* 00887ca2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887ca3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00887ca3 MOV ESI,ECX */
    s3_instruction(c, 0x00887ca5u, 6u, 0xbe850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00887d69; }  /* 00887ca5 JNE 0x887d69 */
    s3_instruction(c, 0x00887cabu, 4u, 0x86583ull, 0x0ull);
    {   /* 00887cab AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887cafu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00887caf AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887cb3u, 6u, 0x6689e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x668u);  /* 00887cb3 LEA EBX,dword ptr [ESI + 0x668] */
L_00887cb9: ;
    s3_instruction(c, 0x00887cb9u, 6u, 0x660868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x660u));  /* 00887cb9 MOV EAX,dword ptr [ESI + 0x660] */
    s3_instruction(c, 0x00887cbfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00887cbf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887cc1u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00887cc1 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00887cc4u, 6u, 0x1b7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00887e81; }  /* 00887cc4 JE 0x887e81 */
    s3_instruction(c, 0x00887ccau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00887cca MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00887ccdu, 3u, 0xfc483bull, 0x0ull);
    {   /* 00887ccd CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887cd0u, 6u, 0x1ab830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00887e81; }  /* 00887cd0 JAE 0x887e81 */
    s3_instruction(c, 0x00887cd6u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00887cd6 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887cd9u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00887cd9 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00887cdcu, 3u, 0x1075ffull, 0x0ull);
    {   /* 00887cdc PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887cdfu, 6u, 0x6608603ull, 0x0ull);
    {   /* 00887cdf ADD EAX,dword ptr [ESI + 0x660] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x660u));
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
    s3_instruction(c, 0x00887ce5u, 1u, 0x50ull, 0x0ull);
    {   /* 00887ce5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887ce6u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00887ce6 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x887cecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00887cecu);
    s3_instruction(c, 0x00887cecu, 2u, 0xc085ull, 0x0ull);
    {   /* 00887cec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887ceeu, 2u, 0x6a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887d5a; }  /* 00887cee JE 0x887d5a */
    s3_instruction(c, 0x00887cf0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00887cf0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00887cf3u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00887cf3 MOV EDI,EAX */
    s3_instruction(c, 0x00887cf5u, 6u, 0x5ac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5acu));  /* 00887cf5 MOV EAX,dword ptr [ESI + 0x5ac] */
    s3_instruction(c, 0x00887cfbu, 3u, 0x2e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x2u);  /* 00887cfb SHL EDI,0x2 */
    s3_instruction(c, 0x00887cfeu, 2u, 0x6aull, 0x0ull);
    {   /* 00887cfe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887d00u, 2u, 0xc703ull, 0x0ull);
    {   /* 00887d00 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x00887d02u, 1u, 0x50ull, 0x0ull);
    {   /* 00887d02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887d03u, 6u, 0x63c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x63cu);  /* 00887d03 LEA ECX,dword ptr [ESI + 0x63c] */
    s3_instruction(c, 0x00887d09u, 5u, 0xffd555fde8ull, 0x0ull);
    {   /* 00887d09 CALL 0x5dd30b */
        c->r[4] -= 4; wr32(c->r[4], 0x887d0eu);
        recomp_call(c, 0x5dd30bu);
    }
    s3_verify_return(c, 0x00887d0eu);
    s3_instruction(c, 0x00887d0eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00887d0e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887d10u, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887d57; }  /* 00887d10 JE 0x887d57 */
    s3_instruction(c, 0x00887d12u, 6u, 0x103c7ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(0x1u));  /* 00887d12 MOV dword ptr [EBX],0x1 */
    s3_instruction(c, 0x00887d18u, 6u, 0x5ac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5acu));  /* 00887d18 MOV EAX,dword ptr [ESI + 0x5ac] */
    s3_instruction(c, 0x00887d1eu, 3u, 0x38048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[7]));  /* 00887d1e MOV EAX,dword ptr [EAX + EDI*0x1] */
    s3_instruction(c, 0x00887d21u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00887d21 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00887d24u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 00887d24 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00887d27u, 2u, 0x6aull, 0x0ull);
    {   /* 00887d27 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887d29u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00887d29 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00887d2cu, 6u, 0x6409f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x640u);  /* 00887d2c LEA EBX,dword ptr [EDI + 0x640] */
    s3_instruction(c, 0x00887d32u, 1u, 0x50ull, 0x0ull);
    {   /* 00887d32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887d33u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00887d33 MOV ECX,EBX */
    s3_instruction(c, 0x00887d35u, 5u, 0xffd555d1e8ull, 0x0ull);
    {   /* 00887d35 CALL 0x5dd30b */
        c->r[4] -= 4; wr32(c->r[4], 0x887d3au);
        recomp_call(c, 0x5dd30bu);
    }
    s3_verify_return(c, 0x00887d3au);
    s3_instruction(c, 0x00887d3au, 2u, 0xc085ull, 0x0ull);
    {   /* 00887d3a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887d3cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887d49; }  /* 00887d3c JE 0x887d49 */
    s3_instruction(c, 0x00887d3eu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00887d3e LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00887d41u, 1u, 0x50ull, 0x0ull);
    {   /* 00887d41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887d42u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00887d42 MOV ECX,EBX */
    s3_instruction(c, 0x00887d44u, 5u, 0x11d1e8ull, 0x0ull);
    {   /* 00887d44 CALL 0x888f1a */
        c->r[4] -= 4; wr32(c->r[4], 0x887d49u);
        recomp_call(c, 0x888f1au);
    }
    s3_verify_return(c, 0x00887d49u);
L_00887d49: ;
    s3_instruction(c, 0x00887d49u, 2u, 0x6aull, 0x0ull);
    {   /* 00887d49 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887d4bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00887d4b MOV ECX,EDI */
    s3_instruction(c, 0x00887d4du, 5u, 0x136e8ull, 0x0ull);
    {   /* 00887d4d CALL 0x887e88 */
        c->r[4] -= 4; wr32(c->r[4], 0x887d52u);
        recomp_call(c, 0x887e88u);
    }
    s3_verify_return(c, 0x00887d52u);
    s3_instruction(c, 0x00887d52u, 3u, 0xf05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff0u));  /* 00887d52 MOV EBX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00887d55u, 2u, 0x3ebull, 0x0ull);
    goto L_00887d5a;  /* 00887d55 JMP 0x887d5a */
L_00887d57: ;
    s3_instruction(c, 0x00887d57u, 3u, 0x2383ull, 0x0ull);
    {   /* 00887d57 AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00887d5a: ;
    s3_instruction(c, 0x00887d5au, 3u, 0x845ffull, 0x0ull);
    {   /* 00887d5a INC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00887d5du, 4u, 0x10fc4583ull, 0x0ull);
    {   /* 00887d5d ADD dword ptr [EBP + -0x4],0x10 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    s3_instruction(c, 0x00887d61u, 3u, 0x4c383ull, 0x0ull);
    {   /* 00887d61 ADD EBX,0x4 */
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
    s3_instruction(c, 0x00887d64u, 5u, 0xffffff50e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00887cb9;  /* 00887d64 JMP 0x887cb9 */
L_00887d69: ;
    s3_instruction(c, 0x00887d69u, 7u, 0x203087d81ull, 0x0ull);
    {   /* 00887d69 CMP dword ptr [EBP + 0x8],0x203 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x203u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887d70u, 6u, 0x10b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00887e81; }  /* 00887d70 JNE 0x887e81 */
    s3_instruction(c, 0x00887d76u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00887d76 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887d78u, 6u, 0x668868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x668u);  /* 00887d78 LEA EAX,dword ptr [ESI + 0x668] */
    s3_instruction(c, 0x00887d7eu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00887d7e MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00887d81u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00887d81 MOV dword ptr [EBP + -0x4],EAX */
L_00887d84: ;
    s3_instruction(c, 0x00887d84u, 6u, 0x660868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x660u));  /* 00887d84 MOV EAX,dword ptr [ESI + 0x660] */
    s3_instruction(c, 0x00887d8au, 2u, 0xc085ull, 0x0ull);
    {   /* 00887d8a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887d8cu, 6u, 0xef840full, 0x0ull);
    if (c->eflags_zf) { goto L_00887e81; }  /* 00887d8c JE 0x887e81 */
    s3_instruction(c, 0x00887d92u, 3u, 0xfc583bull, 0x0ull);
    {   /* 00887d92 CMP EBX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887d95u, 6u, 0xe6830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00887e81; }  /* 00887d95 JAE 0x887e81 */
    s3_instruction(c, 0x00887d9bu, 3u, 0x1475ffull, 0x0ull);
    {   /* 00887d9b PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887d9eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00887d9e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00887da1u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 00887da1 MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00887da4u, 6u, 0x6608603ull, 0x0ull);
    {   /* 00887da4 ADD EAX,dword ptr [ESI + 0x660] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x660u));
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
    s3_instruction(c, 0x00887daau, 1u, 0x57ull, 0x0ull);
    {   /* 00887daa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887dabu, 1u, 0x50ull, 0x0ull);
    {   /* 00887dab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887dacu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00887dac CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x887db2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00887db2u);
    s3_instruction(c, 0x00887db2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00887db2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887db4u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00887dd2; }  /* 00887db4 JNE 0x887dd2 */
    s3_instruction(c, 0x00887db6u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00887db6 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887db9u, 6u, 0x664868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x664u));  /* 00887db9 MOV EAX,dword ptr [ESI + 0x664] */
    s3_instruction(c, 0x00887dbfu, 3u, 0x84503ull, 0x0ull);
    {   /* 00887dbf ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x00887dc2u, 1u, 0x57ull, 0x0ull);
    {   /* 00887dc2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887dc3u, 1u, 0x50ull, 0x0ull);
    {   /* 00887dc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887dc4u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00887dc4 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x887dcau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00887dcau);
    s3_instruction(c, 0x00887dcau, 2u, 0xc085ull, 0x0ull);
    {   /* 00887dca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887dccu, 6u, 0xa1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00887e73; }  /* 00887dcc JE 0x887e73 */
L_00887dd2: ;
    s3_instruction(c, 0x00887dd2u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00887dd2 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00887dd5u, 3u, 0x3883ull, 0x0ull);
    {   /* 00887dd5 CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x00887dd8u, 6u, 0xa3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00887e81; }  /* 00887dd8 JNE 0x887e81 */
    s3_instruction(c, 0x00887ddeu, 6u, 0xbf0ff00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0ff0u);  /* 00887dde MOV ECX,dword ptr [0xbf0ff0] */
    s3_instruction(c, 0x00887de4u, 2u, 0xc985ull, 0x0ull);
    {   /* 00887de4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887de6u, 2u, 0x7174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887e59; }  /* 00887de6 JE 0x887e59 */
    s3_instruction(c, 0x00887de8u, 3u, 0xf4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 00887de8 LEA EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00887debu, 1u, 0x50ull, 0x0ull);
    {   /* 00887deb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887decu, 5u, 0xffff3b30e8ull, 0x0ull);
    {   /* 00887dec CALL 0x87b921 */
        c->r[4] -= 4; wr32(c->r[4], 0x887df1u);
        recomp_call(c, 0x87b921u);
    }
    s3_verify_return(c, 0x00887df1u);
    s3_instruction(c, 0x00887df1u, 4u, 0xf87d83ull, 0x0ull);
    {   /* 00887df1 CMP dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x00887df5u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00887df5 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00887df8u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887e08; }  /* 00887df8 JE 0x887e08 */
    s3_instruction(c, 0x00887dfau, 2u, 0x6aull, 0x0ull);
    {   /* 00887dfa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887dfcu, 3u, 0xf44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 00887dfc LEA ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00887dffu, 5u, 0xfdfe8ull, 0x0ull);
    {   /* 00887dff CALL 0x888de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x887e04u);
        recomp_call(c, 0x888de3u);
    }
    s3_verify_return(c, 0x00887e04u);
    s3_instruction(c, 0x00887e04u, 4u, 0xf86583ull, 0x0ull);
    {   /* 00887e04 AND dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00887e08: ;
    s3_instruction(c, 0x00887e08u, 2u, 0xff85ull, 0x0ull);
    {   /* 00887e08 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887e0au, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887e59; }  /* 00887e0a JE 0x887e59 */
    s3_instruction(c, 0x00887e0cu, 6u, 0xbf0ff00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0ff0u);  /* 00887e0c MOV ECX,dword ptr [0xbf0ff0] */
    s3_instruction(c, 0x00887e12u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00887e12 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00887e15u, 1u, 0x50ull, 0x0ull);
    {   /* 00887e15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887e16u, 5u, 0xffff3b06e8ull, 0x0ull);
    {   /* 00887e16 CALL 0x87b921 */
        c->r[4] -= 4; wr32(c->r[4], 0x887e1bu);
        recomp_call(c, 0x87b921u);
    }
    s3_verify_return(c, 0x00887e1bu);
    s3_instruction(c, 0x00887e1bu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00887e1b MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00887e1eu, 3u, 0xb70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16(c->r[0]));  /* 00887e1e MOVZX EAX,word ptr [EAX] */
    s3_instruction(c, 0x00887e21u, 6u, 0x5ac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5acu));  /* 00887e21 MOV ECX,dword ptr [ESI + 0x5ac] */
    s3_instruction(c, 0x00887e27u, 2u, 0xd233ull, 0x0ull);
    {   /* 00887e27 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887e29u, 3u, 0x990439ull, 0x0ull);
    {   /* 00887e29 CMP dword ptr [ECX + EBX*0x4],EAX */
        uint32_t ad_ = (c->r[1] + c->r[3] * 4u);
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
    s3_instruction(c, 0x00887e2cu, 3u, 0xc2940full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00887e2c SETE DL */
    s3_instruction(c, 0x00887e2fu, 2u, 0xff33ull, 0x0ull);
    {   /* 00887e2f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887e31u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 00887e31 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00887e34u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 00887e34 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x00887e37u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887e45; }  /* 00887e37 JE 0x887e45 */
    s3_instruction(c, 0x00887e39u, 1u, 0x57ull, 0x0ull);
    {   /* 00887e39 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887e3au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00887e3a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00887e3du, 5u, 0xfa1e8ull, 0x0ull);
    {   /* 00887e3d CALL 0x888de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x887e42u);
        recomp_call(c, 0x888de3u);
    }
    s3_verify_return(c, 0x00887e42u);
    s3_instruction(c, 0x00887e42u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00887e42 MOV dword ptr [EBP + -0x14],EDI */
L_00887e45: ;
    s3_instruction(c, 0x00887e45u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00887e45 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00887e48u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887e59; }  /* 00887e48 JE 0x887e59 */
    s3_instruction(c, 0x00887e4au, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00887e4a MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00887e50u, 2u, 0x66aull, 0x0ull);
    {   /* 00887e50 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887e52u, 5u, 0x17e4c4e8ull, 0x0ull);
    {   /* 00887e52 CALL 0xa0631b */
        c->r[4] -= 4; wr32(c->r[4], 0x887e57u);
        recomp_call(c, 0xa0631bu);
    }
    s3_verify_return(c, 0x00887e57u);
    s3_instruction(c, 0x00887e57u, 2u, 0x1aebull, 0x0ull);
    goto L_00887e73;  /* 00887e57 JMP 0x887e73 */
L_00887e59: ;
    s3_instruction(c, 0x00887e59u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00887e59 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00887e5fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00887e5f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887e61u, 6u, 0x5ac868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5acu));  /* 00887e61 MOV EAX,dword ptr [ESI + 0x5ac] */
    s3_instruction(c, 0x00887e67u, 4u, 0x98048b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[0] + c->r[3] * 4u))) & 0xffffu);  /* 00887e67 MOV AX,word ptr [EAX + EBX*0x4] */
    s3_instruction(c, 0x00887e6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00887e6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887e6cu, 2u, 0x16aull, 0x0ull);
    {   /* 00887e6c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887e6eu, 5u, 0x19f137e8ull, 0x0ull);
    {   /* 00887e6e CALL 0xa26faa */
        c->r[4] -= 4; wr32(c->r[4], 0x887e73u);
        recomp_call(c, 0xa26faau);
    }
    s3_verify_return(c, 0x00887e73u);
L_00887e73: ;
    s3_instruction(c, 0x00887e73u, 4u, 0x10084583ull, 0x0ull);
    {   /* 00887e73 ADD dword ptr [EBP + 0x8],0x10 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    s3_instruction(c, 0x00887e77u, 1u, 0x43ull, 0x0ull);
    {   /* 00887e77 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887e78u, 4u, 0x4fc4583ull, 0x0ull);
    {   /* 00887e78 ADD dword ptr [EBP + -0x4],0x4 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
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
    s3_instruction(c, 0x00887e7cu, 5u, 0xffffff03e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00887d84;  /* 00887e7c JMP 0x887d84 */
L_00887e81: ;
    s3_instruction(c, 0x00887e81u, 1u, 0x5full, 0x0ull);
    {   /* 00887e81 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00887e82u, 1u, 0x5eull, 0x0ull);
    {   /* 00887e82 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00887e83u, 1u, 0x5bull, 0x0ull);
    {   /* 00887e83 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00887e84u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00887e84 LEAVE */
    s3_instruction(c, 0x00887e85u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00887e85 RET 0x10 */
}
void fn_00887ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00887ee8u, 5u, 0xacb5acb8ull, 0x0ull);
    c->r[0] = 0xacb5acu;  /* 00887ee8 MOV EAX,0xacb5ac */
    s3_instruction(c, 0x00887eedu, 5u, 0x1d8ca6e8ull, 0x0ull);
    {   /* 00887eed CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x887ef2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00887ef2u);
    s3_instruction(c, 0x00887ef2u, 1u, 0x51ull, 0x0ull);
    {   /* 00887ef2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887ef3u, 1u, 0x51ull, 0x0ull);
    {   /* 00887ef3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887ef4u, 1u, 0x56ull, 0x0ull);
    {   /* 00887ef4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887ef5u, 1u, 0x57ull, 0x0ull);
    {   /* 00887ef5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887ef6u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00887ef6 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00887ef9u, 6u, 0x3e8ff81ull, 0x0ull);
    {   /* 00887ef9 CMP EDI,0x3e8 */
        uint32_t a_ = c->r[7], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887effu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00887eff MOV ESI,ECX */
    s3_instruction(c, 0x00887f01u, 6u, 0x1b6840full, 0x0ull);
    if (c->eflags_zf) { goto L_008880bd; }  /* 00887f01 JE 0x8880bd */
    s3_instruction(c, 0x00887f07u, 6u, 0x7d0ff81ull, 0x0ull);
    {   /* 00887f07 CMP EDI,0x7d0 */
        uint32_t a_ = c->r[7], b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887f0du, 6u, 0x190840full, 0x0ull);
    if (c->eflags_zf) { goto L_008880a3; }  /* 00887f0d JE 0x8880a3 */
    s3_instruction(c, 0x00887f13u, 5u, 0x7d1b8ull, 0x0ull);
    c->r[0] = 0x7d1u;  /* 00887f13 MOV EAX,0x7d1 */
    s3_instruction(c, 0x00887f18u, 2u, 0xf83bull, 0x0ull);
    {   /* 00887f18 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887f1au, 6u, 0x17a840full, 0x0ull);
    if (c->eflags_zf) { goto L_0088809a; }  /* 00887f1a JE 0x88809a */
    s3_instruction(c, 0x00887f20u, 6u, 0x1d7860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_008880fd; }  /* 00887f20 JBE 0x8880fd */
    s3_instruction(c, 0x00887f26u, 6u, 0x7d6ff81ull, 0x0ull);
    {   /* 00887f26 CMP EDI,0x7d6 */
        uint32_t a_ = c->r[7], b_ = 0x7d6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887f2cu, 6u, 0x8e860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00887fc0; }  /* 00887f2c JBE 0x887fc0 */
    s3_instruction(c, 0x00887f32u, 6u, 0x7d7ff81ull, 0x0ull);
    {   /* 00887f32 CMP EDI,0x7d7 */
        uint32_t a_ = c->r[7], b_ = 0x7d7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887f38u, 2u, 0x5074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887f8a; }  /* 00887f38 JE 0x887f8a */
    s3_instruction(c, 0x00887f3au, 6u, 0x7d8ff81ull, 0x0ull);
    {   /* 00887f3a CMP EDI,0x7d8 */
        uint32_t a_ = c->r[7], b_ = 0x7d8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887f40u, 6u, 0x1b7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008880fd; }  /* 00887f40 JNE 0x8880fd */
    s3_instruction(c, 0x00887f46u, 6u, 0x618868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x618u));  /* 00887f46 MOV EAX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x00887f4cu, 7u, 0x5b0b883ull, 0x0ull);
    {   /* 00887f4c CMP dword ptr [EAX + 0x5b0],0x0 */
        uint32_t ad_ = (c->r[0] + 0x5b0u);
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
    s3_instruction(c, 0x00887f53u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887f76; }  /* 00887f53 JE 0x887f76 */
    s3_instruction(c, 0x00887f55u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00887f55 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00887f5bu, 2u, 0x66aull, 0x0ull);
    {   /* 00887f5b PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887f5du, 5u, 0x17e3b9e8ull, 0x0ull);
    {   /* 00887f5d CALL 0xa0631b */
        c->r[4] -= 4; wr32(c->r[4], 0x887f62u);
        recomp_call(c, 0xa0631bu);
    }
    s3_verify_return(c, 0x00887f62u);
    s3_instruction(c, 0x00887f62u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00887f62 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00887f68u, 2u, 0x6aull, 0x0ull);
    {   /* 00887f68 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887f6au, 2u, 0x66aull, 0x0ull);
    {   /* 00887f6a PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887f6cu, 5u, 0x17db47e8ull, 0x0ull);
    {   /* 00887f6c CALL 0xa05ab8 */
        c->r[4] -= 4; wr32(c->r[4], 0x887f71u);
        recomp_call(c, 0xa05ab8u);
    }
    s3_verify_return(c, 0x00887f71u);
    s3_instruction(c, 0x00887f71u, 5u, 0x187e9ull, 0x0ull);
    goto L_008880fd;  /* 00887f71 JMP 0x8880fd */
L_00887f76: ;
    s3_instruction(c, 0x00887f76u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00887f76 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00887f7cu, 2u, 0xff6aull, 0x0ull);
    {   /* 00887f7c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887f7eu, 2u, 0x66aull, 0x0ull);
    {   /* 00887f7e PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887f80u, 5u, 0x17cff5e8ull, 0x0ull);
    {   /* 00887f80 CALL 0xa04f7a */
        c->r[4] -= 4; wr32(c->r[4], 0x887f85u);
        recomp_call(c, 0xa04f7au);
    }
    s3_verify_return(c, 0x00887f85u);
    s3_instruction(c, 0x00887f85u, 5u, 0x173e9ull, 0x0ull);
    goto L_008880fd;  /* 00887f85 JMP 0x8880fd */
L_00887f8a: ;
    s3_instruction(c, 0x00887f8au, 2u, 0xd233ull, 0x0ull);
    {   /* 00887f8a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887f8cu, 6u, 0x65c9639ull, 0x0ull);
    {   /* 00887f8c CMP dword ptr [ESI + 0x65c],EDX */
        uint32_t ad_ = (c->r[6] + 0x65cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887f92u, 3u, 0xc2940full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00887f92 SETE DL */
    s3_instruction(c, 0x00887f95u, 6u, 0x65c9689ull, 0x0ull);
    wr32((c->r[6] + 0x65cu), (uint32_t)(c->r[2]));  /* 00887f95 MOV dword ptr [ESI + 0x65c],EDX */
    s3_instruction(c, 0x00887f9bu, 6u, 0x610868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x610u));  /* 00887f9b MOV EAX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x00887fa1u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00887fa1 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00887fa4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00887fa4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00887fa6u, 1u, 0x52ull, 0x0ull);
    {   /* 00887fa6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887fa7u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00887fa7 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x887faau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00887faau);
    s3_instruction(c, 0x00887faau, 6u, 0x65cb6ffull, 0x0ull);
    {   /* 00887faa PUSH dword ptr [ESI + 0x65c] */
        uint32_t v_ = rd32((c->r[6] + 0x65cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887fb0u, 6u, 0xbebf9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf9cu);  /* 00887fb0 MOV ECX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x00887fb6u, 5u, 0xffc1752be8ull, 0x0ull);
    {   /* 00887fb6 CALL 0x49f4e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x887fbbu);
        CALL_FN(0049f4e6);
    }
    s3_verify_return(c, 0x00887fbbu);
    s3_instruction(c, 0x00887fbbu, 5u, 0x13de9ull, 0x0ull);
    goto L_008880fd;  /* 00887fbb JMP 0x8880fd */
L_00887fc0: ;
    s3_instruction(c, 0x00887fc0u, 6u, 0xfffff82ec781ull, 0x0ull);
    {   /* 00887fc0 ADD EDI,0xfffff82e */
        uint32_t a_ = c->r[7], b_ = 0xfffff82eu;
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
    s3_instruction(c, 0x00887fc6u, 1u, 0x53ull, 0x0ull);
    {   /* 00887fc6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00887fc7u, 2u, 0xc033ull, 0x0ull);
    {   /* 00887fc7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887fc9u, 6u, 0x6588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x658u);  /* 00887fc9 LEA ECX,dword ptr [ESI + 0x658] */
L_00887fcf: ;
    s3_instruction(c, 0x00887fcfu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00887fcf MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00887fd1u, 2u, 0xd285ull, 0x0ull);
    {   /* 00887fd1 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887fd3u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887fed; }  /* 00887fd3 JE 0x887fed */
    s3_instruction(c, 0x00887fd5u, 3u, 0xfc423bull, 0x0ull);
    {   /* 00887fd5 CMP EAX,dword ptr [EDX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887fd8u, 2u, 0x1373ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00887fed; }  /* 00887fd8 JAE 0x887fed */
    s3_instruction(c, 0x00887fdau, 2u, 0x198bull, 0x0ull);
    c->r[3] = rd32(c->r[1]);  /* 00887fda MOV EBX,dword ptr [ECX] */
    s3_instruction(c, 0x00887fdcu, 6u, 0x5b0968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x5b0u));  /* 00887fdc MOV EDX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x00887fe2u, 3u, 0x831c8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + c->r[0] * 4u));  /* 00887fe2 MOV EBX,dword ptr [EBX + EAX*0x4] */
    s3_instruction(c, 0x00887fe5u, 3u, 0xba1c3bull, 0x0ull);
    {   /* 00887fe5 CMP EBX,dword ptr [EDX + EDI*0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[2] + c->r[7] * 4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887fe8u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887fed; }  /* 00887fe8 JE 0x887fed */
    s3_instruction(c, 0x00887feau, 1u, 0x40ull, 0x0ull);
    {   /* 00887fea INC EAX */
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
    s3_instruction(c, 0x00887febu, 2u, 0xe2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00887fcf;  /* 00887feb JMP 0x887fcf */
L_00887fed: ;
    s3_instruction(c, 0x00887fedu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00887fed MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00887fefu, 2u, 0xd285ull, 0x0ull);
    {   /* 00887fef TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887ff1u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00887ff8; }  /* 00887ff1 JE 0x887ff8 */
    s3_instruction(c, 0x00887ff3u, 3u, 0xfc423bull, 0x0ull);
    {   /* 00887ff3 CMP EAX,dword ptr [EDX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00887ff6u, 2u, 0x1472ull, 0x0ull);
    if (c->eflags_cf) { goto L_0088800c; }  /* 00887ff6 JB 0x88800c */
L_00887ff8: ;
    s3_instruction(c, 0x00887ff8u, 6u, 0x5b0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b0u));  /* 00887ff8 MOV EAX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x00887ffeu, 2u, 0xff6aull, 0x0ull);
    {   /* 00887ffe PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888000u, 3u, 0xb81c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[7] * 4u);  /* 00888000 LEA EBX,dword ptr [EAX + EDI*0x4] */
    s3_instruction(c, 0x00888003u, 5u, 0xffbecc26e8ull, 0x0ull);
    {   /* 00888003 CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0x888008u);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x00888008u);
    s3_instruction(c, 0x00888008u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 00888008 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0088800au, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0088800a MOV dword ptr [EAX],ECX */
L_0088800c: ;
    s3_instruction(c, 0x0088800cu, 4u, 0x86583ull, 0x0ull);
    {   /* 0088800c AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888010u, 6u, 0x5b0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b0u));  /* 00888010 MOV EAX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x00888016u, 4u, 0xb8048b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[0] + c->r[7] * 4u))) & 0xffffu);  /* 00888016 MOV AX,word ptr [EAX + EDI*0x4] */
    s3_instruction(c, 0x0088801au, 6u, 0xbed6140d8bull, 0x0ull);
    c->r[1] = rd32(0xbed614u);  /* 0088801a MOV ECX,dword ptr [0xbed614] */
    s3_instruction(c, 0x00888020u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00888020 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888024u, 1u, 0x50ull, 0x0ull);
    {   /* 00888024 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888025u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00888025 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00888028u, 1u, 0x50ull, 0x0ull);
    {   /* 00888028 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888029u, 5u, 0xffc9a4c0e8ull, 0x0ull);
    {   /* 00888029 CALL 0x5224ee */
        c->r[4] -= 4; wr32(c->r[4], 0x88802eu);
        recomp_call(c, 0x5224eeu);
    }
    s3_verify_return(c, 0x0088802eu);
    s3_instruction(c, 0x0088802eu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0088802e MOV EBX,EAX */
    s3_instruction(c, 0x00888030u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00888030 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00888033u, 5u, 0x104768ull, 0x0ull);
    {   /* 00888033 PUSH 0x1047 */
        uint32_t v_ = 0x1047u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888038u, 1u, 0x50ull, 0x0ull);
    {   /* 00888038 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888039u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00888039 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0088803du, 5u, 0xfff167c3e8ull, 0x0ull);
    {   /* 0088803d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x888042u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00888042u);
    s3_instruction(c, 0x00888042u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00888042 MOV ECX,EAX */
    s3_instruction(c, 0x00888044u, 5u, 0xffb7e40ce8ull, 0x0ull);
    {   /* 00888044 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x888049u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00888049u);
    s3_instruction(c, 0x00888049u, 2u, 0x33ffull, 0x0ull);
    {   /* 00888049 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088804bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0088804b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0088804du, 1u, 0x50ull, 0x0ull);
    {   /* 0088804d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088804eu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0088804e LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00888051u, 1u, 0x50ull, 0x0ull);
    {   /* 00888051 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888052u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00888052 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00888056u, 5u, 0xffbbdaf0e8ull, 0x0ull);
    {   /* 00888056 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x88805bu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0088805bu);
    s3_instruction(c, 0x0088805bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0088805b ADD ESP,0xc */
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
    s3_instruction(c, 0x0088805eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0088805e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00888061u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00888061 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00888065u, 5u, 0xffb7e275e8ull, 0x0ull);
    {   /* 00888065 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x88806au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0088806au);
    s3_instruction(c, 0x0088806au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0088806a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088806eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0088806e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00888071u, 5u, 0xffb7e269e8ull, 0x0ull);
    {   /* 00888071 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x888076u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00888076u);
    s3_instruction(c, 0x00888076u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00888076 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00888079u, 2u, 0x76aull, 0x0ull);
    {   /* 00888079 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088807bu, 1u, 0x50ull, 0x0ull);
    {   /* 0088807b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088807cu, 5u, 0xffc08634e8ull, 0x0ull);
    {   /* 0088807c CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x888081u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00888081u);
    s3_instruction(c, 0x00888081u, 1u, 0x59ull, 0x0ull);
    {   /* 00888081 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00888082u, 1u, 0x59ull, 0x0ull);
    {   /* 00888082 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00888083u, 1u, 0x57ull, 0x0ull);
    {   /* 00888083 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888084u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00888084 MOV ECX,ESI */
    s3_instruction(c, 0x00888086u, 5u, 0xffffde00e8ull, 0x0ull);
    {   /* 00888086 CALL 0x885e8b */
        c->r[4] -= 4; wr32(c->r[4], 0x88808bu);
        recomp_call(c, 0x885e8bu);
    }
    s3_verify_return(c, 0x0088808bu);
    s3_instruction(c, 0x0088808bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0088808b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088808fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0088808f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00888092u, 5u, 0xffb7e248e8ull, 0x0ull);
    {   /* 00888092 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x888097u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00888097u);
    s3_instruction(c, 0x00888097u, 1u, 0x5bull, 0x0ull);
    {   /* 00888097 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00888098u, 2u, 0x63ebull, 0x0ull);
    goto L_008880fd;  /* 00888098 JMP 0x8880fd */
L_0088809a: ;
    s3_instruction(c, 0x0088809au, 7u, 0x5b4a683ull, 0x0ull);
    {   /* 0088809a AND dword ptr [ESI + 0x5b4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5b4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008880a1u, 2u, 0xaebull, 0x0ull);
    goto L_008880ad;  /* 008880a1 JMP 0x8880ad */
L_008880a3: ;
    s3_instruction(c, 0x008880a3u, 10u, 0x1000005b486c7ull, 0x0ull);
    wr32((c->r[6] + 0x5b4u), (uint32_t)(0x1u));  /* 008880a3 MOV dword ptr [ESI + 0x5b4],0x1 */
L_008880ad: ;
    s3_instruction(c, 0x008880adu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008880ad MOV ECX,ESI */
    s3_instruction(c, 0x008880afu, 5u, 0x157ffbe8ull, 0x0ull);
    {   /* 008880af CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x8880b4u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x008880b4u);
    s3_instruction(c, 0x008880b4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008880b4 MOV ECX,ESI */
    s3_instruction(c, 0x008880b6u, 5u, 0x110e8ull, 0x0ull);
    {   /* 008880b6 CALL 0x8881cb */
        c->r[4] -= 4; wr32(c->r[4], 0x8880bbu);
        recomp_call(c, 0x8881cbu);
    }
    s3_verify_return(c, 0x008880bbu);
    s3_instruction(c, 0x008880bbu, 2u, 0x40ebull, 0x0ull);
    goto L_008880fd;  /* 008880bb JMP 0x8880fd */
L_008880bd: ;
    s3_instruction(c, 0x008880bdu, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 008880bd LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x008880c3u, 5u, 0xffbcf17de8ull, 0x0ull);
    {   /* 008880c3 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x8880c8u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x008880c8u);
    s3_instruction(c, 0x008880c8u, 6u, 0xbebf9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf9cu);  /* 008880c8 MOV ECX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x008880ceu, 5u, 0xffc16cf1e8ull, 0x0ull);
    {   /* 008880ce CALL 0x49edc4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8880d3u);
        CALL_FN(0049edc4);
    }
    s3_verify_return(c, 0x008880d3u);
    s3_instruction(c, 0x008880d3u, 6u, 0xbf0fec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0fecu);  /* 008880d3 MOV ECX,dword ptr [0xbf0fec] */
    s3_instruction(c, 0x008880d9u, 2u, 0xc985ull, 0x0ull);
    {   /* 008880d9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008880dbu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008880e2; }  /* 008880db JE 0x8880e2 */
    s3_instruction(c, 0x008880ddu, 5u, 0xffff4433e8ull, 0x0ull);
    {   /* 008880dd CALL 0x87c515 */
        c->r[4] -= 4; wr32(c->r[4], 0x8880e2u);
        recomp_call(c, 0x87c515u);
    }
    s3_verify_return(c, 0x008880e2u);
L_008880e2: ;
    s3_instruction(c, 0x008880e2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008880e2 MOV ECX,ESI */
    s3_instruction(c, 0x008880e4u, 5u, 0x157fc6e8ull, 0x0ull);
    {   /* 008880e4 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x8880e9u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x008880e9u);
    s3_instruction(c, 0x008880e9u, 7u, 0x63ca683ull, 0x0ull);
    {   /* 008880e9 AND dword ptr [ESI + 0x63c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x63cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008880f0u, 6u, 0xbebf9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf9cu);  /* 008880f0 MOV ECX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x008880f6u, 2u, 0x6aull, 0x0ull);
    {   /* 008880f6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008880f8u, 5u, 0xffc1748ce8ull, 0x0ull);
    {   /* 008880f8 CALL 0x49f589 */
        c->r[4] -= 4; wr32(c->r[4], 0x8880fdu);
        recomp_call(c, 0x49f589u);
    }
    s3_verify_return(c, 0x008880fdu);
L_008880fd: ;
    s3_instruction(c, 0x008880fdu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 008880fd MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00888103u, 2u, 0x6aull, 0x0ull);
    {   /* 00888103 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888105u, 5u, 0x15b15ae8ull, 0x0ull);
    {   /* 00888105 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x88810au);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x0088810au);
    s3_instruction(c, 0x0088810au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0088810a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0088810du, 1u, 0x5full, 0x0ull);
    {   /* 0088810d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088810eu, 1u, 0x5eull, 0x0ull);
    {   /* 0088810e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088810fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0088810f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00888116u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00888116 LEAVE */
    s3_instruction(c, 0x00888117u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00888117 RET 0x4 */
}
void fn_00888b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888b40u, 1u, 0x55ull, 0x0ull);
    {   /* 00888b40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888b41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00888b41 MOV EBP,ESP */
    s3_instruction(c, 0x00888b43u, 1u, 0x51ull, 0x0ull);
    {   /* 00888b43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888b44u, 1u, 0x51ull, 0x0ull);
    {   /* 00888b44 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888b45u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00888b45 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00888b48u, 1u, 0x56ull, 0x0ull);
    {   /* 00888b48 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888b49u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00888b49 MOV ESI,ECX */
    s3_instruction(c, 0x00888b4bu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00888b4b LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00888b4eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00888b4e NEG EAX */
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
    s3_instruction(c, 0x00888b50u, 2u, 0xc01bull, 0x0ull);
    {   /* 00888b50 SBB EAX,EAX */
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
    s3_instruction(c, 0x00888b52u, 2u, 0xc123ull, 0x0ull);
    {   /* 00888b52 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888b54u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00888b54 MOV ECX,EAX */
    s3_instruction(c, 0x00888b56u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00888b56 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00888b59u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00888b59 NEG ECX */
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
    s3_instruction(c, 0x00888b5bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00888b5b SBB ECX,ECX */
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
    s3_instruction(c, 0x00888b5du, 2u, 0xc823ull, 0x0ull);
    {   /* 00888b5d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888b5fu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00888b5f MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00888b62u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00888b62 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00888b65u, 5u, 0x315e8ull, 0x0ull);
    {   /* 00888b65 CALL 0x888e7f */
        c->r[4] -= 4; wr32(c->r[4], 0x888b6au);
        CALL_FN(00888e7f);
    }
    s3_verify_return(c, 0x00888b6au);
    s3_instruction(c, 0x00888b6au, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00888b6a MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00888b6du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00888b6d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00888b70u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00888b70 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00888b73u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00888b73 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00888b76u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00888b76 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00888b79u, 5u, 0x1ffe8ull, 0x0ull);
    {   /* 00888b79 CALL 0x888d7d */
        c->r[4] -= 4; wr32(c->r[4], 0x888b7eu);
        CALL_FN(00888d7d);
    }
    s3_verify_return(c, 0x00888b7eu);
    s3_instruction(c, 0x00888b7eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00888b7e MOV EAX,ESI */
    s3_instruction(c, 0x00888b80u, 1u, 0x5eull, 0x0ull);
    {   /* 00888b80 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00888b81u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00888b81 LEAVE */
    s3_instruction(c, 0x00888b82u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00888b82 RET 0x4 */
}
void fn_00888c33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888c33u, 1u, 0x56ull, 0x0ull);
    {   /* 00888c33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888c34u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00888c34 MOV ESI,ECX */
    s3_instruction(c, 0x00888c36u, 6u, 0xb3aaac06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3aaacu));  /* 00888c36 MOV dword ptr [ESI],0xb3aaac */
    s3_instruction(c, 0x00888c3cu, 5u, 0x5cee8ull, 0x0ull);
    {   /* 00888c3c CALL 0x88920f */
        c->r[4] -= 4; wr32(c->r[4], 0x888c41u);
        CALL_FN(0088920f);
    }
    s3_verify_return(c, 0x00888c41u);
    s3_instruction(c, 0x00888c41u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00888c41 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888c46u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00888c53; }  /* 00888c46 JE 0x888c53 */
    s3_instruction(c, 0x00888c48u, 1u, 0x56ull, 0x0ull);
    {   /* 00888c48 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888c49u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00888c49 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00888c4eu, 5u, 0xffb7a59ae8ull, 0x0ull);
    {   /* 00888c4e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x888c53u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00888c53u);
L_00888c53: ;
    s3_instruction(c, 0x00888c53u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00888c53 MOV EAX,ESI */
    s3_instruction(c, 0x00888c55u, 1u, 0x5eull, 0x0ull);
    {   /* 00888c55 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00888c56u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00888c56 RET 0x4 */
}
void fn_00888d7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888d7du, 1u, 0x56ull, 0x0ull);
    {   /* 00888d7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888d7eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00888d7e MOV ESI,ECX */
    s3_instruction(c, 0x00888d80u, 4u, 0x47e83ull, 0x0ull);
    {   /* 00888d80 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00888d84u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00888d91; }  /* 00888d84 JE 0x888d91 */
    s3_instruction(c, 0x00888d86u, 2u, 0x6aull, 0x0ull);
    {   /* 00888d86 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888d88u, 5u, 0x10fe8ull, 0x0ull);
    {   /* 00888d88 CALL 0x888e9c */
        c->r[4] -= 4; wr32(c->r[4], 0x888d8du);
        CALL_FN(00888e9c);
    }
    s3_verify_return(c, 0x00888d8du);
    s3_instruction(c, 0x00888d8du, 4u, 0x46683ull, 0x0ull);
    {   /* 00888d8d AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00888d91: ;
    s3_instruction(c, 0x00888d91u, 1u, 0x5eull, 0x0ull);
    {   /* 00888d91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00888d92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00888d92 RET */
}
void fn_00888e7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888e7fu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00888e7f MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00888e82u, 2u, 0xc085ull, 0x0ull);
    {   /* 00888e82 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888e84u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00888e9b; }  /* 00888e84 JE 0x888e9b */
    s3_instruction(c, 0x00888e86u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00888e86 MOV ECX,EAX */
    s3_instruction(c, 0x00888e88u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00888e88 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00888e8bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00888e8b NEG ECX */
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
    s3_instruction(c, 0x00888e8du, 2u, 0xc91bull, 0x0ull);
    {   /* 00888e8d SBB ECX,ECX */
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
    s3_instruction(c, 0x00888e8fu, 2u, 0xc823ull, 0x0ull);
    {   /* 00888e8f AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888e91u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00888e91 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00888e94u, 1u, 0x51ull, 0x0ull);
    {   /* 00888e94 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888e95u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00888e95 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x888e9bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00888e9bu);
L_00888e9b: ;
    s3_instruction(c, 0x00888e9bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00888e9b RET */
}
void fn_00888e9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00888e9cu, 1u, 0x56ull, 0x0ull);
    {   /* 00888e9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888e9du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00888e9d MOV ESI,ECX */
    s3_instruction(c, 0x00888e9fu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00888e9f MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00888ea2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00888ea2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888ea4u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00888eab; }  /* 00888ea4 JE 0x888eab */
    s3_instruction(c, 0x00888ea6u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00888ea6 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00888ea9u, 2u, 0x2ebull, 0x0ull);
    goto L_00888ead;  /* 00888ea9 JMP 0x888ead */
L_00888eab: ;
    s3_instruction(c, 0x00888eabu, 2u, 0xc033ull, 0x0ull);
    {   /* 00888eab XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00888ead: ;
    s3_instruction(c, 0x00888eadu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00888ead ADD EAX,0x4 */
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
    s3_instruction(c, 0x00888eb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00888eb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888eb1u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00888eb1 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x888eb7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00888eb7u);
    s3_instruction(c, 0x00888eb7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00888eb7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888eb9u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00888ee8; }  /* 00888eb9 JNE 0x888ee8 */
    s3_instruction(c, 0x00888ebbu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00888ebb MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00888ebeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00888ebe MOV ECX,EAX */
    s3_instruction(c, 0x00888ec0u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00888ec0 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00888ec3u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00888ec3 NEG ECX */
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
    s3_instruction(c, 0x00888ec5u, 2u, 0xc91bull, 0x0ull);
    {   /* 00888ec5 SBB ECX,ECX */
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
    s3_instruction(c, 0x00888ec7u, 2u, 0xc823ull, 0x0ull);
    {   /* 00888ec7 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888ec9u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00888ec9 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00888eccu, 1u, 0x51ull, 0x0ull);
    {   /* 00888ecc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888ecdu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00888ecd CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x888ed3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00888ed3u);
    s3_instruction(c, 0x00888ed3u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00888ed3 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00888ed6u, 2u, 0xf685ull, 0x0ull);
    {   /* 00888ed6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00888ed8u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00888edf; }  /* 00888ed8 JE 0x888edf */
    s3_instruction(c, 0x00888edau, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00888eda LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00888eddu, 2u, 0x2ebull, 0x0ull);
    goto L_00888ee1;  /* 00888edd JMP 0x888ee1 */
L_00888edf: ;
    s3_instruction(c, 0x00888edfu, 2u, 0xc033ull, 0x0ull);
    {   /* 00888edf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00888ee1: ;
    s3_instruction(c, 0x00888ee1u, 1u, 0x50ull, 0x0ull);
    {   /* 00888ee1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00888ee2u, 5u, 0xffb79e47e8ull, 0x0ull);
    {   /* 00888ee2 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x888ee7u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00888ee7u);
    s3_instruction(c, 0x00888ee7u, 1u, 0x59ull, 0x0ull);
    {   /* 00888ee7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00888ee8: ;
    s3_instruction(c, 0x00888ee8u, 1u, 0x5eull, 0x0ull);
    {   /* 00888ee8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00888ee9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00888ee9 RET 0x4 */
}
void fn_008890d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008890d8u, 5u, 0xacb6aab8ull, 0x0ull);
    c->r[0] = 0xacb6aau;  /* 008890d8 MOV EAX,0xacb6aa */
    s3_instruction(c, 0x008890ddu, 5u, 0x1d7ab6e8ull, 0x0ull);
    {   /* 008890dd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8890e2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008890e2u);
    s3_instruction(c, 0x008890e2u, 1u, 0x51ull, 0x0ull);
    {   /* 008890e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008890e3u, 1u, 0x51ull, 0x0ull);
    {   /* 008890e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008890e4u, 1u, 0x53ull, 0x0ull);
    {   /* 008890e4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008890e5u, 1u, 0x56ull, 0x0ull);
    {   /* 008890e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008890e6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008890e6 MOV ESI,ECX */
    s3_instruction(c, 0x008890e8u, 4u, 0x47e83ull, 0x0ull);
    {   /* 008890e8 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x008890ecu, 1u, 0x57ull, 0x0ull);
    {   /* 008890ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008890edu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008890f4; }  /* 008890ed JNE 0x8890f4 */
    s3_instruction(c, 0x008890efu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 008890ef MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x008890f2u, 2u, 0xfebull, 0x0ull);
    goto L_00889103;  /* 008890f2 JMP 0x889103 */
L_008890f4: ;
    s3_instruction(c, 0x008890f4u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 008890f4 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x008890f7u, 3u, 0x14463bull, 0x0ull);
    {   /* 008890f7 CMP EAX,dword ptr [ESI + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008890fau, 2u, 0x1576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00889111; }  /* 008890fa JBE 0x889111 */
    s3_instruction(c, 0x008890fcu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 008890fc MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x008890ffu, 4u, 0x100448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x1u);  /* 008890ff LEA EAX,dword ptr [EAX + EAX*0x1 + 0x1] */
L_00889103: ;
    s3_instruction(c, 0x00889103u, 2u, 0xc085ull, 0x0ull);
    {   /* 00889103 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00889105u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00889111; }  /* 00889105 JE 0x889111 */
    s3_instruction(c, 0x00889107u, 2u, 0x6aull, 0x0ull);
    {   /* 00889107 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00889109u, 1u, 0x50ull, 0x0ull);
    {   /* 00889109 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088910au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088910a MOV ECX,ESI */
    s3_instruction(c, 0x0088910cu, 5u, 0x20a0e8ull, 0x0ull);
    {   /* 0088910c CALL 0x88b1b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x889111u);
        CALL_FN(0088b1b1);
    }
    s3_verify_return(c, 0x00889111u);
L_00889111: ;
    s3_instruction(c, 0x00889111u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00889111 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00889114u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00889114 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00889116u, 2u, 0xc033ull, 0x0ull);
    {   /* 00889116 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00889118u, 2u, 0xc985ull, 0x0ull);
    {   /* 00889118 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088911au, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0088911a MOV EDX,ECX */
    s3_instruction(c, 0x0088911cu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00889133; }  /* 0088911c JE 0x889133 */
    s3_instruction(c, 0x0088911eu, 2u, 0x98aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[1])) & 0xffu);  /* 0088911e MOV CL,byte ptr [ECX] */
L_00889120: ;
    s3_instruction(c, 0x00889120u, 2u, 0xc984ull, 0x0ull);
    {   /* 00889120 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00889122u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00889133; }  /* 00889122 JE 0x889133 */
    s3_instruction(c, 0x00889124u, 3u, 0xc9be0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[1]);  /* 00889124 MOVSX ECX,CL */
    s3_instruction(c, 0x00889127u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00889127 SHL EAX,0x5 */
    s3_instruction(c, 0x0088912au, 1u, 0x42ull, 0x0ull);
    {   /* 0088912a INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088912bu, 4u, 0x108448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x1u);  /* 0088912b LEA EAX,dword ptr [EAX + ECX*0x1 + 0x1] */
    s3_instruction(c, 0x0088912fu, 2u, 0xa8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[2])) & 0xffu);  /* 0088912f MOV CL,byte ptr [EDX] */
    s3_instruction(c, 0x00889131u, 2u, 0xedebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00889120;  /* 00889131 JMP 0x889120 */
L_00889133: ;
    s3_instruction(c, 0x00889133u, 2u, 0xd233ull, 0x0ull);
    {   /* 00889133 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00889135u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x889135u);  /* 00889135 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00889138u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00889138 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0088913bu, 3u, 0x901c8bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + c->r[2] * 4u));  /* 0088913b MOV EBX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x0088913eu, 3u, 0x903c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[2] * 4u);  /* 0088913e LEA EDI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x00889141u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00889141 MOV dword ptr [EBP + -0x10],EDI */
L_00889144: ;
    s3_instruction(c, 0x00889144u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00889144 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00889146u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088916e; }  /* 00889146 JE 0x88916e */
    s3_instruction(c, 0x00889148u, 3u, 0x875ffull, 0x0ull);
    {   /* 00889148 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088914bu, 3u, 0x84b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x8u);  /* 0088914b LEA ECX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x0088914eu, 5u, 0xffbeb1e1e8ull, 0x0ull);
    {   /* 0088914e CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x889153u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x00889153u);
    s3_instruction(c, 0x00889153u, 2u, 0xc085ull, 0x0ull);
    {   /* 00889153 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00889155u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088915c; }  /* 00889155 JNE 0x88915c */
    s3_instruction(c, 0x00889157u, 3u, 0x45b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x4u));  /* 00889157 MOV EBX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0088915au, 2u, 0xe8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00889144;  /* 0088915a JMP 0x889144 */
L_0088915c: ;
    s3_instruction(c, 0x0088915cu, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0088915c MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0088915fu, 2u, 0xf685ull, 0x0ull);
    {   /* 0088915f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00889161u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088916a; }  /* 00889161 JE 0x88916a */
    s3_instruction(c, 0x00889163u, 3u, 0xc7b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xcu);  /* 00889163 LEA EDI,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x00889166u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00889166 MOVSD */
    s3_instruction(c, 0x00889167u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00889167 MOVSD */
    s3_instruction(c, 0x00889168u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00889168 MOVSD */
    s3_instruction(c, 0x00889169u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00889169 MOVSD */
L_0088916a: ;
    s3_instruction(c, 0x0088916au, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0088916a MOV EAX,EBX */
    s3_instruction(c, 0x0088916cu, 2u, 0x57ebull, 0x0ull);
    goto L_008891c5;  /* 0088916c JMP 0x8891c5 */
L_0088916e: ;
    s3_instruction(c, 0x0088916eu, 3u, 0xc46ffull, 0x0ull);
    {   /* 0088916e INC dword ptr [ESI + 0xc] */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x00889171u, 6u, 0xbf68500d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6850u);  /* 00889171 MOV ECX,dword ptr [0xbf6850] */
    s3_instruction(c, 0x00889177u, 5u, 0x215de8ull, 0x0ull);
    {   /* 00889177 CALL 0x88b2d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x88917cu);
        CALL_FN(0088b2d9);
    }
    s3_verify_return(c, 0x0088917cu);
    s3_instruction(c, 0x0088917cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0088917c MOV ESI,EAX */
    s3_instruction(c, 0x0088917eu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0088917e MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00889181u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00889181 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00889185u, 2u, 0xf685ull, 0x0ull);
    {   /* 00889185 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00889187u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008891b0; }  /* 00889187 JE 0x8891b0 */
    s3_instruction(c, 0x00889189u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00889189 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0088918bu, 6u, 0xb3abf406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3abf4u));  /* 0088918b MOV dword ptr [ESI],0xb3abf4 */
    s3_instruction(c, 0x00889191u, 3u, 0x875ffull, 0x0ull);
    {   /* 00889191 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00889194u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 00889194 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00889197u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00889197 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x0088919au, 3u, 0x2183ull, 0x0ull);
    {   /* 0088919a AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088919du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0088919d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008891a1u, 5u, 0xffb8f023e8ull, 0x0ull);
    {   /* 008891a1 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8891a6u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008891a6u);
    s3_instruction(c, 0x008891a6u, 6u, 0xb3abf006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3abf0u));  /* 008891a6 MOV dword ptr [ESI],0xb3abf0 */
    s3_instruction(c, 0x008891acu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008891ac MOV EAX,ESI */
    s3_instruction(c, 0x008891aeu, 2u, 0x2ebull, 0x0ull);
    goto L_008891b2;  /* 008891ae JMP 0x8891b2 */
L_008891b0: ;
    s3_instruction(c, 0x008891b0u, 2u, 0xc033ull, 0x0ull);
    {   /* 008891b0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008891b2: ;
    s3_instruction(c, 0x008891b2u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 008891b2 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x008891b5u, 2u, 0xf685ull, 0x0ull);
    {   /* 008891b5 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008891b7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008891c3; }  /* 008891b7 JE 0x8891c3 */
    s3_instruction(c, 0x008891b9u, 3u, 0xc788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xcu);  /* 008891b9 LEA EDI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x008891bcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008891bc MOVSD */
    s3_instruction(c, 0x008891bdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008891bd MOVSD */
    s3_instruction(c, 0x008891beu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008891be MOVSD */
    s3_instruction(c, 0x008891bfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008891bf MOVSD */
    s3_instruction(c, 0x008891c0u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 008891c0 MOV EDI,dword ptr [EBP + -0x10] */
L_008891c3: ;
    s3_instruction(c, 0x008891c3u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 008891c3 MOV dword ptr [EDI],EAX */
L_008891c5: ;
    s3_instruction(c, 0x008891c5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008891c5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008891c8u, 1u, 0x5full, 0x0ull);
    {   /* 008891c8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008891c9u, 1u, 0x5eull, 0x0ull);
    {   /* 008891c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008891cau, 1u, 0x5bull, 0x0ull);
    {   /* 008891ca POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008891cbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008891cb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008891d2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008891d2 LEAVE */
    s3_instruction(c, 0x008891d3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008891d3 RET 0x8 */
}
void fn_0088920f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088920fu, 1u, 0x56ull, 0x0ull);
    {   /* 0088920f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00889210u, 1u, 0x57ull, 0x0ull);
    {   /* 00889210 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00889211u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00889211 MOV EDI,ECX */
    s3_instruction(c, 0x00889213u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00889213 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00889216u, 2u, 0xf685ull, 0x0ull);
    {   /* 00889216 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00889218u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088925d; }  /* 00889218 JE 0x88925d */
    s3_instruction(c, 0x0088921au, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0088921a MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0088921du, 1u, 0x55ull, 0x0ull);
    {   /* 0088921d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088921eu, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 0088921e LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00889221u, 2u, 0xf53bull, 0x0ull);
    {   /* 00889221 CMP ESI,EBP */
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
    s3_instruction(c, 0x00889223u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00889247; }  /* 00889223 JAE 0x889247 */
    s3_instruction(c, 0x00889225u, 1u, 0x53ull, 0x0ull);
    {   /* 00889225 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00889226: ;
    s3_instruction(c, 0x00889226u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00889226 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00889228u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00889228 ADD ESI,0x4 */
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
    s3_instruction(c, 0x0088922bu, 2u, 0xc985ull, 0x0ull);
    {   /* 0088922b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088922du, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00889242; }  /* 0088922d JE 0x889242 */
L_0088922f: ;
    s3_instruction(c, 0x0088922fu, 2u, 0xc985ull, 0x0ull);
    {   /* 0088922f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00889231u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00889231 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00889234u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088923c; }  /* 00889234 JE 0x88923c */
    s3_instruction(c, 0x00889236u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00889236 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00889238u, 2u, 0x16aull, 0x0ull);
    {   /* 00889238 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088923au, 2u, 0x10ffull, 0x0ull);
    {   /* 0088923a CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x88923cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088923cu);
L_0088923c: ;
    s3_instruction(c, 0x0088923cu, 2u, 0xdb85ull, 0x0ull);
    {   /* 0088923c TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088923eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0088923e MOV ECX,EBX */
    s3_instruction(c, 0x00889240u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0088922f; }  /* 00889240 JNE 0x88922f */
L_00889242: ;
    s3_instruction(c, 0x00889242u, 2u, 0xf53bull, 0x0ull);
    {   /* 00889242 CMP ESI,EBP */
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
    s3_instruction(c, 0x00889244u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00889226; }  /* 00889244 JB 0x889226 */
    s3_instruction(c, 0x00889246u, 1u, 0x5bull, 0x0ull);
    {   /* 00889246 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00889247: ;
    s3_instruction(c, 0x00889247u, 3u, 0x477ffull, 0x0ull);
    {   /* 00889247 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088924au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0088924a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0088924fu, 5u, 0xffb79f99e8ull, 0x0ull);
    {   /* 0088924f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x889254u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00889254u);
    s3_instruction(c, 0x00889254u, 4u, 0x46783ull, 0x0ull);
    {   /* 00889254 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00889258u, 4u, 0xc6783ull, 0x0ull);
    {   /* 00889258 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088925cu, 1u, 0x5dull, 0x0ull);
    {   /* 0088925c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_0088925d: ;
    s3_instruction(c, 0x0088925du, 1u, 0x5full, 0x0ull);
    {   /* 0088925d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088925eu, 1u, 0x5eull, 0x0ull);
    {   /* 0088925e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088925fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088925f RET */
}
void fn_00889281(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00889281u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00889281 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00889283u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00889283 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00889287u, 3u, 0xc8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u);  /* 00889287 LEA EAX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x0088928au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088928a RET 0x4 */
}
void fn_0088928d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088928du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0088928d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00889291u, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 00889291 SHL EAX,0x4 */
    s3_instruction(c, 0x00889294u, 2u, 0x103ull, 0x0ull);
    {   /* 00889294 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x00889296u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00889296 RET 0x4 */
}
static void body_0088b1b1(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x88b251u: goto L_0088b251;
    default: break;
    }
    s3_instruction(c, 0x0088b1b1u, 1u, 0x55ull, 0x0ull);
    {   /* 0088b1b1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b1b2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0088b1b2 MOV EBP,ESP */
    s3_instruction(c, 0x0088b1b4u, 1u, 0x51ull, 0x0ull);
    {   /* 0088b1b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b1b5u, 1u, 0x51ull, 0x0ull);
    {   /* 0088b1b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b1b6u, 1u, 0x53ull, 0x0ull);
    {   /* 0088b1b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b1b7u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0088b1b7 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0088b1bau, 1u, 0x56ull, 0x0ull);
    {   /* 0088b1ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b1bbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088b1bb MOV ESI,ECX */
    s3_instruction(c, 0x0088b1bdu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0088b1bd MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0088b1c0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0088b1c0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0088b1c2u, 1u, 0x57ull, 0x0ull);
    {   /* 0088b1c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b1c3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088b1cf; }  /* 0088b1c3 JNE 0x88b1cf */
    s3_instruction(c, 0x0088b1c5u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0088b1c5 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0088b1c9u, 6u, 0x82850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0088b251; }  /* 0088b1c9 JNE 0x88b251 */
L_0088b1cf: ;
    s3_instruction(c, 0x0088b1cfu, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 0088b1cf MOV EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0088b1d2u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0088b1d2 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b1d5u, 3u, 0x87048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 4u);  /* 0088b1d5 LEA EAX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x0088b1d8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088b1d8 MOV ECX,ESI */
    s3_instruction(c, 0x0088b1dau, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 0088b1da MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x0088b1ddu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0088b1dd MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0088b1e0u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0088b1e0 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x0088b1e3u, 5u, 0x70e8ull, 0x0ull);
    {   /* 0088b1e3 CALL 0x88b258 */
        c->r[4] -= 4; wr32(c->r[4], 0x88b1e8u);
        CALL_FN(0088b258);
    }
    s3_verify_return(c, 0x0088b1e8u);
    s3_instruction(c, 0x0088b1e8u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0088b1e8 MOV EAX,EBX */
    s3_instruction(c, 0x0088b1eau, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0088b1ea SHL EAX,0x2 */
    s3_instruction(c, 0x0088b1edu, 1u, 0x50ull, 0x0ull);
    {   /* 0088b1ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b1eeu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0088b1ee MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0088b1f3u, 5u, 0xffb77e6de8ull, 0x0ull);
    {   /* 0088b1f3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x88b1f8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0088b1f8u);
    TAIL_FN2(0088b1f8); return;
L_0088b251: ;
    s3_instruction(c, 0x0088b251u, 1u, 0x5full, 0x0ull);
    {   /* 0088b251 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088b252u, 1u, 0x5eull, 0x0ull);
    {   /* 0088b252 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088b253u, 1u, 0x5bull, 0x0ull);
    {   /* 0088b253 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0088b254u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0088b254 LEAVE */
    s3_instruction(c, 0x0088b255u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0088b255 RET 0x8 */
}
void fn_0088b1b1(X86 *RECOMP_CTX c) { body_0088b1b1(c, 0u); }
void fn_0088b251(X86 *RECOMP_CTX c) { body_0088b1b1(c, 0x88b251u); }
void fn_0088b1f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088b1f8u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0088b1f8 MOV EBX,EAX */
    s3_instruction(c, 0x0088b1fau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0088b1fa MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0088b1fdu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0088b1fd SHL EAX,0x2 */
    s3_instruction(c, 0x0088b200u, 1u, 0x50ull, 0x0ull);
    {   /* 0088b200 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b201u, 2u, 0x6aull, 0x0ull);
    {   /* 0088b201 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b203u, 1u, 0x53ull, 0x0ull);
    {   /* 0088b203 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b204u, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 0088b204 MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x0088b207u, 5u, 0x1d5e34e8ull, 0x0ull);
    {   /* 0088b207 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x88b20cu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0088b20cu);
    s3_instruction(c, 0x0088b20cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0088b20c ADD ESP,0xc */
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
    s3_instruction(c, 0x0088b20fu, 2u, 0xff85ull, 0x0ull);
    {   /* 0088b20f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088b211u, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0088b251); return; }  /* 0088b211 JE 0x88b251 */
L_0088b213: ;
    s3_instruction(c, 0x0088b213u, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 0088b213 CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088b216u, 2u, 0x2c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0088b244; }  /* 0088b216 JAE 0x88b244 */
    s3_instruction(c, 0x0088b218u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 0088b218 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x0088b21au, 3u, 0x4c783ull, 0x0ull);
    {   /* 0088b21a ADD EDI,0x4 */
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
    s3_instruction(c, 0x0088b21du, 2u, 0xf685ull, 0x0ull);
    {   /* 0088b21d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088b21fu, 2u, 0xf274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0088b213; }  /* 0088b21f JE 0x88b213 */
L_0088b221: ;
    s3_instruction(c, 0x0088b221u, 3u, 0x876ffull, 0x0ull);
    {   /* 0088b221 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b224u, 5u, 0xffb8cdfae8ull, 0x0ull);
    {   /* 0088b224 CALL 0x418023 */
        c->r[4] -= 4; wr32(c->r[4], 0x88b229u);
        recomp_call(c, 0x418023u);
    }
    s3_verify_return(c, 0x0088b229u);
    s3_instruction(c, 0x0088b229u, 2u, 0xd233ull, 0x0ull);
    {   /* 0088b229 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088b22bu, 3u, 0x875f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0x8u))), 0x88b22bu);  /* 0088b22b DIV dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0088b22eu, 1u, 0x59ull, 0x0ull);
    {   /* 0088b22e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088b22fu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0088b22f MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0088b232u, 2u, 0xc985ull, 0x0ull);
    {   /* 0088b232 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088b234u, 3u, 0x93048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[2] * 4u);  /* 0088b234 LEA EAX,dword ptr [EBX + EDX*0x4] */
    s3_instruction(c, 0x0088b237u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0088b237 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0088b239u, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 0088b239 MOV dword ptr [ESI + 0x4],EDX */
    s3_instruction(c, 0x0088b23cu, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0088b23c MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x0088b23eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088b23e MOV ESI,ECX */
    s3_instruction(c, 0x0088b240u, 2u, 0xdf75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0088b221; }  /* 0088b240 JNE 0x88b221 */
    s3_instruction(c, 0x0088b242u, 2u, 0xcfebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0088b213;  /* 0088b242 JMP 0x88b213 */
L_0088b244: ;
    s3_instruction(c, 0x0088b244u, 3u, 0xf875ffull, 0x0ull);
    {   /* 0088b244 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b247u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0088b247 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0088b24cu, 5u, 0xffb77f9ce8ull, 0x0ull);
    {   /* 0088b24c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x88b251u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0088b251u);
    TAIL_FN(0088b251); return;
}
void fn_0088b258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088b258u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0088b258 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0088b25cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088b25c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088b25eu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088b263; }  /* 0088b25e JE 0x88b263 */
    s3_instruction(c, 0x0088b260u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 0088b260 MOV dword ptr [ECX + 0x10],EAX */
L_0088b263: ;
    s3_instruction(c, 0x0088b263u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 0088b263 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x0088b266u, 3u, 0xffc883ull, 0x0ull);
    {   /* 0088b266 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088b269u, 2u, 0xd03bull, 0x0ull);
    {   /* 0088b269 CMP EDX,EAX */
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
    s3_instruction(c, 0x0088b26bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088b276; }  /* 0088b26b JE 0x88b276 */
    s3_instruction(c, 0x0088b26du, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0088b26d MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x0088b270u, 3u, 0xc2af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[2]);  /* 0088b270 IMUL EAX,EDX */
    s3_instruction(c, 0x0088b273u, 3u, 0x7e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x7u);  /* 0088b273 SHR EAX,0x7 */
L_0088b276: ;
    s3_instruction(c, 0x0088b276u, 3u, 0x144189ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[0]));  /* 0088b276 MOV dword ptr [ECX + 0x14],EAX */
    s3_instruction(c, 0x0088b279u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088b279 RET 0x4 */
}
void fn_0088b2d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088b2d9u, 5u, 0xacb7a4b8ull, 0x0ull);
    c->r[0] = 0xacb7a4u;  /* 0088b2d9 MOV EAX,0xacb7a4 */
    s3_instruction(c, 0x0088b2deu, 5u, 0x1d58b5e8ull, 0x0ull);
    {   /* 0088b2de CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x88b2e3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0088b2e3u);
    s3_instruction(c, 0x0088b2e3u, 1u, 0x51ull, 0x0ull);
    {   /* 0088b2e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b2e4u, 1u, 0x56ull, 0x0ull);
    {   /* 0088b2e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b2e5u, 1u, 0x57ull, 0x0ull);
    {   /* 0088b2e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b2e6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0088b2e6 MOV EDI,ECX */
    s3_instruction(c, 0x0088b2e8u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0088b2e8 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0088b2ebu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088b2eb MOV ECX,ESI */
    s3_instruction(c, 0x0088b2edu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0088b2ed MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0088b2f0u, 5u, 0xffb77e71e8ull, 0x0ull);
    {   /* 0088b2f0 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x88b2f5u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0088b2f5u);
    s3_instruction(c, 0x0088b2f5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0088b2f5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088b2f9u, 3u, 0x14c783ull, 0x0ull);
    {   /* 0088b2f9 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x0088b2fcu, 3u, 0x3f83ull, 0x0ull);
    {   /* 0088b2fc CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x0088b2ffu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088b30e; }  /* 0088b2ff JNE 0x88b30e */
    s3_instruction(c, 0x0088b301u, 2u, 0x106aull, 0x0ull);
    {   /* 0088b301 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b303u, 2u, 0x1c6aull, 0x0ull);
    {   /* 0088b303 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088b305u, 5u, 0xffb77e8ce8ull, 0x0ull);
    {   /* 0088b305 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x88b30au);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0088b30au);
    s3_instruction(c, 0x0088b30au, 1u, 0x59ull, 0x0ull);
    {   /* 0088b30a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088b30bu, 1u, 0x59ull, 0x0ull);
    {   /* 0088b30b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0088b30cu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0088b30c MOV dword ptr [EDI],EAX */
L_0088b30e: ;
    s3_instruction(c, 0x0088b30eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0088b30e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0088b310u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0088b310 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0088b312u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0088b312 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0088b314u, 3u, 0x44effull, 0x0ull);
    {   /* 0088b314 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0088b317u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0088b31c; }  /* 0088b317 JNE 0x88b31c */
    s3_instruction(c, 0x0088b319u, 3u, 0x2683ull, 0x0ull);
    {   /* 0088b319 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088b31c: ;
    s3_instruction(c, 0x0088b31cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0088b31c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0088b31fu, 1u, 0x5full, 0x0ull);
    {   /* 0088b31f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088b320u, 1u, 0x5eull, 0x0ull);
    {   /* 0088b320 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088b321u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0088b321 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0088b328u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0088b328 LEAVE */
    s3_instruction(c, 0x0088b329u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088b329 RET */
}
