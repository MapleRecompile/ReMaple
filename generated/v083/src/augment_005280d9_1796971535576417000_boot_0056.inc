#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005602c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005602c0u, 1u, 0x51ull, 0x0ull);
    {   /* 005602c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005602c1u, 1u, 0x56ull, 0x0ull);
    {   /* 005602c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005602c2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005602c2 MOV ESI,ECX */
    s3_instruction(c, 0x005602c4u, 5u, 0xfffd18c4e8ull, 0x0ull);
    {   /* 005602c4 CALL 0x531b8d */
        c->r[4] -= 4; wr32(c->r[4], 0x5602c9u);
        recomp_call(c, 0x531b8du);
    }
    s3_verify_return(c, 0x005602c9u);
    s3_instruction(c, 0x005602c9u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 005602c9 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x005602ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 005602ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005602d0u, 6u, 0x8c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00560362; }  /* 005602d0 JE 0x560362 */
    s3_instruction(c, 0x005602d6u, 5u, 0x38a405ull, 0x0ull);
    {   /* 005602d6 ADD EAX,0x38a4 */
        uint32_t a_ = c->r[0], b_ = 0x38a4u;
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
    s3_instruction(c, 0x005602dbu, 1u, 0x50ull, 0x0ull);
    {   /* 005602db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005602dcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005602dc MOV ECX,ESI */
    s3_instruction(c, 0x005602deu, 5u, 0x7b4e8ull, 0x0ull);
    {   /* 005602de CALL 0x560a97 */
        c->r[4] -= 4; wr32(c->r[4], 0x5602e3u);
        CALL_FN(00560a97);
    }
    s3_verify_return(c, 0x005602e3u);
    s3_instruction(c, 0x005602e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 005602e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005602e5u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005602ee; }  /* 005602e5 JE 0x5602ee */
    s3_instruction(c, 0x005602e7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005602e7 MOV ECX,ESI */
    s3_instruction(c, 0x005602e9u, 5u, 0x837e8ull, 0x0ull);
    {   /* 005602e9 CALL 0x560b25 */
        c->r[4] -= 4; wr32(c->r[4], 0x5602eeu);
        recomp_call(c, 0x560b25u);
    }
    s3_verify_return(c, 0x005602eeu);
L_005602ee: ;
    s3_instruction(c, 0x005602eeu, 6u, 0x850868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x850u));  /* 005602ee MOV EAX,dword ptr [ESI + 0x850] */
    s3_instruction(c, 0x005602f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 005602f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005602f6u, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00560319; }  /* 005602f6 JE 0x560319 */
    s3_instruction(c, 0x005602f8u, 6u, 0x85c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x85cu));  /* 005602f8 MOV ECX,dword ptr [ESI + 0x85c] */
    s3_instruction(c, 0x005602feu, 6u, 0x80812bull, 0x0ull);
    {   /* 005602fe SUB EAX,dword ptr [ECX + 0x80] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x80u));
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
    s3_instruction(c, 0x00560304u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00560304 MOV ECX,ESI */
    s3_instruction(c, 0x00560306u, 7u, 0x84c86af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[6] + 0x84cu)));  /* 00560306 IMUL EAX,dword ptr [ESI + 0x84c] */
    s3_instruction(c, 0x0056030du, 6u, 0x854862bull, 0x0ull);
    {   /* 0056030d SUB EAX,dword ptr [ESI + 0x854] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x854u));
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
    s3_instruction(c, 0x00560313u, 1u, 0x50ull, 0x0ull);
    {   /* 00560313 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560314u, 5u, 0x9eee8ull, 0x0ull);
    {   /* 00560314 CALL 0x560d07 */
        c->r[4] -= 4; wr32(c->r[4], 0x560319u);
        recomp_call(c, 0x560d07u);
    }
    s3_verify_return(c, 0x00560319u);
L_00560319: ;
    s3_instruction(c, 0x00560319u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00560319 MOV ECX,ESI */
    s3_instruction(c, 0x0056031bu, 5u, 0xb65e8ull, 0x0ull);
    {   /* 0056031b CALL 0x560e85 */
        c->r[4] -= 4; wr32(c->r[4], 0x560320u);
        CALL_FN(00560e85);
    }
    s3_verify_return(c, 0x00560320u);
    s3_instruction(c, 0x00560320u, 7u, 0x860be83ull, 0x0ull);
    {   /* 00560320 CMP dword ptr [ESI + 0x860],0x0 */
        uint32_t ad_ = (c->r[6] + 0x860u);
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
    s3_instruction(c, 0x00560327u, 2u, 0x3975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00560362; }  /* 00560327 JNE 0x560362 */
    s3_instruction(c, 0x00560329u, 6u, 0x85c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x85cu));  /* 00560329 MOV EAX,dword ptr [ESI + 0x85c] */
    s3_instruction(c, 0x0056032fu, 7u, 0x100000080b883ull, 0x0ull);
    {   /* 0056032f CMP dword ptr [EAX + 0x80],0x1 */
        uint32_t ad_ = (c->r[0] + 0x80u);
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
    s3_instruction(c, 0x00560336u, 2u, 0x2a7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00560362; }  /* 00560336 JG 0x560362 */
    s3_instruction(c, 0x00560338u, 1u, 0x51ull, 0x0ull);
    {   /* 00560338 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560339u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00560339 MOV EAX,ESP */
    s3_instruction(c, 0x0056033bu, 4u, 0x8246489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[4]));  /* 0056033b MOV dword ptr [ESP + 0x8],ESP */
    s3_instruction(c, 0x0056033fu, 5u, 0x14d868ull, 0x0ull);
    {   /* 0056033f PUSH 0x14d8 */
        uint32_t v_ = 0x14d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560344u, 1u, 0x50ull, 0x0ull);
    {   /* 00560344 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560345u, 5u, 0x23e4bbe8ull, 0x0ull);
    {   /* 00560345 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x56034au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0056034au);
    s3_instruction(c, 0x0056034au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0056034a MOV ECX,EAX */
    s3_instruction(c, 0x0056034cu, 5u, 0xffea5f25e8ull, 0x0ull);
    {   /* 0056034c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x560351u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00560351u);
    s3_instruction(c, 0x00560351u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00560351 MOV ECX,ESI */
    s3_instruction(c, 0x00560353u, 5u, 0xfffd4c3ae8ull, 0x0ull);
    {   /* 00560353 CALL 0x534f92 */
        c->r[4] -= 4; wr32(c->r[4], 0x560358u);
        recomp_call(c, 0x534f92u);
    }
    s3_verify_return(c, 0x00560358u);
    s3_instruction(c, 0x00560358u, 10u, 0x10000086086c7ull, 0x0ull);
    wr32((c->r[6] + 0x860u), (uint32_t)(0x1u));  /* 00560358 MOV dword ptr [ESI + 0x860],0x1 */
L_00560362: ;
    s3_instruction(c, 0x00560362u, 1u, 0x5eull, 0x0ull);
    {   /* 00560362 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00560363u, 1u, 0x59ull, 0x0ull);
    {   /* 00560363 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00560364u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00560364 RET */
}
void fn_00560365(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00560365u, 8u, 0x9d04247c81ull, 0x0ull);
    {   /* 00560365 CMP dword ptr [ESP + 0x4],0x9d */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x9du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0056036du, 4u, 0x82474ffull, 0x0ull);
    {   /* 0056036d PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560371u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0056037e; }  /* 00560371 JE 0x56037e */
    s3_instruction(c, 0x00560373u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00560373 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560377u, 5u, 0xfffd0fa9e8ull, 0x0ull);
    {   /* 00560377 CALL 0x531325 */
        c->r[4] -= 4; wr32(c->r[4], 0x56037cu);
        recomp_call(c, 0x531325u);
    }
    s3_verify_return(c, 0x0056037cu);
    s3_instruction(c, 0x0056037cu, 2u, 0x8ebull, 0x0ull);
    goto L_00560386;  /* 0056037c JMP 0x560386 */
L_0056037e: ;
    s3_instruction(c, 0x0056037eu, 3u, 0xf8c183ull, 0x0ull);
    {   /* 0056037e ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x00560381u, 5u, 0x6fbe8ull, 0x0ull);
    {   /* 00560381 CALL 0x560a81 */
        c->r[4] -= 4; wr32(c->r[4], 0x560386u);
        CALL_FN(00560a81);
    }
    s3_verify_return(c, 0x00560386u);
L_00560386: ;
    s3_instruction(c, 0x00560386u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00560386 RET 0x8 */
}
void fn_00560a81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00560a81u, 1u, 0x56ull, 0x0ull);
    {   /* 00560a81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560a82u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00560a82 MOV ESI,ECX */
    s3_instruction(c, 0x00560a84u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00560a84 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00560a88u, 5u, 0xffea5b9ce8ull, 0x0ull);
    {   /* 00560a88 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x560a8du);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00560a8du);
    s3_instruction(c, 0x00560a8du, 6u, 0x8548689ull, 0x0ull);
    wr32((c->r[6] + 0x854u), (uint32_t)(c->r[0]));  /* 00560a8d MOV dword ptr [ESI + 0x854],EAX */
    s3_instruction(c, 0x00560a93u, 1u, 0x5eull, 0x0ull);
    {   /* 00560a93 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00560a94u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00560a94 RET 0x4 */
}
void fn_00560a97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00560a97u, 1u, 0x56ull, 0x0ull);
    {   /* 00560a97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560a98u, 1u, 0x57ull, 0x0ull);
    {   /* 00560a98 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560a99u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00560a99 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00560a9du, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 00560a9d MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x00560a9fu, 6u, 0x838918dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x838u);  /* 00560a9f LEA EDX,dword ptr [ECX + 0x838] */
    s3_instruction(c, 0x00560aa5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00560aa5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560aa7u, 2u, 0x3239ull, 0x0ull);
    {   /* 00560aa7 CMP dword ptr [EDX],ESI */
        uint32_t ad_ = c->r[2];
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
    s3_instruction(c, 0x00560aa9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00560ab0; }  /* 00560aa9 JE 0x560ab0 */
    s3_instruction(c, 0x00560aabu, 2u, 0x16aull, 0x0ull);
    {   /* 00560aab PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560aadu, 2u, 0x3289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[6]));  /* 00560aad MOV dword ptr [EDX],ESI */
    s3_instruction(c, 0x00560aafu, 1u, 0x58ull, 0x0ull);
    {   /* 00560aaf POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00560ab0: ;
    s3_instruction(c, 0x00560ab0u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00560ab0 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00560ab3u, 6u, 0x83cb139ull, 0x0ull);
    {   /* 00560ab3 CMP dword ptr [ECX + 0x83c],ESI */
        uint32_t ad_ = (c->r[1] + 0x83cu);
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
    s3_instruction(c, 0x00560ab9u, 6u, 0x83c918dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x83cu);  /* 00560ab9 LEA EDX,dword ptr [ECX + 0x83c] */
    s3_instruction(c, 0x00560abfu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00560ac6; }  /* 00560abf JE 0x560ac6 */
    s3_instruction(c, 0x00560ac1u, 2u, 0x16aull, 0x0ull);
    {   /* 00560ac1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560ac3u, 2u, 0x3289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[6]));  /* 00560ac3 MOV dword ptr [EDX],ESI */
    s3_instruction(c, 0x00560ac5u, 1u, 0x58ull, 0x0ull);
    {   /* 00560ac5 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00560ac6: ;
    s3_instruction(c, 0x00560ac6u, 3u, 0x8778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x8u));  /* 00560ac6 MOV ESI,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00560ac9u, 6u, 0x840b139ull, 0x0ull);
    {   /* 00560ac9 CMP dword ptr [ECX + 0x840],ESI */
        uint32_t ad_ = (c->r[1] + 0x840u);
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
    s3_instruction(c, 0x00560acfu, 6u, 0x840918dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x840u);  /* 00560acf LEA EDX,dword ptr [ECX + 0x840] */
    s3_instruction(c, 0x00560ad5u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00560adc; }  /* 00560ad5 JE 0x560adc */
    s3_instruction(c, 0x00560ad7u, 2u, 0x16aull, 0x0ull);
    {   /* 00560ad7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560ad9u, 2u, 0x3289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[6]));  /* 00560ad9 MOV dword ptr [EDX],ESI */
    s3_instruction(c, 0x00560adbu, 1u, 0x58ull, 0x0ull);
    {   /* 00560adb POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00560adc: ;
    s3_instruction(c, 0x00560adcu, 6u, 0x844b18bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x844u));  /* 00560adc MOV ESI,dword ptr [ECX + 0x844] */
    s3_instruction(c, 0x00560ae2u, 3u, 0xc578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0xcu));  /* 00560ae2 MOV EDX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00560ae5u, 2u, 0xf23bull, 0x0ull);
    {   /* 00560ae5 CMP ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560ae7u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00560b20; }  /* 00560ae7 JE 0x560b20 */
    s3_instruction(c, 0x00560ae9u, 7u, 0x830b983ull, 0x0ull);
    {   /* 00560ae9 CMP dword ptr [ECX + 0x830],0x0 */
        uint32_t ad_ = (c->r[1] + 0x830u);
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
    s3_instruction(c, 0x00560af0u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00560b14; }  /* 00560af0 JNE 0x560b14 */
    s3_instruction(c, 0x00560af2u, 2u, 0xf685ull, 0x0ull);
    {   /* 00560af2 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560af4u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00560b02; }  /* 00560af4 JNE 0x560b02 */
    s3_instruction(c, 0x00560af6u, 2u, 0xd285ull, 0x0ull);
    {   /* 00560af6 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560af8u, 2u, 0xa7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00560b04; }  /* 00560af8 JLE 0x560b04 */
    s3_instruction(c, 0x00560afau, 6u, 0x810b121ull, 0x0ull);
    {   /* 00560afa AND dword ptr [ECX + 0x810],ESI */
        uint32_t ad_ = (c->r[1] + 0x810u);
        uint32_t r_ = (rd32(ad_) & c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560b00u, 2u, 0x12ebull, 0x0ull);
    goto L_00560b14;  /* 00560b00 JMP 0x560b14 */
L_00560b02: ;
    s3_instruction(c, 0x00560b02u, 2u, 0xd285ull, 0x0ull);
    {   /* 00560b02 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00560b04: ;
    s3_instruction(c, 0x00560b04u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00560b14; }  /* 00560b04 JNE 0x560b14 */
    s3_instruction(c, 0x00560b06u, 2u, 0xf685ull, 0x0ull);
    {   /* 00560b06 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560b08u, 2u, 0xa7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00560b14; }  /* 00560b08 JLE 0x560b14 */
    s3_instruction(c, 0x00560b0au, 10u, 0x20000081081c7ull, 0x0ull);
    wr32((c->r[1] + 0x810u), (uint32_t)(0x2u));  /* 00560b0a MOV dword ptr [ECX + 0x810],0x2 */
L_00560b14: ;
    s3_instruction(c, 0x00560b14u, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 00560b14 MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00560b17u, 2u, 0x16aull, 0x0ull);
    {   /* 00560b17 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560b19u, 6u, 0x8448189ull, 0x0ull);
    wr32((c->r[1] + 0x844u), (uint32_t)(c->r[0]));  /* 00560b19 MOV dword ptr [ECX + 0x844],EAX */
    s3_instruction(c, 0x00560b1fu, 1u, 0x58ull, 0x0ull);
    {   /* 00560b1f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_00560b20: ;
    s3_instruction(c, 0x00560b20u, 1u, 0x5full, 0x0ull);
    {   /* 00560b20 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00560b21u, 1u, 0x5eull, 0x0ull);
    {   /* 00560b21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00560b22u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00560b22 RET 0x4 */
}
void fn_00560e85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00560e85u, 5u, 0xa8dc3fb8ull, 0x0ull);
    c->r[0] = 0xa8dc3fu;  /* 00560e85 MOV EAX,0xa8dc3f */
    s3_instruction(c, 0x00560e8au, 5u, 0x4ffd09e8ull, 0x0ull);
    {   /* 00560e8a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x560e8fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00560e8fu);
    s3_instruction(c, 0x00560e8fu, 6u, 0x84ec81ull, 0x0ull);
    {   /* 00560e8f SUB ESP,0x84 */
        uint32_t a_ = c->r[4], b_ = 0x84u;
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
    s3_instruction(c, 0x00560e95u, 1u, 0x53ull, 0x0ull);
    {   /* 00560e95 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560e96u, 1u, 0x56ull, 0x0ull);
    {   /* 00560e96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560e97u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00560e97 MOV ESI,ECX */
    s3_instruction(c, 0x00560e99u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00560e99 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560e9bu, 6u, 0x8309e39ull, 0x0ull);
    {   /* 00560e9b CMP dword ptr [ESI + 0x830],EBX */
        uint32_t ad_ = (c->r[6] + 0x830u);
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
    s3_instruction(c, 0x00560ea1u, 1u, 0x57ull, 0x0ull);
    {   /* 00560ea1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560ea2u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00560ea2 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00560ea5u, 6u, 0x53c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005613e7; }  /* 00560ea5 JNE 0x5613e7 */
    s3_instruction(c, 0x00560eabu, 6u, 0x810868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x810u));  /* 00560eab MOV EAX,dword ptr [ESI + 0x810] */
    s3_instruction(c, 0x00560eb1u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00560eb1 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x00560eb4u, 6u, 0x4d8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00561392; }  /* 00560eb4 JE 0x561392 */
    s3_instruction(c, 0x00560ebau, 2u, 0xc33bull, 0x0ull);
    {   /* 00560eba CMP EAX,EBX */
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
    s3_instruction(c, 0x00560ebcu, 6u, 0x38d840full, 0x0ull);
    if (c->eflags_zf) { goto L_0056124f; }  /* 00560ebc JE 0x56124f */
    s3_instruction(c, 0x00560ec2u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00560ec2 CMP EAX,0x1 */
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
    s3_instruction(c, 0x00560ec5u, 6u, 0x1d2840full, 0x0ull);
    if (c->eflags_zf) { goto L_0056109d; }  /* 00560ec5 JE 0x56109d */
    s3_instruction(c, 0x00560ecbu, 3u, 0x2f883ull, 0x0ull);
    {   /* 00560ecb CMP EAX,0x2 */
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
    s3_instruction(c, 0x00560eceu, 6u, 0x513850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005613e7; }  /* 00560ece JNE 0x5613e7 */
    s3_instruction(c, 0x00560ed4u, 6u, 0x8089e39ull, 0x0ull);
    {   /* 00560ed4 CMP dword ptr [ESI + 0x808],EBX */
        uint32_t ad_ = (c->r[6] + 0x808u);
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
    s3_instruction(c, 0x00560edau, 6u, 0x808be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x808u);  /* 00560eda LEA EDI,dword ptr [ESI + 0x808] */
    s3_instruction(c, 0x00560ee0u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00560efd; }  /* 00560ee0 JE 0x560efd */
    s3_instruction(c, 0x00560ee2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00560eee; }  /* 00560ee2 JNE 0x560eee */
    s3_instruction(c, 0x00560ee4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00560ee4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560ee9u, 5u, 0x4feef6e8ull, 0x0ull);
    {   /* 00560ee9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x560eeeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00560eeeu);
L_00560eee: ;
    s3_instruction(c, 0x00560eeeu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00560eee MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00560ef0u, 5u, 0xffee2f41e8ull, 0x0ull);
    {   /* 00560ef0 CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x560ef5u);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x00560ef5u);
    s3_instruction(c, 0x00560ef5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00560ef5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560ef7u, 6u, 0x4ea850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005613e7; }  /* 00560ef7 JNE 0x5613e7 */
L_00560efd: ;
    s3_instruction(c, 0x00560efdu, 1u, 0x53ull, 0x0ull);
    {   /* 00560efd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560efeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00560efe MOV ECX,EDI */
    s3_instruction(c, 0x00560f00u, 5u, 0xffee4010e8ull, 0x0ull);
    {   /* 00560f00 CALL 0x444f15 */
        c->r[4] -= 4; wr32(c->r[4], 0x560f05u);
        recomp_call(c, 0x444f15u);
    }
    s3_verify_return(c, 0x00560f05u);
    s3_instruction(c, 0x00560f05u, 2u, 0xc084ull, 0x0ull);
    {   /* 00560f05 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560f07u, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00560f33; }  /* 00560f07 JNE 0x560f33 */
    s3_instruction(c, 0x00560f09u, 2u, 0x1f39ull, 0x0ull);
    {   /* 00560f09 CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00560f0bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00560f17; }  /* 00560f0b JNE 0x560f17 */
    s3_instruction(c, 0x00560f0du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00560f0d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f12u, 5u, 0x4feecde8ull, 0x0ull);
    {   /* 00560f12 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x560f17u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00560f17u);
L_00560f17: ;
    s3_instruction(c, 0x00560f17u, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 00560f17 MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x00560f19u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00560f19 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00560f1bu, 1u, 0x53ull, 0x0ull);
    {   /* 00560f1b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f1cu, 1u, 0x57ull, 0x0ull);
    {   /* 00560f1c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f1du, 6u, 0x11c90ffull, 0x0ull);
    {   /* 00560f1d CALL dword ptr [EAX + 0x11c] */
        uint32_t t_ = rd32((c->r[0] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x560f23u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00560f23u);
    s3_instruction(c, 0x00560f23u, 2u, 0xc33bull, 0x0ull);
    {   /* 00560f23 CMP EAX,EBX */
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
    s3_instruction(c, 0x00560f25u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00560f33; }  /* 00560f25 JGE 0x560f33 */
    s3_instruction(c, 0x00560f27u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00560f27 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f2cu, 1u, 0x57ull, 0x0ull);
    {   /* 00560f2c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f2du, 1u, 0x50ull, 0x0ull);
    {   /* 00560f2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f2eu, 5u, 0x4feebfe8ull, 0x0ull);
    {   /* 00560f2e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x560f33u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00560f33u);
L_00560f33: ;
    s3_instruction(c, 0x00560f33u, 1u, 0x53ull, 0x0ull);
    {   /* 00560f33 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f34u, 5u, 0xff68ull, 0x0ull);
    {   /* 00560f34 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f39u, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 00560f39 PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f3eu, 1u, 0x51ull, 0x0ull);
    {   /* 00560f3e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f3fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00560f3f MOV ECX,ESP */
    s3_instruction(c, 0x00560f41u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00560f41 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00560f44u, 1u, 0x53ull, 0x0ull);
    {   /* 00560f44 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f45u, 5u, 0xffed1cc6e8ull, 0x0ull);
    {   /* 00560f45 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x560f4au);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x00560f4au);
    s3_instruction(c, 0x00560f4au, 5u, 0x8768ull, 0x0ull);
    {   /* 00560f4a PUSH 0x87 */
        uint32_t v_ = 0x87u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f4fu, 2u, 0x76aull, 0x0ull);
    {   /* 00560f4f PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f51u, 1u, 0x51ull, 0x0ull);
    {   /* 00560f51 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f52u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00560f52 MOV EAX,ESP */
    s3_instruction(c, 0x00560f54u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00560f54 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00560f57u, 1u, 0x50ull, 0x0ull);
    {   /* 00560f57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f58u, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 00560f58 MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00560f5fu, 5u, 0xfffd7d46e8ull, 0x0ull);
    {   /* 00560f5f CALL 0x538caa */
        c->r[4] -= 4; wr32(c->r[4], 0x560f64u);
        recomp_call(c, 0x538caau);
    }
    s3_verify_return(c, 0x00560f64u);
    s3_instruction(c, 0x00560f64u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00560f64 MOV ECX,EAX */
    s3_instruction(c, 0x00560f66u, 5u, 0xfff2ac3ae8ull, 0x0ull);
    {   /* 00560f66 CALL 0x48bba5 */
        c->r[4] -= 4; wr32(c->r[4], 0x560f6bu);
        recomp_call(c, 0x48bba5u);
    }
    s3_verify_return(c, 0x00560f6bu);
    s3_instruction(c, 0x00560f6bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00560f6b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00560f6eu, 5u, 0x14fd68ull, 0x0ull);
    {   /* 00560f6e PUSH 0x14fd */
        uint32_t v_ = 0x14fdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f73u, 1u, 0x50ull, 0x0ull);
    {   /* 00560f73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f74u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00560f74 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00560f78u, 5u, 0x23d888e8ull, 0x0ull);
    {   /* 00560f78 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x560f7du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00560f7du);
    s3_instruction(c, 0x00560f7du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00560f7d MOV ECX,EAX */
    s3_instruction(c, 0x00560f7fu, 5u, 0xffea52f2e8ull, 0x0ull);
    {   /* 00560f7f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x560f84u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00560f84u);
    s3_instruction(c, 0x00560f84u, 1u, 0x53ull, 0x0ull);
    {   /* 00560f84 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f85u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00560f85 MOV ECX,EAX */
    s3_instruction(c, 0x00560f87u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00560f87 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00560f8bu, 5u, 0xffeb36fce8ull, 0x0ull);
    {   /* 00560f8b CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x560f90u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00560f90u);
    s3_instruction(c, 0x00560f90u, 1u, 0x50ull, 0x0ull);
    {   /* 00560f90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f91u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00560f91 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00560f94u, 1u, 0x50ull, 0x0ull);
    {   /* 00560f94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f95u, 5u, 0xffedd8d5e8ull, 0x0ull);
    {   /* 00560f95 CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x560f9au);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00560f9au);
    s3_instruction(c, 0x00560f9au, 3u, 0x28c483ull, 0x0ull);
    {   /* 00560f9a ADD ESP,0x28 */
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
    s3_instruction(c, 0x00560f9du, 2u, 0x30ffull, 0x0ull);
    {   /* 00560f9d PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560f9fu, 6u, 0x80c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80cu);  /* 00560f9f LEA ECX,dword ptr [ESI + 0x80c] */
    s3_instruction(c, 0x00560fa5u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00560fa5 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00560fa8u, 5u, 0xffec7765e8ull, 0x0ull);
    {   /* 00560fa8 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x560fadu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00560fadu);
    s3_instruction(c, 0x00560fadu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00560fad MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00560fb0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00560fb0 CMP EAX,EBX */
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
    s3_instruction(c, 0x00560fb2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00560fba; }  /* 00560fb2 JE 0x560fba */
    s3_instruction(c, 0x00560fb4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00560fb4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00560fb6u, 1u, 0x50ull, 0x0ull);
    {   /* 00560fb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560fb7u, 3u, 0x851ffull, 0x0ull);
    {   /* 00560fb7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x560fbau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00560fbau);
L_00560fba: ;
    s3_instruction(c, 0x00560fbau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00560fba OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00560fbeu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00560fbe LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00560fc1u, 5u, 0xffea1698e8ull, 0x0ull);
    {   /* 00560fc1 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x560fc6u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00560fc6u);
    s3_instruction(c, 0x00560fc6u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00560fc6 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00560fccu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00560fcc LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00560fcfu, 1u, 0x50ull, 0x0ull);
    {   /* 00560fcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560fd0u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00560fd0 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x560fd2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00560fd2u);
    s3_instruction(c, 0x00560fd2u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00560fd2 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00560fd7u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00560fd7 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00560fdau, 1u, 0x56ull, 0x0ull);
    {   /* 00560fda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560fdbu, 1u, 0x50ull, 0x0ull);
    {   /* 00560fdb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560fdcu, 5u, 0xffea1babe8ull, 0x0ull);
    {   /* 00560fdc CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x560fe1u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00560fe1u);
    s3_instruction(c, 0x00560fe1u, 2u, 0xc33bull, 0x0ull);
    {   /* 00560fe1 CMP EAX,EBX */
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
    s3_instruction(c, 0x00560fe3u, 1u, 0x59ull, 0x0ull);
    {   /* 00560fe3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00560fe4u, 1u, 0x59ull, 0x0ull);
    {   /* 00560fe4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00560fe5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00560fed; }  /* 00560fe5 JGE 0x560fed */
    s3_instruction(c, 0x00560fe7u, 1u, 0x50ull, 0x0ull);
    {   /* 00560fe7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560fe8u, 5u, 0x4fedf7e8ull, 0x0ull);
    {   /* 00560fe8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x560fedu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00560fedu);
L_00560fed: ;
    s3_instruction(c, 0x00560fedu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00560fed LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00560ff0u, 1u, 0x50ull, 0x0ull);
    {   /* 00560ff0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560ff1u, 7u, 0x10fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x10u));  /* 00560ff1 MOV dword ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00560ff8u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00560ff8 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x560ffau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00560ffau);
    s3_instruction(c, 0x00560ffau, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00560ffa LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00560ffdu, 1u, 0x56ull, 0x0ull);
    {   /* 00560ffd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560ffeu, 1u, 0x50ull, 0x0ull);
    {   /* 00560ffe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00560fffu, 5u, 0xffea1b88e8ull, 0x0ull);
    {   /* 00560fff CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x561004u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00561004u);
    s3_instruction(c, 0x00561004u, 2u, 0xc33bull, 0x0ull);
    {   /* 00561004 CMP EAX,EBX */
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
    s3_instruction(c, 0x00561006u, 1u, 0x59ull, 0x0ull);
    {   /* 00561006 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00561007u, 1u, 0x59ull, 0x0ull);
    {   /* 00561007 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00561008u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00561010; }  /* 00561008 JGE 0x561010 */
    s3_instruction(c, 0x0056100au, 1u, 0x50ull, 0x0ull);
    {   /* 0056100a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056100bu, 5u, 0x4fedd4e8ull, 0x0ull);
    {   /* 0056100b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x561010u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00561010u);
L_00561010: ;
    s3_instruction(c, 0x00561010u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00561010 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00561013u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00561013 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00561015u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00561015 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00561019u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00561025; }  /* 00561019 JNE 0x561025 */
    s3_instruction(c, 0x0056101bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0056101b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561020u, 5u, 0x4fedbfe8ull, 0x0ull);
    {   /* 00561020 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x561025u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00561025u);
L_00561025: ;
    s3_instruction(c, 0x00561025u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00561025 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00561027u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00561027 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0056102au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0056102a MOV EDI,ESP */
    s3_instruction(c, 0x0056102cu, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 0056102c LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0056102fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0056102f MOVSD */
    s3_instruction(c, 0x00561030u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561030 MOVSD */
    s3_instruction(c, 0x00561031u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00561031 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00561033u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561033 MOVSD */
    s3_instruction(c, 0x00561034u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561034 MOVSD */
    s3_instruction(c, 0x00561035u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00561035 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00561038u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00561038 MOV EDI,ESP */
    s3_instruction(c, 0x0056103au, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 0056103a LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0056103du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0056103d MOVSD */
    s3_instruction(c, 0x0056103eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0056103e MOVSD */
    s3_instruction(c, 0x0056103fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0056103f MOVSD */
    s3_instruction(c, 0x00561040u, 1u, 0x53ull, 0x0ull);
    {   /* 00561040 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561041u, 1u, 0x50ull, 0x0ull);
    {   /* 00561041 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561042u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00561042 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00561045u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561045 MOVSD */
    s3_instruction(c, 0x00561046u, 6u, 0x11091ffull, 0x0ull);
    {   /* 00561046 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x56104cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0056104cu);
    s3_instruction(c, 0x0056104cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0056104c CMP EAX,EBX */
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
    s3_instruction(c, 0x0056104eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0056105e; }  /* 0056104e JGE 0x56105e */
    s3_instruction(c, 0x00561050u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00561050 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561055u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00561055 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561058u, 1u, 0x50ull, 0x0ull);
    {   /* 00561058 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561059u, 5u, 0x4fed94e8ull, 0x0ull);
    {   /* 00561059 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x56105eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0056105eu);
L_0056105e: ;
    s3_instruction(c, 0x0056105eu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0056105e LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00561061u, 1u, 0x50ull, 0x0ull);
    {   /* 00561061 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561062u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00561062 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00561066u, 5u, 0xffea18b2e8ull, 0x0ull);
    {   /* 00561066 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x56106bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0056106bu);
    s3_instruction(c, 0x0056106bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0056106b CMP EAX,EBX */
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
    s3_instruction(c, 0x0056106du, 1u, 0x59ull, 0x0ull);
    {   /* 0056106d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0056106eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00561076; }  /* 0056106e JGE 0x561076 */
    s3_instruction(c, 0x00561070u, 1u, 0x50ull, 0x0ull);
    {   /* 00561070 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561071u, 5u, 0x4fed6ee8ull, 0x0ull);
    {   /* 00561071 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x561076u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00561076u);
L_00561076: ;
    s3_instruction(c, 0x00561076u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00561076 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0056107au, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0056107a LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0056107du, 1u, 0x50ull, 0x0ull);
    {   /* 0056107d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056107eu, 5u, 0xffea189ae8ull, 0x0ull);
    {   /* 0056107e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x561083u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00561083u);
    s3_instruction(c, 0x00561083u, 2u, 0xc33bull, 0x0ull);
    {   /* 00561083 CMP EAX,EBX */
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
    s3_instruction(c, 0x00561085u, 1u, 0x59ull, 0x0ull);
    {   /* 00561085 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00561086u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0056108e; }  /* 00561086 JGE 0x56108e */
    s3_instruction(c, 0x00561088u, 1u, 0x50ull, 0x0ull);
    {   /* 00561088 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561089u, 5u, 0x4fed56e8ull, 0x0ull);
    {   /* 00561089 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x56108eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0056108eu);
L_0056108e: ;
    s3_instruction(c, 0x0056108eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0056108e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00561091u, 7u, 0xff000008108883ull, 0x0ull);
    {   /* 00561091 OR dword ptr [EAX + 0x810],0xffffffff */
        uint32_t ad_ = (c->r[0] + 0x810u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00561098u, 5u, 0x34ae9ull, 0x0ull);
    goto L_005613e7;  /* 00561098 JMP 0x5613e7 */
L_0056109d: ;
    s3_instruction(c, 0x0056109du, 6u, 0x8049e39ull, 0x0ull);
    {   /* 0056109d CMP dword ptr [ESI + 0x804],EBX */
        uint32_t ad_ = (c->r[6] + 0x804u);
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
    s3_instruction(c, 0x005610a3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005610af; }  /* 005610a3 JNE 0x5610af */
    s3_instruction(c, 0x005610a5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005610a5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005610aau, 5u, 0x4fed35e8ull, 0x0ull);
    {   /* 005610aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5610afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005610afu);
L_005610af: ;
    s3_instruction(c, 0x005610afu, 6u, 0x8048e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x804u));  /* 005610af MOV ECX,dword ptr [ESI + 0x804] */
    s3_instruction(c, 0x005610b5u, 5u, 0xffee2d7ce8ull, 0x0ull);
    {   /* 005610b5 CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x5610bau);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x005610bau);
    s3_instruction(c, 0x005610bau, 2u, 0xc085ull, 0x0ull);
    {   /* 005610ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005610bcu, 6u, 0x325850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005613e7; }  /* 005610bc JNE 0x5613e7 */
    s3_instruction(c, 0x005610c2u, 6u, 0x8089e39ull, 0x0ull);
    {   /* 005610c2 CMP dword ptr [ESI + 0x808],EBX */
        uint32_t ad_ = (c->r[6] + 0x808u);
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
    s3_instruction(c, 0x005610c8u, 6u, 0x808be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x808u);  /* 005610c8 LEA EDI,dword ptr [ESI + 0x808] */
    s3_instruction(c, 0x005610ceu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005610eb; }  /* 005610ce JE 0x5610eb */
    s3_instruction(c, 0x005610d0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005610dc; }  /* 005610d0 JNE 0x5610dc */
    s3_instruction(c, 0x005610d2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005610d2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005610d7u, 5u, 0x4fed08e8ull, 0x0ull);
    {   /* 005610d7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5610dcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005610dcu);
L_005610dc: ;
    s3_instruction(c, 0x005610dcu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 005610dc MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x005610deu, 5u, 0xffee2d53e8ull, 0x0ull);
    {   /* 005610de CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x5610e3u);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x005610e3u);
    s3_instruction(c, 0x005610e3u, 2u, 0xc085ull, 0x0ull);
    {   /* 005610e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005610e5u, 6u, 0x2fc850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005613e7; }  /* 005610e5 JNE 0x5613e7 */
L_005610eb: ;
    s3_instruction(c, 0x005610ebu, 6u, 0x8049e39ull, 0x0ull);
    {   /* 005610eb CMP dword ptr [ESI + 0x804],EBX */
        uint32_t ad_ = (c->r[6] + 0x804u);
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
    s3_instruction(c, 0x005610f1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005610fd; }  /* 005610f1 JNE 0x5610fd */
    s3_instruction(c, 0x005610f3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005610f3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005610f8u, 5u, 0x4fece7e8ull, 0x0ull);
    {   /* 005610f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5610fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005610fdu);
L_005610fd: ;
    s3_instruction(c, 0x005610fdu, 6u, 0x804b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x804u));  /* 005610fd MOV ESI,dword ptr [ESI + 0x804] */
    s3_instruction(c, 0x00561103u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00561103 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00561105u, 1u, 0x53ull, 0x0ull);
    {   /* 00561105 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561106u, 1u, 0x56ull, 0x0ull);
    {   /* 00561106 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561107u, 6u, 0x11c90ffull, 0x0ull);
    {   /* 00561107 CALL dword ptr [EAX + 0x11c] */
        uint32_t t_ = rd32((c->r[0] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x56110du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0056110du);
    s3_instruction(c, 0x0056110du, 2u, 0xc33bull, 0x0ull);
    {   /* 0056110d CMP EAX,EBX */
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
    s3_instruction(c, 0x0056110fu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0056111d; }  /* 0056110f JGE 0x56111d */
    s3_instruction(c, 0x00561111u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00561111 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561116u, 1u, 0x56ull, 0x0ull);
    {   /* 00561116 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561117u, 1u, 0x50ull, 0x0ull);
    {   /* 00561117 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561118u, 5u, 0x4fecd5e8ull, 0x0ull);
    {   /* 00561118 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x56111du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0056111du);
L_0056111d: ;
    s3_instruction(c, 0x0056111du, 1u, 0x53ull, 0x0ull);
    {   /* 0056111d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056111eu, 5u, 0xff68ull, 0x0ull);
    {   /* 0056111e PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561123u, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 00561123 PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561128u, 1u, 0x51ull, 0x0ull);
    {   /* 00561128 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561129u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00561129 MOV ECX,ESP */
    s3_instruction(c, 0x0056112bu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0056112b MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0056112eu, 1u, 0x53ull, 0x0ull);
    {   /* 0056112e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056112fu, 5u, 0xffed1adce8ull, 0x0ull);
    {   /* 0056112f CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x561134u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x00561134u);
    s3_instruction(c, 0x00561134u, 5u, 0x8768ull, 0x0ull);
    {   /* 00561134 PUSH 0x87 */
        uint32_t v_ = 0x87u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561139u, 2u, 0x76aull, 0x0ull);
    {   /* 00561139 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056113bu, 1u, 0x51ull, 0x0ull);
    {   /* 0056113b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056113cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0056113c MOV EAX,ESP */
    s3_instruction(c, 0x0056113eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0056113e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00561141u, 1u, 0x50ull, 0x0ull);
    {   /* 00561141 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561142u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 00561142 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00561149u, 5u, 0xfffd7b5ce8ull, 0x0ull);
    {   /* 00561149 CALL 0x538caa */
        c->r[4] -= 4; wr32(c->r[4], 0x56114eu);
        recomp_call(c, 0x538caau);
    }
    s3_verify_return(c, 0x0056114eu);
    s3_instruction(c, 0x0056114eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0056114e MOV ECX,EAX */
    s3_instruction(c, 0x00561150u, 5u, 0xfff2aa50e8ull, 0x0ull);
    {   /* 00561150 CALL 0x48bba5 */
        c->r[4] -= 4; wr32(c->r[4], 0x561155u);
        recomp_call(c, 0x48bba5u);
    }
    s3_verify_return(c, 0x00561155u);
    s3_instruction(c, 0x00561155u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00561155 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00561158u, 5u, 0x14fe68ull, 0x0ull);
    {   /* 00561158 PUSH 0x14fe */
        uint32_t v_ = 0x14feu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056115du, 1u, 0x50ull, 0x0ull);
    {   /* 0056115d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056115eu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0056115e MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00561162u, 5u, 0x23d69ee8ull, 0x0ull);
    {   /* 00561162 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x561167u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00561167u);
    s3_instruction(c, 0x00561167u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561167 MOV ECX,EAX */
    s3_instruction(c, 0x00561169u, 5u, 0xffea5108e8ull, 0x0ull);
    {   /* 00561169 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x56116eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0056116eu);
    s3_instruction(c, 0x0056116eu, 1u, 0x53ull, 0x0ull);
    {   /* 0056116e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056116fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0056116f MOV ECX,EAX */
    s3_instruction(c, 0x00561171u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00561171 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00561175u, 5u, 0xffeb3512e8ull, 0x0ull);
    {   /* 00561175 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x56117au);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0056117au);
    s3_instruction(c, 0x0056117au, 1u, 0x50ull, 0x0ull);
    {   /* 0056117a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056117bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0056117b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0056117eu, 1u, 0x50ull, 0x0ull);
    {   /* 0056117e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056117fu, 5u, 0xffedd6ebe8ull, 0x0ull);
    {   /* 0056117f CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x561184u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00561184u);
    s3_instruction(c, 0x00561184u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00561184 ADD ESP,0x28 */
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
    s3_instruction(c, 0x00561187u, 2u, 0x30ffull, 0x0ull);
    {   /* 00561187 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561189u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00561189 MOV ECX,EDI */
    s3_instruction(c, 0x0056118bu, 5u, 0xffec7582e8ull, 0x0ull);
    {   /* 0056118b CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x561190u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00561190u);
    s3_instruction(c, 0x00561190u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00561190 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00561193u, 5u, 0xffeb452de8ull, 0x0ull);
    {   /* 00561193 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x561198u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00561198u);
    s3_instruction(c, 0x00561198u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00561198 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0056119bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0056119b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0056119fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0056119f CMP EAX,EBX */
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
    s3_instruction(c, 0x005611a1u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005611ad; }  /* 005611a1 JE 0x5611ad */
    s3_instruction(c, 0x005611a3u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005611a3 ADD EAX,-0xc */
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
    s3_instruction(c, 0x005611a6u, 1u, 0x50ull, 0x0ull);
    {   /* 005611a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005611a7u, 5u, 0xffea21fbe8ull, 0x0ull);
    {   /* 005611a7 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5611acu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x005611acu);
    s3_instruction(c, 0x005611acu, 1u, 0x59ull, 0x0ull);
    {   /* 005611ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005611ad: ;
    s3_instruction(c, 0x005611adu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 005611ad MOV ESI,0xbf6300 */
    s3_instruction(c, 0x005611b2u, 1u, 0x56ull, 0x0ull);
    {   /* 005611b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005611b3u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 005611b3 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x005611b6u, 5u, 0xffea1dcae8ull, 0x0ull);
    {   /* 005611b6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5611bbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005611bbu);
    s3_instruction(c, 0x005611bbu, 1u, 0x56ull, 0x0ull);
    {   /* 005611bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005611bcu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 005611bc LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x005611bfu, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 005611bf MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x005611c6u, 5u, 0xffea1dbae8ull, 0x0ull);
    {   /* 005611c6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5611cbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005611cbu);
    s3_instruction(c, 0x005611cbu, 2u, 0x1f39ull, 0x0ull);
    {   /* 005611cb CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x005611cdu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 005611cd MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x005611d1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005611dd; }  /* 005611d1 JNE 0x5611dd */
    s3_instruction(c, 0x005611d3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005611d3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005611d8u, 5u, 0x4fec07e8ull, 0x0ull);
    {   /* 005611d8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5611ddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005611ddu);
L_005611dd: ;
    s3_instruction(c, 0x005611ddu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005611dd MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005611dfu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005611df SUB ESP,0x10 */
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
    s3_instruction(c, 0x005611e2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005611e2 MOV EDI,ESP */
    s3_instruction(c, 0x005611e4u, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 005611e4 LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x005611e7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005611e7 MOVSD */
    s3_instruction(c, 0x005611e8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005611e8 MOVSD */
    s3_instruction(c, 0x005611e9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005611e9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005611ebu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005611eb MOVSD */
    s3_instruction(c, 0x005611ecu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005611ec MOVSD */
    s3_instruction(c, 0x005611edu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 005611ed SUB ESP,0x10 */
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
    s3_instruction(c, 0x005611f0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 005611f0 MOV EDI,ESP */
    s3_instruction(c, 0x005611f2u, 3u, 0x80758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff80u);  /* 005611f2 LEA ESI,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x005611f5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005611f5 MOVSD */
    s3_instruction(c, 0x005611f6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005611f6 MOVSD */
    s3_instruction(c, 0x005611f7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005611f7 MOVSD */
    s3_instruction(c, 0x005611f8u, 1u, 0x53ull, 0x0ull);
    {   /* 005611f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005611f9u, 1u, 0x50ull, 0x0ull);
    {   /* 005611f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005611fau, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 005611fa MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x005611fdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 005611fd MOVSD */
    s3_instruction(c, 0x005611feu, 6u, 0x11091ffull, 0x0ull);
    {   /* 005611fe CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x561204u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00561204u);
    s3_instruction(c, 0x00561204u, 2u, 0xc33bull, 0x0ull);
    {   /* 00561204 CMP EAX,EBX */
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
    s3_instruction(c, 0x00561206u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00561216; }  /* 00561206 JGE 0x561216 */
    s3_instruction(c, 0x00561208u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00561208 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056120du, 3u, 0xf075ffull, 0x0ull);
    {   /* 0056120d PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561210u, 1u, 0x50ull, 0x0ull);
    {   /* 00561210 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561211u, 5u, 0x4febdce8ull, 0x0ull);
    {   /* 00561211 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x561216u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00561216u);
L_00561216: ;
    s3_instruction(c, 0x00561216u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00561216 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00561219u, 1u, 0x50ull, 0x0ull);
    {   /* 00561219 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056121au, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0056121a MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0056121eu, 5u, 0xffea16fae8ull, 0x0ull);
    {   /* 0056121e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x561223u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00561223u);
    s3_instruction(c, 0x00561223u, 2u, 0xc33bull, 0x0ull);
    {   /* 00561223 CMP EAX,EBX */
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
    s3_instruction(c, 0x00561225u, 1u, 0x59ull, 0x0ull);
    {   /* 00561225 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00561226u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0056122e; }  /* 00561226 JGE 0x56122e */
    s3_instruction(c, 0x00561228u, 1u, 0x50ull, 0x0ull);
    {   /* 00561228 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561229u, 5u, 0x4febb6e8ull, 0x0ull);
    {   /* 00561229 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x56122eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0056122eu);
L_0056122e: ;
    s3_instruction(c, 0x0056122eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0056122e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00561232u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00561232 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00561235u, 1u, 0x50ull, 0x0ull);
    {   /* 00561235 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561236u, 5u, 0xffea16e2e8ull, 0x0ull);
    {   /* 00561236 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x56123bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0056123bu);
    s3_instruction(c, 0x0056123bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0056123b CMP EAX,EBX */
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
    s3_instruction(c, 0x0056123du, 1u, 0x59ull, 0x0ull);
    {   /* 0056123d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0056123eu, 6u, 0x1a38d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005613e7; }  /* 0056123e JGE 0x5613e7 */
    s3_instruction(c, 0x00561244u, 1u, 0x50ull, 0x0ull);
    {   /* 00561244 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561245u, 5u, 0x4feb9ae8ull, 0x0ull);
    {   /* 00561245 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x56124au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0056124au);
    s3_instruction(c, 0x0056124au, 5u, 0x198e9ull, 0x0ull);
    goto L_005613e7;  /* 0056124a JMP 0x5613e7 */
L_0056124f: ;
    s3_instruction(c, 0x0056124fu, 1u, 0x53ull, 0x0ull);
    {   /* 0056124f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561250u, 5u, 0xff68ull, 0x0ull);
    {   /* 00561250 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561255u, 5u, 0xc00614a468ull, 0x0ull);
    {   /* 00561255 PUSH 0xc00614a4 */
        uint32_t v_ = 0xc00614a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056125au, 1u, 0x51ull, 0x0ull);
    {   /* 0056125a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056125bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0056125b MOV ECX,ESP */
    s3_instruction(c, 0x0056125du, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0056125d MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00561260u, 1u, 0x53ull, 0x0ull);
    {   /* 00561260 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561261u, 5u, 0xffed19aae8ull, 0x0ull);
    {   /* 00561261 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x561266u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x00561266u);
    s3_instruction(c, 0x00561266u, 5u, 0x8768ull, 0x0ull);
    {   /* 00561266 PUSH 0x87 */
        uint32_t v_ = 0x87u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056126bu, 2u, 0x76aull, 0x0ull);
    {   /* 0056126b PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056126du, 1u, 0x51ull, 0x0ull);
    {   /* 0056126d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056126eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0056126e MOV EAX,ESP */
    s3_instruction(c, 0x00561270u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00561270 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00561273u, 1u, 0x50ull, 0x0ull);
    {   /* 00561273 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561274u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00561274 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00561277u, 5u, 0xfffd7a2ee8ull, 0x0ull);
    {   /* 00561277 CALL 0x538caa */
        c->r[4] -= 4; wr32(c->r[4], 0x56127cu);
        recomp_call(c, 0x538caau);
    }
    s3_verify_return(c, 0x0056127cu);
    s3_instruction(c, 0x0056127cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0056127c MOV ECX,EAX */
    s3_instruction(c, 0x0056127eu, 5u, 0xfff2a922e8ull, 0x0ull);
    {   /* 0056127e CALL 0x48bba5 */
        c->r[4] -= 4; wr32(c->r[4], 0x561283u);
        recomp_call(c, 0x48bba5u);
    }
    s3_verify_return(c, 0x00561283u);
    s3_instruction(c, 0x00561283u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00561283 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00561286u, 5u, 0x14ff68ull, 0x0ull);
    {   /* 00561286 PUSH 0x14ff */
        uint32_t v_ = 0x14ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056128bu, 1u, 0x50ull, 0x0ull);
    {   /* 0056128b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056128cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0056128c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00561290u, 5u, 0x23d570e8ull, 0x0ull);
    {   /* 00561290 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x561295u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00561295u);
    s3_instruction(c, 0x00561295u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00561295 MOV ECX,EAX */
    s3_instruction(c, 0x00561297u, 5u, 0xffea4fdae8ull, 0x0ull);
    {   /* 00561297 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x56129cu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0056129cu);
    s3_instruction(c, 0x0056129cu, 1u, 0x53ull, 0x0ull);
    {   /* 0056129c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056129du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0056129d MOV ECX,EAX */
    s3_instruction(c, 0x0056129fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0056129f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005612a3u, 5u, 0xffeb33e4e8ull, 0x0ull);
    {   /* 005612a3 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x5612a8u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x005612a8u);
    s3_instruction(c, 0x005612a8u, 1u, 0x50ull, 0x0ull);
    {   /* 005612a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005612a9u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005612a9 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005612acu, 1u, 0x50ull, 0x0ull);
    {   /* 005612ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005612adu, 5u, 0xffedd5bde8ull, 0x0ull);
    {   /* 005612ad CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x5612b2u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x005612b2u);
    s3_instruction(c, 0x005612b2u, 3u, 0x28c483ull, 0x0ull);
    {   /* 005612b2 ADD ESP,0x28 */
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
    s3_instruction(c, 0x005612b5u, 2u, 0x30ffull, 0x0ull);
    {   /* 005612b5 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005612b7u, 6u, 0x804be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x804u);  /* 005612b7 LEA EDI,dword ptr [ESI + 0x804] */
    s3_instruction(c, 0x005612bdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005612bd MOV ECX,EDI */
    s3_instruction(c, 0x005612bfu, 5u, 0xffec744ee8ull, 0x0ull);
    {   /* 005612bf CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x5612c4u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x005612c4u);
    s3_instruction(c, 0x005612c4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 005612c4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005612c7u, 5u, 0xffeb43f9e8ull, 0x0ull);
    {   /* 005612c7 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x5612ccu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x005612ccu);
    s3_instruction(c, 0x005612ccu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 005612cc MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005612cfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005612cf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005612d3u, 2u, 0xc33bull, 0x0ull);
    {   /* 005612d3 CMP EAX,EBX */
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
    s3_instruction(c, 0x005612d5u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005612e1; }  /* 005612d5 JE 0x5612e1 */
    s3_instruction(c, 0x005612d7u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005612d7 ADD EAX,-0xc */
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
    s3_instruction(c, 0x005612dau, 1u, 0x50ull, 0x0ull);
    {   /* 005612da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005612dbu, 5u, 0xffea20c7e8ull, 0x0ull);
    {   /* 005612db CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5612e0u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x005612e0u);
    s3_instruction(c, 0x005612e0u, 1u, 0x59ull, 0x0ull);
    {   /* 005612e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_005612e1: ;
    s3_instruction(c, 0x005612e1u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 005612e1 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x005612e6u, 1u, 0x56ull, 0x0ull);
    {   /* 005612e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005612e7u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 005612e7 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x005612edu, 5u, 0xffea1c93e8ull, 0x0ull);
    {   /* 005612ed CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5612f2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005612f2u);
    s3_instruction(c, 0x005612f2u, 1u, 0x56ull, 0x0ull);
    {   /* 005612f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005612f3u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 005612f3 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x005612f6u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 005612f6 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005612fdu, 5u, 0xffea1c83e8ull, 0x0ull);
    {   /* 005612fd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x561302u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00561302u);
    s3_instruction(c, 0x00561302u, 2u, 0x1f39ull, 0x0ull);
    {   /* 00561302 CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x00561304u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00561304 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00561308u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00561314; }  /* 00561308 JNE 0x561314 */
    s3_instruction(c, 0x0056130au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0056130a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056130fu, 5u, 0x4fead0e8ull, 0x0ull);
    {   /* 0056130f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x561314u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00561314u);
L_00561314: ;
    s3_instruction(c, 0x00561314u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00561314 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00561316u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00561316 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00561319u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00561319 MOV EDI,ESP */
    s3_instruction(c, 0x0056131bu, 6u, 0xffffff70b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff70u);  /* 0056131b LEA ESI,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00561321u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561321 MOVSD */
    s3_instruction(c, 0x00561322u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561322 MOVSD */
    s3_instruction(c, 0x00561323u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00561323 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00561325u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561325 MOVSD */
    s3_instruction(c, 0x00561326u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561326 MOVSD */
    s3_instruction(c, 0x00561327u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00561327 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0056132au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0056132a MOV EDI,ESP */
    s3_instruction(c, 0x0056132cu, 3u, 0x90758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff90u);  /* 0056132c LEA ESI,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0056132fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0056132f MOVSD */
    s3_instruction(c, 0x00561330u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561330 MOVSD */
    s3_instruction(c, 0x00561331u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561331 MOVSD */
    s3_instruction(c, 0x00561332u, 1u, 0x53ull, 0x0ull);
    {   /* 00561332 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561333u, 1u, 0x50ull, 0x0ull);
    {   /* 00561333 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561334u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00561334 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00561337u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00561337 MOVSD */
    s3_instruction(c, 0x00561338u, 6u, 0x11091ffull, 0x0ull);
    {   /* 00561338 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x56133eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0056133eu);
    s3_instruction(c, 0x0056133eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0056133e CMP EAX,EBX */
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
    s3_instruction(c, 0x00561340u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00561350; }  /* 00561340 JGE 0x561350 */
    s3_instruction(c, 0x00561342u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00561342 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561347u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00561347 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056134au, 1u, 0x50ull, 0x0ull);
    {   /* 0056134a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056134bu, 5u, 0x4feaa2e8ull, 0x0ull);
    {   /* 0056134b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x561350u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00561350u);
L_00561350: ;
    s3_instruction(c, 0x00561350u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00561350 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00561353u, 1u, 0x50ull, 0x0ull);
    {   /* 00561353 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561354u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00561354 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00561358u, 5u, 0xffea15c0e8ull, 0x0ull);
    {   /* 00561358 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x56135du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0056135du);
    s3_instruction(c, 0x0056135du, 2u, 0xc33bull, 0x0ull);
    {   /* 0056135d CMP EAX,EBX */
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
    s3_instruction(c, 0x0056135fu, 1u, 0x59ull, 0x0ull);
    {   /* 0056135f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00561360u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00561368; }  /* 00561360 JGE 0x561368 */
    s3_instruction(c, 0x00561362u, 1u, 0x50ull, 0x0ull);
    {   /* 00561362 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561363u, 5u, 0x4fea7ce8ull, 0x0ull);
    {   /* 00561363 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x561368u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00561368u);
L_00561368: ;
    s3_instruction(c, 0x00561368u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00561368 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0056136cu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0056136c LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00561372u, 1u, 0x50ull, 0x0ull);
    {   /* 00561372 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561373u, 5u, 0xffea15a5e8ull, 0x0ull);
    {   /* 00561373 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x561378u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00561378u);
    s3_instruction(c, 0x00561378u, 2u, 0xc33bull, 0x0ull);
    {   /* 00561378 CMP EAX,EBX */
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
    s3_instruction(c, 0x0056137au, 1u, 0x59ull, 0x0ull);
    {   /* 0056137a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0056137bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00561383; }  /* 0056137b JGE 0x561383 */
    s3_instruction(c, 0x0056137du, 1u, 0x50ull, 0x0ull);
    {   /* 0056137d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056137eu, 5u, 0x4fea61e8ull, 0x0ull);
    {   /* 0056137e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x561383u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00561383u);
L_00561383: ;
    s3_instruction(c, 0x00561383u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00561383 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00561386u, 10u, 0x10000081080c7ull, 0x0ull);
    wr32((c->r[0] + 0x810u), (uint32_t)(0x1u));  /* 00561386 MOV dword ptr [EAX + 0x810],0x1 */
    s3_instruction(c, 0x00561390u, 2u, 0x55ebull, 0x0ull);
    goto L_005613e7;  /* 00561390 JMP 0x5613e7 */
L_00561392: ;
    s3_instruction(c, 0x00561392u, 6u, 0x80cc681ull, 0x0ull);
    {   /* 00561392 ADD ESI,0x80c */
        uint32_t a_ = c->r[6], b_ = 0x80cu;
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
    s3_instruction(c, 0x00561398u, 1u, 0x53ull, 0x0ull);
    {   /* 00561398 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00561399u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00561399 MOV ECX,ESI */
    s3_instruction(c, 0x0056139bu, 5u, 0xffee3b75e8ull, 0x0ull);
    {   /* 0056139b CALL 0x444f15 */
        c->r[4] -= 4; wr32(c->r[4], 0x5613a0u);
        recomp_call(c, 0x444f15u);
    }
    s3_verify_return(c, 0x005613a0u);
    s3_instruction(c, 0x005613a0u, 2u, 0xc084ull, 0x0ull);
    {   /* 005613a0 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005613a2u, 2u, 0x4375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005613e7; }  /* 005613a2 JNE 0x5613e7 */
    s3_instruction(c, 0x005613a4u, 2u, 0x1e39ull, 0x0ull);
    {   /* 005613a4 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x005613a6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005613b2; }  /* 005613a6 JNE 0x5613b2 */
    s3_instruction(c, 0x005613a8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005613a8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005613adu, 5u, 0x4fea32e8ull, 0x0ull);
    {   /* 005613ad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5613b2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005613b2u);
L_005613b2: ;
    s3_instruction(c, 0x005613b2u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 005613b2 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x005613b4u, 5u, 0xffee2a7de8ull, 0x0ull);
    {   /* 005613b4 CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x5613b9u);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x005613b9u);
    s3_instruction(c, 0x005613b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005613b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005613bbu, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005613e7; }  /* 005613bb JNE 0x5613e7 */
    s3_instruction(c, 0x005613bdu, 2u, 0x1e39ull, 0x0ull);
    {   /* 005613bd CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x005613bfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005613cb; }  /* 005613bf JNE 0x5613cb */
    s3_instruction(c, 0x005613c1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005613c1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005613c6u, 5u, 0x4fea19e8ull, 0x0ull);
    {   /* 005613c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5613cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005613cbu);
L_005613cb: ;
    s3_instruction(c, 0x005613cbu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 005613cb MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x005613cdu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005613cd MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005613cfu, 1u, 0x53ull, 0x0ull);
    {   /* 005613cf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005613d0u, 1u, 0x56ull, 0x0ull);
    {   /* 005613d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005613d1u, 6u, 0x11c90ffull, 0x0ull);
    {   /* 005613d1 CALL dword ptr [EAX + 0x11c] */
        uint32_t t_ = rd32((c->r[0] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5613d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005613d7u);
    s3_instruction(c, 0x005613d7u, 2u, 0xc33bull, 0x0ull);
    {   /* 005613d7 CMP EAX,EBX */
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
    s3_instruction(c, 0x005613d9u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005613e7; }  /* 005613d9 JGE 0x5613e7 */
    s3_instruction(c, 0x005613dbu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 005613db PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005613e0u, 1u, 0x56ull, 0x0ull);
    {   /* 005613e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005613e1u, 1u, 0x50ull, 0x0ull);
    {   /* 005613e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005613e2u, 5u, 0x4fea0be8ull, 0x0ull);
    {   /* 005613e2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5613e7u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x005613e7u);
L_005613e7: ;
    s3_instruction(c, 0x005613e7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005613e7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005613eau, 1u, 0x5full, 0x0ull);
    {   /* 005613ea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005613ebu, 1u, 0x5eull, 0x0ull);
    {   /* 005613eb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005613ecu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005613ec MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005613f3u, 1u, 0x5bull, 0x0ull);
    {   /* 005613f3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005613f4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005613f4 LEAVE */
    s3_instruction(c, 0x005613f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005613f5 RET */
}
void fn_0056142b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0056142bu, 2u, 0x186aull, 0x0ull);
    {   /* 0056142b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056142du, 1u, 0x58ull, 0x0ull);
    {   /* 0056142d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0056142eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0056142e RET */
}
void fn_005652d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005652d5u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 005652d5 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x005652d9u, 5u, 0xffea1315e8ull, 0x0ull);
    {   /* 005652d9 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5652deu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x005652deu);
    s3_instruction(c, 0x005652deu, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 005652de MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005652e2u, 3u, 0xc0be0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 005652e2 MOVSX EAX,AL */
    s3_instruction(c, 0x005652e5u, 6u, 0x1e948189ull, 0x0ull);
    wr32((c->r[1] + 0x1e94u), (uint32_t)(c->r[0]));  /* 005652e5 MOV dword ptr [ECX + 0x1e94],EAX */
    s3_instruction(c, 0x005652ebu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005652eb RET 0x8 */
}
void fn_00565c5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00565c5cu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00565c5c MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00565c60u, 5u, 0xffea098ee8ull, 0x0ull);
    {   /* 00565c60 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x565c65u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00565c65u);
    s3_instruction(c, 0x00565c65u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00565c65 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00565c69u, 3u, 0xc0be0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[0]);  /* 00565c69 MOVSX EAX,AL */
    s3_instruction(c, 0x00565c6cu, 6u, 0x1e948189ull, 0x0ull);
    wr32((c->r[1] + 0x1e94u), (uint32_t)(c->r[0]));  /* 00565c6c MOV dword ptr [ECX + 0x1e94],EAX */
    s3_instruction(c, 0x00565c72u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00565c72 RET 0x8 */
}
void fn_0056bc2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0056bc2du, 2u, 0x196aull, 0x0ull);
    {   /* 0056bc2d PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056bc2fu, 1u, 0x58ull, 0x0ull);
    {   /* 0056bc2f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0056bc30u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0056bc30 RET */
}
void fn_0056c89a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0056c89au, 2u, 0x1a6aull, 0x0ull);
    {   /* 0056c89a PUSH 0x1a */
        uint32_t v_ = 0x1au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056c89cu, 1u, 0x58ull, 0x0ull);
    {   /* 0056c89c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0056c89du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0056c89d RET */
}
void fn_0056d93e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0056d93eu, 2u, 0x1b6aull, 0x0ull);
    {   /* 0056d93e PUSH 0x1b */
        uint32_t v_ = 0x1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0056d940u, 1u, 0x58ull, 0x0ull);
    {   /* 0056d940 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0056d941u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0056d941 RET */
}
