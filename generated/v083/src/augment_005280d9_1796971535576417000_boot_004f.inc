#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004f0066(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004f0066u, 6u, 0x4d8bfff386d3ull, 0x0ull);
    {   /* 004f0066 ROL dword ptr [ESI + 0x4d8bfff3],CL */
        uint32_t ad_ = (c->r[6] + 0x4d8bfff3u);
        wr32(ad_, (uint32_t)(rol32_f(c, rd32(ad_), (uint32_t)(uint8_t)c->r[1])));
    }
    c->eip = 0x4f0066u; recomp_jump(c, 0x4f006cu); return;
    s3_instruction(c, 0x004f01f1u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004f01f1 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004f01f4u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 004f01f4 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x004f01f8u, 5u, 0x5605e8ull, 0x0ull);
    {   /* 004f01f8 CALL 0x4f5802 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f01fdu);
        recomp_call(c, 0x4f5802u);
    }
    s3_verify_return(c, 0x004f01fdu);
    s3_instruction(c, 0x004f01fdu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 004f01fd LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x004f0200u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 004f0200 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x004f0204u, 5u, 0xfff38ae8e8ull, 0x0ull);
    {   /* 004f0204 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0209u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x004f0209u);
    s3_instruction(c, 0x004f0209u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004f0209 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f020du, 3u, 0xdc7d39ull, 0x0ull);
    {   /* 004f020d CMP dword ptr [EBP + -0x24],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x004f0210u, 6u, 0xfffffb36840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x4f0210u; recomp_jump(c, 0x4efd4cu); return; }  /* 004f0210 JE 0x4efd4c */
    s3_instruction(c, 0x004f0216u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0216 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0217u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 004f0217 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004f021au, 5u, 0xfff38831e8ull, 0x0ull);
    {   /* 004f021a CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f021fu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004f021fu);
    s3_instruction(c, 0x004f021fu, 5u, 0xfffffb28e9ull, 0x0ull);
    c->eip = 0x4f021fu; recomp_jump(c, 0x4efd4cu); return;  /* 004f021f JMP 0x4efd4c */
    s3_instruction(c, 0x004f0224u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0224 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0225u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0225 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0226u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0226 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0227u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0227 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0228u, 1u, 0x51ull, 0x0ull);
    {   /* 004f0228 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0229u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004f0229 MOV EAX,ESP */
    s3_instruction(c, 0x004f022bu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004f022b MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004f022eu, 5u, 0x111a68ull, 0x0ull);
    {   /* 004f022e PUSH 0x111a */
        uint32_t v_ = 0x111au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004f0233: ;
    s3_instruction(c, 0x004f0233u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0233 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0234u, 5u, 0x2ae5cce8ull, 0x0ull);
    {   /* 004f0234 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0239u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004f0239u);
    s3_instruction(c, 0x004f0239u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004f0239 MOV ECX,EAX */
    s3_instruction(c, 0x004f023bu, 5u, 0xfff16215e8ull, 0x0ull);
    {   /* 004f023b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0240u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x004f0240u);
    s3_instruction(c, 0x004f0240u, 5u, 0x4a2798e8ull, 0x0ull);
    {   /* 004f0240 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0245u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x004f0245u);
    s3_instruction(c, 0x004f0245u, 3u, 0x14c483ull, 0x0ull);
    {   /* 004f0245 ADD ESP,0x14 */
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
    s3_instruction(c, 0x004f0248u, 5u, 0xfffffaffe9ull, 0x0ull);
    c->eip = 0x4f0248u; recomp_jump(c, 0x4efd4cu); return;  /* 004f0248 JMP 0x4efd4c */
    s3_instruction(c, 0x004f024du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f024d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0250u, 5u, 0xfff384e8e8ull, 0x0ull);
    {   /* 004f0250 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0255u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0255u);
    s3_instruction(c, 0x004f0255u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f0255 CDQ */
    s3_instruction(c, 0x004f0256u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f0256 MOV ECX,EBX */
    s3_instruction(c, 0x004f0258u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f0258u);  /* 004f0258 IDIV ECX */
    s3_instruction(c, 0x004f025au, 5u, 0x1ad3dull, 0x0ull);
    {   /* 004f025a CMP EAX,0x1ad */
        uint32_t a_ = c->r[0], b_ = 0x1adu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f025fu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f027c; }  /* 004f025f JNE 0x4f027c */
    s3_instruction(c, 0x004f0261u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0261 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0264u, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 004f0264 MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x004f026au, 5u, 0xfff384cee8ull, 0x0ull);
    {   /* 004f026a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f026fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f026fu);
    s3_instruction(c, 0x004f026fu, 1u, 0x50ull, 0x0ull);
    {   /* 004f026f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0270u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004f0270 MOV ECX,ESI */
    s3_instruction(c, 0x004f0272u, 5u, 0x5342b9e8ull, 0x0ull);
    {   /* 004f0272 CALL 0xa24530 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0277u);
        recomp_call(c, 0xa24530u);
    }
    s3_verify_return(c, 0x004f0277u);
    s3_instruction(c, 0x004f0277u, 5u, 0xfffffad0e9ull, 0x0ull);
    c->eip = 0x4f0277u; recomp_jump(c, 0x4efd4cu); return;  /* 004f0277 JMP 0x4efd4c */
L_004f027c: ;
    s3_instruction(c, 0x004f027cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f027c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f027fu, 2u, 0x6aull, 0x0ull);
    {   /* 004f027f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0281u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0281 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0282u, 5u, 0xfff95970e8ull, 0x0ull);
    {   /* 004f0282 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0287u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f0287u);
    s3_instruction(c, 0x004f0287u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0287 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0289u, 6u, 0xfffffabd840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x4f0289u; recomp_jump(c, 0x4efd4cu); return; }  /* 004f0289 JE 0x4efd4c */
    s3_instruction(c, 0x004f028fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f028f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0292u, 5u, 0xfff384a6e8ull, 0x0ull);
    {   /* 004f0292 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0297u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0297u);
    s3_instruction(c, 0x004f0297u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f0297 CDQ */
    s3_instruction(c, 0x004f0298u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x4f0298u);  /* 004f0298 IDIV EBX */
    s3_instruction(c, 0x004f029au, 5u, 0x1ae3dull, 0x0ull);
    {   /* 004f029a CMP EAX,0x1ae */
        uint32_t a_ = c->r[0], b_ = 0x1aeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f029fu, 6u, 0xfffffaa7850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x4f029fu; recomp_jump(c, 0x4efd4cu); return; }  /* 004f029f JNE 0x4efd4c */
    s3_instruction(c, 0x004f02a5u, 3u, 0x40c683ull, 0x0ull);
    {   /* 004f02a5 ADD ESI,0x40 */
        uint32_t a_ = c->r[6], b_ = 0x40u;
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
    s3_instruction(c, 0x004f02a8u, 1u, 0x56ull, 0x0ull);
    {   /* 004f02a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f02a9u, 5u, 0x57109ce8ull, 0x0ull);
    {   /* 004f02a9 CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x4f02aeu);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x004f02aeu);
    s3_instruction(c, 0x004f02aeu, 1u, 0x59ull, 0x0ull);
    {   /* 004f02ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f02afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f02af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f02b2u, 1u, 0x50ull, 0x0ull);
    {   /* 004f02b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f02b3u, 5u, 0x51fc40e8ull, 0x0ull);
    {   /* 004f02b3 CALL 0xa0fef8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f02b8u);
        recomp_call(c, 0xa0fef8u);
    }
    s3_verify_return(c, 0x004f02b8u);
    s3_instruction(c, 0x004f02b8u, 5u, 0xfffffa8fe9ull, 0x0ull);
    c->eip = 0x4f02b8u; recomp_jump(c, 0x4efd4cu); return;  /* 004f02b8 JMP 0x4efd4c */
    s3_instruction(c, 0x004f02bdu, 2u, 0x6aull, 0x0ull);
    {   /* 004f02bd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f02bfu, 5u, 0xc868ull, 0x0ull);
    {   /* 004f02bf PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f02c4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f02c4 MOV ECX,EBX */
    s3_instruction(c, 0x004f02c6u, 5u, 0xfff9592ce8ull, 0x0ull);
    {   /* 004f02c6 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f02cbu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f02cbu);
    s3_instruction(c, 0x004f02cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f02cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f02cdu, 6u, 0xfffffa79840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x4f02cdu; recomp_jump(c, 0x4efd4cu); return; }  /* 004f02cd JE 0x4efd4c */
    s3_instruction(c, 0x004f02d3u, 3u, 0xcc683ull, 0x0ull);
    {   /* 004f02d3 ADD ESI,0xc */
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
    s3_instruction(c, 0x004f02d6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004f02d6 MOV ECX,ESI */
    s3_instruction(c, 0x004f02d8u, 5u, 0xfff38460e8ull, 0x0ull);
    {   /* 004f02d8 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f02ddu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f02ddu);
    s3_instruction(c, 0x004f02ddu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f02dd CDQ */
    s3_instruction(c, 0x004f02deu, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 004f02de MOV ECX,0x2710 */
    s3_instruction(c, 0x004f02e3u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f02e3u);  /* 004f02e3 IDIV ECX */
    s3_instruction(c, 0x004f02e5u, 5u, 0x12d3dull, 0x0ull);
    {   /* 004f02e5 CMP EAX,0x12d */
        uint32_t a_ = c->r[0], b_ = 0x12du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f02eau, 6u, 0xfffffa5c850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x4f02eau; recomp_jump(c, 0x4efd4cu); return; }  /* 004f02ea JNE 0x4efd4c */
    s3_instruction(c, 0x004f02f0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004f02f0 MOV ECX,ESI */
    s3_instruction(c, 0x004f02f2u, 5u, 0xfff38446e8ull, 0x0ull);
    {   /* 004f02f2 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f02f7u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f02f7u);
    s3_instruction(c, 0x004f02f7u, 1u, 0x50ull, 0x0ull);
    {   /* 004f02f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f02f8u, 3u, 0x1c77ffull, 0x0ull);
    {   /* 004f02f8 PUSH dword ptr [EDI + 0x1c] */
        uint32_t v_ = rd32((c->r[7] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f02fbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f02fb MOV ECX,EBX */
    s3_instruction(c, 0x004f02fdu, 5u, 0x51f6e0e8ull, 0x0ull);
    {   /* 004f02fd CALL 0xa0f9e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0302u);
        recomp_call(c, 0xa0f9e2u);
    }
    s3_verify_return(c, 0x004f0302u);
    s3_instruction(c, 0x004f0302u, 5u, 0xfffffa45e9ull, 0x0ull);
    c->eip = 0x4f0302u; recomp_jump(c, 0x4efd4cu); return;  /* 004f0302 JMP 0x4efd4c */
    s3_instruction(c, 0x004f0307u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 004f0307 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004f030au, 5u, 0xa36e8ull, 0x0ull);
    {   /* 004f030a CALL 0x4f0d45 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f030fu);
        recomp_call(c, 0x4f0d45u);
    }
    s3_verify_return(c, 0x004f030fu);
    s3_instruction(c, 0x004f030fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f030f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0311u, 6u, 0xfffffa35850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x4f0311u; recomp_jump(c, 0x4efd4cu); return; }  /* 004f0311 JNE 0x4efd4c */
    s3_instruction(c, 0x004f0317u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 004f0317 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004f031au, 5u, 0xa45e8ull, 0x0ull);
    {   /* 004f031a CALL 0x4f0d64 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f031fu);
        recomp_call(c, 0x4f0d64u);
    }
    s3_verify_return(c, 0x004f031fu);
    s3_instruction(c, 0x004f031fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f031f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0321u, 6u, 0xfffffa25850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x4f0321u; recomp_jump(c, 0x4efd4cu); return; }  /* 004f0321 JNE 0x4efd4c */
    s3_instruction(c, 0x004f0327u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004f0327 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004f0329u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004f0329 MOV ECX,ESI */
    s3_instruction(c, 0x004f032bu, 3u, 0x450ffull, 0x0ull);
    {   /* 004f032b CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f032eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004f032eu);
    s3_instruction(c, 0x004f032eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f032e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0330u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0348; }  /* 004f0330 JE 0x4f0348 */
    s3_instruction(c, 0x004f0332u, 2u, 0xc033ull, 0x0ull);
    {   /* 004f0332 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0334u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0334 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0335u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0335 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0336u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0336 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0337u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0337 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0338u, 1u, 0x51ull, 0x0ull);
    {   /* 004f0338 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0339u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004f0339 MOV EAX,ESP */
    s3_instruction(c, 0x004f033bu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004f033b MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004f033eu, 5u, 0xd5868ull, 0x0ull);
    {   /* 004f033e PUSH 0xd58 */
        uint32_t v_ = 0xd58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0343u, 5u, 0xfffffeebe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004f0233;  /* 004f0343 JMP 0x4f0233 */
L_004f0348: ;
    s3_instruction(c, 0x004f0348u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0348 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f034bu, 2u, 0x6aull, 0x0ull);
    {   /* 004f034b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f034du, 5u, 0xc8bfull, 0x0ull);
    c->r[7] = 0xc8u;  /* 004f034d MOV EDI,0xc8 */
    s3_instruction(c, 0x004f0352u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0352 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0353u, 5u, 0xfff9589fe8ull, 0x0ull);
    {   /* 004f0353 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0358u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f0358u);
    s3_instruction(c, 0x004f0358u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0358 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f035au, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0396; }  /* 004f035a JE 0x4f0396 */
    s3_instruction(c, 0x004f035cu, 5u, 0xbe78d8a1ull, 0x0ull);
    c->r[0] = rd32(0xbe78d8u);  /* 004f035c MOV EAX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x004f0361u, 3u, 0xc5e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xcu);  /* 004f0361 LEA EBX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0364u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f0364 MOV ECX,EBX */
    s3_instruction(c, 0x004f0366u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004f0366 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004f0369u, 5u, 0xfff383cfe8ull, 0x0ull);
    {   /* 004f0369 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f036eu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f036eu);
    s3_instruction(c, 0x004f036eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 004f036e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004f0371u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0371 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0372u, 5u, 0x2b5fe8ull, 0x0ull);
    {   /* 004f0372 CALL 0x4f2ed6 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0377u);
        recomp_call(c, 0x4f2ed6u);
    }
    s3_verify_return(c, 0x004f0377u);
    s3_instruction(c, 0x004f0377u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0377 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0379u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0396; }  /* 004f0379 JE 0x4f0396 */
    s3_instruction(c, 0x004f037bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f037b MOV ECX,EBX */
    s3_instruction(c, 0x004f037du, 5u, 0xfff383bbe8ull, 0x0ull);
    {   /* 004f037d CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0382u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0382u);
    s3_instruction(c, 0x004f0382u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0382 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0385u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0385 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0386u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0386 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f0389u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f0389 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f038cu, 5u, 0x52210ee8ull, 0x0ull);
    {   /* 004f038c CALL 0xa1249f */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0391u);
        recomp_call(c, 0xa1249fu);
    }
    s3_verify_return(c, 0x004f0391u);
    s3_instruction(c, 0x004f0391u, 5u, 0xfffff9b6e9ull, 0x0ull);
    c->eip = 0x4f0391u; recomp_jump(c, 0x4efd4cu); return;  /* 004f0391 JMP 0x4efd4c */
L_004f0396: ;
    s3_instruction(c, 0x004f0396u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0396 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0399u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0399 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f039bu, 1u, 0x57ull, 0x0ull);
    {   /* 004f039b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f039cu, 5u, 0xfff95856e8ull, 0x0ull);
    {   /* 004f039c CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f03a1u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f03a1u);
    s3_instruction(c, 0x004f03a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f03a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f03a3u, 5u, 0x2710bbull, 0x0ull);
    c->r[3] = 0x2710u;  /* 004f03a3 MOV EBX,0x2710 */
    s3_instruction(c, 0x004f03a8u, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f03f5; }  /* 004f03a8 JE 0x4f03f5 */
    s3_instruction(c, 0x004f03aau, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f03aa LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f03adu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f03ad MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f03b0u, 5u, 0xfff38388e8ull, 0x0ull);
    {   /* 004f03b0 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f03b5u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f03b5u);
    s3_instruction(c, 0x004f03b5u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004f03b5 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004f03b8u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f03b8 CDQ */
    s3_instruction(c, 0x004f03b9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f03b9 MOV ECX,EBX */
    s3_instruction(c, 0x004f03bbu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f03bbu);  /* 004f03bb IDIV ECX */
    s3_instruction(c, 0x004f03bdu, 5u, 0xdd3dull, 0x0ull);
    {   /* 004f03bd CMP EAX,0xdd */
        uint32_t a_ = c->r[0], b_ = 0xddu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f03c2u, 2u, 0x3175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f03f5; }  /* 004f03c2 JNE 0x4f03f5 */
    s3_instruction(c, 0x004f03c4u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004f03c4 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004f03c7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f03c7 CDQ */
    s3_instruction(c, 0x004f03c8u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f03c8u);  /* 004f03c8 IDIV ECX */
    s3_instruction(c, 0x004f03cau, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 004f03ca MOV ECX,0x3e8 */
    s3_instruction(c, 0x004f03cfu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 004f03cf MOV EAX,EDX */
    s3_instruction(c, 0x004f03d1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f03d1 CDQ */
    s3_instruction(c, 0x004f03d2u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f03d2u);  /* 004f03d2 IDIV ECX */
    s3_instruction(c, 0x004f03d4u, 3u, 0x2f883ull, 0x0ull);
    {   /* 004f03d4 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f03d7u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f03f5; }  /* 004f03d7 JNE 0x4f03f5 */
    s3_instruction(c, 0x004f03d9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f03d9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f03dcu, 5u, 0xfff3835ce8ull, 0x0ull);
    {   /* 004f03dc CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f03e1u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f03e1u);
    s3_instruction(c, 0x004f03e1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f03e1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f03e4u, 1u, 0x50ull, 0x0ull);
    {   /* 004f03e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f03e5u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f03e5 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f03e8u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f03e8 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f03ebu, 5u, 0x51fc6ae8ull, 0x0ull);
    {   /* 004f03eb CALL 0xa1005a */
        c->r[4] -= 4; wr32(c->r[4], 0x4f03f0u);
        recomp_call(c, 0xa1005au);
    }
    s3_verify_return(c, 0x004f03f0u);
    s3_instruction(c, 0x004f03f0u, 5u, 0xfffff957e9ull, 0x0ull);
    c->eip = 0x4f03f0u; recomp_jump(c, 0x4efd4cu); return;  /* 004f03f0 JMP 0x4efd4c */
L_004f03f5: ;
    s3_instruction(c, 0x004f03f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f03f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f03f8u, 2u, 0x6aull, 0x0ull);
    {   /* 004f03f8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f03fau, 1u, 0x57ull, 0x0ull);
    {   /* 004f03fa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f03fbu, 5u, 0xfff957f7e8ull, 0x0ull);
    {   /* 004f03fb CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0400u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f0400u);
    s3_instruction(c, 0x004f0400u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0400 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0402u, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0465; }  /* 004f0402 JE 0x4f0465 */
    s3_instruction(c, 0x004f0404u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f0404 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0407u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0407 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f040au, 5u, 0xfff3832ee8ull, 0x0ull);
    {   /* 004f040a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f040fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f040fu);
    s3_instruction(c, 0x004f040fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f040f CDQ */
    s3_instruction(c, 0x004f0410u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f0410 MOV ECX,EBX */
    s3_instruction(c, 0x004f0412u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f0412u);  /* 004f0412 IDIV ECX */
    s3_instruction(c, 0x004f0414u, 2u, 0xc73bull, 0x0ull);
    {   /* 004f0414 CMP EAX,EDI */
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
    s3_instruction(c, 0x004f0416u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0449; }  /* 004f0416 JE 0x4f0449 */
    s3_instruction(c, 0x004f0418u, 5u, 0xc93dull, 0x0ull);
    {   /* 004f0418 CMP EAX,0xc9 */
        uint32_t a_ = c->r[0], b_ = 0xc9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f041du, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0449; }  /* 004f041d JE 0x4f0449 */
    s3_instruction(c, 0x004f041fu, 5u, 0xca3dull, 0x0ull);
    {   /* 004f041f CMP EAX,0xca */
        uint32_t a_ = c->r[0], b_ = 0xcau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0424u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0449; }  /* 004f0424 JE 0x4f0449 */
    s3_instruction(c, 0x004f0426u, 5u, 0xcd3dull, 0x0ull);
    {   /* 004f0426 CMP EAX,0xcd */
        uint32_t a_ = c->r[0], b_ = 0xcdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f042bu, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0449; }  /* 004f042b JE 0x4f0449 */
    s3_instruction(c, 0x004f042du, 5u, 0xdd3dull, 0x0ull);
    {   /* 004f042d CMP EAX,0xdd */
        uint32_t a_ = c->r[0], b_ = 0xddu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0432u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0449; }  /* 004f0432 JE 0x4f0449 */
    s3_instruction(c, 0x004f0434u, 5u, 0xec3dull, 0x0ull);
    {   /* 004f0434 CMP EAX,0xec */
        uint32_t a_ = c->r[0], b_ = 0xecu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0439u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0449; }  /* 004f0439 JE 0x4f0449 */
    s3_instruction(c, 0x004f043bu, 5u, 0xee3dull, 0x0ull);
    {   /* 004f043b CMP EAX,0xee */
        uint32_t a_ = c->r[0], b_ = 0xeeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0440u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0449; }  /* 004f0440 JE 0x4f0449 */
    s3_instruction(c, 0x004f0442u, 5u, 0xf53dull, 0x0ull);
    {   /* 004f0442 CMP EAX,0xf5 */
        uint32_t a_ = c->r[0], b_ = 0xf5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0447u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0465; }  /* 004f0447 JNE 0x4f0465 */
L_004f0449: ;
    s3_instruction(c, 0x004f0449u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0449 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f044cu, 5u, 0xfff382ece8ull, 0x0ull);
    {   /* 004f044c CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0451u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0451u);
    s3_instruction(c, 0x004f0451u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0451 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0454u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0454 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0455u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0455 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f0458u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f0458 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f045bu, 5u, 0x518e9be8ull, 0x0ull);
    {   /* 004f045b CALL 0xa092fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0460u);
        recomp_call(c, 0xa092fbu);
    }
    s3_verify_return(c, 0x004f0460u);
    s3_instruction(c, 0x004f0460u, 5u, 0xfffff8e7e9ull, 0x0ull);
    c->eip = 0x4f0460u; recomp_jump(c, 0x4efd4cu); return;  /* 004f0460 JMP 0x4efd4c */
L_004f0465: ;
    s3_instruction(c, 0x004f0465u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0465 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0468u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0468 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f046au, 5u, 0x1f468ull, 0x0ull);
    {   /* 004f046a PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f046fu, 5u, 0xfff95783e8ull, 0x0ull);
    {   /* 004f046f CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0474u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f0474u);
    s3_instruction(c, 0x004f0474u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0474 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0476u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f04ab; }  /* 004f0476 JE 0x4f04ab */
    s3_instruction(c, 0x004f0478u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f0478 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f047bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f047b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f047eu, 5u, 0xfff382bae8ull, 0x0ull);
    {   /* 004f047e CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0483u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0483u);
    s3_instruction(c, 0x004f0483u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f0483 CDQ */
    s3_instruction(c, 0x004f0484u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f0484 MOV ECX,EBX */
    s3_instruction(c, 0x004f0486u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f0486u);  /* 004f0486 IDIV ECX */
    s3_instruction(c, 0x004f0488u, 5u, 0xdb3dull, 0x0ull);
    {   /* 004f0488 CMP EAX,0xdb */
        uint32_t a_ = c->r[0], b_ = 0xdbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f048du, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f04ab; }  /* 004f048d JNE 0x4f04ab */
    s3_instruction(c, 0x004f048fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f048f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0492u, 5u, 0xfff382a6e8ull, 0x0ull);
    {   /* 004f0492 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0497u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0497u);
    s3_instruction(c, 0x004f0497u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0497 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f049au, 1u, 0x50ull, 0x0ull);
    {   /* 004f049a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f049bu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f049b MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f049eu, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f049e PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f04a1u, 5u, 0x535e33e8ull, 0x0ull);
    {   /* 004f04a1 CALL 0xa262d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f04a6u);
        recomp_call(c, 0xa262d9u);
    }
    s3_verify_return(c, 0x004f04a6u);
    s3_instruction(c, 0x004f04a6u, 5u, 0xfffff8a1e9ull, 0x0ull);
    c->eip = 0x4f04a6u; recomp_jump(c, 0x4efd4cu); return;  /* 004f04a6 JMP 0x4efd4c */
L_004f04ab: ;
    s3_instruction(c, 0x004f04abu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f04ab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f04aeu, 2u, 0x6aull, 0x0ull);
    {   /* 004f04ae PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f04b0u, 5u, 0x1f468ull, 0x0ull);
    {   /* 004f04b0 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f04b5u, 5u, 0xfff9573de8ull, 0x0ull);
    {   /* 004f04b5 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f04bau);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f04bau);
    s3_instruction(c, 0x004f04bau, 2u, 0xc085ull, 0x0ull);
    {   /* 004f04ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f04bcu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f04f1; }  /* 004f04bc JE 0x4f04f1 */
    s3_instruction(c, 0x004f04beu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f04be LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f04c1u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f04c1 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f04c4u, 5u, 0xfff38274e8ull, 0x0ull);
    {   /* 004f04c4 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f04c9u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f04c9u);
    s3_instruction(c, 0x004f04c9u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f04c9 CDQ */
    s3_instruction(c, 0x004f04cau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f04ca MOV ECX,EBX */
    s3_instruction(c, 0x004f04ccu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f04ccu);  /* 004f04cc IDIV ECX */
    s3_instruction(c, 0x004f04ceu, 5u, 0xcb3dull, 0x0ull);
    {   /* 004f04ce CMP EAX,0xcb */
        uint32_t a_ = c->r[0], b_ = 0xcbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f04d3u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f04f1; }  /* 004f04d3 JNE 0x4f04f1 */
    s3_instruction(c, 0x004f04d5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f04d5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f04d8u, 5u, 0xfff38260e8ull, 0x0ull);
    {   /* 004f04d8 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f04ddu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f04ddu);
    s3_instruction(c, 0x004f04ddu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f04dd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f04e0u, 1u, 0x50ull, 0x0ull);
    {   /* 004f04e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f04e1u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f04e1 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f04e4u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f04e4 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f04e7u, 5u, 0x52dce2e8ull, 0x0ull);
    {   /* 004f04e7 CALL 0xa1e1ce */
        c->r[4] -= 4; wr32(c->r[4], 0x4f04ecu);
        recomp_call(c, 0xa1e1ceu);
    }
    s3_verify_return(c, 0x004f04ecu);
    s3_instruction(c, 0x004f04ecu, 5u, 0xfffff85be9ull, 0x0ull);
    c->eip = 0x4f04ecu; recomp_jump(c, 0x4efd4cu); return;  /* 004f04ec JMP 0x4efd4c */
L_004f04f1: ;
    s3_instruction(c, 0x004f04f1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f04f1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f04f4u, 2u, 0x6aull, 0x0ull);
    {   /* 004f04f4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f04f6u, 5u, 0x1f468ull, 0x0ull);
    {   /* 004f04f6 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f04fbu, 5u, 0xfff956f7e8ull, 0x0ull);
    {   /* 004f04fb CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0500u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f0500u);
    s3_instruction(c, 0x004f0500u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0500 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0502u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0537; }  /* 004f0502 JE 0x4f0537 */
    s3_instruction(c, 0x004f0504u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f0504 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0507u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0507 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f050au, 5u, 0xfff3822ee8ull, 0x0ull);
    {   /* 004f050a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f050fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f050fu);
    s3_instruction(c, 0x004f050fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f050f CDQ */
    s3_instruction(c, 0x004f0510u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f0510 MOV ECX,EBX */
    s3_instruction(c, 0x004f0512u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f0512u);  /* 004f0512 IDIV ECX */
    s3_instruction(c, 0x004f0514u, 5u, 0xd23dull, 0x0ull);
    {   /* 004f0514 CMP EAX,0xd2 */
        uint32_t a_ = c->r[0], b_ = 0xd2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0519u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0537; }  /* 004f0519 JNE 0x4f0537 */
    s3_instruction(c, 0x004f051bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f051b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f051eu, 5u, 0xfff3821ae8ull, 0x0ull);
    {   /* 004f051e CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0523u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0523u);
    s3_instruction(c, 0x004f0523u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0523 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0526u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0526 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0527u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0527 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f052au, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f052a PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f052du, 5u, 0x519249e8ull, 0x0ull);
    {   /* 004f052d CALL 0xa0977b */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0532u);
        recomp_call(c, 0xa0977bu);
    }
    s3_verify_return(c, 0x004f0532u);
    s3_instruction(c, 0x004f0532u, 5u, 0xfffff815e9ull, 0x0ull);
    c->eip = 0x4f0532u; recomp_jump(c, 0x4efd4cu); return;  /* 004f0532 JMP 0x4efd4c */
L_004f0537: ;
    s3_instruction(c, 0x004f0537u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0537 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f053au, 2u, 0x6aull, 0x0ull);
    {   /* 004f053a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f053cu, 5u, 0x3e868ull, 0x0ull);
    {   /* 004f053c PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0541u, 5u, 0xfff956b1e8ull, 0x0ull);
    {   /* 004f0541 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0546u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f0546u);
    s3_instruction(c, 0x004f0546u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0546 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0548u, 2u, 0x6974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f05b3; }  /* 004f0548 JE 0x4f05b3 */
    s3_instruction(c, 0x004f054au, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 004f054a MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x004f054du, 3u, 0x1c460bull, 0x0ull);
    {   /* 004f054d OR EAX,dword ptr [ESI + 0x1c] */
        uint32_t r_ = (c->r[0] | rd32((c->r[6] + 0x1cu))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0550u, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f05b3; }  /* 004f0550 JE 0x4f05b3 */
    s3_instruction(c, 0x004f0552u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f0552 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0555u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0555 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f0558u, 5u, 0xfff381e0e8ull, 0x0ull);
    {   /* 004f0558 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f055du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f055du);
    s3_instruction(c, 0x004f055du, 1u, 0x50ull, 0x0ull);
    {   /* 004f055d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f055eu, 5u, 0xfff95e72e8ull, 0x0ull);
    {   /* 004f055e CALL 0x4863d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0563u);
        recomp_call(c, 0x4863d5u);
    }
    s3_verify_return(c, 0x004f0563u);
    s3_instruction(c, 0x004f0563u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0563 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0565u, 1u, 0x59ull, 0x0ull);
    {   /* 004f0565 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f0566u, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f05b3; }  /* 004f0566 JE 0x4f05b3 */
    s3_instruction(c, 0x004f0568u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0568 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f056bu, 5u, 0xfff381cde8ull, 0x0ull);
    {   /* 004f056b CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0570u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0570u);
    s3_instruction(c, 0x004f0570u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f0570 CDQ */
    s3_instruction(c, 0x004f0571u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f0571 MOV ECX,EBX */
    s3_instruction(c, 0x004f0573u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f0573u);  /* 004f0573 IDIV ECX */
    s3_instruction(c, 0x004f0575u, 5u, 0x20c3dull, 0x0ull);
    {   /* 004f0575 CMP EAX,0x20c */
        uint32_t a_ = c->r[0], b_ = 0x20cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f057au, 2u, 0x3775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f05b3; }  /* 004f057a JNE 0x4f05b3 */
    s3_instruction(c, 0x004f057cu, 1u, 0x51ull, 0x0ull);
    {   /* 004f057c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f057du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 004f057d MOV ECX,ESP */
    s3_instruction(c, 0x004f057fu, 3u, 0x2183ull, 0x0ull);
    {   /* 004f057f AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0582u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 004f0582 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x004f0585u, 2u, 0xff6aull, 0x0ull);
    {   /* 004f0585 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0587u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 004f0587 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f058cu, 5u, 0xfff24086e8ull, 0x0ull);
    {   /* 004f058c CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0591u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x004f0591u);
    s3_instruction(c, 0x004f0591u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0591 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0594u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004f0594 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0598u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0598 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f059au, 5u, 0xfff37c8ae8ull, 0x0ull);
    {   /* 004f059a CALL 0x428229 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f059fu);
        recomp_call(c, 0x428229u);
    }
    s3_verify_return(c, 0x004f059fu);
    s3_instruction(c, 0x004f059fu, 1u, 0x50ull, 0x0ull);
    {   /* 004f059f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f05a0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f05a0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f05a3u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f05a3 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f05a6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f05a6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f05a9u, 5u, 0x51a091e8ull, 0x0ull);
    {   /* 004f05a9 CALL 0xa0a63f */
        c->r[4] -= 4; wr32(c->r[4], 0x4f05aeu);
        recomp_call(c, 0xa0a63fu);
    }
    s3_verify_return(c, 0x004f05aeu);
    s3_instruction(c, 0x004f05aeu, 5u, 0xfffff799e9ull, 0x0ull);
    c->eip = 0x4f05aeu; recomp_jump(c, 0x4efd4cu); return;  /* 004f05ae JMP 0x4efd4c */
L_004f05b3: ;
    s3_instruction(c, 0x004f05b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f05b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f05b6u, 2u, 0x6aull, 0x0ull);
    {   /* 004f05b6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f05b8u, 1u, 0x57ull, 0x0ull);
    {   /* 004f05b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f05b9u, 5u, 0xfff95639e8ull, 0x0ull);
    {   /* 004f05b9 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f05beu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f05beu);
    s3_instruction(c, 0x004f05beu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f05be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f05c0u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f05f5; }  /* 004f05c0 JE 0x4f05f5 */
    s3_instruction(c, 0x004f05c2u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f05c2 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f05c5u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f05c5 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f05c8u, 5u, 0xfff38170e8ull, 0x0ull);
    {   /* 004f05c8 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f05cdu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f05cdu);
    s3_instruction(c, 0x004f05cdu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f05cd CDQ */
    s3_instruction(c, 0x004f05ceu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f05ce MOV ECX,EBX */
    s3_instruction(c, 0x004f05d0u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f05d0u);  /* 004f05d0 IDIV ECX */
    s3_instruction(c, 0x004f05d2u, 5u, 0xd43dull, 0x0ull);
    {   /* 004f05d2 CMP EAX,0xd4 */
        uint32_t a_ = c->r[0], b_ = 0xd4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f05d7u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f05f5; }  /* 004f05d7 JNE 0x4f05f5 */
    s3_instruction(c, 0x004f05d9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f05d9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f05dcu, 5u, 0xfff3815ce8ull, 0x0ull);
    {   /* 004f05dc CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f05e1u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f05e1u);
    s3_instruction(c, 0x004f05e1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f05e1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f05e4u, 1u, 0x50ull, 0x0ull);
    {   /* 004f05e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f05e5u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f05e5 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f05e8u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f05e8 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f05ebu, 5u, 0x519315e8ull, 0x0ull);
    {   /* 004f05eb CALL 0xa09905 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f05f0u);
        recomp_call(c, 0xa09905u);
    }
    s3_verify_return(c, 0x004f05f0u);
    s3_instruction(c, 0x004f05f0u, 5u, 0xfffff757e9ull, 0x0ull);
    c->eip = 0x4f05f0u; recomp_jump(c, 0x4efd4cu); return;  /* 004f05f0 JMP 0x4efd4c */
L_004f05f5: ;
    s3_instruction(c, 0x004f05f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f05f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f05f8u, 2u, 0x6aull, 0x0ull);
    {   /* 004f05f8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f05fau, 1u, 0x57ull, 0x0ull);
    {   /* 004f05fa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f05fbu, 5u, 0xfff955f7e8ull, 0x0ull);
    {   /* 004f05fb CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0600u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f0600u);
    s3_instruction(c, 0x004f0600u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0600 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0602u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f061f; }  /* 004f0602 JE 0x4f061f */
    s3_instruction(c, 0x004f0604u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f0604 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0607u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0607 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f060au, 5u, 0xfff3812ee8ull, 0x0ull);
    {   /* 004f060a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f060fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f060fu);
    s3_instruction(c, 0x004f060fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f060f CDQ */
    s3_instruction(c, 0x004f0610u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f0610 MOV ECX,EBX */
    s3_instruction(c, 0x004f0612u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f0612u);  /* 004f0612 IDIV ECX */
    s3_instruction(c, 0x004f0614u, 5u, 0xe03dull, 0x0ull);
    {   /* 004f0614 CMP EAX,0xe0 */
        uint32_t a_ = c->r[0], b_ = 0xe0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0619u, 6u, 0x17b840full, 0x0ull);
    if (c->eflags_zf) { goto L_004f079a; }  /* 004f0619 JE 0x4f079a */
L_004f061f: ;
    s3_instruction(c, 0x004f061fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f061f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0622u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0622 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0624u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0624 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0625u, 5u, 0xfff955cde8ull, 0x0ull);
    {   /* 004f0625 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f062au);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f062au);
    s3_instruction(c, 0x004f062au, 2u, 0xc085ull, 0x0ull);
    {   /* 004f062a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f062cu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0661; }  /* 004f062c JE 0x4f0661 */
    s3_instruction(c, 0x004f062eu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f062e LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0631u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0631 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f0634u, 5u, 0xfff38104e8ull, 0x0ull);
    {   /* 004f0634 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0639u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0639u);
    s3_instruction(c, 0x004f0639u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f0639 CDQ */
    s3_instruction(c, 0x004f063au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f063a MOV ECX,EBX */
    s3_instruction(c, 0x004f063cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f063cu);  /* 004f063c IDIV ECX */
    s3_instruction(c, 0x004f063eu, 5u, 0xe23dull, 0x0ull);
    {   /* 004f063e CMP EAX,0xe2 */
        uint32_t a_ = c->r[0], b_ = 0xe2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0643u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0661; }  /* 004f0643 JNE 0x4f0661 */
    s3_instruction(c, 0x004f0645u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0645 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0648u, 5u, 0xfff380f0e8ull, 0x0ull);
    {   /* 004f0648 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f064du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f064du);
    s3_instruction(c, 0x004f064du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f064d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0650u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0651u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0651 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f0654u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f0654 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0657u, 5u, 0x519408e8ull, 0x0ull);
    {   /* 004f0657 CALL 0xa09a64 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f065cu);
        recomp_call(c, 0xa09a64u);
    }
    s3_verify_return(c, 0x004f065cu);
    s3_instruction(c, 0x004f065cu, 5u, 0xfffff6ebe9ull, 0x0ull);
    c->eip = 0x4f065cu; recomp_jump(c, 0x4efd4cu); return;  /* 004f065c JMP 0x4efd4c */
L_004f0661: ;
    s3_instruction(c, 0x004f0661u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0661 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0664u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0664 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0666u, 5u, 0x1f468ull, 0x0ull);
    {   /* 004f0666 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f066bu, 5u, 0xfff95587e8ull, 0x0ull);
    {   /* 004f066b CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0670u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f0670u);
    s3_instruction(c, 0x004f0670u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0670 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0672u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f06a7; }  /* 004f0672 JE 0x4f06a7 */
    s3_instruction(c, 0x004f0674u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f0674 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0677u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0677 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f067au, 5u, 0xfff380bee8ull, 0x0ull);
    {   /* 004f067a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f067fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f067fu);
    s3_instruction(c, 0x004f067fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f067f CDQ */
    s3_instruction(c, 0x004f0680u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f0680 MOV ECX,EBX */
    s3_instruction(c, 0x004f0682u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f0682u);  /* 004f0682 IDIV ECX */
    s3_instruction(c, 0x004f0684u, 5u, 0xe33dull, 0x0ull);
    {   /* 004f0684 CMP EAX,0xe3 */
        uint32_t a_ = c->r[0], b_ = 0xe3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0689u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f06a7; }  /* 004f0689 JNE 0x4f06a7 */
    s3_instruction(c, 0x004f068bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f068b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f068eu, 5u, 0xfff380aae8ull, 0x0ull);
    {   /* 004f068e CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0693u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0693u);
    s3_instruction(c, 0x004f0693u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0693 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0696u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0696 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0697u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0697 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f069au, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f069a PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f069du, 5u, 0x51953de8ull, 0x0ull);
    {   /* 004f069d CALL 0xa09bdf */
        c->r[4] -= 4; wr32(c->r[4], 0x4f06a2u);
        recomp_call(c, 0xa09bdfu);
    }
    s3_verify_return(c, 0x004f06a2u);
    s3_instruction(c, 0x004f06a2u, 5u, 0xfffff6a5e9ull, 0x0ull);
    c->eip = 0x4f06a2u; recomp_jump(c, 0x4efd4cu); return;  /* 004f06a2 JMP 0x4efd4c */
L_004f06a7: ;
    s3_instruction(c, 0x004f06a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f06a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f06aau, 2u, 0x6aull, 0x0ull);
    {   /* 004f06aa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f06acu, 1u, 0x57ull, 0x0ull);
    {   /* 004f06ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f06adu, 5u, 0xfff95545e8ull, 0x0ull);
    {   /* 004f06ad CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f06b2u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f06b2u);
    s3_instruction(c, 0x004f06b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f06b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f06b4u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f06f0; }  /* 004f06b4 JE 0x4f06f0 */
    s3_instruction(c, 0x004f06b6u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f06b6 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f06b9u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f06b9 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f06bcu, 5u, 0xfff3807ce8ull, 0x0ull);
    {   /* 004f06bc CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f06c1u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f06c1u);
    s3_instruction(c, 0x004f06c1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f06c1 CDQ */
    s3_instruction(c, 0x004f06c2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f06c2 MOV ECX,EBX */
    s3_instruction(c, 0x004f06c4u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f06c4u);  /* 004f06c4 IDIV ECX */
    s3_instruction(c, 0x004f06c6u, 5u, 0xe43dull, 0x0ull);
    {   /* 004f06c6 CMP EAX,0xe4 */
        uint32_t a_ = c->r[0], b_ = 0xe4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f06cbu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f06d4; }  /* 004f06cb JE 0x4f06d4 */
    s3_instruction(c, 0x004f06cdu, 5u, 0xe53dull, 0x0ull);
    {   /* 004f06cd CMP EAX,0xe5 */
        uint32_t a_ = c->r[0], b_ = 0xe5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f06d2u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f06f0; }  /* 004f06d2 JNE 0x4f06f0 */
L_004f06d4: ;
    s3_instruction(c, 0x004f06d4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f06d4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f06d7u, 5u, 0xfff38061e8ull, 0x0ull);
    {   /* 004f06d7 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f06dcu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f06dcu);
    s3_instruction(c, 0x004f06dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f06dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f06dfu, 1u, 0x50ull, 0x0ull);
    {   /* 004f06df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f06e0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f06e0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f06e3u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f06e3 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f06e6u, 5u, 0x519ac7e8ull, 0x0ull);
    {   /* 004f06e6 CALL 0xa0a1b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f06ebu);
        recomp_call(c, 0xa0a1b2u);
    }
    s3_verify_return(c, 0x004f06ebu);
    s3_instruction(c, 0x004f06ebu, 5u, 0xfffff65ce9ull, 0x0ull);
    c->eip = 0x4f06ebu; recomp_jump(c, 0x4efd4cu); return;  /* 004f06eb JMP 0x4efd4c */
L_004f06f0: ;
    s3_instruction(c, 0x004f06f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f06f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f06f3u, 2u, 0x6aull, 0x0ull);
    {   /* 004f06f3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f06f5u, 1u, 0x57ull, 0x0ull);
    {   /* 004f06f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f06f6u, 5u, 0xfff954fce8ull, 0x0ull);
    {   /* 004f06f6 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f06fbu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f06fbu);
    s3_instruction(c, 0x004f06fbu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f06fb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f06fdu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0732; }  /* 004f06fd JE 0x4f0732 */
    s3_instruction(c, 0x004f06ffu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f06ff LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0702u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0702 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f0705u, 5u, 0xfff38033e8ull, 0x0ull);
    {   /* 004f0705 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f070au);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f070au);
    s3_instruction(c, 0x004f070au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f070a CDQ */
    s3_instruction(c, 0x004f070bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f070b MOV ECX,EBX */
    s3_instruction(c, 0x004f070du, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f070du);  /* 004f070d IDIV ECX */
    s3_instruction(c, 0x004f070fu, 5u, 0xe73dull, 0x0ull);
    {   /* 004f070f CMP EAX,0xe7 */
        uint32_t a_ = c->r[0], b_ = 0xe7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0714u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0732; }  /* 004f0714 JNE 0x4f0732 */
    s3_instruction(c, 0x004f0716u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0716 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0719u, 5u, 0xfff3801fe8ull, 0x0ull);
    {   /* 004f0719 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f071eu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f071eu);
    s3_instruction(c, 0x004f071eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f071e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0721u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0721 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0722u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0722 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f0725u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f0725 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0728u, 5u, 0x519b31e8ull, 0x0ull);
    {   /* 004f0728 CALL 0xa0a25e */
        c->r[4] -= 4; wr32(c->r[4], 0x4f072du);
        recomp_call(c, 0xa0a25eu);
    }
    s3_verify_return(c, 0x004f072du);
    s3_instruction(c, 0x004f072du, 5u, 0xfffff61ae9ull, 0x0ull);
    c->eip = 0x4f072du; recomp_jump(c, 0x4efd4cu); return;  /* 004f072d JMP 0x4efd4c */
L_004f0732: ;
    s3_instruction(c, 0x004f0732u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0732 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0735u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0735 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0737u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0737 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0738u, 5u, 0xfff954bae8ull, 0x0ull);
    {   /* 004f0738 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f073du);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f073du);
    s3_instruction(c, 0x004f073du, 2u, 0xc085ull, 0x0ull);
    {   /* 004f073d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f073fu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0774; }  /* 004f073f JE 0x4f0774 */
    s3_instruction(c, 0x004f0741u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f0741 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0744u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0744 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f0747u, 5u, 0xfff37ff1e8ull, 0x0ull);
    {   /* 004f0747 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f074cu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f074cu);
    s3_instruction(c, 0x004f074cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f074c CDQ */
    s3_instruction(c, 0x004f074du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f074d MOV ECX,EBX */
    s3_instruction(c, 0x004f074fu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f074fu);  /* 004f074f IDIV ECX */
    s3_instruction(c, 0x004f0751u, 5u, 0xe83dull, 0x0ull);
    {   /* 004f0751 CMP EAX,0xe8 */
        uint32_t a_ = c->r[0], b_ = 0xe8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0756u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0774; }  /* 004f0756 JNE 0x4f0774 */
    s3_instruction(c, 0x004f0758u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0758 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f075bu, 5u, 0xfff37fdde8ull, 0x0ull);
    {   /* 004f075b CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0760u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0760u);
    s3_instruction(c, 0x004f0760u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0760 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0763u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0763 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0764u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0764 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f0767u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f0767 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f076au, 5u, 0x519c4ce8ull, 0x0ull);
    {   /* 004f076a CALL 0xa0a3bb */
        c->r[4] -= 4; wr32(c->r[4], 0x4f076fu);
        recomp_call(c, 0xa0a3bbu);
    }
    s3_verify_return(c, 0x004f076fu);
    s3_instruction(c, 0x004f076fu, 5u, 0xfffff5d8e9ull, 0x0ull);
    c->eip = 0x4f076fu; recomp_jump(c, 0x4efd4cu); return;  /* 004f076f JMP 0x4efd4c */
L_004f0774: ;
    s3_instruction(c, 0x004f0774u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0774 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0777u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0777 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0779u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0779 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f077au, 5u, 0xfff95478e8ull, 0x0ull);
    {   /* 004f077a CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f077fu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f077fu);
    s3_instruction(c, 0x004f077fu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f077f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0781u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f07b6; }  /* 004f0781 JE 0x4f07b6 */
    s3_instruction(c, 0x004f0783u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f0783 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0786u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0786 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f0789u, 5u, 0xfff37fafe8ull, 0x0ull);
    {   /* 004f0789 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f078eu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f078eu);
    s3_instruction(c, 0x004f078eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f078e CDQ */
    s3_instruction(c, 0x004f078fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f078f MOV ECX,EBX */
    s3_instruction(c, 0x004f0791u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f0791u);  /* 004f0791 IDIV ECX */
    s3_instruction(c, 0x004f0793u, 5u, 0xe03dull, 0x0ull);
    {   /* 004f0793 CMP EAX,0xe0 */
        uint32_t a_ = c->r[0], b_ = 0xe0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0798u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f07b6; }  /* 004f0798 JNE 0x4f07b6 */
L_004f079a: ;
    s3_instruction(c, 0x004f079au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f079a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f079du, 5u, 0xfff37f9be8ull, 0x0ull);
    {   /* 004f079d CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f07a2u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f07a2u);
    s3_instruction(c, 0x004f07a2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f07a2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f07a5u, 1u, 0x50ull, 0x0ull);
    {   /* 004f07a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f07a6u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f07a6 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f07a9u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f07a9 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f07acu, 5u, 0x51f4bbe8ull, 0x0ull);
    {   /* 004f07ac CALL 0xa0fc6c */
        c->r[4] -= 4; wr32(c->r[4], 0x4f07b1u);
        recomp_call(c, 0xa0fc6cu);
    }
    s3_verify_return(c, 0x004f07b1u);
    s3_instruction(c, 0x004f07b1u, 5u, 0xfffff596e9ull, 0x0ull);
    c->eip = 0x4f07b1u; recomp_jump(c, 0x4efd4cu); return;  /* 004f07b1 JMP 0x4efd4c */
L_004f07b6: ;
    s3_instruction(c, 0x004f07b6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f07b6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f07b9u, 2u, 0x6aull, 0x0ull);
    {   /* 004f07b9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f07bbu, 1u, 0x57ull, 0x0ull);
    {   /* 004f07bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f07bcu, 5u, 0xfff95436e8ull, 0x0ull);
    {   /* 004f07bc CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f07c1u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f07c1u);
    s3_instruction(c, 0x004f07c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f07c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f07c3u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f07ff; }  /* 004f07c3 JE 0x4f07ff */
    s3_instruction(c, 0x004f07c5u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f07c5 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f07c8u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f07c8 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f07cbu, 5u, 0xfff37f6de8ull, 0x0ull);
    {   /* 004f07cb CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f07d0u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f07d0u);
    s3_instruction(c, 0x004f07d0u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f07d0 CDQ */
    s3_instruction(c, 0x004f07d1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f07d1 MOV ECX,EBX */
    s3_instruction(c, 0x004f07d3u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f07d3u);  /* 004f07d3 IDIV ECX */
    s3_instruction(c, 0x004f07d5u, 5u, 0x2213dull, 0x0ull);
    {   /* 004f07d5 CMP EAX,0x221 */
        uint32_t a_ = c->r[0], b_ = 0x221u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f07dau, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f07e3; }  /* 004f07da JE 0x4f07e3 */
    s3_instruction(c, 0x004f07dcu, 5u, 0xef3dull, 0x0ull);
    {   /* 004f07dc CMP EAX,0xef */
        uint32_t a_ = c->r[0], b_ = 0xefu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f07e1u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f07ff; }  /* 004f07e1 JNE 0x4f07ff */
L_004f07e3: ;
    s3_instruction(c, 0x004f07e3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f07e3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f07e6u, 5u, 0xfff37f52e8ull, 0x0ull);
    {   /* 004f07e6 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f07ebu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f07ebu);
    s3_instruction(c, 0x004f07ebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f07eb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f07eeu, 1u, 0x50ull, 0x0ull);
    {   /* 004f07ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f07efu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f07ef MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f07f2u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f07f2 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f07f5u, 5u, 0x51f87be8ull, 0x0ull);
    {   /* 004f07f5 CALL 0xa10075 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f07fau);
        recomp_call(c, 0xa10075u);
    }
    s3_verify_return(c, 0x004f07fau);
    s3_instruction(c, 0x004f07fau, 5u, 0xfffff54de9ull, 0x0ull);
    c->eip = 0x4f07fau; recomp_jump(c, 0x4efd4cu); return;  /* 004f07fa JMP 0x4efd4c */
L_004f07ff: ;
    s3_instruction(c, 0x004f07ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f07ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0802u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0802 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0804u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0804 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0805u, 5u, 0xfff953ede8ull, 0x0ull);
    {   /* 004f0805 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f080au);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f080au);
    s3_instruction(c, 0x004f080au, 2u, 0xc085ull, 0x0ull);
    {   /* 004f080a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f080cu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0841; }  /* 004f080c JE 0x4f0841 */
    s3_instruction(c, 0x004f080eu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f080e LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0811u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0811 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f0814u, 5u, 0xfff37f24e8ull, 0x0ull);
    {   /* 004f0814 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0819u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0819u);
    s3_instruction(c, 0x004f0819u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f0819 CDQ */
    s3_instruction(c, 0x004f081au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f081a MOV ECX,EBX */
    s3_instruction(c, 0x004f081cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f081cu);  /* 004f081c IDIV ECX */
    s3_instruction(c, 0x004f081eu, 5u, 0xed3dull, 0x0ull);
    {   /* 004f081e CMP EAX,0xed */
        uint32_t a_ = c->r[0], b_ = 0xedu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0823u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0841; }  /* 004f0823 JNE 0x4f0841 */
    s3_instruction(c, 0x004f0825u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0825 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0828u, 5u, 0xfff37f10e8ull, 0x0ull);
    {   /* 004f0828 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f082du);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f082du);
    s3_instruction(c, 0x004f082du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f082d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0830u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0830 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0831u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0831 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f0834u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f0834 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0837u, 5u, 0x521e49e8ull, 0x0ull);
    {   /* 004f0837 CALL 0xa12685 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f083cu);
        recomp_call(c, 0xa12685u);
    }
    s3_verify_return(c, 0x004f083cu);
    s3_instruction(c, 0x004f083cu, 5u, 0xfffff50be9ull, 0x0ull);
    c->eip = 0x4f083cu; recomp_jump(c, 0x4efd4cu); return;  /* 004f083c JMP 0x4efd4c */
L_004f0841: ;
    s3_instruction(c, 0x004f0841u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0841 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0844u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0844 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0846u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0846 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0847u, 5u, 0xfff953abe8ull, 0x0ull);
    {   /* 004f0847 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f084cu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f084cu);
    s3_instruction(c, 0x004f084cu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f084c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f084eu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0883; }  /* 004f084e JE 0x4f0883 */
    s3_instruction(c, 0x004f0850u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f0850 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0853u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f0853 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f0856u, 5u, 0xfff37ee2e8ull, 0x0ull);
    {   /* 004f0856 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f085bu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f085bu);
    s3_instruction(c, 0x004f085bu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f085b CDQ */
    s3_instruction(c, 0x004f085cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f085c MOV ECX,EBX */
    s3_instruction(c, 0x004f085eu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f085eu);  /* 004f085e IDIV ECX */
    s3_instruction(c, 0x004f0860u, 5u, 0xf33dull, 0x0ull);
    {   /* 004f0860 CMP EAX,0xf3 */
        uint32_t a_ = c->r[0], b_ = 0xf3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0865u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0883; }  /* 004f0865 JNE 0x4f0883 */
    s3_instruction(c, 0x004f0867u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0867 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f086au, 5u, 0xfff37ecee8ull, 0x0ull);
    {   /* 004f086a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f086fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f086fu);
    s3_instruction(c, 0x004f086fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f086f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0872u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0872 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0873u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0873 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f0876u, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f0876 PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0879u, 5u, 0x5192a8e8ull, 0x0ull);
    {   /* 004f0879 CALL 0xa09b26 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f087eu);
        recomp_call(c, 0xa09b26u);
    }
    s3_verify_return(c, 0x004f087eu);
    s3_instruction(c, 0x004f087eu, 5u, 0xfffff4c9e9ull, 0x0ull);
    c->eip = 0x4f087eu; recomp_jump(c, 0x4efd4cu); return;  /* 004f087e JMP 0x4efd4c */
L_004f0883: ;
    s3_instruction(c, 0x004f0883u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f0883 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0886u, 2u, 0x6aull, 0x0ull);
    {   /* 004f0886 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0888u, 1u, 0x57ull, 0x0ull);
    {   /* 004f0888 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0889u, 5u, 0xfff95369e8ull, 0x0ull);
    {   /* 004f0889 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f088eu);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x004f088eu);
    s3_instruction(c, 0x004f088eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f088e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0890u, 6u, 0xfffff4b6840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x4f0890u; recomp_jump(c, 0x4efd4cu); return; }  /* 004f0890 JE 0x4efd4c */
    s3_instruction(c, 0x004f0896u, 3u, 0xcc683ull, 0x0ull);
    {   /* 004f0896 ADD ESI,0xc */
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
    s3_instruction(c, 0x004f0899u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004f0899 MOV ECX,ESI */
    s3_instruction(c, 0x004f089bu, 5u, 0xfff37e9de8ull, 0x0ull);
    {   /* 004f089b CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f08a0u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f08a0u);
    s3_instruction(c, 0x004f08a0u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f08a0 CDQ */
    s3_instruction(c, 0x004f08a1u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0x4f08a1u);  /* 004f08a1 IDIV EBX */
    s3_instruction(c, 0x004f08a3u, 5u, 0xd83dull, 0x0ull);
    {   /* 004f08a3 CMP EAX,0xd8 */
        uint32_t a_ = c->r[0], b_ = 0xd8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f08a8u, 6u, 0xfffff49e850full, 0x0ull);
    if (!c->eflags_zf) { c->eip = 0x4f08a8u; recomp_jump(c, 0x4efd4cu); return; }  /* 004f08a8 JNE 0x4efd4c */
    s3_instruction(c, 0x004f08aeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004f08ae MOV ECX,ESI */
    s3_instruction(c, 0x004f08b0u, 5u, 0xfff37e88e8ull, 0x0ull);
    {   /* 004f08b0 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f08b5u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f08b5u);
    s3_instruction(c, 0x004f08b5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004f08b5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f08b8u, 1u, 0x50ull, 0x0ull);
    {   /* 004f08b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f08b9u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 004f08b9 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f08bcu, 3u, 0x1c70ffull, 0x0ull);
    {   /* 004f08bc PUSH dword ptr [EAX + 0x1c] */
        uint32_t v_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f08bfu, 5u, 0x51f5c3e8ull, 0x0ull);
    {   /* 004f08bf CALL 0xa0fe87 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f08c4u);
        recomp_call(c, 0xa0fe87u);
    }
    s3_verify_return(c, 0x004f08c4u);
    s3_instruction(c, 0x004f08c4u, 5u, 0xfffff483e9ull, 0x0ull);
    c->eip = 0x4f08c4u; recomp_jump(c, 0x4efd4cu); return;  /* 004f08c4 JMP 0x4efd4c */
    s3_instruction(c, 0x004f08c9u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f08c9 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f08ccu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 004f08cc MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x004f08cfu, 5u, 0xfff37e69e8ull, 0x0ull);
    {   /* 004f08cf CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f08d4u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f08d4u);
    s3_instruction(c, 0x004f08d4u, 2u, 0x16aull, 0x0ull);
    {   /* 004f08d4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f08d6u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 004f08d6 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x004f08dcu, 1u, 0x51ull, 0x0ull);
    {   /* 004f08dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f08ddu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 004f08dd MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004f08e0u, 4u, 0x1149b60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[1] + 0x11u)));  /* 004f08e0 MOVZX ECX,byte ptr [ECX + 0x11] */
    s3_instruction(c, 0x004f08e4u, 1u, 0x51ull, 0x0ull);
    {   /* 004f08e4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f08e5u, 1u, 0x50ull, 0x0ull);
    {   /* 004f08e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f08e6u, 5u, 0xfff6fdb5e8ull, 0x0ull);
    {   /* 004f08e6 CALL 0x4606a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f08ebu);
        recomp_call(c, 0x4606a0u);
    }
    s3_verify_return(c, 0x004f08ebu);
    s3_instruction(c, 0x004f08ebu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004f08eb MOV EDI,EAX */
    s3_instruction(c, 0x004f08edu, 3u, 0x10c483ull, 0x0ull);
    {   /* 004f08ed ADD ESP,0x10 */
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
    s3_instruction(c, 0x004f08f0u, 2u, 0xff85ull, 0x0ull);
    {   /* 004f08f0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f08f2u, 6u, 0x2608e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004f0b58; }  /* 004f08f2 JLE 0x4f0b58 */
    s3_instruction(c, 0x004f08f8u, 6u, 0xfffffedc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffedcu));  /* 004f08f8 MOV EAX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x004f08feu, 3u, 0xef883ull, 0x0ull);
    {   /* 004f08fe CMP EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0901u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0915; }  /* 004f0901 JE 0x4f0915 */
    s3_instruction(c, 0x004f0903u, 3u, 0x14f883ull, 0x0ull);
    {   /* 004f0903 CMP EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0906u, 6u, 0x24c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004f0b58; }  /* 004f0906 JLE 0x4f0b58 */
    s3_instruction(c, 0x004f090cu, 3u, 0x30f883ull, 0x0ull);
    {   /* 004f090c CMP EAX,0x30 */
        uint32_t a_ = c->r[0], b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f090fu, 6u, 0x2438f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_004f0b58; }  /* 004f090f JG 0x4f0b58 */
L_004f0915: ;
    s3_instruction(c, 0x004f0915u, 3u, 0x18f883ull, 0x0ull);
    {   /* 004f0915 CMP EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0918u, 6u, 0x23a840full, 0x0ull);
    if (c->eflags_zf) { goto L_004f0b58; }  /* 004f0918 JE 0x4f0b58 */
    s3_instruction(c, 0x004f091eu, 3u, 0x19f883ull, 0x0ull);
    {   /* 004f091e CMP EAX,0x19 */
        uint32_t a_ = c->r[0], b_ = 0x19u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0921u, 6u, 0x231840full, 0x0ull);
    if (c->eflags_zf) { goto L_004f0b58; }  /* 004f0921 JE 0x4f0b58 */
    s3_instruction(c, 0x004f0927u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 004f0927 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004f092au, 6u, 0x1edc808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1edcu));  /* 004f092a MOV EAX,dword ptr [EAX + 0x1edc] */
    s3_instruction(c, 0x004f0930u, 2u, 0xff33ull, 0x0ull);
    {   /* 004f0930 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0932u, 3u, 0xc7839ull, 0x0ull);
    {   /* 004f0932 CMP dword ptr [EAX + 0xc],EDI */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    s3_instruction(c, 0x004f0935u, 6u, 0x21a840full, 0x0ull);
    if (c->eflags_zf) { goto L_004f0b55; }  /* 004f0935 JE 0x4f0b55 */
    s3_instruction(c, 0x004f093bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f093b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f093eu, 6u, 0xbe78d8358bull, 0x0ull);
    c->r[6] = rd32(0xbe78d8u);  /* 004f093e MOV ESI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x004f0944u, 5u, 0xfff37df4e8ull, 0x0ull);
    {   /* 004f0944 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0949u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0949u);
    s3_instruction(c, 0x004f0949u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0949 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f094au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004f094a MOV ECX,ESI */
    s3_instruction(c, 0x004f094cu, 5u, 0xd9e34e8ull, 0x0ull);
    {   /* 004f094c CALL 0x5ca785 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0951u);
        recomp_call(c, 0x5ca785u);
    }
    s3_verify_return(c, 0x004f0951u);
    s3_instruction(c, 0x004f0951u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 004f0951 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x004f0954u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 004f0954 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x004f0957u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 004f0957 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x004f095au, 3u, 0xc07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[7]));  /* 004f095a MOV dword ptr [EBP + -0x40],EDI */
    s3_instruction(c, 0x004f095du, 6u, 0xfffffedcb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffedcu);  /* 004f095d LEA ESI,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x004f0963u, 7u, 0xbd85f0c445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0xbd85f0u));  /* 004f0963 MOV dword ptr [EBP + -0x3c],0xbd85f0 */
    s3_instruction(c, 0x004f096au, 7u, 0xbd8608dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0xbd8608u));  /* 004f096a MOV dword ptr [EBP + -0x24],0xbd8608 */
    s3_instruction(c, 0x004f0971u, 5u, 0x2710bbull, 0x0ull);
    c->r[3] = 0x2710u;  /* 004f0971 MOV EBX,0x2710 */
L_004f0976: ;
    s3_instruction(c, 0x004f0976u, 3u, 0xc075ffull, 0x0ull);
    {   /* 004f0976 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0979u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 004f0979 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004f097cu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004f097c LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004f097fu, 1u, 0x50ull, 0x0ull);
    {   /* 004f097f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0980u, 5u, 0x43e28de8ull, 0x0ull);
    {   /* 004f0980 CALL 0x92ec12 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0985u);
        recomp_call(c, 0x92ec12u);
    }
    s3_verify_return(c, 0x004f0985u);
    s3_instruction(c, 0x004f0985u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 004f0985 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004f0988u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0988 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f098au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004f098a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004f098eu, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f09c5; }  /* 004f098e JE 0x4f09c5 */
    s3_instruction(c, 0x004f0990u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 004f0990 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x004f0993u, 5u, 0xfff37da5e8ull, 0x0ull);
    {   /* 004f0993 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0998u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0998u);
    s3_instruction(c, 0x004f0998u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 004f0998 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004f099bu, 1u, 0x50ull, 0x0ull);
    {   /* 004f099b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f099cu, 5u, 0xfff7ca67e8ull, 0x0ull);
    {   /* 004f099c CALL 0x46d408 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f09a1u);
        recomp_call(c, 0x46d408u);
    }
    s3_verify_return(c, 0x004f09a1u);
    s3_instruction(c, 0x004f09a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f09a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f09a3u, 2u, 0x6c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0a11; }  /* 004f09a3 JE 0x4f0a11 */
    s3_instruction(c, 0x004f09a5u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 004f09a5 MOV EAX,dword ptr [EBP + -0x24] */
L_004f09a8: ;
    s3_instruction(c, 0x004f09a8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004f09a8 MOV EAX,dword ptr [EAX] */
L_004f09aa: ;
    s3_instruction(c, 0x004f09aau, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 004f09aa MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x004f09acu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004f09ac LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004f09afu, 1u, 0x50ull, 0x0ull);
    {   /* 004f09af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f09b0u, 2u, 0xff6aull, 0x0ull);
    {   /* 004f09b0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f09b2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004f09b2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f09b5u, 1u, 0x47ull, 0x0ull);
    {   /* 004f09b5 INC EDI */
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
    s3_instruction(c, 0x004f09b6u, 3u, 0x4c683ull, 0x0ull);
    {   /* 004f09b6 ADD ESI,0x4 */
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
    s3_instruction(c, 0x004f09b9u, 5u, 0x501ae8ull, 0x0ull);
    {   /* 004f09b9 CALL 0x4f59d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f09beu);
        recomp_call(c, 0x4f59d8u);
    }
    s3_verify_return(c, 0x004f09beu);
    s3_instruction(c, 0x004f09beu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004f09be MOV ECX,EAX */
    s3_instruction(c, 0x004f09c0u, 5u, 0x4d9be8ull, 0x0ull);
    {   /* 004f09c0 CALL 0x4f5760 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f09c5u);
        recomp_call(c, 0x4f5760u);
    }
    s3_verify_return(c, 0x004f09c5u);
L_004f09c5: ;
    s3_instruction(c, 0x004f09c5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004f09c5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f09c9u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004f09c9 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004f09ccu, 5u, 0x4dfee8ull, 0x0ull);
    {   /* 004f09cc CALL 0x4f57cf */
        c->r[4] -= 4; wr32(c->r[4], 0x4f09d1u);
        recomp_call(c, 0x4f57cfu);
    }
    s3_verify_return(c, 0x004f09d1u);
    s3_instruction(c, 0x004f09d1u, 3u, 0xc045ffull, 0x0ull);
    {   /* 004f09d1 INC dword ptr [EBP + -0x40] */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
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
    s3_instruction(c, 0x004f09d4u, 4u, 0x4dc4583ull, 0x0ull);
    {   /* 004f09d4 ADD dword ptr [EBP + -0x24],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x004f09d8u, 4u, 0x8c44583ull, 0x0ull);
    {   /* 004f09d8 ADD dword ptr [EBP + -0x3c],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    s3_instruction(c, 0x004f09dcu, 7u, 0xbd8614dc7d81ull, 0x0ull);
    {   /* 004f09dc CMP dword ptr [EBP + -0x24],0xbd8614 */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t a_ = rd32(ad_), b_ = 0xbd8614u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f09e3u, 2u, 0x917cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004f0976; }  /* 004f09e3 JL 0x4f0976 */
    s3_instruction(c, 0x004f09e5u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 004f09e5 CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f09e8u, 6u, 0x1598e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004f0b47; }  /* 004f09e8 JLE 0x4f0b47 */
    s3_instruction(c, 0x004f09eeu, 5u, 0x6e868ull, 0x0ull);
    {   /* 004f09ee PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f09f3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004f09f3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004f09f8u, 5u, 0xfff12668e8ull, 0x0ull);
    {   /* 004f09f8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f09fdu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004f09fdu);
    c->eip = 0x4f09f8u; recomp_jump(c, 0x4f09fdu); return;
L_004f0a11: ;
    s3_instruction(c, 0x004f0a11u, 4u, 0xd47d83ull, 0x0ull);
    {   /* 004f0a11 CMP dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x004f0a15u, 2u, 0xae74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004f09c5; }  /* 004f0a15 JE 0x4f09c5 */
    s3_instruction(c, 0x004f0a17u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0a17 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0a1au, 5u, 0xfff37d1ee8ull, 0x0ull);
    {   /* 004f0a1a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0a1fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0a1fu);
    s3_instruction(c, 0x004f0a1fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 004f0a1f CDQ */
    s3_instruction(c, 0x004f0a20u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004f0a20 MOV ECX,EBX */
    s3_instruction(c, 0x004f0a22u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x4f0a22u);  /* 004f0a22 IDIV ECX */
    s3_instruction(c, 0x004f0a24u, 5u, 0xb53dull, 0x0ull);
    {   /* 004f0a24 CMP EAX,0xb5 */
        uint32_t a_ = c->r[0], b_ = 0xb5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0a29u, 2u, 0x1875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0a43; }  /* 004f0a29 JNE 0x4f0a43 */
    s3_instruction(c, 0x004f0a2bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0a2b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0a2eu, 5u, 0xfff37d0ae8ull, 0x0ull);
    {   /* 004f0a2e CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0a33u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0a33u);
    s3_instruction(c, 0x004f0a33u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0a33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0a34u, 3u, 0xc075ffull, 0x0ull);
    {   /* 004f0a34 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0a37u, 5u, 0x347e8ull, 0x0ull);
    {   /* 004f0a37 CALL 0x4f0d83 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0a3cu);
        recomp_call(c, 0x4f0d83u);
    }
    s3_verify_return(c, 0x004f0a3cu);
    s3_instruction(c, 0x004f0a3cu, 1u, 0x59ull, 0x0ull);
    {   /* 004f0a3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f0a3du, 1u, 0x59ull, 0x0ull);
    {   /* 004f0a3d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f0a3eu, 5u, 0xffffff67e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004f09aa;  /* 004f0a3e JMP 0x4f09aa */
L_004f0a43: ;
    s3_instruction(c, 0x004f0a43u, 4u, 0xd47d83ull, 0x0ull);
    {   /* 004f0a43 CMP dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x004f0a47u, 6u, 0xffffff78840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004f09c5; }  /* 004f0a47 JE 0x4f09c5 */
    s3_instruction(c, 0x004f0a4du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0a4d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0a50u, 5u, 0xfff37ce8e8ull, 0x0ull);
    {   /* 004f0a50 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0a55u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0a55u);
    s3_instruction(c, 0x004f0a55u, 5u, 0x1bcd303dull, 0x0ull);
    {   /* 004f0a55 CMP EAX,0x1bcd30 */
        uint32_t a_ = c->r[0], b_ = 0x1bcd30u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0a5au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0a67; }  /* 004f0a5a JE 0x4f0a67 */
    s3_instruction(c, 0x004f0a5cu, 5u, 0x1bf4403dull, 0x0ull);
    {   /* 004f0a5c CMP EAX,0x1bf440 */
        uint32_t a_ = c->r[0], b_ = 0x1bf440u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0a61u, 6u, 0xffffff5e850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004f09c5; }  /* 004f0a61 JNE 0x4f09c5 */
L_004f0a67: ;
    s3_instruction(c, 0x004f0a67u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004f0a67 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004f0a6au, 5u, 0xfff37ccee8ull, 0x0ull);
    {   /* 004f0a6a CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0a6fu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0a6fu);
    s3_instruction(c, 0x004f0a6fu, 5u, 0x1bf4403dull, 0x0ull);
    {   /* 004f0a6f CMP EAX,0x1bf440 */
        uint32_t a_ = c->r[0], b_ = 0x1bf440u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0a74u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 004f0a74 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004f0a77u, 6u, 0xffffff2b850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004f09a8; }  /* 004f0a77 JNE 0x4f09a8 */
    s3_instruction(c, 0x004f0a7du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004f0a7d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004f0a80u, 5u, 0xffffff25e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004f09aa;  /* 004f0a80 JMP 0x4f09aa */
L_004f0b47: ;
    s3_instruction(c, 0x004f0b47u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004f0b47 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0b4bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004f0b4b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004f0b4eu, 5u, 0x4e49e8ull, 0x0ull);
    {   /* 004f0b4e CALL 0x4f599c */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0b53u);
        recomp_call(c, 0x4f599cu);
    }
    s3_verify_return(c, 0x004f0b53u);
    s3_instruction(c, 0x004f0b53u, 2u, 0x3ebull, 0x0ull);
    goto L_004f0b58;  /* 004f0b53 JMP 0x4f0b58 */
L_004f0b55: ;
    s3_instruction(c, 0x004f0b55u, 2u, 0x16aull, 0x0ull);
    {   /* 004f0b55 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0b57u, 1u, 0x5full, 0x0ull);
    {   /* 004f0b57 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_004f0b58: ;
    s3_instruction(c, 0x004f0b58u, 2u, 0xc933ull, 0x0ull);
    {   /* 004f0b58 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0b5au, 2u, 0xff85ull, 0x0ull);
    {   /* 004f0b5a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0b5cu, 6u, 0xfffff1ea8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x4f0b5cu; recomp_jump(c, 0x4efd4cu); return; }  /* 004f0b5c JLE 0x4efd4c */
    s3_instruction(c, 0x004f0b62u, 6u, 0xfffffedc858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffedcu);  /* 004f0b62 LEA EAX,dword ptr [EBP + -0x124] */
L_004f0b68: ;
    s3_instruction(c, 0x004f0b68u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 004f0b68 CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0b6bu, 2u, 0x1c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004f0b89; }  /* 004f0b6b JLE 0x4f0b89 */
    s3_instruction(c, 0x004f0b6du, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 004f0b6d MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x004f0b6fu, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 004f0b6f MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004f0b72u, 8u, 0x28bd6bc83ull, 0x0ull);
    {   /* 004f0b72 CMP dword ptr [ESI + EDX*0x8 + 0x28b],0x0 */
        uint32_t ad_ = (c->r[6] + c->r[2] * 8u + 0x28bu);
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
    s3_instruction(c, 0x004f0b7au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0b89; }  /* 004f0b7a JE 0x4f0b89 */
    s3_instruction(c, 0x004f0b7cu, 1u, 0x41ull, 0x0ull);
    {   /* 004f0b7c INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0b7du, 3u, 0x4c083ull, 0x0ull);
    {   /* 004f0b7d ADD EAX,0x4 */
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
    s3_instruction(c, 0x004f0b80u, 2u, 0xcf3bull, 0x0ull);
    {   /* 004f0b80 CMP ECX,EDI */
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
    s3_instruction(c, 0x004f0b82u, 2u, 0xe47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_004f0b68; }  /* 004f0b82 JL 0x4f0b68 */
    s3_instruction(c, 0x004f0b84u, 5u, 0xfffff1c3e9ull, 0x0ull);
    c->eip = 0x4f0b84u; recomp_jump(c, 0x4efd4cu); return;  /* 004f0b84 JMP 0x4efd4c */
L_004f0b89: ;
    s3_instruction(c, 0x004f0b89u, 7u, 0xfffffedc8db4ffull, 0x0ull);
    {   /* 004f0b89 PUSH dword ptr [EBP + ECX*0x4 + -0x124] */
        uint32_t v_ = rd32((c->r[5] + c->r[1] * 4u + 0xfffffedcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0b90u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 004f0b90 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004f0b93u, 3u, 0x1c71ffull, 0x0ull);
    {   /* 004f0b93 PUSH dword ptr [ECX + 0x1c] */
        uint32_t v_ = rd32((c->r[1] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0b96u, 5u, 0x1092e8ull, 0x0ull);
    {   /* 004f0b96 CALL 0x4f1c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0b9bu);
        recomp_call(c, 0x4f1c2du);
    }
    s3_verify_return(c, 0x004f0b9bu);
    s3_instruction(c, 0x004f0b9bu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0b9b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0b9du, 6u, 0xfffff1a9840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x4f0b9du; recomp_jump(c, 0x4efd4cu); return; }  /* 004f0b9d JE 0x4efd4c */
    s3_instruction(c, 0x004f0ba3u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004f0ba3 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004f0ba6u, 5u, 0x4d268ull, 0x0ull);
    {   /* 004f0ba6 PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0babu, 1u, 0x50ull, 0x0ull);
    {   /* 004f0bab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0bacu, 5u, 0x2adc54e8ull, 0x0ull);
    {   /* 004f0bac CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0bb1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004f0bb1u);
    s3_instruction(c, 0x004f0bb1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004f0bb1 MOV ECX,EAX */
    s3_instruction(c, 0x004f0bb3u, 5u, 0xfff156bee8ull, 0x0ull);
    {   /* 004f0bb3 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0bb8u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004f0bb8u);
    s3_instruction(c, 0x004f0bb8u, 2u, 0x30ffull, 0x0ull);
    {   /* 004f0bb8 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0bbau, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 004f0bba MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004f0bc1u, 5u, 0x4989c2e8ull, 0x0ull);
    {   /* 004f0bc1 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0bc6u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004f0bc6u);
    s3_instruction(c, 0x004f0bc6u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 004f0bc6 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004f0bc9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004f0bc9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0bcdu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0bcd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0bcfu, 1u, 0x59ull, 0x0ull);
    {   /* 004f0bcf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f0bd0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0bdc; }  /* 004f0bd0 JE 0x4f0bdc */
    s3_instruction(c, 0x004f0bd2u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 004f0bd2 ADD EAX,-0xc */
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
    s3_instruction(c, 0x004f0bd5u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0bd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0bd6u, 5u, 0xfff127cce8ull, 0x0ull);
    {   /* 004f0bd6 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0bdbu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x004f0bdbu);
    s3_instruction(c, 0x004f0bdbu, 1u, 0x59ull, 0x0ull);
    {   /* 004f0bdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_004f0bdc: ;
    s3_instruction(c, 0x004f0bdcu, 2u, 0x16aull, 0x0ull);
    {   /* 004f0bdc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0bdeu, 1u, 0x58ull, 0x0ull);
    {   /* 004f0bde POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x004f0bdfu, 5u, 0x152e9ull, 0x0ull);
    goto L_004f0d36;  /* 004f0bdf JMP 0x4f0d36 */
    s3_instruction(c, 0x004f0be4u, 3u, 0x244f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x24u));  /* 004f0be4 MOV ECX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x004f0be7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004f0be7 CMP ECX,EBX */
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
    s3_instruction(c, 0x004f0be9u, 5u, 0xbf0e48beull, 0x0ull);
    c->r[6] = 0xbf0e48u;  /* 004f0be9 MOV ESI,0xbf0e48 */
    s3_instruction(c, 0x004f0beeu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0c06; }  /* 004f0bee JE 0x4f0c06 */
    s3_instruction(c, 0x004f0bf0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004f0bf0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004f0bf2u, 1u, 0x56ull, 0x0ull);
    {   /* 004f0bf2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0bf3u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004f0bf3 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f0bf6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004f0bf6u);
    s3_instruction(c, 0x004f0bf6u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0bf6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0bf8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0c06; }  /* 004f0bf8 JE 0x4f0c06 */
    s3_instruction(c, 0x004f0bfau, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 004f0bfa MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x004f0bfdu, 2u, 0xc33bull, 0x0ull);
    {   /* 004f0bfd CMP EAX,EBX */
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
    s3_instruction(c, 0x004f0bffu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0c06; }  /* 004f0bff JE 0x4f0c06 */
    s3_instruction(c, 0x004f0c01u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 004f0c01 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004f0c04u, 2u, 0x2ebull, 0x0ull);
    goto L_004f0c08;  /* 004f0c04 JMP 0x4f0c08 */
L_004f0c06: ;
    s3_instruction(c, 0x004f0c06u, 2u, 0xc033ull, 0x0ull);
    {   /* 004f0c06 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004f0c08: ;
    s3_instruction(c, 0x004f0c08u, 2u, 0xc33bull, 0x0ull);
    {   /* 004f0c08 CMP EAX,EBX */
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
    s3_instruction(c, 0x004f0c0au, 6u, 0xa1840full, 0x0ull);
    if (c->eflags_zf) { goto L_004f0cb1; }  /* 004f0c0a JE 0x4f0cb1 */
    s3_instruction(c, 0x004f0c10u, 4u, 0xee1c7f83ull, 0x0ull);
    {   /* 004f0c10 CMP dword ptr [EDI + 0x1c],-0x12 */
        uint32_t ad_ = (c->r[7] + 0x1cu);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffeeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0c14u, 2u, 0x6e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0c84; }  /* 004f0c14 JNE 0x4f0c84 */
    s3_instruction(c, 0x004f0c16u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 004f0c16 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x004f0c1cu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004f0c1c LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004f0c1fu, 1u, 0x50ull, 0x0ull);
    {   /* 004f0c1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0c20u, 5u, 0xfff350e6e8ull, 0x0ull);
    {   /* 004f0c20 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0c25u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x004f0c25u);
    s3_instruction(c, 0x004f0c25u, 3u, 0xd45d39ull, 0x0ull);
    {   /* 004f0c25 CMP dword ptr [EBP + -0x2c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x004f0c28u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 004f0c28 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004f0c2bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0c36; }  /* 004f0c2b JE 0x4f0c36 */
    s3_instruction(c, 0x004f0c2du, 1u, 0x53ull, 0x0ull);
    {   /* 004f0c2d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0c2eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004f0c2e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004f0c31u, 5u, 0xfff3800ee8ull, 0x0ull);
    {   /* 004f0c31 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0c36u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x004f0c36u);
L_004f0c36: ;
    s3_instruction(c, 0x004f0c36u, 3u, 0x1c77ffull, 0x0ull);
    {   /* 004f0c36 PUSH dword ptr [EDI + 0x1c] */
        uint32_t v_ = rd32((c->r[7] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0c39u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004f0c39 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004f0c3cu, 2u, 0x16aull, 0x0ull);
    {   /* 004f0c3c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0c3eu, 1u, 0x50ull, 0x0ull);
    {   /* 004f0c3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0c3fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004f0c3f MOV ECX,ESI */
    s3_instruction(c, 0x004f0c41u, 5u, 0xfff376b1e8ull, 0x0ull);
    {   /* 004f0c41 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0c46u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x004f0c46u);
    s3_instruction(c, 0x004f0c46u, 3u, 0xd45d39ull, 0x0ull);
    {   /* 004f0c46 CMP dword ptr [EBP + -0x2c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x004f0c49u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 004f0c49 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004f0c4cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0c57; }  /* 004f0c4c JE 0x4f0c57 */
    s3_instruction(c, 0x004f0c4eu, 1u, 0x53ull, 0x0ull);
    {   /* 004f0c4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0c4fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 004f0c4f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004f0c52u, 5u, 0xfff37df9e8ull, 0x0ull);
    {   /* 004f0c52 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0c57u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x004f0c57u);
L_004f0c57: ;
    s3_instruction(c, 0x004f0c57u, 2u, 0xf33bull, 0x0ull);
    {   /* 004f0c57 CMP ESI,EBX */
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
    s3_instruction(c, 0x004f0c59u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0c84; }  /* 004f0c59 JE 0x4f0c84 */
    s3_instruction(c, 0x004f0c5bu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004f0c5b LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004f0c5eu, 5u, 0xfff37adae8ull, 0x0ull);
    {   /* 004f0c5e CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0c63u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x004f0c63u);
    s3_instruction(c, 0x004f0c63u, 5u, 0x1d05d83dull, 0x0ull);
    {   /* 004f0c63 CMP EAX,0x1d05d8 */
        uint32_t a_ = c->r[0], b_ = 0x1d05d8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0c68u, 6u, 0xfffff0de840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x4f0c68u; recomp_jump(c, 0x4efd4cu); return; }  /* 004f0c68 JE 0x4efd4c */
    s3_instruction(c, 0x004f0c6eu, 5u, 0x1d05d93dull, 0x0ull);
    {   /* 004f0c6e CMP EAX,0x1d05d9 */
        uint32_t a_ = c->r[0], b_ = 0x1d05d9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0c73u, 6u, 0xfffff0d3840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x4f0c73u; recomp_jump(c, 0x4efd4cu); return; }  /* 004f0c73 JE 0x4efd4c */
    s3_instruction(c, 0x004f0c79u, 5u, 0x1d05da3dull, 0x0ull);
    {   /* 004f0c79 CMP EAX,0x1d05da */
        uint32_t a_ = c->r[0], b_ = 0x1d05dau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0c7eu, 6u, 0xfffff0c8840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x4f0c7eu; recomp_jump(c, 0x4efd4cu); return; }  /* 004f0c7e JE 0x4efd4c */
L_004f0c84: ;
    s3_instruction(c, 0x004f0c84u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004f0c84 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004f0c87u, 5u, 0x4d268ull, 0x0ull);
    {   /* 004f0c87 PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0c8cu, 1u, 0x50ull, 0x0ull);
    {   /* 004f0c8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0c8du, 5u, 0x2adb73e8ull, 0x0ull);
    {   /* 004f0c8d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0c92u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004f0c92u);
    s3_instruction(c, 0x004f0c92u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004f0c92 MOV ECX,EAX */
    s3_instruction(c, 0x004f0c94u, 5u, 0xfff155dde8ull, 0x0ull);
    {   /* 004f0c94 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0c99u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004f0c99u);
    s3_instruction(c, 0x004f0c99u, 2u, 0x30ffull, 0x0ull);
    {   /* 004f0c99 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0c9bu, 7u, 0xdfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xdu));  /* 004f0c9b MOV dword ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x004f0ca2u, 5u, 0x4988e1e8ull, 0x0ull);
    {   /* 004f0ca2 CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0ca7u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004f0ca7u);
    s3_instruction(c, 0x004f0ca7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004f0ca7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0cabu, 1u, 0x59ull, 0x0ull);
    {   /* 004f0cab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f0cacu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004f0cac LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004f0cafu, 2u, 0x79ebull, 0x0ull);
    goto L_004f0d2a;  /* 004f0caf JMP 0x4f0d2a */
L_004f0cb1: ;
    s3_instruction(c, 0x004f0cb1u, 3u, 0x244f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x24u));  /* 004f0cb1 MOV ECX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x004f0cb4u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004f0cb4 CMP ECX,EBX */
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
    s3_instruction(c, 0x004f0cb6u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0cce; }  /* 004f0cb6 JE 0x4f0cce */
    s3_instruction(c, 0x004f0cb8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004f0cb8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004f0cbau, 1u, 0x56ull, 0x0ull);
    {   /* 004f0cba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0cbbu, 3u, 0x4850ffull, 0x0ull);
    {   /* 004f0cbb CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f0cbeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004f0cbeu);
    s3_instruction(c, 0x004f0cbeu, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0cbe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0cc0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0cce; }  /* 004f0cc0 JE 0x4f0cce */
    s3_instruction(c, 0x004f0cc2u, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 004f0cc2 MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x004f0cc5u, 2u, 0xc33bull, 0x0ull);
    {   /* 004f0cc5 CMP EAX,EBX */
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
    s3_instruction(c, 0x004f0cc7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0cce; }  /* 004f0cc7 JE 0x4f0cce */
    s3_instruction(c, 0x004f0cc9u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 004f0cc9 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004f0cccu, 2u, 0x2ebull, 0x0ull);
    goto L_004f0cd0;  /* 004f0ccc JMP 0x4f0cd0 */
L_004f0cce: ;
    s3_instruction(c, 0x004f0cceu, 2u, 0xc033ull, 0x0ull);
    {   /* 004f0cce XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004f0cd0: ;
    s3_instruction(c, 0x004f0cd0u, 2u, 0xc33bull, 0x0ull);
    {   /* 004f0cd0 CMP EAX,EBX */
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
    s3_instruction(c, 0x004f0cd2u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004f0cff; }  /* 004f0cd2 JNE 0x4f0cff */
    s3_instruction(c, 0x004f0cd4u, 3u, 0x244f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x24u));  /* 004f0cd4 MOV ECX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x004f0cd7u, 2u, 0xcb3bull, 0x0ull);
    {   /* 004f0cd7 CMP ECX,EBX */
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
    s3_instruction(c, 0x004f0cd9u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0cf5; }  /* 004f0cd9 JE 0x4f0cf5 */
    s3_instruction(c, 0x004f0cdbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 004f0cdb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x004f0cddu, 5u, 0xbf0e4c68ull, 0x0ull);
    {   /* 004f0cdd PUSH 0xbf0e4c */
        uint32_t v_ = 0xbf0e4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0ce2u, 3u, 0x4850ffull, 0x0ull);
    {   /* 004f0ce2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f0ce5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004f0ce5u);
    s3_instruction(c, 0x004f0ce5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004f0ce5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0ce7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0cf5; }  /* 004f0ce7 JE 0x4f0cf5 */
    s3_instruction(c, 0x004f0ce9u, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 004f0ce9 MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x004f0cecu, 2u, 0xc33bull, 0x0ull);
    {   /* 004f0cec CMP EAX,EBX */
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
    s3_instruction(c, 0x004f0ceeu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004f0cf5; }  /* 004f0cee JE 0x4f0cf5 */
    s3_instruction(c, 0x004f0cf0u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 004f0cf0 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x004f0cf3u, 2u, 0x2ebull, 0x0ull);
    goto L_004f0cf7;  /* 004f0cf3 JMP 0x4f0cf7 */
L_004f0cf5: ;
    s3_instruction(c, 0x004f0cf5u, 2u, 0xc033ull, 0x0ull);
    {   /* 004f0cf5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004f0cf7: ;
    s3_instruction(c, 0x004f0cf7u, 2u, 0xc33bull, 0x0ull);
    {   /* 004f0cf7 CMP EAX,EBX */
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
    s3_instruction(c, 0x004f0cf9u, 6u, 0xfffff04d840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x4f0cf9u; recomp_jump(c, 0x4efd4cu); return; }  /* 004f0cf9 JE 0x4efd4c */
L_004f0cff: ;
    s3_instruction(c, 0x004f0cffu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 004f0cff LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004f0d02u, 5u, 0x4d268ull, 0x0ull);
    {   /* 004f0d02 PUSH 0x4d2 */
        uint32_t v_ = 0x4d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0d07u, 1u, 0x50ull, 0x0ull);
    {   /* 004f0d07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0d08u, 5u, 0x2adaf8e8ull, 0x0ull);
    {   /* 004f0d08 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0d0du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004f0d0du);
    s3_instruction(c, 0x004f0d0du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004f0d0d MOV ECX,EAX */
    s3_instruction(c, 0x004f0d0fu, 5u, 0xfff15562e8ull, 0x0ull);
    {   /* 004f0d0f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0d14u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x004f0d14u);
    s3_instruction(c, 0x004f0d14u, 2u, 0x30ffull, 0x0ull);
    {   /* 004f0d14 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004f0d16u, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 004f0d16 MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x004f0d1du, 5u, 0x498866e8ull, 0x0ull);
    {   /* 004f0d1d CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0d22u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x004f0d22u);
    s3_instruction(c, 0x004f0d22u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004f0d22 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004f0d26u, 1u, 0x59ull, 0x0ull);
    {   /* 004f0d26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004f0d27u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 004f0d27 LEA ECX,dword ptr [EBP + -0x34] */
L_004f0d2a: ;
    s3_instruction(c, 0x004f0d2au, 5u, 0xfff1192fe8ull, 0x0ull);
    {   /* 004f0d2a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0d2fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x004f0d2fu);
    s3_instruction(c, 0x004f0d2fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 004f0d2f MOV ECX,EDI */
    s3_instruction(c, 0x004f0d31u, 5u, 0x161e8ull, 0x0ull);
    {   /* 004f0d31 CALL 0x4f0e97 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f0d36u);
        recomp_call(c, 0x4f0e97u);
    }
    s3_verify_return(c, 0x004f0d36u);
L_004f0d36: ;
    s3_instruction(c, 0x004f0d36u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004f0d36 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004f0d39u, 1u, 0x5full, 0x0ull);
    {   /* 004f0d39 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004f0d3au, 1u, 0x5eull, 0x0ull);
    {   /* 004f0d3a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004f0d3bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004f0d3b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004f0d42u, 1u, 0x5bull, 0x0ull);
    {   /* 004f0d42 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004f0d43u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004f0d43 LEAVE */
    s3_instruction(c, 0x004f0d44u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f0d44 RET */
}
