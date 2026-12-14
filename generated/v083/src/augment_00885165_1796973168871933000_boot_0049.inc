#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00492c9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00492c9bu, 5u, 0x4247c83ull, 0x0ull);
    {   /* 00492c9b CMP dword ptr [ESP + 0x4],0x0 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x00492ca0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00492cac; }  /* 00492ca0 JE 0x492cac */
    s3_instruction(c, 0x00492ca2u, 8u, 0x3e804247c81ull, 0x0ull);
    {   /* 00492ca2 CMP dword ptr [ESP + 0x4],0x3e8 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492caau, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00492ccd; }  /* 00492caa JNE 0x492ccd */
L_00492cac: ;
    s3_instruction(c, 0x00492cacu, 6u, 0xbec37c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec37cu);  /* 00492cac MOV ECX,dword ptr [0xbec37c] */
    s3_instruction(c, 0x00492cb2u, 2u, 0xc985ull, 0x0ull);
    {   /* 00492cb2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492cb4u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00492ccd; }  /* 00492cb4 JE 0x492ccd */
    s3_instruction(c, 0x00492cb6u, 5u, 0x54d3f4e8ull, 0x0ull);
    {   /* 00492cb6 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x492cbbu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00492cbbu);
    s3_instruction(c, 0x00492cbbu, 5u, 0xbec37ca1ull, 0x0ull);
    c->r[0] = rd32(0xbec37cu);  /* 00492cbb MOV EAX,dword ptr [0xbec37c] */
    s3_instruction(c, 0x00492cc0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00492cc0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492cc2u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00492ccd; }  /* 00492cc2 JE 0x492ccd */
    s3_instruction(c, 0x00492cc4u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00492cc4 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00492cc7u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00492cc7 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00492cc9u, 2u, 0x16aull, 0x0ull);
    {   /* 00492cc9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00492ccbu, 2u, 0x10ffull, 0x0ull);
    {   /* 00492ccb CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x492ccdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00492ccdu);
L_00492ccd: ;
    s3_instruction(c, 0x00492ccdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00492ccd RET 0x4 */
}
void fn_0049ea1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049ea1cu, 1u, 0x56ull, 0x0ull);
    {   /* 0049ea1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ea1du, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 0049ea1d MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0049ea21u, 2u, 0xf685ull, 0x0ull);
    {   /* 0049ea21 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ea23u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049ea2f; }  /* 0049ea23 JE 0x49ea2f */
    s3_instruction(c, 0x0049ea25u, 1u, 0x57ull, 0x0ull);
    {   /* 0049ea25 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ea26u, 2u, 0x116aull, 0x0ull);
    {   /* 0049ea26 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ea28u, 3u, 0x20798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0x20u);  /* 0049ea28 LEA EDI,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x0049ea2bu, 1u, 0x59ull, 0x0ull);
    {   /* 0049ea2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0049ea2cu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 0049ea2c MOVSD.REP */
    s3_instruction(c, 0x0049ea2eu, 1u, 0x5full, 0x0ull);
    {   /* 0049ea2e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0049ea2f: ;
    s3_instruction(c, 0x0049ea2fu, 1u, 0x5eull, 0x0ull);
    {   /* 0049ea2f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049ea30u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049ea30 RET 0x4 */
}
void fn_0049ebbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049ebbbu, 1u, 0x55ull, 0x0ull);
    {   /* 0049ebbb PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ebbcu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0049ebbc MOV EBP,ESP */
    s3_instruction(c, 0x0049ebbeu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0049ebbe MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0049ebc1u, 3u, 0xe883ull, 0x0ull);
    {   /* 0049ebc1 SUB EAX,0x0 */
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
    s3_instruction(c, 0x0049ebc4u, 1u, 0x53ull, 0x0ull);
    {   /* 0049ebc4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ebc5u, 1u, 0x56ull, 0x0ull);
    {   /* 0049ebc5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ebc6u, 1u, 0x57ull, 0x0ull);
    {   /* 0049ebc6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ebc7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049ebc7 MOV ESI,ECX */
    s3_instruction(c, 0x0049ebc9u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049ebeb; }  /* 0049ebc9 JE 0x49ebeb */
    s3_instruction(c, 0x0049ebcbu, 1u, 0x48ull, 0x0ull);
    {   /* 0049ebcb DEC EAX */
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
    s3_instruction(c, 0x0049ebccu, 2u, 0x4475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049ec12; }  /* 0049ebcc JNE 0x49ec12 */
    s3_instruction(c, 0x0049ebceu, 6u, 0x98be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x98u);  /* 0049ebce LEA EDI,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x0049ebd4u, 2u, 0x1bebull, 0x0ull);
    goto L_0049ebf1;  /* 0049ebd4 JMP 0x49ebf1 */
L_0049ebd6: ;
    s3_instruction(c, 0x0049ebd6u, 4u, 0x107d83ull, 0x0ull);
    {   /* 0049ebd6 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x0049ebdau, 2u, 0x4275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049ec1e; }  /* 0049ebda JNE 0x49ec1e */
    s3_instruction(c, 0x0049ebdcu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0049ebdc MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0049ebdeu, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 0049ebde LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x0049ebe1u, 1u, 0x50ull, 0x0ull);
    {   /* 0049ebe1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ebe2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0049ebe2 MOV ECX,EDI */
    s3_instruction(c, 0x0049ebe4u, 5u, 0xc0be8ull, 0x0ull);
    {   /* 0049ebe4 CALL 0x49f7f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ebe9u);
        recomp_call(c, 0x49f7f4u);
    }
    s3_verify_return(c, 0x0049ebe9u);
    s3_instruction(c, 0x0049ebe9u, 2u, 0x27ebull, 0x0ull);
    goto L_0049ec12;  /* 0049ebe9 JMP 0x49ec12 */
L_0049ebeb: ;
    s3_instruction(c, 0x0049ebebu, 6u, 0x94be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x94u);  /* 0049ebeb LEA EDI,dword ptr [ESI + 0x94] */
L_0049ebf1: ;
    s3_instruction(c, 0x0049ebf1u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0049ebf1 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0049ebf4u, 1u, 0x57ull, 0x0ull);
    {   /* 0049ebf4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ebf5u, 1u, 0x53ull, 0x0ull);
    {   /* 0049ebf5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ebf6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049ebf6 MOV ECX,ESI */
    s3_instruction(c, 0x0049ebf8u, 5u, 0xffffff95e8ull, 0x0ull);
    {   /* 0049ebf8 CALL 0x49eb92 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ebfdu);
        recomp_call(c, 0x49eb92u);
    }
    s3_verify_return(c, 0x0049ebfdu);
    s3_instruction(c, 0x0049ebfdu, 2u, 0xc085ull, 0x0ull);
    {   /* 0049ebfd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ebffu, 2u, 0xd57dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0049ebd6; }  /* 0049ebff JGE 0x49ebd6 */
    s3_instruction(c, 0x0049ec01u, 4u, 0x107d83ull, 0x0ull);
    {   /* 0049ec01 CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x0049ec05u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049ec1e; }  /* 0049ec05 JE 0x49ec1e */
    s3_instruction(c, 0x0049ec07u, 2u, 0xff6aull, 0x0ull);
    {   /* 0049ec07 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ec09u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0049ec09 MOV ECX,EDI */
    s3_instruction(c, 0x0049ec0bu, 5u, 0xb74e8ull, 0x0ull);
    {   /* 0049ec0b CALL 0x49f784 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ec10u);
        recomp_call(c, 0x49f784u);
    }
    s3_verify_return(c, 0x0049ec10u);
    s3_instruction(c, 0x0049ec10u, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 0049ec10 MOV dword ptr [EAX],EBX */
L_0049ec12: ;
    s3_instruction(c, 0x0049ec12u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049ec12 MOV ECX,ESI */
    s3_instruction(c, 0x0049ec14u, 5u, 0xfffff578e8ull, 0x0ull);
    {   /* 0049ec14 CALL 0x49e191 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ec19u);
        recomp_call(c, 0x49e191u);
    }
    s3_verify_return(c, 0x0049ec19u);
    s3_instruction(c, 0x0049ec19u, 2u, 0x16aull, 0x0ull);
    {   /* 0049ec19 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ec1bu, 1u, 0x58ull, 0x0ull);
    {   /* 0049ec1b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0049ec1cu, 2u, 0x2ebull, 0x0ull);
    goto L_0049ec20;  /* 0049ec1c JMP 0x49ec20 */
L_0049ec1e: ;
    s3_instruction(c, 0x0049ec1eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0049ec1e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0049ec20: ;
    s3_instruction(c, 0x0049ec20u, 1u, 0x5full, 0x0ull);
    {   /* 0049ec20 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0049ec21u, 1u, 0x5eull, 0x0ull);
    {   /* 0049ec21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049ec22u, 1u, 0x5bull, 0x0ull);
    {   /* 0049ec22 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0049ec23u, 1u, 0x5dull, 0x0ull);
    {   /* 0049ec23 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0049ec24u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0049ec24 RET 0xc */
}
void fn_0049ec27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049ec27u, 5u, 0xa81b10b8ull, 0x0ull);
    c->r[0] = 0xa81b10u;  /* 0049ec27 MOV EAX,0xa81b10 */
    s3_instruction(c, 0x0049ec2cu, 5u, 0x5c1f67e8ull, 0x0ull);
    {   /* 0049ec2c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ec31u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0049ec31u);
    s3_instruction(c, 0x0049ec31u, 1u, 0x56ull, 0x0ull);
    {   /* 0049ec31 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ec32u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049ec32 MOV ESI,ECX */
    s3_instruction(c, 0x0049ec34u, 6u, 0xb8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb8u));  /* 0049ec34 MOV EAX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0049ec3au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0049ec3a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ec3eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0049ec3e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ec40u, 6u, 0xb88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb8u);  /* 0049ec40 LEA ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0049ec46u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049ec4e; }  /* 0049ec46 JE 0x49ec4e */
    s3_instruction(c, 0x0049ec48u, 4u, 0x1afc7883ull, 0x0ull);
    {   /* 0049ec48 CMP dword ptr [EAX + -0x4],0x1a */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x1au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ec4cu, 2u, 0x197dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049ec67; }  /* 0049ec4c JGE 0x49ec67 */
L_0049ec4e: ;
    s3_instruction(c, 0x0049ec4eu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0049ec4e LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0049ec51u, 1u, 0x50ull, 0x0ull);
    {   /* 0049ec51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ec52u, 2u, 0xff6aull, 0x0ull);
    {   /* 0049ec52 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ec54u, 5u, 0xfffdded4e8ull, 0x0ull);
    {   /* 0049ec54 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x49ec59u);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x0049ec59u);
    s3_instruction(c, 0x0049ec59u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049ec59 MOV ECX,EAX */
    s3_instruction(c, 0x0049ec5bu, 5u, 0xfff79569e8ull, 0x0ull);
    {   /* 0049ec5b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ec60u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0049ec60u);
    s3_instruction(c, 0x0049ec60u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049ec60 MOV ECX,ESI */
    s3_instruction(c, 0x0049ec62u, 5u, 0xfffff805e8ull, 0x0ull);
    {   /* 0049ec62 CALL 0x49e46c */
        c->r[4] -= 4; wr32(c->r[4], 0x49ec67u);
        recomp_call(c, 0x49e46cu);
    }
    s3_verify_return(c, 0x0049ec67u);
L_0049ec67: ;
    s3_instruction(c, 0x0049ec67u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0049ec67 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ec6bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0049ec6b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0049ec6eu, 5u, 0xfff6766ce8ull, 0x0ull);
    {   /* 0049ec6e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x49ec73u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0049ec73u);
    s3_instruction(c, 0x0049ec73u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0049ec73 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0049ec76u, 1u, 0x5eull, 0x0ull);
    {   /* 0049ec76 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049ec77u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0049ec77 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0049ec7eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0049ec7e LEAVE */
    s3_instruction(c, 0x0049ec7fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049ec7f RET 0x4 */
}
void fn_0049ec82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049ec82u, 5u, 0xa81b24b8ull, 0x0ull);
    c->r[0] = 0xa81b24u;  /* 0049ec82 MOV EAX,0xa81b24 */
    s3_instruction(c, 0x0049ec87u, 5u, 0x5c1f0ce8ull, 0x0ull);
    {   /* 0049ec87 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ec8cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0049ec8cu);
    s3_instruction(c, 0x0049ec8cu, 1u, 0x51ull, 0x0ull);
    {   /* 0049ec8c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ec8du, 1u, 0x53ull, 0x0ull);
    {   /* 0049ec8d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ec8eu, 1u, 0x56ull, 0x0ull);
    {   /* 0049ec8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ec8fu, 1u, 0x57ull, 0x0ull);
    {   /* 0049ec8f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ec90u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0049ec90 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0049ec93u, 6u, 0xb8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xb8u));  /* 0049ec93 MOV EAX,dword ptr [ECX + 0xb8] */
    s3_instruction(c, 0x0049ec99u, 6u, 0xb8b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xb8u);  /* 0049ec99 LEA ESI,dword ptr [ECX + 0xb8] */
    s3_instruction(c, 0x0049ec9fu, 2u, 0xff33ull, 0x0ull);
    {   /* 0049ec9f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049eca1u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049eca1 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049eca3u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0049eca3 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0049eca6u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049ecac; }  /* 0049eca6 JNE 0x49ecac */
    s3_instruction(c, 0x0049eca8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0049eca8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ecaau, 2u, 0x3ebull, 0x0ull);
    goto L_0049ecaf;  /* 0049ecaa JMP 0x49ecaf */
L_0049ecac: ;
    s3_instruction(c, 0x0049ecacu, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 0049ecac MOV EBX,dword ptr [EAX + -0x4] */
L_0049ecaf: ;
    s3_instruction(c, 0x0049ecafu, 2u, 0xdf3bull, 0x0ull);
    {   /* 0049ecaf CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ecb1u, 2u, 0x287eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0049ecdb; }  /* 0049ecb1 JLE 0x49ecdb */
L_0049ecb3: ;
    s3_instruction(c, 0x0049ecb3u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0049ecb3 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0049ecb6u, 1u, 0x50ull, 0x0ull);
    {   /* 0049ecb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ecb7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0049ecb7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0049ecb9u, 3u, 0xb80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 4u);  /* 0049ecb9 LEA ECX,dword ptr [EAX + EDI*0x4] */
    s3_instruction(c, 0x0049ecbcu, 5u, 0xfffd5673e8ull, 0x0ull);
    {   /* 0049ecbc CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ecc1u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x0049ecc1u);
    s3_instruction(c, 0x0049ecc1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0049ecc1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ecc3u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049ecca; }  /* 0049ecc3 JNE 0x49ecca */
    s3_instruction(c, 0x0049ecc5u, 1u, 0x47ull, 0x0ull);
    {   /* 0049ecc5 INC EDI */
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
    s3_instruction(c, 0x0049ecc6u, 2u, 0xfb3bull, 0x0ull);
    {   /* 0049ecc6 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ecc8u, 2u, 0xe97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0049ecb3; }  /* 0049ecc8 JL 0x49ecb3 */
L_0049ecca: ;
    s3_instruction(c, 0x0049eccau, 2u, 0xfb3bull, 0x0ull);
    {   /* 0049ecca CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ecccu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0049ecdb; }  /* 0049eccc JGE 0x49ecdb */
    s3_instruction(c, 0x0049ecceu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0049ecce MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0049ecd0u, 3u, 0xb8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] * 4u);  /* 0049ecd0 LEA EAX,dword ptr [EAX + EDI*0x4] */
    s3_instruction(c, 0x0049ecd3u, 1u, 0x50ull, 0x0ull);
    {   /* 0049ecd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ecd4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049ecd4 MOV ECX,ESI */
    s3_instruction(c, 0x0049ecd6u, 5u, 0xffff2160e8ull, 0x0ull);
    {   /* 0049ecd6 CALL 0x490e3b */
        c->r[4] -= 4; wr32(c->r[4], 0x49ecdbu);
        recomp_call(c, 0x490e3bu);
    }
    s3_verify_return(c, 0x0049ecdbu);
L_0049ecdb: ;
    s3_instruction(c, 0x0049ecdbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0049ecdb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049ecdeu, 5u, 0xfffff789e8ull, 0x0ull);
    {   /* 0049ecde CALL 0x49e46c */
        c->r[4] -= 4; wr32(c->r[4], 0x49ece3u);
        recomp_call(c, 0x49e46cu);
    }
    s3_verify_return(c, 0x0049ece3u);
    s3_instruction(c, 0x0049ece3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0049ece3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049ece7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0049ece7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0049eceau, 5u, 0xfff675f0e8ull, 0x0ull);
    {   /* 0049ecea CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x49ecefu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0049ecefu);
    s3_instruction(c, 0x0049ecefu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0049ecef MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0049ecf2u, 1u, 0x5full, 0x0ull);
    {   /* 0049ecf2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0049ecf3u, 1u, 0x5eull, 0x0ull);
    {   /* 0049ecf3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049ecf4u, 1u, 0x5bull, 0x0ull);
    {   /* 0049ecf4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0049ecf5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0049ecf5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0049ecfcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0049ecfc LEAVE */
    s3_instruction(c, 0x0049ecfdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049ecfd RET 0x4 */
}
void fn_0049f1fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049f1feu, 5u, 0xa81ba0b8ull, 0x0ull);
    c->r[0] = 0xa81ba0u;  /* 0049f1fe MOV EAX,0xa81ba0 */
    s3_instruction(c, 0x0049f203u, 5u, 0x5c1990e8ull, 0x0ull);
    {   /* 0049f203 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f208u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0049f208u);
    s3_instruction(c, 0x0049f208u, 1u, 0x51ull, 0x0ull);
    {   /* 0049f208 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f209u, 1u, 0x56ull, 0x0ull);
    {   /* 0049f209 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f20au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0049f20a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049f20du, 5u, 0x115168ull, 0x0ull);
    {   /* 0049f20d PUSH 0x1151 */
        uint32_t v_ = 0x1151u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f212u, 1u, 0x50ull, 0x0ull);
    {   /* 0049f212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f213u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049f213 MOV ESI,ECX */
    s3_instruction(c, 0x0049f215u, 5u, 0x2ff5ebe8ull, 0x0ull);
    {   /* 0049f215 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f21au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049f21au);
    s3_instruction(c, 0x0049f21au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049f21a MOV ECX,EAX */
    s3_instruction(c, 0x0049f21cu, 5u, 0xfff67234e8ull, 0x0ull);
    {   /* 0049f21c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f221u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049f221u);
    s3_instruction(c, 0x0049f221u, 3u, 0x875ffull, 0x0ull);
    {   /* 0049f221 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f224u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049f224 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049f226u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0049f226 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049f22au, 1u, 0x50ull, 0x0ull);
    {   /* 0049f22a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f22bu, 2u, 0x26aull, 0x0ull);
    {   /* 0049f22b PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f22du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049f22d MOV ECX,ESI */
    s3_instruction(c, 0x0049f22fu, 5u, 0xfffffbf2e8ull, 0x0ull);
    {   /* 0049f22f CALL 0x49ee26 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f234u);
        recomp_call(c, 0x49ee26u);
    }
    s3_verify_return(c, 0x0049f234u);
    s3_instruction(c, 0x0049f234u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0049f234 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049f238u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0049f238 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049f23bu, 5u, 0xfff6709fe8ull, 0x0ull);
    {   /* 0049f23b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x49f240u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0049f240u);
    s3_instruction(c, 0x0049f240u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0049f240 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0049f243u, 1u, 0x5eull, 0x0ull);
    {   /* 0049f243 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049f244u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0049f244 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0049f24bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0049f24b LEAVE */
    s3_instruction(c, 0x0049f24cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049f24c RET 0x4 */
}
void fn_0049f62c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049f62cu, 5u, 0xa81c74b8ull, 0x0ull);
    c->r[0] = 0xa81c74u;  /* 0049f62c MOV EAX,0xa81c74 */
    s3_instruction(c, 0x0049f631u, 5u, 0x5c1562e8ull, 0x0ull);
    {   /* 0049f631 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f636u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0049f636u);
    s3_instruction(c, 0x0049f636u, 1u, 0x51ull, 0x0ull);
    {   /* 0049f636 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f637u, 1u, 0x56ull, 0x0ull);
    {   /* 0049f637 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f638u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0049f638 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049f63bu, 5u, 0x119768ull, 0x0ull);
    {   /* 0049f63b PUSH 0x1197 */
        uint32_t v_ = 0x1197u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f640u, 1u, 0x50ull, 0x0ull);
    {   /* 0049f640 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f641u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049f641 MOV ESI,ECX */
    s3_instruction(c, 0x0049f643u, 5u, 0x2ff1bde8ull, 0x0ull);
    {   /* 0049f643 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f648u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049f648u);
    s3_instruction(c, 0x0049f648u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049f648 MOV ECX,EAX */
    s3_instruction(c, 0x0049f64au, 5u, 0xfff66e06e8ull, 0x0ull);
    {   /* 0049f64a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f64fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049f64fu);
    s3_instruction(c, 0x0049f64fu, 3u, 0x875ffull, 0x0ull);
    {   /* 0049f64f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f652u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049f652 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049f654u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0049f654 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049f658u, 1u, 0x50ull, 0x0ull);
    {   /* 0049f658 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f659u, 2u, 0x26aull, 0x0ull);
    {   /* 0049f659 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049f65bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049f65b MOV ECX,ESI */
    s3_instruction(c, 0x0049f65du, 5u, 0xfffff7c4e8ull, 0x0ull);
    {   /* 0049f65d CALL 0x49ee26 */
        c->r[4] -= 4; wr32(c->r[4], 0x49f662u);
        recomp_call(c, 0x49ee26u);
    }
    s3_verify_return(c, 0x0049f662u);
    s3_instruction(c, 0x0049f662u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0049f662 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049f666u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0049f666 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049f669u, 5u, 0xfff66c71e8ull, 0x0ull);
    {   /* 0049f669 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x49f66eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0049f66eu);
    s3_instruction(c, 0x0049f66eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0049f66e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0049f671u, 1u, 0x5eull, 0x0ull);
    {   /* 0049f671 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049f672u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0049f672 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0049f679u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0049f679 LEAVE */
    s3_instruction(c, 0x0049f67au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049f67a RET 0x4 */
}
void fn_0049f67d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049f67du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0049f67d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0049f681u, 3u, 0x1f883ull, 0x0ull);
    {   /* 0049f681 CMP EAX,0x1 */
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
    s3_instruction(c, 0x0049f684u, 2u, 0x472ull, 0x0ull);
    if (c->eflags_cf) { goto L_0049f68a; }  /* 0049f684 JB 0x49f68a */
    s3_instruction(c, 0x0049f686u, 2u, 0xc033ull, 0x0ull);
    {   /* 0049f686 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049f688u, 2u, 0x7ebull, 0x0ull);
    goto L_0049f691;  /* 0049f688 JMP 0x49f691 */
L_0049f68a: ;
    s3_instruction(c, 0x0049f68au, 7u, 0x42881848bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 4u + 0x428u));  /* 0049f68a MOV EAX,dword ptr [ECX + EAX*0x4 + 0x428] */
L_0049f691: ;
    s3_instruction(c, 0x0049f691u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049f691 RET 0x4 */
}
void fn_0049f694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049f694u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0049f694 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0049f698u, 3u, 0x1f883ull, 0x0ull);
    {   /* 0049f698 CMP EAX,0x1 */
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
    s3_instruction(c, 0x0049f69bu, 2u, 0xb73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0049f6a8; }  /* 0049f69b JAE 0x49f6a8 */
    s3_instruction(c, 0x0049f69du, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 0049f69d MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0049f6a1u, 7u, 0x428819489ull, 0x0ull);
    wr32((c->r[1] + c->r[0] * 4u + 0x428u), (uint32_t)(c->r[2]));  /* 0049f6a1 MOV dword ptr [ECX + EAX*0x4 + 0x428],EDX */
L_0049f6a8: ;
    s3_instruction(c, 0x0049f6a8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0049f6a8 RET 0x8 */
}
