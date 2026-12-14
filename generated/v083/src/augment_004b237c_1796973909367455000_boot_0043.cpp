#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00430001(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00430001u, 2u, 0x800cull, 0x0ull);
    {   /* 00430001 OR AL,0x80 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x80u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00430003u, 2u, 0xb7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00430010; }  /* 00430003 JGE 0x430010 */
    s3_instruction(c, 0x00430005u, 4u, 0xff097400ull, 0x0ull);
    {   /* 00430005 ADD byte ptr [ECX + ECX*0x1 + -0x1],DH */
        uint32_t ad_ = (c->r[1] + c->r[1] + 0xffffffffu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[2] >> 8);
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
    s3_instruction(c, 0x00430009u, 2u, 0xfc75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00430007); return; }  /* 00430009 JNE 0x430007 */
    s3_instruction(c, 0x0043000bu, 5u, 0x631de2e8ull, 0x0ull);
    {   /* 0043000b CALL 0xa61df2 */
        c->r[4] -= 4; wr32(c->r[4], 0x430010u);
        recomp_call(c, 0xa61df2u);
    }
    s3_verify_return(c, 0x00430010u);
L_00430010: ;
    s3_instruction(c, 0x00430010u, 1u, 0x59ull, 0x0ull);
    {   /* 00430010 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00430011u, 1u, 0x5full, 0x0ull);
    {   /* 00430011 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00430012u, 1u, 0x5eull, 0x0ull);
    {   /* 00430012 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00430013u, 2u, 0x1b0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 00430013 MOV AL,0x1 */
    s3_instruction(c, 0x00430015u, 1u, 0x5bull, 0x0ull);
    {   /* 00430015 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00430016u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00430016 LEAVE */
    s3_instruction(c, 0x00430017u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00430017 RET */
}
void fn_00430007(X86 *RECOMP_CTX c) {
L_00430007: ;
    s3_instruction(c, 0x00430007u, 2u, 0xff09ull, 0x0ull);
    {   /* 00430007 OR EDI,EDI */
        uint32_t r_ = (c->r[7] | c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00430009u, 2u, 0xfc75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00430007; }  /* 00430009 JNE 0x430007 */
    s3_instruction(c, 0x0043000bu, 5u, 0x631de2e8ull, 0x0ull);
    {   /* 0043000b CALL 0xa61df2 */
        c->r[4] -= 4; wr32(c->r[4], 0x430010u);
        recomp_call(c, 0xa61df2u);
    }
    s3_verify_return(c, 0x00430010u);
    s3_instruction(c, 0x00430010u, 1u, 0x59ull, 0x0ull);
    {   /* 00430010 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00430011u, 1u, 0x5full, 0x0ull);
    {   /* 00430011 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00430012u, 1u, 0x5eull, 0x0ull);
    {   /* 00430012 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00430013u, 2u, 0x1b0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 00430013 MOV AL,0x1 */
    s3_instruction(c, 0x00430015u, 1u, 0x5bull, 0x0ull);
    {   /* 00430015 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00430016u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00430016 LEAVE */
    s3_instruction(c, 0x00430017u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00430017 RET */
}
void fn_0043004d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043004du, 1u, 0xf4ull, 0x0ull);
    recomp_hlt(c);  /* 0043004d HLT */
    s3_instruction(c, 0x0043004eu, 2u, 0x3b89ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 0043004e MOV dword ptr [EBX],EDI */
    s3_instruction(c, 0x00430050u, 1u, 0x5full, 0x0ull);
    {   /* 00430050 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00430051u, 1u, 0x5eull, 0x0ull);
    {   /* 00430051 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00430052u, 2u, 0x1b0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 00430052 MOV AL,0x1 */
    s3_instruction(c, 0x00430054u, 1u, 0x5bull, 0x0ull);
    {   /* 00430054 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00430055u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00430055 RET */
}
void fn_00430050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00430050u, 1u, 0x5full, 0x0ull);
    {   /* 00430050 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00430051u, 1u, 0x5eull, 0x0ull);
    {   /* 00430051 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00430052u, 2u, 0x1b0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 00430052 MOV AL,0x1 */
    s3_instruction(c, 0x00430054u, 1u, 0x5bull, 0x0ull);
    {   /* 00430054 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00430055u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00430055 RET */
}
static void body_00430064(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x430069u: goto L_00430069;
    case 0x43006du: goto L_0043006d;
    case 0x43006fu: goto L_0043006f;
    case 0x430074u: goto L_00430074;
    case 0x430079u: goto L_00430079;
    default: break;
    }
    s3_instruction(c, 0x00430064u, 2u, 0xe800ull, 0x0ull);
    {   /* 00430064 ADD AL,CH */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)(c->r[1] >> 8);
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
    s3_instruction(c, 0x00430066u, 2u, 0x17bull, 0x0ull);
    if (!c->eflags_pf) { goto L_00430069; }  /* 00430066 JNP 0x430069 */
    s3_instruction(c, 0x00430068u, 2u, 0x0ull, 0x0ull);
    {   /* 00430068 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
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
    goto L_0043006a;
L_00430069: ;
    s3_instruction(c, 0x00430069u, 2u, 0xe800ull, 0x0ull);
    {   /* 00430069 ADD AL,CH */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)(c->r[1] >> 8);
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
    goto L_0043006b;
L_0043006a: ;
    s3_instruction(c, 0x0043006au, 5u, 0x1b5e8ull, 0x0ull);
    {   /* 0043006a CALL 0x430224 */
        c->r[4] -= 4; wr32(c->r[4], 0x43006fu);
        recomp_call(c, 0x430224u);
    }
    s3_verify_return(c, 0x0043006fu);
    goto L_0043006f;
L_0043006b: ;
    s3_instruction(c, 0x0043006bu, 2u, 0x1b5ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff00ffu) | (((0x1u) & 0xffu) << 8);  /* 0043006b MOV CH,0x1 */
L_0043006d: ;
    s3_instruction(c, 0x0043006du, 2u, 0x0ull, 0x0ull);
    {   /* 0043006d ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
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
L_0043006f: ;
    s3_instruction(c, 0x0043006fu, 5u, 0x1efe8ull, 0x0ull);
    {   /* 0043006f CALL 0x430263 */
        c->r[4] -= 4; wr32(c->r[4], 0x430074u);
        recomp_call(c, 0x430263u);
    }
    s3_verify_return(c, 0x00430074u);
L_00430074: ;
    s3_instruction(c, 0x00430074u, 5u, 0x229e8ull, 0x0ull);
    {   /* 00430074 CALL 0x4302a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x430079u);
        recomp_call(c, 0x4302a2u);
    }
    s3_verify_return(c, 0x00430079u);
L_00430079: ;
    s3_instruction(c, 0x00430079u, 5u, 0x263e8ull, 0x0ull);
    {   /* 00430079 CALL 0x4302e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x43007eu);
        recomp_call(c, 0x4302e1u);
    }
    s3_verify_return(c, 0x0043007eu);
    s3_instruction(c, 0x0043007eu, 5u, 0x29de8ull, 0x0ull);
    {   /* 0043007e CALL 0x430320 */
        c->r[4] -= 4; wr32(c->r[4], 0x430083u);
        recomp_call(c, 0x430320u);
    }
    s3_verify_return(c, 0x00430083u);
    s3_instruction(c, 0x00430083u, 5u, 0x2d7e8ull, 0x0ull);
    {   /* 00430083 CALL 0x43035f */
        c->r[4] -= 4; wr32(c->r[4], 0x430088u);
        recomp_call(c, 0x43035fu);
    }
    s3_verify_return(c, 0x00430088u);
    s3_instruction(c, 0x00430088u, 5u, 0x311e8ull, 0x0ull);
    {   /* 00430088 CALL 0x43039e */
        c->r[4] -= 4; wr32(c->r[4], 0x43008du);
        recomp_call(c, 0x43039eu);
    }
    s3_verify_return(c, 0x0043008du);
    s3_instruction(c, 0x0043008du, 5u, 0x34be8ull, 0x0ull);
    {   /* 0043008d CALL 0x4303dd */
        c->r[4] -= 4; wr32(c->r[4], 0x430092u);
        recomp_call(c, 0x4303ddu);
    }
    s3_verify_return(c, 0x00430092u);
    s3_instruction(c, 0x00430092u, 5u, 0x385e8ull, 0x0ull);
    {   /* 00430092 CALL 0x43041c */
        c->r[4] -= 4; wr32(c->r[4], 0x430097u);
        recomp_call(c, 0x43041cu);
    }
    s3_verify_return(c, 0x00430097u);
    s3_instruction(c, 0x00430097u, 5u, 0x3bfe8ull, 0x0ull);
    {   /* 00430097 CALL 0x43045b */
        c->r[4] -= 4; wr32(c->r[4], 0x43009cu);
        recomp_call(c, 0x43045bu);
    }
    s3_verify_return(c, 0x0043009cu);
    s3_instruction(c, 0x0043009cu, 5u, 0x3f9e8ull, 0x0ull);
    {   /* 0043009c CALL 0x43049a */
        c->r[4] -= 4; wr32(c->r[4], 0x4300a1u);
        recomp_call(c, 0x43049au);
    }
    s3_verify_return(c, 0x004300a1u);
    s3_instruction(c, 0x004300a1u, 5u, 0x433e8ull, 0x0ull);
    {   /* 004300a1 CALL 0x4304d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4300a6u);
        recomp_call(c, 0x4304d9u);
    }
    s3_verify_return(c, 0x004300a6u);
    s3_instruction(c, 0x004300a6u, 5u, 0x46de8ull, 0x0ull);
    {   /* 004300a6 CALL 0x430518 */
        c->r[4] -= 4; wr32(c->r[4], 0x4300abu);
        recomp_call(c, 0x430518u);
    }
    s3_verify_return(c, 0x004300abu);
    s3_instruction(c, 0x004300abu, 5u, 0x4a7e8ull, 0x0ull);
    {   /* 004300ab CALL 0x430557 */
        c->r[4] -= 4; wr32(c->r[4], 0x4300b0u);
        recomp_call(c, 0x430557u);
    }
    s3_verify_return(c, 0x004300b0u);
    s3_instruction(c, 0x004300b0u, 5u, 0x4e1e8ull, 0x0ull);
    {   /* 004300b0 CALL 0x430596 */
        c->r[4] -= 4; wr32(c->r[4], 0x4300b5u);
        recomp_call(c, 0x430596u);
    }
    s3_verify_return(c, 0x004300b5u);
    s3_instruction(c, 0x004300b5u, 5u, 0x51be8ull, 0x0ull);
    {   /* 004300b5 CALL 0x4305d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4300bau);
        recomp_call(c, 0x4305d5u);
    }
    s3_verify_return(c, 0x004300bau);
    s3_instruction(c, 0x004300bau, 5u, 0x555e8ull, 0x0ull);
    {   /* 004300ba CALL 0x430614 */
        c->r[4] -= 4; wr32(c->r[4], 0x4300bfu);
        recomp_call(c, 0x430614u);
    }
    s3_verify_return(c, 0x004300bfu);
    s3_instruction(c, 0x004300bfu, 5u, 0x58fe8ull, 0x0ull);
    {   /* 004300bf CALL 0x430653 */
        c->r[4] -= 4; wr32(c->r[4], 0x4300c4u);
        recomp_call(c, 0x430653u);
    }
    s3_verify_return(c, 0x004300c4u);
    s3_instruction(c, 0x004300c4u, 5u, 0x5c9e8ull, 0x0ull);
    {   /* 004300c4 CALL 0x430692 */
        c->r[4] -= 4; wr32(c->r[4], 0x4300c9u);
        recomp_call(c, 0x430692u);
    }
    s3_verify_return(c, 0x004300c9u);
    s3_instruction(c, 0x004300c9u, 5u, 0x603e8ull, 0x0ull);
    {   /* 004300c9 CALL 0x4306d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x4300ceu);
        recomp_call(c, 0x4306d1u);
    }
    s3_verify_return(c, 0x004300ceu);
    s3_instruction(c, 0x004300ceu, 5u, 0x63de8ull, 0x0ull);
    {   /* 004300ce CALL 0x430710 */
        c->r[4] -= 4; wr32(c->r[4], 0x4300d3u);
        recomp_call(c, 0x430710u);
    }
    s3_verify_return(c, 0x004300d3u);
    s3_instruction(c, 0x004300d3u, 5u, 0x677e8ull, 0x0ull);
    {   /* 004300d3 CALL 0x43074f */
        c->r[4] -= 4; wr32(c->r[4], 0x4300d8u);
        recomp_call(c, 0x43074fu);
    }
    s3_verify_return(c, 0x004300d8u);
    s3_instruction(c, 0x004300d8u, 5u, 0x6b1e8ull, 0x0ull);
    {   /* 004300d8 CALL 0x43078e */
        c->r[4] -= 4; wr32(c->r[4], 0x4300ddu);
        recomp_call(c, 0x43078eu);
    }
    s3_verify_return(c, 0x004300ddu);
    s3_instruction(c, 0x004300ddu, 5u, 0x6ebe8ull, 0x0ull);
    {   /* 004300dd CALL 0x4307cd */
        c->r[4] -= 4; wr32(c->r[4], 0x4300e2u);
        recomp_call(c, 0x4307cdu);
    }
    s3_verify_return(c, 0x004300e2u);
    s3_instruction(c, 0x004300e2u, 5u, 0x725e8ull, 0x0ull);
    {   /* 004300e2 CALL 0x43080c */
        c->r[4] -= 4; wr32(c->r[4], 0x4300e7u);
        recomp_call(c, 0x43080cu);
    }
    s3_verify_return(c, 0x004300e7u);
    s3_instruction(c, 0x004300e7u, 5u, 0x75fe8ull, 0x0ull);
    {   /* 004300e7 CALL 0x43084b */
        c->r[4] -= 4; wr32(c->r[4], 0x4300ecu);
        recomp_call(c, 0x43084bu);
    }
    s3_verify_return(c, 0x004300ecu);
    s3_instruction(c, 0x004300ecu, 5u, 0x799e8ull, 0x0ull);
    {   /* 004300ec CALL 0x43088a */
        c->r[4] -= 4; wr32(c->r[4], 0x4300f1u);
        recomp_call(c, 0x43088au);
    }
    s3_verify_return(c, 0x004300f1u);
    s3_instruction(c, 0x004300f1u, 5u, 0x7d3e8ull, 0x0ull);
    {   /* 004300f1 CALL 0x4308c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4300f6u);
        recomp_call(c, 0x4308c9u);
    }
    s3_verify_return(c, 0x004300f6u);
    s3_instruction(c, 0x004300f6u, 5u, 0x80de8ull, 0x0ull);
    {   /* 004300f6 CALL 0x430908 */
        c->r[4] -= 4; wr32(c->r[4], 0x4300fbu);
        recomp_call(c, 0x430908u);
    }
    s3_verify_return(c, 0x004300fbu);
    s3_instruction(c, 0x004300fbu, 5u, 0x847e8ull, 0x0ull);
    {   /* 004300fb CALL 0x430947 */
        c->r[4] -= 4; wr32(c->r[4], 0x430100u);
        recomp_call(c, 0x430947u);
    }
    s3_verify_return(c, 0x00430100u);
    s3_instruction(c, 0x00430100u, 5u, 0x881e8ull, 0x0ull);
    {   /* 00430100 CALL 0x430986 */
        c->r[4] -= 4; wr32(c->r[4], 0x430105u);
        recomp_call(c, 0x430986u);
    }
    s3_verify_return(c, 0x00430105u);
    s3_instruction(c, 0x00430105u, 5u, 0x8bbe8ull, 0x0ull);
    {   /* 00430105 CALL 0x4309c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x43010au);
        recomp_call(c, 0x4309c5u);
    }
    s3_verify_return(c, 0x0043010au);
    s3_instruction(c, 0x0043010au, 5u, 0x8f5e8ull, 0x0ull);
    {   /* 0043010a CALL 0x430a04 */
        c->r[4] -= 4; wr32(c->r[4], 0x43010fu);
        recomp_call(c, 0x430a04u);
    }
    s3_verify_return(c, 0x0043010fu);
    s3_instruction(c, 0x0043010fu, 5u, 0x92fe8ull, 0x0ull);
    {   /* 0043010f CALL 0x430a43 */
        c->r[4] -= 4; wr32(c->r[4], 0x430114u);
        recomp_call(c, 0x430a43u);
    }
    s3_verify_return(c, 0x00430114u);
    s3_instruction(c, 0x00430114u, 5u, 0x969e8ull, 0x0ull);
    {   /* 00430114 CALL 0x430a82 */
        c->r[4] -= 4; wr32(c->r[4], 0x430119u);
        recomp_call(c, 0x430a82u);
    }
    s3_verify_return(c, 0x00430119u);
    s3_instruction(c, 0x00430119u, 5u, 0x9a3e8ull, 0x0ull);
    {   /* 00430119 CALL 0x430ac1 */
        c->r[4] -= 4; wr32(c->r[4], 0x43011eu);
        recomp_call(c, 0x430ac1u);
    }
    s3_verify_return(c, 0x0043011eu);
    s3_instruction(c, 0x0043011eu, 5u, 0x9dde8ull, 0x0ull);
    {   /* 0043011e CALL 0x430b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x430123u);
        recomp_call(c, 0x430b00u);
    }
    s3_verify_return(c, 0x00430123u);
    TAIL_FN2(00430123); return;
}
void fn_00430064(X86 *RECOMP_CTX c) { body_00430064(c, 0u); }
void fn_00430069(X86 *RECOMP_CTX c) { body_00430064(c, 0x430069u); }
void fn_0043006d(X86 *RECOMP_CTX c) { body_00430064(c, 0x43006du); }
void fn_0043006f(X86 *RECOMP_CTX c) { body_00430064(c, 0x43006fu); }
void fn_00430074(X86 *RECOMP_CTX c) { body_00430064(c, 0x430074u); }
void fn_00430079(X86 *RECOMP_CTX c) { body_00430064(c, 0x430079u); }
void fn_00430067(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00430067u, 2u, 0x1ull, 0x0ull);
    {   /* 00430067 ADD dword ptr [EAX],EAX */
        uint32_t ad_ = c->r[0];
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
    TAIL_FN(00430069); return;
}
void fn_00430072(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00430072u, 2u, 0x0ull, 0x0ull);
    {   /* 00430072 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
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
    TAIL_FN(00430074); return;
}
void fn_00430123(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00430123u, 5u, 0xa17e9ull, 0x0ull);
    c->eip = 0x430123u; recomp_jump(c, 0x430b3fu); return;  /* 00430123 JMP 0x430b3f */
}
void fn_00433276(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00433276u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00433276 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043327bu, 1u, 0x56ull, 0x0ull);
    {   /* 0043327b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043327cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0043327c MOV ESI,ECX */
    s3_instruction(c, 0x0043327eu, 6u, 0xaf0d5806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0d58u));  /* 0043327e MOV dword ptr [ESI],0xaf0d58 */
    s3_instruction(c, 0x00433284u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00433292; }  /* 00433284 JE 0x433292 */
    s3_instruction(c, 0x00433286u, 6u, 0xbf698c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf698cu);  /* 00433286 MOV ECX,dword ptr [0xbf698c] */
    s3_instruction(c, 0x0043328cu, 1u, 0x56ull, 0x0ull);
    {   /* 0043328c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043328du, 5u, 0xfde8ull, 0x0ull);
    {   /* 0043328d CALL 0x43338f */
        c->r[4] -= 4; wr32(c->r[4], 0x433292u);
        recomp_call(c, 0x43338fu);
    }
    s3_verify_return(c, 0x00433292u);
L_00433292: ;
    s3_instruction(c, 0x00433292u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00433292 MOV EAX,ESI */
    s3_instruction(c, 0x00433294u, 1u, 0x5eull, 0x0ull);
    {   /* 00433294 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00433295u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00433295 RET 0x4 */
}
void fn_004342ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004342acu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004342ac TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004342b1u, 1u, 0x56ull, 0x0ull);
    {   /* 004342b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004342b2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004342b2 MOV ESI,ECX */
    s3_instruction(c, 0x004342b4u, 6u, 0xaf0d6c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0d6cu));  /* 004342b4 MOV dword ptr [ESI],0xaf0d6c */
    s3_instruction(c, 0x004342bau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004342c8; }  /* 004342ba JE 0x4342c8 */
    s3_instruction(c, 0x004342bcu, 6u, 0xbf69880d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6988u);  /* 004342bc MOV ECX,dword ptr [0xbf6988] */
    s3_instruction(c, 0x004342c2u, 1u, 0x56ull, 0x0ull);
    {   /* 004342c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004342c3u, 5u, 0xfffff133e8ull, 0x0ull);
    {   /* 004342c3 CALL 0x4333fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4342c8u);
        recomp_call(c, 0x4333fbu);
    }
    s3_verify_return(c, 0x004342c8u);
L_004342c8: ;
    s3_instruction(c, 0x004342c8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004342c8 MOV EAX,ESI */
    s3_instruction(c, 0x004342cau, 1u, 0x5eull, 0x0ull);
    {   /* 004342ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004342cbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004342cb RET 0x4 */
}
void fn_0043522c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043522cu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0043522c TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00435231u, 1u, 0x56ull, 0x0ull);
    {   /* 00435231 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00435232u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00435232 MOV ESI,ECX */
    s3_instruction(c, 0x00435234u, 6u, 0xaf0d7c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0d7cu));  /* 00435234 MOV dword ptr [ESI],0xaf0d7c */
    s3_instruction(c, 0x0043523au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00435248; }  /* 0043523a JE 0x435248 */
    s3_instruction(c, 0x0043523cu, 6u, 0xbf69840d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6984u);  /* 0043523c MOV ECX,dword ptr [0xbf6984] */
    s3_instruction(c, 0x00435242u, 1u, 0x56ull, 0x0ull);
    {   /* 00435242 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00435243u, 5u, 0xffffff8be8ull, 0x0ull);
    {   /* 00435243 CALL 0x4351d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x435248u);
        recomp_call(c, 0x4351d3u);
    }
    s3_verify_return(c, 0x00435248u);
L_00435248: ;
    s3_instruction(c, 0x00435248u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00435248 MOV EAX,ESI */
    s3_instruction(c, 0x0043524au, 1u, 0x5eull, 0x0ull);
    {   /* 0043524a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0043524bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0043524b RET 0x4 */
}
void fn_0043531b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043531bu, 3u, 0xce983ull, 0x0ull);
    {   /* 0043531b SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0043531eu, 5u, 0xffffff2be9ull, 0x0ull);
    c->eip = 0x43531eu; recomp_jump(c, 0x43524eu); return;  /* 0043531e JMP 0x43524e */
}
void fn_00435323(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435323u, 3u, 0xce983ull, 0x0ull);
    {   /* 00435323 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00435326u, 5u, 0xffffefa3e9ull, 0x0ull);
    c->eip = 0x435326u; recomp_jump(c, 0x4342ceu); return;  /* 00435326 JMP 0x4342ce */
}
