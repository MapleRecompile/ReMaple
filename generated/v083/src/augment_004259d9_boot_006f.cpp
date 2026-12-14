#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_006f004d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6f0072u: goto L_006f0072;
    default: break;
    }
    s3_instruction(c, 0x006f004du, 3u, 0xe959ffull, 0x0ull);
    {   /* 006f004d CALL dword ptr [ECX + -0x17] */
        uint32_t t_ = rd32((c->r[1] + 0xffffffe9u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f0050u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f0050u);
    s3_instruction(c, 0x006f0050u, 2u, 0x8dull, 0x0ull);
    c->r[0] = c->r[0];  /* 006f0050 LEA EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006f0052u, 2u, 0x0ull, 0x0ull);
    {   /* 006f0052 ADD byte ptr [EAX],AL */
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
    s3_instruction(c, 0x006f0054u, 3u, 0x1fe83ull, 0x0ull);
    {   /* 006f0054 CMP ESI,0x1 */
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
    s3_instruction(c, 0x006f0057u, 2u, 0x327cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006f008b; }  /* 006f0057 JL 0x6f008b */
    s3_instruction(c, 0x006f0059u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 006f0059 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006f005cu, 5u, 0xf2a68ull, 0x0ull);
    {   /* 006f005c PUSH 0xf2a */
        uint32_t v_ = 0xf2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0061u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0061 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0062u, 5u, 0xae79ee8ull, 0x0ull);
    {   /* 006f0062 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0067u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f0067u);
    s3_instruction(c, 0x006f0067u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0067 MOV ECX,EAX */
    s3_instruction(c, 0x006f0069u, 5u, 0xffd163e7e8ull, 0x0ull);
    {   /* 006f0069 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f006eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f006eu);
    s3_instruction(c, 0x006f006eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006f006e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006f0070u, 1u, 0x56ull, 0x0ull);
    {   /* 006f0070 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0071u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0071 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006f0072: ;
    s3_instruction(c, 0x006f0072u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006f0072 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006f0075u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0075 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0076u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006f0076 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006f007au, 5u, 0xffd55acce8ull, 0x0ull);
    {   /* 006f007a CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f007fu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006f007fu);
    s3_instruction(c, 0x006f007fu, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 006f007f MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006f0082u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006f0082 ADD ESP,0xc */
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
    s3_instruction(c, 0x006f0085u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006f0085 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006f0089u, 2u, 0xb2ebull, 0x0ull);
    c->eip = 0x6f0089u; recomp_jump(c, 0x6f003du); return;  /* 006f0089 JMP 0x6f003d */
L_006f008b: ;
    s3_instruction(c, 0x006f008bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006f008b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f008eu, 5u, 0xf2b68ull, 0x0ull);
    {   /* 006f008e PUSH 0xf2b */
        uint32_t v_ = 0xf2bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0093u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0093 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0094u, 5u, 0xae76ce8ull, 0x0ull);
    {   /* 006f0094 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0099u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f0099u);
    s3_instruction(c, 0x006f0099u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0099 MOV ECX,EAX */
    s3_instruction(c, 0x006f009bu, 5u, 0xffd163b5e8ull, 0x0ull);
    {   /* 006f009b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f00a0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f00a0u);
    s3_instruction(c, 0x006f00a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006f00a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f00a1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006f00a1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006f00a4u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 006f00a4 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x006f00a8u, 5u, 0xffd2811ce8ull, 0x0ull);
    {   /* 006f00a8 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f00adu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006f00adu);
    s3_instruction(c, 0x006f00adu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 006f00ad MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f00b0u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f00b0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f00b2u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006f00b2 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006f00b6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f00c2; }  /* 006f00b6 JE 0x6f00c2 */
    s3_instruction(c, 0x006f00b8u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006f00b8 ADD EAX,-0xc */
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
    s3_instruction(c, 0x006f00bbu, 1u, 0x50ull, 0x0ull);
    {   /* 006f00bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f00bcu, 5u, 0xffd38c52e8ull, 0x0ull);
    {   /* 006f00bc CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f00c1u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x006f00c1u);
    s3_instruction(c, 0x006f00c1u, 1u, 0x59ull, 0x0ull);
    {   /* 006f00c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006f00c2: ;
    s3_instruction(c, 0x006f00c2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006f00c2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f00c5u, 2u, 0x66aull, 0x0ull);
    {   /* 006f00c5 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f00c7u, 1u, 0x50ull, 0x0ull);
    {   /* 006f00c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f00c8u, 5u, 0x29a63ae8ull, 0x0ull);
    {   /* 006f00c8 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f00cdu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f00cdu);
    s3_instruction(c, 0x006f00cdu, 1u, 0x59ull, 0x0ull);
    {   /* 006f00cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f00ceu, 1u, 0x59ull, 0x0ull);
    {   /* 006f00ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f00cfu, 2u, 0x30ffull, 0x0ull);
    {   /* 006f00cf PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f00d1u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006f00d1 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f00d4u, 5u, 0xffd387fee8ull, 0x0ull);
    {   /* 006f00d4 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f00d9u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x006f00d9u);
    s3_instruction(c, 0x006f00d9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006f00d9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f00dcu, 5u, 0xffd6ba0de8ull, 0x0ull);
    {   /* 006f00dc CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x6f00e1u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x006f00e1u);
    s3_instruction(c, 0x006f00e1u, 1u, 0x53ull, 0x0ull);
    {   /* 006f00e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f00e2u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006f00e2 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f00e5u, 5u, 0xffd12e9be8ull, 0x0ull);
    {   /* 006f00e5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f00eau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006f00eau);
    s3_instruction(c, 0x006f00eau, 1u, 0x53ull, 0x0ull);
    {   /* 006f00ea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f00ebu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 006f00eb LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f00eeu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 006f00ee MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x006f00f2u, 5u, 0xffd12e8ee8ull, 0x0ull);
    {   /* 006f00f2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f00f7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006f00f7u);
    s3_instruction(c, 0x006f00f7u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006f00f7 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f00fau, 1u, 0x50ull, 0x0ull);
    {   /* 006f00fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f00fbu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 006f00fb LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f00feu, 1u, 0x50ull, 0x0ull);
    {   /* 006f00fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f00ffu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006f00ff LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f0102u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 006f0102 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x006f0106u, 5u, 0xffd3839ae8ull, 0x0ull);
    {   /* 006f0106 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f010bu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006f010bu);
    s3_instruction(c, 0x006f010bu, 1u, 0x50ull, 0x0ull);
    {   /* 006f010b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6f010bu; recomp_jump(c, 0x6f010cu); return;
}
void fn_006f004d(X86 *RECOMP_CTX c) { body_006f004d(c, 0u); }
void fn_006f0072(X86 *RECOMP_CTX c) { body_006f004d(c, 0x6f0072u); }
void fn_006f006f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f006fu, 3u, 0x505600ull, 0x0ull);
    {   /* 006f006f ADD byte ptr [ESI + 0x50],DL */
        uint32_t ad_ = (c->r[6] + 0x50u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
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
    TAIL_FN(006f0072); return;
}
