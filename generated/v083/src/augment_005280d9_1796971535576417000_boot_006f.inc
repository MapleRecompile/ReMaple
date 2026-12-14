#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006f0074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f0074u, 3u, 0xc650d8ull, 0x0ull);
    fcom(c, ST(c, 0), (double)rdf32((c->r[0] + 0xffffffc6u)));  /* 006f0074 FCOM float ptr [EAX + -0x3a] */
    s3_instruction(c, 0x006f0077u, 1u, 0x45ull, 0x0ull);
    {   /* 006f0077 INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0078u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 006f0078 CLD */
    s3_instruction(c, 0x006f0079u, 1u, 0x17ull, 0x0ull);
    recomp_unmodelled(c, 0x006f0079u);  /* 006f0079 POP SS */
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
    s3_instruction(c, 0x006f010cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006f010c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006f010fu, 5u, 0xffd38112e8ull, 0x0ull);
    {   /* 006f010f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0114u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006f0114u);
    s3_instruction(c, 0x006f0114u, 1u, 0x51ull, 0x0ull);
    {   /* 006f0114 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0115u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f0115 MOV ECX,ESP */
    s3_instruction(c, 0x006f0117u, 3u, 0xa06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[4]));  /* 006f0117 MOV dword ptr [EBP + -0x60],ESP */
    s3_instruction(c, 0x006f011au, 1u, 0x50ull, 0x0ull);
    {   /* 006f011a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f011bu, 5u, 0xffd359bde8ull, 0x0ull);
    {   /* 006f011b CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0120u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006f0120u);
    s3_instruction(c, 0x006f0120u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006f0120 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0123u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f0123 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f0126u, 5u, 0xbc68ull, 0x0ull);
    {   /* 006f0126 PUSH 0xbc */
        uint32_t v_ = 0xbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f012bu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 006f012b MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x006f012fu, 5u, 0xffd24442e8ull, 0x0ull);
    {   /* 006f012f CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0134u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006f0134u);
    s3_instruction(c, 0x006f0134u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0134 MOV ECX,EAX */
    s3_instruction(c, 0x006f0136u, 5u, 0xffd37672e8ull, 0x0ull);
    {   /* 006f0136 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6f013bu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006f013bu);
    s3_instruction(c, 0x006f013bu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 006f013b LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f013eu, 1u, 0x50ull, 0x0ull);
    {   /* 006f013e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f013fu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 006f013f MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x006f0143u, 5u, 0xffd127d5e8ull, 0x0ull);
    {   /* 006f0143 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0148u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0148u);
    s3_instruction(c, 0x006f0148u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0148 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f014au, 1u, 0x59ull, 0x0ull);
    {   /* 006f014a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f014bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0153; }  /* 006f014b JGE 0x6f0153 */
    s3_instruction(c, 0x006f014du, 1u, 0x50ull, 0x0ull);
    {   /* 006f014d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f014eu, 5u, 0x36fc91e8ull, 0x0ull);
    {   /* 006f014e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0153u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0153u);
L_006f0153: ;
    s3_instruction(c, 0x006f0153u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006f0153 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f0156u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0156 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0157u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006f0157 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006f015bu, 5u, 0xffd127bde8ull, 0x0ull);
    {   /* 006f015b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0160u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0160u);
    s3_instruction(c, 0x006f0160u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0160 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0162u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0162 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0163u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f016b; }  /* 006f0163 JGE 0x6f016b */
    s3_instruction(c, 0x006f0165u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0165 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0166u, 5u, 0x36fc79e8ull, 0x0ull);
    {   /* 006f0166 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f016bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f016bu);
L_006f016b: ;
    s3_instruction(c, 0x006f016bu, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 006f016b MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006f016eu, 2u, 0xc085ull, 0x0ull);
    {   /* 006f016e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0170u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006f0170 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006f0174u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f0180; }  /* 006f0174 JE 0x6f0180 */
    s3_instruction(c, 0x006f0176u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 006f0176 ADD EAX,-0xc */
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
    s3_instruction(c, 0x006f0179u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0179 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f017au, 5u, 0xffd38b94e8ull, 0x0ull);
    {   /* 006f017a CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f017fu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x006f017fu);
    s3_instruction(c, 0x006f017fu, 1u, 0x59ull, 0x0ull);
    {   /* 006f017f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006f0180: ;
    s3_instruction(c, 0x006f0180u, 4u, 0x12ec4583ull, 0x0ull);
    {   /* 006f0180 ADD dword ptr [EBP + -0x14],0x12 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x006f0184u, 4u, 0x12e84583ull, 0x0ull);
    {   /* 006f0184 ADD dword ptr [EBP + -0x18],0x12 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x006f0188u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006f0188 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f018cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006f018c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f018fu, 5u, 0xffd6b95ae8ull, 0x0ull);
    {   /* 006f018f CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0194u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x006f0194u);
    s3_instruction(c, 0x006f0194u, 3u, 0xe045ffull, 0x0ull);
    {   /* 006f0194 INC dword ptr [EBP + -0x20] */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x006f0197u, 4u, 0x3e07d83ull, 0x0ull);
    {   /* 006f0197 CMP dword ptr [EBP + -0x20],0x3 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f019bu, 6u, 0xfffffbc98c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6f019bu; recomp_jump(c, 0x6efd6au); return; }  /* 006f019b JL 0x6efd6a */
    s3_instruction(c, 0x006f01a1u, 2u, 0x36aull, 0x0ull);
    {   /* 006f01a1 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f01a3u, 5u, 0xff68ull, 0x0ull);
    {   /* 006f01a3 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f01a8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006f01a8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f01abu, 5u, 0xffd12dfbe8ull, 0x0ull);
    {   /* 006f01ab CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6f01b0u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006f01b0u);
    s3_instruction(c, 0x006f01b0u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 006f01b0 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006f01b3u, 6u, 0x530808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x530u));  /* 006f01b3 MOV EAX,dword ptr [EAX + 0x530] */
    s3_instruction(c, 0x006f01b9u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006f01b9 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006f01bcu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f01bc MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f01bfu, 2u, 0xc085ull, 0x0ull);
    {   /* 006f01bf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f01c1u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006f01c1 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006f01c5u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f01d4; }  /* 006f01c5 JNE 0x6f01d4 */
    s3_instruction(c, 0x006f01c7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006f01c7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f01ccu, 5u, 0x36fc13e8ull, 0x0ull);
    {   /* 006f01cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f01d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f01d1u);
    s3_instruction(c, 0x006f01d1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f01d1 MOV EAX,dword ptr [EBP + 0x8] */
L_006f01d4: ;
    s3_instruction(c, 0x006f01d4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f01d4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f01d6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006f01d6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006f01d9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006f01d9 MOV EDI,ESP */
    s3_instruction(c, 0x006f01dbu, 3u, 0xf075ffull, 0x0ull);
    {   /* 006f01db PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f01deu, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 006f01de LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f01e1u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006f01e1 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f01e4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f01e4 MOVSD */
    s3_instruction(c, 0x006f01e5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f01e5 MOVSD */
    s3_instruction(c, 0x006f01e6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f01e6 MOVSD */
    s3_instruction(c, 0x006f01e7u, 2u, 0x86aull, 0x0ull);
    {   /* 006f01e7 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f01e9u, 1u, 0x50ull, 0x0ull);
    {   /* 006f01e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f01eau, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 006f01ea MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x006f01edu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f01ed MOVSD */
    s3_instruction(c, 0x006f01eeu, 6u, 0x8091ffull, 0x0ull);
    {   /* 006f01ee CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f01f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f01f4u);
    s3_instruction(c, 0x006f01f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f01f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f01f6u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0206; }  /* 006f01f6 JGE 0x6f0206 */
    s3_instruction(c, 0x006f01f8u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006f01f8 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f01fdu, 3u, 0xe475ffull, 0x0ull);
    {   /* 006f01fd PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0200u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0200 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0201u, 5u, 0x36fbece8ull, 0x0ull);
    {   /* 006f0201 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0206u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006f0206u);
L_006f0206: ;
    s3_instruction(c, 0x006f0206u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006f0206 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f020au, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006f020a LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f020du, 1u, 0x50ull, 0x0ull);
    {   /* 006f020d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f020eu, 5u, 0xffd1270ae8ull, 0x0ull);
    {   /* 006f020e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0213u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0213u);
    s3_instruction(c, 0x006f0213u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0213 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0215u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0215 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0216u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f021e; }  /* 006f0216 JGE 0x6f021e */
    s3_instruction(c, 0x006f0218u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0218 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0219u, 5u, 0x36fbc6e8ull, 0x0ull);
    {   /* 006f0219 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f021eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f021eu);
L_006f021e: ;
    s3_instruction(c, 0x006f021eu, 3u, 0xd4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd4u));  /* 006f021e MOV ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006f0221u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 006f0221 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006f0224u, 2u, 0xc985ull, 0x0ull);
    {   /* 006f0224 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0226u, 6u, 0x7978c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006f09c3; }  /* 006f0226 JL 0x6f09c3 */
    s3_instruction(c, 0x006f022cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006f022c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006f022eu, 2u, 0xc085ull, 0x0ull);
    {   /* 006f022e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0230u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f0235; }  /* 006f0230 JE 0x6f0235 */
    s3_instruction(c, 0x006f0232u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 006f0232 MOV EAX,dword ptr [EAX + -0x4] */
L_006f0235: ;
    s3_instruction(c, 0x006f0235u, 2u, 0xc83bull, 0x0ull);
    {   /* 006f0235 CMP ECX,EAX */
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
    s3_instruction(c, 0x006f0237u, 6u, 0x786830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006f09c3; }  /* 006f0237 JAE 0x6f09c3 */
    s3_instruction(c, 0x006f023du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006f023d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f0240u, 2u, 0x16aull, 0x0ull);
    {   /* 006f0240 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0242u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0242 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0243u, 5u, 0x29a4bfe8ull, 0x0ull);
    {   /* 006f0243 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0248u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f0248u);
    s3_instruction(c, 0x006f0248u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0248 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0249u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0249 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f024au, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006f024a MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006f024cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006f024c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006f024fu, 3u, 0xc1048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 8u);  /* 006f024f LEA EAX,dword ptr [ECX + EAX*0x8] */
    s3_instruction(c, 0x006f0252u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 006f0252 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f0255u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 006f0255 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006f0258u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 006f0258 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x006f025cu, 3u, 0x9c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 006f025c MOV dword ptr [EBP + -0x64],EAX */
    s3_instruction(c, 0x006f025fu, 5u, 0x5be1e8ull, 0x0ull);
    {   /* 006f025f CALL 0x6f5e45 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0264u);
        recomp_call(c, 0x6f5e45u);
    }
    s3_verify_return(c, 0x006f0264u);
    s3_instruction(c, 0x006f0264u, 1u, 0x53ull, 0x0ull);
    {   /* 006f0264 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0265u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006f0265 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f0268u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006f0268 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006f026cu, 5u, 0xffd12d14e8ull, 0x0ull);
    {   /* 006f026c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0271u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006f0271u);
    s3_instruction(c, 0x006f0271u, 6u, 0x534868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x534u));  /* 006f0271 MOV EAX,dword ptr [ESI + 0x534] */
    s3_instruction(c, 0x006f0277u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006f0277 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006f027au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f027a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f027du, 2u, 0xc085ull, 0x0ull);
    {   /* 006f027d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f027fu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 006f027f MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x006f0283u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f0292; }  /* 006f0283 JNE 0x6f0292 */
    s3_instruction(c, 0x006f0285u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006f0285 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f028au, 5u, 0x36fb55e8ull, 0x0ull);
    {   /* 006f028a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f028fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f028fu);
    s3_instruction(c, 0x006f028fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f028f MOV EAX,dword ptr [EBP + 0x8] */
L_006f0292: ;
    s3_instruction(c, 0x006f0292u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f0292 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f0294u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006f0294 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006f0297u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006f0297 MOV EDI,ESP */
    s3_instruction(c, 0x006f0299u, 3u, 0xf075ffull, 0x0ull);
    {   /* 006f0299 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f029cu, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 006f029c LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f029fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f029f MOVSD */
    s3_instruction(c, 0x006f02a0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f02a0 MOVSD */
    s3_instruction(c, 0x006f02a1u, 5u, 0x15d68ull, 0x0ull);
    {   /* 006f02a1 PUSH 0x15d */
        uint32_t v_ = 0x15du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02a6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f02a6 MOVSD */
    s3_instruction(c, 0x006f02a7u, 2u, 0x6aull, 0x0ull);
    {   /* 006f02a7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02a9u, 1u, 0x50ull, 0x0ull);
    {   /* 006f02a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02aau, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 006f02aa MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x006f02adu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f02ad MOVSD */
    s3_instruction(c, 0x006f02aeu, 6u, 0x8091ffull, 0x0ull);
    {   /* 006f02ae CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f02b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f02b4u);
    s3_instruction(c, 0x006f02b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f02b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f02b6u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f02c6; }  /* 006f02b6 JGE 0x6f02c6 */
    s3_instruction(c, 0x006f02b8u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006f02b8 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02bdu, 3u, 0xe475ffull, 0x0ull);
    {   /* 006f02bd PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02c0u, 1u, 0x50ull, 0x0ull);
    {   /* 006f02c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02c1u, 5u, 0x36fb2ce8ull, 0x0ull);
    {   /* 006f02c1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f02c6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006f02c6u);
L_006f02c6: ;
    s3_instruction(c, 0x006f02c6u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006f02c6 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f02c9u, 1u, 0x50ull, 0x0ull);
    {   /* 006f02c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02cau, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006f02ca MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006f02ceu, 5u, 0xffd1264ae8ull, 0x0ull);
    {   /* 006f02ce CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f02d3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f02d3u);
    s3_instruction(c, 0x006f02d3u, 2u, 0xff33ull, 0x0ull);
    {   /* 006f02d3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f02d5u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f02d5 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f02d7u, 1u, 0x59ull, 0x0ull);
    {   /* 006f02d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f02d8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f02e0; }  /* 006f02d8 JGE 0x6f02e0 */
    s3_instruction(c, 0x006f02dau, 1u, 0x50ull, 0x0ull);
    {   /* 006f02da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02dbu, 5u, 0x36fb04e8ull, 0x0ull);
    {   /* 006f02db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f02e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f02e0u);
L_006f02e0: ;
    s3_instruction(c, 0x006f02e0u, 1u, 0x53ull, 0x0ull);
    {   /* 006f02e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02e1u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 006f02e1 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f02e4u, 5u, 0xffd12c9ce8ull, 0x0ull);
    {   /* 006f02e4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f02e9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006f02e9u);
    s3_instruction(c, 0x006f02e9u, 1u, 0x53ull, 0x0ull);
    {   /* 006f02e9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02eau, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006f02ea LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f02edu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 006f02ed MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x006f02f1u, 5u, 0xffd12c8fe8ull, 0x0ull);
    {   /* 006f02f1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f02f6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006f02f6u);
    s3_instruction(c, 0x006f02f6u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 006f02f6 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f02f9u, 1u, 0x50ull, 0x0ull);
    {   /* 006f02f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02fau, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006f02fa LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f02fdu, 1u, 0x50ull, 0x0ull);
    {   /* 006f02fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f02feu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006f02fe LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f0301u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 006f0301 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x006f0305u, 5u, 0xffd3819be8ull, 0x0ull);
    {   /* 006f0305 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f030au);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006f030au);
    s3_instruction(c, 0x006f030au, 1u, 0x50ull, 0x0ull);
    {   /* 006f030a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f030bu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 006f030b LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006f030eu, 5u, 0x5a7de8ull, 0x0ull);
    {   /* 006f030e CALL 0x6f5d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0313u);
        recomp_call(c, 0x6f5d90u);
    }
    s3_verify_return(c, 0x006f0313u);
    s3_instruction(c, 0x006f0313u, 1u, 0x51ull, 0x0ull);
    {   /* 006f0313 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0314u, 3u, 0x4c083ull, 0x0ull);
    {   /* 006f0314 ADD EAX,0x4 */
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
    s3_instruction(c, 0x006f0317u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f0317 MOV ECX,ESP */
    s3_instruction(c, 0x006f0319u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f0319 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f031cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f031c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f031du, 5u, 0xffd357bbe8ull, 0x0ull);
    {   /* 006f031d CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0322u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006f0322u);
    s3_instruction(c, 0x006f0322u, 5u, 0x16768ull, 0x0ull);
    {   /* 006f0322 PUSH 0x167 */
        uint32_t v_ = 0x167u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0327u, 2u, 0x7e6aull, 0x0ull);
    {   /* 006f0327 PUSH 0x7e */
        uint32_t v_ = 0x7eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0329u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f0329 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f032cu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 006f032c MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x006f0330u, 5u, 0xffd24241e8ull, 0x0ull);
    {   /* 006f0330 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0335u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006f0335u);
    s3_instruction(c, 0x006f0335u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0335 MOV ECX,EAX */
    s3_instruction(c, 0x006f0337u, 5u, 0xffd37471e8ull, 0x0ull);
    {   /* 006f0337 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6f033cu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006f033cu);
    s3_instruction(c, 0x006f033cu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006f033c LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f033fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f033f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0340u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 006f0340 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x006f0344u, 5u, 0xffd125d4e8ull, 0x0ull);
    {   /* 006f0344 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0349u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0349u);
    s3_instruction(c, 0x006f0349u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0349 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f034bu, 1u, 0x59ull, 0x0ull);
    {   /* 006f034b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f034cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0354; }  /* 006f034c JGE 0x6f0354 */
    s3_instruction(c, 0x006f034eu, 1u, 0x50ull, 0x0ull);
    {   /* 006f034e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f034fu, 5u, 0x36fa90e8ull, 0x0ull);
    {   /* 006f034f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0354u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0354u);
L_006f0354: ;
    s3_instruction(c, 0x006f0354u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 006f0354 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f0357u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0357 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0358u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006f0358 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006f035cu, 5u, 0xffd125bce8ull, 0x0ull);
    {   /* 006f035c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0361u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0361u);
    s3_instruction(c, 0x006f0361u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0361 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0363u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0363 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0364u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f036c; }  /* 006f0364 JGE 0x6f036c */
    s3_instruction(c, 0x006f0366u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0366 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0367u, 5u, 0x36fa78e8ull, 0x0ull);
    {   /* 006f0367 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f036cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f036cu);
L_006f036c: ;
    s3_instruction(c, 0x006f036cu, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 006f036c MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006f036fu, 3u, 0x117839ull, 0x0ull);
    {   /* 006f036f CMP dword ptr [EAX + 0x11],EDI */
        uint32_t ad_ = (c->r[0] + 0x11u);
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
    s3_instruction(c, 0x006f0372u, 6u, 0xb0840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f0428; }  /* 006f0372 JE 0x6f0428 */
    s3_instruction(c, 0x006f0378u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 006f0378 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x006f037bu, 2u, 0x16aull, 0x0ull);
    {   /* 006f037b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f037du, 3u, 0x1170ffull, 0x0ull);
    {   /* 006f037d PUSH dword ptr [EAX + 0x11] */
        uint32_t v_ = rd32((c->r[0] + 0x11u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0380u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006f0380 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f0383u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0383 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0384u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 006f0384 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x006f0388u, 5u, 0x298303e8ull, 0x0ull);
    {   /* 006f0388 CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f038du);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x006f038du);
    s3_instruction(c, 0x006f038du, 3u, 0xcc483ull, 0x0ull);
    {   /* 006f038d ADD ESP,0xc */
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
    s3_instruction(c, 0x006f0390u, 1u, 0x53ull, 0x0ull);
    {   /* 006f0390 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0391u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 006f0391 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f0394u, 5u, 0xffd12bece8ull, 0x0ull);
    {   /* 006f0394 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0399u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006f0399u);
    s3_instruction(c, 0x006f0399u, 1u, 0x53ull, 0x0ull);
    {   /* 006f0399 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f039au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006f039a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f039du, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 006f039d MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x006f03a1u, 5u, 0xffd12bdfe8ull, 0x0ull);
    {   /* 006f03a1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f03a6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006f03a6u);
    s3_instruction(c, 0x006f03a6u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 006f03a6 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f03a9u, 1u, 0x50ull, 0x0ull);
    {   /* 006f03a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f03aau, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006f03aa LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f03adu, 1u, 0x50ull, 0x0ull);
    {   /* 006f03ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f03aeu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006f03ae LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f03b1u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 006f03b1 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x006f03b5u, 5u, 0xffd380ebe8ull, 0x0ull);
    {   /* 006f03b5 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f03bau);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006f03bau);
    s3_instruction(c, 0x006f03bau, 1u, 0x50ull, 0x0ull);
    {   /* 006f03ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f03bbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006f03bb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f03beu, 5u, 0xffd37e63e8ull, 0x0ull);
    {   /* 006f03be CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f03c3u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006f03c3u);
    s3_instruction(c, 0x006f03c3u, 1u, 0x51ull, 0x0ull);
    {   /* 006f03c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f03c4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f03c4 MOV ECX,ESP */
    s3_instruction(c, 0x006f03c6u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f03c6 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f03c9u, 1u, 0x50ull, 0x0ull);
    {   /* 006f03c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f03cau, 5u, 0xffd3570ee8ull, 0x0ull);
    {   /* 006f03ca CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6f03cfu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006f03cfu);
    s3_instruction(c, 0x006f03cfu, 5u, 0x17a68ull, 0x0ull);
    {   /* 006f03cf PUSH 0x17a */
        uint32_t v_ = 0x17au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f03d4u, 2u, 0x7e6aull, 0x0ull);
    {   /* 006f03d4 PUSH 0x7e */
        uint32_t v_ = 0x7eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f03d6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f03d6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f03d9u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 006f03d9 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x006f03ddu, 5u, 0xffd24194e8ull, 0x0ull);
    {   /* 006f03dd CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f03e2u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006f03e2u);
    s3_instruction(c, 0x006f03e2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f03e2 MOV ECX,EAX */
    s3_instruction(c, 0x006f03e4u, 5u, 0xffd373c4e8ull, 0x0ull);
    {   /* 006f03e4 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6f03e9u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006f03e9u);
    s3_instruction(c, 0x006f03e9u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006f03e9 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f03ecu, 1u, 0x50ull, 0x0ull);
    {   /* 006f03ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f03edu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 006f03ed MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x006f03f1u, 5u, 0xffd12527e8ull, 0x0ull);
    {   /* 006f03f1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f03f6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f03f6u);
    s3_instruction(c, 0x006f03f6u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f03f6 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f03f8u, 1u, 0x59ull, 0x0ull);
    {   /* 006f03f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f03f9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0401; }  /* 006f03f9 JGE 0x6f0401 */
    s3_instruction(c, 0x006f03fbu, 1u, 0x50ull, 0x0ull);
    {   /* 006f03fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f03fcu, 5u, 0x36f9e3e8ull, 0x0ull);
    {   /* 006f03fc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0401u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0401u);
L_006f0401: ;
    s3_instruction(c, 0x006f0401u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 006f0401 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f0404u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0404 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0405u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 006f0405 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x006f0409u, 5u, 0xffd1250fe8ull, 0x0ull);
    {   /* 006f0409 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f040eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f040eu);
    s3_instruction(c, 0x006f040eu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f040e CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0410u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0410 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0411u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0419; }  /* 006f0411 JGE 0x6f0419 */
    s3_instruction(c, 0x006f0413u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0413 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0414u, 5u, 0x36f9cbe8ull, 0x0ull);
    {   /* 006f0414 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0419u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0419u);
L_006f0419: ;
    s3_instruction(c, 0x006f0419u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006f0419 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f041cu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006f041c MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006f0420u, 5u, 0xffd15ebae8ull, 0x0ull);
    {   /* 006f0420 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0425u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f0425u);
    s3_instruction(c, 0x006f0425u, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 006f0425 MOV EAX,dword ptr [EBP + -0x64] */
L_006f0428: ;
    s3_instruction(c, 0x006f0428u, 6u, 0xeeb839ull, 0x0ull);
    {   /* 006f0428 CMP dword ptr [EAX + 0xee],EDI */
        uint32_t ad_ = (c->r[0] + 0xeeu);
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
    s3_instruction(c, 0x006f042eu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 006f042e MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x006f0434u, 6u, 0xee888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xeeu);  /* 006f0434 LEA ECX,dword ptr [EAX + 0xee] */
    s3_instruction(c, 0x006f043au, 6u, 0x36b840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f07ab; }  /* 006f043a JE 0x6f07ab */
    s3_instruction(c, 0x006f0440u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 006f0440 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x006f0442u, 3u, 0xcc183ull, 0x0ull);
    {   /* 006f0442 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x006f0445u, 5u, 0xffd382f3e8ull, 0x0ull);
    {   /* 006f0445 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f044au);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006f044au);
    s3_instruction(c, 0x006f044au, 1u, 0x57ull, 0x0ull);
    {   /* 006f044a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f044bu, 1u, 0x57ull, 0x0ull);
    {   /* 006f044b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f044cu, 1u, 0x57ull, 0x0ull);
    {   /* 006f044c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f044du, 1u, 0x57ull, 0x0ull);
    {   /* 006f044d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f044eu, 1u, 0x57ull, 0x0ull);
    {   /* 006f044e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f044fu, 1u, 0x57ull, 0x0ull);
    {   /* 006f044f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0450u, 5u, 0x1b868ull, 0x0ull);
    {   /* 006f0450 PUSH 0x1b8 */
        uint32_t v_ = 0x1b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0455u, 2u, 0x2b6aull, 0x0ull);
    {   /* 006f0455 PUSH 0x2b */
        uint32_t v_ = 0x2bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0457u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0457 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0458u, 1u, 0x51ull, 0x0ull);
    {   /* 006f0458 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0459u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 006f0459 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x006f045cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006f045c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f045fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f045f MOV ECX,ESP */
    s3_instruction(c, 0x006f0461u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f0461 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f0464u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0464 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0465u, 5u, 0xffd37d73e8ull, 0x0ull);
    {   /* 006f0465 CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f046au);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x006f046au);
    s3_instruction(c, 0x006f046au, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006f046a MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006f046eu, 5u, 0xffd37f85e8ull, 0x0ull);
    {   /* 006f046e CALL 0x4283f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0473u);
        recomp_call(c, 0x4283f8u);
    }
    s3_verify_return(c, 0x006f0473u);
    s3_instruction(c, 0x006f0473u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0473 MOV ECX,EAX */
    s3_instruction(c, 0x006f0475u, 5u, 0xffee5fdee8ull, 0x0ull);
    {   /* 006f0475 CALL 0x5d6458 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f047au);
        recomp_call(c, 0x5d6458u);
    }
    s3_verify_return(c, 0x006f047au);
    s3_instruction(c, 0x006f047au, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 006f047a MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006f047du, 6u, 0xee808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xeeu));  /* 006f047d MOV EAX,dword ptr [EAX + 0xee] */
    s3_instruction(c, 0x006f0483u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 006f0483 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006f0486u, 5u, 0xffd382b2e8ull, 0x0ull);
    {   /* 006f0486 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f048bu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x006f048bu);
    s3_instruction(c, 0x006f048bu, 1u, 0x50ull, 0x0ull);
    {   /* 006f048b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f048cu, 5u, 0xffd3802de8ull, 0x0ull);
    {   /* 006f048c CALL 0x4284be */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0491u);
        recomp_call(c, 0x4284beu);
    }
    s3_verify_return(c, 0x006f0491u);
    s3_instruction(c, 0x006f0491u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0491 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0493u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0493 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0494u, 2u, 0x5875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f04ee; }  /* 006f0494 JNE 0x6f04ee */
    s3_instruction(c, 0x006f0496u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 006f0496 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006f0499u, 1u, 0x57ull, 0x0ull);
    {   /* 006f0499 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f049au, 1u, 0x51ull, 0x0ull);
    {   /* 006f049a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f049bu, 5u, 0x53c05ull, 0x0ull);
    {   /* 006f049b ADD EAX,0x53c */
        uint32_t a_ = c->r[0], b_ = 0x53cu;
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
    s3_instruction(c, 0x006f04a0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f04a0 MOV ECX,ESP */
    s3_instruction(c, 0x006f04a2u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f04a2 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f04a5u, 1u, 0x50ull, 0x0ull);
    {   /* 006f04a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f04a6u, 5u, 0xffd37d17e8ull, 0x0ull);
    {   /* 006f04a6 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f04abu);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x006f04abu);
    s3_instruction(c, 0x006f04abu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 006f04ab LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006f04aeu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 006f04ae MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x006f04b2u, 5u, 0x58d9e8ull, 0x0ull);
    {   /* 006f04b2 CALL 0x6f5d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f04b7u);
        recomp_call(c, 0x6f5d90u);
    }
    s3_verify_return(c, 0x006f04b7u);
    s3_instruction(c, 0x006f04b7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f04b7 MOV ECX,EAX */
    s3_instruction(c, 0x006f04b9u, 6u, 0xeac181ull, 0x0ull);
    {   /* 006f04b9 ADD ECX,0xea */
        uint32_t a_ = c->r[1], b_ = 0xeau;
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
    s3_instruction(c, 0x006f04bfu, 5u, 0xffd37d80e8ull, 0x0ull);
    {   /* 006f04bf CALL 0x428244 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f04c4u);
        recomp_call(c, 0x428244u);
    }
    s3_verify_return(c, 0x006f04c4u);
    s3_instruction(c, 0x006f04c4u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 006f04c4 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x006f04c6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f04c6 MOV ECX,EAX */
    s3_instruction(c, 0x006f04c8u, 3u, 0x2052ffull, 0x0ull);
    {   /* 006f04c8 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f04cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f04cbu);
    s3_instruction(c, 0x006f04cbu, 1u, 0x50ull, 0x0ull);
    {   /* 006f04cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f04ccu, 5u, 0x1ac68ull, 0x0ull);
    {   /* 006f04cc PUSH 0x1ac */
        uint32_t v_ = 0x1acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f04d1u, 2u, 0x2b6aull, 0x0ull);
    {   /* 006f04d1 PUSH 0x2b */
        uint32_t v_ = 0x2bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f04d3u, 1u, 0x51ull, 0x0ull);
    {   /* 006f04d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f04d4u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006f04d4 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f04d7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f04d7 MOV ECX,ESP */
    s3_instruction(c, 0x006f04d9u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f04d9 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f04dcu, 1u, 0x50ull, 0x0ull);
    {   /* 006f04dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f04ddu, 5u, 0xffd37cfbe8ull, 0x0ull);
    {   /* 006f04dd CALL 0x4281dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f04e2u);
        recomp_call(c, 0x4281ddu);
    }
    s3_verify_return(c, 0x006f04e2u);
    s3_instruction(c, 0x006f04e2u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006f04e2 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006f04e6u, 5u, 0x297e5ae8ull, 0x0ull);
    {   /* 006f04e6 CALL 0x988345 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f04ebu);
        recomp_call(c, 0x988345u);
    }
    s3_verify_return(c, 0x006f04ebu);
    s3_instruction(c, 0x006f04ebu, 3u, 0x18c483ull, 0x0ull);
    {   /* 006f04eb ADD ESP,0x18 */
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
L_006f04ee: ;
    s3_instruction(c, 0x006f04eeu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006f04ee LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f04f1u, 2u, 0x16aull, 0x0ull);
    {   /* 006f04f1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f04f3u, 1u, 0x50ull, 0x0ull);
    {   /* 006f04f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f04f4u, 5u, 0x29a20ee8ull, 0x0ull);
    {   /* 006f04f4 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f04f9u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f04f9u);
    s3_instruction(c, 0x006f04f9u, 1u, 0x59ull, 0x0ull);
    {   /* 006f04f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f04fau, 1u, 0x59ull, 0x0ull);
    {   /* 006f04fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f04fbu, 3u, 0xe075ffull, 0x0ull);
    {   /* 006f04fb PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f04feu, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 006f04fe MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x006f0504u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006f0504 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006f0507u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0507 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0508u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 006f0508 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x006f050cu, 5u, 0xffedf12de8ull, 0x0ull);
    {   /* 006f050c CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0511u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x006f0511u);
    s3_instruction(c, 0x006f0511u, 5u, 0x9668ull, 0x0ull);
    {   /* 006f0511 PUSH 0x96 */
        uint32_t v_ = 0x96u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0516u, 1u, 0x51ull, 0x0ull);
    {   /* 006f0516 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0517u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006f0517 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f051au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f051a MOV ECX,ESP */
    s3_instruction(c, 0x006f051cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f051c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f051fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f051f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0520u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 006f0520 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x006f0524u, 5u, 0xffd37f54e8ull, 0x0ull);
    {   /* 006f0524 CALL 0x42847d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0529u);
        recomp_call(c, 0x42847du);
    }
    s3_verify_return(c, 0x006f0529u);
    s3_instruction(c, 0x006f0529u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006f0529 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006f052cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f052c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f052du, 5u, 0x2987c1e8ull, 0x0ull);
    {   /* 006f052d CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0532u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x006f0532u);
    s3_instruction(c, 0x006f0532u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006f0532 ADD ESP,0xc */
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
    s3_instruction(c, 0x006f0535u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f0535 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f0538u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0538 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0539u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006f0539 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6f053bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f053bu);
    s3_instruction(c, 0x006f053bu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f053b LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f053eu, 1u, 0x53ull, 0x0ull);
    {   /* 006f053e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f053fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f053f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0540u, 5u, 0xffd12647e8ull, 0x0ull);
    {   /* 006f0540 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0545u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f0545u);
    s3_instruction(c, 0x006f0545u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0545 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0547u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0547 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0548u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0548 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0549u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0551; }  /* 006f0549 JGE 0x6f0551 */
    s3_instruction(c, 0x006f054bu, 1u, 0x50ull, 0x0ull);
    {   /* 006f054b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f054cu, 5u, 0x36f893e8ull, 0x0ull);
    {   /* 006f054c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0551u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0551u);
L_006f0551: ;
    s3_instruction(c, 0x006f0551u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f0551 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f0554u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0554 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0555u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006f0555 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006f0559u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006f0559 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6f055bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f055bu);
    s3_instruction(c, 0x006f055bu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f055b LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f055eu, 1u, 0x53ull, 0x0ull);
    {   /* 006f055e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f055fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f055f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0560u, 5u, 0xffd12627e8ull, 0x0ull);
    {   /* 006f0560 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0565u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f0565u);
    s3_instruction(c, 0x006f0565u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0565 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0567u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0567 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0568u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0568 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0569u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0571; }  /* 006f0569 JGE 0x6f0571 */
    s3_instruction(c, 0x006f056bu, 1u, 0x50ull, 0x0ull);
    {   /* 006f056b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f056cu, 5u, 0x36f873e8ull, 0x0ull);
    {   /* 006f056c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0571u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0571u);
L_006f0571: ;
    s3_instruction(c, 0x006f0571u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f0571 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f0574u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0574 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0575u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f0575 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f0578u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0578 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0579u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006f0579 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f057cu, 2u, 0x16aull, 0x0ull);
    {   /* 006f057c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f057eu, 1u, 0x50ull, 0x0ull);
    {   /* 006f057e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f057fu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 006f057f MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x006f0583u, 5u, 0x29a17fe8ull, 0x0ull);
    {   /* 006f0583 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0588u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f0588u);
    s3_instruction(c, 0x006f0588u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0588 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0589u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0589 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f058au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f058a MOV ECX,EAX */
    s3_instruction(c, 0x006f058cu, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 006f058c MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x006f0590u, 5u, 0xffd37f10e8ull, 0x0ull);
    {   /* 006f0590 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0595u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006f0595u);
    s3_instruction(c, 0x006f0595u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0595 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0596u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006f0596 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006f0599u, 5u, 0xffd37c88e8ull, 0x0ull);
    {   /* 006f0599 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f059eu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006f059eu);
    s3_instruction(c, 0x006f059eu, 1u, 0x51ull, 0x0ull);
    {   /* 006f059e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f059fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f059f MOV ECX,ESP */
    s3_instruction(c, 0x006f05a1u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 006f05a1 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x006f05a4u, 1u, 0x50ull, 0x0ull);
    {   /* 006f05a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f05a5u, 5u, 0xffd35533e8ull, 0x0ull);
    {   /* 006f05a5 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6f05aau);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006f05aau);
    s3_instruction(c, 0x006f05aau, 5u, 0x19968ull, 0x0ull);
    {   /* 006f05aa PUSH 0x199 */
        uint32_t v_ = 0x199u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f05afu, 2u, 0x7e6aull, 0x0ull);
    {   /* 006f05af PUSH 0x7e */
        uint32_t v_ = 0x7eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f05b1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f05b1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f05b4u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 006f05b4 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x006f05b8u, 5u, 0xffd23fb9e8ull, 0x0ull);
    {   /* 006f05b8 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f05bdu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006f05bdu);
    s3_instruction(c, 0x006f05bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f05bd MOV ECX,EAX */
    s3_instruction(c, 0x006f05bfu, 5u, 0xffd371e9e8ull, 0x0ull);
    {   /* 006f05bf CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6f05c4u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006f05c4u);
    s3_instruction(c, 0x006f05c4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006f05c4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f05c7u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f05c7 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f05c9u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 006f05c9 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x006f05cdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f05d5; }  /* 006f05cd JE 0x6f05d5 */
    s3_instruction(c, 0x006f05cfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f05cf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f05d1u, 1u, 0x50ull, 0x0ull);
    {   /* 006f05d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f05d2u, 3u, 0x851ffull, 0x0ull);
    {   /* 006f05d2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f05d5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f05d5u);
L_006f05d5: ;
    s3_instruction(c, 0x006f05d5u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f05d5 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f05d8u, 1u, 0x50ull, 0x0ull);
    {   /* 006f05d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f05d9u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 006f05d9 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x006f05ddu, 5u, 0xffd1233be8ull, 0x0ull);
    {   /* 006f05dd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f05e2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f05e2u);
    s3_instruction(c, 0x006f05e2u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f05e2 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f05e4u, 1u, 0x59ull, 0x0ull);
    {   /* 006f05e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f05e5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f05ed; }  /* 006f05e5 JGE 0x6f05ed */
    s3_instruction(c, 0x006f05e7u, 1u, 0x50ull, 0x0ull);
    {   /* 006f05e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f05e8u, 5u, 0x36f7f7e8ull, 0x0ull);
    {   /* 006f05e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f05edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f05edu);
L_006f05ed: ;
    s3_instruction(c, 0x006f05edu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f05ed LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f05f0u, 1u, 0x50ull, 0x0ull);
    {   /* 006f05f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f05f1u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 006f05f1 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x006f05f5u, 5u, 0xffd12323e8ull, 0x0ull);
    {   /* 006f05f5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f05fau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f05fau);
    s3_instruction(c, 0x006f05fau, 2u, 0xc73bull, 0x0ull);
    {   /* 006f05fa CMP EAX,EDI */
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
    s3_instruction(c, 0x006f05fcu, 1u, 0x59ull, 0x0ull);
    {   /* 006f05fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f05fdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0605; }  /* 006f05fd JGE 0x6f0605 */
    s3_instruction(c, 0x006f05ffu, 1u, 0x50ull, 0x0ull);
    {   /* 006f05ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0600u, 5u, 0x36f7dfe8ull, 0x0ull);
    {   /* 006f0600 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0605u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0605u);
L_006f0605: ;
    s3_instruction(c, 0x006f0605u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 006f0605 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x006f0608u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006f0608 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f060bu, 2u, 0x66aull, 0x0ull);
    {   /* 006f060b PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f060du, 1u, 0x50ull, 0x0ull);
    {   /* 006f060d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f060eu, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 006f060e MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x006f0612u, 5u, 0x29a0f0e8ull, 0x0ull);
    {   /* 006f0612 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0617u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f0617u);
    s3_instruction(c, 0x006f0617u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0617 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0618u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0618 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0619u, 2u, 0x30ffull, 0x0ull);
    {   /* 006f0619 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f061bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006f061b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f061eu, 5u, 0xffd382b4e8ull, 0x0ull);
    {   /* 006f061e CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0623u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x006f0623u);
    s3_instruction(c, 0x006f0623u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006f0623 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f0626u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0626 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0628u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f0630; }  /* 006f0628 JE 0x6f0630 */
    s3_instruction(c, 0x006f062au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f062a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f062cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f062c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f062du, 3u, 0x851ffull, 0x0ull);
    {   /* 006f062d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f0630u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f0630u);
L_006f0630: ;
    s3_instruction(c, 0x006f0630u, 3u, 0xe075ffull, 0x0ull);
    {   /* 006f0630 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0633u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 006f0633 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x006f0639u, 5u, 0xffee5617e8ull, 0x0ull);
    {   /* 006f0639 CALL 0x5d5c55 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f063eu);
        recomp_call(c, 0x5d5c55u);
    }
    s3_verify_return(c, 0x006f063eu);
    s3_instruction(c, 0x006f063eu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f063e CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0640u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006f0640 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006f0643u, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f067e; }  /* 006f0643 JE 0x6f067e */
    s3_instruction(c, 0x006f0645u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006f0645 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f0648u, 5u, 0xf2c68ull, 0x0ull);
    {   /* 006f0648 PUSH 0xf2c */
        uint32_t v_ = 0xf2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f064du, 1u, 0x50ull, 0x0ull);
    {   /* 006f064d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f064eu, 5u, 0xae1b2e8ull, 0x0ull);
    {   /* 006f064e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0653u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f0653u);
    s3_instruction(c, 0x006f0653u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0653 MOV ECX,EAX */
    s3_instruction(c, 0x006f0655u, 5u, 0xffd15dfbe8ull, 0x0ull);
    {   /* 006f0655 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f065au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f065au);
    s3_instruction(c, 0x006f065au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006f065a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006f065cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 006f065c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f065fu, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 006f065f MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x006f0663u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0663 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0664u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006f0664 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f0667u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0667 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0668u, 5u, 0xffd554dee8ull, 0x0ull);
    {   /* 006f0668 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f066du);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006f066du);
    s3_instruction(c, 0x006f066du, 3u, 0xcc483ull, 0x0ull);
    {   /* 006f066d ADD ESP,0xc */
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
    s3_instruction(c, 0x006f0670u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006f0670 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f0673u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 006f0673 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x006f0677u, 5u, 0xffd15c63e8ull, 0x0ull);
    {   /* 006f0677 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f067cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f067cu);
    s3_instruction(c, 0x006f067cu, 2u, 0x52ebull, 0x0ull);
    goto L_006f06d0;  /* 006f067c JMP 0x6f06d0 */
L_006f067e: ;
    s3_instruction(c, 0x006f067eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006f067e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f0681u, 5u, 0xf2d68ull, 0x0ull);
    {   /* 006f0681 PUSH 0xf2d */
        uint32_t v_ = 0xf2du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0686u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0686 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0687u, 5u, 0xae179e8ull, 0x0ull);
    {   /* 006f0687 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f068cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f068cu);
    s3_instruction(c, 0x006f068cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f068c MOV ECX,EAX */
    s3_instruction(c, 0x006f068eu, 5u, 0xffd15dc2e8ull, 0x0ull);
    {   /* 006f068e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0693u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f0693u);
    s3_instruction(c, 0x006f0693u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0693 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0694u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f0694 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f0697u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 006f0697 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x006f069bu, 5u, 0xffd27b29e8ull, 0x0ull);
    {   /* 006f069b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f06a0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006f06a0u);
    s3_instruction(c, 0x006f06a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006f06a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f06a3u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 006f06a3 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x006f06a7u, 5u, 0xffd15c33e8ull, 0x0ull);
    {   /* 006f06a7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f06acu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f06acu);
    s3_instruction(c, 0x006f06acu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006f06ac LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f06afu, 2u, 0x16aull, 0x0ull);
    {   /* 006f06af PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06b1u, 1u, 0x50ull, 0x0ull);
    {   /* 006f06b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06b2u, 5u, 0x29a050e8ull, 0x0ull);
    {   /* 006f06b2 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f06b7u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x006f06b7u);
    s3_instruction(c, 0x006f06b7u, 1u, 0x59ull, 0x0ull);
    {   /* 006f06b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f06b8u, 1u, 0x59ull, 0x0ull);
    {   /* 006f06b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f06b9u, 2u, 0x30ffull, 0x0ull);
    {   /* 006f06b9 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06bbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006f06bb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f06beu, 5u, 0xffd38214e8ull, 0x0ull);
    {   /* 006f06be CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f06c3u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x006f06c3u);
    s3_instruction(c, 0x006f06c3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006f06c3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f06c6u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f06c6 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f06c8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f06d0; }  /* 006f06c8 JE 0x6f06d0 */
    s3_instruction(c, 0x006f06cau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f06ca MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f06ccu, 1u, 0x50ull, 0x0ull);
    {   /* 006f06cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06cdu, 3u, 0x851ffull, 0x0ull);
    {   /* 006f06cd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f06d0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f06d0u);
L_006f06d0: ;
    s3_instruction(c, 0x006f06d0u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f06d0 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f06d3u, 1u, 0x50ull, 0x0ull);
    {   /* 006f06d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06d4u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006f06d4 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6f06d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f06d6u);
    s3_instruction(c, 0x006f06d6u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f06d6 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f06d9u, 1u, 0x53ull, 0x0ull);
    {   /* 006f06d9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06dau, 1u, 0x50ull, 0x0ull);
    {   /* 006f06da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06dbu, 5u, 0xffd124ace8ull, 0x0ull);
    {   /* 006f06db CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f06e0u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f06e0u);
    s3_instruction(c, 0x006f06e0u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f06e0 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f06e2u, 1u, 0x59ull, 0x0ull);
    {   /* 006f06e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f06e3u, 1u, 0x59ull, 0x0ull);
    {   /* 006f06e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f06e4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f06ec; }  /* 006f06e4 JGE 0x6f06ec */
    s3_instruction(c, 0x006f06e6u, 1u, 0x50ull, 0x0ull);
    {   /* 006f06e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06e7u, 5u, 0x36f6f8e8ull, 0x0ull);
    {   /* 006f06e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f06ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f06ecu);
L_006f06ec: ;
    s3_instruction(c, 0x006f06ecu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f06ec LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f06efu, 1u, 0x50ull, 0x0ull);
    {   /* 006f06ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06f0u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 006f06f0 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x006f06f4u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006f06f4 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6f06f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f06f6u);
    s3_instruction(c, 0x006f06f6u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f06f6 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f06f9u, 1u, 0x53ull, 0x0ull);
    {   /* 006f06f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06fau, 1u, 0x50ull, 0x0ull);
    {   /* 006f06fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f06fbu, 5u, 0xffd1248ce8ull, 0x0ull);
    {   /* 006f06fb CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0700u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f0700u);
    s3_instruction(c, 0x006f0700u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0700 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0702u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0702 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0703u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0703 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0704u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f070c; }  /* 006f0704 JGE 0x6f070c */
    s3_instruction(c, 0x006f0706u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0706 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0707u, 5u, 0x36f6d8e8ull, 0x0ull);
    {   /* 006f0707 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f070cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f070cu);
L_006f070c: ;
    s3_instruction(c, 0x006f070cu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f070c LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f070fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f070f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0710u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f0710 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f0713u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0713 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0714u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006f0714 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f0717u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 006f0717 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x006f071bu, 5u, 0xffd37d85e8ull, 0x0ull);
    {   /* 006f071b CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0720u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x006f0720u);
    s3_instruction(c, 0x006f0720u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0720 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0721u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f0721 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f0724u, 5u, 0xffd37afde8ull, 0x0ull);
    {   /* 006f0724 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0729u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x006f0729u);
    s3_instruction(c, 0x006f0729u, 1u, 0x51ull, 0x0ull);
    {   /* 006f0729 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f072au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f072a MOV ECX,ESP */
    s3_instruction(c, 0x006f072cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f072c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f072fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f072f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0730u, 5u, 0xffd353a8e8ull, 0x0ull);
    {   /* 006f0730 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0735u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x006f0735u);
    s3_instruction(c, 0x006f0735u, 5u, 0x1ac68ull, 0x0ull);
    {   /* 006f0735 PUSH 0x1ac */
        uint32_t v_ = 0x1acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f073au, 2u, 0x7e6aull, 0x0ull);
    {   /* 006f073a PUSH 0x7e */
        uint32_t v_ = 0x7eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f073cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f073c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f073fu, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 006f073f MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x006f0743u, 5u, 0xffd23e2ee8ull, 0x0ull);
    {   /* 006f0743 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0748u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006f0748u);
    s3_instruction(c, 0x006f0748u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0748 MOV ECX,EAX */
    s3_instruction(c, 0x006f074au, 5u, 0xffd3705ee8ull, 0x0ull);
    {   /* 006f074a CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x6f074fu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x006f074fu);
    s3_instruction(c, 0x006f074fu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f074f LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f0752u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0752 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0753u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 006f0753 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x006f0757u, 5u, 0xffd121c1e8ull, 0x0ull);
    {   /* 006f0757 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f075cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f075cu);
    s3_instruction(c, 0x006f075cu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f075c CMP EAX,EDI */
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
    s3_instruction(c, 0x006f075eu, 1u, 0x59ull, 0x0ull);
    {   /* 006f075e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f075fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0767; }  /* 006f075f JGE 0x6f0767 */
    s3_instruction(c, 0x006f0761u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0761 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0762u, 5u, 0x36f67de8ull, 0x0ull);
    {   /* 006f0762 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0767u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0767u);
L_006f0767: ;
    s3_instruction(c, 0x006f0767u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f0767 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f076au, 1u, 0x50ull, 0x0ull);
    {   /* 006f076a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f076bu, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 006f076b MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x006f076fu, 5u, 0xffd121a9e8ull, 0x0ull);
    {   /* 006f076f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0774u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0774u);
    s3_instruction(c, 0x006f0774u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0774 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0776u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0776 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0777u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f077f; }  /* 006f0777 JGE 0x6f077f */
    s3_instruction(c, 0x006f0779u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0779 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f077au, 5u, 0x36f665e8ull, 0x0ull);
    {   /* 006f077a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f077fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f077fu);
L_006f077f: ;
    s3_instruction(c, 0x006f077fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f077f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f0782u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 006f0782 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x006f0786u, 5u, 0xffd15b54e8ull, 0x0ull);
    {   /* 006f0786 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f078bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f078bu);
    s3_instruction(c, 0x006f078bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006f078b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006f078eu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 006f078e MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x006f0792u, 5u, 0xffd15b48e8ull, 0x0ull);
    {   /* 006f0792 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0797u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f0797u);
    s3_instruction(c, 0x006f0797u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006f0797 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f079au, 2u, 0xc73bull, 0x0ull);
    {   /* 006f079a CMP EAX,EDI */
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
    s3_instruction(c, 0x006f079cu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006f079c MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006f07a0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f07a8; }  /* 006f07a0 JE 0x6f07a8 */
    s3_instruction(c, 0x006f07a2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f07a2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f07a4u, 1u, 0x50ull, 0x0ull);
    {   /* 006f07a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f07a5u, 3u, 0x851ffull, 0x0ull);
    {   /* 006f07a5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f07a8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f07a8u);
L_006f07a8: ;
    s3_instruction(c, 0x006f07a8u, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 006f07a8 MOV EAX,dword ptr [EBP + -0x64] */
L_006f07ab: ;
    s3_instruction(c, 0x006f07abu, 3u, 0x1d7839ull, 0x0ull);
    {   /* 006f07ab CMP dword ptr [EAX + 0x1d],EDI */
        uint32_t ad_ = (c->r[0] + 0x1du);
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
    s3_instruction(c, 0x006f07aeu, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f0816; }  /* 006f07ae JE 0x6f0816 */
    s3_instruction(c, 0x006f07b0u, 3u, 0x21c083ull, 0x0ull);
    {   /* 006f07b0 ADD EAX,0x21 */
        uint32_t a_ = c->r[0], b_ = 0x21u;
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
    s3_instruction(c, 0x006f07b3u, 1u, 0x50ull, 0x0ull);
    {   /* 006f07b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f07b4u, 5u, 0x370cd7e8ull, 0x0ull);
    {   /* 006f07b4 CALL 0xa61490 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f07b9u);
        recomp_call(c, 0xa61490u);
    }
    s3_verify_return(c, 0x006f07b9u);
    s3_instruction(c, 0x006f07b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f07b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f07bbu, 1u, 0x59ull, 0x0ull);
    {   /* 006f07bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f07bcu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f07eb; }  /* 006f07bc JNE 0x6f07eb */
    s3_instruction(c, 0x006f07beu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006f07be LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f07c1u, 5u, 0xf2e68ull, 0x0ull);
    {   /* 006f07c1 PUSH 0xf2e */
        uint32_t v_ = 0xf2eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f07c6u, 1u, 0x50ull, 0x0ull);
    {   /* 006f07c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f07c7u, 5u, 0xae039e8ull, 0x0ull);
    {   /* 006f07c7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f07ccu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f07ccu);
    s3_instruction(c, 0x006f07ccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f07cc MOV ECX,EAX */
    s3_instruction(c, 0x006f07ceu, 5u, 0xffd15c82e8ull, 0x0ull);
    {   /* 006f07ce CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f07d3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f07d3u);
    s3_instruction(c, 0x006f07d3u, 2u, 0x30ffull, 0x0ull);
    {   /* 006f07d3 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f07d5u, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 006f07d5 MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006f07d8u, 3u, 0x21c083ull, 0x0ull);
    {   /* 006f07d8 ADD EAX,0x21 */
        uint32_t a_ = c->r[0], b_ = 0x21u;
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
    s3_instruction(c, 0x006f07dbu, 1u, 0x50ull, 0x0ull);
    {   /* 006f07db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f07dcu, 5u, 0x371d6fe8ull, 0x0ull);
    {   /* 006f07dc CALL 0xa62550 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f07e1u);
        recomp_call(c, 0xa62550u);
    }
    s3_verify_return(c, 0x006f07e1u);
    s3_instruction(c, 0x006f07e1u, 1u, 0x59ull, 0x0ull);
    {   /* 006f07e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f07e2u, 1u, 0x59ull, 0x0ull);
    {   /* 006f07e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f07e3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006f07e3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f07e6u, 5u, 0xffd15af4e8ull, 0x0ull);
    {   /* 006f07e6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f07ebu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f07ebu);
L_006f07eb: ;
    s3_instruction(c, 0x006f07ebu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 006f07eb LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006f07eeu, 5u, 0x559de8ull, 0x0ull);
    {   /* 006f07ee CALL 0x6f5d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f07f3u);
        recomp_call(c, 0x6f5d90u);
    }
    s3_verify_return(c, 0x006f07f3u);
    s3_instruction(c, 0x006f07f3u, 1u, 0x51ull, 0x0ull);
    {   /* 006f07f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f07f4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f07f4 MOV ECX,ESP */
    s3_instruction(c, 0x006f07f6u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f07f6 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f07f9u, 3u, 0x21c083ull, 0x0ull);
    {   /* 006f07f9 ADD EAX,0x21 */
        uint32_t a_ = c->r[0], b_ = 0x21u;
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
    s3_instruction(c, 0x006f07fcu, 2u, 0xff6aull, 0x0ull);
    {   /* 006f07fc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f07feu, 1u, 0x50ull, 0x0ull);
    {   /* 006f07fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f07ffu, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 006f07ff MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x006f0801u, 5u, 0xffd23e11e8ull, 0x0ull);
    {   /* 006f0801 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0806u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x006f0806u);
    s3_instruction(c, 0x006f0806u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 006f0806 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006f0809u, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 006f0809 MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006f080cu, 5u, 0x5526e8ull, 0x0ull);
    {   /* 006f080c CALL 0x6f5d37 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0811u);
        recomp_call(c, 0x6f5d37u);
    }
    s3_verify_return(c, 0x006f0811u);
    s3_instruction(c, 0x006f0811u, 5u, 0x188e9ull, 0x0ull);
    goto L_006f099e;  /* 006f0811 JMP 0x6f099e */
L_006f0816: ;
    s3_instruction(c, 0x006f0816u, 1u, 0x51ull, 0x0ull);
    {   /* 006f0816 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0817u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f0817 MOV ECX,ESP */
    s3_instruction(c, 0x006f0819u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f0819 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f081cu, 2u, 0xff6aull, 0x0ull);
    {   /* 006f081c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f081eu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 006f081e PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0823u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 006f0823 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x006f0825u, 5u, 0xffd23dede8ull, 0x0ull);
    {   /* 006f0825 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f082au);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x006f082au);
    s3_instruction(c, 0x006f082au, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 006f082a MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006f082du, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 006f082d MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006f0830u, 5u, 0x5502e8ull, 0x0ull);
    {   /* 006f0830 CALL 0x6f5d37 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0835u);
        recomp_call(c, 0x6f5d37u);
    }
    s3_verify_return(c, 0x006f0835u);
    s3_instruction(c, 0x006f0835u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f0835 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f0838u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0838 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0839u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006f0839 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6f083bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f083bu);
    s3_instruction(c, 0x006f083bu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f083b LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f083eu, 1u, 0x53ull, 0x0ull);
    {   /* 006f083e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f083fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f083f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0840u, 5u, 0xffd12347e8ull, 0x0ull);
    {   /* 006f0840 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0845u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f0845u);
    s3_instruction(c, 0x006f0845u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0845 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0847u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0847 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0848u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0848 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0849u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0851; }  /* 006f0849 JGE 0x6f0851 */
    s3_instruction(c, 0x006f084bu, 1u, 0x50ull, 0x0ull);
    {   /* 006f084b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f084cu, 5u, 0x36f593e8ull, 0x0ull);
    {   /* 006f084c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0851u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0851u);
L_006f0851: ;
    s3_instruction(c, 0x006f0851u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f0851 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f0854u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0854 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0855u, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 006f0855 MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x006f0859u, 2u, 0xd6ffull, 0x0ull);
    {   /* 006f0859 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x6f085bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f085bu);
    s3_instruction(c, 0x006f085bu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f085b LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f085eu, 1u, 0x53ull, 0x0ull);
    {   /* 006f085e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f085fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f085f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0860u, 5u, 0xffd12327e8ull, 0x0ull);
    {   /* 006f0860 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0865u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f0865u);
    s3_instruction(c, 0x006f0865u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0865 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0867u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0867 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0868u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0868 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0869u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0871; }  /* 006f0869 JGE 0x6f0871 */
    s3_instruction(c, 0x006f086bu, 1u, 0x50ull, 0x0ull);
    {   /* 006f086b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f086cu, 5u, 0x36f573e8ull, 0x0ull);
    {   /* 006f086c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0871u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0871u);
L_006f0871: ;
    s3_instruction(c, 0x006f0871u, 1u, 0x57ull, 0x0ull);
    {   /* 006f0871 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0872u, 1u, 0x57ull, 0x0ull);
    {   /* 006f0872 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0873u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f0873 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f0876u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0876 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0877u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f0877 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f087au, 1u, 0x50ull, 0x0ull);
    {   /* 006f087a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f087bu, 1u, 0x51ull, 0x0ull);
    {   /* 006f087b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f087cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f087c MOV ECX,ESP */
    s3_instruction(c, 0x006f087eu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 006f087e MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x006f0881u, 5u, 0xafcdb868ull, 0x0ull);
    {   /* 006f0881 PUSH 0xafcdb8 */
        uint32_t v_ = 0xafcdb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0886u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 006f0886 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x006f088au, 5u, 0xffd12af3e8ull, 0x0ull);
    {   /* 006f088a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f088fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006f088fu);
    s3_instruction(c, 0x006f088fu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 006f088f LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f0892u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0892 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0893u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 006f0893 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x006f0897u, 5u, 0xffd15bd6e8ull, 0x0ull);
    {   /* 006f0897 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f089cu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x006f089cu);
    s3_instruction(c, 0x006f089cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f089c MOV ECX,EAX */
    s3_instruction(c, 0x006f089eu, 5u, 0xffd11ddde8ull, 0x0ull);
    {   /* 006f089e CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f08a3u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x006f08a3u);
    s3_instruction(c, 0x006f08a3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f08a3 MOV ECX,EAX */
    s3_instruction(c, 0x006f08a5u, 5u, 0xffd131e9e8ull, 0x0ull);
    {   /* 006f08a5 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f08aau);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x006f08aau);
    s3_instruction(c, 0x006f08aau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f08aa MOV ECX,EAX */
    s3_instruction(c, 0x006f08acu, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 006f08ac MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x006f08b0u, 5u, 0xffd129fde8ull, 0x0ull);
    {   /* 006f08b0 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f08b5u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006f08b5u);
    s3_instruction(c, 0x006f08b5u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f08b5 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f08b7u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006f08b7 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006f08bau, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 006f08ba MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x006f08bdu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f08dc; }  /* 006f08bd JE 0x6f08dc */
    s3_instruction(c, 0x006f08bfu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006f08bf LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f08c2u, 1u, 0x50ull, 0x0ull);
    {   /* 006f08c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f08c3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006f08c3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f08c6u, 5u, 0xffd2dc5ce8ull, 0x0ull);
    {   /* 006f08c6 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f08cbu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x006f08cbu);
    s3_instruction(c, 0x006f08cbu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f08cb CMP EAX,EDI */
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
    s3_instruction(c, 0x006f08cdu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f08dc; }  /* 006f08cd JGE 0x6f08dc */
    s3_instruction(c, 0x006f08cfu, 5u, 0x800040023dull, 0x0ull);
    {   /* 006f08cf CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006f08d4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f08dc; }  /* 006f08d4 JE 0x6f08dc */
    s3_instruction(c, 0x006f08d6u, 1u, 0x50ull, 0x0ull);
    {   /* 006f08d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f08d7u, 5u, 0x36f508e8ull, 0x0ull);
    {   /* 006f08d7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f08dcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f08dcu);
L_006f08dc: ;
    s3_instruction(c, 0x006f08dcu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 006f08dc LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f08dfu, 1u, 0x50ull, 0x0ull);
    {   /* 006f08df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f08e0u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 006f08e0 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x006f08e4u, 5u, 0xffd12034e8ull, 0x0ull);
    {   /* 006f08e4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f08e9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f08e9u);
    s3_instruction(c, 0x006f08e9u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f08e9 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f08ebu, 1u, 0x59ull, 0x0ull);
    {   /* 006f08eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f08ecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f08f4; }  /* 006f08ec JGE 0x6f08f4 */
    s3_instruction(c, 0x006f08eeu, 1u, 0x50ull, 0x0ull);
    {   /* 006f08ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f08efu, 5u, 0x36f4f0e8ull, 0x0ull);
    {   /* 006f08ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f08f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f08f4u);
L_006f08f4: ;
    s3_instruction(c, 0x006f08f4u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f08f4 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f08f7u, 1u, 0x50ull, 0x0ull);
    {   /* 006f08f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f08f8u, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 006f08f8 MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x006f08fcu, 5u, 0xffd1201ce8ull, 0x0ull);
    {   /* 006f08fc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0901u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0901u);
    s3_instruction(c, 0x006f0901u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0901 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0903u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0903 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0904u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f090c; }  /* 006f0904 JGE 0x6f090c */
    s3_instruction(c, 0x006f0906u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0906 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0907u, 5u, 0x36f4d8e8ull, 0x0ull);
    {   /* 006f0907 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f090cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f090cu);
L_006f090c: ;
    s3_instruction(c, 0x006f090cu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f090c LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f090fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f090f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0910u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 006f0910 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x006f0914u, 5u, 0xffd12004e8ull, 0x0ull);
    {   /* 006f0914 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0919u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0919u);
    s3_instruction(c, 0x006f0919u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0919 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f091bu, 1u, 0x59ull, 0x0ull);
    {   /* 006f091b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f091cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0924; }  /* 006f091c JGE 0x6f0924 */
    s3_instruction(c, 0x006f091eu, 1u, 0x50ull, 0x0ull);
    {   /* 006f091e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f091fu, 5u, 0x36f4c0e8ull, 0x0ull);
    {   /* 006f091f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0924u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0924u);
L_006f0924: ;
    s3_instruction(c, 0x006f0924u, 2u, 0x36aull, 0x0ull);
    {   /* 006f0924 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0926u, 5u, 0xff68ull, 0x0ull);
    {   /* 006f0926 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f092bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006f092b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f092eu, 5u, 0xffd12678e8ull, 0x0ull);
    {   /* 006f092e CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0933u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006f0933u);
    s3_instruction(c, 0x006f0933u, 3u, 0x87d39ull, 0x0ull);
    {   /* 006f0933 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x006f0936u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 006f0936 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x006f093au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f0946; }  /* 006f093a JNE 0x6f0946 */
    s3_instruction(c, 0x006f093cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006f093c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0941u, 5u, 0x36f49ee8ull, 0x0ull);
    {   /* 006f0941 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0946u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0946u);
L_006f0946: ;
    s3_instruction(c, 0x006f0946u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 006f0946 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f0949u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006f0949 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006f094bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006f094b SUB ESP,0x10 */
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
    s3_instruction(c, 0x006f094eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006f094e MOV EDI,ESP */
    s3_instruction(c, 0x006f0950u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006f0950 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0953u, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 006f0953 LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f0956u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f0956 MOVSD */
    s3_instruction(c, 0x006f0957u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f0957 MOVSD */
    s3_instruction(c, 0x006f0958u, 2u, 0x726aull, 0x0ull);
    {   /* 006f0958 PUSH 0x72 */
        uint32_t v_ = 0x72u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f095au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f095a MOVSD */
    s3_instruction(c, 0x006f095bu, 2u, 0x5f6aull, 0x0ull);
    {   /* 006f095b PUSH 0x5f */
        uint32_t v_ = 0x5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f095du, 1u, 0x53ull, 0x0ull);
    {   /* 006f095d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f095eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f095e MOVSD */
    s3_instruction(c, 0x006f095fu, 6u, 0x8090ffull, 0x0ull);
    {   /* 006f095f CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f0965u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f0965u);
    s3_instruction(c, 0x006f0965u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0965 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0967u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0975; }  /* 006f0967 JGE 0x6f0975 */
    s3_instruction(c, 0x006f0969u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006f0969 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f096eu, 1u, 0x53ull, 0x0ull);
    {   /* 006f096e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f096fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f096f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0970u, 5u, 0x36f47de8ull, 0x0ull);
    {   /* 006f0970 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0975u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006f0975u);
L_006f0975: ;
    s3_instruction(c, 0x006f0975u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006f0975 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f0978u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0978 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0979u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 006f0979 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x006f097du, 5u, 0xffd11f9be8ull, 0x0ull);
    {   /* 006f097d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0982u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0982u);
    s3_instruction(c, 0x006f0982u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0982 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0984u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0984 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0985u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f098d; }  /* 006f0985 JGE 0x6f098d */
    s3_instruction(c, 0x006f0987u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0987 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0988u, 5u, 0x36f457e8ull, 0x0ull);
    {   /* 006f0988 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f098du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f098du);
L_006f098d: ;
    s3_instruction(c, 0x006f098du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006f098d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f0990u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0990 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0992u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 006f0992 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x006f0996u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f099e; }  /* 006f0996 JE 0x6f099e */
    s3_instruction(c, 0x006f0998u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f0998 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f099au, 1u, 0x50ull, 0x0ull);
    {   /* 006f099a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f099bu, 3u, 0x851ffull, 0x0ull);
    {   /* 006f099b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f099eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f099eu);
L_006f099e: ;
    s3_instruction(c, 0x006f099eu, 2u, 0xf633ull, 0x0ull);
    {   /* 006f099e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f09a0u, 3u, 0x9c7539ull, 0x0ull);
    {   /* 006f09a0 CMP dword ptr [EBP + -0x64],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffff9cu);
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
    s3_instruction(c, 0x006f09a3u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 006f09a3 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x006f09a7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f09b5; }  /* 006f09a7 JE 0x6f09b5 */
    s3_instruction(c, 0x006f09a9u, 1u, 0x56ull, 0x0ull);
    {   /* 006f09a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f09aau, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 006f09aa LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006f09adu, 5u, 0x54dce8ull, 0x0ull);
    {   /* 006f09ad CALL 0x6f5e8e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f09b2u);
        recomp_call(c, 0x6f5e8eu);
    }
    s3_verify_return(c, 0x006f09b2u);
    s3_instruction(c, 0x006f09b2u, 3u, 0x9c7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[6]));  /* 006f09b2 MOV dword ptr [EBP + -0x64],ESI */
L_006f09b5: ;
    s3_instruction(c, 0x006f09b5u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 006f09b5 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f09b8u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006f09b8 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f09bcu, 2u, 0xc63bull, 0x0ull);
    {   /* 006f09bc CMP EAX,ESI */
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
    s3_instruction(c, 0x006f09beu, 5u, 0x185e9ull, 0x0ull);
    goto L_006f0b48;  /* 006f09be JMP 0x6f0b48 */
L_006f09c3: ;
    s3_instruction(c, 0x006f09c3u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 006f09c3 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x006f09c9u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f09c9 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f09ccu, 1u, 0x50ull, 0x0ull);
    {   /* 006f09cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f09cdu, 2u, 0xd7ffull, 0x0ull);
    {   /* 006f09cd CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x6f09cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f09cfu);
    s3_instruction(c, 0x006f09cfu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f09cf LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f09d2u, 1u, 0x53ull, 0x0ull);
    {   /* 006f09d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f09d3u, 1u, 0x50ull, 0x0ull);
    {   /* 006f09d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f09d4u, 5u, 0xffd121b3e8ull, 0x0ull);
    {   /* 006f09d4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f09d9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f09d9u);
    s3_instruction(c, 0x006f09d9u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f09d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f09dbu, 1u, 0x59ull, 0x0ull);
    {   /* 006f09db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f09dcu, 1u, 0x59ull, 0x0ull);
    {   /* 006f09dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f09ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f09e5; }  /* 006f09dd JGE 0x6f09e5 */
    s3_instruction(c, 0x006f09dfu, 1u, 0x50ull, 0x0ull);
    {   /* 006f09df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f09e0u, 5u, 0x36f3ffe8ull, 0x0ull);
    {   /* 006f09e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f09e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f09e5u);
L_006f09e5: ;
    s3_instruction(c, 0x006f09e5u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f09e5 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f09e8u, 1u, 0x50ull, 0x0ull);
    {   /* 006f09e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f09e9u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 006f09e9 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x006f09edu, 2u, 0xd7ffull, 0x0ull);
    {   /* 006f09ed CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x6f09efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f09efu);
    s3_instruction(c, 0x006f09efu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f09ef LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f09f2u, 1u, 0x53ull, 0x0ull);
    {   /* 006f09f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f09f3u, 1u, 0x50ull, 0x0ull);
    {   /* 006f09f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f09f4u, 5u, 0xffd12193e8ull, 0x0ull);
    {   /* 006f09f4 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f09f9u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006f09f9u);
    s3_instruction(c, 0x006f09f9u, 2u, 0xff33ull, 0x0ull);
    {   /* 006f09f9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f09fbu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f09fb CMP EAX,EDI */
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
    s3_instruction(c, 0x006f09fdu, 1u, 0x59ull, 0x0ull);
    {   /* 006f09fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f09feu, 1u, 0x59ull, 0x0ull);
    {   /* 006f09fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f09ffu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0a07; }  /* 006f09ff JGE 0x6f0a07 */
    s3_instruction(c, 0x006f0a01u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0a01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a02u, 5u, 0x36f3dde8ull, 0x0ull);
    {   /* 006f0a02 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a07u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0a07u);
L_006f0a07: ;
    s3_instruction(c, 0x006f0a07u, 1u, 0x57ull, 0x0ull);
    {   /* 006f0a07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a08u, 1u, 0x57ull, 0x0ull);
    {   /* 006f0a08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a09u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f0a09 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f0a0cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f0a0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a0du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f0a0d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f0a10u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0a10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a11u, 1u, 0x51ull, 0x0ull);
    {   /* 006f0a11 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a12u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f0a12 MOV ECX,ESP */
    s3_instruction(c, 0x006f0a14u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 006f0a14 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x006f0a17u, 5u, 0xafcdb868ull, 0x0ull);
    {   /* 006f0a17 PUSH 0xafcdb8 */
        uint32_t v_ = 0xafcdb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a1cu, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 006f0a1c MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x006f0a20u, 5u, 0xffd1295de8ull, 0x0ull);
    {   /* 006f0a20 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a25u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006f0a25u);
    s3_instruction(c, 0x006f0a25u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 006f0a25 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f0a28u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0a28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a29u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 006f0a29 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x006f0a2du, 5u, 0xffd15a40e8ull, 0x0ull);
    {   /* 006f0a2d CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a32u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x006f0a32u);
    s3_instruction(c, 0x006f0a32u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0a32 MOV ECX,EAX */
    s3_instruction(c, 0x006f0a34u, 5u, 0xffd11c47e8ull, 0x0ull);
    {   /* 006f0a34 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a39u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x006f0a39u);
    s3_instruction(c, 0x006f0a39u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0a39 MOV ECX,EAX */
    s3_instruction(c, 0x006f0a3bu, 5u, 0xffd13053e8ull, 0x0ull);
    {   /* 006f0a3b CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a40u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x006f0a40u);
    s3_instruction(c, 0x006f0a40u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f0a40 MOV ECX,EAX */
    s3_instruction(c, 0x006f0a42u, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 006f0a42 MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x006f0a46u, 5u, 0xffd12867e8ull, 0x0ull);
    {   /* 006f0a46 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a4bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x006f0a4bu);
    s3_instruction(c, 0x006f0a4bu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0a4b CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0a4du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006f0a4d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006f0a50u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 006f0a50 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x006f0a53u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f0a72; }  /* 006f0a53 JE 0x6f0a72 */
    s3_instruction(c, 0x006f0a55u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006f0a55 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006f0a58u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0a58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a59u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006f0a59 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f0a5cu, 5u, 0xffd2dac6e8ull, 0x0ull);
    {   /* 006f0a5c CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a61u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x006f0a61u);
    s3_instruction(c, 0x006f0a61u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0a61 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0a63u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0a72; }  /* 006f0a63 JGE 0x6f0a72 */
    s3_instruction(c, 0x006f0a65u, 5u, 0x800040023dull, 0x0ull);
    {   /* 006f0a65 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x006f0a6au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f0a72; }  /* 006f0a6a JE 0x6f0a72 */
    s3_instruction(c, 0x006f0a6cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f0a6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a6du, 5u, 0x36f372e8ull, 0x0ull);
    {   /* 006f0a6d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a72u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0a72u);
L_006f0a72: ;
    s3_instruction(c, 0x006f0a72u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 006f0a72 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x006f0a75u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0a75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a76u, 4u, 0x45fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x45u));  /* 006f0a76 MOV byte ptr [EBP + -0x4],0x45 */
    s3_instruction(c, 0x006f0a7au, 5u, 0xffd11e9ee8ull, 0x0ull);
    {   /* 006f0a7a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a7fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0a7fu);
    s3_instruction(c, 0x006f0a7fu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0a7f CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0a81u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0a81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0a82u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0a8a; }  /* 006f0a82 JGE 0x6f0a8a */
    s3_instruction(c, 0x006f0a84u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0a84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a85u, 5u, 0x36f35ae8ull, 0x0ull);
    {   /* 006f0a85 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a8au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0a8au);
L_006f0a8a: ;
    s3_instruction(c, 0x006f0a8au, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006f0a8a LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006f0a8du, 1u, 0x50ull, 0x0ull);
    {   /* 006f0a8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a8eu, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 006f0a8e MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x006f0a92u, 5u, 0xffd11e86e8ull, 0x0ull);
    {   /* 006f0a92 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0a97u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0a97u);
    s3_instruction(c, 0x006f0a97u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0a97 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0a99u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0a99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0a9au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0aa2; }  /* 006f0a9a JGE 0x6f0aa2 */
    s3_instruction(c, 0x006f0a9cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f0a9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0a9du, 5u, 0x36f342e8ull, 0x0ull);
    {   /* 006f0a9d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0aa2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0aa2u);
L_006f0aa2: ;
    s3_instruction(c, 0x006f0aa2u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006f0aa2 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006f0aa5u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0aa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0aa6u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 006f0aa6 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x006f0aaau, 5u, 0xffd11e6ee8ull, 0x0ull);
    {   /* 006f0aaa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0aafu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0aafu);
    s3_instruction(c, 0x006f0aafu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f0aaf CMP EAX,EDI */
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
    s3_instruction(c, 0x006f0ab1u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0ab1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0ab2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0aba; }  /* 006f0ab2 JGE 0x6f0aba */
    s3_instruction(c, 0x006f0ab4u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0ab4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0ab5u, 5u, 0x36f32ae8ull, 0x0ull);
    {   /* 006f0ab5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0abau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0abau);
L_006f0aba: ;
    s3_instruction(c, 0x006f0abau, 1u, 0x51ull, 0x0ull);
    {   /* 006f0aba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0abbu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f0abb MOV ECX,ESP */
    s3_instruction(c, 0x006f0abdu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 006f0abd MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x006f0ac0u, 2u, 0xff6aull, 0x0ull);
    {   /* 006f0ac0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0ac2u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 006f0ac2 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0ac7u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 006f0ac7 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x006f0ac9u, 5u, 0xffd23b49e8ull, 0x0ull);
    {   /* 006f0ac9 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0aceu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x006f0aceu);
    s3_instruction(c, 0x006f0aceu, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 006f0ace MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006f0ad1u, 5u, 0x5261e8ull, 0x0ull);
    {   /* 006f0ad1 CALL 0x6f5d37 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0ad6u);
        recomp_call(c, 0x6f5d37u);
    }
    s3_verify_return(c, 0x006f0ad6u);
    s3_instruction(c, 0x006f0ad6u, 2u, 0x36aull, 0x0ull);
    {   /* 006f0ad6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0ad8u, 5u, 0xff68ull, 0x0ull);
    {   /* 006f0ad8 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0addu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006f0add LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f0ae0u, 5u, 0xffd124c6e8ull, 0x0ull);
    {   /* 006f0ae0 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0ae5u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006f0ae5u);
    s3_instruction(c, 0x006f0ae5u, 3u, 0x87d39ull, 0x0ull);
    {   /* 006f0ae5 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x006f0ae8u, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 006f0ae8 MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x006f0aecu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f0af8; }  /* 006f0aec JNE 0x6f0af8 */
    s3_instruction(c, 0x006f0aeeu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006f0aee PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0af3u, 5u, 0x36f2ece8ull, 0x0ull);
    {   /* 006f0af3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0af8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0af8u);
L_006f0af8: ;
    s3_instruction(c, 0x006f0af8u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 006f0af8 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f0afbu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006f0afb MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006f0afdu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006f0afd SUB ESP,0x10 */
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
    s3_instruction(c, 0x006f0b00u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006f0b00 MOV EDI,ESP */
    s3_instruction(c, 0x006f0b02u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006f0b02 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b05u, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 006f0b05 LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f0b08u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f0b08 MOVSD */
    s3_instruction(c, 0x006f0b09u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f0b09 MOVSD */
    s3_instruction(c, 0x006f0b0au, 2u, 0x726aull, 0x0ull);
    {   /* 006f0b0a PUSH 0x72 */
        uint32_t v_ = 0x72u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b0cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f0b0c MOVSD */
    s3_instruction(c, 0x006f0b0du, 2u, 0x5f6aull, 0x0ull);
    {   /* 006f0b0d PUSH 0x5f */
        uint32_t v_ = 0x5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b0fu, 1u, 0x53ull, 0x0ull);
    {   /* 006f0b0f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b10u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006f0b10 MOVSD */
    s3_instruction(c, 0x006f0b11u, 6u, 0x8090ffull, 0x0ull);
    {   /* 006f0b11 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f0b17u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f0b17u);
    s3_instruction(c, 0x006f0b17u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0b17 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0b19u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0b27; }  /* 006f0b19 JGE 0x6f0b27 */
    s3_instruction(c, 0x006f0b1bu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 006f0b1b PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b20u, 1u, 0x53ull, 0x0ull);
    {   /* 006f0b20 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b21u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0b21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b22u, 5u, 0x36f2cbe8ull, 0x0ull);
    {   /* 006f0b22 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0b27u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006f0b27u);
L_006f0b27: ;
    s3_instruction(c, 0x006f0b27u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006f0b27 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006f0b2au, 1u, 0x50ull, 0x0ull);
    {   /* 006f0b2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b2bu, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 006f0b2b MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x006f0b2fu, 5u, 0xffd11de9e8ull, 0x0ull);
    {   /* 006f0b2f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0b34u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006f0b34u);
    s3_instruction(c, 0x006f0b34u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0b34 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0b36u, 1u, 0x59ull, 0x0ull);
    {   /* 006f0b36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f0b37u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f0b3f; }  /* 006f0b37 JGE 0x6f0b3f */
    s3_instruction(c, 0x006f0b39u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0b39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b3au, 5u, 0x36f2a5e8ull, 0x0ull);
    {   /* 006f0b3a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f0b3fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006f0b3fu);
L_006f0b3f: ;
    s3_instruction(c, 0x006f0b3fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006f0b3f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f0b42u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006f0b42 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0b46u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0b46 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f0b48: ;
    s3_instruction(c, 0x006f0b48u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f0b50; }  /* 006f0b48 JE 0x6f0b50 */
    s3_instruction(c, 0x006f0b4au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f0b4a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f0b4cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f0b4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b4du, 3u, 0x851ffull, 0x0ull);
    {   /* 006f0b4d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f0b50u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f0b50u);
L_006f0b50: ;
    s3_instruction(c, 0x006f0b50u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f0b50 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f0b53u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f0b53 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0b57u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f0b57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f0b59u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f0b61; }  /* 006f0b59 JE 0x6f0b61 */
    s3_instruction(c, 0x006f0b5bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f0b5b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f0b5du, 1u, 0x50ull, 0x0ull);
    {   /* 006f0b5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0b5eu, 3u, 0x851ffull, 0x0ull);
    {   /* 006f0b5e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f0b61u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f0b61u);
L_006f0b61: ;
    s3_instruction(c, 0x006f0b61u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006f0b61 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006f0b64u, 1u, 0x5full, 0x0ull);
    {   /* 006f0b64 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f0b65u, 1u, 0x5eull, 0x0ull);
    {   /* 006f0b65 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f0b66u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006f0b66 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006f0b6du, 1u, 0x5bull, 0x0ull);
    {   /* 006f0b6d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006f0b6eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f0b6e LEAVE */
    s3_instruction(c, 0x006f0b6fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f0b6f RET 0x4 */
}
