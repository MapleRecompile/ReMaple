#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_007c359f(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7c3726u: goto L_007c3726;
    case 0x7c37b7u: goto L_007c37b7;
    default: break;
    }
    s3_instruction(c, 0x007c359fu, 5u, 0xab8d5eb8ull, 0x0ull);
    c->r[0] = 0xab8d5eu;  /* 007c359f MOV EAX,0xab8d5e */
    s3_instruction(c, 0x007c35a4u, 5u, 0x29d5efe8ull, 0x0ull);
    {   /* 007c35a4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c35a9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c35a9u);
    s3_instruction(c, 0x007c35a9u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 007c35a9 SUB ESP,0x1c */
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
    s3_instruction(c, 0x007c35acu, 1u, 0x53ull, 0x0ull);
    {   /* 007c35ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c35adu, 1u, 0x56ull, 0x0ull);
    {   /* 007c35ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c35aeu, 1u, 0x57ull, 0x0ull);
    {   /* 007c35ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c35afu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c35af MOV ESI,ECX */
    s3_instruction(c, 0x007c35b1u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007c35b1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c35b3u, 6u, 0x1bc9e39ull, 0x0ull);
    {   /* 007c35b3 CMP dword ptr [ESI + 0x1bc],EBX */
        uint32_t ad_ = (c->r[6] + 0x1bcu);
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
    s3_instruction(c, 0x007c35b9u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007c35b9 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007c35bcu, 6u, 0x1e9850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007c37ab; }  /* 007c35bc JNE 0x7c37ab */
    s3_instruction(c, 0x007c35c2u, 6u, 0xd0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xd0u));  /* 007c35c2 MOV EAX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x007c35c8u, 2u, 0x16aull, 0x0ull);
    {   /* 007c35c8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c35cau, 1u, 0x5full, 0x0ull);
    {   /* 007c35ca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c35cbu, 2u, 0xc73bull, 0x0ull);
    {   /* 007c35cb CMP EAX,EDI */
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
    s3_instruction(c, 0x007c35cdu, 6u, 0x1d88e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007c37ab; }  /* 007c35cd JLE 0x7c37ab */
    s3_instruction(c, 0x007c35d3u, 3u, 0x1c75ffull, 0x0ull);
    {   /* 007c35d3 PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c35d6u, 3u, 0x1875ffull, 0x0ull);
    {   /* 007c35d6 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c35d9u, 5u, 0x574e8ull, 0x0ull);
    {   /* 007c35d9 CALL 0x7c3b52 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c35deu);
        CALL_FN(007c3b52);
    }
    s3_verify_return(c, 0x007c35deu);
    s3_instruction(c, 0x007c35deu, 2u, 0xc33bull, 0x0ull);
    {   /* 007c35de CMP EAX,EBX */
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
    s3_instruction(c, 0x007c35e0u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007c35e0 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007c35e3u, 6u, 0x1c28e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007c37ab; }  /* 007c35e3 JLE 0x7c37ab */
    s3_instruction(c, 0x007c35e9u, 6u, 0x1c48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1c4u));  /* 007c35e9 MOV ECX,dword ptr [ESI + 0x1c4] */
    s3_instruction(c, 0x007c35efu, 3u, 0x4e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 007c35ef SHL EAX,0x4 */
    s3_instruction(c, 0x007c35f2u, 4u, 0xfc015c39ull, 0x0ull);
    {   /* 007c35f2 CMP dword ptr [ECX + EAX*0x1 + -0x4],EBX */
        uint32_t ad_ = (c->r[1] + c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x007c35f6u, 6u, 0x1af8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007c37ab; }  /* 007c35f6 JGE 0x7c37ab */
    s3_instruction(c, 0x007c35fcu, 3u, 0xc5d39ull, 0x0ull);
    {   /* 007c35fc CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x007c35ffu, 6u, 0x1a6840full, 0x0ull);
    if (c->eflags_zf) { goto L_007c37ab; }  /* 007c35ff JE 0x7c37ab */
    s3_instruction(c, 0x007c3605u, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 007c3605 MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007c360bu, 1u, 0x53ull, 0x0ull);
    {   /* 007c360b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c360cu, 5u, 0x1f468ull, 0x0ull);
    {   /* 007c360c PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3611u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c3611 MOV ECX,ESI */
    s3_instruction(c, 0x007c3613u, 5u, 0xffcc25dfe8ull, 0x0ull);
    {   /* 007c3613 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3618u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x007c3618u);
    s3_instruction(c, 0x007c3618u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c3618 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c361au, 6u, 0x18b840full, 0x0ull);
    if (c->eflags_zf) { goto L_007c37ab; }  /* 007c361a JE 0x7c37ab */
    s3_instruction(c, 0x007c3620u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007c3620 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3623u, 3u, 0x187d89ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[7]));  /* 007c3623 MOV dword ptr [EBP + 0x18],EDI */
    s3_instruction(c, 0x007c3626u, 5u, 0xffd2fb19e8ull, 0x0ull);
    {   /* 007c3626 CALL 0x4f3144 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c362bu);
        recomp_call(c, 0x4f3144u);
    }
    s3_verify_return(c, 0x007c362bu);
    s3_instruction(c, 0x007c362bu, 2u, 0xc085ull, 0x0ull);
    {   /* 007c362b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c362du, 1u, 0x59ull, 0x0ull);
    {   /* 007c362d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c362eu, 6u, 0xf2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007c3726; }  /* 007c362e JNE 0x7c3726 */
    s3_instruction(c, 0x007c3634u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 007c3634 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007c3637u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007c3637 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007c3639u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007c3639 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c363cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c363cu);
    s3_instruction(c, 0x007c363cu, 2u, 0xc73bull, 0x0ull);
    {   /* 007c363c CMP EAX,EDI */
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
    s3_instruction(c, 0x007c363eu, 3u, 0x1c4589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[0]));  /* 007c363e MOV dword ptr [EBP + 0x1c],EAX */
    s3_instruction(c, 0x007c3641u, 6u, 0xdf8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007c3726; }  /* 007c3641 JLE 0x7c3726 */
    s3_instruction(c, 0x007c3647u, 5u, 0x6e868ull, 0x0ull);
    {   /* 007c3647 PUSH 0x6e8 */
        uint32_t v_ = 0x6e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c364cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007c364c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007c3651u, 5u, 0xffc3fa0fe8ull, 0x0ull);
    {   /* 007c3651 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3656u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007c3656u);
    TAIL_FN2(007c3656); return;
L_007c3726: ;
    s3_instruction(c, 0x007c3726u, 2u, 0x7b6aull, 0x0ull);
    {   /* 007c3726 PUSH 0x7b */
        uint32_t v_ = 0x7bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3728u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007c3728 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007c372bu, 5u, 0xfff2929ee8ull, 0x0ull);
    {   /* 007c372b CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3730u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007c3730u);
    s3_instruction(c, 0x007c3730u, 2u, 0xf6aull, 0x0ull);
    {   /* 007c3730 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3732u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007c3732 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007c3735u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007c3735 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007c3739u, 5u, 0xffc42e0be8ull, 0x0ull);
    {   /* 007c3739 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c373eu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007c373eu);
    s3_instruction(c, 0x007c373eu, 3u, 0x1075ffull, 0x0ull);
    {   /* 007c373e PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3741u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007c3741 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007c3744u, 5u, 0xffc42e00e8ull, 0x0ull);
    {   /* 007c3744 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3749u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007c3749u);
    s3_instruction(c, 0x007c3749u, 3u, 0x1475ffull, 0x0ull);
    {   /* 007c3749 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c374cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007c374c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007c374fu, 5u, 0xffc64820e8ull, 0x0ull);
    {   /* 007c374f CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3754u);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x007c3754u);
    s3_instruction(c, 0x007c3754u, 3u, 0x1875ffull, 0x0ull);
    {   /* 007c3754 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3757u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007c3757 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007c375au, 5u, 0xffc64815e8ull, 0x0ull);
    {   /* 007c375a CALL 0x427f74 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c375fu);
        recomp_call(c, 0x427f74u);
    }
    s3_verify_return(c, 0x007c375fu);
    s3_instruction(c, 0x007c375fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 007c375f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3762u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007c3762 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007c3765u, 5u, 0xffc42ddfe8ull, 0x0ull);
    {   /* 007c3765 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c376au);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x007c376au);
    s3_instruction(c, 0x007c376au, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007c376a MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007c3770u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007c3770 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007c3773u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3773 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3774u, 5u, 0xffcd2c02e8ull, 0x0ull);
    {   /* 007c3774 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3779u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007c3779u);
    s3_instruction(c, 0x007c3779u, 6u, 0x20a4be89ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(c->r[7]));  /* 007c3779 MOV dword ptr [ESI + 0x20a4],EDI */
    s3_instruction(c, 0x007c377fu, 5u, 0x1c3ad3e8ull, 0x0ull);
    {   /* 007c377f CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3784u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x007c3784u);
    s3_instruction(c, 0x007c3784u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007c3784 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007c3787u, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 007c3787 MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x007c378du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007c378d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007c3790u, 5u, 0xffc6555ce8ull, 0x0ull);
    {   /* 007c3790 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3795u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007c3795u);
    s3_instruction(c, 0x007c3795u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c3795 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3799u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 007c3799 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x007c379cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c37a7; }  /* 007c379c JE 0x7c37a7 */
    s3_instruction(c, 0x007c379eu, 1u, 0x53ull, 0x0ull);
    {   /* 007c379e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c379fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007c379f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c37a2u, 5u, 0xffc652a9e8ull, 0x0ull);
    {   /* 007c37a2 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c37a7u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x007c37a7u);
L_007c37a7: ;
    s3_instruction(c, 0x007c37a7u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007c37a7 MOV EAX,EDI */
    s3_instruction(c, 0x007c37a9u, 2u, 0xeebull, 0x0ull);
    goto L_007c37b9;  /* 007c37a9 JMP 0x7c37b9 */
L_007c37ab: ;
    s3_instruction(c, 0x007c37abu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c37ab OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c37afu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007c37af LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c37b2u, 5u, 0xffc6510ae8ull, 0x0ull);
    {   /* 007c37b2 CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c37b7u);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x007c37b7u);
L_007c37b7: ;
    s3_instruction(c, 0x007c37b7u, 2u, 0xc033ull, 0x0ull);
    {   /* 007c37b7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c37b9: ;
    s3_instruction(c, 0x007c37b9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c37b9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c37bcu, 1u, 0x5full, 0x0ull);
    {   /* 007c37bc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c37bdu, 1u, 0x5eull, 0x0ull);
    {   /* 007c37bd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c37beu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c37be MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c37c5u, 1u, 0x5bull, 0x0ull);
    {   /* 007c37c5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c37c6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c37c6 LEAVE */
    s3_instruction(c, 0x007c37c7u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 007c37c7 RET 0x18 */
}
void fn_007c359f(X86 *RECOMP_CTX c) { body_007c359f(c, 0u); }
void fn_007c3726(X86 *RECOMP_CTX c) { body_007c359f(c, 0x7c3726u); }
void fn_007c37b7(X86 *RECOMP_CTX c) { body_007c359f(c, 0x7c37b7u); }
void fn_007c3656(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c3656u, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 007c3656 MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x007c3659u, 2u, 0xc33bull, 0x0ull);
    {   /* 007c3659 CMP EAX,EBX */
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
    s3_instruction(c, 0x007c365bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007c365b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007c365fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c366a; }  /* 007c365f JE 0x7c366a */
    s3_instruction(c, 0x007c3661u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c3661 MOV ECX,EAX */
    s3_instruction(c, 0x007c3663u, 5u, 0x1dfb45e8ull, 0x0ull);
    {   /* 007c3663 CALL 0x9a31ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3668u);
        recomp_call(c, 0x9a31adu);
    }
    s3_verify_return(c, 0x007c3668u);
    s3_instruction(c, 0x007c3668u, 2u, 0x2ebull, 0x0ull);
    goto L_007c366c;  /* 007c3668 JMP 0x7c366c */
L_007c366a: ;
    s3_instruction(c, 0x007c366au, 2u, 0xc033ull, 0x0ull);
    {   /* 007c366a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c366c: ;
    s3_instruction(c, 0x007c366cu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007c366c LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007c366fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007c366f NEG EAX */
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
    s3_instruction(c, 0x007c3671u, 2u, 0xc01bull, 0x0ull);
    {   /* 007c3671 SBB EAX,EAX */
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
    s3_instruction(c, 0x007c3673u, 2u, 0xc123ull, 0x0ull);
    {   /* 007c3673 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3675u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c3675 MOV ECX,EAX */
    s3_instruction(c, 0x007c3677u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 007c3677 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x007c367au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 007c367a NEG ECX */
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
    s3_instruction(c, 0x007c367cu, 2u, 0xc91bull, 0x0ull);
    {   /* 007c367c SBB ECX,ECX */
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
    s3_instruction(c, 0x007c367eu, 2u, 0xc823ull, 0x0ull);
    {   /* 007c367e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3680u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007c3680 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007c3683u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c3683 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c3686u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007c3686 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007c3689u, 5u, 0xffc6533fe8ull, 0x0ull);
    {   /* 007c3689 CALL 0x4289cd */
        c->r[4] -= 4; wr32(c->r[4], 0x7c368eu);
        recomp_call(c, 0x4289cdu);
    }
    s3_verify_return(c, 0x007c368eu);
    s3_instruction(c, 0x007c368eu, 1u, 0x53ull, 0x0ull);
    {   /* 007c368e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c368fu, 1u, 0x57ull, 0x0ull);
    {   /* 007c368f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3690u, 1u, 0x51ull, 0x0ull);
    {   /* 007c3690 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3691u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007c3691 MOV EAX,ESP */
    s3_instruction(c, 0x007c3693u, 3u, 0x186589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[4]));  /* 007c3693 MOV dword ptr [EBP + 0x18],ESP */
    s3_instruction(c, 0x007c3696u, 5u, 0x37768ull, 0x0ull);
    {   /* 007c3696 PUSH 0x377 */
        uint32_t v_ = 0x377u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c369bu, 1u, 0x50ull, 0x0ull);
    {   /* 007c369b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c369cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c369c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c36a0u, 5u, 0xfffdb160e8ull, 0x0ull);
    {   /* 007c36a0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c36a5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007c36a5u);
    s3_instruction(c, 0x007c36a5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c36a5 MOV ECX,EAX */
    s3_instruction(c, 0x007c36a7u, 5u, 0xffc42da9e8ull, 0x0ull);
    {   /* 007c36a7 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c36acu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007c36acu);
    s3_instruction(c, 0x007c36acu, 1u, 0x53ull, 0x0ull);
    {   /* 007c36ac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c36adu, 2u, 0x26aull, 0x0ull);
    {   /* 007c36ad PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c36afu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c36af LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c36b2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007c36b2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007c36b6u, 5u, 0xffc64fcde8ull, 0x0ull);
    {   /* 007c36b6 CALL 0x428688 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c36bbu);
        recomp_call(c, 0x428688u);
    }
    s3_verify_return(c, 0x007c36bbu);
    s3_instruction(c, 0x007c36bbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007c36bb MOV ECX,EAX */
    s3_instruction(c, 0x007c36bdu, 5u, 0x1e8e90e8ull, 0x0ull);
    {   /* 007c36bd CALL 0x9ac552 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c36c2u);
        recomp_call(c, 0x9ac552u);
    }
    s3_verify_return(c, 0x007c36c2u);
    s3_instruction(c, 0x007c36c2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007c36c2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c36c5u, 1u, 0x53ull, 0x0ull);
    {   /* 007c36c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c36c6u, 2u, 0xa6aull, 0x0ull);
    {   /* 007c36c6 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c36c8u, 1u, 0x53ull, 0x0ull);
    {   /* 007c36c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c36c9u, 3u, 0x1c75ffull, 0x0ull);
    {   /* 007c36c9 PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c36ccu, 1u, 0x57ull, 0x0ull);
    {   /* 007c36cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c36cdu, 3u, 0x1c75ffull, 0x0ull);
    {   /* 007c36cd PUSH dword ptr [EBP + 0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c36d0u, 5u, 0x1e905de8ull, 0x0ull);
    {   /* 007c36d0 CALL 0x9ac732 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c36d5u);
        recomp_call(c, 0x9ac732u);
    }
    s3_verify_return(c, 0x007c36d5u);
    s3_instruction(c, 0x007c36d5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007c36d5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c36d8u, 5u, 0x1e075be8ull, 0x0ull);
    {   /* 007c36d8 CALL 0x9a3e38 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c36ddu);
        recomp_call(c, 0x9a3e38u);
    }
    s3_verify_return(c, 0x007c36ddu);
    s3_instruction(c, 0x007c36ddu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007c36dd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c36e0u, 5u, 0xffd2a4bce8ull, 0x0ull);
    {   /* 007c36e0 CALL 0x4edba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c36e5u);
        recomp_call(c, 0x4edba1u);
    }
    s3_verify_return(c, 0x007c36e5u);
    s3_instruction(c, 0x007c36e5u, 2u, 0xc73bull, 0x0ull);
    {   /* 007c36e5 CMP EAX,EDI */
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
    s3_instruction(c, 0x007c36e7u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c370f; }  /* 007c36e7 JE 0x7c370f */
    s3_instruction(c, 0x007c36e9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c36e9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c36ecu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007c36ec MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007c36efu, 5u, 0xffc652f6e8ull, 0x0ull);
    {   /* 007c36ef CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x7c36f4u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x007c36f4u);
    s3_instruction(c, 0x007c36f4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c36f4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c36f8u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 007c36f8 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x007c36fbu, 6u, 0xb6840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(007c37b7); return; }  /* 007c36fb JE 0x7c37b7 */
    s3_instruction(c, 0x007c3701u, 1u, 0x53ull, 0x0ull);
    {   /* 007c3701 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3702u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007c3702 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007c3705u, 5u, 0xffc65346e8ull, 0x0ull);
    {   /* 007c3705 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c370au);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x007c370au);
    s3_instruction(c, 0x007c370au, 5u, 0xa8e9ull, 0x0ull);
    TAIL_FN(007c37b7); return;  /* 007c370a JMP 0x7c37b7 */
L_007c370f: ;
    s3_instruction(c, 0x007c370fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007c370f MOV EAX,dword ptr [EBP + -0x14] */
    TAIL_FN(007c3712); return;
}
void fn_007c3712(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c3712u, 6u, 0xd8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xd8u));  /* 007c3712 MOV EAX,dword ptr [EAX + 0xd8] */
    s3_instruction(c, 0x007c3718u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007c3718 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007c371bu, 3u, 0x184589ull, 0x0ull);
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[0]));  /* 007c371b MOV dword ptr [EBP + 0x18],EAX */
    s3_instruction(c, 0x007c371eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007c371e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007c3721u, 5u, 0xffc652c4e8ull, 0x0ull);
    {   /* 007c3721 CALL 0x4289ea */
        c->r[4] -= 4; wr32(c->r[4], 0x7c3726u);
        recomp_call(c, 0x4289eau);
    }
    s3_verify_return(c, 0x007c3726u);
    TAIL_FN(007c3726); return;
}
void fn_007c3b52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c3b52u, 1u, 0x55ull, 0x0ull);
    {   /* 007c3b52 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3b53u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 007c3b53 MOV EBP,ESP */
    s3_instruction(c, 0x007c3b55u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 007c3b55 SUB ESP,0x14 */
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
    s3_instruction(c, 0x007c3b58u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007c3b58 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3b5cu, 1u, 0x53ull, 0x0ull);
    {   /* 007c3b5c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3b5du, 1u, 0x56ull, 0x0ull);
    {   /* 007c3b5d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3b5eu, 1u, 0x57ull, 0x0ull);
    {   /* 007c3b5e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007c3b5f: ;
    s3_instruction(c, 0x007c3b5fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007c3b5f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007c3b62u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007c3b62 CDQ */
    s3_instruction(c, 0x007c3b63u, 2u, 0x36aull, 0x0ull);
    {   /* 007c3b63 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3b65u, 1u, 0x59ull, 0x0ull);
    {   /* 007c3b65 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c3b66u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7c3b66u);  /* 007c3b66 IDIV ECX */
    s3_instruction(c, 0x007c3b68u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007c3b68 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007c3b6bu, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 007c3b6b MOV ESI,EDX */
    s3_instruction(c, 0x007c3b6du, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 007c3b6d CDQ */
    s3_instruction(c, 0x007c3b6eu, 3u, 0x27f66bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x27u);  /* 007c3b6e IMUL ESI,ESI,0x27 */
    s3_instruction(c, 0x007c3b71u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x7c3b71u);  /* 007c3b71 IDIV ECX */
    s3_instruction(c, 0x007c3b73u, 3u, 0x25c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x25u);  /* 007c3b73 IMUL EAX,EAX,0x25 */
    s3_instruction(c, 0x007c3b76u, 6u, 0xa3b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xa3u);  /* 007c3b76 LEA EDI,dword ptr [EAX + 0xa3] */
    s3_instruction(c, 0x007c3b7cu, 6u, 0x83988dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x83u);  /* 007c3b7c LEA EBX,dword ptr [EAX + 0x83] */
    s3_instruction(c, 0x007c3b82u, 1u, 0x57ull, 0x0ull);
    {   /* 007c3b82 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3b83u, 6u, 0xcc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xccu);  /* 007c3b83 LEA EAX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x007c3b89u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3b89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3b8au, 1u, 0x53ull, 0x0ull);
    {   /* 007c3b8a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3b8bu, 6u, 0xac868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xacu);  /* 007c3b8b LEA EAX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x007c3b91u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3b91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3b92u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007c3b92 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c3b95u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3b95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3b96u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 007c3b96 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x7c3b9cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c3b9cu);
    s3_instruction(c, 0x007c3b9cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 007c3b9c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3b9fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007c3b9f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c3ba2u, 3u, 0x875ffull, 0x0ull);
    {   /* 007c3ba2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3ba5u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3ba5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3ba6u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 007c3ba6 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c3bacu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c3bacu);
    s3_instruction(c, 0x007c3bacu, 2u, 0xc085ull, 0x0ull);
    {   /* 007c3bac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3baeu, 2u, 0x3c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c3bec; }  /* 007c3bae JNE 0x7c3bec */
    s3_instruction(c, 0x007c3bb0u, 1u, 0x57ull, 0x0ull);
    {   /* 007c3bb0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3bb1u, 3u, 0x2a468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2au);  /* 007c3bb1 LEA EAX,dword ptr [ESI + 0x2a] */
    s3_instruction(c, 0x007c3bb4u, 1u, 0x50ull, 0x0ull);
    {   /* 007c3bb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3bb5u, 1u, 0x53ull, 0x0ull);
    {   /* 007c3bb5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3bb6u, 3u, 0xac683ull, 0x0ull);
    {   /* 007c3bb6 ADD ESI,0xa */
        uint32_t a_ = c->r[6], b_ = 0xau;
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
    s3_instruction(c, 0x007c3bb9u, 1u, 0x56ull, 0x0ull);
    {   /* 007c3bb9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3bbau, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007c3bba LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c3bbdu, 1u, 0x50ull, 0x0ull);
    {   /* 007c3bbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3bbeu, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 007c3bbe CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x7c3bc4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c3bc4u);
    s3_instruction(c, 0x007c3bc4u, 3u, 0xc75ffull, 0x0ull);
    {   /* 007c3bc4 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3bc7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007c3bc7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007c3bcau, 3u, 0x875ffull, 0x0ull);
    {   /* 007c3bca PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3bcdu, 1u, 0x50ull, 0x0ull);
    {   /* 007c3bcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c3bceu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 007c3bce CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x7c3bd4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c3bd4u);
    s3_instruction(c, 0x007c3bd4u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c3bd4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3bd6u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c3bf2; }  /* 007c3bd6 JNE 0x7c3bf2 */
    s3_instruction(c, 0x007c3bd8u, 3u, 0xfc45ffull, 0x0ull);
    {   /* 007c3bd8 INC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x007c3bdbu, 4u, 0x9fc7d83ull, 0x0ull);
    {   /* 007c3bdb CMP dword ptr [EBP + -0x4],0x9 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3bdfu, 6u, 0xffffff7a8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_007c3b5f; }  /* 007c3bdf JL 0x7c3b5f */
L_007c3be5: ;
    s3_instruction(c, 0x007c3be5u, 1u, 0x5full, 0x0ull);
    {   /* 007c3be5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c3be6u, 1u, 0x5eull, 0x0ull);
    {   /* 007c3be6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c3be7u, 1u, 0x5bull, 0x0ull);
    {   /* 007c3be7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007c3be8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c3be8 LEAVE */
    s3_instruction(c, 0x007c3be9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 007c3be9 RET 0x8 */
L_007c3bec: ;
    s3_instruction(c, 0x007c3becu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 007c3bec MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x007c3befu, 1u, 0x40ull, 0x0ull);
    {   /* 007c3bef INC EAX */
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
    s3_instruction(c, 0x007c3bf0u, 2u, 0xf3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007c3be5;  /* 007c3bf0 JMP 0x7c3be5 */
L_007c3bf2: ;
    s3_instruction(c, 0x007c3bf2u, 3u, 0xffc883ull, 0x0ull);
    {   /* 007c3bf2 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c3bf5u, 3u, 0xfc452bull, 0x0ull);
    {   /* 007c3bf5 SUB EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x007c3bf8u, 2u, 0xebebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007c3be5;  /* 007c3bf8 JMP 0x7c3be5 */
}
