#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0093cdbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0093cdbcu, 5u, 0xadd204b8ull, 0x0ull);
    c->r[0] = 0xadd204u;  /* 0093cdbc MOV EAX,0xadd204 */
    s3_instruction(c, 0x0093cdc1u, 5u, 0x123dd2e8ull, 0x0ull);
    {   /* 0093cdc1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x93cdc6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0093cdc6u);
    s3_instruction(c, 0x0093cdc6u, 6u, 0x144ec81ull, 0x0ull);
    {   /* 0093cdc6 SUB ESP,0x144 */
        uint32_t a_ = c->r[4], b_ = 0x144u;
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
    s3_instruction(c, 0x0093cdccu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0093cdcc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0093cdceu, 1u, 0x53ull, 0x0ull);
    {   /* 0093cdce PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cdcfu, 1u, 0x56ull, 0x0ull);
    {   /* 0093cdcf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cdd0u, 1u, 0x57ull, 0x0ull);
    {   /* 0093cdd0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cdd1u, 3u, 0xd04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 0093cdd1 MOV dword ptr [EBP + -0x30],ECX */
    s3_instruction(c, 0x0093cdd4u, 3u, 0x850ffull, 0x0ull);
    {   /* 0093cdd4 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x93cdd7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093cdd7u);
    s3_instruction(c, 0x0093cdd7u, 3u, 0x944589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[0]));  /* 0093cdd7 MOV dword ptr [EBP + -0x6c],EAX */
    s3_instruction(c, 0x0093cddau, 5u, 0xbf124868ull, 0x0ull);
    {   /* 0093cdda PUSH 0xbf1248 */
        uint32_t v_ = 0xbf1248u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cddfu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 0093cddf LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x0093cde5u, 1u, 0x50ull, 0x0ull);
    {   /* 0093cde5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cde6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0093cde6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0093cde9u, 5u, 0xfff3725be8ull, 0x0ull);
    {   /* 0093cde9 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x93cdeeu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0093cdeeu);
    s3_instruction(c, 0x0093cdeeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093cdee MOV ECX,EAX */
    s3_instruction(c, 0x0093cdf0u, 5u, 0xfff372f0e8ull, 0x0ull);
    {   /* 0093cdf0 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x93cdf5u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0093cdf5u);
    s3_instruction(c, 0x0093cdf5u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0093cdf5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093cdf7u, 2u, 0xc084ull, 0x0ull);
    {   /* 0093cdf7 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093cdf9u, 6u, 0x1202840full, 0x0ull);
    if (c->eflags_zf) { goto L_0093e001; }  /* 0093cdf9 JE 0x93e001 */
    s3_instruction(c, 0x0093cdffu, 3u, 0x94458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff94u));  /* 0093cdff MOV EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0093ce02u, 6u, 0x374b0ffull, 0x0ull);
    {   /* 0093ce02 PUSH dword ptr [EAX + 0x374] */
        uint32_t v_ = rd32((c->r[0] + 0x374u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093ce08u, 5u, 0x36c05ull, 0x0ull);
    {   /* 0093ce08 ADD EAX,0x36c */
        uint32_t a_ = c->r[0], b_ = 0x36cu;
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
    s3_instruction(c, 0x0093ce0du, 1u, 0x50ull, 0x0ull);
    {   /* 0093ce0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093ce0eu, 5u, 0xffad9750e8ull, 0x0ull);
    {   /* 0093ce0e CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x93ce13u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0093ce13u);
    s3_instruction(c, 0x0093ce13u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 0093ce13 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x0093ce16u, 1u, 0x59ull, 0x0ull);
    {   /* 0093ce16 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093ce17u, 3u, 0xff788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xffffffffu);  /* 0093ce17 LEA EDI,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x0093ce1au, 1u, 0x59ull, 0x0ull);
    {   /* 0093ce1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093ce1bu, 3u, 0x907d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[7]));  /* 0093ce1b MOV dword ptr [EBP + -0x70],EDI */
    s3_instruction(c, 0x0093ce1eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093ce29; }  /* 0093ce1e JE 0x93ce29 */
    s3_instruction(c, 0x0093ce20u, 3u, 0xffff83ull, 0x0ull);
    {   /* 0093ce20 CMP EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093ce23u, 6u, 0x150a840full, 0x0ull);
    if (c->eflags_zf) { goto L_0093e333; }  /* 0093ce23 JE 0x93e333 */
L_0093ce29: ;
    s3_instruction(c, 0x0093ce29u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 0093ce29 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0093ce2cu, 2u, 0x56aull, 0x0ull);
    {   /* 0093ce2c PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093ce2eu, 5u, 0x3d8ee8ull, 0x0ull);
    {   /* 0093ce2e CALL 0x940bc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x93ce33u);
        recomp_call(c, 0x940bc1u);
    }
    s3_verify_return(c, 0x0093ce33u);
    s3_instruction(c, 0x0093ce33u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0093ce33 MOV ESI,EAX */
    s3_instruction(c, 0x0093ce35u, 3u, 0x145e39ull, 0x0ull);
    {   /* 0093ce35 CMP dword ptr [ESI + 0x14],EBX */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x0093ce38u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0093ce38 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0093ce3bu, 6u, 0xe51850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0093dc92; }  /* 0093ce3b JNE 0x93dc92 */
    s3_instruction(c, 0x0093ce41u, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 0093ce41 MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x0093ce44u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0093ce44 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0093ce47u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0093ce47 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0093ce4au, 5u, 0x3be68ull, 0x0ull);
    {   /* 0093ce4a PUSH 0x3be */
        uint32_t v_ = 0x3beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093ce4fu, 1u, 0x50ull, 0x0ull);
    {   /* 0093ce4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093ce50u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0093ce50 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0093ce53u, 5u, 0xffe619ade8ull, 0x0ull);
    {   /* 0093ce53 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x93ce58u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0093ce58u);
    s3_instruction(c, 0x0093ce58u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093ce58 MOV ECX,EAX */
    s3_instruction(c, 0x0093ce5au, 5u, 0xffac9417e8ull, 0x0ull);
    {   /* 0093ce5a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x93ce5fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0093ce5fu);
    s3_instruction(c, 0x0093ce5fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0093ce5f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0093ce61u, 1u, 0x53ull, 0x0ull);
    {   /* 0093ce61 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093ce62u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0093ce62 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0093ce65u, 1u, 0x51ull, 0x0ull);
    {   /* 0093ce65 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093ce66u, 1u, 0x50ull, 0x0ull);
    {   /* 0093ce66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093ce67u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0093ce67 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0093ce6bu, 5u, 0xffb0b0d0e8ull, 0x0ull);
    {   /* 0093ce6b CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x93ce70u);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x0093ce70u);
    s3_instruction(c, 0x0093ce70u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0093ce70 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0093ce73u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0093ce73 ADD ESP,0xc */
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
    s3_instruction(c, 0x0093ce76u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093ce76 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093ce78u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0093ce78 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0093ce7bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093ce87; }  /* 0093ce7b JE 0x93ce87 */
    s3_instruction(c, 0x0093ce7du, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0093ce7d ADD EAX,-0xc */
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
    s3_instruction(c, 0x0093ce80u, 1u, 0x50ull, 0x0ull);
    {   /* 0093ce80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093ce81u, 5u, 0xffac6521e8ull, 0x0ull);
    {   /* 0093ce81 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x93ce86u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0093ce86u);
    s3_instruction(c, 0x0093ce86u, 1u, 0x59ull, 0x0ull);
    {   /* 0093ce86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0093ce87: ;
    s3_instruction(c, 0x0093ce87u, 2u, 0x36aull, 0x0ull);
    {   /* 0093ce87 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093ce89u, 5u, 0xfffff83068ull, 0x0ull);
    {   /* 0093ce89 PUSH 0xfffff830 */
        uint32_t v_ = 0xfffff830u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093ce8eu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0093ce8e LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093ce91u, 5u, 0xffac6115e8ull, 0x0ull);
    {   /* 0093ce91 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x93ce96u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0093ce96u);
    s3_instruction(c, 0x0093ce96u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0093ce96 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0093ce99u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093ce99 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093ce9bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0093ce9b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0093ce9fu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093ceae; }  /* 0093ce9f JNE 0x93ceae */
    s3_instruction(c, 0x0093cea1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093cea1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cea6u, 5u, 0x122f39e8ull, 0x0ull);
    {   /* 0093cea6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93ceabu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093ceabu);
    s3_instruction(c, 0x0093ceabu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0093ceab MOV EAX,dword ptr [EBP + -0x1c] */
L_0093ceae: ;
    s3_instruction(c, 0x0093ceaeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0093ceae MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0093ceb0u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 0093ceb0 FLDZ */
    s3_instruction(c, 0x0093ceb2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093ceb2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093ceb5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093ceb5 MOV EDI,ESP */
    s3_instruction(c, 0x0093ceb7u, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 0093ceb7 LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093cebau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093ceba MOVSD */
    s3_instruction(c, 0x0093cebbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093cebb MOVSD */
    s3_instruction(c, 0x0093cebcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093cebc MOVSD */
    s3_instruction(c, 0x0093cebdu, 1u, 0x51ull, 0x0ull);
    {   /* 0093cebd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cebeu, 1u, 0x51ull, 0x0ull);
    {   /* 0093cebe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cebfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093cebf MOVSD */
    s3_instruction(c, 0x0093cec0u, 3u, 0x241cddull, 0x0ull);
    {   /* 0093cec0 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0093cec3u, 1u, 0x50ull, 0x0ull);
    {   /* 0093cec3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cec4u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0093cec4 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0093cec7u, 6u, 0xa091ffull, 0x0ull);
    {   /* 0093cec7 CALL dword ptr [ECX + 0xa0] */
        uint32_t t_ = rd32((c->r[1] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x93cecdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093cecdu);
    s3_instruction(c, 0x0093cecdu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093cecd CMP EAX,EBX */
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
    s3_instruction(c, 0x0093cecfu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093cedf; }  /* 0093cecf JGE 0x93cedf */
    s3_instruction(c, 0x0093ced1u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0093ced1 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093ced6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0093ced6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093ced9u, 1u, 0x50ull, 0x0ull);
    {   /* 0093ced9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cedau, 5u, 0x122f13e8ull, 0x0ull);
    {   /* 0093ceda CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93cedfu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093cedfu);
L_0093cedf: ;
    s3_instruction(c, 0x0093cedfu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0093cedf LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093cee2u, 1u, 0x50ull, 0x0ull);
    {   /* 0093cee2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cee3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0093cee3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0093cee6u, 5u, 0xffac5a32e8ull, 0x0ull);
    {   /* 0093cee6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93ceebu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093ceebu);
    s3_instruction(c, 0x0093ceebu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093ceeb CMP EAX,EBX */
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
    s3_instruction(c, 0x0093ceedu, 1u, 0x59ull, 0x0ull);
    {   /* 0093ceed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093ceeeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093cef6; }  /* 0093ceee JGE 0x93cef6 */
    s3_instruction(c, 0x0093cef0u, 1u, 0x50ull, 0x0ull);
    {   /* 0093cef0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cef1u, 5u, 0x122eeee8ull, 0x0ull);
    {   /* 0093cef1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93cef6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093cef6u);
L_0093cef6: ;
    s3_instruction(c, 0x0093cef6u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0093cef6 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0093cef9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0093cef9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0093cefcu, 5u, 0x3be68ull, 0x0ull);
    {   /* 0093cefc PUSH 0x3be */
        uint32_t v_ = 0x3beu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cf01u, 1u, 0x50ull, 0x0ull);
    {   /* 0093cf01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cf02u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0093cf02 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0093cf06u, 5u, 0xffe618fae8ull, 0x0ull);
    {   /* 0093cf06 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x93cf0bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0093cf0bu);
    s3_instruction(c, 0x0093cf0bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093cf0b MOV ECX,EAX */
    s3_instruction(c, 0x0093cf0du, 5u, 0xffac9364e8ull, 0x0ull);
    {   /* 0093cf0d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x93cf12u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0093cf12u);
    s3_instruction(c, 0x0093cf12u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0093cf12 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0093cf14u, 1u, 0x53ull, 0x0ull);
    {   /* 0093cf14 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cf15u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0093cf15 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0093cf18u, 1u, 0x51ull, 0x0ull);
    {   /* 0093cf18 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cf19u, 1u, 0x50ull, 0x0ull);
    {   /* 0093cf19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cf1au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0093cf1a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0093cf1eu, 5u, 0xffb0b01de8ull, 0x0ull);
    {   /* 0093cf1e CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x93cf23u);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x0093cf23u);
    s3_instruction(c, 0x0093cf23u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0093cf23 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0093cf26u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0093cf26 ADD ESP,0xc */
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
    s3_instruction(c, 0x0093cf29u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093cf29 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093cf2bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0093cf2b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0093cf2fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093cf3b; }  /* 0093cf2f JE 0x93cf3b */
    s3_instruction(c, 0x0093cf31u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0093cf31 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0093cf34u, 1u, 0x50ull, 0x0ull);
    {   /* 0093cf34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cf35u, 5u, 0xffac646de8ull, 0x0ull);
    {   /* 0093cf35 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x93cf3au);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0093cf3au);
    s3_instruction(c, 0x0093cf3au, 1u, 0x59ull, 0x0ull);
    {   /* 0093cf3a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0093cf3b: ;
    s3_instruction(c, 0x0093cf3bu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 0093cf3b MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0093cf3eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0093cf3e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0093cf41u, 1u, 0x50ull, 0x0ull);
    {   /* 0093cf41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cf42u, 5u, 0xffb704e4e8ull, 0x0ull);
    {   /* 0093cf42 CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x93cf47u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x0093cf47u);
    s3_instruction(c, 0x0093cf47u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0093cf47 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0093cf49u, 2u, 0x16aull, 0x0ull);
    {   /* 0093cf49 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cf4bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093cf4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cf4cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0093cf4c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093cf4fu, 5u, 0xffad408be8ull, 0x0ull);
    {   /* 0093cf4f CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x93cf54u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0093cf54u);
    s3_instruction(c, 0x0093cf54u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0093cf54 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0093cf57u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093cf57 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093cf59u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0093cf59 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0093cf5du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093cf6c; }  /* 0093cf5d JNE 0x93cf6c */
    s3_instruction(c, 0x0093cf5fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093cf5f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cf64u, 5u, 0x122e7be8ull, 0x0ull);
    {   /* 0093cf64 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93cf69u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093cf69u);
    s3_instruction(c, 0x0093cf69u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0093cf69 MOV EAX,dword ptr [EBP + -0x28] */
L_0093cf6c: ;
    s3_instruction(c, 0x0093cf6cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0093cf6c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0093cf6eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093cf6e SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093cf71u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093cf71 MOV EDI,ESP */
    s3_instruction(c, 0x0093cf73u, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 0093cf73 LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093cf76u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093cf76 MOVSD */
    s3_instruction(c, 0x0093cf77u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093cf77 MOVSD */
    s3_instruction(c, 0x0093cf78u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093cf78 MOVSD */
    s3_instruction(c, 0x0093cf79u, 1u, 0x50ull, 0x0ull);
    {   /* 0093cf79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cf7au, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0093cf7a MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0093cf7du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093cf7d MOVSD */
    s3_instruction(c, 0x0093cf7eu, 3u, 0x6451ffull, 0x0ull);
    {   /* 0093cf7e CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x93cf81u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093cf81u);
    s3_instruction(c, 0x0093cf81u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093cf81 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093cf83u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093cf93; }  /* 0093cf83 JGE 0x93cf93 */
    s3_instruction(c, 0x0093cf85u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0093cf85 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cf8au, 3u, 0xf075ffull, 0x0ull);
    {   /* 0093cf8a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cf8du, 1u, 0x50ull, 0x0ull);
    {   /* 0093cf8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cf8eu, 5u, 0x122e5fe8ull, 0x0ull);
    {   /* 0093cf8e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93cf93u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093cf93u);
L_0093cf93: ;
    s3_instruction(c, 0x0093cf93u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0093cf93 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093cf96u, 1u, 0x50ull, 0x0ull);
    {   /* 0093cf96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cf97u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0093cf97 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0093cf9bu, 5u, 0xffac597de8ull, 0x0ull);
    {   /* 0093cf9b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93cfa0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093cfa0u);
    s3_instruction(c, 0x0093cfa0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093cfa0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093cfa2u, 1u, 0x59ull, 0x0ull);
    {   /* 0093cfa2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093cfa3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093cfab; }  /* 0093cfa3 JGE 0x93cfab */
    s3_instruction(c, 0x0093cfa5u, 1u, 0x50ull, 0x0ull);
    {   /* 0093cfa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cfa6u, 5u, 0x122e39e8ull, 0x0ull);
    {   /* 0093cfa6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93cfabu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093cfabu);
L_0093cfab: ;
    s3_instruction(c, 0x0093cfabu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0093cfab LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0093cfaeu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0093cfae MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0093cfb2u, 5u, 0xffad86e7e8ull, 0x0ull);
    {   /* 0093cfb2 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x93cfb7u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0093cfb7u);
    s3_instruction(c, 0x0093cfb7u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0093cfb7 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0093cfbcu, 1u, 0x56ull, 0x0ull);
    {   /* 0093cfbc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cfbdu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0093cfbd LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093cfc0u, 5u, 0xffac5fc0e8ull, 0x0ull);
    {   /* 0093cfc0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93cfc5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093cfc5u);
    s3_instruction(c, 0x0093cfc5u, 1u, 0x56ull, 0x0ull);
    {   /* 0093cfc5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cfc6u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0093cfc6 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093cfc9u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0093cfc9 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0093cfcdu, 5u, 0xffac5fb3e8ull, 0x0ull);
    {   /* 0093cfcd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93cfd2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093cfd2u);
    s3_instruction(c, 0x0093cfd2u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0093cfd2 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0093cfd5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093cfd5 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093cfd7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0093cfd7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0093cfdbu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093cfea; }  /* 0093cfdb JNE 0x93cfea */
    s3_instruction(c, 0x0093cfddu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093cfdd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093cfe2u, 5u, 0x122dfde8ull, 0x0ull);
    {   /* 0093cfe2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93cfe7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093cfe7u);
    s3_instruction(c, 0x0093cfe7u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0093cfe7 MOV EAX,dword ptr [EBP + -0x28] */
L_0093cfea: ;
    s3_instruction(c, 0x0093cfeau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093cfea SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093cfedu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093cfed MOV EDI,ESP */
    s3_instruction(c, 0x0093cfefu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0093cfef LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093cff2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093cff2 MOVSD */
    s3_instruction(c, 0x0093cff3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093cff3 MOVSD */
    s3_instruction(c, 0x0093cff4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0093cff4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0093cff6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093cff6 MOVSD */
    s3_instruction(c, 0x0093cff7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093cff7 MOVSD */
    s3_instruction(c, 0x0093cff8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093cff8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093cffbu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093cffb MOV EDI,ESP */
    s3_instruction(c, 0x0093cffdu, 3u, 0x9c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff9cu);  /* 0093cffd LEA ESI,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093d000u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d000 MOVSD */
    s3_instruction(c, 0x0093d001u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d001 MOVSD */
    s3_instruction(c, 0x0093d002u, 2u, 0xd86aull, 0x0ull);
    {   /* 0093d002 PUSH -0x28 */
        uint32_t v_ = 0xffffffd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d004u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d004 MOVSD */
    s3_instruction(c, 0x0093d005u, 1u, 0x53ull, 0x0ull);
    {   /* 0093d005 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d006u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d006 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d007u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0093d007 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0093d00au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d00a MOVSD */
    s3_instruction(c, 0x0093d00bu, 6u, 0x9091ffull, 0x0ull);
    {   /* 0093d00b CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x93d011u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093d011u);
    s3_instruction(c, 0x0093d011u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d011 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d013u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d023; }  /* 0093d013 JGE 0x93d023 */
    s3_instruction(c, 0x0093d015u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0093d015 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d01au, 3u, 0xf075ffull, 0x0ull);
    {   /* 0093d01a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d01du, 1u, 0x50ull, 0x0ull);
    {   /* 0093d01d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d01eu, 5u, 0x122dcfe8ull, 0x0ull);
    {   /* 0093d01e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d023u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093d023u);
L_0093d023: ;
    s3_instruction(c, 0x0093d023u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0093d023 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093d026u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d026 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d027u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0093d027 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0093d02bu, 5u, 0xffac58ede8ull, 0x0ull);
    {   /* 0093d02b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d030u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d030u);
    s3_instruction(c, 0x0093d030u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d030 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d032u, 1u, 0x59ull, 0x0ull);
    {   /* 0093d032 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d033u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d03b; }  /* 0093d033 JGE 0x93d03b */
    s3_instruction(c, 0x0093d035u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d035 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d036u, 5u, 0x122da9e8ull, 0x0ull);
    {   /* 0093d036 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d03bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d03bu);
L_0093d03b: ;
    s3_instruction(c, 0x0093d03bu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0093d03b LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d03eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d03e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d03fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0093d03f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0093d043u, 5u, 0xffac58d5e8ull, 0x0ull);
    {   /* 0093d043 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d048u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d048u);
    s3_instruction(c, 0x0093d048u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d048 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d04au, 1u, 0x59ull, 0x0ull);
    {   /* 0093d04a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d04bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d053; }  /* 0093d04b JGE 0x93d053 */
    s3_instruction(c, 0x0093d04du, 1u, 0x50ull, 0x0ull);
    {   /* 0093d04d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d04eu, 5u, 0x122d91e8ull, 0x0ull);
    {   /* 0093d04e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d053u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d053u);
L_0093d053: ;
    s3_instruction(c, 0x0093d053u, 2u, 0x36aull, 0x0ull);
    {   /* 0093d053 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d055u, 5u, 0x3e868ull, 0x0ull);
    {   /* 0093d055 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d05au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0093d05a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d05du, 5u, 0xffac5f49e8ull, 0x0ull);
    {   /* 0093d05d CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x93d062u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0093d062u);
    s3_instruction(c, 0x0093d062u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0093d062 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0093d065u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d065 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d067u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0093d067 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0093d06bu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093d07a; }  /* 0093d06b JNE 0x93d07a */
    s3_instruction(c, 0x0093d06du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093d06d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d072u, 5u, 0x122d6de8ull, 0x0ull);
    {   /* 0093d072 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d077u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d077u);
    s3_instruction(c, 0x0093d077u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0093d077 MOV EAX,dword ptr [EBP + -0x28] */
L_0093d07a: ;
    s3_instruction(c, 0x0093d07au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0093d07a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0093d07cu, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 0093d07c FLDZ */
    s3_instruction(c, 0x0093d07eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093d07e SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093d081u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093d081 MOV EDI,ESP */
    s3_instruction(c, 0x0093d083u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0093d083 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d086u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d086 MOVSD */
    s3_instruction(c, 0x0093d087u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d087 MOVSD */
    s3_instruction(c, 0x0093d088u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d088 MOVSD */
    s3_instruction(c, 0x0093d089u, 1u, 0x51ull, 0x0ull);
    {   /* 0093d089 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d08au, 1u, 0x51ull, 0x0ull);
    {   /* 0093d08a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d08bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d08b MOVSD */
    s3_instruction(c, 0x0093d08cu, 3u, 0x241cddull, 0x0ull);
    {   /* 0093d08c FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0093d08fu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d08f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d090u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0093d090 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0093d093u, 6u, 0xa091ffull, 0x0ull);
    {   /* 0093d093 CALL dword ptr [ECX + 0xa0] */
        uint32_t t_ = rd32((c->r[1] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x93d099u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093d099u);
    s3_instruction(c, 0x0093d099u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d099 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d09bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d0ab; }  /* 0093d09b JGE 0x93d0ab */
    s3_instruction(c, 0x0093d09du, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0093d09d PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d0a2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0093d0a2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d0a5u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d0a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d0a6u, 5u, 0x122d47e8ull, 0x0ull);
    {   /* 0093d0a6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d0abu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093d0abu);
L_0093d0ab: ;
    s3_instruction(c, 0x0093d0abu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0093d0ab LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d0aeu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d0ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d0afu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0093d0af MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0093d0b3u, 5u, 0xffac5865e8ull, 0x0ull);
    {   /* 0093d0b3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d0b8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d0b8u);
    s3_instruction(c, 0x0093d0b8u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d0b8 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d0bau, 1u, 0x59ull, 0x0ull);
    {   /* 0093d0ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d0bbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d0c3; }  /* 0093d0bb JGE 0x93d0c3 */
    s3_instruction(c, 0x0093d0bdu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d0bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d0beu, 5u, 0x122d21e8ull, 0x0ull);
    {   /* 0093d0be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d0c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d0c3u);
L_0093d0c3: ;
    s3_instruction(c, 0x0093d0c3u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0093d0c3 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0093d0c6u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0093d0c6 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0093d0cbu, 1u, 0x56ull, 0x0ull);
    {   /* 0093d0cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d0ccu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0093d0cc LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093d0cfu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0093d0cf MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0093d0d3u, 5u, 0xffac5eade8ull, 0x0ull);
    {   /* 0093d0d3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d0d8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093d0d8u);
    s3_instruction(c, 0x0093d0d8u, 1u, 0x56ull, 0x0ull);
    {   /* 0093d0d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d0d9u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0093d0d9 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d0dcu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0093d0dc MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0093d0e0u, 5u, 0xffac5ea0e8ull, 0x0ull);
    {   /* 0093d0e0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d0e5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093d0e5u);
    s3_instruction(c, 0x0093d0e5u, 1u, 0x53ull, 0x0ull);
    {   /* 0093d0e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d0e6u, 1u, 0x53ull, 0x0ull);
    {   /* 0093d0e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d0e7u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0093d0e7 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093d0eau, 1u, 0x50ull, 0x0ull);
    {   /* 0093d0ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d0ebu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0093d0eb LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d0eeu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d0ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d0efu, 1u, 0x51ull, 0x0ull);
    {   /* 0093d0ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d0f0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0093d0f0 MOV EAX,ESP */
    s3_instruction(c, 0x0093d0f2u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 0093d0f2 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x0093d0f5u, 5u, 0x98568ull, 0x0ull);
    {   /* 0093d0f5 PUSH 0x985 */
        uint32_t v_ = 0x985u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d0fau, 1u, 0x50ull, 0x0ull);
    {   /* 0093d0fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d0fbu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0093d0fb MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0093d0ffu, 5u, 0xffe61701e8ull, 0x0ull);
    {   /* 0093d0ff CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d104u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0093d104u);
    s3_instruction(c, 0x0093d104u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093d104 MOV ECX,EAX */
    s3_instruction(c, 0x0093d106u, 5u, 0xffac9187e8ull, 0x0ull);
    {   /* 0093d106 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d10bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0093d10bu);
    s3_instruction(c, 0x0093d10bu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0093d10b LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0093d111u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d111 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d112u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0093d112 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0093d116u, 5u, 0xffac9357e8ull, 0x0ull);
    {   /* 0093d116 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d11bu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0093d11bu);
    s3_instruction(c, 0x0093d11bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093d11b MOV ECX,EAX */
    s3_instruction(c, 0x0093d11du, 5u, 0xffac555ee8ull, 0x0ull);
    {   /* 0093d11d CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d122u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0093d122u);
    s3_instruction(c, 0x0093d122u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093d122 MOV ECX,EAX */
    s3_instruction(c, 0x0093d124u, 5u, 0xffac696ae8ull, 0x0ull);
    {   /* 0093d124 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d129u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0093d129u);
    s3_instruction(c, 0x0093d129u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093d129 MOV ECX,EAX */
    s3_instruction(c, 0x0093d12bu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0093d12b MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0093d12fu, 5u, 0xffac617ee8ull, 0x0ull);
    {   /* 0093d12f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d134u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0093d134u);
    s3_instruction(c, 0x0093d134u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0093d134 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0093d137u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0093d137 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0093d13au, 1u, 0x50ull, 0x0ull);
    {   /* 0093d13a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d13bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0093d13b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0093d13eu, 5u, 0xffae13e4e8ull, 0x0ull);
    {   /* 0093d13e CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d143u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0093d143u);
    s3_instruction(c, 0x0093d143u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d143 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d145u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d154; }  /* 0093d145 JGE 0x93d154 */
    s3_instruction(c, 0x0093d147u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0093d147 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0093d14cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093d154; }  /* 0093d14c JE 0x93d154 */
    s3_instruction(c, 0x0093d14eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d14e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d14fu, 5u, 0x122c90e8ull, 0x0ull);
    {   /* 0093d14f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d154u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d154u);
L_0093d154: ;
    s3_instruction(c, 0x0093d154u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0093d154 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0093d15au, 1u, 0x50ull, 0x0ull);
    {   /* 0093d15a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d15bu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0093d15b MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0093d15fu, 5u, 0xffac57b9e8ull, 0x0ull);
    {   /* 0093d15f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d164u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d164u);
    s3_instruction(c, 0x0093d164u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d164 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d166u, 1u, 0x59ull, 0x0ull);
    {   /* 0093d166 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d167u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d16f; }  /* 0093d167 JGE 0x93d16f */
    s3_instruction(c, 0x0093d169u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d169 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d16au, 5u, 0x122c75e8ull, 0x0ull);
    {   /* 0093d16a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d16fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d16fu);
L_0093d16f: ;
    s3_instruction(c, 0x0093d16fu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0093d16f LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d172u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d172 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d173u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0093d173 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0093d177u, 5u, 0xffac57a1e8ull, 0x0ull);
    {   /* 0093d177 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d17cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d17cu);
    s3_instruction(c, 0x0093d17cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d17c CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d17eu, 1u, 0x59ull, 0x0ull);
    {   /* 0093d17e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d17fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d187; }  /* 0093d17f JGE 0x93d187 */
    s3_instruction(c, 0x0093d181u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d181 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d182u, 5u, 0x122c5de8ull, 0x0ull);
    {   /* 0093d182 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d187u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d187u);
L_0093d187: ;
    s3_instruction(c, 0x0093d187u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0093d187 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093d18au, 1u, 0x50ull, 0x0ull);
    {   /* 0093d18a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d18bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0093d18b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0093d18fu, 5u, 0xffac5789e8ull, 0x0ull);
    {   /* 0093d18f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d194u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d194u);
    s3_instruction(c, 0x0093d194u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d194 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d196u, 1u, 0x59ull, 0x0ull);
    {   /* 0093d196 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d197u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d19f; }  /* 0093d197 JGE 0x93d19f */
    s3_instruction(c, 0x0093d199u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d199 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d19au, 5u, 0x122c45e8ull, 0x0ull);
    {   /* 0093d19a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d19fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d19fu);
L_0093d19f: ;
    s3_instruction(c, 0x0093d19fu, 1u, 0x56ull, 0x0ull);
    {   /* 0093d19f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d1a0u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0093d1a0 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093d1a3u, 5u, 0xffac5ddde8ull, 0x0ull);
    {   /* 0093d1a3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d1a8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093d1a8u);
    s3_instruction(c, 0x0093d1a8u, 2u, 0x16aull, 0x0ull);
    {   /* 0093d1a8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d1aau, 3u, 0xe075ffull, 0x0ull);
    {   /* 0093d1aa PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d1adu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0093d1ad LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d1b0u, 5u, 0xffad3e2ae8ull, 0x0ull);
    {   /* 0093d1b0 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x93d1b5u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0093d1b5u);
    s3_instruction(c, 0x0093d1b5u, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 0093d1b5 CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x0093d1bbu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0093d1bb MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0093d1bfu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093d1cb; }  /* 0093d1bf JNE 0x93d1cb */
    s3_instruction(c, 0x0093d1c1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093d1c1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d1c6u, 5u, 0x122c19e8ull, 0x0ull);
    {   /* 0093d1c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d1cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d1cbu);
L_0093d1cb: ;
    s3_instruction(c, 0x0093d1cbu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0093d1cb MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0093d1d1u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0093d1d1 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093d1d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d1d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d1d5u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0093d1d5 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d1d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d1d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d1d9u, 2u, 0x46aull, 0x0ull);
    {   /* 0093d1d9 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d1dbu, 1u, 0x53ull, 0x0ull);
    {   /* 0093d1db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d1dcu, 1u, 0x53ull, 0x0ull);
    {   /* 0093d1dc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d1ddu, 1u, 0x53ull, 0x0ull);
    {   /* 0093d1dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d1deu, 1u, 0x53ull, 0x0ull);
    {   /* 0093d1de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d1dfu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0093d1df LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0093d1e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d1e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d1e3u, 5u, 0xffae9a96e8ull, 0x0ull);
    {   /* 0093d1e3 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x93d1e8u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0093d1e8u);
    s3_instruction(c, 0x0093d1e8u, 2u, 0x30ffull, 0x0ull);
    {   /* 0093d1e8 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d1eau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0093d1ea MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0093d1edu, 3u, 0x14708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x14u);  /* 0093d1ed LEA ESI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x0093d1f0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0093d1f0 MOV ECX,ESI */
    s3_instruction(c, 0x0093d1f2u, 5u, 0xffaeb51be8ull, 0x0ull);
    {   /* 0093d1f2 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d1f7u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0093d1f7u);
    s3_instruction(c, 0x0093d1f7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0093d1f7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0093d1fau, 5u, 0xffad84c6e8ull, 0x0ull);
    {   /* 0093d1fa CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d1ffu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0093d1ffu);
    s3_instruction(c, 0x0093d1ffu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0093d1ff LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d202u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d202 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d203u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0093d203 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0093d207u, 5u, 0xffac5711e8ull, 0x0ull);
    {   /* 0093d207 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d20cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d20cu);
    s3_instruction(c, 0x0093d20cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d20c CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d20eu, 1u, 0x59ull, 0x0ull);
    {   /* 0093d20e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d20fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d217; }  /* 0093d20f JGE 0x93d217 */
    s3_instruction(c, 0x0093d211u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d211 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d212u, 5u, 0x122bcde8ull, 0x0ull);
    {   /* 0093d212 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d217u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d217u);
L_0093d217: ;
    s3_instruction(c, 0x0093d217u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0093d217 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093d21au, 1u, 0x50ull, 0x0ull);
    {   /* 0093d21a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d21bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0093d21b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0093d21fu, 5u, 0xffac56f9e8ull, 0x0ull);
    {   /* 0093d21f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d224u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d224u);
    s3_instruction(c, 0x0093d224u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d224 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d226u, 1u, 0x59ull, 0x0ull);
    {   /* 0093d226 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d227u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d22f; }  /* 0093d227 JGE 0x93d22f */
    s3_instruction(c, 0x0093d229u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d229 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d22au, 5u, 0x122bb5e8ull, 0x0ull);
    {   /* 0093d22a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d22fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d22fu);
L_0093d22f: ;
    s3_instruction(c, 0x0093d22fu, 2u, 0x16aull, 0x0ull);
    {   /* 0093d22f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d231u, 3u, 0xd875ffull, 0x0ull);
    {   /* 0093d231 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d234u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0093d234 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d237u, 5u, 0xffad3da3e8ull, 0x0ull);
    {   /* 0093d237 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x93d23cu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0093d23cu);
    s3_instruction(c, 0x0093d23cu, 2u, 0x1e39ull, 0x0ull);
    {   /* 0093d23c CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0093d23eu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0093d23e MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0093d242u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093d24e; }  /* 0093d242 JNE 0x93d24e */
    s3_instruction(c, 0x0093d244u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093d244 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d249u, 5u, 0x122b96e8ull, 0x0ull);
    {   /* 0093d249 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d24eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d24eu);
L_0093d24e: ;
    s3_instruction(c, 0x0093d24eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0093d24e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0093d251u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093d251 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093d254u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093d254 MOV EDI,ESP */
    s3_instruction(c, 0x0093d256u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0093d256 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d259u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d259 MOVSD */
    s3_instruction(c, 0x0093d25au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d25a MOVSD */
    s3_instruction(c, 0x0093d25bu, 3u, 0x14c083ull, 0x0ull);
    {   /* 0093d25b ADD EAX,0x14 */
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
    s3_instruction(c, 0x0093d25eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0093d25e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0093d260u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0093d260 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0093d262u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d262 MOVSD */
    s3_instruction(c, 0x0093d263u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d263 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d264u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0093d264 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0093d267u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d267 MOVSD */
    s3_instruction(c, 0x0093d268u, 3u, 0x6451ffull, 0x0ull);
    {   /* 0093d268 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x93d26bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093d26bu);
    s3_instruction(c, 0x0093d26bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d26b CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d26du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d27d; }  /* 0093d26d JGE 0x93d27d */
    s3_instruction(c, 0x0093d26fu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0093d26f PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d274u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0093d274 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d277u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d277 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d278u, 5u, 0x122b75e8ull, 0x0ull);
    {   /* 0093d278 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d27du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093d27du);
L_0093d27d: ;
    s3_instruction(c, 0x0093d27du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0093d27d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d280u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d281u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0093d281 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0093d285u, 5u, 0xffac5693e8ull, 0x0ull);
    {   /* 0093d285 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d28au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d28au);
    s3_instruction(c, 0x0093d28au, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d28a CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d28cu, 1u, 0x59ull, 0x0ull);
    {   /* 0093d28c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d28du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d295; }  /* 0093d28d JGE 0x93d295 */
    s3_instruction(c, 0x0093d28fu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d28f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d290u, 5u, 0x122b4fe8ull, 0x0ull);
    {   /* 0093d290 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d295u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d295u);
L_0093d295: ;
    s3_instruction(c, 0x0093d295u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0093d295 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0093d298u, 6u, 0x88888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x88u);  /* 0093d298 LEA ECX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x0093d29eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0093d29e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0093d2a1u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d2a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d2a2u, 5u, 0xffb14bd7e8ull, 0x0ull);
    {   /* 0093d2a2 CALL 0x451e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x93d2a7u);
        recomp_call(c, 0x451e7eu);
    }
    s3_verify_return(c, 0x0093d2a7u);
    s3_instruction(c, 0x0093d2a7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0093d2a7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0093d2a9u, 2u, 0x16aull, 0x0ull);
    {   /* 0093d2a9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d2abu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d2ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d2acu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0093d2ac LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d2afu, 5u, 0xffad3d2be8ull, 0x0ull);
    {   /* 0093d2af CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x93d2b4u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0093d2b4u);
    s3_instruction(c, 0x0093d2b4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0093d2b4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0093d2b7u, 3u, 0x14c083ull, 0x0ull);
    {   /* 0093d2b7 ADD EAX,0x14 */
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
    s3_instruction(c, 0x0093d2bau, 2u, 0x1839ull, 0x0ull);
    {   /* 0093d2ba CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0093d2bcu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0093d2bc MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0093d2c0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093d2cc; }  /* 0093d2c0 JNE 0x93d2cc */
    s3_instruction(c, 0x0093d2c2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093d2c2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d2c7u, 5u, 0x122b18e8ull, 0x0ull);
    {   /* 0093d2c7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d2ccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d2ccu);
L_0093d2cc: ;
    s3_instruction(c, 0x0093d2ccu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0093d2cc MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0093d2cfu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093d2cf SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093d2d2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093d2d2 MOV EDI,ESP */
    s3_instruction(c, 0x0093d2d4u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0093d2d4 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d2d7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d2d7 MOVSD */
    s3_instruction(c, 0x0093d2d8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d2d8 MOVSD */
    s3_instruction(c, 0x0093d2d9u, 3u, 0x14c083ull, 0x0ull);
    {   /* 0093d2d9 ADD EAX,0x14 */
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
    s3_instruction(c, 0x0093d2dcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0093d2dc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0093d2deu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0093d2de MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0093d2e0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d2e0 MOVSD */
    s3_instruction(c, 0x0093d2e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d2e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d2e2u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0093d2e2 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0093d2e5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d2e5 MOVSD */
    s3_instruction(c, 0x0093d2e6u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 0093d2e6 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x93d2ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093d2ecu);
    s3_instruction(c, 0x0093d2ecu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d2ec CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d2eeu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d2fe; }  /* 0093d2ee JGE 0x93d2fe */
    s3_instruction(c, 0x0093d2f0u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0093d2f0 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d2f5u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0093d2f5 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d2f8u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d2f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d2f9u, 5u, 0x122af4e8ull, 0x0ull);
    {   /* 0093d2f9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d2feu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093d2feu);
L_0093d2fe: ;
    s3_instruction(c, 0x0093d2feu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0093d2fe LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d301u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d301 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d302u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0093d302 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0093d306u, 5u, 0xffac5612e8ull, 0x0ull);
    {   /* 0093d306 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d30bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d30bu);
    s3_instruction(c, 0x0093d30bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d30b CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d30du, 1u, 0x59ull, 0x0ull);
    {   /* 0093d30d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d30eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d316; }  /* 0093d30e JGE 0x93d316 */
    s3_instruction(c, 0x0093d310u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d310 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d311u, 5u, 0x122acee8ull, 0x0ull);
    {   /* 0093d311 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d316u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d316u);
L_0093d316: ;
    s3_instruction(c, 0x0093d316u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0093d316 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0093d319u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0093d319 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0093d31du, 5u, 0xffad83a3e8ull, 0x0ull);
    {   /* 0093d31d CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d322u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0093d322u);
    s3_instruction(c, 0x0093d322u, 4u, 0x24ec4583ull, 0x0ull);
    {   /* 0093d322 ADD dword ptr [EBP + -0x14],0x24 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x24u;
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
    s3_instruction(c, 0x0093d326u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0093d326 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0093d32bu, 1u, 0x56ull, 0x0ull);
    {   /* 0093d32b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d32cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0093d32c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093d32fu, 5u, 0xffac5c51e8ull, 0x0ull);
    {   /* 0093d32f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d334u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093d334u);
    s3_instruction(c, 0x0093d334u, 1u, 0x56ull, 0x0ull);
    {   /* 0093d334 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d335u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0093d335 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d338u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0093d338 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0093d33cu, 5u, 0xffac5c44e8ull, 0x0ull);
    {   /* 0093d33c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d341u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093d341u);
    s3_instruction(c, 0x0093d341u, 1u, 0x53ull, 0x0ull);
    {   /* 0093d341 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d342u, 1u, 0x53ull, 0x0ull);
    {   /* 0093d342 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d343u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0093d343 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093d346u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d346 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d347u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0093d347 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d34au, 1u, 0x50ull, 0x0ull);
    {   /* 0093d34a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d34bu, 1u, 0x51ull, 0x0ull);
    {   /* 0093d34b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d34cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0093d34c MOV EAX,ESP */
    s3_instruction(c, 0x0093d34eu, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 0093d34e MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x0093d351u, 5u, 0x98768ull, 0x0ull);
    {   /* 0093d351 PUSH 0x987 */
        uint32_t v_ = 0x987u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d356u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d356 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d357u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0093d357 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0093d35bu, 5u, 0xffe614a5e8ull, 0x0ull);
    {   /* 0093d35b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d360u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0093d360u);
    s3_instruction(c, 0x0093d360u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093d360 MOV ECX,EAX */
    s3_instruction(c, 0x0093d362u, 5u, 0xffac8f2be8ull, 0x0ull);
    {   /* 0093d362 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d367u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0093d367u);
    s3_instruction(c, 0x0093d367u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0093d367 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0093d36du, 1u, 0x50ull, 0x0ull);
    {   /* 0093d36d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d36eu, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0093d36e MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0093d372u, 5u, 0xffac90fbe8ull, 0x0ull);
    {   /* 0093d372 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d377u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0093d377u);
    s3_instruction(c, 0x0093d377u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093d377 MOV ECX,EAX */
    s3_instruction(c, 0x0093d379u, 5u, 0xffac5302e8ull, 0x0ull);
    {   /* 0093d379 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d37eu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0093d37eu);
    s3_instruction(c, 0x0093d37eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093d37e MOV ECX,EAX */
    s3_instruction(c, 0x0093d380u, 5u, 0xffac670ee8ull, 0x0ull);
    {   /* 0093d380 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d385u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0093d385u);
    s3_instruction(c, 0x0093d385u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093d385 MOV ECX,EAX */
    s3_instruction(c, 0x0093d387u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0093d387 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0093d38bu, 5u, 0xffac5f22e8ull, 0x0ull);
    {   /* 0093d38b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d390u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0093d390u);
    s3_instruction(c, 0x0093d390u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0093d390 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0093d393u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0093d393 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0093d396u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d396 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d397u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0093d397 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0093d39au, 5u, 0xffae1188e8ull, 0x0ull);
    {   /* 0093d39a CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d39fu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0093d39fu);
    s3_instruction(c, 0x0093d39fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d39f CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d3a1u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d3b0; }  /* 0093d3a1 JGE 0x93d3b0 */
    s3_instruction(c, 0x0093d3a3u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0093d3a3 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0093d3a8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093d3b0; }  /* 0093d3a8 JE 0x93d3b0 */
    s3_instruction(c, 0x0093d3aau, 1u, 0x50ull, 0x0ull);
    {   /* 0093d3aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d3abu, 5u, 0x122a34e8ull, 0x0ull);
    {   /* 0093d3ab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d3b0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d3b0u);
L_0093d3b0: ;
    s3_instruction(c, 0x0093d3b0u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0093d3b0 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0093d3b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d3b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d3b7u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0093d3b7 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0093d3bbu, 5u, 0xffac555de8ull, 0x0ull);
    {   /* 0093d3bb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d3c0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d3c0u);
    s3_instruction(c, 0x0093d3c0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d3c0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d3c2u, 1u, 0x59ull, 0x0ull);
    {   /* 0093d3c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d3c3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d3cb; }  /* 0093d3c3 JGE 0x93d3cb */
    s3_instruction(c, 0x0093d3c5u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d3c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d3c6u, 5u, 0x122a19e8ull, 0x0ull);
    {   /* 0093d3c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d3cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d3cbu);
L_0093d3cb: ;
    s3_instruction(c, 0x0093d3cbu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0093d3cb LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d3ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d3ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d3cfu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0093d3cf MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0093d3d3u, 5u, 0xffac5545e8ull, 0x0ull);
    {   /* 0093d3d3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d3d8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d3d8u);
    s3_instruction(c, 0x0093d3d8u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d3d8 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d3dau, 1u, 0x59ull, 0x0ull);
    {   /* 0093d3da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d3dbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d3e3; }  /* 0093d3db JGE 0x93d3e3 */
    s3_instruction(c, 0x0093d3ddu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d3dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d3deu, 5u, 0x122a01e8ull, 0x0ull);
    {   /* 0093d3de CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d3e3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d3e3u);
L_0093d3e3: ;
    s3_instruction(c, 0x0093d3e3u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0093d3e3 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093d3e6u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d3e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d3e7u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0093d3e7 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0093d3ebu, 5u, 0xffac552de8ull, 0x0ull);
    {   /* 0093d3eb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d3f0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d3f0u);
    s3_instruction(c, 0x0093d3f0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d3f0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d3f2u, 1u, 0x59ull, 0x0ull);
    {   /* 0093d3f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d3f3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d3fb; }  /* 0093d3f3 JGE 0x93d3fb */
    s3_instruction(c, 0x0093d3f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d3f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d3f6u, 5u, 0x1229e9e8ull, 0x0ull);
    {   /* 0093d3f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d3fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d3fbu);
L_0093d3fb: ;
    s3_instruction(c, 0x0093d3fbu, 1u, 0x56ull, 0x0ull);
    {   /* 0093d3fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d3fcu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0093d3fc LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093d3ffu, 5u, 0xffac5b81e8ull, 0x0ull);
    {   /* 0093d3ff CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d404u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093d404u);
    s3_instruction(c, 0x0093d404u, 2u, 0x16aull, 0x0ull);
    {   /* 0093d404 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d406u, 3u, 0xe075ffull, 0x0ull);
    {   /* 0093d406 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d409u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0093d409 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d40cu, 5u, 0xffad3bcee8ull, 0x0ull);
    {   /* 0093d40c CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x93d411u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0093d411u);
    s3_instruction(c, 0x0093d411u, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 0093d411 CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x0093d417u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0093d417 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0093d41bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093d427; }  /* 0093d41b JNE 0x93d427 */
    s3_instruction(c, 0x0093d41du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093d41d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d422u, 5u, 0x1229bde8ull, 0x0ull);
    {   /* 0093d422 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d427u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d427u);
L_0093d427: ;
    s3_instruction(c, 0x0093d427u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0093d427 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0093d42du, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0093d42d LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093d430u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d430 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d431u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0093d431 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d434u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d434 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d435u, 2u, 0x46aull, 0x0ull);
    {   /* 0093d435 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d437u, 1u, 0x53ull, 0x0ull);
    {   /* 0093d437 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d438u, 1u, 0x53ull, 0x0ull);
    {   /* 0093d438 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d439u, 1u, 0x53ull, 0x0ull);
    {   /* 0093d439 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d43au, 1u, 0x53ull, 0x0ull);
    {   /* 0093d43a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d43bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0093d43b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0093d43eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d43e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d43fu, 5u, 0xffae983ae8ull, 0x0ull);
    {   /* 0093d43f CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x93d444u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0093d444u);
    s3_instruction(c, 0x0093d444u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0093d444 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0093d447u, 2u, 0x30ffull, 0x0ull);
    {   /* 0093d447 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d449u, 3u, 0x14718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x14u);  /* 0093d449 LEA ESI,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x0093d44cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0093d44c MOV ECX,ESI */
    s3_instruction(c, 0x0093d44eu, 5u, 0xffaeb2bfe8ull, 0x0ull);
    {   /* 0093d44e CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d453u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0093d453u);
    s3_instruction(c, 0x0093d453u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0093d453 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0093d456u, 5u, 0xffad826ae8ull, 0x0ull);
    {   /* 0093d456 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d45bu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0093d45bu);
    s3_instruction(c, 0x0093d45bu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0093d45b LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d45eu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d45e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d45fu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0093d45f MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0093d463u, 5u, 0xffac54b5e8ull, 0x0ull);
    {   /* 0093d463 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d468u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d468u);
    s3_instruction(c, 0x0093d468u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d468 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d46au, 1u, 0x59ull, 0x0ull);
    {   /* 0093d46a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d46bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d473; }  /* 0093d46b JGE 0x93d473 */
    s3_instruction(c, 0x0093d46du, 1u, 0x50ull, 0x0ull);
    {   /* 0093d46d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d46eu, 5u, 0x122971e8ull, 0x0ull);
    {   /* 0093d46e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d473u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d473u);
L_0093d473: ;
    s3_instruction(c, 0x0093d473u, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 0093d473 LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x0093d476u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d476 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d477u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0093d477 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0093d47bu, 5u, 0xffac549de8ull, 0x0ull);
    {   /* 0093d47b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d480u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d480u);
    s3_instruction(c, 0x0093d480u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d480 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d482u, 1u, 0x59ull, 0x0ull);
    {   /* 0093d482 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d483u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d48b; }  /* 0093d483 JGE 0x93d48b */
    s3_instruction(c, 0x0093d485u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d485 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d486u, 5u, 0x122959e8ull, 0x0ull);
    {   /* 0093d486 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d48bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d48bu);
L_0093d48b: ;
    s3_instruction(c, 0x0093d48bu, 2u, 0x16aull, 0x0ull);
    {   /* 0093d48b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d48du, 3u, 0xd875ffull, 0x0ull);
    {   /* 0093d48d PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d490u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0093d490 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d493u, 5u, 0xffad3b47e8ull, 0x0ull);
    {   /* 0093d493 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x93d498u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0093d498u);
    s3_instruction(c, 0x0093d498u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0093d498 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0093d49au, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0093d49a MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0093d49eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093d4aa; }  /* 0093d49e JNE 0x93d4aa */
    s3_instruction(c, 0x0093d4a0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093d4a0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d4a5u, 5u, 0x12293ae8ull, 0x0ull);
    {   /* 0093d4a5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d4aau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d4aau);
L_0093d4aa: ;
    s3_instruction(c, 0x0093d4aau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0093d4aa MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0093d4adu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093d4ad SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093d4b0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093d4b0 MOV EDI,ESP */
    s3_instruction(c, 0x0093d4b2u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0093d4b2 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d4b5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d4b5 MOVSD */
    s3_instruction(c, 0x0093d4b6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d4b6 MOVSD */
    s3_instruction(c, 0x0093d4b7u, 3u, 0x14c083ull, 0x0ull);
    {   /* 0093d4b7 ADD EAX,0x14 */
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
    s3_instruction(c, 0x0093d4bau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0093d4ba MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0093d4bcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0093d4bc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0093d4beu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d4be MOVSD */
    s3_instruction(c, 0x0093d4bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d4bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d4c0u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0093d4c0 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0093d4c3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d4c3 MOVSD */
    s3_instruction(c, 0x0093d4c4u, 3u, 0x6451ffull, 0x0ull);
    {   /* 0093d4c4 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x93d4c7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093d4c7u);
    s3_instruction(c, 0x0093d4c7u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d4c7 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d4c9u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d4d9; }  /* 0093d4c9 JGE 0x93d4d9 */
    s3_instruction(c, 0x0093d4cbu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0093d4cb PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d4d0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0093d4d0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d4d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d4d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d4d4u, 5u, 0x122919e8ull, 0x0ull);
    {   /* 0093d4d4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d4d9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093d4d9u);
L_0093d4d9: ;
    s3_instruction(c, 0x0093d4d9u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0093d4d9 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d4dcu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d4dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d4ddu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0093d4dd MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0093d4e1u, 5u, 0xffac5437e8ull, 0x0ull);
    {   /* 0093d4e1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d4e6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d4e6u);
    s3_instruction(c, 0x0093d4e6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d4e6 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d4e8u, 1u, 0x59ull, 0x0ull);
    {   /* 0093d4e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d4e9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d4f1; }  /* 0093d4e9 JGE 0x93d4f1 */
    s3_instruction(c, 0x0093d4ebu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d4eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d4ecu, 5u, 0x1228f3e8ull, 0x0ull);
    {   /* 0093d4ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d4f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d4f1u);
L_0093d4f1: ;
    s3_instruction(c, 0x0093d4f1u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0093d4f1 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0093d4f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d4f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d4f5u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0093d4f5 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0093d4f8u, 6u, 0x88888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x88u);  /* 0093d4f8 LEA ECX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x0093d4feu, 5u, 0xffb1497be8ull, 0x0ull);
    {   /* 0093d4fe CALL 0x451e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x93d503u);
        recomp_call(c, 0x451e7eu);
    }
    s3_verify_return(c, 0x0093d503u);
    s3_instruction(c, 0x0093d503u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0093d503 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0093d505u, 2u, 0x16aull, 0x0ull);
    {   /* 0093d505 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d507u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d507 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d508u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0093d508 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d50bu, 5u, 0xffad3acfe8ull, 0x0ull);
    {   /* 0093d50b CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x93d510u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0093d510u);
    s3_instruction(c, 0x0093d510u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0093d510 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0093d513u, 3u, 0x14c083ull, 0x0ull);
    {   /* 0093d513 ADD EAX,0x14 */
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
    s3_instruction(c, 0x0093d516u, 2u, 0x1839ull, 0x0ull);
    {   /* 0093d516 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0093d518u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0093d518 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0093d51cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093d528; }  /* 0093d51c JNE 0x93d528 */
    s3_instruction(c, 0x0093d51eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093d51e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d523u, 5u, 0x1228bce8ull, 0x0ull);
    {   /* 0093d523 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d528u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d528u);
L_0093d528: ;
    s3_instruction(c, 0x0093d528u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0093d528 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0093d52bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093d52b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093d52eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093d52e MOV EDI,ESP */
    s3_instruction(c, 0x0093d530u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0093d530 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d533u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d533 MOVSD */
    s3_instruction(c, 0x0093d534u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d534 MOVSD */
    s3_instruction(c, 0x0093d535u, 3u, 0x14c083ull, 0x0ull);
    {   /* 0093d535 ADD EAX,0x14 */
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
    s3_instruction(c, 0x0093d538u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0093d538 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0093d53au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0093d53a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0093d53cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d53c MOVSD */
    s3_instruction(c, 0x0093d53du, 1u, 0x50ull, 0x0ull);
    {   /* 0093d53d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d53eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0093d53e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0093d541u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d541 MOVSD */
    s3_instruction(c, 0x0093d542u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 0093d542 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x93d548u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093d548u);
    s3_instruction(c, 0x0093d548u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d548 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d54au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d55a; }  /* 0093d54a JGE 0x93d55a */
    s3_instruction(c, 0x0093d54cu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0093d54c PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d551u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0093d551 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d554u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d554 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d555u, 5u, 0x122898e8ull, 0x0ull);
    {   /* 0093d555 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d55au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093d55au);
L_0093d55a: ;
    s3_instruction(c, 0x0093d55au, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0093d55a LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d55du, 1u, 0x50ull, 0x0ull);
    {   /* 0093d55d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d55eu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0093d55e MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0093d562u, 5u, 0xffac53b6e8ull, 0x0ull);
    {   /* 0093d562 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d567u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d567u);
    s3_instruction(c, 0x0093d567u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d567 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d569u, 1u, 0x59ull, 0x0ull);
    {   /* 0093d569 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d56au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d572; }  /* 0093d56a JGE 0x93d572 */
    s3_instruction(c, 0x0093d56cu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d56c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d56du, 5u, 0x122872e8ull, 0x0ull);
    {   /* 0093d56d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d572u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d572u);
L_0093d572: ;
    s3_instruction(c, 0x0093d572u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0093d572 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0093d575u, 5u, 0xffad814be8ull, 0x0ull);
    {   /* 0093d575 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d57au);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0093d57au);
    s3_instruction(c, 0x0093d57au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0093d57a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0093d57du, 3u, 0x24c083ull, 0x0ull);
    {   /* 0093d57d ADD EAX,0x24 */
        uint32_t a_ = c->r[0], b_ = 0x24u;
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
    s3_instruction(c, 0x0093d580u, 3u, 0x14c083ull, 0x0ull);
    {   /* 0093d580 ADD EAX,0x14 */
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
    s3_instruction(c, 0x0093d583u, 7u, 0x1d445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0x1u));  /* 0093d583 MOV dword ptr [EBP + -0x2c],0x1 */
    s3_instruction(c, 0x0093d58au, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 0093d58a MOV dword ptr [EBP + -0x54],EAX */
L_0093d58d: ;
    s3_instruction(c, 0x0093d58du, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0093d58d MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0093d590u, 1u, 0x40ull, 0x0ull);
    {   /* 0093d590 INC EAX */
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
    s3_instruction(c, 0x0093d591u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 0093d591 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0093d594u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0093d594 CDQ */
    s3_instruction(c, 0x0093d595u, 2u, 0xc22bull, 0x0ull);
    {   /* 0093d595 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x0093d597u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0093d597 SAR EAX,0x1 */
    s3_instruction(c, 0x0093d599u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0093d599 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0093d59cu, 3u, 0xb05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[3]));  /* 0093d59c MOV dword ptr [EBP + -0x50],EBX */
    s3_instruction(c, 0x0093d59fu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0093d59f MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0093d5a2u, 5u, 0x3bebeull, 0x0ull);
    c->r[6] = 0x3beu;  /* 0093d5a2 MOV ESI,0x3be */
    s3_instruction(c, 0x0093d5a7u, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 0093d5a7 LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x0093d5adu, 1u, 0x56ull, 0x0ull);
    {   /* 0093d5ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d5aeu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d5ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d5afu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0093d5af MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0093d5b3u, 5u, 0xffe6124de8ull, 0x0ull);
    {   /* 0093d5b3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d5b8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0093d5b8u);
    s3_instruction(c, 0x0093d5b8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093d5b8 MOV ECX,EAX */
    s3_instruction(c, 0x0093d5bau, 5u, 0xffac8cb7e8ull, 0x0ull);
    {   /* 0093d5ba CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d5bfu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0093d5bfu);
    s3_instruction(c, 0x0093d5bfu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0093d5bf MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0093d5c1u, 1u, 0x53ull, 0x0ull);
    {   /* 0093d5c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d5c2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0093d5c2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0093d5c5u, 1u, 0x51ull, 0x0ull);
    {   /* 0093d5c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d5c6u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d5c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d5c7u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 0093d5c7 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0093d5cbu, 5u, 0xffb0a970e8ull, 0x0ull);
    {   /* 0093d5cb CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d5d0u);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x0093d5d0u);
    s3_instruction(c, 0x0093d5d0u, 6u, 0xffffff54858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff54u));  /* 0093d5d0 MOV EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x0093d5d6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0093d5d6 ADD ESP,0xc */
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
    s3_instruction(c, 0x0093d5d9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d5d9 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d5dbu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0093d5db MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0093d5dfu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093d5eb; }  /* 0093d5df JE 0x93d5eb */
    s3_instruction(c, 0x0093d5e1u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0093d5e1 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0093d5e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d5e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d5e5u, 5u, 0xffac5dbde8ull, 0x0ull);
    {   /* 0093d5e5 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d5eau);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0093d5eau);
    s3_instruction(c, 0x0093d5eau, 1u, 0x59ull, 0x0ull);
    {   /* 0093d5ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0093d5eb: ;
    s3_instruction(c, 0x0093d5ebu, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0093d5eb LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0093d5f1u, 1u, 0x56ull, 0x0ull);
    {   /* 0093d5f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d5f2u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d5f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d5f3u, 5u, 0xffe6120de8ull, 0x0ull);
    {   /* 0093d5f3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d5f8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0093d5f8u);
    s3_instruction(c, 0x0093d5f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093d5f8 MOV ECX,EAX */
    s3_instruction(c, 0x0093d5fau, 5u, 0xffac8c77e8ull, 0x0ull);
    {   /* 0093d5fa CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d5ffu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0093d5ffu);
    s3_instruction(c, 0x0093d5ffu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0093d5ff MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0093d601u, 1u, 0x53ull, 0x0ull);
    {   /* 0093d601 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d602u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0093d602 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0093d605u, 1u, 0x51ull, 0x0ull);
    {   /* 0093d605 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d606u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d606 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d607u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0093d607 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0093d60bu, 5u, 0xffb0a930e8ull, 0x0ull);
    {   /* 0093d60b CALL 0x447f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d610u);
        recomp_call(c, 0x447f40u);
    }
    s3_verify_return(c, 0x0093d610u);
    s3_instruction(c, 0x0093d610u, 6u, 0xffffff5c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff5cu));  /* 0093d610 MOV EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x0093d616u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0093d616 ADD ESP,0xc */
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
    s3_instruction(c, 0x0093d619u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d619 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d61bu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0093d61b MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0093d61fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093d62b; }  /* 0093d61f JE 0x93d62b */
    s3_instruction(c, 0x0093d621u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0093d621 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0093d624u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d624 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d625u, 5u, 0xffac5d7de8ull, 0x0ull);
    {   /* 0093d625 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d62au);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0093d62au);
    s3_instruction(c, 0x0093d62au, 1u, 0x59ull, 0x0ull);
    {   /* 0093d62a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0093d62b: ;
    s3_instruction(c, 0x0093d62bu, 2u, 0x16aull, 0x0ull);
    {   /* 0093d62b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d62du, 3u, 0xe475ffull, 0x0ull);
    {   /* 0093d62d PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d630u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 0093d630 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d633u, 5u, 0xffad39a7e8ull, 0x0ull);
    {   /* 0093d633 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x93d638u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0093d638u);
    s3_instruction(c, 0x0093d638u, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 0093d638 MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0093d63bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d63b CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d63du, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0093d63d MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0093d641u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093d650; }  /* 0093d641 JNE 0x93d650 */
    s3_instruction(c, 0x0093d643u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093d643 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d648u, 5u, 0x122797e8ull, 0x0ull);
    {   /* 0093d648 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d64du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d64du);
    s3_instruction(c, 0x0093d64du, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 0093d64d MOV EAX,dword ptr [EBP + -0x50] */
L_0093d650: ;
    s3_instruction(c, 0x0093d650u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0093d650 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0093d652u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093d652 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093d655u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093d655 MOV EDI,ESP */
    s3_instruction(c, 0x0093d657u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 0093d657 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d65au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d65a MOVSD */
    s3_instruction(c, 0x0093d65bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d65b MOVSD */
    s3_instruction(c, 0x0093d65cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d65c MOVSD */
    s3_instruction(c, 0x0093d65du, 1u, 0x50ull, 0x0ull);
    {   /* 0093d65d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d65eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0093d65e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0093d661u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d661 MOVSD */
    s3_instruction(c, 0x0093d662u, 3u, 0x6451ffull, 0x0ull);
    {   /* 0093d662 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x93d665u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093d665u);
    s3_instruction(c, 0x0093d665u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d665 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d667u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d677; }  /* 0093d667 JGE 0x93d677 */
    s3_instruction(c, 0x0093d669u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0093d669 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d66eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0093d66e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d671u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d671 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d672u, 5u, 0x12277be8ull, 0x0ull);
    {   /* 0093d672 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d677u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093d677u);
L_0093d677: ;
    s3_instruction(c, 0x0093d677u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0093d677 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0093d67au, 1u, 0x50ull, 0x0ull);
    {   /* 0093d67a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d67bu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0093d67b MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0093d67fu, 5u, 0xffac5299e8ull, 0x0ull);
    {   /* 0093d67f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d684u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d684u);
    s3_instruction(c, 0x0093d684u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d684 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d686u, 1u, 0x59ull, 0x0ull);
    {   /* 0093d686 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d687u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d68f; }  /* 0093d687 JGE 0x93d68f */
    s3_instruction(c, 0x0093d689u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d689 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d68au, 5u, 0x122755e8ull, 0x0ull);
    {   /* 0093d68a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d68fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d68fu);
L_0093d68f: ;
    s3_instruction(c, 0x0093d68fu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 0093d68f MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0093d692u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 0093d692 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0093d698u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d698 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d699u, 5u, 0xffb6fd8de8ull, 0x0ull);
    {   /* 0093d699 CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x93d69eu);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x0093d69eu);
    s3_instruction(c, 0x0093d69eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0093d69e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0093d6a0u, 2u, 0x16aull, 0x0ull);
    {   /* 0093d6a0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d6a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d6a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d6a3u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 0093d6a3 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x0093d6a9u, 5u, 0xffad3931e8ull, 0x0ull);
    {   /* 0093d6a9 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x93d6aeu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0093d6aeu);
    s3_instruction(c, 0x0093d6aeu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0093d6ae MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0093d6b1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d6b1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d6b3u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0093d6b3 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0093d6b7u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093d6c6; }  /* 0093d6b7 JNE 0x93d6c6 */
    s3_instruction(c, 0x0093d6b9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093d6b9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d6beu, 5u, 0x122721e8ull, 0x0ull);
    {   /* 0093d6be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d6c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d6c3u);
    s3_instruction(c, 0x0093d6c3u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0093d6c3 MOV EAX,dword ptr [EBP + -0x14] */
L_0093d6c6: ;
    s3_instruction(c, 0x0093d6c6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0093d6c6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0093d6c8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093d6c8 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093d6cbu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093d6cb MOV EDI,ESP */
    s3_instruction(c, 0x0093d6cdu, 6u, 0xfffffee0b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffee0u);  /* 0093d6cd LEA ESI,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x0093d6d3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d6d3 MOVSD */
    s3_instruction(c, 0x0093d6d4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d6d4 MOVSD */
    s3_instruction(c, 0x0093d6d5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d6d5 MOVSD */
    s3_instruction(c, 0x0093d6d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d6d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d6d7u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0093d6d7 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0093d6dau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d6da MOVSD */
    s3_instruction(c, 0x0093d6dbu, 3u, 0x6451ffull, 0x0ull);
    {   /* 0093d6db CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x93d6deu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093d6deu);
    s3_instruction(c, 0x0093d6deu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d6de CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d6e0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d6f0; }  /* 0093d6e0 JGE 0x93d6f0 */
    s3_instruction(c, 0x0093d6e2u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0093d6e2 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d6e7u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0093d6e7 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d6eau, 1u, 0x50ull, 0x0ull);
    {   /* 0093d6ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d6ebu, 5u, 0x122702e8ull, 0x0ull);
    {   /* 0093d6eb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d6f0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093d6f0u);
L_0093d6f0: ;
    s3_instruction(c, 0x0093d6f0u, 6u, 0xfffffee0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee0u);  /* 0093d6f0 LEA EAX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x0093d6f6u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d6f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d6f7u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0093d6f7 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0093d6fbu, 5u, 0xffac521de8ull, 0x0ull);
    {   /* 0093d6fb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d700u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d700u);
    s3_instruction(c, 0x0093d700u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d700 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d702u, 1u, 0x59ull, 0x0ull);
    {   /* 0093d702 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d703u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d70b; }  /* 0093d703 JGE 0x93d70b */
    s3_instruction(c, 0x0093d705u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d705 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d706u, 5u, 0x1226d9e8ull, 0x0ull);
    {   /* 0093d706 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d70bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d70bu);
L_0093d70b: ;
    s3_instruction(c, 0x0093d70bu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 0093d70b LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0093d711u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0093d711 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0093d715u, 5u, 0xffad7f84e8ull, 0x0ull);
    {   /* 0093d715 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x93d71au);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0093d71au);
    s3_instruction(c, 0x0093d71au, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0093d71a MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0093d71fu, 1u, 0x56ull, 0x0ull);
    {   /* 0093d71f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d720u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 0093d720 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x0093d726u, 5u, 0xffac585ae8ull, 0x0ull);
    {   /* 0093d726 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d72bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093d72bu);
    s3_instruction(c, 0x0093d72bu, 1u, 0x56ull, 0x0ull);
    {   /* 0093d72b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d72cu, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 0093d72c LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x0093d732u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0093d732 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0093d736u, 5u, 0xffac584ae8ull, 0x0ull);
    {   /* 0093d736 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d73bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093d73bu);
    s3_instruction(c, 0x0093d73bu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0093d73b MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0093d73eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d73e CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d740u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0093d740 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0093d744u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093d753; }  /* 0093d744 JNE 0x93d753 */
    s3_instruction(c, 0x0093d746u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093d746 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d74bu, 5u, 0x122694e8ull, 0x0ull);
    {   /* 0093d74b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d750u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d750u);
    s3_instruction(c, 0x0093d750u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0093d750 MOV EAX,dword ptr [EBP + -0x14] */
L_0093d753: ;
    s3_instruction(c, 0x0093d753u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093d753 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093d756u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093d756 MOV EDI,ESP */
    s3_instruction(c, 0x0093d758u, 6u, 0xfffffed0b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffed0u);  /* 0093d758 LEA ESI,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x0093d75eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d75e MOVSD */
    s3_instruction(c, 0x0093d75fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d75f MOVSD */
    s3_instruction(c, 0x0093d760u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0093d760 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0093d762u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d762 MOVSD */
    s3_instruction(c, 0x0093d763u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d763 MOVSD */
    s3_instruction(c, 0x0093d764u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093d764 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093d767u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093d767 MOV EDI,ESP */
    s3_instruction(c, 0x0093d769u, 6u, 0xfffffef0b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffef0u);  /* 0093d769 LEA ESI,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x0093d76fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d76f MOVSD */
    s3_instruction(c, 0x0093d770u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d770 MOVSD */
    s3_instruction(c, 0x0093d771u, 2u, 0xd86aull, 0x0ull);
    {   /* 0093d771 PUSH -0x28 */
        uint32_t v_ = 0xffffffd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d773u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d773 MOVSD */
    s3_instruction(c, 0x0093d774u, 1u, 0x53ull, 0x0ull);
    {   /* 0093d774 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d775u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d775 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d776u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0093d776 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0093d779u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d779 MOVSD */
    s3_instruction(c, 0x0093d77au, 6u, 0x9091ffull, 0x0ull);
    {   /* 0093d77a CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x93d780u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093d780u);
    s3_instruction(c, 0x0093d780u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d780 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d782u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d792; }  /* 0093d782 JGE 0x93d792 */
    s3_instruction(c, 0x0093d784u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0093d784 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d789u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0093d789 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d78cu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d78c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d78du, 5u, 0x122660e8ull, 0x0ull);
    {   /* 0093d78d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d792u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093d792u);
L_0093d792: ;
    s3_instruction(c, 0x0093d792u, 6u, 0xfffffef0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef0u);  /* 0093d792 LEA EAX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x0093d798u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d798 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d799u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0093d799 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0093d79du, 5u, 0xffac517be8ull, 0x0ull);
    {   /* 0093d79d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d7a2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d7a2u);
    s3_instruction(c, 0x0093d7a2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d7a2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d7a4u, 1u, 0x59ull, 0x0ull);
    {   /* 0093d7a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d7a5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d7ad; }  /* 0093d7a5 JGE 0x93d7ad */
    s3_instruction(c, 0x0093d7a7u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d7a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d7a8u, 5u, 0x122637e8ull, 0x0ull);
    {   /* 0093d7a8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d7adu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d7adu);
L_0093d7ad: ;
    s3_instruction(c, 0x0093d7adu, 6u, 0xfffffed0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed0u);  /* 0093d7ad LEA EAX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x0093d7b3u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d7b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d7b4u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0093d7b4 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0093d7b8u, 5u, 0xffac5160e8ull, 0x0ull);
    {   /* 0093d7b8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d7bdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d7bdu);
    s3_instruction(c, 0x0093d7bdu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d7bd CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d7bfu, 1u, 0x59ull, 0x0ull);
    {   /* 0093d7bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d7c0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d7c8; }  /* 0093d7c0 JGE 0x93d7c8 */
    s3_instruction(c, 0x0093d7c2u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d7c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d7c3u, 5u, 0x12261ce8ull, 0x0ull);
    {   /* 0093d7c3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d7c8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d7c8u);
L_0093d7c8: ;
    s3_instruction(c, 0x0093d7c8u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 0093d7c8 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x0093d7cbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093d7d7; }  /* 0093d7cb JNE 0x93d7d7 */
    s3_instruction(c, 0x0093d7cdu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093d7cd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d7d2u, 5u, 0x12260de8ull, 0x0ull);
    {   /* 0093d7d2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d7d7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d7d7u);
L_0093d7d7: ;
    s3_instruction(c, 0x0093d7d7u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0093d7d7 MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0093d7dau, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0093d7da MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0093d7dcu, 2u, 0x646aull, 0x0ull);
    {   /* 0093d7dc PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d7deu, 1u, 0x58ull, 0x0ull);
    {   /* 0093d7de POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0093d7dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d7df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d7e0u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d7e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d7e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d7e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d7e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d7e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d7e3u, 3u, 0xb075ffull, 0x0ull);
    {   /* 0093d7e3 PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d7e6u, 1u, 0x56ull, 0x0ull);
    {   /* 0093d7e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d7e7u, 6u, 0x9891ffull, 0x0ull);
    {   /* 0093d7e7 CALL dword ptr [ECX + 0x98] */
        uint32_t t_ = rd32((c->r[1] + 0x98u));
        c->r[4] -= 4; wr32(c->r[4], 0x93d7edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093d7edu);
    s3_instruction(c, 0x0093d7edu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d7ed CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d7efu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d7fd; }  /* 0093d7ef JGE 0x93d7fd */
    s3_instruction(c, 0x0093d7f1u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0093d7f1 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d7f6u, 1u, 0x56ull, 0x0ull);
    {   /* 0093d7f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d7f7u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d7f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d7f8u, 5u, 0x1225f5e8ull, 0x0ull);
    {   /* 0093d7f8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d7fdu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093d7fdu);
L_0093d7fd: ;
    s3_instruction(c, 0x0093d7fdu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0093d7fd MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0093d802u, 1u, 0x56ull, 0x0ull);
    {   /* 0093d802 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d803u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 0093d803 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x0093d809u, 5u, 0xffac5777e8ull, 0x0ull);
    {   /* 0093d809 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d80eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093d80eu);
    s3_instruction(c, 0x0093d80eu, 1u, 0x56ull, 0x0ull);
    {   /* 0093d80e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d80fu, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 0093d80f LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x0093d815u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 0093d815 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0093d819u, 5u, 0xffac5767e8ull, 0x0ull);
    {   /* 0093d819 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d81eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093d81eu);
    s3_instruction(c, 0x0093d81eu, 3u, 0xb05d39ull, 0x0ull);
    {   /* 0093d81e CMP dword ptr [EBP + -0x50],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffb0u);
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
    s3_instruction(c, 0x0093d821u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 0093d821 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x0093d825u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093d831; }  /* 0093d825 JNE 0x93d831 */
    s3_instruction(c, 0x0093d827u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093d827 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d82cu, 5u, 0x1225b3e8ull, 0x0ull);
    {   /* 0093d82c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d831u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d831u);
L_0093d831: ;
    s3_instruction(c, 0x0093d831u, 3u, 0xd445dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffd4u)));  /* 0093d831 FILD dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0093d834u, 3u, 0xb0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffb0u));  /* 0093d834 MOV ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0093d837u, 1u, 0x51ull, 0x0ull);
    {   /* 0093d837 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d838u, 1u, 0x51ull, 0x0ull);
    {   /* 0093d838 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d839u, 6u, 0xb3d1000ddcull, 0x0ull);
    {   /* 0093d839 FMUL double ptr [0xb3d100] */
        double v_ = rdf64(0xb3d100u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0093d83fu, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 0093d83f MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x0093d842u, 3u, 0xa455ddull, 0x0ull);
    wrf64((c->r[5] + 0xffffffa4u), ST(c, 0));  /* 0093d842 FST double ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0093d845u, 3u, 0x241cddull, 0x0ull);
    {   /* 0093d845 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0093d848u, 5u, 0x1248c7e8ull, 0x0ull);
    {   /* 0093d848 CALL 0xa62114 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d84du);
        recomp_call(c, 0xa62114u);
    }
    s3_verify_return(c, 0x0093d84du);
    s3_instruction(c, 0x0093d84du, 6u, 0xafe9a00ddcull, 0x0ull);
    {   /* 0093d84d FMUL double ptr [0xafe9a0] */
        double v_ = rdf64(0xafe9a0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0093d853u, 5u, 0x1247c0e8ull, 0x0ull);
    {   /* 0093d853 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d858u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x0093d858u);
    s3_instruction(c, 0x0093d858u, 3u, 0xa445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffa4u)));  /* 0093d858 FLD double ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0093d85bu, 3u, 0x241cddull, 0x0ull);
    {   /* 0093d85b FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0093d85eu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 0093d85e MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x0093d861u, 5u, 0x12495ee8ull, 0x0ull);
    {   /* 0093d861 CALL 0xa621c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d866u);
        recomp_call(c, 0xa621c4u);
    }
    s3_verify_return(c, 0x0093d866u);
    s3_instruction(c, 0x0093d866u, 6u, 0xafe9a00ddcull, 0x0ull);
    {   /* 0093d866 FMUL double ptr [0xafe9a0] */
        double v_ = rdf64(0xafe9a0u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0093d86cu, 5u, 0x1247a7e8ull, 0x0ull);
    {   /* 0093d86c CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d871u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x0093d871u);
    s3_instruction(c, 0x0093d871u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0093d871 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0093d873u, 1u, 0x51ull, 0x0ull);
    {   /* 0093d873 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d874u, 1u, 0x51ull, 0x0ull);
    {   /* 0093d874 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d875u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093d875 MOV EDI,ESP */
    s3_instruction(c, 0x0093d877u, 6u, 0xffffff30b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff30u);  /* 0093d877 LEA ESI,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x0093d87du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d87d MOVSD */
    s3_instruction(c, 0x0093d87eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d87e MOVSD */
    s3_instruction(c, 0x0093d87fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d87f MOVSD */
    s3_instruction(c, 0x0093d880u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d880 MOVSD */
    s3_instruction(c, 0x0093d881u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093d881 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093d884u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093d884 MOV EDI,ESP */
    s3_instruction(c, 0x0093d886u, 3u, 0xc875ffull, 0x0ull);
    {   /* 0093d886 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d889u, 6u, 0xfffffeb0b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffeb0u);  /* 0093d889 LEA ESI,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x0093d88fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d88f MOVSD */
    s3_instruction(c, 0x0093d890u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d890 MOVSD */
    s3_instruction(c, 0x0093d891u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d891 MOVSD */
    s3_instruction(c, 0x0093d892u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d892 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d893u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0093d893 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d896u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093d896 MOVSD */
    s3_instruction(c, 0x0093d897u, 6u, 0x9091ffull, 0x0ull);
    {   /* 0093d897 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x93d89du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093d89du);
    s3_instruction(c, 0x0093d89du, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d89d CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d89fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d8af; }  /* 0093d89f JGE 0x93d8af */
    s3_instruction(c, 0x0093d8a1u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0093d8a1 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d8a6u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0093d8a6 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d8a9u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d8a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d8aau, 5u, 0x122543e8ull, 0x0ull);
    {   /* 0093d8aa CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d8afu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093d8afu);
L_0093d8af: ;
    s3_instruction(c, 0x0093d8afu, 6u, 0xfffffeb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb0u);  /* 0093d8af LEA EAX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x0093d8b5u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d8b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d8b6u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 0093d8b6 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0093d8bau, 5u, 0xffac505ee8ull, 0x0ull);
    {   /* 0093d8ba CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d8bfu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d8bfu);
    s3_instruction(c, 0x0093d8bfu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d8bf CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d8c1u, 1u, 0x59ull, 0x0ull);
    {   /* 0093d8c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d8c2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d8ca; }  /* 0093d8c2 JGE 0x93d8ca */
    s3_instruction(c, 0x0093d8c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d8c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d8c5u, 5u, 0x12251ae8ull, 0x0ull);
    {   /* 0093d8c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d8cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d8cau);
L_0093d8ca: ;
    s3_instruction(c, 0x0093d8cau, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 0093d8ca LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x0093d8d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d8d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d8d1u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0093d8d1 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0093d8d5u, 5u, 0xffac5043e8ull, 0x0ull);
    {   /* 0093d8d5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93d8dau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093d8dau);
    s3_instruction(c, 0x0093d8dau, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d8da CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d8dcu, 1u, 0x59ull, 0x0ull);
    {   /* 0093d8dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093d8ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093d8e5; }  /* 0093d8dd JGE 0x93d8e5 */
    s3_instruction(c, 0x0093d8dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d8df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d8e0u, 5u, 0x1224ffe8ull, 0x0ull);
    {   /* 0093d8e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d8e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093d8e5u);
L_0093d8e5: ;
    s3_instruction(c, 0x0093d8e5u, 3u, 0x8c5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[3]));  /* 0093d8e5 MOV dword ptr [EBP + -0x74],EBX */
    s3_instruction(c, 0x0093d8e8u, 4u, 0x5d47d83ull, 0x0ull);
    {   /* 0093d8e8 CMP dword ptr [EBP + -0x2c],0x5 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093d8ecu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0093d8ec MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0093d8f0u, 2u, 0x3a7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0093d92c; }  /* 0093d8f0 JG 0x93d92c */
    s3_instruction(c, 0x0093d8f2u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 0093d8f2 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x0093d8f8u, 5u, 0x98468ull, 0x0ull);
    {   /* 0093d8f8 PUSH 0x984 */
        uint32_t v_ = 0x984u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d8fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d8fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d8feu, 5u, 0xffe60f02e8ull, 0x0ull);
    {   /* 0093d8fe CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d903u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0093d903u);
    s3_instruction(c, 0x0093d903u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093d903 MOV ECX,EAX */
    s3_instruction(c, 0x0093d905u, 5u, 0xffac896ce8ull, 0x0ull);
    {   /* 0093d905 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d90au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0093d90au);
    s3_instruction(c, 0x0093d90au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0093d90a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0093d90cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0093d90c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d90fu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0093d90f MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x0093d913u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d913 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d914u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0093d914 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0093d917u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d917 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d918u, 5u, 0xffad8f04e8ull, 0x0ull);
    {   /* 0093d918 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d91du);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0093d91du);
    s3_instruction(c, 0x0093d91du, 6u, 0xffffff40858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff40u));  /* 0093d91d MOV EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x0093d923u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0093d923 ADD ESP,0xc */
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
    s3_instruction(c, 0x0093d926u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0093d926 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0093d92au, 2u, 0x38ebull, 0x0ull);
    goto L_0093d964;  /* 0093d92a JMP 0x93d964 */
L_0093d92c: ;
    s3_instruction(c, 0x0093d92cu, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 0093d92c LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0093d932u, 5u, 0x98668ull, 0x0ull);
    {   /* 0093d932 PUSH 0x986 */
        uint32_t v_ = 0x986u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d937u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d937 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d938u, 5u, 0xffe60ec8e8ull, 0x0ull);
    {   /* 0093d938 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d93du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0093d93du);
    s3_instruction(c, 0x0093d93du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093d93d MOV ECX,EAX */
    s3_instruction(c, 0x0093d93fu, 5u, 0xffac8932e8ull, 0x0ull);
    {   /* 0093d93f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d944u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0093d944u);
    s3_instruction(c, 0x0093d944u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0093d944 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0093d946u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0093d946 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d949u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 0093d949 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x0093d94du, 1u, 0x50ull, 0x0ull);
    {   /* 0093d94d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d94eu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 0093d94e LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0093d951u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d951 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d952u, 5u, 0xffad8ecae8ull, 0x0ull);
    {   /* 0093d952 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d957u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0093d957u);
    s3_instruction(c, 0x0093d957u, 6u, 0xffffff64858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff64u));  /* 0093d957 MOV EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x0093d95du, 3u, 0xcc483ull, 0x0ull);
    {   /* 0093d95d ADD ESP,0xc */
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
    s3_instruction(c, 0x0093d960u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0093d960 MOV byte ptr [EBP + -0x4],0x28 */
L_0093d964: ;
    s3_instruction(c, 0x0093d964u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d964 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d966u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093d972; }  /* 0093d966 JE 0x93d972 */
    s3_instruction(c, 0x0093d968u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0093d968 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0093d96bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d96b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d96cu, 5u, 0xffac5a36e8ull, 0x0ull);
    {   /* 0093d96c CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d971u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0093d971u);
    s3_instruction(c, 0x0093d971u, 1u, 0x59ull, 0x0ull);
    {   /* 0093d971 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0093d972: ;
    s3_instruction(c, 0x0093d972u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0093d972 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0093d977u, 1u, 0x56ull, 0x0ull);
    {   /* 0093d977 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d978u, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 0093d978 LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x0093d97eu, 5u, 0xffac5602e8ull, 0x0ull);
    {   /* 0093d97e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d983u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093d983u);
    s3_instruction(c, 0x0093d983u, 1u, 0x56ull, 0x0ull);
    {   /* 0093d983 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d984u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0093d984 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x0093d98au, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0093d98a MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x0093d98eu, 5u, 0xffac55f2e8ull, 0x0ull);
    {   /* 0093d98e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d993u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093d993u);
    s3_instruction(c, 0x0093d993u, 1u, 0x53ull, 0x0ull);
    {   /* 0093d993 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d994u, 1u, 0x53ull, 0x0ull);
    {   /* 0093d994 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d995u, 6u, 0xfffffec0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec0u);  /* 0093d995 LEA EAX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x0093d99bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093d99b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d99cu, 6u, 0xffffff00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff00u);  /* 0093d99c LEA EAX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x0093d9a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d9a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d9a3u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0093d9a3 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0093d9a6u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 0093d9a6 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x0093d9aau, 5u, 0xffad6cdde8ull, 0x0ull);
    {   /* 0093d9aa CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x93d9afu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0093d9afu);
    s3_instruction(c, 0x0093d9afu, 1u, 0x51ull, 0x0ull);
    {   /* 0093d9af PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d9b0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0093d9b0 MOV ECX,ESP */
    s3_instruction(c, 0x0093d9b2u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 0093d9b2 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x0093d9b5u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d9b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d9b6u, 5u, 0xffac59c7e8ull, 0x0ull);
    {   /* 0093d9b6 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d9bbu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0093d9bbu);
    s3_instruction(c, 0x0093d9bbu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 0093d9bb LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x0093d9c1u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d9c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d9c2u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 0093d9c2 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x0093d9c6u, 5u, 0xffac8aa7e8ull, 0x0ull);
    {   /* 0093d9c6 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d9cbu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0093d9cbu);
    s3_instruction(c, 0x0093d9cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093d9cb MOV ECX,EAX */
    s3_instruction(c, 0x0093d9cdu, 5u, 0xffac4caee8ull, 0x0ull);
    {   /* 0093d9cd CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d9d2u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0093d9d2u);
    s3_instruction(c, 0x0093d9d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093d9d2 MOV ECX,EAX */
    s3_instruction(c, 0x0093d9d4u, 5u, 0xffac60bae8ull, 0x0ull);
    {   /* 0093d9d4 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d9d9u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0093d9d9u);
    s3_instruction(c, 0x0093d9d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093d9d9 MOV ECX,EAX */
    s3_instruction(c, 0x0093d9dbu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 0093d9db MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x0093d9dfu, 5u, 0xffac58cee8ull, 0x0ull);
    {   /* 0093d9df CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93d9e4u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0093d9e4u);
    s3_instruction(c, 0x0093d9e4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093d9e4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093d9e6u, 6u, 0xffffff588589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff58u), (uint32_t)(c->r[0]));  /* 0093d9e6 MOV dword ptr [EBP + -0xa8],EAX */
    s3_instruction(c, 0x0093d9ecu, 3u, 0xb45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[3]));  /* 0093d9ec MOV dword ptr [EBP + -0x4c],EBX */
    s3_instruction(c, 0x0093d9efu, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093da11; }  /* 0093d9ef JE 0x93da11 */
    s3_instruction(c, 0x0093d9f1u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 0093d9f1 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0093d9f7u, 1u, 0x50ull, 0x0ull);
    {   /* 0093d9f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093d9f8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0093d9f8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0093d9fbu, 5u, 0xffae0b27e8ull, 0x0ull);
    {   /* 0093d9fb CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x93da00u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0093da00u);
    s3_instruction(c, 0x0093da00u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093da00 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093da02u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093da11; }  /* 0093da02 JGE 0x93da11 */
    s3_instruction(c, 0x0093da04u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0093da04 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0093da09u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093da11; }  /* 0093da09 JE 0x93da11 */
    s3_instruction(c, 0x0093da0bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093da0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093da0cu, 5u, 0x1223d3e8ull, 0x0ull);
    {   /* 0093da0c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93da11u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093da11u);
L_0093da11: ;
    s3_instruction(c, 0x0093da11u, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 0093da11 LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x0093da17u, 1u, 0x50ull, 0x0ull);
    {   /* 0093da17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093da18u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 0093da18 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x0093da1cu, 5u, 0xffac4efce8ull, 0x0ull);
    {   /* 0093da1c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93da21u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093da21u);
    s3_instruction(c, 0x0093da21u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093da21 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093da23u, 1u, 0x59ull, 0x0ull);
    {   /* 0093da23 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093da24u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093da2c; }  /* 0093da24 JGE 0x93da2c */
    s3_instruction(c, 0x0093da26u, 1u, 0x50ull, 0x0ull);
    {   /* 0093da26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093da27u, 5u, 0x1223b8e8ull, 0x0ull);
    {   /* 0093da27 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93da2cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093da2cu);
L_0093da2c: ;
    s3_instruction(c, 0x0093da2cu, 6u, 0xffffff00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff00u);  /* 0093da2c LEA EAX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x0093da32u, 1u, 0x50ull, 0x0ull);
    {   /* 0093da32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093da33u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 0093da33 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x0093da37u, 5u, 0xffac4ee1e8ull, 0x0ull);
    {   /* 0093da37 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93da3cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093da3cu);
    s3_instruction(c, 0x0093da3cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093da3c CMP EAX,EBX */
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
    s3_instruction(c, 0x0093da3eu, 1u, 0x59ull, 0x0ull);
    {   /* 0093da3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093da3fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093da47; }  /* 0093da3f JGE 0x93da47 */
    s3_instruction(c, 0x0093da41u, 1u, 0x50ull, 0x0ull);
    {   /* 0093da41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093da42u, 5u, 0x12239de8ull, 0x0ull);
    {   /* 0093da42 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93da47u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093da47u);
L_0093da47: ;
    s3_instruction(c, 0x0093da47u, 6u, 0xfffffec0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec0u);  /* 0093da47 LEA EAX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x0093da4du, 1u, 0x50ull, 0x0ull);
    {   /* 0093da4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093da4eu, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 0093da4e MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x0093da52u, 5u, 0xffac4ec6e8ull, 0x0ull);
    {   /* 0093da52 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93da57u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093da57u);
    s3_instruction(c, 0x0093da57u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093da57 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093da59u, 1u, 0x59ull, 0x0ull);
    {   /* 0093da59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093da5au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093da62; }  /* 0093da5a JGE 0x93da62 */
    s3_instruction(c, 0x0093da5cu, 1u, 0x50ull, 0x0ull);
    {   /* 0093da5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093da5du, 5u, 0x122382e8ull, 0x0ull);
    {   /* 0093da5d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93da62u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093da62u);
L_0093da62: ;
    s3_instruction(c, 0x0093da62u, 1u, 0x56ull, 0x0ull);
    {   /* 0093da62 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093da63u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 0093da63 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x0093da69u, 5u, 0xffac5517e8ull, 0x0ull);
    {   /* 0093da69 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93da6eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093da6eu);
    s3_instruction(c, 0x0093da6eu, 2u, 0x36aull, 0x0ull);
    {   /* 0093da6e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093da70u, 1u, 0x53ull, 0x0ull);
    {   /* 0093da70 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093da71u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 0093da71 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x0093da77u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 0093da77 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x0093da7bu, 5u, 0xffac552be8ull, 0x0ull);
    {   /* 0093da7b CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x93da80u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0093da80u);
    s3_instruction(c, 0x0093da80u, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 0093da80 CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x0093da86u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 0093da86 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x0093da8au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093da96; }  /* 0093da8a JNE 0x93da96 */
    s3_instruction(c, 0x0093da8cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093da8c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093da91u, 5u, 0x12234ee8ull, 0x0ull);
    {   /* 0093da91 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93da96u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093da96u);
L_0093da96: ;
    s3_instruction(c, 0x0093da96u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0093da96 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0093da9cu, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 0093da9c LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x0093daa2u, 1u, 0x50ull, 0x0ull);
    {   /* 0093daa2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093daa3u, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 0093daa3 LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x0093daa9u, 1u, 0x50ull, 0x0ull);
    {   /* 0093daa9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093daaau, 2u, 0x46aull, 0x0ull);
    {   /* 0093daaa PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093daacu, 1u, 0x53ull, 0x0ull);
    {   /* 0093daac PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093daadu, 1u, 0x53ull, 0x0ull);
    {   /* 0093daad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093daaeu, 1u, 0x53ull, 0x0ull);
    {   /* 0093daae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093daafu, 1u, 0x53ull, 0x0ull);
    {   /* 0093daaf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dab0u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0093dab0 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0093dab6u, 1u, 0x50ull, 0x0ull);
    {   /* 0093dab6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dab7u, 5u, 0xffae91c2e8ull, 0x0ull);
    {   /* 0093dab7 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x93dabcu);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0093dabcu);
    s3_instruction(c, 0x0093dabcu, 3u, 0xac758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffacu));  /* 0093dabc MOV ESI,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0093dabfu, 2u, 0x30ffull, 0x0ull);
    {   /* 0093dabf PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dac1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0093dac1 MOV ECX,ESI */
    s3_instruction(c, 0x0093dac3u, 5u, 0xffaeac4ae8ull, 0x0ull);
    {   /* 0093dac3 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dac8u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0093dac8u);
    s3_instruction(c, 0x0093dac8u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 0093dac8 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0093daceu, 5u, 0xffad7bf2e8ull, 0x0ull);
    {   /* 0093dace CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dad3u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0093dad3u);
    s3_instruction(c, 0x0093dad3u, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 0093dad3 LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x0093dad9u, 1u, 0x50ull, 0x0ull);
    {   /* 0093dad9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dadau, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 0093dada MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x0093dadeu, 5u, 0xffac4e3ae8ull, 0x0ull);
    {   /* 0093dade CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93dae3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093dae3u);
    s3_instruction(c, 0x0093dae3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093dae3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093dae5u, 1u, 0x59ull, 0x0ull);
    {   /* 0093dae5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093dae6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093daee; }  /* 0093dae6 JGE 0x93daee */
    s3_instruction(c, 0x0093dae8u, 1u, 0x50ull, 0x0ull);
    {   /* 0093dae8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dae9u, 5u, 0x1222f6e8ull, 0x0ull);
    {   /* 0093dae9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93daeeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093daeeu);
L_0093daee: ;
    s3_instruction(c, 0x0093daeeu, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 0093daee LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x0093daf4u, 1u, 0x50ull, 0x0ull);
    {   /* 0093daf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093daf5u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 0093daf5 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x0093daf9u, 5u, 0xffac4e1fe8ull, 0x0ull);
    {   /* 0093daf9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93dafeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093dafeu);
    s3_instruction(c, 0x0093dafeu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093dafe CMP EAX,EBX */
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
    s3_instruction(c, 0x0093db00u, 1u, 0x59ull, 0x0ull);
    {   /* 0093db00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093db01u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093db09; }  /* 0093db01 JGE 0x93db09 */
    s3_instruction(c, 0x0093db03u, 1u, 0x50ull, 0x0ull);
    {   /* 0093db03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093db04u, 5u, 0x1222dbe8ull, 0x0ull);
    {   /* 0093db04 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93db09u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093db09u);
L_0093db09: ;
    s3_instruction(c, 0x0093db09u, 2u, 0x16aull, 0x0ull);
    {   /* 0093db09 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093db0bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0093db0b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093db0eu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 0093db0e LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0093db14u, 5u, 0xffad34c6e8ull, 0x0ull);
    {   /* 0093db14 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x93db19u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0093db19u);
    s3_instruction(c, 0x0093db19u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0093db19 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0093db1bu, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 0093db1b MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x0093db1fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093db2b; }  /* 0093db1f JNE 0x93db2b */
    s3_instruction(c, 0x0093db21u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093db21 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093db26u, 5u, 0x1222b9e8ull, 0x0ull);
    {   /* 0093db26 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93db2bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093db2bu);
L_0093db2b: ;
    s3_instruction(c, 0x0093db2bu, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 0093db2b MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0093db2eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0093db2e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0093db30u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0093db30 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0093db32u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093db32 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093db35u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093db35 MOV EDI,ESP */
    s3_instruction(c, 0x0093db37u, 6u, 0xffffff68b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff68u);  /* 0093db37 LEA ESI,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0093db3du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093db3d MOVSD */
    s3_instruction(c, 0x0093db3eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093db3e MOVSD */
    s3_instruction(c, 0x0093db3fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093db3f MOVSD */
    s3_instruction(c, 0x0093db40u, 1u, 0x50ull, 0x0ull);
    {   /* 0093db40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093db41u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 0093db41 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x0093db44u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093db44 MOVSD */
    s3_instruction(c, 0x0093db45u, 3u, 0x6451ffull, 0x0ull);
    {   /* 0093db45 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x93db48u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093db48u);
    s3_instruction(c, 0x0093db48u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093db48 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093db4au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093db5a; }  /* 0093db4a JGE 0x93db5a */
    s3_instruction(c, 0x0093db4cu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0093db4c PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093db51u, 3u, 0xc875ffull, 0x0ull);
    {   /* 0093db51 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093db54u, 1u, 0x50ull, 0x0ull);
    {   /* 0093db54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093db55u, 5u, 0x122298e8ull, 0x0ull);
    {   /* 0093db55 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93db5au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093db5au);
L_0093db5a: ;
    s3_instruction(c, 0x0093db5au, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0093db5a LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0093db60u, 1u, 0x50ull, 0x0ull);
    {   /* 0093db60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093db61u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 0093db61 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x0093db65u, 5u, 0xffac4db3e8ull, 0x0ull);
    {   /* 0093db65 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93db6au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093db6au);
    s3_instruction(c, 0x0093db6au, 2u, 0xc33bull, 0x0ull);
    {   /* 0093db6a CMP EAX,EBX */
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
    s3_instruction(c, 0x0093db6cu, 1u, 0x59ull, 0x0ull);
    {   /* 0093db6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093db6du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093db75; }  /* 0093db6d JGE 0x93db75 */
    s3_instruction(c, 0x0093db6fu, 1u, 0x50ull, 0x0ull);
    {   /* 0093db6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093db70u, 5u, 0x12226fe8ull, 0x0ull);
    {   /* 0093db70 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93db75u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093db75u);
L_0093db75: ;
    s3_instruction(c, 0x0093db75u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0093db75 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0093db78u, 1u, 0x50ull, 0x0ull);
    {   /* 0093db78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093db79u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0093db79 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0093db7cu, 6u, 0x88888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x88u);  /* 0093db7c LEA ECX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x0093db82u, 5u, 0xffb142f7e8ull, 0x0ull);
    {   /* 0093db82 CALL 0x451e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x93db87u);
        recomp_call(c, 0x451e7eu);
    }
    s3_verify_return(c, 0x0093db87u);
    s3_instruction(c, 0x0093db87u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0093db87 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0093db89u, 2u, 0x16aull, 0x0ull);
    {   /* 0093db89 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093db8bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093db8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093db8cu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 0093db8c LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0093db92u, 5u, 0xffad3448e8ull, 0x0ull);
    {   /* 0093db92 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x93db97u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0093db97u);
    s3_instruction(c, 0x0093db97u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 0093db97 MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0093db9au, 2u, 0x1839ull, 0x0ull);
    {   /* 0093db9a CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0093db9cu, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 0093db9c MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x0093dba0u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093dbac; }  /* 0093dba0 JNE 0x93dbac */
    s3_instruction(c, 0x0093dba2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093dba2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dba7u, 5u, 0x122238e8ull, 0x0ull);
    {   /* 0093dba7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dbacu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093dbacu);
L_0093dbac: ;
    s3_instruction(c, 0x0093dbacu, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 0093dbac MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0093dbafu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0093dbaf MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0093dbb1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0093dbb1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0093dbb3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093dbb3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093dbb6u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093dbb6 MOV EDI,ESP */
    s3_instruction(c, 0x0093dbb8u, 6u, 0xffffff7cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff7cu);  /* 0093dbb8 LEA ESI,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0093dbbeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093dbbe MOVSD */
    s3_instruction(c, 0x0093dbbfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093dbbf MOVSD */
    s3_instruction(c, 0x0093dbc0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093dbc0 MOVSD */
    s3_instruction(c, 0x0093dbc1u, 1u, 0x50ull, 0x0ull);
    {   /* 0093dbc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dbc2u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 0093dbc2 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x0093dbc5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093dbc5 MOVSD */
    s3_instruction(c, 0x0093dbc6u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 0093dbc6 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x93dbccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093dbccu);
    s3_instruction(c, 0x0093dbccu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093dbcc CMP EAX,EBX */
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
    s3_instruction(c, 0x0093dbceu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093dbde; }  /* 0093dbce JGE 0x93dbde */
    s3_instruction(c, 0x0093dbd0u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0093dbd0 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dbd5u, 3u, 0xc875ffull, 0x0ull);
    {   /* 0093dbd5 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dbd8u, 1u, 0x50ull, 0x0ull);
    {   /* 0093dbd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dbd9u, 5u, 0x122214e8ull, 0x0ull);
    {   /* 0093dbd9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dbdeu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093dbdeu);
L_0093dbde: ;
    s3_instruction(c, 0x0093dbdeu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0093dbde LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0093dbe4u, 1u, 0x50ull, 0x0ull);
    {   /* 0093dbe4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dbe5u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 0093dbe5 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x0093dbe9u, 5u, 0xffac4d2fe8ull, 0x0ull);
    {   /* 0093dbe9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93dbeeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093dbeeu);
    s3_instruction(c, 0x0093dbeeu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093dbee CMP EAX,EBX */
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
    s3_instruction(c, 0x0093dbf0u, 1u, 0x59ull, 0x0ull);
    {   /* 0093dbf0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093dbf1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093dbf9; }  /* 0093dbf1 JGE 0x93dbf9 */
    s3_instruction(c, 0x0093dbf3u, 1u, 0x50ull, 0x0ull);
    {   /* 0093dbf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dbf4u, 5u, 0x1221ebe8ull, 0x0ull);
    {   /* 0093dbf4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dbf9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093dbf9u);
L_0093dbf9: ;
    s3_instruction(c, 0x0093dbf9u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0093dbf9 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0093dbfcu, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 0093dbfc MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x0093dc00u, 5u, 0xffad7ac0e8ull, 0x0ull);
    {   /* 0093dc00 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dc05u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0093dc05u);
    s3_instruction(c, 0x0093dc05u, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 0093dc05 MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0093dc08u, 1u, 0x51ull, 0x0ull);
    {   /* 0093dc08 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dc09u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0093dc09 MOV ECX,ESP */
    s3_instruction(c, 0x0093dc0bu, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 0093dc0b MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x0093dc0eu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0093dc0e MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0093dc10u, 5u, 0xffad7aa3e8ull, 0x0ull);
    {   /* 0093dc10 CALL 0x4156b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dc15u);
        recomp_call(c, 0x4156b8u);
    }
    s3_verify_return(c, 0x0093dc15u);
    s3_instruction(c, 0x0093dc15u, 1u, 0x51ull, 0x0ull);
    {   /* 0093dc15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dc16u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0093dc16 MOV ECX,ESP */
    s3_instruction(c, 0x0093dc18u, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 0093dc18 MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x0093dc1bu, 3u, 0xac75ffull, 0x0ull);
    {   /* 0093dc1b PUSH dword ptr [EBP + -0x54] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dc1eu, 5u, 0xffad6988e8ull, 0x0ull);
    {   /* 0093dc1e CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x93dc23u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0093dc23u);
    s3_instruction(c, 0x0093dc23u, 5u, 0xffb01b40e8ull, 0x0ull);
    {   /* 0093dc23 CALL 0x43f768 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dc28u);
        recomp_call(c, 0x43f768u);
    }
    s3_verify_return(c, 0x0093dc28u);
    s3_instruction(c, 0x0093dc28u, 1u, 0x59ull, 0x0ull);
    {   /* 0093dc28 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093dc29u, 1u, 0x59ull, 0x0ull);
    {   /* 0093dc29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093dc2au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 0093dc2a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0093dc2du, 5u, 0xffad7a79e8ull, 0x0ull);
    {   /* 0093dc2d CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x93dc32u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0093dc32u);
    s3_instruction(c, 0x0093dc32u, 3u, 0x8c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff8cu));  /* 0093dc32 MOV EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0093dc35u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093dc35 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093dc37u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0093dc37 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0093dc3bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093dc47; }  /* 0093dc3b JE 0x93dc47 */
    s3_instruction(c, 0x0093dc3du, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0093dc3d ADD EAX,-0xc */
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
    s3_instruction(c, 0x0093dc40u, 1u, 0x50ull, 0x0ull);
    {   /* 0093dc40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dc41u, 5u, 0xffac5761e8ull, 0x0ull);
    {   /* 0093dc41 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dc46u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0093dc46u);
    s3_instruction(c, 0x0093dc46u, 1u, 0x59ull, 0x0ull);
    {   /* 0093dc46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0093dc47: ;
    s3_instruction(c, 0x0093dc47u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0093dc47 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0093dc4au, 5u, 0xffad7a4fe8ull, 0x0ull);
    {   /* 0093dc4a CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x93dc4fu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0093dc4fu);
    s3_instruction(c, 0x0093dc4fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0093dc4f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0093dc52u, 5u, 0xffad7a47e8ull, 0x0ull);
    {   /* 0093dc52 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x93dc57u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0093dc57u);
    s3_instruction(c, 0x0093dc57u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0093dc57 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0093dc5au, 4u, 0x24ac4583ull, 0x0ull);
    {   /* 0093dc5a ADD dword ptr [EBP + -0x54],0x24 */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
        uint32_t a_ = rd32(ad_), b_ = 0x24u;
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
    s3_instruction(c, 0x0093dc5eu, 3u, 0xaf883ull, 0x0ull);
    {   /* 0093dc5e CMP EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093dc61u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0093dc61 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0093dc64u, 6u, 0xfffff9238e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_0093d58d; }  /* 0093dc64 JLE 0x93d58d */
    s3_instruction(c, 0x0093dc6au, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0093dc6a MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0093dc6du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0093dc6d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0093dc70u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0093dc70 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0093dc73u, 5u, 0xffad7a33e8ull, 0x0ull);
    {   /* 0093dc73 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x93dc78u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0093dc78u);
    s3_instruction(c, 0x0093dc78u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0093dc78 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0093dc7bu, 5u, 0xffad7a1ee8ull, 0x0ull);
    {   /* 0093dc7b CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x93dc80u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0093dc80u);
    s3_instruction(c, 0x0093dc80u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0093dc80 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093dc84u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0093dc84 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0093dc87u, 5u, 0xffad7a12e8ull, 0x0ull);
    {   /* 0093dc87 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x93dc8cu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0093dc8cu);
    s3_instruction(c, 0x0093dc8cu, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0093dc8c MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0093dc8fu, 3u, 0x907d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffff90u));  /* 0093dc8f MOV EDI,dword ptr [EBP + -0x70] */
L_0093dc92: ;
    s3_instruction(c, 0x0093dc92u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 0093dc92 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x0093dc95u, 6u, 0x12c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0093ddc7; }  /* 0093dc95 JNE 0x93ddc7 */
    s3_instruction(c, 0x0093dc9bu, 2u, 0xfb3bull, 0x0ull);
    {   /* 0093dc9b CMP EDI,EBX */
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
    s3_instruction(c, 0x0093dc9du, 6u, 0x126850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0093ddc9; }  /* 0093dc9d JNE 0x93ddc9 */
    s3_instruction(c, 0x0093dca3u, 3u, 0x14c683ull, 0x0ull);
    {   /* 0093dca3 ADD ESI,0x14 */
        uint32_t a_ = c->r[6], b_ = 0x14u;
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
    s3_instruction(c, 0x0093dca6u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0093dca6 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0093dca8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093dcb4; }  /* 0093dca8 JNE 0x93dcb4 */
    s3_instruction(c, 0x0093dcaau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093dcaa PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dcafu, 5u, 0x122130e8ull, 0x0ull);
    {   /* 0093dcaf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dcb4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093dcb4u);
L_0093dcb4: ;
    s3_instruction(c, 0x0093dcb4u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0093dcb4 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0093dcb6u, 5u, 0xffaf97bbe8ull, 0x0ull);
    {   /* 0093dcb6 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dcbbu);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x0093dcbbu);
    s3_instruction(c, 0x0093dcbbu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0093dcbb MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0093dcbeu, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 0093dcbe MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x0093dcc1u, 3u, 0xb47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[6]));  /* 0093dcc1 MOV dword ptr [EBP + -0x4c],ESI */
L_0093dcc4: ;
    s3_instruction(c, 0x0093dcc4u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0093dcc4 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dcc9u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 0093dcc9 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0093dccfu, 5u, 0xffac52b1e8ull, 0x0ull);
    {   /* 0093dccf CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dcd4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093dcd4u);
    s3_instruction(c, 0x0093dcd4u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0093dcd4 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0093dcd7u, 2u, 0x36aull, 0x0ull);
    {   /* 0093dcd7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dcd9u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0093dcd9 CDQ */
    s3_instruction(c, 0x0093dcdau, 2u, 0x66aull, 0x0ull);
    {   /* 0093dcda PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dcdcu, 1u, 0x59ull, 0x0ull);
    {   /* 0093dcdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093dcddu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x93dcddu);  /* 0093dcdd IDIV ECX */
    s3_instruction(c, 0x0093dcdfu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 0093dcdf MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0093dce2u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 0093dce2 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0093dce8u, 7u, 0x38fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x38u));  /* 0093dce8 MOV dword ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x0093dcefu, 3u, 0x3cd26bull, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], 0x3cu);  /* 0093dcef IMUL EDX,EDX,0x3c */
    s3_instruction(c, 0x0093dcf2u, 7u, 0xc802848dull, 0x0ull);
    c->r[0] = (c->r[2] + c->r[0] + 0xc8u);  /* 0093dcf2 LEA EAX,dword ptr [EDX + EAX*0x1 + 0xc8] */
    s3_instruction(c, 0x0093dcf9u, 1u, 0x50ull, 0x0ull);
    {   /* 0093dcf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dcfau, 5u, 0xffac52ace8ull, 0x0ull);
    {   /* 0093dcfa CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x93dcffu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0093dcffu);
    s3_instruction(c, 0x0093dcffu, 3u, 0xb4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffb4u));  /* 0093dcff MOV ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0093dd02u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0093dd02 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0093dd04u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 0093dd04 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x0093dd08u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093dd14; }  /* 0093dd08 JNE 0x93dd14 */
    s3_instruction(c, 0x0093dd0au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093dd0a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dd0fu, 5u, 0x1220d0e8ull, 0x0ull);
    {   /* 0093dd0f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dd14u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093dd14u);
L_0093dd14: ;
    s3_instruction(c, 0x0093dd14u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0093dd14 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0093dd16u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 0093dd16 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0093dd19u, 1u, 0x50ull, 0x0ull);
    {   /* 0093dd19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dd1au, 5u, 0xffad66a7e8ull, 0x0ull);
    {   /* 0093dd1a CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dd1fu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0093dd1fu);
    s3_instruction(c, 0x0093dd1fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0093dd1f MOV ESI,EAX */
    s3_instruction(c, 0x0093dd21u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0093dd21 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0093dd23u, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 0093dd23 MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x0093dd27u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093dd33; }  /* 0093dd27 JNE 0x93dd33 */
    s3_instruction(c, 0x0093dd29u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093dd29 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dd2eu, 5u, 0x1220b1e8ull, 0x0ull);
    {   /* 0093dd2e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dd33u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093dd33u);
L_0093dd33: ;
    s3_instruction(c, 0x0093dd33u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0093dd33 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0093dd35u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093dd35 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093dd38u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093dd38 MOV EDI,ESP */
    s3_instruction(c, 0x0093dd3au, 6u, 0xffffff68b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff68u);  /* 0093dd3a LEA ESI,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0093dd40u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093dd40 MOVSD */
    s3_instruction(c, 0x0093dd41u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093dd41 MOVSD */
    s3_instruction(c, 0x0093dd42u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0093dd42 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0093dd44u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093dd44 MOVSD */
    s3_instruction(c, 0x0093dd45u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093dd45 MOVSD */
    s3_instruction(c, 0x0093dd46u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093dd46 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093dd49u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093dd49 MOV EDI,ESP */
    s3_instruction(c, 0x0093dd4bu, 6u, 0xffffff7cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff7cu);  /* 0093dd4b LEA ESI,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0093dd51u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093dd51 MOVSD */
    s3_instruction(c, 0x0093dd52u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093dd52 MOVSD */
    s3_instruction(c, 0x0093dd53u, 1u, 0x53ull, 0x0ull);
    {   /* 0093dd53 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dd54u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093dd54 MOVSD */
    s3_instruction(c, 0x0093dd55u, 1u, 0x53ull, 0x0ull);
    {   /* 0093dd55 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dd56u, 1u, 0x50ull, 0x0ull);
    {   /* 0093dd56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dd57u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 0093dd57 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0093dd5au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093dd5a MOVSD */
    s3_instruction(c, 0x0093dd5bu, 6u, 0x9091ffull, 0x0ull);
    {   /* 0093dd5b CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x93dd61u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093dd61u);
    s3_instruction(c, 0x0093dd61u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093dd61 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093dd63u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093dd73; }  /* 0093dd63 JGE 0x93dd73 */
    s3_instruction(c, 0x0093dd65u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0093dd65 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dd6au, 3u, 0xcc75ffull, 0x0ull);
    {   /* 0093dd6a PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dd6du, 1u, 0x50ull, 0x0ull);
    {   /* 0093dd6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dd6eu, 5u, 0x12207fe8ull, 0x0ull);
    {   /* 0093dd6e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dd73u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093dd73u);
L_0093dd73: ;
    s3_instruction(c, 0x0093dd73u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0093dd73 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0093dd76u, 5u, 0xffad7923e8ull, 0x0ull);
    {   /* 0093dd76 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x93dd7bu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0093dd7bu);
    s3_instruction(c, 0x0093dd7bu, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0093dd7b LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0093dd81u, 1u, 0x50ull, 0x0ull);
    {   /* 0093dd81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dd82u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 0093dd82 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x0093dd86u, 5u, 0xffac4b92e8ull, 0x0ull);
    {   /* 0093dd86 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93dd8bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093dd8bu);
    s3_instruction(c, 0x0093dd8bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093dd8b CMP EAX,EBX */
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
    s3_instruction(c, 0x0093dd8du, 1u, 0x59ull, 0x0ull);
    {   /* 0093dd8d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093dd8eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093dd96; }  /* 0093dd8e JGE 0x93dd96 */
    s3_instruction(c, 0x0093dd90u, 1u, 0x50ull, 0x0ull);
    {   /* 0093dd90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dd91u, 5u, 0x12204ee8ull, 0x0ull);
    {   /* 0093dd91 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dd96u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093dd96u);
L_0093dd96: ;
    s3_instruction(c, 0x0093dd96u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0093dd96 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093dd9au, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0093dd9a LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0093dda0u, 1u, 0x50ull, 0x0ull);
    {   /* 0093dda0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dda1u, 5u, 0xffac4b77e8ull, 0x0ull);
    {   /* 0093dda1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93dda6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093dda6u);
    s3_instruction(c, 0x0093dda6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093dda6 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093dda8u, 1u, 0x59ull, 0x0ull);
    {   /* 0093dda8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093dda9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093ddb1; }  /* 0093dda9 JGE 0x93ddb1 */
    s3_instruction(c, 0x0093ddabu, 1u, 0x50ull, 0x0ull);
    {   /* 0093ddab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093ddacu, 5u, 0x122033e8ull, 0x0ull);
    {   /* 0093ddac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93ddb1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093ddb1u);
L_0093ddb1: ;
    s3_instruction(c, 0x0093ddb1u, 3u, 0xd445ffull, 0x0ull);
    {   /* 0093ddb1 INC dword ptr [EBP + -0x2c] */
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
    s3_instruction(c, 0x0093ddb4u, 4u, 0x24b44583ull, 0x0ull);
    {   /* 0093ddb4 ADD dword ptr [EBP + -0x4c],0x24 */
        uint32_t ad_ = (c->r[5] + 0xffffffb4u);
        uint32_t a_ = rd32(ad_), b_ = 0x24u;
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
    s3_instruction(c, 0x0093ddb8u, 4u, 0xcd47d83ull, 0x0ull);
    {   /* 0093ddb8 CMP dword ptr [EBP + -0x2c],0xc */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t a_ = rd32(ad_), b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093ddbcu, 6u, 0xffffff028c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0093dcc4; }  /* 0093ddbc JL 0x93dcc4 */
    s3_instruction(c, 0x0093ddc2u, 5u, 0x23ae9ull, 0x0ull);
    goto L_0093e001;  /* 0093ddc2 JMP 0x93e001 */
L_0093ddc7: ;
    s3_instruction(c, 0x0093ddc7u, 2u, 0xfb3bull, 0x0ull);
    {   /* 0093ddc7 CMP EDI,EBX */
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
L_0093ddc9: ;
    s3_instruction(c, 0x0093ddc9u, 2u, 0x1b7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0093dde6; }  /* 0093ddc9 JG 0x93dde6 */
    s3_instruction(c, 0x0093ddcbu, 3u, 0x145e39ull, 0x0ull);
    {   /* 0093ddcb CMP dword ptr [ESI + 0x14],EBX */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x0093ddceu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093ddda; }  /* 0093ddce JNE 0x93ddda */
    s3_instruction(c, 0x0093ddd0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093ddd0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093ddd5u, 5u, 0x12200ae8ull, 0x0ull);
    {   /* 0093ddd5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dddau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093dddau);
L_0093ddda: ;
    s3_instruction(c, 0x0093dddau, 3u, 0x147e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x14u));  /* 0093ddda MOV EDI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0093ddddu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0093dddd MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0093dddfu, 5u, 0xffffff68ull, 0x0ull);
    {   /* 0093dddf PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dde4u, 2u, 0x1bebull, 0x0ull);
    goto L_0093de01;  /* 0093dde4 JMP 0x93de01 */
L_0093dde6: ;
    s3_instruction(c, 0x0093dde6u, 3u, 0x5ff83ull, 0x0ull);
    {   /* 0093dde6 CMP EDI,0x5 */
        uint32_t a_ = c->r[7], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093dde9u, 2u, 0x4b7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0093de36; }  /* 0093dde9 JG 0x93de36 */
    s3_instruction(c, 0x0093ddebu, 3u, 0x145e39ull, 0x0ull);
    {   /* 0093ddeb CMP dword ptr [ESI + 0x14],EBX */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x0093ddeeu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093ddfa; }  /* 0093ddee JNE 0x93ddfa */
    s3_instruction(c, 0x0093ddf0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093ddf0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093ddf5u, 5u, 0x121feae8ull, 0x0ull);
    {   /* 0093ddf5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93ddfau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093ddfau);
L_0093ddfa: ;
    s3_instruction(c, 0x0093ddfau, 3u, 0x147e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x14u));  /* 0093ddfa MOV EDI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0093ddfdu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0093ddfd MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0093ddffu, 2u, 0xff6aull, 0x0ull);
    {   /* 0093ddff PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0093de01: ;
    s3_instruction(c, 0x0093de01u, 1u, 0x57ull, 0x0ull);
    {   /* 0093de01 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093de02u, 6u, 0xe090ffull, 0x0ull);
    {   /* 0093de02 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x93de08u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093de08u);
    s3_instruction(c, 0x0093de08u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093de08 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093de0au, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093de18; }  /* 0093de0a JGE 0x93de18 */
    s3_instruction(c, 0x0093de0cu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0093de0c PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093de11u, 1u, 0x57ull, 0x0ull);
    {   /* 0093de11 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093de12u, 1u, 0x50ull, 0x0ull);
    {   /* 0093de12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093de13u, 5u, 0x121fdae8ull, 0x0ull);
    {   /* 0093de13 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93de18u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093de18u);
L_0093de18: ;
    s3_instruction(c, 0x0093de18u, 3u, 0x24c683ull, 0x0ull);
    {   /* 0093de18 ADD ESI,0x24 */
        uint32_t a_ = c->r[6], b_ = 0x24u;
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
    s3_instruction(c, 0x0093de1bu, 3u, 0x145e39ull, 0x0ull);
    {   /* 0093de1b CMP dword ptr [ESI + 0x14],EBX */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x0093de1eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093de2a; }  /* 0093de1e JNE 0x93de2a */
    s3_instruction(c, 0x0093de20u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093de20 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093de25u, 5u, 0x121fbae8ull, 0x0ull);
    {   /* 0093de25 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93de2au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093de2au);
L_0093de2a: ;
    s3_instruction(c, 0x0093de2au, 3u, 0x147e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x14u));  /* 0093de2a MOV EDI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0093de2du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0093de2d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0093de2fu, 5u, 0xffffff68ull, 0x0ull);
    {   /* 0093de2f PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093de34u, 2u, 0x49ebull, 0x0ull);
    goto L_0093de7f;  /* 0093de34 JMP 0x93de7f */
L_0093de36: ;
    s3_instruction(c, 0x0093de36u, 3u, 0x145e39ull, 0x0ull);
    {   /* 0093de36 CMP dword ptr [ESI + 0x14],EBX */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x0093de39u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093de45; }  /* 0093de39 JNE 0x93de45 */
    s3_instruction(c, 0x0093de3bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093de3b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093de40u, 5u, 0x121f9fe8ull, 0x0ull);
    {   /* 0093de40 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93de45u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093de45u);
L_0093de45: ;
    s3_instruction(c, 0x0093de45u, 3u, 0x147e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x14u));  /* 0093de45 MOV EDI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0093de48u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0093de48 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0093de4au, 5u, 0xffffff68ull, 0x0ull);
    {   /* 0093de4a PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093de4fu, 1u, 0x57ull, 0x0ull);
    {   /* 0093de4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093de50u, 6u, 0xe090ffull, 0x0ull);
    {   /* 0093de50 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x93de56u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093de56u);
    s3_instruction(c, 0x0093de56u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093de56 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093de58u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093de66; }  /* 0093de58 JGE 0x93de66 */
    s3_instruction(c, 0x0093de5au, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0093de5a PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093de5fu, 1u, 0x57ull, 0x0ull);
    {   /* 0093de5f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093de60u, 1u, 0x50ull, 0x0ull);
    {   /* 0093de60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093de61u, 5u, 0x121f8ce8ull, 0x0ull);
    {   /* 0093de61 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93de66u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093de66u);
L_0093de66: ;
    s3_instruction(c, 0x0093de66u, 3u, 0x24c683ull, 0x0ull);
    {   /* 0093de66 ADD ESI,0x24 */
        uint32_t a_ = c->r[6], b_ = 0x24u;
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
    s3_instruction(c, 0x0093de69u, 3u, 0x145e39ull, 0x0ull);
    {   /* 0093de69 CMP dword ptr [ESI + 0x14],EBX */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x0093de6cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093de78; }  /* 0093de6c JNE 0x93de78 */
    s3_instruction(c, 0x0093de6eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093de6e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093de73u, 5u, 0x121f6ce8ull, 0x0ull);
    {   /* 0093de73 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93de78u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093de78u);
L_0093de78: ;
    s3_instruction(c, 0x0093de78u, 3u, 0x147e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x14u));  /* 0093de78 MOV EDI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0093de7bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0093de7b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0093de7du, 2u, 0xff6aull, 0x0ull);
    {   /* 0093de7d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0093de7f: ;
    s3_instruction(c, 0x0093de7fu, 1u, 0x57ull, 0x0ull);
    {   /* 0093de7f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093de80u, 6u, 0xe090ffull, 0x0ull);
    {   /* 0093de80 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x93de86u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093de86u);
    s3_instruction(c, 0x0093de86u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093de86 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093de88u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093de96; }  /* 0093de88 JGE 0x93de96 */
    s3_instruction(c, 0x0093de8au, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0093de8a PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093de8fu, 1u, 0x57ull, 0x0ull);
    {   /* 0093de8f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093de90u, 1u, 0x50ull, 0x0ull);
    {   /* 0093de90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093de91u, 5u, 0x121f5ce8ull, 0x0ull);
    {   /* 0093de91 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93de96u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093de96u);
L_0093de96: ;
    s3_instruction(c, 0x0093de96u, 3u, 0x24c683ull, 0x0ull);
    {   /* 0093de96 ADD ESI,0x24 */
        uint32_t a_ = c->r[6], b_ = 0x24u;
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
    s3_instruction(c, 0x0093de99u, 3u, 0x14c683ull, 0x0ull);
    {   /* 0093de99 ADD ESI,0x14 */
        uint32_t a_ = c->r[6], b_ = 0x14u;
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
    s3_instruction(c, 0x0093de9cu, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0093de9c MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x0093dea3u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0093dea3 MOV dword ptr [EBP + -0x1c],ESI */
L_0093dea6: ;
    s3_instruction(c, 0x0093dea6u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0093dea6 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0093dea9u, 3u, 0x904539ull, 0x0ull);
    {   /* 0093dea9 CMP dword ptr [EBP + -0x70],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffff90u);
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
    s3_instruction(c, 0x0093deacu, 6u, 0xba850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0093df6c; }  /* 0093deac JNE 0x93df6c */
    s3_instruction(c, 0x0093deb2u, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 0093deb2 CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x0093deb5u, 6u, 0xb1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0093df6c; }  /* 0093deb5 JNE 0x93df6c */
    s3_instruction(c, 0x0093debbu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0093debb MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0093dec0u, 1u, 0x56ull, 0x0ull);
    {   /* 0093dec0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dec1u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 0093dec1 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0093dec7u, 5u, 0xffac50b9e8ull, 0x0ull);
    {   /* 0093dec7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93deccu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093deccu);
    s3_instruction(c, 0x0093deccu, 1u, 0x56ull, 0x0ull);
    {   /* 0093decc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093decdu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 0093decd LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0093ded3u, 7u, 0x3bfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3bu));  /* 0093ded3 MOV dword ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x0093dedau, 5u, 0xffac50a6e8ull, 0x0ull);
    {   /* 0093deda CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dedfu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0093dedfu);
    s3_instruction(c, 0x0093dedfu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0093dedf MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0093dee2u, 2u, 0x1839ull, 0x0ull);
    {   /* 0093dee2 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0093dee4u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 0093dee4 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x0093dee8u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093def4; }  /* 0093dee8 JNE 0x93def4 */
    s3_instruction(c, 0x0093deeau, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093deea PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093deefu, 5u, 0x121ef0e8ull, 0x0ull);
    {   /* 0093deef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93def4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093def4u);
L_0093def4: ;
    s3_instruction(c, 0x0093def4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093def4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093def7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093def7 MOV EDI,ESP */
    s3_instruction(c, 0x0093def9u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0093def9 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0093defcu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0093defc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0093defeu, 6u, 0xffffff68b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff68u);  /* 0093defe LEA ESI,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0093df04u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093df04 MOVSD */
    s3_instruction(c, 0x0093df05u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093df05 MOVSD */
    s3_instruction(c, 0x0093df06u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0093df06 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0093df08u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093df08 MOVSD */
    s3_instruction(c, 0x0093df09u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093df09 MOVSD */
    s3_instruction(c, 0x0093df0au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0093df0a SUB ESP,0x10 */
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
    s3_instruction(c, 0x0093df0du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0093df0d MOV EDI,ESP */
    s3_instruction(c, 0x0093df0fu, 6u, 0xffffff7cb58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff7cu);  /* 0093df0f LEA ESI,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0093df15u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093df15 MOVSD */
    s3_instruction(c, 0x0093df16u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093df16 MOVSD */
    s3_instruction(c, 0x0093df17u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093df17 MOVSD */
    s3_instruction(c, 0x0093df18u, 1u, 0x53ull, 0x0ull);
    {   /* 0093df18 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093df19u, 1u, 0x50ull, 0x0ull);
    {   /* 0093df19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093df1au, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0093df1a MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0093df1du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0093df1d MOVSD */
    s3_instruction(c, 0x0093df1eu, 6u, 0x11091ffull, 0x0ull);
    {   /* 0093df1e CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x93df24u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093df24u);
    s3_instruction(c, 0x0093df24u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093df24 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093df26u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093df36; }  /* 0093df26 JGE 0x93df36 */
    s3_instruction(c, 0x0093df28u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0093df28 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093df2du, 3u, 0xdc75ffull, 0x0ull);
    {   /* 0093df2d PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093df30u, 1u, 0x50ull, 0x0ull);
    {   /* 0093df30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093df31u, 5u, 0x121ebce8ull, 0x0ull);
    {   /* 0093df31 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93df36u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093df36u);
L_0093df36: ;
    s3_instruction(c, 0x0093df36u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 0093df36 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x0093df3cu, 1u, 0x50ull, 0x0ull);
    {   /* 0093df3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093df3du, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 0093df3d MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x0093df41u, 5u, 0xffac49d7e8ull, 0x0ull);
    {   /* 0093df41 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93df46u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093df46u);
    s3_instruction(c, 0x0093df46u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093df46 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093df48u, 1u, 0x59ull, 0x0ull);
    {   /* 0093df48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093df49u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093df51; }  /* 0093df49 JGE 0x93df51 */
    s3_instruction(c, 0x0093df4bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093df4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093df4cu, 5u, 0x121e93e8ull, 0x0ull);
    {   /* 0093df4c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93df51u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093df51u);
L_0093df51: ;
    s3_instruction(c, 0x0093df51u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0093df51 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093df55u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 0093df55 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x0093df5bu, 1u, 0x50ull, 0x0ull);
    {   /* 0093df5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093df5cu, 5u, 0xffac49bce8ull, 0x0ull);
    {   /* 0093df5c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x93df61u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0093df61u);
    s3_instruction(c, 0x0093df61u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093df61 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093df63u, 1u, 0x59ull, 0x0ull);
    {   /* 0093df63 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093df64u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093df6c; }  /* 0093df64 JGE 0x93df6c */
    s3_instruction(c, 0x0093df66u, 1u, 0x50ull, 0x0ull);
    {   /* 0093df66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093df67u, 5u, 0x121e78e8ull, 0x0ull);
    {   /* 0093df67 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93df6cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093df6cu);
L_0093df6c: ;
    s3_instruction(c, 0x0093df6cu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0093df6c MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0093df6fu, 3u, 0x5488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x5u);  /* 0093df6f LEA ECX,dword ptr [EAX + 0x5] */
    s3_instruction(c, 0x0093df72u, 3u, 0x904d3bull, 0x0ull);
    {   /* 0093df72 CMP ECX,dword ptr [EBP + -0x70] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffff90u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093df75u, 2u, 0x1e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0093df95; }  /* 0093df75 JLE 0x93df95 */
    s3_instruction(c, 0x0093df77u, 3u, 0x90453bull, 0x0ull);
    {   /* 0093df77 CMP EAX,dword ptr [EBP + -0x70] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffff90u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093df7au, 2u, 0x197full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0093df95; }  /* 0093df7a JG 0x93df95 */
    s3_instruction(c, 0x0093df7cu, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 0093df7c MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0093df7fu, 2u, 0x1e39ull, 0x0ull);
    {   /* 0093df7f CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0093df81u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093df8d; }  /* 0093df81 JNE 0x93df8d */
    s3_instruction(c, 0x0093df83u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093df83 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093df88u, 5u, 0x121e57e8ull, 0x0ull);
    {   /* 0093df88 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93df8du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093df8du);
L_0093df8d: ;
    s3_instruction(c, 0x0093df8du, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0093df8d MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x0093df8fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0093df8f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0093df91u, 2u, 0xff6aull, 0x0ull);
    {   /* 0093df91 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093df93u, 2u, 0x42ebull, 0x0ull);
    goto L_0093dfd7;  /* 0093df93 JMP 0x93dfd7 */
L_0093df95: ;
    s3_instruction(c, 0x0093df95u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 0093df95 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0093df98u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0093df98 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0093df9au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093dfa6; }  /* 0093df9a JNE 0x93dfa6 */
    s3_instruction(c, 0x0093df9cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093df9c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dfa1u, 5u, 0x121e3ee8ull, 0x0ull);
    {   /* 0093dfa1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dfa6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093dfa6u);
L_0093dfa6: ;
    s3_instruction(c, 0x0093dfa6u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0093dfa6 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0093dfa8u, 5u, 0xffb05e89e8ull, 0x0ull);
    {   /* 0093dfa8 CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dfadu);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x0093dfadu);
    s3_instruction(c, 0x0093dfadu, 2u, 0xc085ull, 0x0ull);
    {   /* 0093dfad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093dfafu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093dfc0; }  /* 0093dfaf JE 0x93dfc0 */
    s3_instruction(c, 0x0093dfb1u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0093dfb1 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0093dfb4u, 10u, 0x100001f4880c7ull, 0x0ull);
    wr32((c->r[0] + 0x1f48u), (uint32_t)(0x1u));  /* 0093dfb4 MOV dword ptr [EAX + 0x1f48],0x1 */
    s3_instruction(c, 0x0093dfbeu, 2u, 0x2eebull, 0x0ull);
    goto L_0093dfee;  /* 0093dfbe JMP 0x93dfee */
L_0093dfc0: ;
    s3_instruction(c, 0x0093dfc0u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0093dfc0 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0093dfc2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093dfce; }  /* 0093dfc2 JNE 0x93dfce */
    s3_instruction(c, 0x0093dfc4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093dfc4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dfc9u, 5u, 0x121e16e8ull, 0x0ull);
    {   /* 0093dfc9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dfceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093dfceu);
L_0093dfce: ;
    s3_instruction(c, 0x0093dfceu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 0093dfce MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x0093dfd0u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0093dfd0 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0093dfd2u, 5u, 0xffffff68ull, 0x0ull);
    {   /* 0093dfd2 PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0093dfd7: ;
    s3_instruction(c, 0x0093dfd7u, 1u, 0x57ull, 0x0ull);
    {   /* 0093dfd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dfd8u, 6u, 0xe090ffull, 0x0ull);
    {   /* 0093dfd8 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x93dfdeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093dfdeu);
    s3_instruction(c, 0x0093dfdeu, 2u, 0xc33bull, 0x0ull);
    {   /* 0093dfde CMP EAX,EBX */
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
    s3_instruction(c, 0x0093dfe0u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0093dfee; }  /* 0093dfe0 JGE 0x93dfee */
    s3_instruction(c, 0x0093dfe2u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0093dfe2 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dfe7u, 1u, 0x57ull, 0x0ull);
    {   /* 0093dfe7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dfe8u, 1u, 0x50ull, 0x0ull);
    {   /* 0093dfe8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093dfe9u, 5u, 0x121e04e8ull, 0x0ull);
    {   /* 0093dfe9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x93dfeeu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0093dfeeu);
L_0093dfee: ;
    s3_instruction(c, 0x0093dfeeu, 3u, 0xe045ffull, 0x0ull);
    {   /* 0093dfee INC dword ptr [EBP + -0x20] */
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
    s3_instruction(c, 0x0093dff1u, 3u, 0x24c683ull, 0x0ull);
    {   /* 0093dff1 ADD ESI,0x24 */
        uint32_t a_ = c->r[6], b_ = 0x24u;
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
    s3_instruction(c, 0x0093dff4u, 4u, 0xae07d83ull, 0x0ull);
    {   /* 0093dff4 CMP dword ptr [EBP + -0x20],0xa */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093dff8u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0093dff8 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x0093dffbu, 6u, 0xfffffea58e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_0093dea6; }  /* 0093dffb JLE 0x93dea6 */
L_0093e001: ;
    s3_instruction(c, 0x0093e001u, 5u, 0xbf121868ull, 0x0ull);
    {   /* 0093e001 PUSH 0xbf1218 */
        uint32_t v_ = 0xbf1218u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e006u, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 0093e006 LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x0093e00cu, 1u, 0x50ull, 0x0ull);
    {   /* 0093e00c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e00du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0093e00d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0093e010u, 5u, 0xfff36034e8ull, 0x0ull);
    {   /* 0093e010 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e015u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0093e015u);
    s3_instruction(c, 0x0093e015u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093e015 MOV ECX,EAX */
    s3_instruction(c, 0x0093e017u, 5u, 0xfff360c9e8ull, 0x0ull);
    {   /* 0093e017 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e01cu);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0093e01cu);
    s3_instruction(c, 0x0093e01cu, 2u, 0xc084ull, 0x0ull);
    {   /* 0093e01c TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093e01eu, 3u, 0xd0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd0u));  /* 0093e01e MOV ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0093e021u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093e04b; }  /* 0093e021 JE 0x93e04b */
    s3_instruction(c, 0x0093e023u, 6u, 0x88be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x88u);  /* 0093e023 LEA EDI,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0093e029u, 1u, 0x53ull, 0x0ull);
    {   /* 0093e029 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e02au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0093e02a MOV ECX,EDI */
    s3_instruction(c, 0x0093e02cu, 5u, 0xffb13e1be8ull, 0x0ull);
    {   /* 0093e02c CALL 0x451e4c */
        c->r[4] -= 4; wr32(c->r[4], 0x93e031u);
        recomp_call(c, 0x451e4cu);
    }
    s3_verify_return(c, 0x0093e031u);
    s3_instruction(c, 0x0093e031u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093e031 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093e033u, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0093e03a; }  /* 0093e033 JL 0x93e03a */
    s3_instruction(c, 0x0093e035u, 3u, 0x1f883ull, 0x0ull);
    {   /* 0093e035 CMP EAX,0x1 */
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
    s3_instruction(c, 0x0093e038u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0093e03f; }  /* 0093e038 JLE 0x93e03f */
L_0093e03a: ;
    s3_instruction(c, 0x0093e03au, 3u, 0x65f883ull, 0x0ull);
    {   /* 0093e03a CMP EAX,0x65 */
        uint32_t a_ = c->r[0], b_ = 0x65u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093e03du, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093e04b; }  /* 0093e03d JNE 0x93e04b */
L_0093e03f: ;
    s3_instruction(c, 0x0093e03fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0093e03f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0093e041u, 1u, 0x53ull, 0x0ull);
    {   /* 0093e041 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e042u, 2u, 0x646aull, 0x0ull);
    {   /* 0093e042 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e044u, 2u, 0x66aull, 0x0ull);
    {   /* 0093e044 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e046u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0093e046 MOV ECX,EDI */
    s3_instruction(c, 0x0093e048u, 3u, 0x1450ffull, 0x0ull);
    {   /* 0093e048 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x93e04bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093e04bu);
L_0093e04b: ;
    s3_instruction(c, 0x0093e04bu, 5u, 0xbf120868ull, 0x0ull);
    {   /* 0093e04b PUSH 0xbf1208 */
        uint32_t v_ = 0xbf1208u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e050u, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 0093e050 LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x0093e056u, 1u, 0x50ull, 0x0ull);
    {   /* 0093e056 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e057u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0093e057 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0093e05au, 5u, 0xfff35feae8ull, 0x0ull);
    {   /* 0093e05a CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e05fu);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0093e05fu);
    s3_instruction(c, 0x0093e05fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093e05f MOV ECX,EAX */
    s3_instruction(c, 0x0093e061u, 5u, 0xfff3607fe8ull, 0x0ull);
    {   /* 0093e061 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e066u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0093e066u);
    s3_instruction(c, 0x0093e066u, 2u, 0xc084ull, 0x0ull);
    {   /* 0093e066 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093e068u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093e07e; }  /* 0093e068 JE 0x93e07e */
    s3_instruction(c, 0x0093e06au, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 0093e06a MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0093e070u, 1u, 0x53ull, 0x0ull);
    {   /* 0093e070 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e071u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0093e071 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0093e077u, 2u, 0x646aull, 0x0ull);
    {   /* 0093e077 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e079u, 2u, 0x66aull, 0x0ull);
    {   /* 0093e079 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e07bu, 3u, 0x1450ffull, 0x0ull);
    {   /* 0093e07b CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x93e07eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093e07eu);
L_0093e07e: ;
    s3_instruction(c, 0x0093e07eu, 5u, 0xbf11f868ull, 0x0ull);
    {   /* 0093e07e PUSH 0xbf11f8 */
        uint32_t v_ = 0xbf11f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e083u, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 0093e083 LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x0093e089u, 1u, 0x50ull, 0x0ull);
    {   /* 0093e089 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e08au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0093e08a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0093e08du, 5u, 0xfff35fb7e8ull, 0x0ull);
    {   /* 0093e08d CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e092u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0093e092u);
    s3_instruction(c, 0x0093e092u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093e092 MOV ECX,EAX */
    s3_instruction(c, 0x0093e094u, 5u, 0xfff3604ce8ull, 0x0ull);
    {   /* 0093e094 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e099u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0093e099u);
    s3_instruction(c, 0x0093e099u, 2u, 0xc084ull, 0x0ull);
    {   /* 0093e099 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093e09bu, 3u, 0x947d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffff94u));  /* 0093e09b MOV EDI,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0093e09eu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093e0bd; }  /* 0093e09e JE 0x93e0bd */
    s3_instruction(c, 0x0093e0a0u, 6u, 0x530b7ffull, 0x0ull);
    {   /* 0093e0a0 PUSH dword ptr [EDI + 0x530] */
        uint32_t v_ = rd32((c->r[7] + 0x530u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e0a6u, 6u, 0x528878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x528u);  /* 0093e0a6 LEA EAX,dword ptr [EDI + 0x528] */
    s3_instruction(c, 0x0093e0acu, 1u, 0x50ull, 0x0ull);
    {   /* 0093e0ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e0adu, 5u, 0xffad84b1e8ull, 0x0ull);
    {   /* 0093e0ad CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e0b2u);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0093e0b2u);
    s3_instruction(c, 0x0093e0b2u, 1u, 0x59ull, 0x0ull);
    {   /* 0093e0b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093e0b3u, 1u, 0x59ull, 0x0ull);
    {   /* 0093e0b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093e0b4u, 1u, 0x53ull, 0x0ull);
    {   /* 0093e0b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e0b5u, 1u, 0x50ull, 0x0ull);
    {   /* 0093e0b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e0b6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0093e0b6 MOV ECX,ESI */
    s3_instruction(c, 0x0093e0b8u, 5u, 0x3c8ee8ull, 0x0ull);
    {   /* 0093e0b8 CALL 0x941d4b */
        c->r[4] -= 4; wr32(c->r[4], 0x93e0bdu);
        recomp_call(c, 0x941d4bu);
    }
    s3_verify_return(c, 0x0093e0bdu);
L_0093e0bd: ;
    s3_instruction(c, 0x0093e0bdu, 5u, 0xbf11e868ull, 0x0ull);
    {   /* 0093e0bd PUSH 0xbf11e8 */
        uint32_t v_ = 0xbf11e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e0c2u, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 0093e0c2 LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x0093e0c8u, 1u, 0x50ull, 0x0ull);
    {   /* 0093e0c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e0c9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0093e0c9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0093e0ccu, 5u, 0xfff35f78e8ull, 0x0ull);
    {   /* 0093e0cc CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e0d1u);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0093e0d1u);
    s3_instruction(c, 0x0093e0d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093e0d1 MOV ECX,EAX */
    s3_instruction(c, 0x0093e0d3u, 5u, 0xfff3600de8ull, 0x0ull);
    {   /* 0093e0d3 CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e0d8u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0093e0d8u);
    s3_instruction(c, 0x0093e0d8u, 2u, 0xc084ull, 0x0ull);
    {   /* 0093e0d8 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093e0dau, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093e0f9; }  /* 0093e0da JE 0x93e0f9 */
    s3_instruction(c, 0x0093e0dcu, 6u, 0x554b7ffull, 0x0ull);
    {   /* 0093e0dc PUSH dword ptr [EDI + 0x554] */
        uint32_t v_ = rd32((c->r[7] + 0x554u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e0e2u, 6u, 0x54cc781ull, 0x0ull);
    {   /* 0093e0e2 ADD EDI,0x54c */
        uint32_t a_ = c->r[7], b_ = 0x54cu;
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
    s3_instruction(c, 0x0093e0e8u, 1u, 0x57ull, 0x0ull);
    {   /* 0093e0e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e0e9u, 5u, 0xffad8475e8ull, 0x0ull);
    {   /* 0093e0e9 CALL 0x416563 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e0eeu);
        recomp_call(c, 0x416563u);
    }
    s3_verify_return(c, 0x0093e0eeu);
    s3_instruction(c, 0x0093e0eeu, 1u, 0x59ull, 0x0ull);
    {   /* 0093e0ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093e0efu, 1u, 0x59ull, 0x0ull);
    {   /* 0093e0ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093e0f0u, 1u, 0x53ull, 0x0ull);
    {   /* 0093e0f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e0f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0093e0f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e0f2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0093e0f2 MOV ECX,ESI */
    s3_instruction(c, 0x0093e0f4u, 5u, 0x3b8ee8ull, 0x0ull);
    {   /* 0093e0f4 CALL 0x941c87 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e0f9u);
        recomp_call(c, 0x941c87u);
    }
    s3_verify_return(c, 0x0093e0f9u);
L_0093e0f9: ;
    s3_instruction(c, 0x0093e0f9u, 5u, 0xbf123868ull, 0x0ull);
    {   /* 0093e0f9 PUSH 0xbf1238 */
        uint32_t v_ = 0xbf1238u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e0feu, 6u, 0xffffff44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff44u);  /* 0093e0fe LEA EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x0093e104u, 1u, 0x50ull, 0x0ull);
    {   /* 0093e104 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e105u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0093e105 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0093e108u, 5u, 0xfff35f3ce8ull, 0x0ull);
    {   /* 0093e108 CALL 0x874049 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e10du);
        recomp_call(c, 0x874049u);
    }
    s3_verify_return(c, 0x0093e10du);
    s3_instruction(c, 0x0093e10du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093e10d MOV ECX,EAX */
    s3_instruction(c, 0x0093e10fu, 5u, 0xfff35fd1e8ull, 0x0ull);
    {   /* 0093e10f CALL 0x8740e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e114u);
        recomp_call(c, 0x8740e5u);
    }
    s3_verify_return(c, 0x0093e114u);
    s3_instruction(c, 0x0093e114u, 2u, 0xc084ull, 0x0ull);
    {   /* 0093e114 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093e116u, 6u, 0x20c840full, 0x0ull);
    if (c->eflags_zf) { goto L_0093e328; }  /* 0093e116 JE 0x93e328 */
    s3_instruction(c, 0x0093e11cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0093e11c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0093e11eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0093e11e MOV ECX,ESI */
    s3_instruction(c, 0x0093e120u, 3u, 0x4050ffull, 0x0ull);
    {   /* 0093e120 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x93e123u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093e123u);
    s3_instruction(c, 0x0093e123u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0093e123 CDQ */
    s3_instruction(c, 0x0093e124u, 5u, 0x3e8bfull, 0x0ull);
    c->r[7] = 0x3e8u;  /* 0093e124 MOV EDI,0x3e8 */
    s3_instruction(c, 0x0093e129u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0093e129 MOV ECX,EDI */
    s3_instruction(c, 0x0093e12bu, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x93e12bu);  /* 0093e12b IDIV ECX */
    s3_instruction(c, 0x0093e12du, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 0093e12d MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x0093e133u, 1u, 0x48ull, 0x0ull);
    {   /* 0093e133 DEC EAX */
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
    s3_instruction(c, 0x0093e134u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0093e134 NEG EAX */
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
    s3_instruction(c, 0x0093e136u, 2u, 0xc01bull, 0x0ull);
    {   /* 0093e136 SBB EAX,EAX */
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
    s3_instruction(c, 0x0093e138u, 5u, 0xff67908d25ull, 0x0ull);
    {   /* 0093e138 AND EAX,0xff67908d */
        uint32_t r_ = (c->r[0] & 0xff67908du) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093e13du, 5u, 0xe6686405ull, 0x0ull);
    {   /* 0093e13d ADD EAX,0xe66864 */
        uint32_t a_ = c->r[0], b_ = 0xe66864u;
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
    s3_instruction(c, 0x0093e142u, 1u, 0x50ull, 0x0ull);
    {   /* 0093e142 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e143u, 5u, 0xffe1e60de8ull, 0x0ull);
    {   /* 0093e143 CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e148u);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x0093e148u);
    s3_instruction(c, 0x0093e148u, 2u, 0xf6aull, 0x0ull);
    {   /* 0093e148 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e14au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0093e14a MOV ECX,ESI */
    s3_instruction(c, 0x0093e14cu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0093e14c MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0093e14fu, 5u, 0x2a6de8ull, 0x0ull);
    {   /* 0093e14f CALL 0x940bc1 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e154u);
        recomp_call(c, 0x940bc1u);
    }
    s3_verify_return(c, 0x0093e154u);
    s3_instruction(c, 0x0093e154u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 0093e154 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0093e157u, 3u, 0x94458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff94u));  /* 0093e157 MOV EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x0093e15au, 6u, 0xca4888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xca4u));  /* 0093e15a MOV ECX,dword ptr [EAX + 0xca4] */
    s3_instruction(c, 0x0093e160u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0093e160 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0093e162u, 3u, 0x450ffull, 0x0ull);
    {   /* 0093e162 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x93e165u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093e165u);
    s3_instruction(c, 0x0093e165u, 2u, 0xc084ull, 0x0ull);
    {   /* 0093e165 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093e167u, 6u, 0x10e840full, 0x0ull);
    if (c->eflags_zf) { goto L_0093e27b; }  /* 0093e167 JE 0x93e27b */
    s3_instruction(c, 0x0093e16du, 3u, 0x1c5d39ull, 0x0ull);
    {   /* 0093e16d CMP dword ptr [EBP + 0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0x1cu);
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
    s3_instruction(c, 0x0093e170u, 6u, 0x2a949e89ull, 0x0ull);
    wr32((c->r[6] + 0x2a94u), (uint32_t)(c->r[3]));  /* 0093e170 MOV dword ptr [ESI + 0x2a94],EBX */
    s3_instruction(c, 0x0093e176u, 6u, 0x1ac850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0093e328; }  /* 0093e176 JNE 0x93e328 */
    s3_instruction(c, 0x0093e17cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0093e17c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0093e17eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0093e17e MOV ECX,ESI */
    s3_instruction(c, 0x0093e180u, 3u, 0x450ffull, 0x0ull);
    {   /* 0093e180 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x93e183u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093e183u);
    s3_instruction(c, 0x0093e183u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0093e183 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0093e186u, 1u, 0x50ull, 0x0ull);
    {   /* 0093e186 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e187u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0093e187 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0093e18au, 1u, 0x50ull, 0x0ull);
    {   /* 0093e18a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e18bu, 5u, 0xffff4bb0e8ull, 0x0ull);
    {   /* 0093e18b CALL 0x932d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e190u);
        recomp_call(c, 0x932d40u);
    }
    s3_verify_return(c, 0x0093e190u);
    s3_instruction(c, 0x0093e190u, 5u, 0xb3cf6c68ull, 0x0ull);
    {   /* 0093e190 PUSH 0xb3cf6c */
        uint32_t v_ = 0xb3cf6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e195u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 0093e195 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0093e198u, 7u, 0x3dfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3du));  /* 0093e198 MOV dword ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x0093e19fu, 5u, 0xffac815de8ull, 0x0ull);
    {   /* 0093e19f CALL 0x406301 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e1a4u);
        recomp_call(c, 0x406301u);
    }
    s3_verify_return(c, 0x0093e1a4u);
    s3_instruction(c, 0x0093e1a4u, 2u, 0x36aull, 0x0ull);
    {   /* 0093e1a4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e1a6u, 5u, 0x7fffffff68ull, 0x0ull);
    {   /* 0093e1a6 PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e1abu, 1u, 0x57ull, 0x0ull);
    {   /* 0093e1ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e1acu, 1u, 0x51ull, 0x0ull);
    {   /* 0093e1ac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e1adu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0093e1ad MOV EAX,ESP */
    s3_instruction(c, 0x0093e1afu, 3u, 0x986589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[4]));  /* 0093e1af MOV dword ptr [EBP + -0x68],ESP */
    s3_instruction(c, 0x0093e1b2u, 1u, 0x50ull, 0x0ull);
    {   /* 0093e1b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e1b3u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 0093e1b3 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0093e1b9u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 0093e1b9 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x0093e1bdu, 5u, 0xffb13cbce8ull, 0x0ull);
    {   /* 0093e1bd CALL 0x451e7e */
        c->r[4] -= 4; wr32(c->r[4], 0x93e1c2u);
        recomp_call(c, 0x451e7eu);
    }
    s3_verify_return(c, 0x0093e1c2u);
    s3_instruction(c, 0x0093e1c2u, 1u, 0x51ull, 0x0ull);
    {   /* 0093e1c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e1c3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0093e1c3 MOV EAX,ESP */
    s3_instruction(c, 0x0093e1c5u, 6u, 0xffffff78a589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(c->r[4]));  /* 0093e1c5 MOV dword ptr [EBP + -0x88],ESP */
    s3_instruction(c, 0x0093e1cbu, 1u, 0x50ull, 0x0ull);
    {   /* 0093e1cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e1ccu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0093e1cc MOV ECX,ESI */
    s3_instruction(c, 0x0093e1ceu, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 0093e1ce MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x0093e1d2u, 5u, 0xffb6f254e8ull, 0x0ull);
    {   /* 0093e1d2 CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x93e1d7u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x0093e1d7u);
    s3_instruction(c, 0x0093e1d7u, 3u, 0x1c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x1cu);  /* 0093e1d7 LEA EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0093e1dau, 1u, 0x50ull, 0x0ull);
    {   /* 0093e1da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e1dbu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0093e1db LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0093e1deu, 1u, 0x50ull, 0x0ull);
    {   /* 0093e1de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e1dfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0093e1df LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0093e1e2u, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 0093e1e2 MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x0093e1e6u, 5u, 0xffb06090e8ull, 0x0ull);
    {   /* 0093e1e6 CALL 0x44427b */
        c->r[4] -= 4; wr32(c->r[4], 0x93e1ebu);
        recomp_call(c, 0x44427bu);
    }
    s3_verify_return(c, 0x0093e1ebu);
    s3_instruction(c, 0x0093e1ebu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0093e1eb MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0093e1eeu, 6u, 0x11508e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1150u);  /* 0093e1ee LEA ECX,dword ptr [ESI + 0x1150] */
    s3_instruction(c, 0x0093e1f4u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 0093e1f4 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x0093e1f8u, 5u, 0xffae9ffee8ull, 0x0ull);
    {   /* 0093e1f8 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x93e1fdu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0093e1fdu);
    s3_instruction(c, 0x0093e1fdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093e1fd MOV ECX,EAX */
    s3_instruction(c, 0x0093e1ffu, 5u, 0xffb051a3e8ull, 0x0ull);
    {   /* 0093e1ff CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e204u);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x0093e204u);
    s3_instruction(c, 0x0093e204u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0093e204 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0093e207u, 1u, 0x50ull, 0x0ull);
    {   /* 0093e207 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e208u, 5u, 0xffacd112e8ull, 0x0ull);
    {   /* 0093e208 CALL 0x40b31f */
        c->r[4] -= 4; wr32(c->r[4], 0x93e20du);
        recomp_call(c, 0x40b31fu);
    }
    s3_verify_return(c, 0x0093e20du);
    s3_instruction(c, 0x0093e20du, 1u, 0x50ull, 0x0ull);
    {   /* 0093e20d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e20eu, 5u, 0xffaf4aa9e8ull, 0x0ull);
    {   /* 0093e20e CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x93e213u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x0093e213u);
    s3_instruction(c, 0x0093e213u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0093e213 MOV ECX,EAX */
    s3_instruction(c, 0x0093e215u, 5u, 0xffaff510e8ull, 0x0ull);
    {   /* 0093e215 CALL 0x43d72a */
        c->r[4] -= 4; wr32(c->r[4], 0x93e21au);
        recomp_call(c, 0x43d72au);
    }
    s3_verify_return(c, 0x0093e21au);
    s3_instruction(c, 0x0093e21au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0093e21a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0093e21du, 5u, 0xffac4b78e8ull, 0x0ull);
    {   /* 0093e21d CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x93e222u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x0093e222u);
    s3_instruction(c, 0x0093e222u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 0093e222 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0093e225u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 0093e225 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x0093e229u, 5u, 0xffac4b6ce8ull, 0x0ull);
    {   /* 0093e229 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x93e22eu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x0093e22eu);
    s3_instruction(c, 0x0093e22eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0093e22e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0093e230u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0093e230 MOV ECX,ESI */
    s3_instruction(c, 0x0093e232u, 3u, 0x4050ffull, 0x0ull);
    {   /* 0093e232 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x93e235u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0093e235u);
    s3_instruction(c, 0x0093e235u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0093e235 CDQ */
    s3_instruction(c, 0x0093e236u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0x93e236u);  /* 0093e236 IDIV EDI */
    s3_instruction(c, 0x0093e238u, 2u, 0x2a6aull, 0x0ull);
    {   /* 0093e238 PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e23au, 1u, 0x48ull, 0x0ull);
    {   /* 0093e23a DEC EAX */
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
    s3_instruction(c, 0x0093e23bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0093e23b NEG EAX */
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
    s3_instruction(c, 0x0093e23du, 2u, 0xc01bull, 0x0ull);
    {   /* 0093e23d SBB EAX,EAX */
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
    s3_instruction(c, 0x0093e23fu, 5u, 0xff67908d25ull, 0x0ull);
    {   /* 0093e23f AND EAX,0xff67908d */
        uint32_t r_ = (c->r[0] & 0xff67908du) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093e244u, 5u, 0xe6686405ull, 0x0ull);
    {   /* 0093e244 ADD EAX,0xe66864 */
        uint32_t a_ = c->r[0], b_ = 0xe66864u;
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
    s3_instruction(c, 0x0093e249u, 1u, 0x50ull, 0x0ull);
    {   /* 0093e249 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e24au, 5u, 0x4b4dae8ull, 0x0ull);
    {   /* 0093e24a CALL 0x989729 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e24fu);
        recomp_call(c, 0x989729u);
    }
    s3_verify_return(c, 0x0093e24fu);
    s3_instruction(c, 0x0093e24fu, 1u, 0x59ull, 0x0ull);
    {   /* 0093e24f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093e250u, 1u, 0x59ull, 0x0ull);
    {   /* 0093e250 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0093e251u, 5u, 0x49001e8ull, 0x0ull);
    {   /* 0093e251 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e256u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0093e256u);
    s3_instruction(c, 0x0093e256u, 2u, 0xc33bull, 0x0ull);
    {   /* 0093e256 CMP EAX,EBX */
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
    s3_instruction(c, 0x0093e258u, 6u, 0x2a948689ull, 0x0ull);
    wr32((c->r[6] + 0x2a94u), (uint32_t)(c->r[0]));  /* 0093e258 MOV dword ptr [ESI + 0x2a94],EAX */
    s3_instruction(c, 0x0093e25eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093e26a; }  /* 0093e25e JNE 0x93e26a */
    s3_instruction(c, 0x0093e260u, 10u, 0x100002a9486c7ull, 0x0ull);
    wr32((c->r[6] + 0x2a94u), (uint32_t)(0x1u));  /* 0093e260 MOV dword ptr [ESI + 0x2a94],0x1 */
L_0093e26a: ;
    s3_instruction(c, 0x0093e26au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0093e26a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093e26eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0093e26e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0093e271u, 5u, 0xffac4b24e8ull, 0x0ull);
    {   /* 0093e271 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x93e276u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x0093e276u);
    s3_instruction(c, 0x0093e276u, 5u, 0xade9ull, 0x0ull);
    goto L_0093e328;  /* 0093e276 JMP 0x93e328 */
L_0093e27b: ;
    s3_instruction(c, 0x0093e27bu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0093e27b MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0093e27eu, 3u, 0x14788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x14u);  /* 0093e27e LEA EDI,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x0093e281u, 1u, 0x53ull, 0x0ull);
    {   /* 0093e281 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e282u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0093e282 MOV ECX,EDI */
    s3_instruction(c, 0x0093e284u, 5u, 0xffb06c8ce8ull, 0x0ull);
    {   /* 0093e284 CALL 0x444f15 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e289u);
        recomp_call(c, 0x444f15u);
    }
    s3_verify_return(c, 0x0093e289u);
    s3_instruction(c, 0x0093e289u, 2u, 0xc084ull, 0x0ull);
    {   /* 0093e289 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093e28bu, 6u, 0x97850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0093e328; }  /* 0093e28b JNE 0x93e328 */
    s3_instruction(c, 0x0093e291u, 2u, 0x1f39ull, 0x0ull);
    {   /* 0093e291 CMP dword ptr [EDI],EBX */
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
    s3_instruction(c, 0x0093e293u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093e29f; }  /* 0093e293 JNE 0x93e29f */
    s3_instruction(c, 0x0093e295u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093e295 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e29au, 5u, 0x121b45e8ull, 0x0ull);
    {   /* 0093e29a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e29fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093e29fu);
L_0093e29f: ;
    s3_instruction(c, 0x0093e29fu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0093e29f MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0093e2a1u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0093e2a1 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0093e2a4u, 1u, 0x50ull, 0x0ull);
    {   /* 0093e2a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e2a5u, 5u, 0xffad611ce8ull, 0x0ull);
    {   /* 0093e2a5 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e2aau);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0093e2aau);
    s3_instruction(c, 0x0093e2aau, 3u, 0x1c4589ull, 0x0ull);
    wr32((c->r[5] + 0x1cu), (uint32_t)(c->r[0]));  /* 0093e2aa MOV dword ptr [EBP + 0x1c],EAX */
    s3_instruction(c, 0x0093e2adu, 2u, 0x1839ull, 0x0ull);
    {   /* 0093e2ad CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0093e2afu, 7u, 0x43fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x43u));  /* 0093e2af MOV dword ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x0093e2b6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093e2c2; }  /* 0093e2b6 JNE 0x93e2c2 */
    s3_instruction(c, 0x0093e2b8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093e2b8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e2bdu, 5u, 0x121b22e8ull, 0x0ull);
    {   /* 0093e2bd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e2c2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093e2c2u);
L_0093e2c2: ;
    s3_instruction(c, 0x0093e2c2u, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 0093e2c2 MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0093e2c5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0093e2c5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0093e2c7u, 5u, 0xffac59ebe8ull, 0x0ull);
    {   /* 0093e2c7 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e2ccu);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x0093e2ccu);
    s3_instruction(c, 0x0093e2ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 0093e2cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093e2ceu, 4u, 0x1f45950full, 0x0ull);
    wr8((c->r[5] + 0x1fu), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 0093e2ce SETNE byte ptr [EBP + 0x1f] */
    s3_instruction(c, 0x0093e2d2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0093e2d2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093e2d6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0093e2d6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0093e2d9u, 5u, 0xffad73c0e8ull, 0x0ull);
    {   /* 0093e2d9 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x93e2deu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0093e2deu);
    s3_instruction(c, 0x0093e2deu, 3u, 0x1f5d38ull, 0x0ull);
    {   /* 0093e2de CMP byte ptr [EBP + 0x1f],BL */
        uint32_t ad_ = (c->r[5] + 0x1fu);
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
    s3_instruction(c, 0x0093e2e1u, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0093e328; }  /* 0093e2e1 JE 0x93e328 */
    s3_instruction(c, 0x0093e2e3u, 2u, 0x1f39ull, 0x0ull);
    {   /* 0093e2e3 CMP dword ptr [EDI],EBX */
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
    s3_instruction(c, 0x0093e2e5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093e2f1; }  /* 0093e2e5 JNE 0x93e2f1 */
    s3_instruction(c, 0x0093e2e7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093e2e7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e2ecu, 5u, 0x121af3e8ull, 0x0ull);
    {   /* 0093e2ec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e2f1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093e2f1u);
L_0093e2f1: ;
    s3_instruction(c, 0x0093e2f1u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0093e2f1 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0093e2f3u, 3u, 0x1c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x1cu);  /* 0093e2f3 LEA EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0093e2f6u, 1u, 0x50ull, 0x0ull);
    {   /* 0093e2f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e2f7u, 5u, 0xffad60cae8ull, 0x0ull);
    {   /* 0093e2f7 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e2fcu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0093e2fcu);
    s3_instruction(c, 0x0093e2fcu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0093e2fc MOV EDI,EAX */
    s3_instruction(c, 0x0093e2feu, 2u, 0x1f39ull, 0x0ull);
    {   /* 0093e2fe CMP dword ptr [EDI],EBX */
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
    s3_instruction(c, 0x0093e300u, 7u, 0x44fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x44u));  /* 0093e300 MOV dword ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x0093e307u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0093e313; }  /* 0093e307 JNE 0x93e313 */
    s3_instruction(c, 0x0093e309u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0093e309 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e30eu, 5u, 0x121ad1e8ull, 0x0ull);
    {   /* 0093e30e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e313u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0093e313u);
L_0093e313: ;
    s3_instruction(c, 0x0093e313u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0093e313 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0093e315u, 1u, 0x53ull, 0x0ull);
    {   /* 0093e315 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e316u, 1u, 0x53ull, 0x0ull);
    {   /* 0093e316 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e317u, 5u, 0xffbf0d88e8ull, 0x0ull);
    {   /* 0093e317 CALL 0x52f0a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e31cu);
        recomp_call(c, 0x52f0a4u);
    }
    s3_verify_return(c, 0x0093e31cu);
    s3_instruction(c, 0x0093e31cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0093e31c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0093e320u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 0093e320 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0093e323u, 5u, 0xffad7376e8ull, 0x0ull);
    {   /* 0093e323 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x93e328u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0093e328u);
L_0093e328: ;
    s3_instruction(c, 0x0093e328u, 1u, 0x53ull, 0x0ull);
    {   /* 0093e328 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e329u, 3u, 0x1875ffull, 0x0ull);
    {   /* 0093e329 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0093e32cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0093e32c MOV ECX,ESI */
    s3_instruction(c, 0x0093e32eu, 5u, 0x11e8ull, 0x0ull);
    {   /* 0093e32e CALL 0x93e344 */
        c->r[4] -= 4; wr32(c->r[4], 0x93e333u);
        recomp_call(c, 0x93e344u);
    }
    s3_verify_return(c, 0x0093e333u);
L_0093e333: ;
    s3_instruction(c, 0x0093e333u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0093e333 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0093e336u, 1u, 0x5full, 0x0ull);
    {   /* 0093e336 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0093e337u, 1u, 0x5eull, 0x0ull);
    {   /* 0093e337 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0093e338u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0093e338 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0093e33fu, 1u, 0x5bull, 0x0ull);
    {   /* 0093e33f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0093e340u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0093e340 LEAVE */
    s3_instruction(c, 0x0093e341u, 3u, 0x18c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 0093e341 RET 0x18 */
}
