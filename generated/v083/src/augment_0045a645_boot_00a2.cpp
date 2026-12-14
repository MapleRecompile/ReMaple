#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a22736(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a22736u, 1u, 0x56ull, 0x0ull);
    {   /* 00a22736 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22737u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a22737 MOV ESI,ECX */
    s3_instruction(c, 0x00a22739u, 1u, 0x57ull, 0x0ull);
    {   /* 00a22739 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2273au, 6u, 0x2134be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x2134u);  /* 00a2273a LEA EDI,dword ptr [ESI + 0x2134] */
    s3_instruction(c, 0x00a22740u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a22740 MOV ECX,EDI */
    s3_instruction(c, 0x00a22742u, 5u, 0xffd5a15de8ull, 0x0ull);
    {   /* 00a22742 CALL 0x77c8a4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22747u);
        recomp_call(c, 0x77c8a4u);
    }
    s3_verify_return(c, 0x00a22747u);
    s3_instruction(c, 0x00a22747u, 6u, 0x3410868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3410u);  /* 00a22747 LEA EAX,dword ptr [ESI + 0x3410] */
    s3_instruction(c, 0x00a2274du, 1u, 0x50ull, 0x0ull);
    {   /* 00a2274d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2274eu, 6u, 0x3270868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x3270u);  /* 00a2274e LEA EAX,dword ptr [ESI + 0x3270] */
    s3_instruction(c, 0x00a22754u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22754 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22755u, 6u, 0x30d0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30d0u);  /* 00a22755 LEA EAX,dword ptr [ESI + 0x30d0] */
    s3_instruction(c, 0x00a2275bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2275b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2275cu, 6u, 0x2e0c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2e0cu);  /* 00a2275c LEA EAX,dword ptr [ESI + 0x2e0c] */
    s3_instruction(c, 0x00a22762u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22762 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22763u, 6u, 0x20bc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20bcu);  /* 00a22763 LEA EAX,dword ptr [ESI + 0x20bc] */
    s3_instruction(c, 0x00a22769u, 1u, 0x50ull, 0x0ull);
    {   /* 00a22769 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2276au, 6u, 0x20b8b6ffull, 0x0ull);
    {   /* 00a2276a PUSH dword ptr [ESI + 0x20b8] */
        uint32_t v_ = rd32((c->r[6] + 0x20b8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a22770u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a22770 MOV ECX,EDI */
    s3_instruction(c, 0x00a22772u, 5u, 0xffd5cd52e8ull, 0x0ull);
    {   /* 00a22772 CALL 0x77f4c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa22777u);
        recomp_call(c, 0x77f4c9u);
    }
    s3_verify_return(c, 0x00a22777u);
    s3_instruction(c, 0x00a22777u, 6u, 0x2ea88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x2ea8u);  /* 00a22777 LEA ECX,dword ptr [ESI + 0x2ea8] */
    s3_instruction(c, 0x00a2277du, 5u, 0xffd8fd4be8ull, 0x0ull);
    {   /* 00a2277d CALL 0x7b24cd */
        c->r[4] -= 4; wr32(c->r[4], 0xa22782u);
        recomp_call(c, 0x7b24cdu);
    }
    s3_verify_return(c, 0x00a22782u);
    s3_instruction(c, 0x00a22782u, 1u, 0x5full, 0x0ull);
    {   /* 00a22782 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a22783u, 1u, 0x5eull, 0x0ull);
    {   /* 00a22783 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a22784u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a22784 RET */
}
void fn_00a23fba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a23fbau, 5u, 0xaec7a0b8ull, 0x0ull);
    c->r[0] = 0xaec7a0u;  /* 00a23fba MOV EAX,0xaec7a0 */
    s3_instruction(c, 0x00a23fbfu, 5u, 0x3cbd4e8ull, 0x0ull);
    {   /* 00a23fbf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23fc4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a23fc4u);
    s3_instruction(c, 0x00a23fc4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a23fc4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a23fc7u, 1u, 0x56ull, 0x0ull);
    {   /* 00a23fc7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23fc8u, 1u, 0x57ull, 0x0ull);
    {   /* 00a23fc8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23fc9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a23fc9 MOV ESI,ECX */
    s3_instruction(c, 0x00a23fcbu, 5u, 0xffa13a3ce8ull, 0x0ull);
    {   /* 00a23fcb CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa23fd0u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a23fd0u);
    s3_instruction(c, 0x00a23fd0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a23fd0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23fd2u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23fe4; }  /* 00a23fd2 JE 0xa23fe4 */
    s3_instruction(c, 0x00a23fd4u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00a23fd4 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00a23fd6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a23fd6 MOV ECX,EAX */
    s3_instruction(c, 0x00a23fd8u, 3u, 0x1c52ffull, 0x0ull);
    {   /* 00a23fd8 CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0xa23fdbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a23fdbu);
    s3_instruction(c, 0x00a23fdbu, 3u, 0x16f883ull, 0x0ull);
    {   /* 00a23fdb CMP EAX,0x16 */
        uint32_t a_ = c->r[0], b_ = 0x16u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23fdeu, 6u, 0xae840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a24092; }  /* 00a23fde JE 0xa24092 */
L_00a23fe4: ;
    s3_instruction(c, 0x00a23fe4u, 2u, 0x6aull, 0x0ull);
    {   /* 00a23fe4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23fe6u, 5u, 0xc868ull, 0x0ull);
    {   /* 00a23fe6 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23febu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a23feb MOV ECX,ESI */
    s3_instruction(c, 0x00a23fedu, 5u, 0xffa61c05e8ull, 0x0ull);
    {   /* 00a23fed CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23ff2u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a23ff2u);
    s3_instruction(c, 0x00a23ff2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a23ff2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23ff4u, 6u, 0x98840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a24092; }  /* 00a23ff4 JE 0xa24092 */
    s3_instruction(c, 0x00a23ffau, 7u, 0xbec2083d83ull, 0x0ull);
    {   /* 00a23ffa CMP dword ptr [0xbec208],0x0 */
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
    s3_instruction(c, 0x00a24001u, 6u, 0x8b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a24092; }  /* 00a24001 JE 0xa24092 */
    s3_instruction(c, 0x00a24007u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a24007 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a2400au, 6u, 0xbebfa80d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa8u);  /* 00a2400a MOV ECX,dword ptr [0xbebfa8] */
    s3_instruction(c, 0x00a24010u, 1u, 0x57ull, 0x0ull);
    {   /* 00a24010 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24011u, 5u, 0xfff4d6f3e8ull, 0x0ull);
    {   /* 00a24011 CALL 0x971709 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24016u);
        recomp_call(c, 0x971709u);
    }
    s3_verify_return(c, 0x00a24016u);
    s3_instruction(c, 0x00a24016u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 00a24016 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x00a2401au, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2402e; }  /* 00a2401a JE 0xa2402e */
    s3_instruction(c, 0x00a2401cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2401c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2401eu, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a24032; }  /* 00a2401e JNE 0xa24032 */
    s3_instruction(c, 0x00a24020u, 5u, 0xbebfa8a1ull, 0x0ull);
    c->r[0] = rd32(0xbebfa8u);  /* 00a24020 MOV EAX,dword ptr [0xbebfa8] */
    s3_instruction(c, 0x00a24025u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 00a24025 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a24028u, 6u, 0x20a0be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x20a0u));  /* 00a24028 MOV EDI,dword ptr [ESI + 0x20a0] */
L_00a2402e: ;
    s3_instruction(c, 0x00a2402eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2402e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24030u, 2u, 0x6074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24092; }  /* 00a24030 JE 0xa24092 */
L_00a24032: ;
    s3_instruction(c, 0x00a24032u, 2u, 0x616aull, 0x0ull);
    {   /* 00a24032 PUSH 0x61 */
        uint32_t v_ = 0x61u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24034u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a24034 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a24037u, 5u, 0xffcc8992e8ull, 0x0ull);
    {   /* 00a24037 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa2403cu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a2403cu);
    s3_instruction(c, 0x00a2403cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a2403c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24040u, 5u, 0xfff63212e8ull, 0x0ull);
    {   /* 00a24040 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24045u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a24045u);
    s3_instruction(c, 0x00a24045u, 1u, 0x50ull, 0x0ull);
    {   /* 00a24045 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24046u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a24046 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a24049u, 5u, 0xff9e2558e8ull, 0x0ull);
    {   /* 00a24049 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2404eu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a2404eu);
    s3_instruction(c, 0x00a2404eu, 1u, 0x57ull, 0x0ull);
    {   /* 00a2404e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2404fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a2404f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a24052u, 5u, 0xff9e254fe8ull, 0x0ull);
    {   /* 00a24052 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24057u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a24057u);
    s3_instruction(c, 0x00a24057u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00a24057 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2405au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a2405a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a2405du, 5u, 0xff9e24e7e8ull, 0x0ull);
    {   /* 00a2405d CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24062u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a24062u);
    s3_instruction(c, 0x00a24062u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a24062 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a24068u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a24068 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a2406bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2406b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2406cu, 5u, 0xffa7230ae8ull, 0x0ull);
    {   /* 00a2406c CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa24071u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a24071u);
    s3_instruction(c, 0x00a24071u, 10u, 0x1000020a486c7ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(0x1u));  /* 00a24071 MOV dword ptr [ESI + 0x20a4],0x1 */
    s3_instruction(c, 0x00a2407bu, 5u, 0xfff631d7e8ull, 0x0ull);
    {   /* 00a2407b CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24080u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a24080u);
    s3_instruction(c, 0x00a24080u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a24080 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24084u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a24084 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a24087u, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a24087 MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x00a2408du, 5u, 0xffa04c5fe8ull, 0x0ull);
    {   /* 00a2408d CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24092u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a24092u);
L_00a24092: ;
    s3_instruction(c, 0x00a24092u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a24092 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a24095u, 1u, 0x5full, 0x0ull);
    {   /* 00a24095 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a24096u, 1u, 0x5eull, 0x0ull);
    {   /* 00a24096 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a24097u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a24097 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a2409eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a2409e LEAVE */
    s3_instruction(c, 0x00a2409fu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00a2409f RET 0xc */
}
void fn_00a24470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a24470u, 5u, 0xaec800b8ull, 0x0ull);
    c->r[0] = 0xaec800u;  /* 00a24470 MOV EAX,0xaec800 */
    s3_instruction(c, 0x00a24475u, 5u, 0x3c71ee8ull, 0x0ull);
    {   /* 00a24475 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2447au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a2447au);
    s3_instruction(c, 0x00a2447au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a2447a SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a2447du, 1u, 0x53ull, 0x0ull);
    {   /* 00a2447d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2447eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a2447e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2447fu, 6u, 0xbebf98358bull, 0x0ull);
    c->r[6] = rd32(0xbebf98u);  /* 00a2447f MOV ESI,dword ptr [0xbebf98] */
    s3_instruction(c, 0x00a24485u, 2u, 0xf685ull, 0x0ull);
    {   /* 00a24485 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24487u, 1u, 0x57ull, 0x0ull);
    {   /* 00a24487 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24488u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a24488 MOV EDI,ECX */
    s3_instruction(c, 0x00a2448au, 6u, 0x8f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a2451f; }  /* 00a2448a JE 0xa2451f */
    s3_instruction(c, 0x00a24490u, 7u, 0x528be83ull, 0x0ull);
    {   /* 00a24490 CMP dword ptr [ESI + 0x528],0x0 */
        uint32_t ad_ = (c->r[6] + 0x528u);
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
    s3_instruction(c, 0x00a24497u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a244a0; }  /* 00a24497 JE 0xa244a0 */
    s3_instruction(c, 0x00a24499u, 5u, 0x5cf5e8ull, 0x0ull);
    {   /* 00a24499 CALL 0xa2a193 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2449eu);
        recomp_call(c, 0xa2a193u);
    }
    s3_verify_return(c, 0x00a2449eu);
    s3_instruction(c, 0x00a2449eu, 2u, 0x7febull, 0x0ull);
    goto L_00a2451f;  /* 00a2449e JMP 0xa2451f */
L_00a244a0: ;
    s3_instruction(c, 0x00a244a0u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00a244a0 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0xa244a6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a244a6u);
    s3_instruction(c, 0x00a244a6u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a244a6 MOV EBX,EAX */
    s3_instruction(c, 0x00a244a8u, 6u, 0x3528872bull, 0x0ull);
    {   /* 00a244a8 SUB EAX,dword ptr [EDI + 0x3528] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x3528u));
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
    s3_instruction(c, 0x00a244aeu, 5u, 0x7d03dull, 0x0ull);
    {   /* 00a244ae CMP EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a244b3u, 2u, 0x6a7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a2451f; }  /* 00a244b3 JL 0xa2451f */
    s3_instruction(c, 0x00a244b5u, 4u, 0x87d83ull, 0x0ull);
    {   /* 00a244b5 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x00a244b9u, 2u, 0x647cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a2451f; }  /* 00a244b9 JL 0xa2451f */
    s3_instruction(c, 0x00a244bbu, 4u, 0x17087d83ull, 0x0ull);
    {   /* 00a244bb CMP dword ptr [EBP + 0x8],0x17 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x17u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a244bfu, 2u, 0x5e7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a2451f; }  /* 00a244bf JGE 0xa2451f */
    s3_instruction(c, 0x00a244c1u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a244c1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a244c3u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a244c3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a244c6u, 6u, 0x88c681ull, 0x0ull);
    {   /* 00a244c6 ADD ESI,0x88 */
        uint32_t a_ = c->r[6], b_ = 0x88u;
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
    s3_instruction(c, 0x00a244ccu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a244cc MOV ECX,ESI */
    s3_instruction(c, 0x00a244ceu, 5u, 0xffa2d823e8ull, 0x0ull);
    {   /* 00a244ce CALL 0x451cf6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa244d3u);
        recomp_call(c, 0x451cf6u);
    }
    s3_verify_return(c, 0x00a244d3u);
    s3_instruction(c, 0x00a244d3u, 2u, 0x336aull, 0x0ull);
    {   /* 00a244d3 PUSH 0x33 */
        uint32_t v_ = 0x33u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a244d5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a244d5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a244d8u, 6u, 0x35289f89ull, 0x0ull);
    wr32((c->r[7] + 0x3528u), (uint32_t)(c->r[3]));  /* 00a244d8 MOV dword ptr [EDI + 0x3528],EBX */
    s3_instruction(c, 0x00a244deu, 5u, 0xffcc84ebe8ull, 0x0ull);
    {   /* 00a244de CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa244e3u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a244e3u);
    s3_instruction(c, 0x00a244e3u, 6u, 0x498b6ffull, 0x0ull);
    {   /* 00a244e3 PUSH dword ptr [ESI + 0x498] */
        uint32_t v_ = rd32((c->r[6] + 0x498u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a244e9u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a244e9 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a244edu, 6u, 0x490c681ull, 0x0ull);
    {   /* 00a244ed ADD ESI,0x490 */
        uint32_t a_ = c->r[6], b_ = 0x490u;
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
    s3_instruction(c, 0x00a244f3u, 1u, 0x56ull, 0x0ull);
    {   /* 00a244f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a244f4u, 5u, 0xff9f206ae8ull, 0x0ull);
    {   /* 00a244f4 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0xa244f9u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x00a244f9u);
    s3_instruction(c, 0x00a244f9u, 1u, 0x59ull, 0x0ull);
    {   /* 00a244f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a244fau, 1u, 0x59ull, 0x0ull);
    {   /* 00a244fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a244fbu, 1u, 0x50ull, 0x0ull);
    {   /* 00a244fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a244fcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a244fc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a244ffu, 5u, 0xff9e20a2e8ull, 0x0ull);
    {   /* 00a244ff CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24504u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a24504u);
    s3_instruction(c, 0x00a24504u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a24504 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a2450au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a2450a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a2450du, 1u, 0x50ull, 0x0ull);
    {   /* 00a2450d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2450eu, 5u, 0xffa71e68e8ull, 0x0ull);
    {   /* 00a2450e CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa24513u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a24513u);
    s3_instruction(c, 0x00a24513u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a24513 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24517u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a24517 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a2451au, 5u, 0xffa047d2e8ull, 0x0ull);
    {   /* 00a2451a CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2451fu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a2451fu);
L_00a2451f: ;
    s3_instruction(c, 0x00a2451fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a2451f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a24522u, 1u, 0x5full, 0x0ull);
    {   /* 00a24522 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a24523u, 1u, 0x5eull, 0x0ull);
    {   /* 00a24523 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a24524u, 1u, 0x5bull, 0x0ull);
    {   /* 00a24524 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a24525u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a24525 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a2452cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a2452c LEAVE */
    s3_instruction(c, 0x00a2452du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a2452d RET 0x4 */
}
void fn_00a246e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a246e0u, 1u, 0x51ull, 0x0ull);
    {   /* 00a246e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a246e1u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00a246e1 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a246e5u, 1u, 0x53ull, 0x0ull);
    {   /* 00a246e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a246e6u, 1u, 0x55ull, 0x0ull);
    {   /* 00a246e6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a246e7u, 1u, 0x56ull, 0x0ull);
    {   /* 00a246e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a246e8u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a246e8 CDQ */
    s3_instruction(c, 0x00a246e9u, 5u, 0xf4240beull, 0x0ull);
    c->r[6] = 0xf4240u;  /* 00a246e9 MOV ESI,0xf4240 */
    s3_instruction(c, 0x00a246eeu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0xa246eeu);  /* 00a246ee IDIV ESI */
    s3_instruction(c, 0x00a246f0u, 1u, 0x57ull, 0x0ull);
    {   /* 00a246f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a246f1u, 2u, 0x16aull, 0x0ull);
    {   /* 00a246f1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a246f3u, 1u, 0x5dull, 0x0ull);
    {   /* 00a246f3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a246f4u, 2u, 0xc53bull, 0x0ull);
    {   /* 00a246f4 CMP EAX,EBP */
        uint32_t a_ = c->r[0], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a246f6u, 6u, 0xc58c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a247c1; }  /* 00a246f6 JL 0xa247c1 */
    s3_instruction(c, 0x00a246fcu, 3u, 0x5f883ull, 0x0ull);
    {   /* 00a246fc CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a246ffu, 6u, 0xbc8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a247c1; }  /* 00a246ff JG 0xa247c1 */
    s3_instruction(c, 0x00a24705u, 6u, 0x20b8b18bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x20b8u));  /* 00a24705 MOV ESI,dword ptr [ECX + 0x20b8] */
    s3_instruction(c, 0x00a2470bu, 7u, 0x447868c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[0] * 4u + 0x447u));  /* 00a2470b MOV ECX,dword ptr [ESI + EAX*0x4 + 0x447] */
    s3_instruction(c, 0x00a24712u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a24712 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24714u, 7u, 0x447869c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[0] * 4u + 0x447u);  /* 00a24714 LEA EBX,dword ptr [ESI + EAX*0x4 + 0x447] */
    s3_instruction(c, 0x00a2471bu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24720; }  /* 00a2471b JE 0xa24720 */
    s3_instruction(c, 0x00a2471du, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 00a2471d MOV ECX,dword ptr [ECX + -0x4] */
L_00a24720: ;
    s3_instruction(c, 0x00a24720u, 1u, 0x49ull, 0x0ull);
    {   /* 00a24720 DEC ECX */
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
    s3_instruction(c, 0x00a24721u, 2u, 0xc53bull, 0x0ull);
    {   /* 00a24721 CMP EAX,EBP */
        uint32_t a_ = c->r[0], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24723u, 4u, 0x10244c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[1]));  /* 00a24723 MOV dword ptr [ESP + 0x10],ECX */
    s3_instruction(c, 0x00a24727u, 2u, 0x7075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a24799; }  /* 00a24727 JNE 0xa24799 */
    s3_instruction(c, 0x00a24729u, 6u, 0x293be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x293u);  /* 00a24729 LEA EDI,dword ptr [ESI + 0x293] */
L_00a2472f: ;
    s3_instruction(c, 0x00a2472fu, 6u, 0xfffffe60878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xfffffe60u));  /* 00a2472f MOV EAX,dword ptr [EDI + -0x1a0] */
    s3_instruction(c, 0x00a24735u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a24735 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24737u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24747; }  /* 00a24737 JE 0xa24747 */
    s3_instruction(c, 0x00a24739u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00a24739 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00a2473cu, 5u, 0xffa03ffce8ull, 0x0ull);
    {   /* 00a2473c CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa24741u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a24741u);
    s3_instruction(c, 0x00a24741u, 4u, 0x1824443bull, 0x0ull);
    {   /* 00a24741 CMP EAX,dword ptr [ESP + 0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x18u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24745u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2478b; }  /* 00a24745 JE 0xa2478b */
L_00a24747: ;
    s3_instruction(c, 0x00a24747u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a24747 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a24749u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a24749 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2474bu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2475b; }  /* 00a2474b JE 0xa2475b */
    s3_instruction(c, 0x00a2474du, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00a2474d LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00a24750u, 5u, 0xffa03fe8e8ull, 0x0ull);
    {   /* 00a24750 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa24755u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a24755u);
    s3_instruction(c, 0x00a24755u, 4u, 0x1824443bull, 0x0ull);
    {   /* 00a24755 CMP EAX,dword ptr [ESP + 0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x18u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24759u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2478f; }  /* 00a24759 JE 0xa2478f */
L_00a2475b: ;
    s3_instruction(c, 0x00a2475bu, 1u, 0x45ull, 0x0ull);
    {   /* 00a2475b INC EBP */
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
    s3_instruction(c, 0x00a2475cu, 3u, 0x8c783ull, 0x0ull);
    {   /* 00a2475c ADD EDI,0x8 */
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
    s3_instruction(c, 0x00a2475fu, 3u, 0x33fd83ull, 0x0ull);
    {   /* 00a2475f CMP EBP,0x33 */
        uint32_t a_ = c->r[5], b_ = 0x33u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24762u, 2u, 0xcb7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00a2472f; }  /* 00a24762 JLE 0xa2472f */
    s3_instruction(c, 0x00a24764u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a24764 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24766u, 6u, 0x42bc681ull, 0x0ull);
    {   /* 00a24766 ADD ESI,0x42b */
        uint32_t a_ = c->r[6], b_ = 0x42bu;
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
L_00a2476c: ;
    s3_instruction(c, 0x00a2476cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a2476c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a2476eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2476e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24770u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24780; }  /* 00a24770 JE 0xa24780 */
    s3_instruction(c, 0x00a24772u, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00a24772 LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00a24775u, 5u, 0xffa03fc3e8ull, 0x0ull);
    {   /* 00a24775 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa2477au);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a2477au);
    s3_instruction(c, 0x00a2477au, 4u, 0x1824443bull, 0x0ull);
    {   /* 00a2477a CMP EAX,dword ptr [ESP + 0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x18u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2477eu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24795; }  /* 00a2477e JE 0xa24795 */
L_00a24780: ;
    s3_instruction(c, 0x00a24780u, 1u, 0x47ull, 0x0ull);
    {   /* 00a24780 INC EDI */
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
    s3_instruction(c, 0x00a24781u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00a24781 ADD ESI,0x8 */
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
    s3_instruction(c, 0x00a24784u, 3u, 0x4ff83ull, 0x0ull);
    {   /* 00a24784 CMP EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24787u, 2u, 0xe37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a2476c; }  /* 00a24787 JL 0xa2476c */
    s3_instruction(c, 0x00a24789u, 2u, 0xeebull, 0x0ull);
    goto L_00a24799;  /* 00a24789 JMP 0xa24799 */
L_00a2478b: ;
    s3_instruction(c, 0x00a2478bu, 2u, 0xc58bull, 0x0ull);
    c->r[0] = c->r[5];  /* 00a2478b MOV EAX,EBP */
    s3_instruction(c, 0x00a2478du, 2u, 0x34ebull, 0x0ull);
    goto L_00a247c3;  /* 00a2478d JMP 0xa247c3 */
L_00a2478f: ;
    s3_instruction(c, 0x00a2478fu, 2u, 0xc58bull, 0x0ull);
    c->r[0] = c->r[5];  /* 00a2478f MOV EAX,EBP */
    s3_instruction(c, 0x00a24791u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a24791 NEG EAX */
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
    s3_instruction(c, 0x00a24793u, 2u, 0x2eebull, 0x0ull);
    goto L_00a247c3;  /* 00a24793 JMP 0xa247c3 */
L_00a24795: ;
    s3_instruction(c, 0x00a24795u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a24795 MOV EAX,EDI */
    s3_instruction(c, 0x00a24797u, 2u, 0x2aebull, 0x0ull);
    goto L_00a247c3;  /* 00a24797 JMP 0xa247c3 */
L_00a24799: ;
    s3_instruction(c, 0x00a24799u, 2u, 0x16aull, 0x0ull);
    {   /* 00a24799 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2479bu, 1u, 0x5eull, 0x0ull);
    {   /* 00a2479b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2479cu, 4u, 0x10247439ull, 0x0ull);
    {   /* 00a2479c CMP dword ptr [ESP + 0x10],ESI */
        uint32_t ad_ = (c->r[4] + 0x10u);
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
    s3_instruction(c, 0x00a247a0u, 2u, 0x1f7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a247c1; }  /* 00a247a0 JL 0xa247c1 */
L_00a247a2: ;
    s3_instruction(c, 0x00a247a2u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00a247a2 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00a247a4u, 4u, 0x4f0448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6] * 8u + 0x4u));  /* 00a247a4 MOV EAX,dword ptr [EAX + ESI*0x8 + 0x4] */
    s3_instruction(c, 0x00a247a8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a247a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a247aau, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a247ba; }  /* 00a247aa JE 0xa247ba */
    s3_instruction(c, 0x00a247acu, 3u, 0xc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xcu);  /* 00a247ac LEA ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00a247afu, 5u, 0xffa03f89e8ull, 0x0ull);
    {   /* 00a247af CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa247b4u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a247b4u);
    s3_instruction(c, 0x00a247b4u, 4u, 0x1824443bull, 0x0ull);
    {   /* 00a247b4 CMP EAX,dword ptr [ESP + 0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x18u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a247b8u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a247cb; }  /* 00a247b8 JE 0xa247cb */
L_00a247ba: ;
    s3_instruction(c, 0x00a247bau, 1u, 0x46ull, 0x0ull);
    {   /* 00a247ba INC ESI */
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
    s3_instruction(c, 0x00a247bbu, 4u, 0x1024743bull, 0x0ull);
    {   /* 00a247bb CMP ESI,dword ptr [ESP + 0x10] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[4] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a247bfu, 2u, 0xe17eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00a247a2; }  /* 00a247bf JLE 0xa247a2 */
L_00a247c1: ;
    s3_instruction(c, 0x00a247c1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a247c1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a247c3: ;
    s3_instruction(c, 0x00a247c3u, 1u, 0x5full, 0x0ull);
    {   /* 00a247c3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a247c4u, 1u, 0x5eull, 0x0ull);
    {   /* 00a247c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a247c5u, 1u, 0x5dull, 0x0ull);
    {   /* 00a247c5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a247c6u, 1u, 0x5bull, 0x0ull);
    {   /* 00a247c6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a247c7u, 1u, 0x59ull, 0x0ull);
    {   /* 00a247c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a247c8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a247c8 RET 0x4 */
L_00a247cb: ;
    s3_instruction(c, 0x00a247cbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a247cb MOV EAX,ESI */
    s3_instruction(c, 0x00a247cdu, 2u, 0xf4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a247c3;  /* 00a247cd JMP 0xa247c3 */
}
void fn_00a249a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a249a0u, 5u, 0xaec878b8ull, 0x0ull);
    c->r[0] = 0xaec878u;  /* 00a249a0 MOV EAX,0xaec878 */
    s3_instruction(c, 0x00a249a5u, 5u, 0x3c1eee8ull, 0x0ull);
    {   /* 00a249a5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa249aau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a249aau);
    s3_instruction(c, 0x00a249aau, 1u, 0x53ull, 0x0ull);
    {   /* 00a249aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a249abu, 1u, 0x56ull, 0x0ull);
    {   /* 00a249ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a249acu, 1u, 0x57ull, 0x0ull);
    {   /* 00a249ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a249adu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a249ad MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a249b0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a249b0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a249b4u, 1u, 0x48ull, 0x0ull);
    {   /* 00a249b4 DEC EAX */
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
    s3_instruction(c, 0x00a249b5u, 6u, 0x15c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a24b17; }  /* 00a249b5 JE 0xa24b17 */
    s3_instruction(c, 0x00a249bbu, 3u, 0x6e883ull, 0x0ull);
    {   /* 00a249bb SUB EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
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
    s3_instruction(c, 0x00a249beu, 6u, 0xe6840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a24aaa; }  /* 00a249be JE 0xa24aaa */
    s3_instruction(c, 0x00a249c4u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00a249c4 SUB EAX,0x4 */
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
    s3_instruction(c, 0x00a249c7u, 6u, 0xdd840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a24aaa; }  /* 00a249c7 JE 0xa24aaa */
    s3_instruction(c, 0x00a249cdu, 1u, 0x48ull, 0x0ull);
    {   /* 00a249cd DEC EAX */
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
    s3_instruction(c, 0x00a249ceu, 1u, 0x48ull, 0x0ull);
    {   /* 00a249ce DEC EAX */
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
    s3_instruction(c, 0x00a249cfu, 2u, 0x6874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24a39; }  /* 00a249cf JE 0xa24a39 */
    s3_instruction(c, 0x00a249d1u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a249d1 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a249d3u, 6u, 0x367cb18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x367cu);  /* 00a249d3 LEA ESI,dword ptr [ECX + 0x367c] */
L_00a249d9: ;
    s3_instruction(c, 0x00a249d9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a249d9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a249dbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a249db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a249ddu, 6u, 0x195840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a24b78; }  /* 00a249dd JE 0xa24b78 */
    s3_instruction(c, 0x00a249e3u, 3u, 0xfc783bull, 0x0ull);
    {   /* 00a249e3 CMP EDI,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00a249e6u, 6u, 0x18c830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00a24b78; }  /* 00a249e6 JAE 0xa24b78 */
    s3_instruction(c, 0x00a249ecu, 4u, 0x4f8448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[7] * 8u + 0x4u));  /* 00a249ec MOV EAX,dword ptr [EAX + EDI*0x8 + 0x4] */
    s3_instruction(c, 0x00a249f0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a249f0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a249f3u, 6u, 0xc4883bull, 0x0ull);
    {   /* 00a249f3 CMP ECX,dword ptr [EAX + 0xc4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xc4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a249f9u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a249fe; }  /* 00a249f9 JE 0xa249fe */
    s3_instruction(c, 0x00a249fbu, 1u, 0x47ull, 0x0ull);
    {   /* 00a249fb INC EDI */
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
    s3_instruction(c, 0x00a249fcu, 2u, 0xdbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a249d9;  /* 00a249fc JMP 0xa249d9 */
L_00a249fe: ;
    s3_instruction(c, 0x00a249feu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a249fe MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a24a00u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 00a24a00 MOV EBX,EDI */
    s3_instruction(c, 0x00a24a02u, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 00a24a02 SHL EBX,0x3 */
    s3_instruction(c, 0x00a24a05u, 4u, 0x4034c8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + c->r[0] + 0x4u));  /* 00a24a05 MOV ECX,dword ptr [EBX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00a24a09u, 5u, 0xfffbb6a1e8ull, 0x0ull);
    {   /* 00a24a09 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa24a0eu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a24a0eu);
    s3_instruction(c, 0x00a24a0eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a24a0e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a24a10u, 2u, 0xc303ull, 0x0ull);
    {   /* 00a24a10 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x00a24a12u, 1u, 0x50ull, 0x0ull);
    {   /* 00a24a12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24a13u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a24a13 MOV ECX,ESI */
    s3_instruction(c, 0x00a24a15u, 5u, 0x74fde8ull, 0x0ull);
    {   /* 00a24a15 CALL 0xa2bf17 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24a1au);
        recomp_call(c, 0xa2bf17u);
    }
    s3_verify_return(c, 0x00a24a1au);
L_00a24a1a: ;
    s3_instruction(c, 0x00a24a1au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a24a1a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a24a1cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a24a1c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24a1eu, 6u, 0x154840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a24b78; }  /* 00a24a1e JE 0xa24b78 */
    s3_instruction(c, 0x00a24a24u, 3u, 0xfc783bull, 0x0ull);
    {   /* 00a24a24 CMP EDI,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00a24a27u, 6u, 0x14b830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00a24b78; }  /* 00a24a27 JAE 0xa24b78 */
    s3_instruction(c, 0x00a24a2du, 4u, 0x4f84c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[7] * 8u + 0x4u));  /* 00a24a2d MOV ECX,dword ptr [EAX + EDI*0x8 + 0x4] */
    s3_instruction(c, 0x00a24a31u, 5u, 0xffaffb66e8ull, 0x0ull);
    {   /* 00a24a31 CALL 0x52459c */
        c->r[4] -= 4; wr32(c->r[4], 0xa24a36u);
        recomp_call(c, 0x52459cu);
    }
    s3_verify_return(c, 0x00a24a36u);
    s3_instruction(c, 0x00a24a36u, 1u, 0x47ull, 0x0ull);
    {   /* 00a24a36 INC EDI */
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
    s3_instruction(c, 0x00a24a37u, 2u, 0xe1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a24a1a;  /* 00a24a37 JMP 0xa24a1a */
L_00a24a39: ;
    s3_instruction(c, 0x00a24a39u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a24a39 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24a3bu, 6u, 0x367cb18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x367cu);  /* 00a24a3b LEA ESI,dword ptr [ECX + 0x367c] */
L_00a24a41: ;
    s3_instruction(c, 0x00a24a41u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a24a41 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a24a43u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a24a43 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24a45u, 6u, 0x12d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a24b78; }  /* 00a24a45 JE 0xa24b78 */
    s3_instruction(c, 0x00a24a4bu, 3u, 0xfc783bull, 0x0ull);
    {   /* 00a24a4b CMP EDI,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00a24a4eu, 6u, 0x124830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00a24b78; }  /* 00a24a4e JAE 0xa24b78 */
    s3_instruction(c, 0x00a24a54u, 4u, 0x4f8448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[7] * 8u + 0x4u));  /* 00a24a54 MOV EAX,dword ptr [EAX + EDI*0x8 + 0x4] */
    s3_instruction(c, 0x00a24a58u, 7u, 0xd000000c4b883ull, 0x0ull);
    {   /* 00a24a58 CMP dword ptr [EAX + 0xc4],0xd */
        uint32_t ad_ = (c->r[0] + 0xc4u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24a5fu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a24a6c; }  /* 00a24a5f JNE 0xa24a6c */
    s3_instruction(c, 0x00a24a61u, 6u, 0xcc808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xccu));  /* 00a24a61 MOV EAX,dword ptr [EAX + 0xcc] */
    s3_instruction(c, 0x00a24a67u, 3u, 0x18453bull, 0x0ull);
    {   /* 00a24a67 CMP EAX,dword ptr [EBP + 0x18] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x18u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24a6au, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24a6f; }  /* 00a24a6a JE 0xa24a6f */
L_00a24a6c: ;
    s3_instruction(c, 0x00a24a6cu, 1u, 0x47ull, 0x0ull);
    {   /* 00a24a6c INC EDI */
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
    s3_instruction(c, 0x00a24a6du, 2u, 0xd2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a24a41;  /* 00a24a6d JMP 0xa24a41 */
L_00a24a6f: ;
    s3_instruction(c, 0x00a24a6fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a24a6f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a24a71u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 00a24a71 MOV EBX,EDI */
    s3_instruction(c, 0x00a24a73u, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 00a24a73 SHL EBX,0x3 */
    s3_instruction(c, 0x00a24a76u, 4u, 0x4034c8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + c->r[0] + 0x4u));  /* 00a24a76 MOV ECX,dword ptr [EBX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00a24a7au, 5u, 0xfffbb630e8ull, 0x0ull);
    {   /* 00a24a7a CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa24a7fu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a24a7fu);
    s3_instruction(c, 0x00a24a7fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a24a7f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a24a81u, 2u, 0xc303ull, 0x0ull);
    {   /* 00a24a81 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x00a24a83u, 1u, 0x50ull, 0x0ull);
    {   /* 00a24a83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24a84u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a24a84 MOV ECX,ESI */
    s3_instruction(c, 0x00a24a86u, 5u, 0x748ce8ull, 0x0ull);
    {   /* 00a24a86 CALL 0xa2bf17 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24a8bu);
        recomp_call(c, 0xa2bf17u);
    }
    s3_verify_return(c, 0x00a24a8bu);
L_00a24a8b: ;
    s3_instruction(c, 0x00a24a8bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a24a8b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a24a8du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a24a8d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24a8fu, 6u, 0xe3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a24b78; }  /* 00a24a8f JE 0xa24b78 */
    s3_instruction(c, 0x00a24a95u, 3u, 0xfc783bull, 0x0ull);
    {   /* 00a24a95 CMP EDI,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00a24a98u, 6u, 0xda830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00a24b78; }  /* 00a24a98 JAE 0xa24b78 */
    s3_instruction(c, 0x00a24a9eu, 4u, 0x4f84c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[7] * 8u + 0x4u));  /* 00a24a9e MOV ECX,dword ptr [EAX + EDI*0x8 + 0x4] */
    s3_instruction(c, 0x00a24aa2u, 5u, 0xffaffaf5e8ull, 0x0ull);
    {   /* 00a24aa2 CALL 0x52459c */
        c->r[4] -= 4; wr32(c->r[4], 0xa24aa7u);
        recomp_call(c, 0x52459cu);
    }
    s3_verify_return(c, 0x00a24aa7u);
    s3_instruction(c, 0x00a24aa7u, 1u, 0x47ull, 0x0ull);
    {   /* 00a24aa7 INC EDI */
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
    s3_instruction(c, 0x00a24aa8u, 2u, 0xe1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a24a8b;  /* 00a24aa8 JMP 0xa24a8b */
L_00a24aaa: ;
    s3_instruction(c, 0x00a24aaau, 2u, 0xff33ull, 0x0ull);
    {   /* 00a24aaa XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24aacu, 6u, 0x367cb18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x367cu);  /* 00a24aac LEA ESI,dword ptr [ECX + 0x367c] */
L_00a24ab2: ;
    s3_instruction(c, 0x00a24ab2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a24ab2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a24ab4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a24ab4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24ab6u, 6u, 0xbc840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a24b78; }  /* 00a24ab6 JE 0xa24b78 */
    s3_instruction(c, 0x00a24abcu, 3u, 0xfc783bull, 0x0ull);
    {   /* 00a24abc CMP EDI,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00a24abfu, 6u, 0xb3830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00a24b78; }  /* 00a24abf JAE 0xa24b78 */
    s3_instruction(c, 0x00a24ac5u, 4u, 0x4f8448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[7] * 8u + 0x4u));  /* 00a24ac5 MOV EAX,dword ptr [EAX + EDI*0x8 + 0x4] */
    s3_instruction(c, 0x00a24ac9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a24ac9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a24accu, 6u, 0xc4883bull, 0x0ull);
    {   /* 00a24acc CMP ECX,dword ptr [EAX + 0xc4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xc4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24ad2u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a24ae1; }  /* 00a24ad2 JNE 0xa24ae1 */
    s3_instruction(c, 0x00a24ad4u, 7u, 0xe8808b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[0] + 0xe8u))) & 0xffffu);  /* 00a24ad4 MOV AX,word ptr [EAX + 0xe8] */
    s3_instruction(c, 0x00a24adbu, 4u, 0x10453b66ull, 0x0ull);
    {   /* 00a24adb CMP AX,word ptr [EBP + 0x10] */
        uint32_t a_ = (uint16_t)c->r[0], b_ = rd16((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24adfu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24ae4; }  /* 00a24adf JE 0xa24ae4 */
L_00a24ae1: ;
    s3_instruction(c, 0x00a24ae1u, 1u, 0x47ull, 0x0ull);
    {   /* 00a24ae1 INC EDI */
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
    s3_instruction(c, 0x00a24ae2u, 2u, 0xceebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a24ab2;  /* 00a24ae2 JMP 0xa24ab2 */
L_00a24ae4: ;
    s3_instruction(c, 0x00a24ae4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a24ae4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a24ae6u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 00a24ae6 MOV EBX,EDI */
    s3_instruction(c, 0x00a24ae8u, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 00a24ae8 SHL EBX,0x3 */
    s3_instruction(c, 0x00a24aebu, 4u, 0x4034c8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + c->r[0] + 0x4u));  /* 00a24aeb MOV ECX,dword ptr [EBX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00a24aefu, 5u, 0xfffbb5bbe8ull, 0x0ull);
    {   /* 00a24aef CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa24af4u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a24af4u);
    s3_instruction(c, 0x00a24af4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a24af4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a24af6u, 2u, 0xc303ull, 0x0ull);
    {   /* 00a24af6 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x00a24af8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a24af8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24af9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a24af9 MOV ECX,ESI */
    s3_instruction(c, 0x00a24afbu, 5u, 0x7417e8ull, 0x0ull);
    {   /* 00a24afb CALL 0xa2bf17 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24b00u);
        recomp_call(c, 0xa2bf17u);
    }
    s3_verify_return(c, 0x00a24b00u);
L_00a24b00: ;
    s3_instruction(c, 0x00a24b00u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a24b00 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a24b02u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a24b02 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24b04u, 2u, 0x7274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24b78; }  /* 00a24b04 JE 0xa24b78 */
    s3_instruction(c, 0x00a24b06u, 3u, 0xfc783bull, 0x0ull);
    {   /* 00a24b06 CMP EDI,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00a24b09u, 2u, 0x6d73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a24b78; }  /* 00a24b09 JAE 0xa24b78 */
    s3_instruction(c, 0x00a24b0bu, 4u, 0x4f84c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[7] * 8u + 0x4u));  /* 00a24b0b MOV ECX,dword ptr [EAX + EDI*0x8 + 0x4] */
    s3_instruction(c, 0x00a24b0fu, 5u, 0xffaffa88e8ull, 0x0ull);
    {   /* 00a24b0f CALL 0x52459c */
        c->r[4] -= 4; wr32(c->r[4], 0xa24b14u);
        recomp_call(c, 0x52459cu);
    }
    s3_verify_return(c, 0x00a24b14u);
    s3_instruction(c, 0x00a24b14u, 1u, 0x47ull, 0x0ull);
    {   /* 00a24b14 INC EDI */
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
    s3_instruction(c, 0x00a24b15u, 2u, 0xe9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a24b00;  /* 00a24b15 JMP 0xa24b00 */
L_00a24b17: ;
    s3_instruction(c, 0x00a24b17u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a24b17 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24b19u, 6u, 0x367cb18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x367cu);  /* 00a24b19 LEA ESI,dword ptr [ECX + 0x367c] */
L_00a24b1f: ;
    s3_instruction(c, 0x00a24b1fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a24b1f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a24b21u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a24b21 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24b23u, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24b78; }  /* 00a24b23 JE 0xa24b78 */
    s3_instruction(c, 0x00a24b25u, 3u, 0xfc783bull, 0x0ull);
    {   /* 00a24b25 CMP EDI,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00a24b28u, 2u, 0x4e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a24b78; }  /* 00a24b28 JAE 0xa24b78 */
    s3_instruction(c, 0x00a24b2au, 4u, 0x4f8448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[7] * 8u + 0x4u));  /* 00a24b2a MOV EAX,dword ptr [EAX + EDI*0x8 + 0x4] */
    s3_instruction(c, 0x00a24b2eu, 7u, 0x1000000c4b883ull, 0x0ull);
    {   /* 00a24b2e CMP dword ptr [EAX + 0xc4],0x1 */
        uint32_t ad_ = (c->r[0] + 0xc4u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24b35u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a24b42; }  /* 00a24b35 JNE 0xa24b42 */
    s3_instruction(c, 0x00a24b37u, 6u, 0xd0808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xd0u));  /* 00a24b37 MOV EAX,dword ptr [EAX + 0xd0] */
    s3_instruction(c, 0x00a24b3du, 3u, 0xc453bull, 0x0ull);
    {   /* 00a24b3d CMP EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24b40u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24b45; }  /* 00a24b40 JE 0xa24b45 */
L_00a24b42: ;
    s3_instruction(c, 0x00a24b42u, 1u, 0x47ull, 0x0ull);
    {   /* 00a24b42 INC EDI */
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
    s3_instruction(c, 0x00a24b43u, 2u, 0xdaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a24b1f;  /* 00a24b43 JMP 0xa24b1f */
L_00a24b45: ;
    s3_instruction(c, 0x00a24b45u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a24b45 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a24b47u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 00a24b47 MOV EBX,EDI */
    s3_instruction(c, 0x00a24b49u, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 00a24b49 SHL EBX,0x3 */
    s3_instruction(c, 0x00a24b4cu, 4u, 0x4034c8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + c->r[0] + 0x4u));  /* 00a24b4c MOV ECX,dword ptr [EBX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00a24b50u, 5u, 0xfffbb55ae8ull, 0x0ull);
    {   /* 00a24b50 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa24b55u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a24b55u);
    s3_instruction(c, 0x00a24b55u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a24b55 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a24b57u, 2u, 0xc303ull, 0x0ull);
    {   /* 00a24b57 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x00a24b59u, 1u, 0x50ull, 0x0ull);
    {   /* 00a24b59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24b5au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a24b5a MOV ECX,ESI */
    s3_instruction(c, 0x00a24b5cu, 5u, 0x73b6e8ull, 0x0ull);
    {   /* 00a24b5c CALL 0xa2bf17 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24b61u);
        recomp_call(c, 0xa2bf17u);
    }
    s3_verify_return(c, 0x00a24b61u);
L_00a24b61: ;
    s3_instruction(c, 0x00a24b61u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a24b61 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a24b63u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a24b63 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24b65u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24b78; }  /* 00a24b65 JE 0xa24b78 */
    s3_instruction(c, 0x00a24b67u, 3u, 0xfc783bull, 0x0ull);
    {   /* 00a24b67 CMP EDI,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00a24b6au, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a24b78; }  /* 00a24b6a JAE 0xa24b78 */
    s3_instruction(c, 0x00a24b6cu, 4u, 0x4f84c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[7] * 8u + 0x4u));  /* 00a24b6c MOV ECX,dword ptr [EAX + EDI*0x8 + 0x4] */
    s3_instruction(c, 0x00a24b70u, 5u, 0xffaffa27e8ull, 0x0ull);
    {   /* 00a24b70 CALL 0x52459c */
        c->r[4] -= 4; wr32(c->r[4], 0xa24b75u);
        recomp_call(c, 0x52459cu);
    }
    s3_verify_return(c, 0x00a24b75u);
    s3_instruction(c, 0x00a24b75u, 1u, 0x47ull, 0x0ull);
    {   /* 00a24b75 INC EDI */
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
    s3_instruction(c, 0x00a24b76u, 2u, 0xe9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a24b61;  /* 00a24b76 JMP 0xa24b61 */
L_00a24b78: ;
    s3_instruction(c, 0x00a24b78u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a24b78 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24b7cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a24b7c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a24b7fu, 5u, 0xff9e175be8ull, 0x0ull);
    {   /* 00a24b7f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa24b84u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a24b84u);
    s3_instruction(c, 0x00a24b84u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a24b84 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a24b87u, 1u, 0x5full, 0x0ull);
    {   /* 00a24b87 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a24b88u, 1u, 0x5eull, 0x0ull);
    {   /* 00a24b88 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a24b89u, 1u, 0x5bull, 0x0ull);
    {   /* 00a24b89 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a24b8au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a24b8a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a24b91u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a24b91 LEAVE */
    s3_instruction(c, 0x00a24b92u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 00a24b92 RET 0x14 */
}
static void body_00a24c82(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa24d3eu: goto L_00a24d3e;
    default: break;
    }
    s3_instruction(c, 0x00a24c82u, 5u, 0xaec8b2b8ull, 0x0ull);
    c->r[0] = 0xaec8b2u;  /* 00a24c82 MOV EAX,0xaec8b2 */
    s3_instruction(c, 0x00a24c87u, 5u, 0x3bf0ce8ull, 0x0ull);
    {   /* 00a24c87 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24c8cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a24c8cu);
    s3_instruction(c, 0x00a24c8cu, 3u, 0x34ec83ull, 0x0ull);
    {   /* 00a24c8c SUB ESP,0x34 */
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
    s3_instruction(c, 0x00a24c8fu, 1u, 0x56ull, 0x0ull);
    {   /* 00a24c8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24c90u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a24c90 MOV ESI,ECX */
    s3_instruction(c, 0x00a24c92u, 6u, 0x36cc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x36ccu));  /* 00a24c92 MOV EAX,dword ptr [ESI + 0x36cc] */
    s3_instruction(c, 0x00a24c98u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a24c98 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24c9au, 6u, 0x9e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a24d3e; }  /* 00a24c9a JNE 0xa24d3e */
    s3_instruction(c, 0x00a24ca0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a24ca0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a24ca3u, 5u, 0xffb0729ae8ull, 0x0ull);
    {   /* 00a24ca3 CALL 0x52bf42 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24ca8u);
        CALL_FN(0052bf42);
    }
    s3_verify_return(c, 0x00a24ca8u);
    s3_instruction(c, 0x00a24ca8u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a24ca8 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24cacu, 5u, 0xc868ull, 0x0ull);
    {   /* 00a24cac PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24cb1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a24cb1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a24cb6u, 7u, 0xff000040c445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0xff000040u));  /* 00a24cb6 MOV dword ptr [EBP + -0x3c],0xff000040 */
    s3_instruction(c, 0x00a24cbdu, 7u, 0xffffff20c845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0xffffff20u));  /* 00a24cbd MOV dword ptr [EBP + -0x38],0xffffff20 */
    s3_instruction(c, 0x00a24cc4u, 5u, 0xff9de39ce8ull, 0x0ull);
    {   /* 00a24cc4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24cc9u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a24cc9u);
    TAIL_FN2(00a24cc9); return;
L_00a24d3e: ;
    s3_instruction(c, 0x00a24d3eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a24d3e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a24d41u, 1u, 0x5eull, 0x0ull);
    {   /* 00a24d41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a24d42u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a24d42 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a24d49u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a24d49 LEAVE */
    s3_instruction(c, 0x00a24d4au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a24d4a RET 0x4 */
}
void fn_00a24c82(X86 *RECOMP_CTX c) { body_00a24c82(c, 0u); }
void fn_00a24d3e(X86 *RECOMP_CTX c) { body_00a24c82(c, 0xa24d3eu); }
void fn_00a24cc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a24cc9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a24cc9 MOV ECX,EAX */
    s3_instruction(c, 0x00a24ccbu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a24ccb MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a24cceu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a24cce TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24cd0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a24cd0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a24cd4u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24cdd; }  /* 00a24cd4 JE 0xa24cdd */
    s3_instruction(c, 0x00a24cd6u, 5u, 0xffb07333e8ull, 0x0ull);
    {   /* 00a24cd6 CALL 0x52c00e */
        c->r[4] -= 4; wr32(c->r[4], 0xa24cdbu);
        CALL_FN(0052c00e);
    }
    s3_verify_return(c, 0x00a24cdbu);
    s3_instruction(c, 0x00a24cdbu, 2u, 0x2ebull, 0x0ull);
    goto L_00a24cdf;  /* 00a24cdb JMP 0xa24cdf */
L_00a24cdd: ;
    s3_instruction(c, 0x00a24cddu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a24cdd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a24cdf: ;
    s3_instruction(c, 0x00a24cdfu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a24cdf AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24ce3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a24ce3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24ce4u, 6u, 0x36c88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x36c8u);  /* 00a24ce4 LEA ECX,dword ptr [ESI + 0x36c8] */
    s3_instruction(c, 0x00a24ceau, 5u, 0xffb13e8de8ull, 0x0ull);
    {   /* 00a24cea CALL 0x538b7c */
        c->r[4] -= 4; wr32(c->r[4], 0xa24cefu);
        CALL_FN(00538b7c);
    }
    s3_verify_return(c, 0x00a24cefu);
    s3_instruction(c, 0x00a24cefu, 6u, 0x36cc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x36ccu));  /* 00a24cef MOV ECX,dword ptr [ESI + 0x36cc] */
    s3_instruction(c, 0x00a24cf5u, 2u, 0x16aull, 0x0ull);
    {   /* 00a24cf5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24cf7u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a24cf7 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a24cfau, 1u, 0x50ull, 0x0ull);
    {   /* 00a24cfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24cfbu, 2u, 0x16aull, 0x0ull);
    {   /* 00a24cfb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24cfdu, 5u, 0xc00616fc68ull, 0x0ull);
    {   /* 00a24cfd PUSH 0xc00616fc */
        uint32_t v_ = 0xc00616fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24d02u, 2u, 0x3a6aull, 0x0ull);
    {   /* 00a24d02 PUSH 0x3a */
        uint32_t v_ = 0x3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24d04u, 5u, 0x10268ull, 0x0ull);
    {   /* 00a24d04 PUSH 0x102 */
        uint32_t v_ = 0x102u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24d09u, 2u, 0x1e6aull, 0x0ull);
    {   /* 00a24d09 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24d0bu, 5u, 0x10f68ull, 0x0ull);
    {   /* 00a24d0b PUSH 0x10f */
        uint32_t v_ = 0x10fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24d10u, 5u, 0xfffb97bde8ull, 0x0ull);
    {   /* 00a24d10 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24d15u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x00a24d15u);
    s3_instruction(c, 0x00a24d15u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a24d15 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24d18u, 6u, 0x36cc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x36ccu));  /* 00a24d18 MOV ECX,dword ptr [ESI + 0x36cc] */
    s3_instruction(c, 0x00a24d1eu, 5u, 0xffa76147e8ull, 0x0ull);
    {   /* 00a24d1e CALL 0x49ae6a */
        c->r[4] -= 4; wr32(c->r[4], 0xa24d23u);
        CALL_FN(0049ae6a);
    }
    s3_verify_return(c, 0x00a24d23u);
    s3_instruction(c, 0x00a24d23u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a24d23 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a24d26u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00a24d26 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a24d2du, 5u, 0xff9e15ade8ull, 0x0ull);
    {   /* 00a24d2d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa24d32u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a24d32u);
    s3_instruction(c, 0x00a24d32u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a24d32 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24d36u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a24d36 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a24d39u, 5u, 0xff9e15a1e8ull, 0x0ull);
    {   /* 00a24d39 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa24d3eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a24d3eu);
    TAIL_FN(00a24d3e); return;
}
void fn_00a24d4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a24d4du, 6u, 0x36cc898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x36ccu));  /* 00a24d4d MOV ECX,dword ptr [ECX + 0x36cc] */
    s3_instruction(c, 0x00a24d53u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a24d53 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24d55u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24d5c; }  /* 00a24d55 JE 0xa24d5c */
    s3_instruction(c, 0x00a24d57u, 5u, 0xffa76192e9ull, 0x0ull);
    TAIL_FN(0049aeee); return;  /* 00a24d57 JMP 0x49aeee */
L_00a24d5c: ;
    s3_instruction(c, 0x00a24d5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a24d5c RET */
}
void fn_00a24d5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a24d5du, 5u, 0xaec8ceb8ull, 0x0ull);
    c->r[0] = 0xaec8ceu;  /* 00a24d5d MOV EAX,0xaec8ce */
    s3_instruction(c, 0x00a24d62u, 5u, 0x3be31e8ull, 0x0ull);
    {   /* 00a24d62 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24d67u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a24d67u);
    s3_instruction(c, 0x00a24d67u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00a24d67 SUB ESP,0x14 */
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
    s3_instruction(c, 0x00a24d6au, 1u, 0x53ull, 0x0ull);
    {   /* 00a24d6a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24d6bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a24d6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24d6cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a24d6c MOV ESI,ECX */
    s3_instruction(c, 0x00a24d6eu, 7u, 0x36b0be83ull, 0x0ull);
    {   /* 00a24d6e CMP dword ptr [ESI + 0x36b0],0x0 */
        uint32_t ad_ = (c->r[6] + 0x36b0u);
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
    s3_instruction(c, 0x00a24d75u, 1u, 0x57ull, 0x0ull);
    {   /* 00a24d75 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24d76u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a24d82; }  /* 00a24d76 JNE 0xa24d82 */
    s3_instruction(c, 0x00a24d78u, 2u, 0x326aull, 0x0ull);
    {   /* 00a24d78 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24d7au, 5u, 0x2bcbfull, 0x0ull);
    c->r[7] = 0x2bcu;  /* 00a24d7a MOV EDI,0x2bc */
    s3_instruction(c, 0x00a24d7fu, 1u, 0x5bull, 0x0ull);
    {   /* 00a24d7f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a24d80u, 2u, 0x2eebull, 0x0ull);
    goto L_00a24db0;  /* 00a24d80 JMP 0xa24db0 */
L_00a24d82: ;
    s3_instruction(c, 0x00a24d82u, 6u, 0x36b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x36b8u));  /* 00a24d82 MOV EAX,dword ptr [ESI + 0x36b8] */
    s3_instruction(c, 0x00a24d88u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a24d88 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a24d8bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a24d8b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a24d8eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00a24d8e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00a24d91u, 5u, 0xffe6a3bae8ull, 0x0ull);
    {   /* 00a24d91 CALL 0x88f150 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24d96u);
        recomp_call(c, 0x88f150u);
    }
    s3_verify_return(c, 0x00a24d96u);
    s3_instruction(c, 0x00a24d96u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a24d96 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a24d99u, 6u, 0x5b0b88bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x5b0u));  /* 00a24d99 MOV EDI,dword ptr [EAX + 0x5b0] */
    s3_instruction(c, 0x00a24d9fu, 6u, 0x5b4808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x5b4u));  /* 00a24d9f MOV EAX,dword ptr [EAX + 0x5b4] */
    s3_instruction(c, 0x00a24da5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a24da5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a24da8u, 3u, 0x32588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x32u);  /* 00a24da8 LEA EBX,dword ptr [EAX + 0x32] */
    s3_instruction(c, 0x00a24dabu, 5u, 0xffe20958e8ull, 0x0ull);
    {   /* 00a24dab CALL 0x845708 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24db0u);
        recomp_call(c, 0x845708u);
    }
    s3_verify_return(c, 0x00a24db0u);
L_00a24db0: ;
    s3_instruction(c, 0x00a24db0u, 5u, 0x5f468ull, 0x0ull);
    {   /* 00a24db0 PUSH 0x5f4 */
        uint32_t v_ = 0x5f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24db5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a24db5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a24dbau, 5u, 0xff9de2a6e8ull, 0x0ull);
    {   /* 00a24dba CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24dbfu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a24dbfu);
    TAIL_FN(00a24dbf); return;
}
void fn_00a24dbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a24dbfu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a24dbf MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a24dc2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a24dc2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24dc6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a24dc6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24dc8u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24ddb; }  /* 00a24dc8 JE 0xa24ddb */
    s3_instruction(c, 0x00a24dcau, 1u, 0x53ull, 0x0ull);
    {   /* 00a24dca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24dcbu, 1u, 0x57ull, 0x0ull);
    {   /* 00a24dcb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24dccu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a24dcc PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24dcfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a24dcf MOV ECX,EAX */
    s3_instruction(c, 0x00a24dd1u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a24dd1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24dd4u, 5u, 0xffe69505e8ull, 0x0ull);
    {   /* 00a24dd4 CALL 0x88e2de */
        c->r[4] -= 4; wr32(c->r[4], 0xa24dd9u);
        CALL_FN(0088e2de);
    }
    s3_verify_return(c, 0x00a24dd9u);
    s3_instruction(c, 0x00a24dd9u, 2u, 0x2ebull, 0x0ull);
    goto L_00a24ddd;  /* 00a24dd9 JMP 0xa24ddd */
L_00a24ddb: ;
    s3_instruction(c, 0x00a24ddbu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a24ddb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a24ddd: ;
    s3_instruction(c, 0x00a24dddu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a24ddd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24de1u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a24de1 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a24de4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a24de4 NEG EAX */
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
    s3_instruction(c, 0x00a24de6u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a24de6 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a24de8u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a24de8 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24deau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a24dea MOV ECX,EAX */
    s3_instruction(c, 0x00a24decu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a24dec ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00a24defu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a24def NEG ECX */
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
    s3_instruction(c, 0x00a24df1u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a24df1 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a24df3u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a24df3 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24df5u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00a24df5 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00a24df8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a24df8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a24dfbu, 5u, 0xffe6a350e8ull, 0x0ull);
    {   /* 00a24dfb CALL 0x88f150 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24e00u);
        recomp_call(c, 0x88f150u);
    }
    s3_verify_return(c, 0x00a24e00u);
    s3_instruction(c, 0x00a24e00u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a24e00 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a24e03u, 1u, 0x50ull, 0x0ull);
    {   /* 00a24e03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24e04u, 6u, 0x36a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x36a8u);  /* 00a24e04 LEA ECX,dword ptr [ESI + 0x36a8] */
    s3_instruction(c, 0x00a24e0au, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a24e0a MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a24e11u, 5u, 0x674be8ull, 0x0ull);
    {   /* 00a24e11 CALL 0xa2b561 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24e16u);
        CALL_FN(00a2b561);
    }
    s3_verify_return(c, 0x00a24e16u);
    s3_instruction(c, 0x00a24e16u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a24e16 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24e1au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a24e1a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a24e1du, 5u, 0xffe208e6e8ull, 0x0ull);
    {   /* 00a24e1d CALL 0x845708 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24e22u);
        recomp_call(c, 0x845708u);
    }
    s3_verify_return(c, 0x00a24e22u);
    s3_instruction(c, 0x00a24e22u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a24e22 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a24e25u, 1u, 0x5full, 0x0ull);
    {   /* 00a24e25 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a24e26u, 1u, 0x5eull, 0x0ull);
    {   /* 00a24e26 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a24e27u, 1u, 0x5bull, 0x0ull);
    {   /* 00a24e27 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a24e28u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a24e28 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a24e2fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a24e2f LEAVE */
    s3_instruction(c, 0x00a24e30u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a24e30 RET 0x8 */
}
void fn_00a24e33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a24e33u, 5u, 0xaec8e0b8ull, 0x0ull);
    c->r[0] = 0xaec8e0u;  /* 00a24e33 MOV EAX,0xaec8e0 */
    s3_instruction(c, 0x00a24e38u, 5u, 0x3bd5be8ull, 0x0ull);
    {   /* 00a24e38 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24e3du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a24e3du);
    s3_instruction(c, 0x00a24e3du, 1u, 0x51ull, 0x0ull);
    {   /* 00a24e3d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24e3eu, 1u, 0x51ull, 0x0ull);
    {   /* 00a24e3e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24e3fu, 1u, 0x56ull, 0x0ull);
    {   /* 00a24e3f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24e40u, 1u, 0x57ull, 0x0ull);
    {   /* 00a24e40 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24e41u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a24e41 MOV EDI,ECX */
    s3_instruction(c, 0x00a24e43u, 6u, 0x36b4b78bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x36b4u));  /* 00a24e43 MOV ESI,dword ptr [EDI + 0x36b4] */
L_00a24e49: ;
    s3_instruction(c, 0x00a24e49u, 2u, 0xf685ull, 0x0ull);
    {   /* 00a24e49 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24e4bu, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24ec3; }  /* 00a24e4b JE 0xa24ec3 */
    s3_instruction(c, 0x00a24e4du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a24e4d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a24e50u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a24e50 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a24e53u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a24e53 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a24e56u, 5u, 0xffe6a2f5e8ull, 0x0ull);
    {   /* 00a24e56 CALL 0x88f150 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24e5bu);
        recomp_call(c, 0x88f150u);
    }
    s3_verify_return(c, 0x00a24e5bu);
    s3_instruction(c, 0x00a24e5bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a24e5b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a24e5eu, 6u, 0x5d8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5d8u));  /* 00a24e5e MOV EAX,dword ptr [ECX + 0x5d8] */
    s3_instruction(c, 0x00a24e64u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00a24e64 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x00a24e67u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a24e67 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24e6bu, 4u, 0x8453b66ull, 0x0ull);
    {   /* 00a24e6b CMP AX,word ptr [EBP + 0x8] */
        uint32_t a_ = (uint16_t)c->r[0], b_ = rd16((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24e6fu, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24e9a; }  /* 00a24e6f JE 0xa24e9a */
    s3_instruction(c, 0x00a24e71u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a24e71 MOV EAX,ESI */
    s3_instruction(c, 0x00a24e73u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 00a24e73 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00a24e76u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a24e76 NEG EAX */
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
    s3_instruction(c, 0x00a24e78u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a24e78 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a24e7au, 2u, 0xc623ull, 0x0ull);
    {   /* 00a24e7a AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24e7cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a24e7c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a24e7fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a24e7f MOV ECX,EAX */
    s3_instruction(c, 0x00a24e81u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00a24e81 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00a24e84u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a24e84 NEG ECX */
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
    s3_instruction(c, 0x00a24e86u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a24e86 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a24e88u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a24e88 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24e8cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a24e8c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24e8eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a24e8e MOV ESI,ECX */
    s3_instruction(c, 0x00a24e90u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a24e90 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a24e93u, 5u, 0xffe20870e8ull, 0x0ull);
    {   /* 00a24e93 CALL 0x845708 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24e98u);
        recomp_call(c, 0x845708u);
    }
    s3_verify_return(c, 0x00a24e98u);
    s3_instruction(c, 0x00a24e98u, 2u, 0xafebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a24e49;  /* 00a24e98 JMP 0xa24e49 */
L_00a24e9a: ;
    s3_instruction(c, 0x00a24e9au, 2u, 0xc985ull, 0x0ull);
    {   /* 00a24e9a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24e9cu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24eab; }  /* 00a24e9c JE 0xa24eab */
    s3_instruction(c, 0x00a24e9eu, 5u, 0xfffbb20ce8ull, 0x0ull);
    {   /* 00a24e9e CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa24ea3u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a24ea3u);
    s3_instruction(c, 0x00a24ea3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a24ea3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a24ea6u, 5u, 0xffe2085de8ull, 0x0ull);
    {   /* 00a24ea6 CALL 0x845708 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24eabu);
        recomp_call(c, 0x845708u);
    }
    s3_verify_return(c, 0x00a24eabu);
L_00a24eab: ;
    s3_instruction(c, 0x00a24eabu, 1u, 0x56ull, 0x0ull);
    {   /* 00a24eab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24eacu, 6u, 0x36a88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x36a8u);  /* 00a24eac LEA ECX,dword ptr [EDI + 0x36a8] */
    s3_instruction(c, 0x00a24eb2u, 5u, 0x70eae8ull, 0x0ull);
    {   /* 00a24eb2 CALL 0xa2bfa1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24eb7u);
        CALL_FN(00a2bfa1);
    }
    s3_verify_return(c, 0x00a24eb7u);
    s3_instruction(c, 0x00a24eb7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a24eb7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24ebbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a24ebb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a24ebeu, 5u, 0xffe20845e8ull, 0x0ull);
    {   /* 00a24ebe CALL 0x845708 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24ec3u);
        recomp_call(c, 0x845708u);
    }
    s3_verify_return(c, 0x00a24ec3u);
L_00a24ec3: ;
    s3_instruction(c, 0x00a24ec3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a24ec3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a24ec6u, 1u, 0x5full, 0x0ull);
    {   /* 00a24ec6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a24ec7u, 1u, 0x5eull, 0x0ull);
    {   /* 00a24ec7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a24ec8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a24ec8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a24ecfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a24ecf LEAVE */
    s3_instruction(c, 0x00a24ed0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a24ed0 RET 0x4 */
}
void fn_00a24ed3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a24ed3u, 5u, 0xaec8f4b8ull, 0x0ull);
    c->r[0] = 0xaec8f4u;  /* 00a24ed3 MOV EAX,0xaec8f4 */
    s3_instruction(c, 0x00a24ed8u, 5u, 0x3bcbbe8ull, 0x0ull);
    {   /* 00a24ed8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24eddu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a24eddu);
    s3_instruction(c, 0x00a24eddu, 1u, 0x51ull, 0x0ull);
    {   /* 00a24edd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24edeu, 1u, 0x51ull, 0x0ull);
    {   /* 00a24ede PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24edfu, 1u, 0x56ull, 0x0ull);
    {   /* 00a24edf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24ee0u, 6u, 0x36b4b18bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x36b4u));  /* 00a24ee0 MOV ESI,dword ptr [ECX + 0x36b4] */
L_00a24ee6: ;
    s3_instruction(c, 0x00a24ee6u, 2u, 0xf685ull, 0x0ull);
    {   /* 00a24ee6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24ee8u, 2u, 0x7374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24f5d; }  /* 00a24ee8 JE 0xa24f5d */
    s3_instruction(c, 0x00a24eeau, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a24eea MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a24eedu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a24eed LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a24ef0u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a24ef0 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a24ef3u, 5u, 0xffe6a258e8ull, 0x0ull);
    {   /* 00a24ef3 CALL 0x88f150 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24ef8u);
        recomp_call(c, 0x88f150u);
    }
    s3_verify_return(c, 0x00a24ef8u);
    s3_instruction(c, 0x00a24ef8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a24ef8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a24efbu, 6u, 0x5d8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x5d8u));  /* 00a24efb MOV EAX,dword ptr [EAX + 0x5d8] */
    s3_instruction(c, 0x00a24f01u, 3u, 0x8b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 00a24f01 MOV AX,word ptr [EAX] */
    s3_instruction(c, 0x00a24f04u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a24f04 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24f08u, 4u, 0x8453b66ull, 0x0ull);
    {   /* 00a24f08 CMP AX,word ptr [EBP + 0x8] */
        uint32_t a_ = (uint16_t)c->r[0], b_ = rd16((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24f0cu, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a24f37; }  /* 00a24f0c JE 0xa24f37 */
    s3_instruction(c, 0x00a24f0eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a24f0e MOV EAX,ESI */
    s3_instruction(c, 0x00a24f10u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 00a24f10 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00a24f13u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a24f13 NEG EAX */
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
    s3_instruction(c, 0x00a24f15u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a24f15 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a24f17u, 2u, 0xc623ull, 0x0ull);
    {   /* 00a24f17 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24f19u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a24f19 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a24f1cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a24f1c MOV ECX,EAX */
    s3_instruction(c, 0x00a24f1eu, 3u, 0x10c083ull, 0x0ull);
    {   /* 00a24f1e ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00a24f21u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a24f21 NEG ECX */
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
    s3_instruction(c, 0x00a24f23u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a24f23 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a24f25u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a24f25 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24f29u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a24f29 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24f2bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a24f2b MOV ESI,ECX */
    s3_instruction(c, 0x00a24f2du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a24f2d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a24f30u, 5u, 0xffe207d3e8ull, 0x0ull);
    {   /* 00a24f30 CALL 0x845708 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24f35u);
        recomp_call(c, 0x845708u);
    }
    s3_verify_return(c, 0x00a24f35u);
    s3_instruction(c, 0x00a24f35u, 2u, 0xafebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a24ee6;  /* 00a24f35 JMP 0xa24ee6 */
L_00a24f37: ;
    s3_instruction(c, 0x00a24f37u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a24f37 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a24f3au, 6u, 0xbed6140d8bull, 0x0ull);
    c->r[1] = rd32(0xbed614u);  /* 00a24f3a MOV ECX,dword ptr [0xbed614] */
    s3_instruction(c, 0x00a24f40u, 5u, 0xffcfd878e8ull, 0x0ull);
    {   /* 00a24f40 CALL 0x7227bd */
        c->r[4] -= 4; wr32(c->r[4], 0xa24f45u);
        CALL_FN(007227bd);
    }
    s3_verify_return(c, 0x00a24f45u);
    s3_instruction(c, 0x00a24f45u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a24f45 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a24f48u, 6u, 0x5d8898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x5d8u));  /* 00a24f48 MOV ECX,dword ptr [ECX + 0x5d8] */
    s3_instruction(c, 0x00a24f4eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a24f4e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a24f52u, 3u, 0x84189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 00a24f52 MOV dword ptr [ECX + 0x8],EAX */
    s3_instruction(c, 0x00a24f55u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a24f55 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a24f58u, 5u, 0xffe207abe8ull, 0x0ull);
    {   /* 00a24f58 CALL 0x845708 */
        c->r[4] -= 4; wr32(c->r[4], 0xa24f5du);
        recomp_call(c, 0x845708u);
    }
    s3_verify_return(c, 0x00a24f5du);
L_00a24f5d: ;
    s3_instruction(c, 0x00a24f5du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a24f5d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a24f60u, 1u, 0x5eull, 0x0ull);
    {   /* 00a24f60 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a24f61u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a24f61 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a24f68u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a24f68 LEAVE */
    s3_instruction(c, 0x00a24f69u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a24f69 RET 0x4 */
}
void fn_00a254ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a254abu, 1u, 0x55ull, 0x0ull);
    {   /* 00a254ab PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a254acu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a254ac MOV EBP,ESP */
    s3_instruction(c, 0x00a254aeu, 1u, 0x51ull, 0x0ull);
    {   /* 00a254ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a254afu, 1u, 0x51ull, 0x0ull);
    {   /* 00a254af PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a254b0u, 1u, 0x53ull, 0x0ull);
    {   /* 00a254b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a254b1u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00a254b1 MOV EBX,ECX */
    s3_instruction(c, 0x00a254b3u, 7u, 0x37ccbb83ull, 0x0ull);
    {   /* 00a254b3 CMP dword ptr [EBX + 0x37cc],0x0 */
        uint32_t ad_ = (c->r[3] + 0x37ccu);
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
    s3_instruction(c, 0x00a254bau, 1u, 0x56ull, 0x0ull);
    {   /* 00a254ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a254bbu, 1u, 0x57ull, 0x0ull);
    {   /* 00a254bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a254bcu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a254c6; }  /* 00a254bc JE 0xa254c6 */
    s3_instruction(c, 0x00a254beu, 2u, 0x16aull, 0x0ull);
    {   /* 00a254be PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a254c0u, 1u, 0x58ull, 0x0ull);
    {   /* 00a254c0 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a254c1u, 5u, 0xb4e9ull, 0x0ull);
    goto L_00a2557a;  /* 00a254c1 JMP 0xa2557a */
L_00a254c6: ;
    s3_instruction(c, 0x00a254c6u, 2u, 0x6aull, 0x0ull);
    {   /* 00a254c6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a254c8u, 1u, 0x51ull, 0x0ull);
    {   /* 00a254c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a254c9u, 6u, 0x37d4838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x37d4u);  /* 00a254c9 LEA EAX,dword ptr [EBX + 0x37d4] */
    s3_instruction(c, 0x00a254cfu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a254cf MOV ECX,ESP */
    s3_instruction(c, 0x00a254d1u, 3u, 0xf86589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[4]));  /* 00a254d1 MOV dword ptr [EBP + -0x8],ESP */
    s3_instruction(c, 0x00a254d4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a254d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a254d5u, 5u, 0xffa02ce8e8ull, 0x0ull);
    {   /* 00a254d5 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa254dau);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00a254dau);
    s3_instruction(c, 0x00a254dau, 6u, 0x36dcb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x36dcu);  /* 00a254da LEA ESI,dword ptr [EBX + 0x36dc] */
    s3_instruction(c, 0x00a254e0u, 1u, 0x56ull, 0x0ull);
    {   /* 00a254e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a254e1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a254e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a254e2u, 6u, 0x37d0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x37d0u);  /* 00a254e2 LEA EAX,dword ptr [EBX + 0x37d0] */
    s3_instruction(c, 0x00a254e8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a254e8 MOV ECX,ESP */
    s3_instruction(c, 0x00a254eau, 3u, 0xf86589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[4]));  /* 00a254ea MOV dword ptr [EBP + -0x8],ESP */
    s3_instruction(c, 0x00a254edu, 1u, 0x50ull, 0x0ull);
    {   /* 00a254ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a254eeu, 5u, 0xffa02ccfe8ull, 0x0ull);
    {   /* 00a254ee CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa254f3u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00a254f3u);
    s3_instruction(c, 0x00a254f3u, 5u, 0xffa5b755e8ull, 0x0ull);
    {   /* 00a254f3 CALL 0x480c4d */
        c->r[4] -= 4; wr32(c->r[4], 0xa254f8u);
        CALL_FN(00480c4d);
    }
    s3_verify_return(c, 0x00a254f8u);
    s3_instruction(c, 0x00a254f8u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a254f8 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00a254fbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a254fb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a254fdu, 2u, 0x7b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2557a; }  /* 00a254fd JE 0xa2557a */
    s3_instruction(c, 0x00a254ffu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00a254ff MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00a25501u, 2u, 0xf685ull, 0x0ull);
    {   /* 00a25501 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25503u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a25509; }  /* 00a25503 JNE 0xa25509 */
    s3_instruction(c, 0x00a25505u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a25505 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25507u, 2u, 0x3ebull, 0x0ull);
    goto L_00a2550c;  /* 00a25507 JMP 0xa2550c */
L_00a25509: ;
    s3_instruction(c, 0x00a25509u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 00a25509 MOV EAX,dword ptr [ESI + -0x4] */
L_00a2550c: ;
    s3_instruction(c, 0x00a2550cu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 00a2550c LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x00a2550fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a2550f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25510u, 6u, 0x36e0b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x36e0u);  /* 00a25510 LEA ESI,dword ptr [EBX + 0x36e0] */
    s3_instruction(c, 0x00a25516u, 1u, 0x50ull, 0x0ull);
    {   /* 00a25516 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25517u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a25517 MOV ECX,ESI */
    s3_instruction(c, 0x00a25519u, 5u, 0xffa4f9d8e8ull, 0x0ull);
    {   /* 00a25519 CALL 0x474ef6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2551eu);
        CALL_FN(00474ef6);
    }
    s3_verify_return(c, 0x00a2551eu);
    s3_instruction(c, 0x00a2551eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a2551e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25520u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00a25520 MOV dword ptr [EBP + -0x8],EAX */
L_00a25523: ;
    s3_instruction(c, 0x00a25523u, 6u, 0x36dc8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x36dcu));  /* 00a25523 MOV ECX,dword ptr [EBX + 0x36dc] */
    s3_instruction(c, 0x00a25529u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a25529 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2552bu, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a25571; }  /* 00a2552b JE 0xa25571 */
    s3_instruction(c, 0x00a2552du, 3u, 0xfc413bull, 0x0ull);
    {   /* 00a2552d CMP EAX,dword ptr [ECX + -0x4] */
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
    s3_instruction(c, 0x00a25530u, 2u, 0x3f73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a25571; }  /* 00a25530 JAE 0xa25571 */
    s3_instruction(c, 0x00a25532u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a25532 MOV EDI,EAX */
    s3_instruction(c, 0x00a25534u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a25534 MOV EAX,ECX */
    s3_instruction(c, 0x00a25536u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00a25536 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00a25538u, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 00a25538 SHL EDI,0x3 */
    s3_instruction(c, 0x00a2553bu, 2u, 0xc703ull, 0x0ull);
    {   /* 00a2553b ADD EAX,EDI */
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
    s3_instruction(c, 0x00a2553du, 1u, 0x50ull, 0x0ull);
    {   /* 00a2553d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2553eu, 2u, 0xcf03ull, 0x0ull);
    {   /* 00a2553e ADD ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x00a25540u, 5u, 0xffa4e39fe8ull, 0x0ull);
    {   /* 00a25540 CALL 0x4738e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25545u);
        CALL_FN(004738e4);
    }
    s3_verify_return(c, 0x00a25545u);
    s3_instruction(c, 0x00a25545u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a25545 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a25547u, 4u, 0x438448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[7] + 0x4u));  /* 00a25547 MOV EAX,dword ptr [EAX + EDI*0x1 + 0x4] */
    s3_instruction(c, 0x00a2554bu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00a2554b LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00a2554eu, 5u, 0xffa031eae8ull, 0x0ull);
    {   /* 00a2554e CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa25553u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a25553u);
    s3_instruction(c, 0x00a25553u, 1u, 0x50ull, 0x0ull);
    {   /* 00a25553 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25554u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a25554 MOV ECX,EBX */
    s3_instruction(c, 0x00a25556u, 5u, 0x5f3fe8ull, 0x0ull);
    {   /* 00a25556 CALL 0xa2b49a */
        c->r[4] -= 4; wr32(c->r[4], 0xa2555bu);
        CALL_FN(00a2b49a);
    }
    s3_verify_return(c, 0x00a2555bu);
    s3_instruction(c, 0x00a2555bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2555b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2555du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a25569; }  /* 00a2555d JNE 0xa25569 */
    s3_instruction(c, 0x00a2555fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00a2555f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00a25561u, 4u, 0x438448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[7] + 0x4u));  /* 00a25561 MOV EAX,dword ptr [EAX + EDI*0x1 + 0x4] */
    s3_instruction(c, 0x00a25565u, 4u, 0x446083ull, 0x0ull);
    {   /* 00a25565 AND dword ptr [EAX + 0x44],0x0 */
        uint32_t ad_ = (c->r[0] + 0x44u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a25569: ;
    s3_instruction(c, 0x00a25569u, 3u, 0xf845ffull, 0x0ull);
    {   /* 00a25569 INC dword ptr [EBP + -0x8] */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x00a2556cu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00a2556c MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a2556fu, 2u, 0xb2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a25523;  /* 00a2556f JMP 0xa25523 */
L_00a25571: ;
    s3_instruction(c, 0x00a25571u, 2u, 0x16aull, 0x0ull);
    {   /* 00a25571 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25573u, 1u, 0x58ull, 0x0ull);
    {   /* 00a25573 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a25574u, 6u, 0x37cc8389ull, 0x0ull);
    wr32((c->r[3] + 0x37ccu), (uint32_t)(c->r[0]));  /* 00a25574 MOV dword ptr [EBX + 0x37cc],EAX */
L_00a2557a: ;
    s3_instruction(c, 0x00a2557au, 1u, 0x5full, 0x0ull);
    {   /* 00a2557a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a2557bu, 1u, 0x5eull, 0x0ull);
    {   /* 00a2557b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2557cu, 1u, 0x5bull, 0x0ull);
    {   /* 00a2557c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a2557du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a2557d LEAVE */
    s3_instruction(c, 0x00a2557eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2557e RET */
}
void fn_00a2557f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2557fu, 1u, 0x51ull, 0x0ull);
    {   /* 00a2557f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25580u, 1u, 0x56ull, 0x0ull);
    {   /* 00a25580 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25581u, 1u, 0x57ull, 0x0ull);
    {   /* 00a25581 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25582u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00a25582 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25586u, 6u, 0x36e0b98bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x36e0u));  /* 00a25586 MOV EDI,dword ptr [ECX + 0x36e0] */
    s3_instruction(c, 0x00a2558cu, 6u, 0x36e0b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x36e0u);  /* 00a2558c LEA ESI,dword ptr [ECX + 0x36e0] */
    s3_instruction(c, 0x00a25592u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a25592 MOV ECX,ESI */
    s3_instruction(c, 0x00a25594u, 5u, 0x8fd4e8ull, 0x0ull);
    {   /* 00a25594 CALL 0xa2e56d */
        c->r[4] -= 4; wr32(c->r[4], 0xa25599u);
        recomp_call(c, 0xa2e56du);
    }
    s3_verify_return(c, 0x00a25599u);
    s3_instruction(c, 0x00a25599u, 1u, 0x50ull, 0x0ull);
    {   /* 00a25599 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2559au, 1u, 0x57ull, 0x0ull);
    {   /* 00a2559a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2559bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a2559b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2559cu, 5u, 0x9143e8ull, 0x0ull);
    {   /* 00a2559c CALL 0xa2e6e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa255a1u);
        recomp_call(c, 0xa2e6e4u);
    }
    s3_verify_return(c, 0x00a255a1u);
    s3_instruction(c, 0x00a255a1u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a255a1 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00a255a4u, 1u, 0x5full, 0x0ull);
    {   /* 00a255a4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a255a5u, 1u, 0x5eull, 0x0ull);
    {   /* 00a255a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a255a6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a255a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a255a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a255a7 RET */
}
void fn_00a25ae9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a25ae9u, 5u, 0xaeca6cb8ull, 0x0ull);
    c->r[0] = 0xaeca6cu;  /* 00a25ae9 MOV EAX,0xaeca6c */
    s3_instruction(c, 0x00a25aeeu, 5u, 0x3b0a5e8ull, 0x0ull);
    {   /* 00a25aee CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25af3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a25af3u);
    s3_instruction(c, 0x00a25af3u, 3u, 0x48ec83ull, 0x0ull);
    {   /* 00a25af3 SUB ESP,0x48 */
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
    s3_instruction(c, 0x00a25af6u, 1u, 0x53ull, 0x0ull);
    {   /* 00a25af6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25af7u, 1u, 0x56ull, 0x0ull);
    {   /* 00a25af7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25af8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a25af8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25afau, 1u, 0x57ull, 0x0ull);
    {   /* 00a25afa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25afbu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00a25afb MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00a25afeu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a25afe PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25b01u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a25b01 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a25b04u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a25b04 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a25b07u, 5u, 0x65a7e8ull, 0x0ull);
    {   /* 00a25b07 CALL 0xa2c0b3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25b0cu);
        recomp_call(c, 0xa2c0b3u);
    }
    s3_verify_return(c, 0x00a25b0cu);
    s3_instruction(c, 0x00a25b0cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a25b0c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25b0fu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00a25b0f MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a25b12u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a25b12 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a25b15u, 5u, 0x8a53e8ull, 0x0ull);
    {   /* 00a25b15 CALL 0xa2e56d */
        c->r[4] -= 4; wr32(c->r[4], 0xa25b1au);
        recomp_call(c, 0xa2e56du);
    }
    s3_verify_return(c, 0x00a25b1au);
    s3_instruction(c, 0x00a25b1au, 1u, 0x50ull, 0x0ull);
    {   /* 00a25b1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25b1bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a25b1b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a25b1eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a25b1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25b1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a25b1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25b20u, 5u, 0x8c1ce8ull, 0x0ull);
    {   /* 00a25b20 CALL 0xa2e741 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25b25u);
        recomp_call(c, 0xa2e741u);
    }
    s3_verify_return(c, 0x00a25b25u);
    s3_instruction(c, 0x00a25b25u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a25b25 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00a25b28u, 2u, 0x1f6aull, 0x0ull);
    {   /* 00a25b28 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25b2au, 1u, 0x5eull, 0x0ull);
    {   /* 00a25b2a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a25b2bu, 2u, 0x646aull, 0x0ull);
    {   /* 00a25b2b PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25b2du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a25b2d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a25b30u, 3u, 0xb05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 00a25b30 MOV dword ptr [EBP + -0x50],EBX */
    s3_instruction(c, 0x00a25b33u, 3u, 0xb47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[6]));  /* 00a25b33 MOV dword ptr [EBP + -0x4c],ESI */
    s3_instruction(c, 0x00a25b36u, 3u, 0xb85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[3]));  /* 00a25b36 MOV dword ptr [EBP + -0x48],EBX */
    s3_instruction(c, 0x00a25b39u, 7u, 0xafd9fcac45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(0xafd9fcu));  /* 00a25b39 MOV dword ptr [EBP + -0x54],0xafd9fc */
    s3_instruction(c, 0x00a25b40u, 5u, 0xffc62113e8ull, 0x0ull);
    {   /* 00a25b40 CALL 0x687c58 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25b45u);
        recomp_call(c, 0x687c58u);
    }
    s3_verify_return(c, 0x00a25b45u);
    s3_instruction(c, 0x00a25b45u, 2u, 0x646aull, 0x0ull);
    {   /* 00a25b45 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25b47u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a25b47 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a25b4au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a25b4a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a25b4eu, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 00a25b4e MOV dword ptr [EBP + -0x38],EBX */
    s3_instruction(c, 0x00a25b51u, 3u, 0xcc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[6]));  /* 00a25b51 MOV dword ptr [EBP + -0x34],ESI */
    s3_instruction(c, 0x00a25b54u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 00a25b54 MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x00a25b57u, 7u, 0xaf2074c445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0xaf2074u));  /* 00a25b57 MOV dword ptr [EBP + -0x3c],0xaf2074 */
    s3_instruction(c, 0x00a25b5eu, 5u, 0xffa4ecb0e8ull, 0x0ull);
    {   /* 00a25b5e CALL 0x474813 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25b63u);
        recomp_call(c, 0x474813u);
    }
    s3_verify_return(c, 0x00a25b63u);
    s3_instruction(c, 0x00a25b63u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a25b63 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a25b67u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a25b67 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a25b69: ;
    s3_instruction(c, 0x00a25b69u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a25b69 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a25b6cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a25b6c CMP EAX,EBX */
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
    s3_instruction(c, 0x00a25b6eu, 6u, 0xc4840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a25c38; }  /* 00a25b6e JE 0xa25c38 */
    s3_instruction(c, 0x00a25b74u, 3u, 0xfc783bull, 0x0ull);
    {   /* 00a25b74 CMP EDI,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00a25b77u, 6u, 0xbb830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00a25c38; }  /* 00a25b77 JAE 0xa25c38 */
    s3_instruction(c, 0x00a25b7du, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 00a25b7d MOV ESI,EDI */
    s3_instruction(c, 0x00a25b7fu, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 00a25b7f SHL ESI,0x3 */
    s3_instruction(c, 0x00a25b82u, 4u, 0x4064c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 00a25b82 MOV ECX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00a25b86u, 3u, 0x245939ull, 0x0ull);
    {   /* 00a25b86 CMP dword ptr [ECX + 0x24],EBX */
        uint32_t ad_ = (c->r[1] + 0x24u);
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
    s3_instruction(c, 0x00a25b89u, 4u, 0x406448dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] + 0x4u);  /* 00a25b89 LEA EAX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00a25b8du, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a25ba1; }  /* 00a25b8d JE 0xa25ba1 */
    s3_instruction(c, 0x00a25b8fu, 3u, 0xc418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0xcu);  /* 00a25b8f LEA EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00a25b92u, 1u, 0x50ull, 0x0ull);
    {   /* 00a25b92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25b93u, 1u, 0x50ull, 0x0ull);
    {   /* 00a25b93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25b94u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a25b94 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a25b97u, 5u, 0xffac2b54e8ull, 0x0ull);
    {   /* 00a25b97 CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25b9cu);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x00a25b9cu);
    s3_instruction(c, 0x00a25b9cu, 5u, 0x91e9ull, 0x0ull);
    goto L_00a25c32;  /* 00a25b9c JMP 0xa25c32 */
L_00a25ba1: ;
    s3_instruction(c, 0x00a25ba1u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a25ba1 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a25ba4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a25ba4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a25ba6u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00a25ba6 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00a25ba9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a25ba9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a25badu, 5u, 0xffa02b8be8ull, 0x0ull);
    {   /* 00a25bad CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa25bb2u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a25bb2u);
    s3_instruction(c, 0x00a25bb2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a25bb2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a25bb5u, 4u, 0x40e4c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[1] + 0x4u));  /* 00a25bb5 MOV ECX,dword ptr [ESI + ECX*0x1 + 0x4] */
    s3_instruction(c, 0x00a25bb9u, 3u, 0x2c71ffull, 0x0ull);
    {   /* 00a25bb9 PUSH dword ptr [ECX + 0x2c] */
        uint32_t v_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25bbcu, 3u, 0x1c518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x1cu));  /* 00a25bbc MOV EDX,dword ptr [ECX + 0x1c] */
    s3_instruction(c, 0x00a25bbfu, 1u, 0x52ull, 0x0ull);
    {   /* 00a25bbf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25bc0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a25bc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25bc1u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a25bc1 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a25bc4u, 5u, 0xb4004468ull, 0x0ull);
    {   /* 00a25bc4 PUSH 0xb40044 */
        uint32_t v_ = 0xb40044u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25bc9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a25bc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25bcau, 5u, 0xffa1ff7ce8ull, 0x0ull);
    {   /* 00a25bca CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa25bcfu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00a25bcfu);
    s3_instruction(c, 0x00a25bcfu, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a25bcf ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a25bd2u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a25bd2 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a25bd5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a25bd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25bd6u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a25bd6 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a25bd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a25bd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25bdau, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a25bda LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a25bddu, 5u, 0xffc60786e8ull, 0x0ull);
    {   /* 00a25bdd CALL 0x686368 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25be2u);
        CALL_FN(00686368);
    }
    s3_verify_return(c, 0x00a25be2u);
    s3_instruction(c, 0x00a25be2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a25be2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25be4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a25be4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a25be7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a25bf2; }  /* 00a25be7 JE 0xa25bf2 */
    s3_instruction(c, 0x00a25be9u, 4u, 0x406748bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 00a25be9 MOV ESI,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00a25bedu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a25bed LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a25bf0u, 2u, 0x1eebull, 0x0ull);
    goto L_00a25c10;  /* 00a25bf0 JMP 0xa25c10 */
L_00a25bf2: ;
    s3_instruction(c, 0x00a25bf2u, 4u, 0x406448bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 00a25bf2 MOV EAX,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00a25bf6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a25bf6 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a25bf9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a25bf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25bfau, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a25bfa LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a25bfdu, 1u, 0x50ull, 0x0ull);
    {   /* 00a25bfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25bfeu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a25bfe LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a25c01u, 5u, 0xffc607b2e8ull, 0x0ull);
    {   /* 00a25c01 CALL 0x6863b8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25c06u);
        recomp_call(c, 0x6863b8u);
    }
    s3_verify_return(c, 0x00a25c06u);
    s3_instruction(c, 0x00a25c06u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a25c06 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a25c09u, 4u, 0x406748bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + c->r[0] + 0x4u));  /* 00a25c09 MOV ESI,dword ptr [ESI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00a25c0du, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 00a25c0d LEA EAX,dword ptr [ESI + 0xc] */
L_00a25c10: ;
    s3_instruction(c, 0x00a25c10u, 1u, 0x50ull, 0x0ull);
    {   /* 00a25c10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25c11u, 3u, 0xcc683ull, 0x0ull);
    {   /* 00a25c11 ADD ESI,0xc */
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
    s3_instruction(c, 0x00a25c14u, 1u, 0x56ull, 0x0ull);
    {   /* 00a25c14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25c15u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a25c15 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a25c18u, 5u, 0xffac2ad3e8ull, 0x0ull);
    {   /* 00a25c18 CALL 0x4e86f0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25c1du);
        recomp_call(c, 0x4e86f0u);
    }
    s3_verify_return(c, 0x00a25c1du);
    s3_instruction(c, 0x00a25c1du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a25c1d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a25c20u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a25c20 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a25c22u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a25c22 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a25c26u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a25c32; }  /* 00a25c26 JE 0xa25c32 */
    s3_instruction(c, 0x00a25c28u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a25c28 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00a25c2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a25c2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25c2cu, 5u, 0xffa030e2e8ull, 0x0ull);
    {   /* 00a25c2c CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25c31u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a25c31u);
    s3_instruction(c, 0x00a25c31u, 1u, 0x59ull, 0x0ull);
    {   /* 00a25c31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a25c32: ;
    s3_instruction(c, 0x00a25c32u, 1u, 0x47ull, 0x0ull);
    {   /* 00a25c32 INC EDI */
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
    s3_instruction(c, 0x00a25c33u, 5u, 0xffffff31e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a25b69;  /* 00a25c33 JMP 0xa25b69 */
L_00a25c38: ;
    s3_instruction(c, 0x00a25c38u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a25c38 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25c3au, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 00a25c3a MOV dword ptr [EBP + -0x18],ECX */
L_00a25c3d: ;
    s3_instruction(c, 0x00a25c3du, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a25c3d MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a25c40u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a25c40 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a25c42u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a25c42 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a25c44u, 6u, 0x125840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a25d6f; }  /* 00a25c44 JE 0xa25d6f */
    s3_instruction(c, 0x00a25c4au, 3u, 0xfc483bull, 0x0ull);
    {   /* 00a25c4a CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00a25c4du, 6u, 0x11c830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00a25d6f; }  /* 00a25c4d JAE 0xa25d6f */
    s3_instruction(c, 0x00a25c53u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a25c53 MOV ESI,ECX */
    s3_instruction(c, 0x00a25c55u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 00a25c55 SHL ESI,0x3 */
    s3_instruction(c, 0x00a25c58u, 4u, 0x430448bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6] + 0x4u));  /* 00a25c58 MOV EAX,dword ptr [EAX + ESI*0x1 + 0x4] */
    s3_instruction(c, 0x00a25c5cu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00a25c5c LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00a25c5fu, 5u, 0xffa02ad9e8ull, 0x0ull);
    {   /* 00a25c5f CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa25c64u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a25c64u);
    s3_instruction(c, 0x00a25c64u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a25c64 CDQ */
    s3_instruction(c, 0x00a25c65u, 5u, 0x2710b9ull, 0x0ull);
    c->r[1] = 0x2710u;  /* 00a25c65 MOV ECX,0x2710 */
    s3_instruction(c, 0x00a25c6au, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0xa25c6au);  /* 00a25c6a IDIV ECX */
    s3_instruction(c, 0x00a25c6cu, 5u, 0x38e3dull, 0x0ull);
    {   /* 00a25c6c CMP EAX,0x38e */
        uint32_t a_ = c->r[0], b_ = 0x38eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25c71u, 6u, 0x9f850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a25d16; }  /* 00a25c71 JNE 0xa25d16 */
    s3_instruction(c, 0x00a25c77u, 2u, 0x3703ull, 0x0ull);
    {   /* 00a25c77 ADD ESI,dword ptr [EDI] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[7]);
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
    s3_instruction(c, 0x00a25c79u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a25c79 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a25c7cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a25c7c CMP EAX,EBX */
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
    s3_instruction(c, 0x00a25c7eu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00a25c7e MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00a25c81u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a25c90; }  /* 00a25c81 JE 0xa25c90 */
    s3_instruction(c, 0x00a25c83u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a25c83 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a25c86u, 1u, 0x50ull, 0x0ull);
    {   /* 00a25c86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25c87u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a25c87 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa25c8du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a25c8du);
    s3_instruction(c, 0x00a25c8du, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a25c8d MOV EAX,dword ptr [EBP + -0x20] */
L_00a25c90: ;
    s3_instruction(c, 0x00a25c90u, 3u, 0x64488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x64u);  /* 00a25c90 LEA ECX,dword ptr [EAX + 0x64] */
    s3_instruction(c, 0x00a25c93u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a25c93 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a25c97u, 5u, 0xffa315a9e8ull, 0x0ull);
    {   /* 00a25c97 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25c9cu);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x00a25c9cu);
    s3_instruction(c, 0x00a25c9cu, 2u, 0xf633ull, 0x0ull);
    {   /* 00a25c9c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a25c9e: ;
    s3_instruction(c, 0x00a25c9eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a25c9e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a25ca1u, 3u, 0x60488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x60u));  /* 00a25ca1 MOV ECX,dword ptr [EAX + 0x60] */
    s3_instruction(c, 0x00a25ca4u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a25ca4 CMP ECX,EBX */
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
    s3_instruction(c, 0x00a25ca6u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a25ce2; }  /* 00a25ca6 JE 0xa25ce2 */
    s3_instruction(c, 0x00a25ca8u, 3u, 0xfc713bull, 0x0ull);
    {   /* 00a25ca8 CMP ESI,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25cabu, 2u, 0x3573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a25ce2; }  /* 00a25cab JAE 0xa25ce2 */
    s3_instruction(c, 0x00a25cadu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a25cad MOV EAX,ECX */
    s3_instruction(c, 0x00a25cafu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a25caf MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a25cb2u, 3u, 0xb0048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6] * 4u));  /* 00a25cb2 MOV EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x00a25cb5u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00a25cb5 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00a25cb8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a25cb8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a25cbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00a25cbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25cbcu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a25cbc LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a25cbfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a25cbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25cc0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a25cc0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a25cc3u, 5u, 0xffac29d8e8ull, 0x0ull);
    {   /* 00a25cc3 CALL 0x4e86a0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25cc8u);
        recomp_call(c, 0x4e86a0u);
    }
    s3_verify_return(c, 0x00a25cc8u);
    s3_instruction(c, 0x00a25cc8u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00a25cc8 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x00a25ccbu, 2u, 0x5474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a25d21; }  /* 00a25ccb JE 0xa25d21 */
    s3_instruction(c, 0x00a25ccdu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a25ccd MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a25cd0u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a25cd0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25cd2u, 3u, 0x64488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x64u);  /* 00a25cd2 LEA ECX,dword ptr [EAX + 0x64] */
    s3_instruction(c, 0x00a25cd5u, 5u, 0xffa4ef54e8ull, 0x0ull);
    {   /* 00a25cd5 CALL 0x474c2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa25cdau);
        recomp_call(c, 0x474c2eu);
    }
    s3_verify_return(c, 0x00a25cdau);
    s3_instruction(c, 0x00a25cdau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a25cda MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a25cddu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a25cdd MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a25cdfu, 1u, 0x46ull, 0x0ull);
    {   /* 00a25cdf INC ESI */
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
    s3_instruction(c, 0x00a25ce0u, 2u, 0xbcebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a25c9e;  /* 00a25ce0 JMP 0xa25c9e */
L_00a25ce2: ;
    s3_instruction(c, 0x00a25ce2u, 3u, 0x60488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x60u));  /* 00a25ce2 MOV ECX,dword ptr [EAX + 0x60] */
    s3_instruction(c, 0x00a25ce5u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a25ce5 CMP ECX,EBX */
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
    s3_instruction(c, 0x00a25ce7u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a25ced; }  /* 00a25ce7 JNE 0xa25ced */
    s3_instruction(c, 0x00a25ce9u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a25ce9 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25cebu, 2u, 0x3ebull, 0x0ull);
    goto L_00a25cf0;  /* 00a25ceb JMP 0xa25cf0 */
L_00a25ced: ;
    s3_instruction(c, 0x00a25cedu, 3u, 0xfc518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xfffffffcu));  /* 00a25ced MOV EDX,dword ptr [ECX + -0x4] */
L_00a25cf0: ;
    s3_instruction(c, 0x00a25cf0u, 3u, 0x64488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x64u));  /* 00a25cf0 MOV ECX,dword ptr [EAX + 0x64] */
    s3_instruction(c, 0x00a25cf3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a25cf3 CMP ECX,EBX */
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
    s3_instruction(c, 0x00a25cf5u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a25cfb; }  /* 00a25cf5 JNE 0xa25cfb */
    s3_instruction(c, 0x00a25cf7u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a25cf7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25cf9u, 2u, 0x3ebull, 0x0ull);
    goto L_00a25cfe;  /* 00a25cf9 JMP 0xa25cfe */
L_00a25cfb: ;
    s3_instruction(c, 0x00a25cfbu, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 00a25cfb MOV ECX,dword ptr [ECX + -0x4] */
L_00a25cfe: ;
    s3_instruction(c, 0x00a25cfeu, 2u, 0xd13bull, 0x0ull);
    {   /* 00a25cfe CMP EDX,ECX */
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
    s3_instruction(c, 0x00a25d00u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a25d00 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a25d04u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a25d2a; }  /* 00a25d04 JNE 0xa25d2a */
    s3_instruction(c, 0x00a25d06u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a25d06 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a25d08u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a25d16; }  /* 00a25d08 JE 0xa25d16 */
    s3_instruction(c, 0x00a25d0au, 1u, 0x53ull, 0x0ull);
    {   /* 00a25d0a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25d0bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a25d0b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a25d0eu, 5u, 0xffa4e28be8ull, 0x0ull);
    {   /* 00a25d0e CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa25d13u);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00a25d13u);
    s3_instruction(c, 0x00a25d13u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00a25d13 MOV dword ptr [EBP + -0x20],EBX */
L_00a25d16: ;
    s3_instruction(c, 0x00a25d16u, 3u, 0xe845ffull, 0x0ull);
    {   /* 00a25d16 INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00a25d19u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a25d19 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a25d1cu, 5u, 0xffffff1ce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a25c3d;  /* 00a25d1c JMP 0xa25c3d */
L_00a25d21: ;
    s3_instruction(c, 0x00a25d21u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00a25d21 CMP dword ptr [EBP + -0x20],EBX */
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
    s3_instruction(c, 0x00a25d24u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a25d24 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a25d28u, 2u, 0x2ebull, 0x0ull);
    goto L_00a25d2c;  /* 00a25d28 JMP 0xa25d2c */
L_00a25d2a: ;
    s3_instruction(c, 0x00a25d2au, 2u, 0xc33bull, 0x0ull);
    {   /* 00a25d2a CMP EAX,EBX */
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
L_00a25d2c: ;
    s3_instruction(c, 0x00a25d2cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a25d3a; }  /* 00a25d2c JE 0xa25d3a */
    s3_instruction(c, 0x00a25d2eu, 1u, 0x53ull, 0x0ull);
    {   /* 00a25d2e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25d2fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a25d2f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a25d32u, 5u, 0xffa4e267e8ull, 0x0ull);
    {   /* 00a25d32 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0xa25d37u);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x00a25d37u);
    s3_instruction(c, 0x00a25d37u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00a25d37 MOV dword ptr [EBP + -0x20],EBX */
L_00a25d3a: ;
    s3_instruction(c, 0x00a25d3au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a25d3a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a25d3du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a25d3d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a25d41u, 7u, 0xaf2074c445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0xaf2074u));  /* 00a25d41 MOV dword ptr [EBP + -0x3c],0xaf2074 */
    s3_instruction(c, 0x00a25d48u, 5u, 0xffa4ea75e8ull, 0x0ull);
    {   /* 00a25d48 CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25d4du);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x00a25d4du);
    s3_instruction(c, 0x00a25d4du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a25d4d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a25d50u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a25d50 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a25d53u, 7u, 0xafd9fcac45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(0xafd9fcu));  /* 00a25d53 MOV dword ptr [EBP + -0x54],0xafd9fc */
    s3_instruction(c, 0x00a25d5au, 5u, 0xffd038fae8ull, 0x0ull);
    {   /* 00a25d5a CALL 0x729659 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25d5fu);
        recomp_call(c, 0x729659u);
    }
    s3_verify_return(c, 0x00a25d5fu);
    s3_instruction(c, 0x00a25d5fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a25d5f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25d63u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a25d63 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a25d66u, 5u, 0xffa4f071e8ull, 0x0ull);
    {   /* 00a25d66 CALL 0x474ddc */
        c->r[4] -= 4; wr32(c->r[4], 0xa25d6bu);
        CALL_FN(00474ddc);
    }
    s3_verify_return(c, 0x00a25d6bu);
    s3_instruction(c, 0x00a25d6bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a25d6b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25d6du, 2u, 0x34ebull, 0x0ull);
    goto L_00a25da3;  /* 00a25d6d JMP 0xa25da3 */
L_00a25d6f: ;
    s3_instruction(c, 0x00a25d6fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a25d6f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a25d72u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a25d72 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a25d76u, 7u, 0xaf2074c445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0xaf2074u));  /* 00a25d76 MOV dword ptr [EBP + -0x3c],0xaf2074 */
    s3_instruction(c, 0x00a25d7du, 5u, 0xffa4ea40e8ull, 0x0ull);
    {   /* 00a25d7d CALL 0x4747c2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25d82u);
        recomp_call(c, 0x4747c2u);
    }
    s3_verify_return(c, 0x00a25d82u);
    s3_instruction(c, 0x00a25d82u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a25d82 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a25d85u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a25d85 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a25d88u, 7u, 0xafd9fcac45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(0xafd9fcu));  /* 00a25d88 MOV dword ptr [EBP + -0x54],0xafd9fc */
    s3_instruction(c, 0x00a25d8fu, 5u, 0xffd038c5e8ull, 0x0ull);
    {   /* 00a25d8f CALL 0x729659 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25d94u);
        recomp_call(c, 0x729659u);
    }
    s3_verify_return(c, 0x00a25d94u);
    s3_instruction(c, 0x00a25d94u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a25d94 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25d98u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a25d98 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a25d9bu, 5u, 0xffa4f03ce8ull, 0x0ull);
    {   /* 00a25d9b CALL 0x474ddc */
        c->r[4] -= 4; wr32(c->r[4], 0xa25da0u);
        CALL_FN(00474ddc);
    }
    s3_verify_return(c, 0x00a25da0u);
    s3_instruction(c, 0x00a25da0u, 2u, 0x16aull, 0x0ull);
    {   /* 00a25da0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25da2u, 1u, 0x58ull, 0x0ull);
    {   /* 00a25da2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00a25da3: ;
    s3_instruction(c, 0x00a25da3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a25da3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a25da6u, 1u, 0x5full, 0x0ull);
    {   /* 00a25da6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a25da7u, 1u, 0x5eull, 0x0ull);
    {   /* 00a25da7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a25da8u, 1u, 0x5bull, 0x0ull);
    {   /* 00a25da8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a25da9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a25da9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a25db0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a25db0 LEAVE */
    s3_instruction(c, 0x00a25db1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a25db1 RET 0x4 */
}
void fn_00a25db4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a25db4u, 5u, 0xaeca98b8ull, 0x0ull);
    c->r[0] = 0xaeca98u;  /* 00a25db4 MOV EAX,0xaeca98 */
    s3_instruction(c, 0x00a25db9u, 5u, 0x3addae8ull, 0x0ull);
    {   /* 00a25db9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25dbeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a25dbeu);
    s3_instruction(c, 0x00a25dbeu, 6u, 0x460ec81ull, 0x0ull);
    {   /* 00a25dbe SUB ESP,0x460 */
        uint32_t a_ = c->r[4], b_ = 0x460u;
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
    s3_instruction(c, 0x00a25dc4u, 1u, 0x53ull, 0x0ull);
    {   /* 00a25dc4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25dc5u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00a25dc5 MOV EBX,ECX */
    s3_instruction(c, 0x00a25dc7u, 1u, 0x56ull, 0x0ull);
    {   /* 00a25dc7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25dc8u, 6u, 0x36e08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x36e0u);  /* 00a25dc8 LEA ECX,dword ptr [EBX + 0x36e0] */
    s3_instruction(c, 0x00a25dceu, 1u, 0x57ull, 0x0ull);
    {   /* 00a25dce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25dcfu, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 00a25dcf MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x00a25dd2u, 3u, 0xd44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 00a25dd2 MOV dword ptr [EBP + -0x2c],ECX */
    s3_instruction(c, 0x00a25dd5u, 5u, 0xffa4f002e8ull, 0x0ull);
    {   /* 00a25dd5 CALL 0x474ddc */
        c->r[4] -= 4; wr32(c->r[4], 0xa25ddau);
        CALL_FN(00474ddc);
    }
    s3_verify_return(c, 0x00a25ddau);
    s3_instruction(c, 0x00a25ddau, 4u, 0xf06583ull, 0x0ull);
    {   /* 00a25dda AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25ddeu, 6u, 0x36dc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x36dcu));  /* 00a25dde MOV EAX,dword ptr [EBX + 0x36dc] */
    s3_instruction(c, 0x00a25de4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a25de4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25de8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a25de8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25deau, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a25def; }  /* 00a25dea JE 0xa25def */
    s3_instruction(c, 0x00a25decu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00a25dec MOV EAX,dword ptr [EAX + -0x4] */
L_00a25def: ;
    s3_instruction(c, 0x00a25defu, 3u, 0xeb4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffebu);  /* 00a25def LEA ECX,dword ptr [EBP + -0x15] */
    s3_instruction(c, 0x00a25df2u, 1u, 0x51ull, 0x0ull);
    {   /* 00a25df2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25df3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a25df3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25df4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a25df4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a25df7u, 5u, 0xffa4f0fae8ull, 0x0ull);
    {   /* 00a25df7 CALL 0x474ef6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25dfcu);
        CALL_FN(00474ef6);
    }
    s3_verify_return(c, 0x00a25dfcu);
    s3_instruction(c, 0x00a25dfcu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a25dfc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25dfeu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00a25dfe MOV dword ptr [EBP + -0x14],EAX */
L_00a25e01: ;
    s3_instruction(c, 0x00a25e01u, 6u, 0x36dc8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x36dcu));  /* 00a25e01 MOV ECX,dword ptr [EBX + 0x36dc] */
    s3_instruction(c, 0x00a25e07u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a25e07 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25e09u, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a25e4b; }  /* 00a25e09 JE 0xa25e4b */
    s3_instruction(c, 0x00a25e0bu, 3u, 0xfc413bull, 0x0ull);
    {   /* 00a25e0b CMP EAX,dword ptr [ECX + -0x4] */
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
    s3_instruction(c, 0x00a25e0eu, 2u, 0x3b73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a25e4b; }  /* 00a25e0e JAE 0xa25e4b */
    s3_instruction(c, 0x00a25e10u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a25e10 MOV EDI,EAX */
    s3_instruction(c, 0x00a25e12u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a25e12 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a25e15u, 3u, 0x3e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x3u);  /* 00a25e15 SHL EDI,0x3 */
    s3_instruction(c, 0x00a25e18u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 00a25e18 MOV ESI,EDI */
    s3_instruction(c, 0x00a25e1au, 2u, 0xf103ull, 0x0ull);
    {   /* 00a25e1a ADD ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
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
    s3_instruction(c, 0x00a25e1cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a25e1c MOV ECX,ESI */
    s3_instruction(c, 0x00a25e1eu, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 00a25e1e LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x00a25e21u, 5u, 0xffa4de90e8ull, 0x0ull);
    {   /* 00a25e21 CALL 0x473cb6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25e26u);
        recomp_call(c, 0x473cb6u);
    }
    s3_verify_return(c, 0x00a25e26u);
    s3_instruction(c, 0x00a25e26u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00a25e26 MOV ECX,EBX */
    s3_instruction(c, 0x00a25e28u, 5u, 0xffa4de9be8ull, 0x0ull);
    {   /* 00a25e28 CALL 0x473cc8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25e2du);
        recomp_call(c, 0x473cc8u);
    }
    s3_verify_return(c, 0x00a25e2du);
    s3_instruction(c, 0x00a25e2du, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a25e2d MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a25e30u, 3u, 0xec45ffull, 0x0ull);
    {   /* 00a25e30 INC dword ptr [EBP + -0x14] */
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
    s3_instruction(c, 0x00a25e33u, 3u, 0x44389ull, 0x0ull);
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 00a25e33 MOV dword ptr [EBX + 0x4],EAX */
    s3_instruction(c, 0x00a25e36u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a25e36 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a25e39u, 4u, 0x4077c8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + c->r[0] + 0x4u));  /* 00a25e39 MOV EDI,dword ptr [EDI + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00a25e3du, 3u, 0x68478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x68u));  /* 00a25e3d MOV EAX,dword ptr [EDI + 0x68] */
    s3_instruction(c, 0x00a25e40u, 3u, 0xd05d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffd0u));  /* 00a25e40 MOV EBX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a25e43u, 3u, 0x204789ull, 0x0ull);
    wr32((c->r[7] + 0x20u), (uint32_t)(c->r[0]));  /* 00a25e43 MOV dword ptr [EDI + 0x20],EAX */
    s3_instruction(c, 0x00a25e46u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a25e46 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a25e49u, 2u, 0xb6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a25e01;  /* 00a25e49 JMP 0xa25e01 */
L_00a25e4b: ;
    s3_instruction(c, 0x00a25e4bu, 4u, 0xd86583ull, 0x0ull);
    {   /* 00a25e4b AND dword ptr [EBP + -0x28],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25e4fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a25e4f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a25e52u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a25e52 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a25e56u, 5u, 0xff9e07cee8ull, 0x0ull);
    {   /* 00a25e56 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25e5bu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00a25e5bu);
    s3_instruction(c, 0x00a25e5bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a25e5b MOV ESI,EAX */
    s3_instruction(c, 0x00a25e5du, 2u, 0xf685ull, 0x0ull);
    {   /* 00a25e5d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25e5fu, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 00a25e5f MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x00a25e62u, 2u, 0x1e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a25e82; }  /* 00a25e62 JLE 0xa25e82 */
    s3_instruction(c, 0x00a25e64u, 3u, 0xeb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffebu);  /* 00a25e64 LEA EAX,dword ptr [EBP + -0x15] */
    s3_instruction(c, 0x00a25e67u, 1u, 0x50ull, 0x0ull);
    {   /* 00a25e67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25e68u, 1u, 0x56ull, 0x0ull);
    {   /* 00a25e68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25e69u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a25e69 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a25e6cu, 5u, 0xffbd7d7de8ull, 0x0ull);
    {   /* 00a25e6c CALL 0x5fdbee */
        c->r[4] -= 4; wr32(c->r[4], 0xa25e71u);
        recomp_call(c, 0x5fdbeeu);
    }
    s3_verify_return(c, 0x00a25e71u);
    s3_instruction(c, 0x00a25e71u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a25e71 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a25e74u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a25e74 MOV EAX,ESI */
    s3_instruction(c, 0x00a25e76u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 00a25e76 SHL EAX,0x2 */
    s3_instruction(c, 0x00a25e79u, 1u, 0x50ull, 0x0ull);
    {   /* 00a25e79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25e7au, 3u, 0xd875ffull, 0x0ull);
    {   /* 00a25e7a PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25e7du, 5u, 0xffa0c3d5e8ull, 0x0ull);
    {   /* 00a25e7d CALL 0x432257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25e82u);
        recomp_call(c, 0x432257u);
    }
    s3_verify_return(c, 0x00a25e82u);
L_00a25e82: ;
    s3_instruction(c, 0x00a25e82u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a25e82 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a25e85u, 5u, 0xff9fe882e8ull, 0x0ull);
    {   /* 00a25e85 CALL 0x42470c */
        c->r[4] -= 4; wr32(c->r[4], 0xa25e8au);
        recomp_call(c, 0x42470cu);
    }
    s3_verify_return(c, 0x00a25e8au);
    s3_instruction(c, 0x00a25e8au, 3u, 0xc0b70full, 0x0ull);
    c->r[0] = (uint32_t)((uint16_t)c->r[0]);  /* 00a25e8a MOVZX EAX,AX */
    s3_instruction(c, 0x00a25e8du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a25e8d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25e8fu, 6u, 0xd38e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a25f68; }  /* 00a25e8f JLE 0xa25f68 */
    s3_instruction(c, 0x00a25e95u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00a25e95 MOV dword ptr [EBP + -0x14],EAX */
L_00a25e98: ;
    s3_instruction(c, 0x00a25e98u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a25e98 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25e9au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a25e9a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a25e9du, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00a25e9d MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x00a25ea0u, 5u, 0xffa5bbe3e8ull, 0x0ull);
    {   /* 00a25ea0 CALL 0x481a88 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25ea5u);
        recomp_call(c, 0x481a88u);
    }
    s3_verify_return(c, 0x00a25ea5u);
    s3_instruction(c, 0x00a25ea5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a25ea5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a25ea8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a25ea8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a25eacu, 5u, 0xff9e0778e8ull, 0x0ull);
    {   /* 00a25eac CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25eb1u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00a25eb1u);
    s3_instruction(c, 0x00a25eb1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a25eb1 MOV ESI,EAX */
    s3_instruction(c, 0x00a25eb3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a25eb3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a25eb6u, 3u, 0xcc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[6]));  /* 00a25eb6 MOV dword ptr [EBP + -0x34],ESI */
    s3_instruction(c, 0x00a25eb9u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00a25eb9 LEA ECX,dword ptr [EAX + 0x4] */
L_00a25ebc: ;
    s3_instruction(c, 0x00a25ebcu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a25ebc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25ebeu, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a25f19; }  /* 00a25ebe JE 0xa25f19 */
    s3_instruction(c, 0x00a25ec0u, 3u, 0xfc783bull, 0x0ull);
    {   /* 00a25ec0 CMP EDI,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00a25ec3u, 2u, 0x4b73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a25f10; }  /* 00a25ec3 JAE 0xa25f10 */
    s3_instruction(c, 0x00a25ec5u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00a25ec5 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00a25ec7u, 3u, 0xc7239ull, 0x0ull);
    {   /* 00a25ec7 CMP dword ptr [EDX + 0xc],ESI */
        uint32_t ad_ = (c->r[2] + 0xcu);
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
    s3_instruction(c, 0x00a25ecau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a25ed2; }  /* 00a25eca JE 0xa25ed2 */
    s3_instruction(c, 0x00a25eccu, 1u, 0x47ull, 0x0ull);
    {   /* 00a25ecc INC EDI */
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
    s3_instruction(c, 0x00a25ecdu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a25ecd ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a25ed0u, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a25ebc;  /* 00a25ed0 JMP 0xa25ebc */
L_00a25ed2: ;
    s3_instruction(c, 0x00a25ed2u, 6u, 0x36dc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x36dcu));  /* 00a25ed2 MOV EAX,dword ptr [EBX + 0x36dc] */
    s3_instruction(c, 0x00a25ed8u, 4u, 0x4f874ffull, 0x0ull);
    {   /* 00a25ed8 PUSH dword ptr [EAX + EDI*0x8 + 0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[7] * 8u + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25edcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a25edc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a25edfu, 5u, 0x228e8ull, 0x0ull);
    {   /* 00a25edf CALL 0xa2610c */
        c->r[4] -= 4; wr32(c->r[4], 0xa25ee4u);
        CALL_FN(00a2610c);
    }
    s3_verify_return(c, 0x00a25ee4u);
    s3_instruction(c, 0x00a25ee4u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a25ee4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25ee7u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a25ee7 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a25eeau, 5u, 0xffa5b7aae8ull, 0x0ull);
    {   /* 00a25eea CALL 0x481699 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25eefu);
        CALL_FN(00481699);
    }
    s3_verify_return(c, 0x00a25eefu);
    s3_instruction(c, 0x00a25eefu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a25eef MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a25ef2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a25ef2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a25ef5u, 3u, 0xf8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[7] * 8u);  /* 00a25ef5 LEA ESI,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x00a25ef8u, 5u, 0xffa4ddb9e8ull, 0x0ull);
    {   /* 00a25ef8 CALL 0x473cb6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25efdu);
        recomp_call(c, 0x473cb6u);
    }
    s3_verify_return(c, 0x00a25efdu);
    s3_instruction(c, 0x00a25efdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a25efd MOV ECX,ESI */
    s3_instruction(c, 0x00a25effu, 5u, 0xffa4ddc4e8ull, 0x0ull);
    {   /* 00a25eff CALL 0x473cc8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25f04u);
        recomp_call(c, 0x473cc8u);
    }
    s3_verify_return(c, 0x00a25f04u);
    s3_instruction(c, 0x00a25f04u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a25f04 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a25f07u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00a25f07 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00a25f0au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a25f0a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a25f0du, 3u, 0xcc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffccu));  /* 00a25f0d MOV ESI,dword ptr [EBP + -0x34] */
L_00a25f10: ;
    s3_instruction(c, 0x00a25f10u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a25f10 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25f12u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a25f19; }  /* 00a25f12 JE 0xa25f19 */
    s3_instruction(c, 0x00a25f14u, 3u, 0xfc783bull, 0x0ull);
    {   /* 00a25f14 CMP EDI,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00a25f17u, 2u, 0x3772ull, 0x0ull);
    if (c->eflags_cf) { goto L_00a25f50; }  /* 00a25f17 JB 0xa25f50 */
L_00a25f19: ;
    s3_instruction(c, 0x00a25f19u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a25f19 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a25f1cu, 5u, 0xffa5bb67e8ull, 0x0ull);
    {   /* 00a25f1c CALL 0x481a88 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25f21u);
        recomp_call(c, 0x481a88u);
    }
    s3_verify_return(c, 0x00a25f21u);
    s3_instruction(c, 0x00a25f21u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a25f21 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a25f24u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a25f24 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25f27u, 3u, 0xc7089ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[6]));  /* 00a25f27 MOV dword ptr [EAX + 0xc],ESI */
    s3_instruction(c, 0x00a25f2au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a25f2a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a25f2du, 5u, 0xffa5b767e8ull, 0x0ull);
    {   /* 00a25f2d CALL 0x481699 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25f32u);
        CALL_FN(00481699);
    }
    s3_verify_return(c, 0x00a25f32u);
    s3_instruction(c, 0x00a25f32u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a25f32 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a25f35u, 3u, 0x20488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x20u));  /* 00a25f35 MOV ECX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x00a25f38u, 3u, 0x684889ull, 0x0ull);
    wr32((c->r[0] + 0x68u), (uint32_t)(c->r[1]));  /* 00a25f38 MOV dword ptr [EAX + 0x68],ECX */
    s3_instruction(c, 0x00a25f3bu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a25f3b LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a25f3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a25f3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25f3fu, 2u, 0xff6aull, 0x0ull);
    {   /* 00a25f3f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25f41u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a25f41 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a25f44u, 5u, 0xffa4eecfe8ull, 0x0ull);
    {   /* 00a25f44 CALL 0x474e18 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25f49u);
        recomp_call(c, 0x474e18u);
    }
    s3_verify_return(c, 0x00a25f49u);
    s3_instruction(c, 0x00a25f49u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a25f49 MOV ECX,EAX */
    s3_instruction(c, 0x00a25f4bu, 5u, 0xffa4d994e8ull, 0x0ull);
    {   /* 00a25f4b CALL 0x4738e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25f50u);
        CALL_FN(004738e4);
    }
    s3_verify_return(c, 0x00a25f50u);
L_00a25f50: ;
    s3_instruction(c, 0x00a25f50u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a25f50 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a25f53u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a25f53 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a25f57u, 5u, 0xffa4dd6ce8ull, 0x0ull);
    {   /* 00a25f57 CALL 0x473cc8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25f5cu);
        recomp_call(c, 0x473cc8u);
    }
    s3_verify_return(c, 0x00a25f5cu);
    s3_instruction(c, 0x00a25f5cu, 3u, 0xec4dffull, 0x0ull);
    {   /* 00a25f5c DEC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00a25f5fu, 6u, 0xffffff33850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a25e98; }  /* 00a25f5f JNE 0xa25e98 */
    s3_instruction(c, 0x00a25f65u, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 00a25f65 MOV ESI,dword ptr [EBP + -0x24] */
L_00a25f68: ;
    s3_instruction(c, 0x00a25f68u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a25f68 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a25f6bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a25f6b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25f6du, 2u, 0xf685ull, 0x0ull);
    {   /* 00a25f6d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25f6fu, 2u, 0x367eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a25fa7; }  /* 00a25f6f JLE 0xa25fa7 */
L_00a25f71: ;
    s3_instruction(c, 0x00a25f71u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a25f71 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a25f74u, 3u, 0x99148bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + c->r[3] * 4u));  /* 00a25f74 MOV EDX,dword ptr [ECX + EBX*0x4] */
    s3_instruction(c, 0x00a25f77u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a25f77 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25f79u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00a25f79 LEA ECX,dword ptr [EAX + 0x4] */
L_00a25f7c: ;
    s3_instruction(c, 0x00a25f7cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a25f7c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25f7eu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a25fa1; }  /* 00a25f7e JE 0xa25fa1 */
    s3_instruction(c, 0x00a25f80u, 3u, 0xfc703bull, 0x0ull);
    {   /* 00a25f80 CMP ESI,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00a25f83u, 2u, 0x1c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a25fa1; }  /* 00a25f83 JAE 0xa25fa1 */
    s3_instruction(c, 0x00a25f85u, 2u, 0x398bull, 0x0ull);
    c->r[7] = rd32(c->r[1]);  /* 00a25f85 MOV EDI,dword ptr [ECX] */
    s3_instruction(c, 0x00a25f87u, 3u, 0xc5739ull, 0x0ull);
    {   /* 00a25f87 CMP dword ptr [EDI + 0xc],EDX */
        uint32_t ad_ = (c->r[7] + 0xcu);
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
    s3_instruction(c, 0x00a25f8au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a25f92; }  /* 00a25f8a JE 0xa25f92 */
    s3_instruction(c, 0x00a25f8cu, 1u, 0x46ull, 0x0ull);
    {   /* 00a25f8c INC ESI */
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
    s3_instruction(c, 0x00a25f8du, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a25f8d ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a25f90u, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a25f7c;  /* 00a25f90 JMP 0xa25f7c */
L_00a25f92: ;
    s3_instruction(c, 0x00a25f92u, 3u, 0xf0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 8u);  /* 00a25f92 LEA EAX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x00a25f95u, 1u, 0x50ull, 0x0ull);
    {   /* 00a25f95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25f96u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a25f96 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a25f99u, 5u, 0xffa4ef0ae8ull, 0x0ull);
    {   /* 00a25f99 CALL 0x474ea8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25f9eu);
        CALL_FN(00474ea8);
    }
    s3_verify_return(c, 0x00a25f9eu);
    s3_instruction(c, 0x00a25f9eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a25f9e MOV EAX,dword ptr [EBP + -0x10] */
L_00a25fa1: ;
    s3_instruction(c, 0x00a25fa1u, 1u, 0x43ull, 0x0ull);
    {   /* 00a25fa1 INC EBX */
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
    s3_instruction(c, 0x00a25fa2u, 3u, 0xdc5d3bull, 0x0ull);
    {   /* 00a25fa2 CMP EBX,dword ptr [EBP + -0x24] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffdcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25fa5u, 2u, 0xca7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a25f71; }  /* 00a25fa5 JL 0xa25f71 */
L_00a25fa7: ;
    s3_instruction(c, 0x00a25fa7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a25fa7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25fa9u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a25fae; }  /* 00a25fa9 JE 0xa25fae */
    s3_instruction(c, 0x00a25fabu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00a25fab MOV EAX,dword ptr [EAX + -0x4] */
L_00a25fae: ;
    s3_instruction(c, 0x00a25faeu, 3u, 0xeb4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffebu);  /* 00a25fae LEA ECX,dword ptr [EBP + -0x15] */
    s3_instruction(c, 0x00a25fb1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a25fb1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25fb2u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a25fb2 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a25fb5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a25fb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25fb6u, 5u, 0xffa4ef3be8ull, 0x0ull);
    {   /* 00a25fb6 CALL 0x474ef6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25fbbu);
        CALL_FN(00474ef6);
    }
    s3_verify_return(c, 0x00a25fbbu);
    s3_instruction(c, 0x00a25fbbu, 2u, 0xf633ull, 0x0ull);
    {   /* 00a25fbb XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a25fbd: ;
    s3_instruction(c, 0x00a25fbdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a25fbd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a25fc0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a25fc0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25fc2u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a25fde; }  /* 00a25fc2 JE 0xa25fde */
    s3_instruction(c, 0x00a25fc4u, 3u, 0xfc703bull, 0x0ull);
    {   /* 00a25fc4 CMP ESI,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00a25fc7u, 2u, 0x1573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a25fde; }  /* 00a25fc7 JAE 0xa25fde */
    s3_instruction(c, 0x00a25fc9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a25fc9 MOV ECX,ESI */
    s3_instruction(c, 0x00a25fcbu, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 00a25fcb SHL ECX,0x3 */
    s3_instruction(c, 0x00a25fceu, 2u, 0xc103ull, 0x0ull);
    {   /* 00a25fce ADD EAX,ECX */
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
    s3_instruction(c, 0x00a25fd0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a25fd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25fd1u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00a25fd1 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a25fd4u, 2u, 0x803ull, 0x0ull);
    {   /* 00a25fd4 ADD ECX,dword ptr [EAX] */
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
    s3_instruction(c, 0x00a25fd6u, 5u, 0xffa4d909e8ull, 0x0ull);
    {   /* 00a25fd6 CALL 0x4738e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25fdbu);
        CALL_FN(004738e4);
    }
    s3_verify_return(c, 0x00a25fdbu);
    s3_instruction(c, 0x00a25fdbu, 1u, 0x46ull, 0x0ull);
    {   /* 00a25fdb INC ESI */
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
    s3_instruction(c, 0x00a25fdcu, 2u, 0xdfebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a25fbd;  /* 00a25fdc JMP 0xa25fbd */
L_00a25fde: ;
    s3_instruction(c, 0x00a25fdeu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a25fde MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a25fe1u, 5u, 0xfffff599e8ull, 0x0ull);
    {   /* 00a25fe1 CALL 0xa2557f */
        c->r[4] -= 4; wr32(c->r[4], 0xa25fe6u);
        CALL_FN(00a2557f);
    }
    s3_verify_return(c, 0x00a25fe6u);
    s3_instruction(c, 0x00a25fe6u, 3u, 0xd45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffd4u));  /* 00a25fe6 MOV EBX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a25fe9u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a25fe9 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a25fecu, 1u, 0x53ull, 0x0ull);
    {   /* 00a25fec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a25fedu, 5u, 0xfffffaf7e8ull, 0x0ull);
    {   /* 00a25fed CALL 0xa25ae9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa25ff2u);
        CALL_FN(00a25ae9);
    }
    s3_verify_return(c, 0x00a25ff2u);
    s3_instruction(c, 0x00a25ff2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a25ff2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a25ff4u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a26013; }  /* 00a25ff4 JNE 0xa26013 */
    s3_instruction(c, 0x00a25ff6u, 5u, 0x22000006b8ull, 0x0ull);
    c->r[0] = 0x22000006u;  /* 00a25ff6 MOV EAX,0x22000006 */
    s3_instruction(c, 0x00a25ffbu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00a25ffb MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00a25ffeu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00a25ffe MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00a26001u, 5u, 0xb4476068ull, 0x0ull);
    {   /* 00a26001 PUSH 0xb44760 */
        uint32_t v_ = 0xb44760u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26006u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a26006 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a26009u, 1u, 0x50ull, 0x0ull);
    {   /* 00a26009 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2600au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a2600a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a2600eu, 5u, 0x3aba4e8ull, 0x0ull);
    {   /* 00a2600e CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26013u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00a26013u);
L_00a26013: ;
    s3_instruction(c, 0x00a26013u, 7u, 0xfffffb94a583ull, 0x0ull);
    {   /* 00a26013 AND dword ptr [EBP + -0x46c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffb94u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2601au, 2u, 0xc033ull, 0x0ull);
    {   /* 00a2601a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2601cu, 5u, 0x10db9ull, 0x0ull);
    c->r[1] = 0x10du;  /* 00a2601c MOV ECX,0x10d */
    s3_instruction(c, 0x00a26021u, 6u, 0xfffffb98bd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffb98u);  /* 00a26021 LEA EDI,dword ptr [EBP + -0x468] */
    s3_instruction(c, 0x00a26027u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 00a26027 STOSD.REP */
    s3_instruction(c, 0x00a26029u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a26029 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a2602cu, 5u, 0xff9e05c2e8ull, 0x0ull);
    {   /* 00a2602c CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26031u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00a26031u);
    s3_instruction(c, 0x00a26031u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00a26031 MOVZX EAX,AL */
    s3_instruction(c, 0x00a26034u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a26034 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26036u, 2u, 0x357eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a2606d; }  /* 00a26036 JLE 0xa2606d */
    s3_instruction(c, 0x00a26038u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00a26038 MOV dword ptr [EBP + -0x24],EAX */
L_00a2603b: ;
    s3_instruction(c, 0x00a2603bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a2603b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a2603eu, 5u, 0xff9e05b0e8ull, 0x0ull);
    {   /* 00a2603e CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26043u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00a26043u);
    s3_instruction(c, 0x00a26043u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a26043 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a26046u, 3u, 0xf0b60full, 0x0ull);
    c->r[6] = (uint32_t)((uint8_t)c->r[0]);  /* 00a26046 MOVZX ESI,AL */
    s3_instruction(c, 0x00a26049u, 5u, 0xff9e05a5e8ull, 0x0ull);
    {   /* 00a26049 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2604eu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00a2604eu);
    s3_instruction(c, 0x00a2604eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a2604e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a26051u, 3u, 0xf8b60full, 0x0ull);
    c->r[7] = (uint32_t)((uint8_t)c->r[0]);  /* 00a26051 MOVZX EDI,AL */
    s3_instruction(c, 0x00a26054u, 5u, 0xff9e059ae8ull, 0x0ull);
    {   /* 00a26054 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26059u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00a26059u);
    s3_instruction(c, 0x00a26059u, 3u, 0x1ef66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1eu);  /* 00a26059 IMUL ESI,ESI,0x1e */
    s3_instruction(c, 0x00a2605cu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00a2605c MOVZX EAX,AL */
    s3_instruction(c, 0x00a2605fu, 2u, 0xf703ull, 0x0ull);
    {   /* 00a2605f ADD ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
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
    s3_instruction(c, 0x00a26061u, 3u, 0xdc4dffull, 0x0ull);
    {   /* 00a26061 DEC dword ptr [EBP + -0x24] */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00a26064u, 7u, 0xfffffb94b58489ull, 0x0ull);
    wr32((c->r[5] + c->r[6] * 4u + 0xfffffb94u), (uint32_t)(c->r[0]));  /* 00a26064 MOV dword ptr [EBP + ESI*0x4 + -0x46c],EAX */
    s3_instruction(c, 0x00a2606bu, 2u, 0xce75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a2603b; }  /* 00a2606b JNE 0xa2603b */
L_00a2606d: ;
    s3_instruction(c, 0x00a2606du, 4u, 0xec6583ull, 0x0ull);
    {   /* 00a2606d AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a26071: ;
    s3_instruction(c, 0x00a26071u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00a26071 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00a26073u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a26073 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26075u, 2u, 0x6c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a260e3; }  /* 00a26075 JE 0xa260e3 */
    s3_instruction(c, 0x00a26077u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a26077 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a2607au, 3u, 0xfc483bull, 0x0ull);
    {   /* 00a2607a CMP ECX,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x00a2607du, 2u, 0x6473ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a260e3; }  /* 00a2607d JAE 0xa260e3 */
    s3_instruction(c, 0x00a2607fu, 4u, 0x4c8748bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 00a2607f MOV ESI,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x00a26083u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 00a26083 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00a26086u, 3u, 0x68463bull, 0x0ull);
    {   /* 00a26086 CMP EAX,dword ptr [ESI + 0x68] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x68u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26089u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a26091; }  /* 00a26089 JE 0xa26091 */
    s3_instruction(c, 0x00a2608bu, 4u, 0x5c6683ull, 0x0ull);
    {   /* 00a2608b AND dword ptr [ESI + 0x5c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2608fu, 2u, 0x4debull, 0x0ull);
    goto L_00a260de;  /* 00a2608f JMP 0xa260de */
L_00a26091: ;
    s3_instruction(c, 0x00a26091u, 3u, 0xc7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xcu));  /* 00a26091 MOV EDI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a26094u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a26094 MOV EAX,EDI */
    s3_instruction(c, 0x00a26096u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a26096 CDQ */
    s3_instruction(c, 0x00a26097u, 5u, 0x989680b9ull, 0x0ull);
    c->r[1] = 0x989680u;  /* 00a26097 MOV ECX,0x989680 */
    s3_instruction(c, 0x00a2609cu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0xa2609cu);  /* 00a2609c IDIV ECX */
    s3_instruction(c, 0x00a2609eu, 2u, 0xa6aull, 0x0ull);
    {   /* 00a2609e PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a260a0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a260a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a260a1u, 2u, 0x646aull, 0x0ull);
    {   /* 00a260a1 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a260a3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a260a3 CDQ */
    s3_instruction(c, 0x00a260a4u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0xa260a4u);  /* 00a260a4 IDIV ECX */
    s3_instruction(c, 0x00a260a6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a260a6 MOV EAX,EDI */
    s3_instruction(c, 0x00a260a8u, 5u, 0x186a0bfull, 0x0ull);
    c->r[7] = 0x186a0u;  /* 00a260a8 MOV EDI,0x186a0 */
    s3_instruction(c, 0x00a260adu, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00a260ad MOV ECX,EDX */
    s3_instruction(c, 0x00a260afu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a260af CDQ */
    s3_instruction(c, 0x00a260b0u, 3u, 0x1ec96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x1eu);  /* 00a260b0 IMUL ECX,ECX,0x1e */
    s3_instruction(c, 0x00a260b3u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0xa260b3u);  /* 00a260b3 IDIV EDI */
    s3_instruction(c, 0x00a260b5u, 1u, 0x5full, 0x0ull);
    {   /* 00a260b5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a260b6u, 1u, 0x57ull, 0x0ull);
    {   /* 00a260b6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a260b7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a260b7 CDQ */
    s3_instruction(c, 0x00a260b8u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0xa260b8u);  /* 00a260b8 IDIV EDI */
    s3_instruction(c, 0x00a260bau, 2u, 0xca03ull, 0x0ull);
    {   /* 00a260ba ADD ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    s3_instruction(c, 0x00a260bcu, 7u, 0xfffffb948d8c8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + c->r[1] * 4u + 0xfffffb94u));  /* 00a260bc MOV ECX,dword ptr [EBP + ECX*0x4 + -0x46c] */
    s3_instruction(c, 0x00a260c3u, 3u, 0xec558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 00a260c3 MOV EDX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a260c6u, 3u, 0x5c4e89ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[1]));  /* 00a260c6 MOV dword ptr [ESI + 0x5c],ECX */
    s3_instruction(c, 0x00a260c9u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00a260c9 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00a260cbu, 4u, 0x4d0748bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[2] * 8u + 0x4u));  /* 00a260cb MOV ESI,dword ptr [EAX + EDX*0x8 + 0x4] */
    s3_instruction(c, 0x00a260cfu, 1u, 0x58ull, 0x0ull);
    {   /* 00a260cf POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a260d0u, 2u, 0xc12bull, 0x0ull);
    {   /* 00a260d0 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00a260d2u, 4u, 0x2046af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[6] + 0x20u)));  /* 00a260d2 IMUL EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00a260d6u, 1u, 0x57ull, 0x0ull);
    {   /* 00a260d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a260d7u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a260d7 CDQ */
    s3_instruction(c, 0x00a260d8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a260d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a260d9u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0xa260d9u);  /* 00a260d9 IDIV ECX */
    s3_instruction(c, 0x00a260dbu, 3u, 0x204689ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 00a260db MOV dword ptr [ESI + 0x20],EAX */
L_00a260de: ;
    s3_instruction(c, 0x00a260deu, 3u, 0xec45ffull, 0x0ull);
    {   /* 00a260de INC dword ptr [EBP + -0x14] */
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
    s3_instruction(c, 0x00a260e1u, 2u, 0x8eebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a26071;  /* 00a260e1 JMP 0xa26071 */
L_00a260e3: ;
    s3_instruction(c, 0x00a260e3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a260e3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a260e7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a260e7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a260eau, 5u, 0xffa31156e8ull, 0x0ull);
    {   /* 00a260ea CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0xa260efu);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x00a260efu);
    s3_instruction(c, 0x00a260efu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a260ef OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a260f3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a260f3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a260f6u, 5u, 0xffa4ece1e8ull, 0x0ull);
    {   /* 00a260f6 CALL 0x474ddc */
        c->r[4] -= 4; wr32(c->r[4], 0xa260fbu);
        CALL_FN(00474ddc);
    }
    s3_verify_return(c, 0x00a260fbu);
    s3_instruction(c, 0x00a260fbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a260fb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a260feu, 1u, 0x5full, 0x0ull);
    {   /* 00a260fe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a260ffu, 1u, 0x5eull, 0x0ull);
    {   /* 00a260ff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a26100u, 1u, 0x5bull, 0x0ull);
    {   /* 00a26100 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a26101u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a26101 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a26108u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a26108 LEAVE */
    s3_instruction(c, 0x00a26109u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a26109 RET 0x4 */
}
void fn_00a2610c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2610cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a2610c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2610du, 1u, 0x57ull, 0x0ull);
    {   /* 00a2610d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2610eu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00a2610e MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a26112u, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 00a26112 MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a26115u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a26115 MOV ESI,ECX */
    s3_instruction(c, 0x00a26117u, 3u, 0x104f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x10u);  /* 00a26117 LEA ECX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00a2611au, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00a2611a MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00a2611du, 5u, 0xffa0261be8ull, 0x0ull);
    {   /* 00a2611d CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0xa26122u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x00a26122u);
    s3_instruction(c, 0x00a26122u, 1u, 0x50ull, 0x0ull);
    {   /* 00a26122 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26123u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00a26123 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00a26126u, 5u, 0xffa026c7e8ull, 0x0ull);
    {   /* 00a26126 CALL 0x4287f2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2612bu);
        recomp_call(c, 0x4287f2u);
    }
    s3_verify_return(c, 0x00a2612bu);
    s3_instruction(c, 0x00a2612bu, 3u, 0x1c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x1cu));  /* 00a2612b MOV EAX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x00a2612eu, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 00a2612e MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x00a26131u, 3u, 0x20478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x20u));  /* 00a26131 MOV EAX,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x00a26134u, 3u, 0x204689ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 00a26134 MOV dword ptr [ESI + 0x20],EAX */
    s3_instruction(c, 0x00a26137u, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 00a26137 MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x00a2613au, 3u, 0x244689ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 00a2613a MOV dword ptr [ESI + 0x24],EAX */
    s3_instruction(c, 0x00a2613du, 3u, 0x28478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x28u));  /* 00a2613d MOV EAX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x00a26140u, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 00a26140 MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x00a26143u, 3u, 0x2c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 00a26143 MOV EAX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x00a26146u, 3u, 0x2c4689ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 00a26146 MOV dword ptr [ESI + 0x2c],EAX */
    s3_instruction(c, 0x00a26149u, 3u, 0x30478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x30u));  /* 00a26149 MOV EAX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x00a2614cu, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 00a2614c MOV dword ptr [ESI + 0x30],EAX */
    s3_instruction(c, 0x00a2614fu, 3u, 0x34478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x34u));  /* 00a2614f MOV EAX,dword ptr [EDI + 0x34] */
    s3_instruction(c, 0x00a26152u, 3u, 0x344689ull, 0x0ull);
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 00a26152 MOV dword ptr [ESI + 0x34],EAX */
    s3_instruction(c, 0x00a26155u, 3u, 0x38478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x38u));  /* 00a26155 MOV EAX,dword ptr [EDI + 0x38] */
    s3_instruction(c, 0x00a26158u, 3u, 0x384689ull, 0x0ull);
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 00a26158 MOV dword ptr [ESI + 0x38],EAX */
    s3_instruction(c, 0x00a2615bu, 3u, 0x3c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x3cu));  /* 00a2615b MOV EAX,dword ptr [EDI + 0x3c] */
    s3_instruction(c, 0x00a2615eu, 3u, 0x3c4689ull, 0x0ull);
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[0]));  /* 00a2615e MOV dword ptr [ESI + 0x3c],EAX */
    s3_instruction(c, 0x00a26161u, 3u, 0x40478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x40u));  /* 00a26161 MOV EAX,dword ptr [EDI + 0x40] */
    s3_instruction(c, 0x00a26164u, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 00a26164 MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x00a26167u, 3u, 0x44478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x44u));  /* 00a26167 MOV EAX,dword ptr [EDI + 0x44] */
    s3_instruction(c, 0x00a2616au, 3u, 0x444689ull, 0x0ull);
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 00a2616a MOV dword ptr [ESI + 0x44],EAX */
    s3_instruction(c, 0x00a2616du, 3u, 0x48478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x48u));  /* 00a2616d MOV EAX,dword ptr [EDI + 0x48] */
    s3_instruction(c, 0x00a26170u, 3u, 0x484689ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 00a26170 MOV dword ptr [ESI + 0x48],EAX */
    s3_instruction(c, 0x00a26173u, 3u, 0x4c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4cu));  /* 00a26173 MOV EAX,dword ptr [EDI + 0x4c] */
    s3_instruction(c, 0x00a26176u, 3u, 0x4c4689ull, 0x0ull);
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[0]));  /* 00a26176 MOV dword ptr [ESI + 0x4c],EAX */
    s3_instruction(c, 0x00a26179u, 3u, 0x50478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x50u));  /* 00a26179 MOV EAX,dword ptr [EDI + 0x50] */
    s3_instruction(c, 0x00a2617cu, 3u, 0x504689ull, 0x0ull);
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 00a2617c MOV dword ptr [ESI + 0x50],EAX */
    s3_instruction(c, 0x00a2617fu, 3u, 0x54478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x54u));  /* 00a2617f MOV EAX,dword ptr [EDI + 0x54] */
    s3_instruction(c, 0x00a26182u, 3u, 0x544689ull, 0x0ull);
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 00a26182 MOV dword ptr [ESI + 0x54],EAX */
    s3_instruction(c, 0x00a26185u, 3u, 0x58478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x58u));  /* 00a26185 MOV EAX,dword ptr [EDI + 0x58] */
    s3_instruction(c, 0x00a26188u, 3u, 0x584689ull, 0x0ull);
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 00a26188 MOV dword ptr [ESI + 0x58],EAX */
    s3_instruction(c, 0x00a2618bu, 3u, 0x5c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x5cu));  /* 00a2618b MOV EAX,dword ptr [EDI + 0x5c] */
    s3_instruction(c, 0x00a2618eu, 3u, 0x5c4689ull, 0x0ull);
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 00a2618e MOV dword ptr [ESI + 0x5c],EAX */
    s3_instruction(c, 0x00a26191u, 3u, 0x60478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x60u);  /* 00a26191 LEA EAX,dword ptr [EDI + 0x60] */
    s3_instruction(c, 0x00a26194u, 1u, 0x50ull, 0x0ull);
    {   /* 00a26194 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26195u, 3u, 0x604e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x60u);  /* 00a26195 LEA ECX,dword ptr [ESI + 0x60] */
    s3_instruction(c, 0x00a26198u, 5u, 0xffcf3e03e8ull, 0x0ull);
    {   /* 00a26198 CALL 0x719fa0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2619du);
        recomp_call(c, 0x719fa0u);
    }
    s3_verify_return(c, 0x00a2619du);
    s3_instruction(c, 0x00a2619du, 3u, 0x64478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x64u);  /* 00a2619d LEA EAX,dword ptr [EDI + 0x64] */
    s3_instruction(c, 0x00a261a0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a261a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a261a1u, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 00a261a1 LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x00a261a4u, 5u, 0xffcf3df7e8ull, 0x0ull);
    {   /* 00a261a4 CALL 0x719fa0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa261a9u);
        recomp_call(c, 0x719fa0u);
    }
    s3_verify_return(c, 0x00a261a9u);
    s3_instruction(c, 0x00a261a9u, 3u, 0x68478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x68u));  /* 00a261a9 MOV EAX,dword ptr [EDI + 0x68] */
    s3_instruction(c, 0x00a261acu, 3u, 0x684689ull, 0x0ull);
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 00a261ac MOV dword ptr [ESI + 0x68],EAX */
    s3_instruction(c, 0x00a261afu, 3u, 0x6c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x6cu));  /* 00a261af MOV EAX,dword ptr [EDI + 0x6c] */
    s3_instruction(c, 0x00a261b2u, 3u, 0x6c4689ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 00a261b2 MOV dword ptr [ESI + 0x6c],EAX */
    s3_instruction(c, 0x00a261b5u, 1u, 0x5full, 0x0ull);
    {   /* 00a261b5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a261b6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a261b6 MOV EAX,ESI */
    s3_instruction(c, 0x00a261b8u, 1u, 0x5eull, 0x0ull);
    {   /* 00a261b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a261b9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a261b9 RET 0x4 */
}
void fn_00a26b09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a26b09u, 5u, 0xaecc24b8ull, 0x0ull);
    c->r[0] = 0xaecc24u;  /* 00a26b09 MOV EAX,0xaecc24 */
    s3_instruction(c, 0x00a26b0eu, 5u, 0x3a085e8ull, 0x0ull);
    {   /* 00a26b0e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26b13u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a26b13u);
    s3_instruction(c, 0x00a26b13u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00a26b13 SUB ESP,0x14 */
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
    s3_instruction(c, 0x00a26b16u, 1u, 0x53ull, 0x0ull);
    {   /* 00a26b16 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26b17u, 1u, 0x56ull, 0x0ull);
    {   /* 00a26b17 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26b18u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00a26b18 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a26b1bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a26b1b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26b1cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a26b1c MOV EDI,ECX */
    s3_instruction(c, 0x00a26b1eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26b1e MOV ECX,ESI */
    s3_instruction(c, 0x00a26b20u, 5u, 0xff9dfacee8ull, 0x0ull);
    {   /* 00a26b20 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26b25u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00a26b25u);
    s3_instruction(c, 0x00a26b25u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00a26b25 MOVZX EAX,AL */
    s3_instruction(c, 0x00a26b28u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a26b28 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26b2au, 2u, 0xc32bull, 0x0ull);
    {   /* 00a26b2a SUB EAX,EBX */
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
    s3_instruction(c, 0x00a26b2cu, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a26b61; }  /* 00a26b2c JE 0xa26b61 */
    s3_instruction(c, 0x00a26b2eu, 1u, 0x48ull, 0x0ull);
    {   /* 00a26b2e DEC EAX */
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
    s3_instruction(c, 0x00a26b2fu, 6u, 0x120850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a26c55; }  /* 00a26b2f JNE 0xa26c55 */
    s3_instruction(c, 0x00a26b35u, 6u, 0xbf0e000d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0e00u);  /* 00a26b35 MOV ECX,dword ptr [0xbf0e00] */
    s3_instruction(c, 0x00a26b3bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a26b3b CMP ECX,EBX */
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
    s3_instruction(c, 0x00a26b3du, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a26b56; }  /* 00a26b3d JE 0xa26b56 */
    s3_instruction(c, 0x00a26b3fu, 5u, 0xfffb956be8ull, 0x0ull);
    {   /* 00a26b3f CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa26b44u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a26b44u);
    s3_instruction(c, 0x00a26b44u, 5u, 0xbf0e00a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0e00u);  /* 00a26b44 MOV EAX,dword ptr [0xbf0e00] */
    s3_instruction(c, 0x00a26b49u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a26b49 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a26b4bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a26b56; }  /* 00a26b4b JE 0xa26b56 */
    s3_instruction(c, 0x00a26b4du, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a26b4d LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a26b50u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00a26b50 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00a26b52u, 2u, 0x16aull, 0x0ull);
    {   /* 00a26b52 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26b54u, 2u, 0x10ffull, 0x0ull);
    {   /* 00a26b54 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0xa26b56u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a26b56u);
L_00a26b56: ;
    s3_instruction(c, 0x00a26b56u, 6u, 0x37009f89ull, 0x0ull);
    wr32((c->r[7] + 0x3700u), (uint32_t)(c->r[3]));  /* 00a26b56 MOV dword ptr [EDI + 0x3700],EBX */
    s3_instruction(c, 0x00a26b5cu, 5u, 0xf4e9ull, 0x0ull);
    goto L_00a26c55;  /* 00a26b5c JMP 0xa26c55 */
L_00a26b61: ;
    s3_instruction(c, 0x00a26b61u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a26b61 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a26b64u, 1u, 0x50ull, 0x0ull);
    {   /* 00a26b64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26b65u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26b65 MOV ECX,ESI */
    s3_instruction(c, 0x00a26b67u, 5u, 0xffa487a0e8ull, 0x0ull);
    {   /* 00a26b67 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0xa26b6cu);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00a26b6cu);
    s3_instruction(c, 0x00a26b6cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a26b6c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a26b6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a26b6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26b70u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26b70 MOV ECX,ESI */
    s3_instruction(c, 0x00a26b72u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a26b72 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a26b75u, 5u, 0xffa48792e8ull, 0x0ull);
    {   /* 00a26b75 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0xa26b7au);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00a26b7au);
    s3_instruction(c, 0x00a26b7au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a26b7a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a26b7du, 1u, 0x50ull, 0x0ull);
    {   /* 00a26b7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26b7eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26b7e MOV ECX,ESI */
    s3_instruction(c, 0x00a26b80u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a26b80 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a26b84u, 5u, 0xffa48783e8ull, 0x0ull);
    {   /* 00a26b84 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0xa26b89u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x00a26b89u);
    s3_instruction(c, 0x00a26b89u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26b89 MOV ECX,ESI */
    s3_instruction(c, 0x00a26b8bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a26b8b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a26b8fu, 5u, 0xff9dfa95e8ull, 0x0ull);
    {   /* 00a26b8f CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26b94u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00a26b94u);
    s3_instruction(c, 0x00a26b94u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26b94 MOV ECX,ESI */
    s3_instruction(c, 0x00a26b96u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00a26b96 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00a26b99u, 5u, 0xff9dfa8be8ull, 0x0ull);
    {   /* 00a26b99 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26b9eu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00a26b9eu);
    s3_instruction(c, 0x00a26b9eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26b9e MOV ECX,ESI */
    s3_instruction(c, 0x00a26ba0u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00a26ba0 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00a26ba3u, 5u, 0xff9dfa81e8ull, 0x0ull);
    {   /* 00a26ba3 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26ba8u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00a26ba8u);
    s3_instruction(c, 0x00a26ba8u, 6u, 0x3e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x3e8u);  /* 00a26ba8 IMUL EAX,EAX,0x3e8 */
    s3_instruction(c, 0x00a26baeu, 6u, 0x3700c781ull, 0x0ull);
    {   /* 00a26bae ADD EDI,0x3700 */
        uint32_t a_ = c->r[7], b_ = 0x3700u;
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
    s3_instruction(c, 0x00a26bb4u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00a26bb4 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x00a26bb6u, 6u, 0xbf0e001d39ull, 0x0ull);
    {   /* 00a26bb6 CMP dword ptr [0xbf0e00],EBX */
        uint32_t ad_ = 0xbf0e00u;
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
    s3_instruction(c, 0x00a26bbcu, 2u, 0x7475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a26c32; }  /* 00a26bbc JNE 0xa26c32 */
    s3_instruction(c, 0x00a26bbeu, 5u, 0x4aaae8ull, 0x0ull);
    {   /* 00a26bbe CALL 0xa2b66d */
        c->r[4] -= 4; wr32(c->r[4], 0xa26bc3u);
        CALL_FN(00a2b66d);
    }
    s3_verify_return(c, 0x00a26bc3u);
    s3_instruction(c, 0x00a26bc3u, 2u, 0x37ffull, 0x0ull);
    {   /* 00a26bc3 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26bc5u, 6u, 0xbf0e00358bull, 0x0ull);
    c->r[6] = rd32(0xbf0e00u);  /* 00a26bc5 MOV ESI,dword ptr [0xbf0e00] */
    s3_instruction(c, 0x00a26bcbu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a26bcb PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26bceu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a26bce LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a26bd1u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a26bd1 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26bd4u, 1u, 0x51ull, 0x0ull);
    {   /* 00a26bd4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26bd5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a26bd5 MOV ECX,ESP */
    s3_instruction(c, 0x00a26bd7u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00a26bd7 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00a26bdau, 1u, 0x50ull, 0x0ull);
    {   /* 00a26bda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26bdbu, 5u, 0xffa01631e8ull, 0x0ull);
    {   /* 00a26bdb CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26be0u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00a26be0u);
    s3_instruction(c, 0x00a26be0u, 1u, 0x51ull, 0x0ull);
    {   /* 00a26be0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26be1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a26be1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a26be4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a26be4 MOV ECX,ESP */
    s3_instruction(c, 0x00a26be6u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00a26be6 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00a26be9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a26be9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26beau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a26bea MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a26beeu, 5u, 0xffa0161ee8ull, 0x0ull);
    {   /* 00a26bee CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26bf3u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00a26bf3u);
    s3_instruction(c, 0x00a26bf3u, 1u, 0x51ull, 0x0ull);
    {   /* 00a26bf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26bf4u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a26bf4 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a26bf7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a26bf7 MOV ECX,ESP */
    s3_instruction(c, 0x00a26bf9u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00a26bf9 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00a26bfcu, 1u, 0x50ull, 0x0ull);
    {   /* 00a26bfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26bfdu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a26bfd MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a26c01u, 5u, 0xffa0160be8ull, 0x0ull);
    {   /* 00a26c01 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26c06u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00a26c06u);
    s3_instruction(c, 0x00a26c06u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26c06 MOV ECX,ESI */
    s3_instruction(c, 0x00a26c08u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a26c08 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a26c0cu, 5u, 0xffdc44bbe8ull, 0x0ull);
    {   /* 00a26c0c CALL 0x7eb0cc */
        c->r[4] -= 4; wr32(c->r[4], 0xa26c11u);
        CALL_FN(007eb0cc);
    }
    s3_verify_return(c, 0x00a26c11u);
    s3_instruction(c, 0x00a26c11u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00a26c11 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00a26c17u, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 00a26c17 LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a26c1au, 2u, 0xdef7ull, 0x0ull);
    {   /* 00a26c1a NEG ESI */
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
    s3_instruction(c, 0x00a26c1cu, 2u, 0xf61bull, 0x0ull);
    {   /* 00a26c1c SBB ESI,ESI */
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
    s3_instruction(c, 0x00a26c1eu, 2u, 0xf023ull, 0x0ull);
    {   /* 00a26c1e AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26c20u, 1u, 0x56ull, 0x0ull);
    {   /* 00a26c20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26c21u, 5u, 0xfffbc7d6e8ull, 0x0ull);
    {   /* 00a26c21 CALL 0x9e33fc */
        c->r[4] -= 4; wr32(c->r[4], 0xa26c26u);
        recomp_call(c, 0x9e33fcu);
    }
    s3_verify_return(c, 0x00a26c26u);
    s3_instruction(c, 0x00a26c26u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00a26c26 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00a26c2cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a26c2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26c2du, 5u, 0xfffbc632e8ull, 0x0ull);
    {   /* 00a26c2d CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26c32u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x00a26c32u);
L_00a26c32: ;
    s3_instruction(c, 0x00a26c32u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a26c32 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a26c35u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a26c35 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a26c39u, 5u, 0xff9df6a1e8ull, 0x0ull);
    {   /* 00a26c39 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa26c3eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a26c3eu);
    s3_instruction(c, 0x00a26c3eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a26c3e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a26c41u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a26c41 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a26c44u, 5u, 0xff9df696e8ull, 0x0ull);
    {   /* 00a26c44 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa26c49u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a26c49u);
    s3_instruction(c, 0x00a26c49u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a26c49 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26c4du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a26c4d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a26c50u, 5u, 0xff9df68ae8ull, 0x0ull);
    {   /* 00a26c50 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa26c55u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a26c55u);
L_00a26c55: ;
    s3_instruction(c, 0x00a26c55u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a26c55 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a26c58u, 1u, 0x5full, 0x0ull);
    {   /* 00a26c58 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a26c59u, 1u, 0x5eull, 0x0ull);
    {   /* 00a26c59 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a26c5au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a26c5a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a26c61u, 1u, 0x5bull, 0x0ull);
    {   /* 00a26c61 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a26c62u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a26c62 LEAVE */
    s3_instruction(c, 0x00a26c63u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a26c63 RET 0x4 */
}
void fn_00a26c66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a26c66u, 1u, 0x55ull, 0x0ull);
    {   /* 00a26c66 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26c67u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a26c67 MOV EBP,ESP */
    s3_instruction(c, 0x00a26c69u, 1u, 0x51ull, 0x0ull);
    {   /* 00a26c69 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26c6au, 1u, 0x51ull, 0x0ull);
    {   /* 00a26c6a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26c6bu, 1u, 0x53ull, 0x0ull);
    {   /* 00a26c6b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26c6cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a26c6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26c6du, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00a26c6d MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a26c70u, 1u, 0x57ull, 0x0ull);
    {   /* 00a26c70 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26c71u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a26c71 MOV EDI,ECX */
    s3_instruction(c, 0x00a26c73u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26c73 MOV ECX,ESI */
    s3_instruction(c, 0x00a26c75u, 5u, 0xff9df979e8ull, 0x0ull);
    {   /* 00a26c75 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26c7au);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00a26c7au);
    s3_instruction(c, 0x00a26c7au, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00a26c7a MOVZX EAX,AL */
    s3_instruction(c, 0x00a26c7du, 3u, 0xe883ull, 0x0ull);
    {   /* 00a26c7d SUB EAX,0x0 */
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
    s3_instruction(c, 0x00a26c80u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a26cb9; }  /* 00a26c80 JE 0xa26cb9 */
    s3_instruction(c, 0x00a26c82u, 1u, 0x48ull, 0x0ull);
    {   /* 00a26c82 DEC EAX */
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
    s3_instruction(c, 0x00a26c83u, 6u, 0xb4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a26d3d; }  /* 00a26c83 JNE 0xa26d3d */
    s3_instruction(c, 0x00a26c89u, 6u, 0xbf0e040d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0e04u);  /* 00a26c89 MOV ECX,dword ptr [0xbf0e04] */
    s3_instruction(c, 0x00a26c8fu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a26c8f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26c91u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a26cad; }  /* 00a26c91 JE 0xa26cad */
    s3_instruction(c, 0x00a26c93u, 5u, 0xfffb9417e8ull, 0x0ull);
    {   /* 00a26c93 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0xa26c98u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00a26c98u);
    s3_instruction(c, 0x00a26c98u, 5u, 0xbf0e04a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0e04u);  /* 00a26c98 MOV EAX,dword ptr [0xbf0e04] */
    s3_instruction(c, 0x00a26c9du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a26c9d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26c9fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a26cad; }  /* 00a26c9f JE 0xa26cad */
    s3_instruction(c, 0x00a26ca1u, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 00a26ca1 MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a26ca4u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a26ca4 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a26ca7u, 2u, 0x16aull, 0x0ull);
    {   /* 00a26ca7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26ca9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a26ca9 MOV ECX,EAX */
    s3_instruction(c, 0x00a26cabu, 2u, 0x12ffull, 0x0ull);
    {   /* 00a26cab CALL dword ptr [EDX] */
        uint32_t t_ = rd32(c->r[2]);
        c->r[4] -= 4; wr32(c->r[4], 0xa26cadu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a26cadu);
L_00a26cad: ;
    s3_instruction(c, 0x00a26cadu, 7u, 0x3700a783ull, 0x0ull);
    {   /* 00a26cad AND dword ptr [EDI + 0x3700],0x0 */
        uint32_t ad_ = (c->r[7] + 0x3700u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26cb4u, 5u, 0x84e9ull, 0x0ull);
    goto L_00a26d3d;  /* 00a26cb4 JMP 0xa26d3d */
L_00a26cb9: ;
    s3_instruction(c, 0x00a26cb9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26cb9 MOV ECX,ESI */
    s3_instruction(c, 0x00a26cbbu, 5u, 0xff9df969e8ull, 0x0ull);
    {   /* 00a26cbb CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26cc0u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00a26cc0u);
    s3_instruction(c, 0x00a26cc0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26cc0 MOV ECX,ESI */
    s3_instruction(c, 0x00a26cc2u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00a26cc2 MOV EBX,EAX */
    s3_instruction(c, 0x00a26cc4u, 5u, 0xff9df960e8ull, 0x0ull);
    {   /* 00a26cc4 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26cc9u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00a26cc9u);
    s3_instruction(c, 0x00a26cc9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26cc9 MOV ECX,ESI */
    s3_instruction(c, 0x00a26ccbu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00a26ccb MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00a26cceu, 5u, 0xff9df956e8ull, 0x0ull);
    {   /* 00a26cce CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26cd3u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00a26cd3u);
    s3_instruction(c, 0x00a26cd3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26cd3 MOV ECX,ESI */
    s3_instruction(c, 0x00a26cd5u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00a26cd5 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00a26cd8u, 5u, 0xff9df94ce8ull, 0x0ull);
    {   /* 00a26cd8 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26cddu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00a26cddu);
    s3_instruction(c, 0x00a26cddu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26cdd MOV ECX,ESI */
    s3_instruction(c, 0x00a26cdfu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00a26cdf MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00a26ce2u, 6u, 0x3700c781ull, 0x0ull);
    {   /* 00a26ce2 ADD EDI,0x3700 */
        uint32_t a_ = c->r[7], b_ = 0x3700u;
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
    s3_instruction(c, 0x00a26ce8u, 5u, 0xff9df93ce8ull, 0x0ull);
    {   /* 00a26ce8 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26cedu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00a26cedu);
    s3_instruction(c, 0x00a26cedu, 6u, 0x3e8c069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x3e8u);  /* 00a26ced IMUL EAX,EAX,0x3e8 */
    s3_instruction(c, 0x00a26cf3u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00a26cf3 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x00a26cf5u, 7u, 0xbf0e043d83ull, 0x0ull);
    {   /* 00a26cf5 CMP dword ptr [0xbf0e04],0x0 */
        uint32_t ad_ = 0xbf0e04u;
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
    s3_instruction(c, 0x00a26cfcu, 2u, 0x3f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a26d3d; }  /* 00a26cfc JNE 0xa26d3d */
    s3_instruction(c, 0x00a26cfeu, 5u, 0x49afe8ull, 0x0ull);
    {   /* 00a26cfe CALL 0xa2b6b2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26d03u);
        CALL_FN(00a2b6b2);
    }
    s3_verify_return(c, 0x00a26d03u);
    s3_instruction(c, 0x00a26d03u, 2u, 0x37ffull, 0x0ull);
    {   /* 00a26d03 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26d05u, 6u, 0xbf0e04358bull, 0x0ull);
    c->r[6] = rd32(0xbf0e04u);  /* 00a26d05 MOV ESI,dword ptr [0xbf0e04] */
    s3_instruction(c, 0x00a26d0bu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a26d0b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26d0eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a26d0e MOV ECX,ESI */
    s3_instruction(c, 0x00a26d10u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00a26d10 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26d13u, 3u, 0xf875ffull, 0x0ull);
    {   /* 00a26d13 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26d16u, 1u, 0x53ull, 0x0ull);
    {   /* 00a26d16 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26d17u, 5u, 0xffdc5879e8ull, 0x0ull);
    {   /* 00a26d17 CALL 0x7ec595 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26d1cu);
        CALL_FN(007ec595);
    }
    s3_verify_return(c, 0x00a26d1cu);
    s3_instruction(c, 0x00a26d1cu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00a26d1c MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00a26d22u, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 00a26d22 LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a26d25u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00a26d25 NEG ESI */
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
    s3_instruction(c, 0x00a26d27u, 2u, 0xf61bull, 0x0ull);
    {   /* 00a26d27 SBB ESI,ESI */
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
    s3_instruction(c, 0x00a26d29u, 2u, 0xf023ull, 0x0ull);
    {   /* 00a26d29 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26d2bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a26d2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26d2cu, 5u, 0xfffbc6cbe8ull, 0x0ull);
    {   /* 00a26d2c CALL 0x9e33fc */
        c->r[4] -= 4; wr32(c->r[4], 0xa26d31u);
        recomp_call(c, 0x9e33fcu);
    }
    s3_verify_return(c, 0x00a26d31u);
    s3_instruction(c, 0x00a26d31u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00a26d31 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x00a26d37u, 1u, 0x56ull, 0x0ull);
    {   /* 00a26d37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26d38u, 5u, 0xfffbc527e8ull, 0x0ull);
    {   /* 00a26d38 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26d3du);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x00a26d3du);
L_00a26d3d: ;
    s3_instruction(c, 0x00a26d3du, 1u, 0x5full, 0x0ull);
    {   /* 00a26d3d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a26d3eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a26d3e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a26d3fu, 1u, 0x5bull, 0x0ull);
    {   /* 00a26d3f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a26d40u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a26d40 LEAVE */
    s3_instruction(c, 0x00a26d41u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a26d41 RET 0x4 */
}
void fn_00a26ea7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a26ea7u, 5u, 0xaecc8cb8ull, 0x0ull);
    c->r[0] = 0xaecc8cu;  /* 00a26ea7 MOV EAX,0xaecc8c */
    s3_instruction(c, 0x00a26eacu, 5u, 0x39ce7e8ull, 0x0ull);
    {   /* 00a26eac CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26eb1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a26eb1u);
    s3_instruction(c, 0x00a26eb1u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00a26eb1 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x00a26eb4u, 1u, 0x53ull, 0x0ull);
    {   /* 00a26eb4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26eb5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a26eb5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26eb6u, 1u, 0x57ull, 0x0ull);
    {   /* 00a26eb6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26eb7u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a26eb7 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a26ebau, 1u, 0x50ull, 0x0ull);
    {   /* 00a26eba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26ebbu, 5u, 0xff9fee4be8ull, 0x0ull);
    {   /* 00a26ebb CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa26ec0u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a26ec0u);
    s3_instruction(c, 0x00a26ec0u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a26ec0 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a26ec3u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00a26ec3 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a26ec6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a26ec6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a26ec9u, 1u, 0x51ull, 0x0ull);
    {   /* 00a26ec9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26ecau, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a26eca XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26eccu, 6u, 0x5ff888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x5ffu);  /* 00a26ecc LEA ECX,dword ptr [EAX + 0x5ff] */
    s3_instruction(c, 0x00a26ed2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a26ed2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a26ed5u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a26ed5 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a26ed8u, 5u, 0xffad9fc8e8ull, 0x0ull);
    {   /* 00a26ed8 CALL 0x500ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26eddu);
        recomp_call(c, 0x500ea5u);
    }
    s3_verify_return(c, 0x00a26eddu);
    s3_instruction(c, 0x00a26eddu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a26edd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26edfu, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a26f12; }  /* 00a26edf JE 0xa26f12 */
    s3_instruction(c, 0x00a26ee1u, 1u, 0x53ull, 0x0ull);
    {   /* 00a26ee1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26ee2u, 1u, 0x53ull, 0x0ull);
    {   /* 00a26ee2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26ee3u, 1u, 0x53ull, 0x0ull);
    {   /* 00a26ee3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26ee4u, 1u, 0x53ull, 0x0ull);
    {   /* 00a26ee4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26ee5u, 1u, 0x51ull, 0x0ull);
    {   /* 00a26ee5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26ee6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a26ee6 MOV EAX,ESP */
    s3_instruction(c, 0x00a26ee8u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a26ee8 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a26eebu, 5u, 0xcba68ull, 0x0ull);
    {   /* 00a26eeb PUSH 0xcba */
        uint32_t v_ = 0xcbau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26ef0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a26ef0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26ef1u, 5u, 0xffd7790fe8ull, 0x0ull);
    {   /* 00a26ef1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26ef6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a26ef6u);
    s3_instruction(c, 0x00a26ef6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a26ef6 MOV ECX,EAX */
    s3_instruction(c, 0x00a26ef8u, 5u, 0xff9df558e8ull, 0x0ull);
    {   /* 00a26ef8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26efdu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a26efdu);
    s3_instruction(c, 0x00a26efdu, 5u, 0xfff6bcfbe8ull, 0x0ull);
    {   /* 00a26efd CALL 0x992bfd */
        c->r[4] -= 4; wr32(c->r[4], 0xa26f02u);
        recomp_call(c, 0x992bfdu);
    }
    s3_verify_return(c, 0x00a26f02u);
    s3_instruction(c, 0x00a26f02u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a26f02 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a26f05u, 3u, 0x6f883ull, 0x0ull);
    {   /* 00a26f05 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26f08u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00a26f08 SETNE AL */
    s3_instruction(c, 0x00a26f0bu, 2u, 0xc33aull, 0x0ull);
    {   /* 00a26f0b CMP AL,BL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26f0du, 3u, 0xb5d88ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((uint8_t)c->r[3]));  /* 00a26f0d MOV byte ptr [EBP + 0xb],BL */
    s3_instruction(c, 0x00a26f10u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a26f16; }  /* 00a26f10 JE 0xa26f16 */
L_00a26f12: ;
    s3_instruction(c, 0x00a26f12u, 4u, 0x10b45c6ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)(0x1u));  /* 00a26f12 MOV byte ptr [EBP + 0xb],0x1 */
L_00a26f16: ;
    s3_instruction(c, 0x00a26f16u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a26f16 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26f1au, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00a26f1a CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x00a26f1du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a26f2b; }  /* 00a26f1d JE 0xa26f2b */
    s3_instruction(c, 0x00a26f1fu, 1u, 0x53ull, 0x0ull);
    {   /* 00a26f1f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26f20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a26f20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a26f23u, 5u, 0xffa01d1ce8ull, 0x0ull);
    {   /* 00a26f23 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26f28u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00a26f28u);
    s3_instruction(c, 0x00a26f28u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a26f28 MOV dword ptr [EBP + -0x14],EBX */
L_00a26f2b: ;
    s3_instruction(c, 0x00a26f2bu, 3u, 0xb5d38ull, 0x0ull);
    {   /* 00a26f2b CMP byte ptr [EBP + 0xb],BL */
        uint32_t ad_ = (c->r[5] + 0xbu);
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
    s3_instruction(c, 0x00a26f2eu, 2u, 0x6975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a26f99; }  /* 00a26f2e JNE 0xa26f99 */
    s3_instruction(c, 0x00a26f30u, 6u, 0xbf0ff40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0ff4u);  /* 00a26f30 MOV ECX,dword ptr [0xbf0ff4] */
    s3_instruction(c, 0x00a26f36u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a26f36 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a26f38: ;
    s3_instruction(c, 0x00a26f38u, 6u, 0x5b0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5b0u));  /* 00a26f38 MOV EAX,dword ptr [ECX + 0x5b0] */
    s3_instruction(c, 0x00a26f3eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a26f3e CMP EAX,EBX */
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
    s3_instruction(c, 0x00a26f40u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a26f5a; }  /* 00a26f40 JE 0xa26f5a */
    s3_instruction(c, 0x00a26f42u, 3u, 0xfc503bull, 0x0ull);
    {   /* 00a26f42 CMP EDX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26f45u, 2u, 0x1373ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a26f5a; }  /* 00a26f45 JAE 0xa26f5a */
    s3_instruction(c, 0x00a26f47u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a26f47 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26f49u, 3u, 0xfe8b66ull, 0x0ull);
    c->r[7] = (c->r[7] & 0xffff0000u) | (((uint16_t)c->r[6]) & 0xffffu);  /* 00a26f49 MOV DI,SI */
    s3_instruction(c, 0x00a26f4cu, 3u, 0x903c39ull, 0x0ull);
    {   /* 00a26f4c CMP dword ptr [EAX + EDX*0x4],EDI */
        uint32_t ad_ = (c->r[0] + c->r[2] * 4u);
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
    s3_instruction(c, 0x00a26f4fu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a26f54; }  /* 00a26f4f JE 0xa26f54 */
    s3_instruction(c, 0x00a26f51u, 1u, 0x42ull, 0x0ull);
    {   /* 00a26f51 INC EDX */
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
    s3_instruction(c, 0x00a26f52u, 2u, 0xe4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a26f38;  /* 00a26f52 JMP 0xa26f38 */
L_00a26f54: ;
    s3_instruction(c, 0x00a26f54u, 1u, 0x56ull, 0x0ull);
    {   /* 00a26f54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26f55u, 5u, 0xffe5ee97e8ull, 0x0ull);
    {   /* 00a26f55 CALL 0x885df1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26f5au);
        recomp_call(c, 0x885df1u);
    }
    s3_verify_return(c, 0x00a26f5au);
L_00a26f5a: ;
    s3_instruction(c, 0x00a26f5au, 2u, 0x6b6aull, 0x0ull);
    {   /* 00a26f5a PUSH 0x6b */
        uint32_t v_ = 0x6bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26f5cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a26f5c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a26f5fu, 5u, 0xffcc5a6ae8ull, 0x0ull);
    {   /* 00a26f5f CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa26f64u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a26f64u);
    s3_instruction(c, 0x00a26f64u, 2u, 0x36aull, 0x0ull);
    {   /* 00a26f64 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26f66u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a26f66 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a26f69u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a26f69 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a26f70u, 5u, 0xff9df5d4e8ull, 0x0ull);
    {   /* 00a26f70 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26f75u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a26f75u);
    s3_instruction(c, 0x00a26f75u, 1u, 0x56ull, 0x0ull);
    {   /* 00a26f75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26f76u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a26f76 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a26f79u, 5u, 0xffa00ff6e8ull, 0x0ull);
    {   /* 00a26f79 CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26f7eu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x00a26f7eu);
    s3_instruction(c, 0x00a26f7eu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a26f7e MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a26f84u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a26f84 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a26f87u, 1u, 0x50ull, 0x0ull);
    {   /* 00a26f87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26f88u, 5u, 0xffa6f3eee8ull, 0x0ull);
    {   /* 00a26f88 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa26f8du);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a26f8du);
    s3_instruction(c, 0x00a26f8du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a26f8d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26f91u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a26f91 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a26f94u, 5u, 0xffa01d58e8ull, 0x0ull);
    {   /* 00a26f94 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26f99u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a26f99u);
L_00a26f99: ;
    s3_instruction(c, 0x00a26f99u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a26f99 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a26f9cu, 1u, 0x5full, 0x0ull);
    {   /* 00a26f9c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a26f9du, 1u, 0x5eull, 0x0ull);
    {   /* 00a26f9d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a26f9eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a26f9e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a26fa5u, 1u, 0x5bull, 0x0ull);
    {   /* 00a26fa5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a26fa6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a26fa6 LEAVE */
    s3_instruction(c, 0x00a26fa7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a26fa7 RET 0x4 */
}
static void body_00a2719c(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa27835u: goto L_00a27835;
    case 0xa2784au: goto L_00a2784a;
    default: break;
    }
    s3_instruction(c, 0x00a2719cu, 5u, 0xaecdb0b8ull, 0x0ull);
    c->r[0] = 0xaecdb0u;  /* 00a2719c MOV EAX,0xaecdb0 */
    s3_instruction(c, 0x00a271a1u, 5u, 0x399f2e8ull, 0x0ull);
    {   /* 00a271a1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa271a6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a271a6u);
    s3_instruction(c, 0x00a271a6u, 3u, 0x6cec83ull, 0x0ull);
    {   /* 00a271a6 SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    s3_instruction(c, 0x00a271a9u, 1u, 0x53ull, 0x0ull);
    {   /* 00a271a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a271aau, 1u, 0x56ull, 0x0ull);
    {   /* 00a271aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a271abu, 1u, 0x57ull, 0x0ull);
    {   /* 00a271ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a271acu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a271ac MOV EDI,ECX */
    s3_instruction(c, 0x00a271aeu, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 00a271ae MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x00a271b1u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a271b1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a271b3u, 6u, 0x30c09f39ull, 0x0ull);
    {   /* 00a271b3 CMP dword ptr [EDI + 0x30c0],EBX */
        uint32_t ad_ = (c->r[7] + 0x30c0u);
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
    s3_instruction(c, 0x00a271b9u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a271b9 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a271bcu, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a271cd; }  /* 00a271bc JNE 0xa271cd */
    s3_instruction(c, 0x00a271beu, 1u, 0x53ull, 0x0ull);
    {   /* 00a271be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a271bfu, 1u, 0x53ull, 0x0ull);
    {   /* 00a271bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a271c0u, 1u, 0x53ull, 0x0ull);
    {   /* 00a271c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a271c1u, 1u, 0x53ull, 0x0ull);
    {   /* 00a271c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a271c2u, 1u, 0x51ull, 0x0ull);
    {   /* 00a271c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a271c3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a271c3 MOV EAX,ESP */
    s3_instruction(c, 0x00a271c5u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a271c5 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a271c8u, 5u, 0x5c6e9ull, 0x0ull);
    goto L_00a27793;  /* 00a271c8 JMP 0xa27793 */
L_00a271cd: ;
    s3_instruction(c, 0x00a271cdu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00a271cd LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a271d0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a271d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a271d1u, 6u, 0xbf03b015ffull, 0x0ull);
    {   /* 00a271d1 CALL dword ptr [0xbf03b0] */
        uint32_t t_ = rd32(0xbf03b0u);
        c->r[4] -= 4; wr32(c->r[4], 0xa271d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a271d7u);
    s3_instruction(c, 0x00a271d7u, 6u, 0x30bc878aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + 0x30bcu))) & 0xffu);  /* 00a271d7 MOV AL,byte ptr [EDI + 0x30bc] */
    s3_instruction(c, 0x00a271ddu, 6u, 0x30bd8f8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[7] + 0x30bdu))) & 0xffu);  /* 00a271dd MOV CL,byte ptr [EDI + 0x30bd] */
    s3_instruction(c, 0x00a271e3u, 2u, 0xc13aull, 0x0ull);
    {   /* 00a271e3 CMP AL,CL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a271e5u, 4u, 0x90558b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[5] + 0xffffff90u))) & 0xffffu);  /* 00a271e5 MOV DX,word ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a271e9u, 2u, 0x1273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a271fd; }  /* 00a271e9 JAE 0xa271fd */
    s3_instruction(c, 0x00a271ebu, 4u, 0xf0b60f66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | (((uint32_t)((uint8_t)c->r[0])) & 0xffffu);  /* 00a271eb MOVZX SI,AL */
    s3_instruction(c, 0x00a271efu, 3u, 0xf23b66ull, 0x0ull);
    {   /* 00a271ef CMP SI,DX */
        uint32_t a_ = (uint16_t)c->r[6], b_ = (uint16_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a271f2u, 2u, 0x977ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00a271fd; }  /* 00a271f2 JA 0xa271fd */
    s3_instruction(c, 0x00a271f4u, 4u, 0xf1b60f66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | (((uint32_t)((uint8_t)c->r[1])) & 0xffffu);  /* 00a271f4 MOVZX SI,CL */
    s3_instruction(c, 0x00a271f8u, 3u, 0xd63b66ull, 0x0ull);
    {   /* 00a271f8 CMP DX,SI */
        uint32_t a_ = (uint16_t)c->r[2], b_ = (uint16_t)c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a271fbu, 2u, 0x2672ull, 0x0ull);
    if (c->eflags_cf) { goto L_00a27223; }  /* 00a271fb JB 0xa27223 */
L_00a271fd: ;
    s3_instruction(c, 0x00a271fdu, 2u, 0xc13aull, 0x0ull);
    {   /* 00a271fd CMP AL,CL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a271ffu, 2u, 0x1276ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00a27213; }  /* 00a271ff JBE 0xa27213 */
    s3_instruction(c, 0x00a27201u, 4u, 0xf0b60f66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | (((uint32_t)((uint8_t)c->r[0])) & 0xffffu);  /* 00a27201 MOVZX SI,AL */
    s3_instruction(c, 0x00a27205u, 3u, 0xf23b66ull, 0x0ull);
    {   /* 00a27205 CMP SI,DX */
        uint32_t a_ = (uint16_t)c->r[6], b_ = (uint16_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a27208u, 2u, 0x1976ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00a27223; }  /* 00a27208 JBE 0xa27223 */
    s3_instruction(c, 0x00a2720au, 4u, 0xf1b60f66ull, 0x0ull);
    c->r[6] = (c->r[6] & 0xffff0000u) | (((uint32_t)((uint8_t)c->r[1])) & 0xffffu);  /* 00a2720a MOVZX SI,CL */
    s3_instruction(c, 0x00a2720eu, 3u, 0xd63b66ull, 0x0ull);
    {   /* 00a2720e CMP DX,SI */
        uint32_t a_ = (uint16_t)c->r[2], b_ = (uint16_t)c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a27211u, 2u, 0x1072ull, 0x0ull);
    if (c->eflags_cf) { goto L_00a27223; }  /* 00a27211 JB 0xa27223 */
L_00a27213: ;
    s3_instruction(c, 0x00a27213u, 2u, 0xc33aull, 0x0ull);
    {   /* 00a27213 CMP AL,BL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a27215u, 6u, 0x56a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a27785; }  /* 00a27215 JNE 0xa27785 */
    s3_instruction(c, 0x00a2721bu, 2u, 0xcb3aull, 0x0ull);
    {   /* 00a2721b CMP CL,BL */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2721du, 6u, 0x562850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a27785; }  /* 00a2721d JNE 0xa27785 */
L_00a27223: ;
    s3_instruction(c, 0x00a27223u, 5u, 0x9468ull, 0x0ull);
    {   /* 00a27223 PUSH 0x94 */
        uint32_t v_ = 0x94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27228u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a27228 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a2722du, 5u, 0xff9dbe33e8ull, 0x0ull);
    {   /* 00a2722d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27232u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a27232u);
    TAIL_FN2(00a27232); return;
L_00a27785: ;
    s3_instruction(c, 0x00a27785u, 2u, 0xc13aull, 0x0ull);
    {   /* 00a27785 CMP AL,CL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a27787u, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a277b2; }  /* 00a27787 JNE 0xa277b2 */
    s3_instruction(c, 0x00a27789u, 1u, 0x53ull, 0x0ull);
    {   /* 00a27789 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2778au, 1u, 0x53ull, 0x0ull);
    {   /* 00a2778a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2778bu, 1u, 0x53ull, 0x0ull);
    {   /* 00a2778b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2778cu, 1u, 0x53ull, 0x0ull);
    {   /* 00a2778c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2778du, 1u, 0x51ull, 0x0ull);
    {   /* 00a2778d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2778eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a2778e MOV EAX,ESP */
    s3_instruction(c, 0x00a27790u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a27790 MOV dword ptr [EBP + 0x8],ESP */
L_00a27793: ;
    s3_instruction(c, 0x00a27793u, 5u, 0xd3968ull, 0x0ull);
    {   /* 00a27793 PUSH 0xd39 */
        uint32_t v_ = 0xd39u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27798u, 1u, 0x50ull, 0x0ull);
    {   /* 00a27798 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27799u, 5u, 0xffd77067e8ull, 0x0ull);
    {   /* 00a27799 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2779eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a2779eu);
    s3_instruction(c, 0x00a2779eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a2779e MOV ECX,EAX */
    s3_instruction(c, 0x00a277a0u, 5u, 0xff9decb0e8ull, 0x0ull);
    {   /* 00a277a0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa277a5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a277a5u);
    s3_instruction(c, 0x00a277a5u, 5u, 0xfff6b233e8ull, 0x0ull);
    {   /* 00a277a5 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa277aau);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a277aau);
    s3_instruction(c, 0x00a277aau, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a277aa ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a277adu, 5u, 0x83e9ull, 0x0ull);
    goto L_00a27835;  /* 00a277ad JMP 0xa27835 */
L_00a277b2: ;
    s3_instruction(c, 0x00a277b2u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00a277b2 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00a277b5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a277b5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a277b8u, 5u, 0xd4368ull, 0x0ull);
    {   /* 00a277b8 PUSH 0xd43 */
        uint32_t v_ = 0xd43u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a277bdu, 1u, 0x50ull, 0x0ull);
    {   /* 00a277bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a277beu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a277be MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a277c2u, 5u, 0xffd7703ee8ull, 0x0ull);
    {   /* 00a277c2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa277c7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a277c7u);
    s3_instruction(c, 0x00a277c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a277c7 MOV ECX,EAX */
    s3_instruction(c, 0x00a277c9u, 5u, 0xff9dec87e8ull, 0x0ull);
    {   /* 00a277c9 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa277ceu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a277ceu);
    s3_instruction(c, 0x00a277ceu, 7u, 0x30bd8fb60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[7] + 0x30bdu)));  /* 00a277ce MOVZX ECX,byte ptr [EDI + 0x30bd] */
    s3_instruction(c, 0x00a277d5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a277d5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a277d7u, 1u, 0x51ull, 0x0ull);
    {   /* 00a277d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a277d8u, 7u, 0x30bc8fb60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[7] + 0x30bcu)));  /* 00a277d8 MOVZX ECX,byte ptr [EDI + 0x30bc] */
    s3_instruction(c, 0x00a277dfu, 1u, 0x51ull, 0x0ull);
    {   /* 00a277df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a277e0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a277e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a277e1u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a277e1 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a277e4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a277e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a277e5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a277e5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a277e9u, 5u, 0xffa1e35de8ull, 0x0ull);
    {   /* 00a277e9 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa277eeu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00a277eeu);
    s3_instruction(c, 0x00a277eeu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a277ee MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a277f1u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a277f1 ADD ESP,0x10 */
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
    s3_instruction(c, 0x00a277f4u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a277f4 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a277f6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a277f6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a277fau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a27806; }  /* 00a277fa JE 0xa27806 */
    s3_instruction(c, 0x00a277fcu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a277fc ADD EAX,-0xc */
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
    s3_instruction(c, 0x00a277ffu, 1u, 0x50ull, 0x0ull);
    {   /* 00a277ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27800u, 5u, 0xffa0150ee8ull, 0x0ull);
    {   /* 00a27800 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27805u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a27805u);
    s3_instruction(c, 0x00a27805u, 1u, 0x59ull, 0x0ull);
    {   /* 00a27805 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a27806: ;
    s3_instruction(c, 0x00a27806u, 1u, 0x53ull, 0x0ull);
    {   /* 00a27806 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27807u, 1u, 0x53ull, 0x0ull);
    {   /* 00a27807 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27808u, 1u, 0x53ull, 0x0ull);
    {   /* 00a27808 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27809u, 1u, 0x53ull, 0x0ull);
    {   /* 00a27809 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2780au, 1u, 0x51ull, 0x0ull);
    {   /* 00a2780a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2780bu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a2780b LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a2780eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a2780e MOV ECX,ESP */
    s3_instruction(c, 0x00a27810u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a27810 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a27813u, 1u, 0x50ull, 0x0ull);
    {   /* 00a27813 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27814u, 5u, 0xffa009f8e8ull, 0x0ull);
    {   /* 00a27814 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27819u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00a27819u);
    s3_instruction(c, 0x00a27819u, 5u, 0xfff6b1bfe8ull, 0x0ull);
    {   /* 00a27819 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa2781eu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a2781eu);
    s3_instruction(c, 0x00a2781eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a2781e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a27821u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a27821 ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a27824u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a27824 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a27826u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a27826 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a27829u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a27835; }  /* 00a27829 JE 0xa27835 */
    s3_instruction(c, 0x00a2782bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a2782b ADD EAX,-0xc */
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
    s3_instruction(c, 0x00a2782eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2782e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2782fu, 5u, 0xffa014dfe8ull, 0x0ull);
    {   /* 00a2782f CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27834u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a27834u);
    s3_instruction(c, 0x00a27834u, 1u, 0x59ull, 0x0ull);
    {   /* 00a27834 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a27835: ;
    s3_instruction(c, 0x00a27835u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a27835 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a27838u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a27838 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2783cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a2783c CMP EAX,EBX */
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
    s3_instruction(c, 0x00a2783eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2784a; }  /* 00a2783e JE 0xa2784a */
    s3_instruction(c, 0x00a27840u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a27840 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00a27843u, 1u, 0x50ull, 0x0ull);
    {   /* 00a27843 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27844u, 5u, 0xffa014cae8ull, 0x0ull);
    {   /* 00a27844 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27849u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a27849u);
    s3_instruction(c, 0x00a27849u, 1u, 0x59ull, 0x0ull);
    {   /* 00a27849 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a2784a: ;
    s3_instruction(c, 0x00a2784au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a2784a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a2784du, 1u, 0x5full, 0x0ull);
    {   /* 00a2784d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a2784eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a2784e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2784fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a2784f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a27856u, 1u, 0x5bull, 0x0ull);
    {   /* 00a27856 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a27857u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a27857 LEAVE */
    s3_instruction(c, 0x00a27858u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a27858 RET 0x8 */
}
void fn_00a2719c(X86 *RECOMP_CTX c) { body_00a2719c(c, 0u); }
void fn_00a27835(X86 *RECOMP_CTX c) { body_00a2719c(c, 0xa27835u); }
void fn_00a2784a(X86 *RECOMP_CTX c) { body_00a2719c(c, 0xa2784au); }
void fn_00a27232(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a27232u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00a27232 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00a27235u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a27235 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a27237u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a27237 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a2723bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a27246; }  /* 00a2723b JE 0xa27246 */
    s3_instruction(c, 0x00a2723du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a2723d MOV ECX,EAX */
    s3_instruction(c, 0x00a2723fu, 5u, 0xffdb3a37e8ull, 0x0ull);
    {   /* 00a2723f CALL 0x7dac7b */
        c->r[4] -= 4; wr32(c->r[4], 0xa27244u);
        CALL_FN(007dac7b);
    }
    s3_verify_return(c, 0x00a27244u);
    s3_instruction(c, 0x00a27244u, 2u, 0x2ebull, 0x0ull);
    goto L_00a27248;  /* 00a27244 JMP 0xa27248 */
L_00a27246: ;
    s3_instruction(c, 0x00a27246u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a27246 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a27248: ;
    s3_instruction(c, 0x00a27248u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a27248 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a2724bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a2724b NEG EAX */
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
    s3_instruction(c, 0x00a2724du, 2u, 0xc01bull, 0x0ull);
    {   /* 00a2724d SBB EAX,EAX */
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
    s3_instruction(c, 0x00a2724fu, 2u, 0xc123ull, 0x0ull);
    {   /* 00a2724f AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a27251u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a27251 MOV ECX,EAX */
    s3_instruction(c, 0x00a27253u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a27253 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00a27256u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a27256 NEG ECX */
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
    s3_instruction(c, 0x00a27258u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a27258 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a2725au, 2u, 0xc823ull, 0x0ull);
    {   /* 00a2725a AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2725cu, 3u, 0xc84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 00a2725c MOV dword ptr [EBP + -0x38],ECX */
    s3_instruction(c, 0x00a2725fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a2725f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a27262u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a27262 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a27265u, 5u, 0x4702e8ull, 0x0ull);
    {   /* 00a27265 CALL 0xa2b96c */
        c->r[4] -= 4; wr32(c->r[4], 0xa2726au);
        CALL_FN(00a2b96c);
    }
    s3_verify_return(c, 0x00a2726au);
    s3_instruction(c, 0x00a2726au, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a2726a MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a2726du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a2726d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a27271u, 5u, 0xffac692be8ull, 0x0ull);
    {   /* 00a27271 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27276u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00a27276u);
    s3_instruction(c, 0x00a27276u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a27276 MOV ESI,EAX */
    s3_instruction(c, 0x00a27278u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00a27278 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00a2727bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a2727b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2727cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a2727c MOV ECX,ESP */
    s3_instruction(c, 0x00a2727eu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00a2727e LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a27281u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00a27281 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00a27284u, 1u, 0x50ull, 0x0ull);
    {   /* 00a27284 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27285u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a27285 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a27289u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00a27289 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00a2728bu, 5u, 0xff9f0f39e8ull, 0x0ull);
    {   /* 00a2728b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27290u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a27290u);
    s3_instruction(c, 0x00a27290u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a27290 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27293u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a27293 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a27296u, 5u, 0xffa6968ce8ull, 0x0ull);
    {   /* 00a27296 CALL 0x490927 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2729bu);
        CALL_FN(00490927);
    }
    s3_verify_return(c, 0x00a2729bu);
    s3_instruction(c, 0x00a2729bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a2729b MOV EAX,ESI */
    s3_instruction(c, 0x00a2729du, 5u, 0x3e82dull, 0x0ull);
    {   /* 00a2729d SUB EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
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
    s3_instruction(c, 0x00a272a2u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a272a2 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a272a6u, 6u, 0x221840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a274cd); return; }  /* 00a272a6 JE 0xa274cd */
    s3_instruction(c, 0x00a272acu, 1u, 0x48ull, 0x0ull);
    {   /* 00a272ac DEC EAX */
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
    s3_instruction(c, 0x00a272adu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a272b8; }  /* 00a272ad JE 0xa272b8 */
    s3_instruction(c, 0x00a272afu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00a272af MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00a272b3u, 5u, 0x491e9ull, 0x0ull);
    TAIL_FN(00a27749); return;  /* 00a272b3 JMP 0xa27749 */
L_00a272b8: ;
    s3_instruction(c, 0x00a272b8u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a272b8 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a272bbu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a272bb CMP EAX,EBX */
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
    s3_instruction(c, 0x00a272bdu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a272bd MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a272c0u, 2u, 0x7374ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a27335); return; }  /* 00a272c0 JE 0xa27335 */
    s3_instruction(c, 0x00a272c2u, 2u, 0x1838ull, 0x0ull);
    {   /* 00a272c2 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x00a272c4u, 2u, 0x6f74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a27335); return; }  /* 00a272c4 JE 0xa27335 */
    s3_instruction(c, 0x00a272c6u, 6u, 0xbebfa80d8bull, 0x0ull);
    c->r[1] = rd32(0xbebfa8u);  /* 00a272c6 MOV ECX,dword ptr [0xbebfa8] */
    s3_instruction(c, 0x00a272ccu, 1u, 0x50ull, 0x0ull);
    {   /* 00a272cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a272cdu, 5u, 0xfff4b4d9e8ull, 0x0ull);
    {   /* 00a272cd CALL 0x9727ab */
        c->r[4] -= 4; wr32(c->r[4], 0xa272d2u);
        CALL_FN(009727ab);
    }
    s3_verify_return(c, 0x00a272d2u);
    s3_instruction(c, 0x00a272d2u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a272d2 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a272d5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a272d5 NEG EAX */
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
    s3_instruction(c, 0x00a272d7u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a272d7 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a272d9u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a272d9 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a272dbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a272db MOV ECX,EAX */
    s3_instruction(c, 0x00a272ddu, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a272dd ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00a272e0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a272e0 NEG ECX */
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
    s3_instruction(c, 0x00a272e2u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a272e2 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a272e4u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a272e4 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a272e6u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00a272e6 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x00a272e9u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a272e9 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a272ecu, 5u, 0xfff4c20be8ull, 0x0ull);
    {   /* 00a272ec CALL 0x9734fc */
        c->r[4] -= 4; wr32(c->r[4], 0xa272f1u);
        CALL_FN(009734fc);
    }
    s3_verify_return(c, 0x00a272f1u);
    TAIL_FN(00a272f1); return;
}
void fn_00a272f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a272f1u, 3u, 0xd85d39ull, 0x0ull);
    {   /* 00a272f1 CMP dword ptr [EBP + -0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x00a272f4u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00a272f4 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a272f8u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2730f; }  /* 00a272f8 JNE 0xa2730f */
    s3_instruction(c, 0x00a272fau, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a272fa LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a272fdu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a272fd MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a27301u, 5u, 0xfff4c213e8ull, 0x0ull);
    {   /* 00a27301 CALL 0x973519 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27306u);
        CALL_FN(00973519);
    }
    s3_verify_return(c, 0x00a27306u);
    s3_instruction(c, 0x00a27306u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00a27306 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00a2730au, 5u, 0x215e9ull, 0x0ull);
    TAIL_FN(00a27524); return;  /* 00a2730a JMP 0xa27524 */
L_00a2730f: ;
    s3_instruction(c, 0x00a2730fu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00a2730f LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a27312u, 1u, 0x50ull, 0x0ull);
    {   /* 00a27312 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27313u, 2u, 0xff6aull, 0x0ull);
    {   /* 00a27313 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27315u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a27315 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a27318u, 5u, 0xffa55810e8ull, 0x0ull);
    {   /* 00a27318 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0xa2731du);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x00a2731du);
    s3_instruction(c, 0x00a2731du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a2731d MOV ECX,EAX */
    s3_instruction(c, 0x00a2731fu, 5u, 0xff9f0ea5e8ull, 0x0ull);
    {   /* 00a2731f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27324u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a27324u);
    s3_instruction(c, 0x00a27324u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a27324 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a27327u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a27327 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a2732bu, 5u, 0xfff4c1e9e8ull, 0x0ull);
    {   /* 00a2732b CALL 0x973519 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27330u);
        CALL_FN(00973519);
    }
    s3_verify_return(c, 0x00a27330u);
    s3_instruction(c, 0x00a27330u, 5u, 0x22be9ull, 0x0ull);
    TAIL_FN(00a27560); return;  /* 00a27330 JMP 0xa27560 */
}
static void body_00a27335(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa2733du: goto L_00a2733d;
    default: break;
    }
    s3_instruction(c, 0x00a27335u, 5u, 0xbebfa8a1ull, 0x0ull);
    c->r[0] = rd32(0xbebfa8u);  /* 00a27335 MOV EAX,dword ptr [0xbebfa8] */
    s3_instruction(c, 0x00a2733au, 3u, 0x30708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x30u));  /* 00a2733a MOV ESI,dword ptr [EAX + 0x30] */
L_00a2733d: ;
    s3_instruction(c, 0x00a2733du, 2u, 0xf33bull, 0x0ull);
    {   /* 00a2733d CMP ESI,EBX */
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
    s3_instruction(c, 0x00a2733fu, 6u, 0xd2840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(00a27417); return; }  /* 00a2733f JE 0xa27417 */
    s3_instruction(c, 0x00a27345u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a27345 MOV ECX,ESI */
    s3_instruction(c, 0x00a27347u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a27347 MOV EAX,ESI */
    s3_instruction(c, 0x00a27349u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 00a27349 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00a2734cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a2734c NEG EAX */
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
    s3_instruction(c, 0x00a2734eu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a2734e SBB EAX,EAX */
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
    s3_instruction(c, 0x00a27350u, 2u, 0xc623ull, 0x0ull);
    {   /* 00a27350 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a27352u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00a27352 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a27355u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00a27355 MOV EDX,EAX */
    s3_instruction(c, 0x00a27357u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00a27357 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00a2735au, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00a2735a NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00a2735cu, 2u, 0xd21bull, 0x0ull);
    {   /* 00a2735c SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2735eu, 2u, 0xd023ull, 0x0ull);
    {   /* 00a2735e AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a27360u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a27360 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a27363u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a27363 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a27365u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00a27365 MOV ESI,EDX */
    s3_instruction(c, 0x00a27367u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00a27367 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00a2736au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a27379; }  /* 00a2736a JE 0xa27379 */
    s3_instruction(c, 0x00a2736cu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a2736c ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a2736fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2736f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27370u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a27370 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa27376u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a27376u);
    s3_instruction(c, 0x00a27376u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00a27376 MOV EAX,dword ptr [EBP + -0x28] */
L_00a27379: ;
    s3_instruction(c, 0x00a27379u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a27379 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a2737bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00a2737b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00a2737fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a273a6; }  /* 00a2737f JE 0xa273a6 */
    s3_instruction(c, 0x00a27381u, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 00a27381 MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00a27384u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a27384 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a27387u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 00a27387 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x00a2738au, 5u, 0xfff4c16de8ull, 0x0ull);
    {   /* 00a2738a CALL 0x9734fc */
        c->r[4] -= 4; wr32(c->r[4], 0xa2738fu);
        CALL_FN(009734fc);
    }
    s3_verify_return(c, 0x00a2738fu);
    s3_instruction(c, 0x00a2738fu, 3u, 0xb8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 00a2738f MOV EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a27392u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a27392 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a27394u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00a27394 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00a27398u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a273b4; }  /* 00a27398 JNE 0xa273b4 */
    s3_instruction(c, 0x00a2739au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a2739a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a2739du, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00a2739d MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00a273a1u, 5u, 0xfff4c173e8ull, 0x0ull);
    {   /* 00a273a1 CALL 0x973519 */
        c->r[4] -= 4; wr32(c->r[4], 0xa273a6u);
        CALL_FN(00973519);
    }
    s3_verify_return(c, 0x00a273a6u);
L_00a273a6: ;
    s3_instruction(c, 0x00a273a6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a273a6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a273a9u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a273a9 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a273adu, 5u, 0xffe3493be8ull, 0x0ull);
    {   /* 00a273ad CALL 0x85bced */
        c->r[4] -= 4; wr32(c->r[4], 0xa273b2u);
        CALL_FN(0085bced);
    }
    s3_verify_return(c, 0x00a273b2u);
    s3_instruction(c, 0x00a273b2u, 2u, 0x89ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a2733d;  /* 00a273b2 JMP 0xa2733d */
L_00a273b4: ;
    s3_instruction(c, 0x00a273b4u, 6u, 0x11ac808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x11acu));  /* 00a273b4 MOV EAX,dword ptr [EAX + 0x11ac] */
    s3_instruction(c, 0x00a273bau, 2u, 0xff6aull, 0x0ull);
    {   /* 00a273ba PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a273bcu, 1u, 0x50ull, 0x0ull);
    {   /* 00a273bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a273bdu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a273bd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a273c0u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00a273c0 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00a273c3u, 5u, 0xff9ed24fe8ull, 0x0ull);
    {   /* 00a273c3 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0xa273c8u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00a273c8u);
    s3_instruction(c, 0x00a273c8u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a273c8 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a273cbu, 1u, 0x50ull, 0x0ull);
    {   /* 00a273cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a273ccu, 2u, 0xff6aull, 0x0ull);
    {   /* 00a273cc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a273ceu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a273ce LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a273d1u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00a273d1 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00a273d5u, 5u, 0xffa55753e8ull, 0x0ull);
    {   /* 00a273d5 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0xa273dau);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x00a273dau);
    s3_instruction(c, 0x00a273dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a273da MOV ECX,EAX */
    s3_instruction(c, 0x00a273dcu, 5u, 0xff9f0de8e8ull, 0x0ull);
    {   /* 00a273dc CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa273e1u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a273e1u);
    s3_instruction(c, 0x00a273e1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a273e1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a273e4u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00a273e4 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00a273e8u, 5u, 0xff9deef2e8ull, 0x0ull);
    {   /* 00a273e8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa273edu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a273edu);
    s3_instruction(c, 0x00a273edu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a273ed LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a273f0u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00a273f0 MOV byte ptr [EBP + -0x4],0xa */
    TAIL_FN2(00a273f4); return;
}
void fn_00a27335(X86 *RECOMP_CTX c) { body_00a27335(c, 0u); }
void fn_00a2733d(X86 *RECOMP_CTX c) { body_00a27335(c, 0xa2733du); }
void fn_00a273f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a273f4u, 5u, 0xfff4c120e8ull, 0x0ull);
    {   /* 00a273f4 CALL 0x973519 */
        c->r[4] -= 4; wr32(c->r[4], 0xa273f9u);
        CALL_FN(00973519);
    }
    s3_verify_return(c, 0x00a273f9u);
    s3_instruction(c, 0x00a273f9u, 3u, 0xd85d39ull, 0x0ull);
    {   /* 00a273f9 CMP dword ptr [EBP + -0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x00a273fcu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a273fc MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a27400u, 6u, 0xffffff37840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a2733d); return; }  /* 00a27400 JE 0xa2733d */
    s3_instruction(c, 0x00a27406u, 1u, 0x53ull, 0x0ull);
    {   /* 00a27406 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27407u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a27407 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a2740au, 5u, 0xffb184f8e8ull, 0x0ull);
    {   /* 00a2740a CALL 0x53f907 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2740fu);
        recomp_call(c, 0x53f907u);
    }
    s3_verify_return(c, 0x00a2740fu);
    s3_instruction(c, 0x00a2740fu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00a2740f MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x00a27412u, 5u, 0xffffff26e9ull, 0x0ull);
    TAIL_FN(00a2733d); return;  /* 00a27412 JMP 0xa2733d */
}
void fn_00a27417(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a27417u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a27417 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a2741au, 2u, 0xc33bull, 0x0ull);
    {   /* 00a2741a CMP EAX,EBX */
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
    s3_instruction(c, 0x00a2741cu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a27423; }  /* 00a2741c JNE 0xa27423 */
    s3_instruction(c, 0x00a2741eu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00a2741e MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00a27421u, 2u, 0x6ebull, 0x0ull);
    goto L_00a27429;  /* 00a27421 JMP 0xa27429 */
L_00a27423: ;
    s3_instruction(c, 0x00a27423u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a27423 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a27426u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 00a27426 MOV dword ptr [EBP + 0x8],ECX */
L_00a27429: ;
    s3_instruction(c, 0x00a27429u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00a27429 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00a2742cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a2742c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a2742fu, 1u, 0x49ull, 0x0ull);
    {   /* 00a2742f DEC ECX */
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
    s3_instruction(c, 0x00a27430u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a27430 CMP ECX,EBX */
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
    s3_instruction(c, 0x00a27432u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00a27432 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00a27436u, 6u, 0x808e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a274bc; }  /* 00a27436 JLE 0xa274bc */
    s3_instruction(c, 0x00a2743cu, 2u, 0x16aull, 0x0ull);
    {   /* 00a2743c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2743eu, 1u, 0x5full, 0x0ull);
    {   /* 00a2743e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a2743fu, 2u, 0xf633ull, 0x0ull);
    {   /* 00a2743f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a27441u, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 00a27441 MOV dword ptr [EBP + -0x28],EDI */
L_00a27444: ;
    s3_instruction(c, 0x00a27444u, 3u, 0x87d3bull, 0x0ull);
    {   /* 00a27444 CMP EDI,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x00a27447u, 2u, 0x5b7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a274a4; }  /* 00a27447 JGE 0xa274a4 */
L_00a27449: ;
    s3_instruction(c, 0x00a27449u, 3u, 0xb80c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[7] * 4u));  /* 00a27449 MOV ECX,dword ptr [EAX + EDI*0x4] */
    s3_instruction(c, 0x00a2744cu, 6u, 0xbf6b44158bull, 0x0ull);
    c->r[2] = rd32(0xbf6b44u);  /* 00a2744c MOV EDX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00a27452u, 2u, 0xc603ull, 0x0ull);
    {   /* 00a27452 ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00a27454u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00a27454 CMP ECX,EBX */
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
    s3_instruction(c, 0x00a27456u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2745a; }  /* 00a27456 JNE 0xa2745a */
    s3_instruction(c, 0x00a27458u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00a27458 MOV ECX,EDX */
L_00a2745a: ;
    s3_instruction(c, 0x00a2745au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a2745a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a2745cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a2745c CMP EAX,EBX */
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
    s3_instruction(c, 0x00a2745eu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a27462; }  /* 00a2745e JNE 0xa27462 */
    s3_instruction(c, 0x00a27460u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00a27460 MOV EAX,EDX */
L_00a27462: ;
    s3_instruction(c, 0x00a27462u, 1u, 0x51ull, 0x0ull);
    {   /* 00a27462 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27463u, 1u, 0x50ull, 0x0ull);
    {   /* 00a27463 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27464u, 5u, 0x3a4d7e8ull, 0x0ull);
    {   /* 00a27464 CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27469u);
        recomp_call(c, 0xa61940u);
    }
    s3_verify_return(c, 0x00a27469u);
    s3_instruction(c, 0x00a27469u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a27469 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2746bu, 1u, 0x59ull, 0x0ull);
    {   /* 00a2746b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a2746cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a2746c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a2746du, 2u, 0x2c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a2749b; }  /* 00a2746d JLE 0xa2749b */
    s3_instruction(c, 0x00a2746fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a2746f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a27472u, 2u, 0xc603ull, 0x0ull);
    {   /* 00a27472 ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00a27474u, 1u, 0x50ull, 0x0ull);
    {   /* 00a27474 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27475u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a27475 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a27478u, 5u, 0xff9f0d4ce8ull, 0x0ull);
    {   /* 00a27478 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2747du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a2747du);
    s3_instruction(c, 0x00a2747du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a2747d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a27480u, 3u, 0xb80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 4u);  /* 00a27480 LEA ECX,dword ptr [EAX + EDI*0x4] */
    s3_instruction(c, 0x00a27483u, 1u, 0x51ull, 0x0ull);
    {   /* 00a27483 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27484u, 3u, 0x60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[0]);  /* 00a27484 LEA ECX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x00a27487u, 5u, 0xff9f0d3de8ull, 0x0ull);
    {   /* 00a27487 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2748cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a2748cu);
    s3_instruction(c, 0x00a2748cu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a2748c LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a2748fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2748f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27490u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a27490 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a27493u, 3u, 0xb80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 4u);  /* 00a27493 LEA ECX,dword ptr [EAX + EDI*0x4] */
    s3_instruction(c, 0x00a27496u, 5u, 0xff9f0d2ee8ull, 0x0ull);
    {   /* 00a27496 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2749bu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a2749bu);
L_00a2749b: ;
    s3_instruction(c, 0x00a2749bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a2749b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a2749eu, 1u, 0x47ull, 0x0ull);
    {   /* 00a2749e INC EDI */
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
    s3_instruction(c, 0x00a2749fu, 3u, 0x87d3bull, 0x0ull);
    {   /* 00a2749f CMP EDI,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x00a274a2u, 2u, 0xa57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a27449; }  /* 00a274a2 JL 0xa27449 */
L_00a274a4: ;
    s3_instruction(c, 0x00a274a4u, 3u, 0xd87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd8u));  /* 00a274a4 MOV EDI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a274a7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a274a7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a274aau, 1u, 0x47ull, 0x0ull);
    {   /* 00a274aa INC EDI */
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
    s3_instruction(c, 0x00a274abu, 3u, 0x4c683ull, 0x0ull);
    {   /* 00a274ab ADD ESI,0x4 */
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
    s3_instruction(c, 0x00a274aeu, 3u, 0xff578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0xffffffffu);  /* 00a274ae LEA EDX,dword ptr [EDI + -0x1] */
    s3_instruction(c, 0x00a274b1u, 1u, 0x49ull, 0x0ull);
    {   /* 00a274b1 DEC ECX */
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
    s3_instruction(c, 0x00a274b2u, 2u, 0xd13bull, 0x0ull);
    {   /* 00a274b2 CMP EDX,ECX */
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
    s3_instruction(c, 0x00a274b4u, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 00a274b4 MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x00a274b7u, 2u, 0x8b7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a27444; }  /* 00a274b7 JL 0xa27444 */
    s3_instruction(c, 0x00a274b9u, 3u, 0xd07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd0u));  /* 00a274b9 MOV EDI,dword ptr [EBP + -0x30] */
L_00a274bc: ;
    s3_instruction(c, 0x00a274bcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a274bc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a274bfu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a274bf MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a274c3u, 5u, 0xff9dee17e8ull, 0x0ull);
    {   /* 00a274c3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa274c8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a274c8u);
    s3_instruction(c, 0x00a274c8u, 5u, 0x93e9ull, 0x0ull);
    TAIL_FN(00a27560); return;  /* 00a274c8 JMP 0xa27560 */
}
static void body_00a274cd(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa27524u: goto L_00a27524;
    case 0xa27560u: goto L_00a27560;
    default: break;
    }
    s3_instruction(c, 0x00a274cdu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00a274cd MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a274d0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a274d0 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a274d2u, 7u, 0x1ec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 00a274d2 MOV dword ptr [EBP + -0x14],0x1 */
    s3_instruction(c, 0x00a274d9u, 2u, 0x7974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a27554; }  /* 00a274d9 JE 0xa27554 */
    s3_instruction(c, 0x00a274dbu, 2u, 0x1838ull, 0x0ull);
    {   /* 00a274db CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x00a274ddu, 2u, 0x7574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a27554; }  /* 00a274dd JE 0xa27554 */
    s3_instruction(c, 0x00a274dfu, 1u, 0x51ull, 0x0ull);
    {   /* 00a274df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a274e0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a274e0 MOV ECX,ESP */
    s3_instruction(c, 0x00a274e2u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00a274e2 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a274e5u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a274e5 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a274e8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a274e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a274e9u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00a274e9 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00a274ebu, 5u, 0xff9f0cd9e8ull, 0x0ull);
    {   /* 00a274eb CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa274f0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a274f0u);
    s3_instruction(c, 0x00a274f0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a274f0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a274f3u, 5u, 0xffa69530e8ull, 0x0ull);
    {   /* 00a274f3 CALL 0x490a28 */
        c->r[4] -= 4; wr32(c->r[4], 0xa274f8u);
        CALL_FN(00490a28);
    }
    s3_verify_return(c, 0x00a274f8u);
    s3_instruction(c, 0x00a274f8u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a274f8 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a274fau, 2u, 0x5875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a27554; }  /* 00a274fa JNE 0xa27554 */
    s3_instruction(c, 0x00a274fcu, 1u, 0x53ull, 0x0ull);
    {   /* 00a274fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a274fdu, 1u, 0x53ull, 0x0ull);
    {   /* 00a274fd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a274feu, 1u, 0x53ull, 0x0ull);
    {   /* 00a274fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a274ffu, 1u, 0x53ull, 0x0ull);
    {   /* 00a274ff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27500u, 1u, 0x51ull, 0x0ull);
    {   /* 00a27500 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27501u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a27501 MOV EAX,ESP */
    s3_instruction(c, 0x00a27503u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a27503 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a27506u, 5u, 0xd4468ull, 0x0ull);
    {   /* 00a27506 PUSH 0xd44 */
        uint32_t v_ = 0xd44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2750bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2750b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2750cu, 5u, 0xffd772f4e8ull, 0x0ull);
    {   /* 00a2750c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27511u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a27511u);
    s3_instruction(c, 0x00a27511u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a27511 MOV ECX,EAX */
    s3_instruction(c, 0x00a27513u, 5u, 0xff9def3de8ull, 0x0ull);
    {   /* 00a27513 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27518u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a27518u);
    s3_instruction(c, 0x00a27518u, 5u, 0xfff6b4c0e8ull, 0x0ull);
    {   /* 00a27518 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa2751du);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a2751du);
    s3_instruction(c, 0x00a2751du, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a2751d ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a27520u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a27520 MOV byte ptr [EBP + -0x4],0x7 */
L_00a27524: ;
    s3_instruction(c, 0x00a27524u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a27524 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a27527u, 5u, 0xffa4d220e8ull, 0x0ull);
    {   /* 00a27527 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0xa2752cu);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00a2752cu);
    s3_instruction(c, 0x00a2752cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a2752c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a2752fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a2752f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a27533u, 5u, 0xffa4d214e8ull, 0x0ull);
    {   /* 00a27533 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0xa27538u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00a27538u);
    s3_instruction(c, 0x00a27538u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a27538 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a2753bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a2753b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a2753fu, 5u, 0xffa4d208e8ull, 0x0ull);
    {   /* 00a2753f CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0xa27544u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00a27544u);
    s3_instruction(c, 0x00a27544u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a27544 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a27547u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a27547 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a2754au, 5u, 0x443ae8ull, 0x0ull);
    {   /* 00a2754a CALL 0xa2b989 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2754fu);
        CALL_FN(00a2b989);
    }
    s3_verify_return(c, 0x00a2754fu);
    s3_instruction(c, 0x00a2754fu, 5u, 0x2e1e9ull, 0x0ull);
    TAIL_FN2(00a27835); return;  /* 00a2754f JMP 0xa27835 */
L_00a27554: ;
    s3_instruction(c, 0x00a27554u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00a27554 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a27557u, 1u, 0x50ull, 0x0ull);
    {   /* 00a27557 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27558u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a27558 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a2755bu, 5u, 0xffa69872e8ull, 0x0ull);
    {   /* 00a2755b CALL 0x490dd2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27560u);
        recomp_call(c, 0x490dd2u);
    }
    s3_verify_return(c, 0x00a27560u);
L_00a27560: ;
    s3_instruction(c, 0x00a27560u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a27560 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a27563u, 2u, 0xc33bull, 0x0ull);
    {   /* 00a27563 CMP EAX,EBX */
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
    s3_instruction(c, 0x00a27565u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2756c; }  /* 00a27565 JE 0xa2756c */
    s3_instruction(c, 0x00a27567u, 3u, 0xfc5839ull, 0x0ull);
    {   /* 00a27567 CMP dword ptr [EAX + -0x4],EBX */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x00a2756au, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(00a27599); return; }  /* 00a2756a JNE 0xa27599 */
L_00a2756c: ;
    s3_instruction(c, 0x00a2756cu, 1u, 0x53ull, 0x0ull);
    {   /* 00a2756c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2756du, 1u, 0x53ull, 0x0ull);
    {   /* 00a2756d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2756eu, 1u, 0x53ull, 0x0ull);
    {   /* 00a2756e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2756fu, 1u, 0x53ull, 0x0ull);
    {   /* 00a2756f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27570u, 1u, 0x51ull, 0x0ull);
    {   /* 00a27570 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27571u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00a27571 MOV EAX,ESP */
    s3_instruction(c, 0x00a27573u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00a27573 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00a27576u, 5u, 0xd3f68ull, 0x0ull);
    {   /* 00a27576 PUSH 0xd3f */
        uint32_t v_ = 0xd3fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2757bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2757b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2757cu, 5u, 0xffd77284e8ull, 0x0ull);
    {   /* 00a2757c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27581u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a27581u);
    s3_instruction(c, 0x00a27581u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a27581 MOV ECX,EAX */
    s3_instruction(c, 0x00a27583u, 5u, 0xff9deecde8ull, 0x0ull);
    {   /* 00a27583 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27588u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a27588u);
    s3_instruction(c, 0x00a27588u, 5u, 0xfff6b450e8ull, 0x0ull);
    {   /* 00a27588 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa2758du);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x00a2758du);
    TAIL_FN2(00a2758d); return;
}
void fn_00a274cd(X86 *RECOMP_CTX c) { body_00a274cd(c, 0u); }
void fn_00a27524(X86 *RECOMP_CTX c) { body_00a274cd(c, 0xa27524u); }
void fn_00a27560(X86 *RECOMP_CTX c) { body_00a274cd(c, 0xa27560u); }
void fn_00a2758d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2758du, 3u, 0x14c483ull, 0x0ull);
    {   /* 00a2758d ADD ESP,0x14 */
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
    s3_instruction(c, 0x00a27590u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00a27590 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00a27594u, 5u, 0x1b0e9ull, 0x0ull);
    TAIL_FN(00a27749); return;  /* 00a27594 JMP 0xa27749 */
}
void fn_00a27599(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a27599u, 5u, 0xc868ull, 0x0ull);
    {   /* 00a27599 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2759eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a2759e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a275a3u, 5u, 0xff9dbabde8ull, 0x0ull);
    {   /* 00a275a3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa275a8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a275a8u);
    s3_instruction(c, 0x00a275a8u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00a275a8 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00a275abu, 2u, 0xc33bull, 0x0ull);
    {   /* 00a275ab CMP EAX,EBX */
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
    s3_instruction(c, 0x00a275adu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00a275ad MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00a275b1u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a275c3; }  /* 00a275b1 JE 0xa275c3 */
    s3_instruction(c, 0x00a275b3u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a275b3 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a275b6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a275b6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a275b9u, 1u, 0x51ull, 0x0ull);
    {   /* 00a275b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a275bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a275ba MOV ECX,EAX */
    s3_instruction(c, 0x00a275bcu, 5u, 0xffdb39c8e8ull, 0x0ull);
    {   /* 00a275bc CALL 0x7daf89 */
        c->r[4] -= 4; wr32(c->r[4], 0xa275c1u);
        CALL_FN(007daf89);
    }
    s3_verify_return(c, 0x00a275c1u);
    s3_instruction(c, 0x00a275c1u, 2u, 0x2ebull, 0x0ull);
    goto L_00a275c5;  /* 00a275c1 JMP 0xa275c5 */
L_00a275c3: ;
    s3_instruction(c, 0x00a275c3u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a275c3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a275c5: ;
    s3_instruction(c, 0x00a275c5u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00a275c5 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00a275c8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a275c8 NEG EAX */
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
    s3_instruction(c, 0x00a275cau, 2u, 0xc01bull, 0x0ull);
    {   /* 00a275ca SBB EAX,EAX */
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
    s3_instruction(c, 0x00a275ccu, 2u, 0xc123ull, 0x0ull);
    {   /* 00a275cc AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a275ceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a275ce MOV ECX,EAX */
    s3_instruction(c, 0x00a275d0u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00a275d0 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x00a275d3u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a275d3 NEG ECX */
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
    s3_instruction(c, 0x00a275d5u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a275d5 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a275d7u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a275d7 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a275d9u, 3u, 0xc04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[1]));  /* 00a275d9 MOV dword ptr [EBP + -0x40],ECX */
    s3_instruction(c, 0x00a275dcu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a275dc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a275dfu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a275df MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a275e3u, 5u, 0x43b7e8ull, 0x0ull);
    {   /* 00a275e3 CALL 0xa2b99f */
        c->r[4] -= 4; wr32(c->r[4], 0xa275e8u);
        CALL_FN(00a2b99f);
    }
    s3_verify_return(c, 0x00a275e8u);
    s3_instruction(c, 0x00a275e8u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a275e8 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a275ebu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00a275eb MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00a275efu, 5u, 0xffac65ade8ull, 0x0ull);
    {   /* 00a275ef CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa275f4u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x00a275f4u);
    s3_instruction(c, 0x00a275f4u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00a275f4 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00a275f7u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2760e; }  /* 00a275f7 JE 0xa2760e */
    s3_instruction(c, 0x00a275f9u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a275f9 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a275fcu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a275fc MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a27600u, 5u, 0x43b7e8ull, 0x0ull);
    {   /* 00a27600 CALL 0xa2b9bc */
        c->r[4] -= 4; wr32(c->r[4], 0xa27605u);
        CALL_FN(00a2b9bc);
    }
    s3_verify_return(c, 0x00a27605u);
    s3_instruction(c, 0x00a27605u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00a27605 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00a27609u, 5u, 0x13be9ull, 0x0ull);
    TAIL_FN(00a27749); return;  /* 00a27609 JMP 0xa27749 */
L_00a2760e: ;
    s3_instruction(c, 0x00a2760eu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00a2760e MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00a27611u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 00a27611 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x00a27614u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a27614 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a27617u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00a27617 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a2761au, 1u, 0x50ull, 0x0ull);
    {   /* 00a2761a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2761bu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00a2761b LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a2761eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2761e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2761fu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a2761f LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a27622u, 1u, 0x50ull, 0x0ull);
    {   /* 00a27622 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27623u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00a27623 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00a27627u, 5u, 0xffdb4477e8ull, 0x0ull);
    {   /* 00a27627 CALL 0x7dbaa3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2762cu);
        CALL_FN(007dbaa3);
    }
    s3_verify_return(c, 0x00a2762cu);
    s3_instruction(c, 0x00a2762cu, 2u, 0x6a6aull, 0x0ull);
    {   /* 00a2762c PUSH 0x6a */
        uint32_t v_ = 0x6au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2762eu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a2762e LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a27631u, 5u, 0xffcc5398e8ull, 0x0ull);
    {   /* 00a27631 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa27636u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a27636u);
    s3_instruction(c, 0x00a27636u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a27636 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27639u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a27639 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a2763cu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00a2763c MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00a27640u, 5u, 0xff9def04e8ull, 0x0ull);
    {   /* 00a27640 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27645u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a27645u);
    s3_instruction(c, 0x00a27645u, 1u, 0x51ull, 0x0ull);
    {   /* 00a27645 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27646u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a27646 MOV ECX,ESP */
    s3_instruction(c, 0x00a27648u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a27648 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a2764bu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a2764b MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a2764eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2764e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2764fu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00a2764f MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00a27651u, 5u, 0xff9f0b73e8ull, 0x0ull);
    {   /* 00a27651 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27656u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a27656u);
    s3_instruction(c, 0x00a27656u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a27656 LEA ECX,dword ptr [EBP + -0x68] */
    TAIL_FN(00a27659); return;
}
void fn_00a27659(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a27659u, 5u, 0xffa47d71e8ull, 0x0ull);
    {   /* 00a27659 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0xa2765eu);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00a2765eu);
    s3_instruction(c, 0x00a2765eu, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00a2765e PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27661u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a27661 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a27664u, 5u, 0xff9deee0e8ull, 0x0ull);
    {   /* 00a27664 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27669u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a27669u);
    s3_instruction(c, 0x00a27669u, 1u, 0x51ull, 0x0ull);
    {   /* 00a27669 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2766au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a2766a MOV ECX,ESP */
    s3_instruction(c, 0x00a2766cu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00a2766c LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a2766fu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00a2766f MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00a27672u, 1u, 0x50ull, 0x0ull);
    {   /* 00a27672 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27673u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00a27673 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00a27675u, 5u, 0xff9f0b4fe8ull, 0x0ull);
    {   /* 00a27675 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2767au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a2767au);
    s3_instruction(c, 0x00a2767au, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a2767a LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a2767du, 5u, 0xffa47d4de8ull, 0x0ull);
    {   /* 00a2767d CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0xa27682u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00a27682u);
    s3_instruction(c, 0x00a27682u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00a27682 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x00a27685u, 2u, 0x7f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a27706; }  /* 00a27685 JE 0xa27706 */
    s3_instruction(c, 0x00a27687u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00a27687 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00a2768au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a2768a MOV ECX,EDI */
    s3_instruction(c, 0x00a2768cu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00a2768c MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00a27690u, 5u, 0xffa84c73e8ull, 0x0ull);
    {   /* 00a27690 CALL 0x4ac308 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27695u);
        recomp_call(c, 0x4ac308u);
    }
    s3_verify_return(c, 0x00a27695u);
    s3_instruction(c, 0x00a27695u, 1u, 0x51ull, 0x0ull);
    {   /* 00a27695 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27696u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a27696 MOV ECX,ESP */
    s3_instruction(c, 0x00a27698u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00a27698 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00a2769bu, 2u, 0xff6aull, 0x0ull);
    {   /* 00a2769b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2769du, 1u, 0x50ull, 0x0ull);
    {   /* 00a2769d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2769eu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00a2769e MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00a276a0u, 5u, 0xff9ecf72e8ull, 0x0ull);
    {   /* 00a276a0 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0xa276a5u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00a276a5u);
    s3_instruction(c, 0x00a276a5u, 1u, 0x51ull, 0x0ull);
    {   /* 00a276a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a276a6u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a276a6 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a276a9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a276a9 MOV ECX,ESP */
    s3_instruction(c, 0x00a276abu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00a276ab MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00a276aeu, 1u, 0x50ull, 0x0ull);
    {   /* 00a276ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a276afu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00a276af MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00a276b3u, 5u, 0xffa00b59e8ull, 0x0ull);
    {   /* 00a276b3 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0xa276b8u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00a276b8u);
    s3_instruction(c, 0x00a276b8u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a276b8 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a276bbu, 1u, 0x50ull, 0x0ull);
    {   /* 00a276bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a276bcu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a276bc LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a276bfu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00a276bf MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00a276c3u, 5u, 0xffa694cce8ull, 0x0ull);
    {   /* 00a276c3 CALL 0x490b94 */
        c->r[4] -= 4; wr32(c->r[4], 0xa276c8u);
        CALL_FN(00490b94);
    }
    s3_verify_return(c, 0x00a276c8u);
    s3_instruction(c, 0x00a276c8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a276c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a276c9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a276c9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a276ccu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00a276cc MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00a276d0u, 5u, 0xff9f0af4e8ull, 0x0ull);
    {   /* 00a276d0 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa276d5u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a276d5u);
    s3_instruction(c, 0x00a276d5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a276d5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a276d8u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00a276d8 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00a276dcu, 5u, 0xff9debfee8ull, 0x0ull);
    {   /* 00a276dc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa276e1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a276e1u);
    s3_instruction(c, 0x00a276e1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a276e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a276e2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00a276e2 MOV ECX,ESP */
    s3_instruction(c, 0x00a276e4u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a276e4 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a276e7u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 00a276e7 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x00a276eau, 1u, 0x50ull, 0x0ull);
    {   /* 00a276ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a276ebu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00a276eb MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00a276edu, 5u, 0xff9f0ad7e8ull, 0x0ull);
    {   /* 00a276ed CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa276f2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a276f2u);
    s3_instruction(c, 0x00a276f2u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a276f2 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a276f5u, 5u, 0xffa47cd5e8ull, 0x0ull);
    {   /* 00a276f5 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0xa276fau);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x00a276fau);
    s3_instruction(c, 0x00a276fau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a276fa LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a276fdu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00a276fd MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00a27701u, 5u, 0xff9debd9e8ull, 0x0ull);
    {   /* 00a27701 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa27706u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a27706u);
L_00a27706: ;
    s3_instruction(c, 0x00a27706u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a27706 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a2770cu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00a2770c LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a2770fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2770f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a27710u, 5u, 0xffa6ec66e8ull, 0x0ull);
    {   /* 00a27710 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa27715u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a27715u);
    s3_instruction(c, 0x00a27715u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a27715 LEA ECX,dword ptr [EBP + -0x64] */
    TAIL_FN(00a27718); return;
}
void fn_00a27718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a27718u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00a27718 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00a2771cu, 5u, 0xffa015d0e8ull, 0x0ull);
    {   /* 00a2771c CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27721u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a27721u);
    s3_instruction(c, 0x00a27721u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a27721 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a27724u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00a27724 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00a27728u, 5u, 0xff9debb2e8ull, 0x0ull);
    {   /* 00a27728 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa2772du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a2772du);
    s3_instruction(c, 0x00a2772du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a2772d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a27730u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00a27730 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00a27734u, 5u, 0xff9deba6e8ull, 0x0ull);
    {   /* 00a27734 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa27739u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a27739u);
    s3_instruction(c, 0x00a27739u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a27739 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a2773cu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a2773c MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a27740u, 5u, 0x4277e8ull, 0x0ull);
    {   /* 00a27740 CALL 0xa2b9bc */
        c->r[4] -= 4; wr32(c->r[4], 0xa27745u);
        CALL_FN(00a2b9bc);
    }
    s3_verify_return(c, 0x00a27745u);
    s3_instruction(c, 0x00a27745u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00a27745 MOV byte ptr [EBP + -0x4],0x19 */
    TAIL_FN(00a27749); return;
}
void fn_00a27749(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a27749u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a27749 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a2774cu, 5u, 0xffa4cffbe8ull, 0x0ull);
    {   /* 00a2774c CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0xa27751u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00a27751u);
    s3_instruction(c, 0x00a27751u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a27751 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a27754u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a27754 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a27758u, 5u, 0xffa4cfefe8ull, 0x0ull);
    {   /* 00a27758 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0xa2775du);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00a2775du);
    s3_instruction(c, 0x00a2775du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a2775d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a27760u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a27760 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a27764u, 5u, 0xffa4cfe3e8ull, 0x0ull);
    {   /* 00a27764 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0xa27769u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00a27769u);
    s3_instruction(c, 0x00a27769u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a27769 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a2776cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a2776c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a2776fu, 5u, 0x4215e8ull, 0x0ull);
    {   /* 00a2776f CALL 0xa2b989 */
        c->r[4] -= 4; wr32(c->r[4], 0xa27774u);
        CALL_FN(00a2b989);
    }
    s3_verify_return(c, 0x00a27774u);
    s3_instruction(c, 0x00a27774u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a27774 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a27778u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a27778 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a2777bu, 5u, 0xff9deb5fe8ull, 0x0ull);
    {   /* 00a2777b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa27780u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a27780u);
    s3_instruction(c, 0x00a27780u, 5u, 0xc5e9ull, 0x0ull);
    TAIL_FN(00a2784a); return;  /* 00a27780 JMP 0xa2784a */
}
void fn_00a2a2bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2a2bbu, 5u, 0xaed2bbb8ull, 0x0ull);
    c->r[0] = 0xaed2bbu;  /* 00a2a2bb MOV EAX,0xaed2bb */
    s3_instruction(c, 0x00a2a2c0u, 5u, 0x368d3e8ull, 0x0ull);
    {   /* 00a2a2c0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2a2c5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a2a2c5u);
    s3_instruction(c, 0x00a2a2c5u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00a2a2c5 SUB ESP,0xc */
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
    s3_instruction(c, 0x00a2a2c8u, 4u, 0xe86583ull, 0x0ull);
    {   /* 00a2a2c8 AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2a2ccu, 4u, 0xf06583ull, 0x0ull);
    {   /* 00a2a2cc AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2a2d0u, 1u, 0x53ull, 0x0ull);
    {   /* 00a2a2d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2a2d1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2a2d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2a2d2u, 2u, 0x16aull, 0x0ull);
    {   /* 00a2a2d2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2a2d4u, 1u, 0x5bull, 0x0ull);
    {   /* 00a2a2d4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a2a2d5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a2a2d5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a2a2d8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a2a2d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2a2d9u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00a2a2d9 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a2a2dcu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2a2dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2a2ddu, 6u, 0x3880c181ull, 0x0ull);
    {   /* 00a2a2dd ADD ECX,0x3880 */
        uint32_t a_ = c->r[1], b_ = 0x3880u;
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
    s3_instruction(c, 0x00a2a2e3u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a2a2e3 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a2a2e6u, 5u, 0xffa7f9f9e8ull, 0x0ull);
    {   /* 00a2a2e6 CALL 0x4a9ce4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2a2ebu);
        recomp_call(c, 0x4a9ce4u);
    }
    s3_verify_return(c, 0x00a2a2ebu);
    s3_instruction(c, 0x00a2a2ebu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a2a2eb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a2a2eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2a2ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2a2f0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2a2f7; }  /* 00a2a2f0 JE 0xa2a2f7 */
    s3_instruction(c, 0x00a2a2f2u, 3u, 0x3880ull, 0x0ull);
    {   /* 00a2a2f2 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00a2a2f5u, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2a321; }  /* 00a2a2f5 JNE 0xa2a321 */
L_00a2a2f7: ;
    s3_instruction(c, 0x00a2a2f7u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a2a2f7 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2a2fau, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00a2a2fa MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00a2a300u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a2a300 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a2a303u, 1u, 0x50ull, 0x0ull);
    {   /* 00a2a303 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2a304u, 5u, 0xffbad47ee8ull, 0x0ull);
    {   /* 00a2a304 CALL 0x5d7787 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2a309u);
        CALL_FN(005d7787);
    }
    s3_verify_return(c, 0x00a2a309u);
    s3_instruction(c, 0x00a2a309u, 1u, 0x50ull, 0x0ull);
    {   /* 00a2a309 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2a30au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a2a30a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a2a30du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a2a30d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a2a311u, 5u, 0xff9edeb3e8ull, 0x0ull);
    {   /* 00a2a311 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2a316u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a2a316u);
    s3_instruction(c, 0x00a2a316u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a2a316 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a2a319u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a2a319 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a2a31cu, 5u, 0xff9dbfbee8ull, 0x0ull);
    {   /* 00a2a31c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa2a321u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a2a321u);
L_00a2a321: ;
    s3_instruction(c, 0x00a2a321u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00a2a321 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a2a324u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a2a324 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2a327u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a2a327 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a2a32au, 1u, 0x50ull, 0x0ull);
    {   /* 00a2a32a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2a32bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a2a32b MOV ECX,ESI */
    s3_instruction(c, 0x00a2a32du, 5u, 0xff9ede97e8ull, 0x0ull);
    {   /* 00a2a32d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2a332u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a2a332u);
    s3_instruction(c, 0x00a2a332u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00a2a332 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00a2a335u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a2a335 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2a339u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a2a339 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a2a33cu, 5u, 0xff9dbf9ee8ull, 0x0ull);
    {   /* 00a2a33c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa2a341u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a2a341u);
    s3_instruction(c, 0x00a2a341u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a2a341 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a2a344u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a2a344 MOV EAX,ESI */
    s3_instruction(c, 0x00a2a346u, 1u, 0x5eull, 0x0ull);
    {   /* 00a2a346 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2a347u, 1u, 0x5bull, 0x0ull);
    {   /* 00a2a347 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a2a348u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a2a348 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a2a34fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a2a34f LEAVE */
    s3_instruction(c, 0x00a2a350u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a2a350 RET 0x8 */
}
void fn_00a2b49a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b49au, 1u, 0x55ull, 0x0ull);
    {   /* 00a2b49a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b49bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a2b49b MOV EBP,ESP */
    s3_instruction(c, 0x00a2b49du, 1u, 0x51ull, 0x0ull);
    {   /* 00a2b49d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b49eu, 1u, 0x51ull, 0x0ull);
    {   /* 00a2b49e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b49fu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00a2b49f MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00a2b4a5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2b4a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b4a6u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00a2b4a6 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a2b4a9u, 1u, 0x50ull, 0x0ull);
    {   /* 00a2b4a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b4aau, 5u, 0xff9fa85ce8ull, 0x0ull);
    {   /* 00a2b4aa CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b4afu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a2b4afu);
    s3_instruction(c, 0x00a2b4afu, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 00a2b4af CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00a2b4b3u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00a2b4b3 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a2b4b6u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2b4c6; }  /* 00a2b4b6 JE 0xa2b4c6 */
    s3_instruction(c, 0x00a2b4b8u, 2u, 0x6aull, 0x0ull);
    {   /* 00a2b4b8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b4bau, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00a2b4ba LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a2b4bdu, 5u, 0xff9fd782e8ull, 0x0ull);
    {   /* 00a2b4bd CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b4c2u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00a2b4c2u);
    s3_instruction(c, 0x00a2b4c2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a2b4c2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2b4c6: ;
    s3_instruction(c, 0x00a2b4c6u, 3u, 0x3d76ffull, 0x0ull);
    {   /* 00a2b4c6 PUSH dword ptr [ESI + 0x3d] */
        uint32_t v_ = rd32((c->r[6] + 0x3du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b4c9u, 3u, 0x39c683ull, 0x0ull);
    {   /* 00a2b4c9 ADD ESI,0x39 */
        uint32_t a_ = c->r[6], b_ = 0x39u;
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
    s3_instruction(c, 0x00a2b4ccu, 1u, 0x56ull, 0x0ull);
    {   /* 00a2b4cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b4cdu, 5u, 0xffa4920be8ull, 0x0ull);
    {   /* 00a2b4cd CALL 0x4746dd */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b4d2u);
        recomp_call(c, 0x4746ddu);
    }
    s3_verify_return(c, 0x00a2b4d2u);
    s3_instruction(c, 0x00a2b4d2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a2b4d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a2b4d3u, 1u, 0x59ull, 0x0ull);
    {   /* 00a2b4d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a2b4d4u, 3u, 0xc8bf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00a2b4d4 MOVSX ECX,AX */
    s3_instruction(c, 0x00a2b4d7u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a2b4d7 MOV EAX,ECX */
    s3_instruction(c, 0x00a2b4d9u, 2u, 0x646aull, 0x0ull);
    {   /* 00a2b4d9 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b4dbu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a2b4db CDQ */
    s3_instruction(c, 0x00a2b4dcu, 1u, 0x5eull, 0x0ull);
    {   /* 00a2b4dc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2b4ddu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0xa2b4ddu);  /* 00a2b4dd IDIV ESI */
    s3_instruction(c, 0x00a2b4dfu, 1u, 0x5eull, 0x0ull);
    {   /* 00a2b4df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2b4e0u, 3u, 0x16f883ull, 0x0ull);
    {   /* 00a2b4e0 CMP EAX,0x16 */
        uint32_t a_ = c->r[0], b_ = 0x16u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b4e3u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2b4ed; }  /* 00a2b4e3 JE 0xa2b4ed */
    s3_instruction(c, 0x00a2b4e5u, 6u, 0x7d1f981ull, 0x0ull);
    {   /* 00a2b4e5 CMP ECX,0x7d1 */
        uint32_t a_ = c->r[1], b_ = 0x7d1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b4ebu, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2b4ff; }  /* 00a2b4eb JNE 0xa2b4ff */
L_00a2b4ed: ;
    s3_instruction(c, 0x00a2b4edu, 7u, 0x4d0e91087d81ull, 0x0ull);
    {   /* 00a2b4ed CMP dword ptr [EBP + 0x8],0x4d0e91 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4d0e91u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b4f4u, 2u, 0x1f7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a2b515; }  /* 00a2b4f4 JL 0xa2b515 */
    s3_instruction(c, 0x00a2b4f6u, 7u, 0x4d0e94087d81ull, 0x0ull);
    {   /* 00a2b4f6 CMP dword ptr [EBP + 0x8],0x4d0e94 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4d0e94u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b4fdu, 2u, 0x10ebull, 0x0ull);
    goto L_00a2b50f;  /* 00a2b4fd JMP 0xa2b50f */
L_00a2b4ff: ;
    s3_instruction(c, 0x00a2b4ffu, 7u, 0x4d0e95087d81ull, 0x0ull);
    {   /* 00a2b4ff CMP dword ptr [EBP + 0x8],0x4d0e95 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4d0e95u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b506u, 2u, 0xd7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a2b515; }  /* 00a2b506 JL 0xa2b515 */
    s3_instruction(c, 0x00a2b508u, 7u, 0x4d0e99087d81ull, 0x0ull);
    {   /* 00a2b508 CMP dword ptr [EBP + 0x8],0x4d0e99 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4d0e99u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2b50f: ;
    s3_instruction(c, 0x00a2b50fu, 2u, 0x47full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00a2b515; }  /* 00a2b50f JG 0xa2b515 */
    s3_instruction(c, 0x00a2b511u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a2b511 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b513u, 2u, 0x3ebull, 0x0ull);
    goto L_00a2b518;  /* 00a2b513 JMP 0xa2b518 */
L_00a2b515: ;
    s3_instruction(c, 0x00a2b515u, 2u, 0x16aull, 0x0ull);
    {   /* 00a2b515 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b517u, 1u, 0x58ull, 0x0ull);
    {   /* 00a2b517 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00a2b518: ;
    s3_instruction(c, 0x00a2b518u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a2b518 LEAVE */
    s3_instruction(c, 0x00a2b519u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a2b519 RET 0x4 */
}
void fn_00a2b561(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b561u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2b561 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b562u, 1u, 0x57ull, 0x0ull);
    {   /* 00a2b562 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b563u, 5u, 0x9fbe8ull, 0x0ull);
    {   /* 00a2b563 CALL 0xa2bf63 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b568u);
        recomp_call(c, 0xa2bf63u);
    }
    s3_verify_return(c, 0x00a2b568u);
    s3_instruction(c, 0x00a2b568u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00a2b568 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a2b56cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a2b56c MOV ECX,EDI */
    s3_instruction(c, 0x00a2b56eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a2b56e MOV ESI,EAX */
    s3_instruction(c, 0x00a2b570u, 5u, 0xffe63bdbe8ull, 0x0ull);
    {   /* 00a2b570 CALL 0x88f150 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b575u);
        recomp_call(c, 0x88f150u);
    }
    s3_verify_return(c, 0x00a2b575u);
    s3_instruction(c, 0x00a2b575u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a2b575 MOV ECX,ESI */
    s3_instruction(c, 0x00a2b577u, 5u, 0xffe1a18ce8ull, 0x0ull);
    {   /* 00a2b577 CALL 0x845708 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b57cu);
        recomp_call(c, 0x845708u);
    }
    s3_verify_return(c, 0x00a2b57cu);
    s3_instruction(c, 0x00a2b57cu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00a2b57c MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00a2b57fu, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00a2b57f MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00a2b582u, 1u, 0x5full, 0x0ull);
    {   /* 00a2b582 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a2b583u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a2b583 MOV EAX,ESI */
    s3_instruction(c, 0x00a2b585u, 1u, 0x5eull, 0x0ull);
    {   /* 00a2b585 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2b586u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a2b586 RET 0x4 */
}
static void body_00a2b66d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa2b6a6u: goto L_00a2b6a6;
    default: break;
    }
    s3_instruction(c, 0x00a2b66du, 5u, 0xaed58eb8ull, 0x0ull);
    c->r[0] = 0xaed58eu;  /* 00a2b66d MOV EAX,0xaed58e */
    s3_instruction(c, 0x00a2b672u, 5u, 0x35521e8ull, 0x0ull);
    {   /* 00a2b672 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b677u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a2b677u);
    s3_instruction(c, 0x00a2b677u, 1u, 0x51ull, 0x0ull);
    {   /* 00a2b677 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b678u, 5u, 0xbf0e00a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0e00u);  /* 00a2b678 MOV EAX,dword ptr [0xbf0e00] */
    s3_instruction(c, 0x00a2b67du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2b67d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b67fu, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2b6a6; }  /* 00a2b67f JNE 0xa2b6a6 */
    s3_instruction(c, 0x00a2b681u, 5u, 0xb868ull, 0x0ull);
    {   /* 00a2b681 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b686u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a2b686 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a2b68bu, 5u, 0xff9d79d5e8ull, 0x0ull);
    {   /* 00a2b68b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b690u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a2b690u);
    TAIL_FN2(00a2b690); return;
L_00a2b6a6: ;
    s3_instruction(c, 0x00a2b6a6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a2b6a6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a2b6a9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a2b6a9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a2b6b0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a2b6b0 LEAVE */
    s3_instruction(c, 0x00a2b6b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2b6b1 RET */
}
void fn_00a2b66d(X86 *RECOMP_CTX c) { body_00a2b66d(c, 0u); }
void fn_00a2b6a6(X86 *RECOMP_CTX c) { body_00a2b66d(c, 0xa2b6a6u); }
void fn_00a2b690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b690u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a2b690 MOV ECX,EAX */
    s3_instruction(c, 0x00a2b692u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a2b692 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a2b695u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a2b695 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b699u, 2u, 0xc985ull, 0x0ull);
    {   /* 00a2b699 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b69bu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2b6a4; }  /* 00a2b69b JE 0xa2b6a4 */
    s3_instruction(c, 0x00a2b69du, 5u, 0xffdbe31ae8ull, 0x0ull);
    {   /* 00a2b69d CALL 0x7e99bc */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b6a2u);
        CALL_FN(007e99bc);
    }
    s3_verify_return(c, 0x00a2b6a2u);
    s3_instruction(c, 0x00a2b6a2u, 2u, 0x2ebull, 0x0ull);
    TAIL_FN(00a2b6a6); return;  /* 00a2b6a2 JMP 0xa2b6a6 */
L_00a2b6a4: ;
    s3_instruction(c, 0x00a2b6a4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a2b6a4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a2b6a6); return;
}
static void body_00a2b6b2(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa2b6ebu: goto L_00a2b6eb;
    default: break;
    }
    s3_instruction(c, 0x00a2b6b2u, 5u, 0xaed5a2b8ull, 0x0ull);
    c->r[0] = 0xaed5a2u;  /* 00a2b6b2 MOV EAX,0xaed5a2 */
    s3_instruction(c, 0x00a2b6b7u, 5u, 0x354dce8ull, 0x0ull);
    {   /* 00a2b6b7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b6bcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a2b6bcu);
    s3_instruction(c, 0x00a2b6bcu, 1u, 0x51ull, 0x0ull);
    {   /* 00a2b6bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b6bdu, 5u, 0xbf0e04a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0e04u);  /* 00a2b6bd MOV EAX,dword ptr [0xbf0e04] */
    s3_instruction(c, 0x00a2b6c2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2b6c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b6c4u, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2b6eb; }  /* 00a2b6c4 JNE 0xa2b6eb */
    s3_instruction(c, 0x00a2b6c6u, 5u, 0xc868ull, 0x0ull);
    {   /* 00a2b6c6 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b6cbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a2b6cb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a2b6d0u, 5u, 0xff9d7990e8ull, 0x0ull);
    {   /* 00a2b6d0 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b6d5u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00a2b6d5u);
    TAIL_FN2(00a2b6d5); return;
L_00a2b6eb: ;
    s3_instruction(c, 0x00a2b6ebu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a2b6eb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a2b6eeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a2b6ee MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a2b6f5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a2b6f5 LEAVE */
    s3_instruction(c, 0x00a2b6f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2b6f6 RET */
}
void fn_00a2b6b2(X86 *RECOMP_CTX c) { body_00a2b6b2(c, 0u); }
void fn_00a2b6eb(X86 *RECOMP_CTX c) { body_00a2b6b2(c, 0xa2b6ebu); }
void fn_00a2b6d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b6d5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a2b6d5 MOV ECX,EAX */
    s3_instruction(c, 0x00a2b6d7u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a2b6d7 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a2b6dau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a2b6da AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b6deu, 2u, 0xc985ull, 0x0ull);
    {   /* 00a2b6de TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b6e0u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2b6e9; }  /* 00a2b6e0 JE 0xa2b6e9 */
    s3_instruction(c, 0x00a2b6e2u, 5u, 0xffdbfc1ce8ull, 0x0ull);
    {   /* 00a2b6e2 CALL 0x7eb303 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b6e7u);
        CALL_FN(007eb303);
    }
    s3_verify_return(c, 0x00a2b6e7u);
    s3_instruction(c, 0x00a2b6e7u, 2u, 0x2ebull, 0x0ull);
    TAIL_FN(00a2b6eb); return;  /* 00a2b6e7 JMP 0xa2b6eb */
L_00a2b6e9: ;
    s3_instruction(c, 0x00a2b6e9u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a2b6e9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a2b6eb); return;
}
void fn_00a2b96c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b96cu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a2b96c MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a2b96fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2b96f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b971u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2b988; }  /* 00a2b971 JE 0xa2b988 */
    s3_instruction(c, 0x00a2b973u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a2b973 MOV ECX,EAX */
    s3_instruction(c, 0x00a2b975u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a2b975 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a2b978u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a2b978 NEG ECX */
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
    s3_instruction(c, 0x00a2b97au, 2u, 0xc91bull, 0x0ull);
    {   /* 00a2b97a SBB ECX,ECX */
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
    s3_instruction(c, 0x00a2b97cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a2b97c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b97eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a2b97e ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a2b981u, 1u, 0x51ull, 0x0ull);
    {   /* 00a2b981 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b982u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a2b982 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa2b988u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a2b988u);
L_00a2b988: ;
    s3_instruction(c, 0x00a2b988u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2b988 RET */
}
void fn_00a2b989(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b989u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2b989 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b98au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a2b98a MOV ESI,ECX */
    s3_instruction(c, 0x00a2b98cu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a2b98c CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a2b990u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2b99d; }  /* 00a2b990 JE 0xa2b99d */
    s3_instruction(c, 0x00a2b992u, 2u, 0x6aull, 0x0ull);
    {   /* 00a2b992 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b994u, 5u, 0x22ae8ull, 0x0ull);
    {   /* 00a2b994 CALL 0xa2bbc3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b999u);
        CALL_FN(00a2bbc3);
    }
    s3_verify_return(c, 0x00a2b999u);
    s3_instruction(c, 0x00a2b999u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a2b999 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2b99d: ;
    s3_instruction(c, 0x00a2b99du, 1u, 0x5eull, 0x0ull);
    {   /* 00a2b99d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2b99eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2b99e RET */
}
void fn_00a2b99f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b99fu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00a2b99f MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a2b9a2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2b9a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b9a4u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2b9bb; }  /* 00a2b9a4 JE 0xa2b9bb */
    s3_instruction(c, 0x00a2b9a6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a2b9a6 MOV ECX,EAX */
    s3_instruction(c, 0x00a2b9a8u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a2b9a8 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a2b9abu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a2b9ab NEG ECX */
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
    s3_instruction(c, 0x00a2b9adu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a2b9ad SBB ECX,ECX */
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
    s3_instruction(c, 0x00a2b9afu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a2b9af AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2b9b1u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a2b9b1 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a2b9b4u, 1u, 0x51ull, 0x0ull);
    {   /* 00a2b9b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b9b5u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a2b9b5 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa2b9bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a2b9bbu);
L_00a2b9bb: ;
    s3_instruction(c, 0x00a2b9bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2b9bb RET */
}
void fn_00a2b9bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2b9bcu, 1u, 0x56ull, 0x0ull);
    {   /* 00a2b9bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b9bdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a2b9bd MOV ESI,ECX */
    s3_instruction(c, 0x00a2b9bfu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00a2b9bf CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00a2b9c3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2b9d0; }  /* 00a2b9c3 JE 0xa2b9d0 */
    s3_instruction(c, 0x00a2b9c5u, 2u, 0x6aull, 0x0ull);
    {   /* 00a2b9c5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2b9c7u, 5u, 0x247e8ull, 0x0ull);
    {   /* 00a2b9c7 CALL 0xa2bc13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa2b9ccu);
        CALL_FN(00a2bc13);
    }
    s3_verify_return(c, 0x00a2b9ccu);
    s3_instruction(c, 0x00a2b9ccu, 4u, 0x46683ull, 0x0ull);
    {   /* 00a2b9cc AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2b9d0: ;
    s3_instruction(c, 0x00a2b9d0u, 1u, 0x5eull, 0x0ull);
    {   /* 00a2b9d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2b9d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a2b9d1 RET */
}
void fn_00a2bbc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2bbc3u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2bbc3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2bbc4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a2bbc4 MOV ESI,ECX */
    s3_instruction(c, 0x00a2bbc6u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a2bbc6 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a2bbc9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2bbc9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2bbcbu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2bbd2; }  /* 00a2bbcb JE 0xa2bbd2 */
    s3_instruction(c, 0x00a2bbcdu, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a2bbcd ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a2bbd0u, 2u, 0x2ebull, 0x0ull);
    goto L_00a2bbd4;  /* 00a2bbd0 JMP 0xa2bbd4 */
L_00a2bbd2: ;
    s3_instruction(c, 0x00a2bbd2u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a2bbd2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2bbd4: ;
    s3_instruction(c, 0x00a2bbd4u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a2bbd4 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a2bbd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a2bbd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2bbd8u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a2bbd8 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa2bbdeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a2bbdeu);
    s3_instruction(c, 0x00a2bbdeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2bbde TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2bbe0u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2bc0f; }  /* 00a2bbe0 JNE 0xa2bc0f */
    s3_instruction(c, 0x00a2bbe2u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a2bbe2 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a2bbe5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a2bbe5 MOV ECX,EAX */
    s3_instruction(c, 0x00a2bbe7u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a2bbe7 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a2bbeau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a2bbea NEG ECX */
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
    s3_instruction(c, 0x00a2bbecu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a2bbec SBB ECX,ECX */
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
    s3_instruction(c, 0x00a2bbeeu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a2bbee AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2bbf0u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a2bbf0 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a2bbf3u, 1u, 0x51ull, 0x0ull);
    {   /* 00a2bbf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2bbf4u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a2bbf4 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa2bbfau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a2bbfau);
    s3_instruction(c, 0x00a2bbfau, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a2bbfa MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a2bbfdu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a2bbfd TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2bbffu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2bc06; }  /* 00a2bbff JE 0xa2bc06 */
    s3_instruction(c, 0x00a2bc01u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a2bc01 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a2bc04u, 2u, 0x2ebull, 0x0ull);
    goto L_00a2bc08;  /* 00a2bc04 JMP 0xa2bc08 */
L_00a2bc06: ;
    s3_instruction(c, 0x00a2bc06u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a2bc06 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2bc08: ;
    s3_instruction(c, 0x00a2bc08u, 1u, 0x50ull, 0x0ull);
    {   /* 00a2bc08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2bc09u, 5u, 0xff9d7120e8ull, 0x0ull);
    {   /* 00a2bc09 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa2bc0eu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a2bc0eu);
    s3_instruction(c, 0x00a2bc0eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a2bc0e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a2bc0f: ;
    s3_instruction(c, 0x00a2bc0fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a2bc0f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2bc10u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a2bc10 RET 0x4 */
}
void fn_00a2bc13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2bc13u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2bc13 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2bc14u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a2bc14 MOV ESI,ECX */
    s3_instruction(c, 0x00a2bc16u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a2bc16 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a2bc19u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2bc19 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2bc1bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2bc22; }  /* 00a2bc1b JE 0xa2bc22 */
    s3_instruction(c, 0x00a2bc1du, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a2bc1d ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a2bc20u, 2u, 0x2ebull, 0x0ull);
    goto L_00a2bc24;  /* 00a2bc20 JMP 0xa2bc24 */
L_00a2bc22: ;
    s3_instruction(c, 0x00a2bc22u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a2bc22 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2bc24: ;
    s3_instruction(c, 0x00a2bc24u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a2bc24 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a2bc27u, 1u, 0x50ull, 0x0ull);
    {   /* 00a2bc27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2bc28u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 00a2bc28 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0xa2bc2eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a2bc2eu);
    s3_instruction(c, 0x00a2bc2eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a2bc2e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2bc30u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2bc5f; }  /* 00a2bc30 JNE 0xa2bc5f */
    s3_instruction(c, 0x00a2bc32u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a2bc32 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a2bc35u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a2bc35 MOV ECX,EAX */
    s3_instruction(c, 0x00a2bc37u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00a2bc37 ADD EAX,0x8 */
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
    s3_instruction(c, 0x00a2bc3au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a2bc3a NEG ECX */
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
    s3_instruction(c, 0x00a2bc3cu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a2bc3c SBB ECX,ECX */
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
    s3_instruction(c, 0x00a2bc3eu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a2bc3e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2bc40u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a2bc40 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a2bc43u, 1u, 0x51ull, 0x0ull);
    {   /* 00a2bc43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2bc44u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00a2bc44 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0xa2bc4au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a2bc4au);
    s3_instruction(c, 0x00a2bc4au, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a2bc4a MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a2bc4du, 2u, 0xf685ull, 0x0ull);
    {   /* 00a2bc4d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2bc4fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a2bc56; }  /* 00a2bc4f JE 0xa2bc56 */
    s3_instruction(c, 0x00a2bc51u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00a2bc51 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a2bc54u, 2u, 0x2ebull, 0x0ull);
    goto L_00a2bc58;  /* 00a2bc54 JMP 0xa2bc58 */
L_00a2bc56: ;
    s3_instruction(c, 0x00a2bc56u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a2bc56 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a2bc58: ;
    s3_instruction(c, 0x00a2bc58u, 1u, 0x50ull, 0x0ull);
    {   /* 00a2bc58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2bc59u, 5u, 0xff9d70d0e8ull, 0x0ull);
    {   /* 00a2bc59 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa2bc5eu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a2bc5eu);
    s3_instruction(c, 0x00a2bc5eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a2bc5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a2bc5f: ;
    s3_instruction(c, 0x00a2bc5fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a2bc5f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2bc60u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a2bc60 RET 0x4 */
}
void fn_00a2bfa1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2bfa1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2bfa1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2bfa2u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00a2bfa2 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a2bfa6u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 00a2bfa6 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00a2bfa9u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00a2bfa9 NEG ESI */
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
    s3_instruction(c, 0x00a2bfabu, 2u, 0xf61bull, 0x0ull);
    {   /* 00a2bfab SBB ESI,ESI */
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
    s3_instruction(c, 0x00a2bfadu, 2u, 0xf023ull, 0x0ull);
    {   /* 00a2bfad AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2bfafu, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00a2bfaf MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a2bfb2u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00a2bfb2 MOV EAX,EDX */
    s3_instruction(c, 0x00a2bfb4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a2bfb4 NEG EAX */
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
    s3_instruction(c, 0x00a2bfb6u, 1u, 0x57ull, 0x0ull);
    {   /* 00a2bfb6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2bfb7u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00a2bfb7 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00a2bfbau, 2u, 0xc01bull, 0x0ull);
    {   /* 00a2bfba SBB EAX,EAX */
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
    s3_instruction(c, 0x00a2bfbcu, 2u, 0xc785ull, 0x0ull);
    {   /* 00a2bfbc TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2bfbeu, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2c00b; }  /* 00a2bfbe JNE 0xa2c00b */
    s3_instruction(c, 0x00a2bfc0u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a2bfc0 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a2bfc3u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00a2bfc3 MOV EDX,EAX */
    s3_instruction(c, 0x00a2bfc5u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00a2bfc5 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00a2bfc7u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00a2bfc7 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00a2bfcau, 2u, 0xd21bull, 0x0ull);
    {   /* 00a2bfca SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2bfccu, 2u, 0xd785ull, 0x0ull);
    {   /* 00a2bfcc TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2bfceu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2bfdd; }  /* 00a2bfce JNE 0xa2bfdd */
    s3_instruction(c, 0x00a2bfd0u, 4u, 0x106183ull, 0x0ull);
    {   /* 00a2bfd0 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2bfd4u, 4u, 0xc6183ull, 0x0ull);
    {   /* 00a2bfd4 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2bfd8u, 5u, 0xc7e9ull, 0x0ull);
    goto L_00a2c0a4;  /* 00a2bfd8 JMP 0xa2c0a4 */
L_00a2bfdd: ;
    s3_instruction(c, 0x00a2bfddu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00a2bfdd MOV EDX,EAX */
    s3_instruction(c, 0x00a2bfdfu, 3u, 0x10c083ull, 0x0ull);
    {   /* 00a2bfdf ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x00a2bfe2u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00a2bfe2 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00a2bfe4u, 2u, 0xd21bull, 0x0ull);
    {   /* 00a2bfe4 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2bfe6u, 2u, 0xd023ull, 0x0ull);
    {   /* 00a2bfe6 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2bfe8u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 00a2bfe8 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x00a2bfebu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a2bfeb MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a2bfeeu, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00a2bfee LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00a2bff1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a2bff1 NEG EAX */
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
    s3_instruction(c, 0x00a2bff3u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a2bff3 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a2bff5u, 2u, 0xc223ull, 0x0ull);
    {   /* 00a2bff5 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2bff7u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00a2bff7 MOV EDX,EAX */
    s3_instruction(c, 0x00a2bff9u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00a2bff9 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00a2bffcu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00a2bffc NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00a2bffeu, 2u, 0xd21bull, 0x0ull);
    {   /* 00a2bffe SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c000u, 2u, 0xd023ull, 0x0ull);
    {   /* 00a2c000 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c002u, 4u, 0x86283ull, 0x0ull);
    {   /* 00a2c002 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c006u, 5u, 0x99e9ull, 0x0ull);
    goto L_00a2c0a4;  /* 00a2c006 JMP 0xa2c0a4 */
L_00a2c00b: ;
    s3_instruction(c, 0x00a2c00bu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a2c00b MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a2c00eu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a2c00e MOV EDI,EAX */
    s3_instruction(c, 0x00a2c010u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00a2c010 NEG EDI */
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
    s3_instruction(c, 0x00a2c012u, 1u, 0x53ull, 0x0ull);
    {   /* 00a2c012 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2c013u, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 00a2c013 LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00a2c016u, 2u, 0xff1bull, 0x0ull);
    {   /* 00a2c016 SBB EDI,EDI */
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
    s3_instruction(c, 0x00a2c018u, 2u, 0xfb85ull, 0x0ull);
    {   /* 00a2c018 TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c01au, 1u, 0x5bull, 0x0ull);
    {   /* 00a2c01a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a2c01bu, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a2c048; }  /* 00a2c01b JNE 0xa2c048 */
    s3_instruction(c, 0x00a2c01du, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00a2c01d MOV EAX,EDX */
    s3_instruction(c, 0x00a2c01fu, 3u, 0x10c283ull, 0x0ull);
    {   /* 00a2c01f ADD EDX,0x10 */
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
    s3_instruction(c, 0x00a2c022u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a2c022 NEG EAX */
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
    s3_instruction(c, 0x00a2c024u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a2c024 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a2c026u, 2u, 0xc223ull, 0x0ull);
    {   /* 00a2c026 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c028u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 00a2c028 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x00a2c02bu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00a2c02b MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a2c02eu, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00a2c02e LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00a2c031u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a2c031 NEG EAX */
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
    s3_instruction(c, 0x00a2c033u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a2c033 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a2c035u, 2u, 0xc223ull, 0x0ull);
    {   /* 00a2c035 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c037u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00a2c037 MOV EDX,EAX */
    s3_instruction(c, 0x00a2c039u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00a2c039 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00a2c03cu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00a2c03c NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00a2c03eu, 2u, 0xd21bull, 0x0ull);
    {   /* 00a2c03e SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c040u, 2u, 0xd023ull, 0x0ull);
    {   /* 00a2c040 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c042u, 4u, 0x46283ull, 0x0ull);
    {   /* 00a2c042 AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c046u, 2u, 0x5cebull, 0x0ull);
    goto L_00a2c0a4;  /* 00a2c046 JMP 0xa2c0a4 */
L_00a2c048: ;
    s3_instruction(c, 0x00a2c048u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00a2c048 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00a2c04bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a2c04b NEG EAX */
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
    s3_instruction(c, 0x00a2c04du, 2u, 0xc01bull, 0x0ull);
    {   /* 00a2c04d SBB EAX,EAX */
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
    s3_instruction(c, 0x00a2c04fu, 2u, 0xc723ull, 0x0ull);
    {   /* 00a2c04f AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c051u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00a2c051 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00a2c054u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00a2c054 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00a2c056u, 2u, 0xd21bull, 0x0ull);
    {   /* 00a2c056 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c058u, 2u, 0xd723ull, 0x0ull);
    {   /* 00a2c058 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c05au, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a2c05a MOV EDI,EAX */
    s3_instruction(c, 0x00a2c05cu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00a2c05c ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00a2c05fu, 2u, 0xdff7ull, 0x0ull);
    {   /* 00a2c05f NEG EDI */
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
    s3_instruction(c, 0x00a2c061u, 2u, 0xff1bull, 0x0ull);
    {   /* 00a2c061 SBB EDI,EDI */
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
    s3_instruction(c, 0x00a2c063u, 2u, 0xf823ull, 0x0ull);
    {   /* 00a2c063 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c065u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00a2c065 MOV EAX,EDX */
    s3_instruction(c, 0x00a2c067u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00a2c067 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00a2c06au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a2c06a NEG EAX */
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
    s3_instruction(c, 0x00a2c06cu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a2c06c SBB EAX,EAX */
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
    s3_instruction(c, 0x00a2c06eu, 2u, 0xc223ull, 0x0ull);
    {   /* 00a2c06e AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c070u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00a2c070 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00a2c073u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00a2c073 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a2c076u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 00a2c076 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a2c079u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00a2c079 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00a2c07cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a2c07c NEG EAX */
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
    s3_instruction(c, 0x00a2c07eu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a2c07e SBB EAX,EAX */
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
    s3_instruction(c, 0x00a2c080u, 2u, 0xc723ull, 0x0ull);
    {   /* 00a2c080 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c082u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00a2c082 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00a2c085u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00a2c085 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00a2c087u, 2u, 0xd21bull, 0x0ull);
    {   /* 00a2c087 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c089u, 2u, 0xd723ull, 0x0ull);
    {   /* 00a2c089 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c08bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a2c08b MOV EDI,EAX */
    s3_instruction(c, 0x00a2c08du, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00a2c08d ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00a2c090u, 2u, 0xdff7ull, 0x0ull);
    {   /* 00a2c090 NEG EDI */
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
    s3_instruction(c, 0x00a2c092u, 2u, 0xff1bull, 0x0ull);
    {   /* 00a2c092 SBB EDI,EDI */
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
    s3_instruction(c, 0x00a2c094u, 2u, 0xf823ull, 0x0ull);
    {   /* 00a2c094 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c096u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00a2c096 MOV EAX,EDX */
    s3_instruction(c, 0x00a2c098u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00a2c098 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00a2c09bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a2c09b NEG EAX */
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
    s3_instruction(c, 0x00a2c09du, 2u, 0xc01bull, 0x0ull);
    {   /* 00a2c09d SBB EAX,EAX */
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
    s3_instruction(c, 0x00a2c09fu, 2u, 0xc223ull, 0x0ull);
    {   /* 00a2c09f AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2c0a1u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00a2c0a1 MOV dword ptr [EAX + 0x8],EDI */
L_00a2c0a4: ;
    s3_instruction(c, 0x00a2c0a4u, 3u, 0x849ffull, 0x0ull);
    {   /* 00a2c0a4 DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x00a2c0a7u, 1u, 0x56ull, 0x0ull);
    {   /* 00a2c0a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2c0a8u, 5u, 0xff9d6c81e8ull, 0x0ull);
    {   /* 00a2c0a8 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa2c0adu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a2c0adu);
    s3_instruction(c, 0x00a2c0adu, 1u, 0x59ull, 0x0ull);
    {   /* 00a2c0ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a2c0aeu, 1u, 0x5full, 0x0ull);
    {   /* 00a2c0ae POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a2c0afu, 1u, 0x5eull, 0x0ull);
    {   /* 00a2c0af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a2c0b0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a2c0b0 RET 0x4 */
}
