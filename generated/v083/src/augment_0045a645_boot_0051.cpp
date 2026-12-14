#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00510e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00510e50u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00510e50 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00510e54u, 5u, 0x1092dull, 0x0ull);
    {   /* 00510e54 SUB EAX,0x109 */
        uint32_t a_ = c->r[0], b_ = 0x109u;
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
    s3_instruction(c, 0x00510e59u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00510e77; }  /* 00510e59 JE 0x510e77 */
    s3_instruction(c, 0x00510e5bu, 1u, 0x48ull, 0x0ull);
    {   /* 00510e5b DEC EAX */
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
    s3_instruction(c, 0x00510e5cu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00510e6c; }  /* 00510e5c JE 0x510e6c */
    s3_instruction(c, 0x00510e5eu, 1u, 0x48ull, 0x0ull);
    {   /* 00510e5e DEC EAX */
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
    s3_instruction(c, 0x00510e5fu, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00510e80; }  /* 00510e5f JNE 0x510e80 */
    s3_instruction(c, 0x00510e61u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00510e61 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510e65u, 5u, 0x114e8ull, 0x0ull);
    {   /* 00510e65 CALL 0x510f7e */
        c->r[4] -= 4; wr32(c->r[4], 0x510e6au);
        CALL_FN(00510f7e);
    }
    s3_verify_return(c, 0x00510e6au);
    s3_instruction(c, 0x00510e6au, 2u, 0x14ebull, 0x0ull);
    goto L_00510e80;  /* 00510e6a JMP 0x510e80 */
L_00510e6c: ;
    s3_instruction(c, 0x00510e6cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00510e6c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510e70u, 5u, 0xabe8ull, 0x0ull);
    {   /* 00510e70 CALL 0x510f20 */
        c->r[4] -= 4; wr32(c->r[4], 0x510e75u);
        CALL_FN(00510f20);
    }
    s3_verify_return(c, 0x00510e75u);
    s3_instruction(c, 0x00510e75u, 2u, 0x9ebull, 0x0ull);
    goto L_00510e80;  /* 00510e75 JMP 0x510e80 */
L_00510e77: ;
    s3_instruction(c, 0x00510e77u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00510e77 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510e7bu, 5u, 0x3e8ull, 0x0ull);
    {   /* 00510e7b CALL 0x510e83 */
        c->r[4] -= 4; wr32(c->r[4], 0x510e80u);
        CALL_FN(00510e83);
    }
    s3_verify_return(c, 0x00510e80u);
L_00510e80: ;
    s3_instruction(c, 0x00510e80u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00510e80 RET 0x8 */
}
void fn_00510e83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00510e83u, 1u, 0x55ull, 0x0ull);
    {   /* 00510e83 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510e84u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00510e84 MOV EBP,ESP */
    s3_instruction(c, 0x00510e86u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00510e86 SUB ESP,0xc */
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
    s3_instruction(c, 0x00510e89u, 1u, 0x53ull, 0x0ull);
    {   /* 00510e89 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510e8au, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00510e8a MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00510e8du, 1u, 0x57ull, 0x0ull);
    {   /* 00510e8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510e8eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00510e8e MOV EDI,ECX */
    s3_instruction(c, 0x00510e90u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00510e90 MOV ECX,EBX */
    s3_instruction(c, 0x00510e92u, 5u, 0xffef5792e8ull, 0x0ull);
    {   /* 00510e92 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x510e97u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00510e97u);
    s3_instruction(c, 0x00510e97u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00510e97 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00510e9au, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00510e9a MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00510e9du, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00510e9d LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00510ea0u, 1u, 0x50ull, 0x0ull);
    {   /* 00510ea0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510ea1u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00510ea1 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00510ea4u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 00510ea4 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00510ea7u, 1u, 0x50ull, 0x0ull);
    {   /* 00510ea7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510ea8u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 00510ea8 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x00510eabu, 5u, 0xfff37040e8ull, 0x0ull);
    {   /* 00510eab CALL 0x447ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x510eb0u);
        recomp_call(c, 0x447ef0u);
    }
    s3_verify_return(c, 0x00510eb0u);
    s3_instruction(c, 0x00510eb0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00510eb0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00510eb2u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00510ec1; }  /* 00510eb2 JE 0x510ec1 */
    s3_instruction(c, 0x00510eb4u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00510eb4 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00510eb7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00510eb7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00510eb9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00510ec1; }  /* 00510eb9 JE 0x510ec1 */
    s3_instruction(c, 0x00510ebbu, 4u, 0x1184880ull, 0x0ull);
    {   /* 00510ebb OR byte ptr [EAX + 0x18],0x1 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00510ebfu, 2u, 0x59ebull, 0x0ull);
    goto L_00510f1a;  /* 00510ebf JMP 0x510f1a */
L_00510ec1: ;
    s3_instruction(c, 0x00510ec1u, 1u, 0x56ull, 0x0ull);
    {   /* 00510ec1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510ec2u, 3u, 0x1c4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1cu);  /* 00510ec2 LEA ECX,dword ptr [EDI + 0x1c] */
    s3_instruction(c, 0x00510ec5u, 5u, 0x3fbe8ull, 0x0ull);
    {   /* 00510ec5 CALL 0x5112c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x510ecau);
        CALL_FN(005112c5);
    }
    s3_verify_return(c, 0x00510ecau);
    s3_instruction(c, 0x00510ecau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00510eca MOV ECX,EBX */
    s3_instruction(c, 0x00510eccu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00510ecc MOV ESI,EAX */
    s3_instruction(c, 0x00510eceu, 5u, 0xffef5756e8ull, 0x0ull);
    {   /* 00510ece CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x510ed3u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00510ed3u);
    s3_instruction(c, 0x00510ed3u, 1u, 0x50ull, 0x0ull);
    {   /* 00510ed3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510ed4u, 5u, 0x26fde8ull, 0x0ull);
    {   /* 00510ed4 CALL 0x5135d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x510ed9u);
        CALL_FN(005135d6);
    }
    s3_verify_return(c, 0x00510ed9u);
    s3_instruction(c, 0x00510ed9u, 1u, 0x50ull, 0x0ull);
    {   /* 00510ed9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510edau, 3u, 0x875ffull, 0x0ull);
    {   /* 00510eda PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510eddu, 5u, 0xffffc3ebe8ull, 0x0ull);
    {   /* 00510edd CALL 0x50d2cd */
        c->r[4] -= 4; wr32(c->r[4], 0x510ee2u);
        CALL_FN(0050d2cd);
    }
    s3_verify_return(c, 0x00510ee2u);
    s3_instruction(c, 0x00510ee2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00510ee2 ADD ESP,0xc */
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
    s3_instruction(c, 0x00510ee5u, 1u, 0x50ull, 0x0ull);
    {   /* 00510ee5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510ee6u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00510ee6 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00510ee9u, 5u, 0x123e8ull, 0x0ull);
    {   /* 00510ee9 CALL 0x511011 */
        c->r[4] -= 4; wr32(c->r[4], 0x510eeeu);
        CALL_FN(00511011);
    }
    s3_verify_return(c, 0x00510eeeu);
    s3_instruction(c, 0x00510eeeu, 4u, 0x11846c6ull, 0x0ull);
    wr8((c->r[6] + 0x18u), (uint8_t)(0x1u));  /* 00510eee MOV byte ptr [ESI + 0x18],0x1 */
    s3_instruction(c, 0x00510ef2u, 3u, 0x2c4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x2cu));  /* 00510ef2 MOV ECX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x00510ef5u, 3u, 0x14468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x14u);  /* 00510ef5 LEA EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00510ef8u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00510ef8 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00510efau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00510efa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00510efdu, 1u, 0x50ull, 0x0ull);
    {   /* 00510efd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510efeu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00510efe LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00510f01u, 1u, 0x50ull, 0x0ull);
    {   /* 00510f01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510f02u, 5u, 0x231e8ull, 0x0ull);
    {   /* 00510f02 CALL 0x511138 */
        c->r[4] -= 4; wr32(c->r[4], 0x510f07u);
        recomp_call(c, 0x511138u);
    }
    s3_verify_return(c, 0x00510f07u);
    s3_instruction(c, 0x00510f07u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00510f07 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00510f0au, 1u, 0x53ull, 0x0ull);
    {   /* 00510f0a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510f0bu, 5u, 0xffffc65ce8ull, 0x0ull);
    {   /* 00510f0b CALL 0x50d56c */
        c->r[4] -= 4; wr32(c->r[4], 0x510f10u);
        CALL_FN(0050d56c);
    }
    s3_verify_return(c, 0x00510f10u);
    s3_instruction(c, 0x00510f10u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00510f10 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00510f13u, 1u, 0x53ull, 0x0ull);
    {   /* 00510f13 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510f14u, 5u, 0xffffc97ee8ull, 0x0ull);
    {   /* 00510f14 CALL 0x50d897 */
        c->r[4] -= 4; wr32(c->r[4], 0x510f19u);
        CALL_FN(0050d897);
    }
    s3_verify_return(c, 0x00510f19u);
    s3_instruction(c, 0x00510f19u, 1u, 0x5eull, 0x0ull);
    {   /* 00510f19 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00510f1a: ;
    s3_instruction(c, 0x00510f1au, 1u, 0x5full, 0x0ull);
    {   /* 00510f1a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00510f1bu, 1u, 0x5bull, 0x0ull);
    {   /* 00510f1b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00510f1cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00510f1c LEAVE */
    s3_instruction(c, 0x00510f1du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00510f1d RET 0x4 */
}
void fn_00510f20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00510f20u, 1u, 0x55ull, 0x0ull);
    {   /* 00510f20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510f21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00510f21 MOV EBP,ESP */
    s3_instruction(c, 0x00510f23u, 1u, 0x51ull, 0x0ull);
    {   /* 00510f23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510f24u, 1u, 0x51ull, 0x0ull);
    {   /* 00510f24 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510f25u, 1u, 0x56ull, 0x0ull);
    {   /* 00510f25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510f26u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00510f26 MOV ESI,ECX */
    s3_instruction(c, 0x00510f28u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00510f28 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00510f2bu, 1u, 0x57ull, 0x0ull);
    {   /* 00510f2b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510f2cu, 5u, 0xffef56f8e8ull, 0x0ull);
    {   /* 00510f2c CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x510f31u);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00510f31u);
    s3_instruction(c, 0x00510f31u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00510f31 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00510f34u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00510f34 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00510f37u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00510f37 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00510f3au, 1u, 0x50ull, 0x0ull);
    {   /* 00510f3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510f3bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00510f3b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00510f3eu, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 00510f3e LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00510f41u, 1u, 0x50ull, 0x0ull);
    {   /* 00510f41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510f42u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00510f42 MOV ECX,EDI */
    s3_instruction(c, 0x00510f44u, 5u, 0xfff36fa7e8ull, 0x0ull);
    {   /* 00510f44 CALL 0x447ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x510f49u);
        recomp_call(c, 0x447ef0u);
    }
    s3_verify_return(c, 0x00510f49u);
    s3_instruction(c, 0x00510f49u, 2u, 0xc085ull, 0x0ull);
    {   /* 00510f49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00510f4bu, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00510f78; }  /* 00510f4b JE 0x510f78 */
    s3_instruction(c, 0x00510f4du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00510f4d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00510f50u, 2u, 0xc085ull, 0x0ull);
    {   /* 00510f50 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00510f52u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00510f52 MOV ECX,EAX */
    s3_instruction(c, 0x00510f54u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00510f78; }  /* 00510f54 JE 0x510f78 */
    s3_instruction(c, 0x00510f56u, 4u, 0xfe186080ull, 0x0ull);
    {   /* 00510f56 AND byte ptr [EAX + 0x18],0xfe */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t r_ = (rd8(ad_) & 0xfeu) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00510f5au, 3u, 0x18c083ull, 0x0ull);
    {   /* 00510f5a ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x00510f5du, 3u, 0x3880ull, 0x0ull);
    {   /* 00510f5d CMP byte ptr [EAX],0x0 */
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
    s3_instruction(c, 0x00510f60u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00510f78; }  /* 00510f60 JNE 0x510f78 */
    s3_instruction(c, 0x00510f62u, 3u, 0x1471ffull, 0x0ull);
    {   /* 00510f62 PUSH dword ptr [ECX + 0x14] */
        uint32_t v_ = rd32((c->r[1] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510f65u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 00510f65 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00510f68u, 5u, 0x386e8ull, 0x0ull);
    {   /* 00510f68 CALL 0x5112f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x510f6du);
        CALL_FN(005112f3);
    }
    s3_verify_return(c, 0x00510f6du);
    s3_instruction(c, 0x00510f6du, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00510f6d LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00510f70u, 1u, 0x50ull, 0x0ull);
    {   /* 00510f70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510f71u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00510f71 MOV ECX,EDI */
    s3_instruction(c, 0x00510f73u, 5u, 0x28ee8ull, 0x0ull);
    {   /* 00510f73 CALL 0x511206 */
        c->r[4] -= 4; wr32(c->r[4], 0x510f78u);
        recomp_call(c, 0x511206u);
    }
    s3_verify_return(c, 0x00510f78u);
L_00510f78: ;
    s3_instruction(c, 0x00510f78u, 1u, 0x5full, 0x0ull);
    {   /* 00510f78 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00510f79u, 1u, 0x5eull, 0x0ull);
    {   /* 00510f79 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00510f7au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00510f7a LEAVE */
    s3_instruction(c, 0x00510f7bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00510f7b RET 0x4 */
}
void fn_00510f7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00510f7eu, 1u, 0x55ull, 0x0ull);
    {   /* 00510f7e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510f7fu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00510f7f MOV EBP,ESP */
    s3_instruction(c, 0x00510f81u, 1u, 0x51ull, 0x0ull);
    {   /* 00510f81 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510f82u, 1u, 0x51ull, 0x0ull);
    {   /* 00510f82 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510f83u, 1u, 0x56ull, 0x0ull);
    {   /* 00510f83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510f84u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00510f84 MOV ESI,ECX */
    s3_instruction(c, 0x00510f86u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00510f86 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00510f89u, 5u, 0xffef569be8ull, 0x0ull);
    {   /* 00510f89 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x510f8eu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x00510f8eu);
    s3_instruction(c, 0x00510f8eu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00510f8e MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00510f91u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00510f91 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00510f94u, 1u, 0x50ull, 0x0ull);
    {   /* 00510f94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510f95u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00510f95 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00510f98u, 1u, 0x50ull, 0x0ull);
    {   /* 00510f98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510f99u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00510f99 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00510f9cu, 5u, 0xfff36f4fe8ull, 0x0ull);
    {   /* 00510f9c CALL 0x447ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x510fa1u);
        recomp_call(c, 0x447ef0u);
    }
    s3_verify_return(c, 0x00510fa1u);
    s3_instruction(c, 0x00510fa1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00510fa1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00510fa3u, 1u, 0x5eull, 0x0ull);
    {   /* 00510fa3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00510fa4u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00510fb8; }  /* 00510fa4 JE 0x510fb8 */
    s3_instruction(c, 0x00510fa6u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00510fa6 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00510fa9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00510fa9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00510fabu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00510fb8; }  /* 00510fab JE 0x510fb8 */
    s3_instruction(c, 0x00510fadu, 3u, 0x875ffull, 0x0ull);
    {   /* 00510fad PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510fb0u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 00510fb0 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00510fb3u, 5u, 0xffffc8dfe8ull, 0x0ull);
    {   /* 00510fb3 CALL 0x50d897 */
        c->r[4] -= 4; wr32(c->r[4], 0x510fb8u);
        CALL_FN(0050d897);
    }
    s3_verify_return(c, 0x00510fb8u);
L_00510fb8: ;
    s3_instruction(c, 0x00510fb8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00510fb8 LEAVE */
    s3_instruction(c, 0x00510fb9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00510fb9 RET 0x4 */
}
void fn_00510fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00510fbcu, 1u, 0x55ull, 0x0ull);
    {   /* 00510fbc PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510fbdu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00510fbd MOV EBP,ESP */
    s3_instruction(c, 0x00510fbfu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00510fbf SUB ESP,0x10 */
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
    s3_instruction(c, 0x00510fc2u, 1u, 0x53ull, 0x0ull);
    {   /* 00510fc2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510fc3u, 1u, 0x56ull, 0x0ull);
    {   /* 00510fc3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510fc4u, 3u, 0x28718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x28u));  /* 00510fc4 MOV ESI,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x00510fc7u, 2u, 0xf685ull, 0x0ull);
    {   /* 00510fc7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00510fc9u, 1u, 0x57ull, 0x0ull);
    {   /* 00510fc9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510fcau, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00511003; }  /* 00510fca JE 0x511003 */
    s3_instruction(c, 0x00510fccu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00510fcc MOV EBX,dword ptr [EBP + 0x8] */
L_00510fcf: ;
    s3_instruction(c, 0x00510fcfu, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00510fcf MOV EDI,ESI */
    s3_instruction(c, 0x00510fd1u, 3u, 0x10478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x10u));  /* 00510fd1 MOV EAX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00510fd4u, 7u, 0x90b883ull, 0x0ull);
    {   /* 00510fd4 CMP dword ptr [EAX + 0x90],0x0 */
        uint32_t ad_ = (c->r[0] + 0x90u);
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
    s3_instruction(c, 0x00510fdbu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00510fdb MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00510fdeu, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00510fff; }  /* 00510fde JE 0x510fff */
    s3_instruction(c, 0x00510fe0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00510fe0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00510fe3u, 1u, 0x51ull, 0x0ull);
    {   /* 00510fe3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510fe4u, 3u, 0x14488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x14u);  /* 00510fe4 LEA ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00510fe7u, 5u, 0xfff7d14ae8ull, 0x0ull);
    {   /* 00510fe7 CALL 0x48e136 */
        c->r[4] -= 4; wr32(c->r[4], 0x510fecu);
        CALL_FN(0048e136);
    }
    s3_verify_return(c, 0x00510fecu);
    s3_instruction(c, 0x00510fecu, 3u, 0x473ffull, 0x0ull);
    {   /* 00510fec PUSH dword ptr [EBX + 0x4] */
        uint32_t v_ = rd32((c->r[3] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510fefu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00510fef LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00510ff2u, 2u, 0x33ffull, 0x0ull);
    {   /* 00510ff2 PUSH dword ptr [EBX] */
        uint32_t v_ = rd32(c->r[3]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510ff4u, 1u, 0x50ull, 0x0ull);
    {   /* 00510ff4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00510ff5u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00510ff5 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x510ffbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00510ffbu);
    s3_instruction(c, 0x00510ffbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00510ffb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00510ffdu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051100c; }  /* 00510ffd JNE 0x51100c */
L_00510fff: ;
    s3_instruction(c, 0x00510fffu, 2u, 0xf685ull, 0x0ull);
    {   /* 00510fff TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00511001u, 2u, 0xcc75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00510fcf; }  /* 00511001 JNE 0x510fcf */
L_00511003: ;
    s3_instruction(c, 0x00511003u, 2u, 0xc033ull, 0x0ull);
    {   /* 00511003 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00511005: ;
    s3_instruction(c, 0x00511005u, 1u, 0x5full, 0x0ull);
    {   /* 00511005 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00511006u, 1u, 0x5eull, 0x0ull);
    {   /* 00511006 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00511007u, 1u, 0x5bull, 0x0ull);
    {   /* 00511007 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00511008u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00511008 LEAVE */
    s3_instruction(c, 0x00511009u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00511009 RET 0x4 */
L_0051100c: ;
    s3_instruction(c, 0x0051100cu, 3u, 0x10478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x10u));  /* 0051100c MOV EAX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x0051100fu, 2u, 0xf4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00511005;  /* 0051100f JMP 0x511005 */
}
void fn_00511011(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00511011u, 1u, 0x55ull, 0x0ull);
    {   /* 00511011 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00511012u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00511012 MOV EBP,ESP */
    s3_instruction(c, 0x00511014u, 1u, 0x51ull, 0x0ull);
    {   /* 00511014 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00511015u, 1u, 0x51ull, 0x0ull);
    {   /* 00511015 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00511016u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00511016 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00511019u, 1u, 0x56ull, 0x0ull);
    {   /* 00511019 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051101au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051101a MOV ESI,ECX */
    s3_instruction(c, 0x0051101cu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0051101c LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0051101fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0051101f NEG EAX */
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
    s3_instruction(c, 0x00511021u, 2u, 0xc01bull, 0x0ull);
    {   /* 00511021 SBB EAX,EAX */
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
    s3_instruction(c, 0x00511023u, 2u, 0xc123ull, 0x0ull);
    {   /* 00511023 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00511025u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00511025 MOV ECX,EAX */
    s3_instruction(c, 0x00511027u, 3u, 0xf8c083ull, 0x0ull);
    {   /* 00511027 ADD EAX,-0x8 */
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
    s3_instruction(c, 0x0051102au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0051102a NEG ECX */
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
    s3_instruction(c, 0x0051102cu, 2u, 0xc91bull, 0x0ull);
    {   /* 0051102c SBB ECX,ECX */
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
    s3_instruction(c, 0x0051102eu, 2u, 0xc823ull, 0x0ull);
    {   /* 0051102e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00511030u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00511030 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00511033u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00511033 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00511036u, 5u, 0x90e8ull, 0x0ull);
    {   /* 00511036 CALL 0x5110cb */
        c->r[4] -= 4; wr32(c->r[4], 0x51103bu);
        CALL_FN(005110cb);
    }
    s3_verify_return(c, 0x0051103bu);
    s3_instruction(c, 0x0051103bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0051103b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0051103eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0051103e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00511041u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00511041 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00511044u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00511044 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00511047u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00511047 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0051104au, 5u, 0x66e8ull, 0x0ull);
    {   /* 0051104a CALL 0x5110b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x51104fu);
        CALL_FN(005110b5);
    }
    s3_verify_return(c, 0x0051104fu);
    s3_instruction(c, 0x0051104fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051104f MOV EAX,ESI */
    s3_instruction(c, 0x00511051u, 1u, 0x5eull, 0x0ull);
    {   /* 00511051 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00511052u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00511052 LEAVE */
    s3_instruction(c, 0x00511053u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00511053 RET 0x4 */
}
void fn_005110b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005110b5u, 1u, 0x56ull, 0x0ull);
    {   /* 005110b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005110b6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005110b6 MOV ESI,ECX */
    s3_instruction(c, 0x005110b8u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005110b8 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x005110bcu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005110c9; }  /* 005110bc JE 0x5110c9 */
    s3_instruction(c, 0x005110beu, 2u, 0x6aull, 0x0ull);
    {   /* 005110be PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005110c0u, 5u, 0x23e8ull, 0x0ull);
    {   /* 005110c0 CALL 0x5110e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5110c5u);
        CALL_FN(005110e8);
    }
    s3_verify_return(c, 0x005110c5u);
    s3_instruction(c, 0x005110c5u, 4u, 0x46683ull, 0x0ull);
    {   /* 005110c5 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005110c9: ;
    s3_instruction(c, 0x005110c9u, 1u, 0x5eull, 0x0ull);
    {   /* 005110c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005110cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005110ca RET */
}
void fn_005110cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005110cbu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 005110cb MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x005110ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 005110ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005110d0u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005110e7; }  /* 005110d0 JE 0x5110e7 */
    s3_instruction(c, 0x005110d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005110d2 MOV ECX,EAX */
    s3_instruction(c, 0x005110d4u, 3u, 0x8c083ull, 0x0ull);
    {   /* 005110d4 ADD EAX,0x8 */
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
    s3_instruction(c, 0x005110d7u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005110d7 NEG ECX */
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
    s3_instruction(c, 0x005110d9u, 2u, 0xc91bull, 0x0ull);
    {   /* 005110d9 SBB ECX,ECX */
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
    s3_instruction(c, 0x005110dbu, 2u, 0xc823ull, 0x0ull);
    {   /* 005110db AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005110ddu, 3u, 0x4c183ull, 0x0ull);
    {   /* 005110dd ADD ECX,0x4 */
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
    s3_instruction(c, 0x005110e0u, 1u, 0x51ull, 0x0ull);
    {   /* 005110e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005110e1u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005110e1 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5110e7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005110e7u);
L_005110e7: ;
    s3_instruction(c, 0x005110e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005110e7 RET */
}
void fn_005110e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005110e8u, 1u, 0x56ull, 0x0ull);
    {   /* 005110e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005110e9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005110e9 MOV ESI,ECX */
    s3_instruction(c, 0x005110ebu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005110eb MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005110eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 005110ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005110f0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005110f7; }  /* 005110f0 JE 0x5110f7 */
    s3_instruction(c, 0x005110f2u, 3u, 0x8c083ull, 0x0ull);
    {   /* 005110f2 ADD EAX,0x8 */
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
    s3_instruction(c, 0x005110f5u, 2u, 0x2ebull, 0x0ull);
    goto L_005110f9;  /* 005110f5 JMP 0x5110f9 */
L_005110f7: ;
    s3_instruction(c, 0x005110f7u, 2u, 0xc033ull, 0x0ull);
    {   /* 005110f7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005110f9: ;
    s3_instruction(c, 0x005110f9u, 3u, 0x4c083ull, 0x0ull);
    {   /* 005110f9 ADD EAX,0x4 */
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
    s3_instruction(c, 0x005110fcu, 1u, 0x50ull, 0x0ull);
    {   /* 005110fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005110fdu, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 005110fd CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x511103u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00511103u);
    s3_instruction(c, 0x00511103u, 2u, 0xc085ull, 0x0ull);
    {   /* 00511103 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00511105u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00511134; }  /* 00511105 JNE 0x511134 */
    s3_instruction(c, 0x00511107u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00511107 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0051110au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051110a MOV ECX,EAX */
    s3_instruction(c, 0x0051110cu, 3u, 0x8c083ull, 0x0ull);
    {   /* 0051110c ADD EAX,0x8 */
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
    s3_instruction(c, 0x0051110fu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0051110f NEG ECX */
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
    s3_instruction(c, 0x00511111u, 2u, 0xc91bull, 0x0ull);
    {   /* 00511111 SBB ECX,ECX */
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
    s3_instruction(c, 0x00511113u, 2u, 0xc823ull, 0x0ull);
    {   /* 00511113 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00511115u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00511115 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00511118u, 1u, 0x51ull, 0x0ull);
    {   /* 00511118 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00511119u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00511119 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x51111fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0051111fu);
    s3_instruction(c, 0x0051111fu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0051111f MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00511122u, 2u, 0xf685ull, 0x0ull);
    {   /* 00511122 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00511124u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051112b; }  /* 00511124 JE 0x51112b */
    s3_instruction(c, 0x00511126u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00511126 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00511129u, 2u, 0x2ebull, 0x0ull);
    goto L_0051112d;  /* 00511129 JMP 0x51112d */
L_0051112b: ;
    s3_instruction(c, 0x0051112bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0051112b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051112d: ;
    s3_instruction(c, 0x0051112du, 1u, 0x50ull, 0x0ull);
    {   /* 0051112d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051112eu, 5u, 0xffef1bfbe8ull, 0x0ull);
    {   /* 0051112e CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x511133u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00511133u);
    s3_instruction(c, 0x00511133u, 1u, 0x59ull, 0x0ull);
    {   /* 00511133 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00511134: ;
    s3_instruction(c, 0x00511134u, 1u, 0x5eull, 0x0ull);
    {   /* 00511134 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00511135u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00511135 RET 0x4 */
}
void fn_005112c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005112c5u, 1u, 0x56ull, 0x0ull);
    {   /* 005112c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005112c6u, 1u, 0x57ull, 0x0ull);
    {   /* 005112c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005112c7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005112c7 MOV ESI,ECX */
    s3_instruction(c, 0x005112c9u, 3u, 0x107e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x10u));  /* 005112c9 MOV EDI,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x005112ccu, 2u, 0x6aull, 0x0ull);
    {   /* 005112cc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005112ceu, 5u, 0x1dade8ull, 0x0ull);
    {   /* 005112ce CALL 0x513080 */
        c->r[4] -= 4; wr32(c->r[4], 0x5112d3u);
        CALL_FN(00513080);
    }
    s3_verify_return(c, 0x005112d3u);
    s3_instruction(c, 0x005112d3u, 4u, 0x46083ull, 0x0ull);
    {   /* 005112d3 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005112d7u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 005112d7 MOV dword ptr [EAX + 0x8],EDI */
    s3_instruction(c, 0x005112dau, 3u, 0x846ffull, 0x0ull);
    {   /* 005112da INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x005112ddu, 1u, 0x59ull, 0x0ull);
    {   /* 005112dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005112deu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 005112de MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x005112e1u, 2u, 0xc985ull, 0x0ull);
    {   /* 005112e1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005112e3u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005112ea; }  /* 005112e3 JNE 0x5112ea */
    s3_instruction(c, 0x005112e5u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 005112e5 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x005112e8u, 2u, 0x3ebull, 0x0ull);
    goto L_005112ed;  /* 005112e8 JMP 0x5112ed */
L_005112ea: ;
    s3_instruction(c, 0x005112eau, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 005112ea MOV dword ptr [ECX + 0x4],EAX */
L_005112ed: ;
    s3_instruction(c, 0x005112edu, 1u, 0x5full, 0x0ull);
    {   /* 005112ed POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005112eeu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 005112ee MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x005112f1u, 1u, 0x5eull, 0x0ull);
    {   /* 005112f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005112f2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005112f2 RET */
}
void fn_005112f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005112f3u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005112f3 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005112f7u, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 005112f7 MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x005112fau, 2u, 0xd285ull, 0x0ull);
    {   /* 005112fa TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005112fcu, 1u, 0x56ull, 0x0ull);
    {   /* 005112fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005112fdu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051131a; }  /* 005112fd JNE 0x51131a */
    s3_instruction(c, 0x005112ffu, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 005112ff MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00511302u, 2u, 0xd285ull, 0x0ull);
    {   /* 00511302 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00511304u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051130e; }  /* 00511304 JNE 0x51130e */
    s3_instruction(c, 0x00511306u, 3u, 0x105121ull, 0x0ull);
    {   /* 00511306 AND dword ptr [ECX + 0x10],EDX */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & c->r[2]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00511309u, 3u, 0xc5121ull, 0x0ull);
    {   /* 00511309 AND dword ptr [ECX + 0xc],EDX */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & c->r[2]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051130cu, 2u, 0x2aebull, 0x0ull);
    goto L_00511338;  /* 0051130c JMP 0x511338 */
L_0051130e: ;
    s3_instruction(c, 0x0051130eu, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 0051130e MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x00511311u, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 00511311 MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00511314u, 4u, 0x86283ull, 0x0ull);
    {   /* 00511314 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00511318u, 2u, 0x1eebull, 0x0ull);
    goto L_00511338;  /* 00511318 JMP 0x511338 */
L_0051131a: ;
    s3_instruction(c, 0x0051131au, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 0051131a MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0051131du, 2u, 0xf685ull, 0x0ull);
    {   /* 0051131d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051131fu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051132c; }  /* 0051131f JNE 0x51132c */
    s3_instruction(c, 0x00511321u, 3u, 0x105189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[2]));  /* 00511321 MOV dword ptr [ECX + 0x10],EDX */
    s3_instruction(c, 0x00511324u, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 00511324 MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00511327u, 3u, 0x47221ull, 0x0ull);
    {   /* 00511327 AND dword ptr [EDX + 0x4],ESI */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051132au, 2u, 0xcebull, 0x0ull);
    goto L_00511338;  /* 0051132a JMP 0x511338 */
L_0051132c: ;
    s3_instruction(c, 0x0051132cu, 3u, 0x47289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[6]));  /* 0051132c MOV dword ptr [EDX + 0x4],ESI */
    s3_instruction(c, 0x0051132fu, 3u, 0x4508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 0051132f MOV EDX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00511332u, 3u, 0x8708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x8u));  /* 00511332 MOV ESI,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00511335u, 3u, 0x87289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[6]));  /* 00511335 MOV dword ptr [EDX + 0x8],ESI */
L_00511338: ;
    s3_instruction(c, 0x00511338u, 3u, 0x849ffull, 0x0ull);
    {   /* 00511338 DEC dword ptr [ECX + 0x8] */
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
    s3_instruction(c, 0x0051133bu, 1u, 0x50ull, 0x0ull);
    {   /* 0051133b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051133cu, 5u, 0xffef19ede8ull, 0x0ull);
    {   /* 0051133c CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x511341u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00511341u);
    s3_instruction(c, 0x00511341u, 1u, 0x59ull, 0x0ull);
    {   /* 00511341 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00511342u, 1u, 0x5eull, 0x0ull);
    {   /* 00511342 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00511343u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00511343 RET 0x4 */
}
void fn_00513080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00513080u, 5u, 0xa886fab8ull, 0x0ull);
    c->r[0] = 0xa886fau;  /* 00513080 MOV EAX,0xa886fa */
    s3_instruction(c, 0x00513085u, 5u, 0x54db0ee8ull, 0x0ull);
    {   /* 00513085 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51308au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051308au);
    s3_instruction(c, 0x0051308au, 1u, 0x51ull, 0x0ull);
    {   /* 0051308a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051308bu, 2u, 0x1c6aull, 0x0ull);
    {   /* 0051308b PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051308du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0051308d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00513092u, 5u, 0xffeeffcee8ull, 0x0ull);
    {   /* 00513092 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x513097u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00513097u);
    TAIL_FN(00513097); return;
}
void fn_00513097(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00513097u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00513097 MOV ECX,EAX */
    s3_instruction(c, 0x00513099u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00513099 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0051309cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0051309c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051309eu, 2u, 0xc83bull, 0x0ull);
    {   /* 0051309e CMP ECX,EAX */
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
    s3_instruction(c, 0x005130a0u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005130a0 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x005130a3u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005130aa; }  /* 005130a3 JE 0x5130aa */
    s3_instruction(c, 0x005130a5u, 5u, 0xce8ull, 0x0ull);
    {   /* 005130a5 CALL 0x5130b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5130aau);
        CALL_FN(005130b6);
    }
    s3_verify_return(c, 0x005130aau);
L_005130aa: ;
    s3_instruction(c, 0x005130aau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005130aa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005130adu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005130ad MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005130b4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005130b4 LEAVE */
    s3_instruction(c, 0x005130b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005130b5 RET */
}
void fn_005130b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005130b6u, 1u, 0x56ull, 0x0ull);
    {   /* 005130b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005130b7u, 2u, 0xc6aull, 0x0ull);
    {   /* 005130b7 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005130b9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005130b9 MOV ESI,ECX */
    s3_instruction(c, 0x005130bbu, 2u, 0x6aull, 0x0ull);
    {   /* 005130bb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005130bdu, 1u, 0x56ull, 0x0ull);
    {   /* 005130bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005130beu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005130be MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005130c4u, 5u, 0x54df77e8ull, 0x0ull);
    {   /* 005130c4 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x5130c9u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x005130c9u);
    s3_instruction(c, 0x005130c9u, 4u, 0x106683ull, 0x0ull);
    {   /* 005130c9 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005130cdu, 3u, 0xcc483ull, 0x0ull);
    {   /* 005130cd ADD ESP,0xc */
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
    s3_instruction(c, 0x005130d0u, 6u, 0xaf381406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3814u));  /* 005130d0 MOV dword ptr [ESI],0xaf3814 */
    s3_instruction(c, 0x005130d6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005130d6 MOV EAX,ESI */
    s3_instruction(c, 0x005130d8u, 1u, 0x5eull, 0x0ull);
    {   /* 005130d8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005130d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005130d9 RET */
}
void fn_005135d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005135d6u, 5u, 0xa887e0b8ull, 0x0ull);
    c->r[0] = 0xa887e0u;  /* 005135d6 MOV EAX,0xa887e0 */
    s3_instruction(c, 0x005135dbu, 5u, 0x54d5b8e8ull, 0x0ull);
    {   /* 005135db CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5135e0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005135e0u);
    s3_instruction(c, 0x005135e0u, 1u, 0x51ull, 0x0ull);
    {   /* 005135e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005135e1u, 1u, 0x51ull, 0x0ull);
    {   /* 005135e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005135e2u, 4u, 0xf06583ull, 0x0ull);
    {   /* 005135e2 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005135e6u, 1u, 0x57ull, 0x0ull);
    {   /* 005135e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005135e7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005135e7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005135eau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005135ea AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005135eeu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 005135ee MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x005135f1u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 005135f1 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005135f4u, 1u, 0x50ull, 0x0ull);
    {   /* 005135f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005135f5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005135f5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005135f8u, 1u, 0x50ull, 0x0ull);
    {   /* 005135f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005135f9u, 5u, 0xbed6e0b9ull, 0x0ull);
    c->r[1] = 0xbed6e0u;  /* 005135f9 MOV ECX,0xbed6e0 */
    s3_instruction(c, 0x005135feu, 5u, 0x3cbe8ull, 0x0ull);
    {   /* 005135fe CALL 0x5139ce */
        c->r[4] -= 4; wr32(c->r[4], 0x513603u);
        recomp_call(c, 0x5139ceu);
    }
    s3_verify_return(c, 0x00513603u);
    s3_instruction(c, 0x00513603u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00513603 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00513606u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00513606 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051360au, 2u, 0xff85ull, 0x0ull);
    {   /* 0051360a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051360cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00513618; }  /* 0051360c JE 0x513618 */
    s3_instruction(c, 0x0051360eu, 2u, 0x6aull, 0x0ull);
    {   /* 0051360e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00513610u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00513610 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00513613u, 5u, 0x2f5e8ull, 0x0ull);
    {   /* 00513613 CALL 0x51390d */
        c->r[4] -= 4; wr32(c->r[4], 0x513618u);
        recomp_call(c, 0x51390du);
    }
    s3_verify_return(c, 0x00513618u);
L_00513618: ;
    s3_instruction(c, 0x00513618u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00513618 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051361bu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0051361b MOV EAX,EDI */
    s3_instruction(c, 0x0051361du, 1u, 0x5full, 0x0ull);
    {   /* 0051361d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0051361eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051361e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00513625u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00513625 LEAVE */
    s3_instruction(c, 0x00513626u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00513626 RET */
}
void fn_00517eca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00517ecau, 5u, 0xa88c2fb8ull, 0x0ull);
    c->r[0] = 0xa88c2fu;  /* 00517eca MOV EAX,0xa88c2f */
    s3_instruction(c, 0x00517ecfu, 5u, 0x548cc4e8ull, 0x0ull);
    {   /* 00517ecf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x517ed4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00517ed4u);
    s3_instruction(c, 0x00517ed4u, 1u, 0x51ull, 0x0ull);
    {   /* 00517ed4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00517ed5u, 1u, 0x56ull, 0x0ull);
    {   /* 00517ed5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00517ed6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00517ed6 MOV ESI,ECX */
    s3_instruction(c, 0x00517ed8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00517ed8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00517edbu, 5u, 0x1e2215e8ull, 0x0ull);
    {   /* 00517edb CALL 0x6fa0f5 */
        c->r[4] -= 4; wr32(c->r[4], 0x517ee0u);
        CALL_FN(006fa0f5);
    }
    s3_verify_return(c, 0x00517ee0u);
    s3_instruction(c, 0x00517ee0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00517ee0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00517ee2u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00517ee2 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00517ee5u, 6u, 0x77c8689ull, 0x0ull);
    wr32((c->r[6] + 0x77cu), (uint32_t)(c->r[0]));  /* 00517ee5 MOV dword ptr [ESI + 0x77c],EAX */
    s3_instruction(c, 0x00517eebu, 6u, 0x7808689ull, 0x0ull);
    wr32((c->r[6] + 0x780u), (uint32_t)(c->r[0]));  /* 00517eeb MOV dword ptr [ESI + 0x780],EAX */
    s3_instruction(c, 0x00517ef1u, 6u, 0x7848689ull, 0x0ull);
    wr32((c->r[6] + 0x784u), (uint32_t)(c->r[0]));  /* 00517ef1 MOV dword ptr [ESI + 0x784],EAX */
    s3_instruction(c, 0x00517ef7u, 6u, 0x79c8689ull, 0x0ull);
    wr32((c->r[6] + 0x79cu), (uint32_t)(c->r[0]));  /* 00517ef7 MOV dword ptr [ESI + 0x79c],EAX */
    s3_instruction(c, 0x00517efdu, 6u, 0x7a48689ull, 0x0ull);
    wr32((c->r[6] + 0x7a4u), (uint32_t)(c->r[0]));  /* 00517efd MOV dword ptr [ESI + 0x7a4],EAX */
    s3_instruction(c, 0x00517f03u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00517f03 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00517f07u, 6u, 0xaf392806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3928u));  /* 00517f07 MOV dword ptr [ESI],0xaf3928 */
    s3_instruction(c, 0x00517f0du, 7u, 0xaf38dc0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf38dcu));  /* 00517f0d MOV dword ptr [ESI + 0x4],0xaf38dc */
    s3_instruction(c, 0x00517f14u, 7u, 0xaf38d80846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf38d8u));  /* 00517f14 MOV dword ptr [ESI + 0x8],0xaf38d8 */
    s3_instruction(c, 0x00517f1bu, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00517f1b CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x517f21u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00517f21u);
    s3_instruction(c, 0x00517f21u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00517f21 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00517f24u, 6u, 0x7908689ull, 0x0ull);
    wr32((c->r[6] + 0x790u), (uint32_t)(c->r[0]));  /* 00517f24 MOV dword ptr [ESI + 0x790],EAX */
    s3_instruction(c, 0x00517f2au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00517f2a MOV EAX,ESI */
    s3_instruction(c, 0x00517f2cu, 1u, 0x5eull, 0x0ull);
    {   /* 00517f2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00517f2du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00517f2d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00517f34u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00517f34 LEAVE */
    s3_instruction(c, 0x00517f35u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00517f35 RET */
}
void fn_0051ae29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051ae29u, 1u, 0x56ull, 0x0ull);
    {   /* 0051ae29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ae2au, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 0051ae2a MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0051ae2eu, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 0051ae2e LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x0051ae31u, 2u, 0xdef7ull, 0x0ull);
    {   /* 0051ae31 NEG ESI */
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
    s3_instruction(c, 0x0051ae33u, 2u, 0xf61bull, 0x0ull);
    {   /* 0051ae33 SBB ESI,ESI */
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
    s3_instruction(c, 0x0051ae35u, 2u, 0xf023ull, 0x0ull);
    {   /* 0051ae35 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ae37u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 0051ae37 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0051ae3au, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0051ae3a MOV EAX,EDX */
    s3_instruction(c, 0x0051ae3cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0051ae3c NEG EAX */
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
    s3_instruction(c, 0x0051ae3eu, 1u, 0x57ull, 0x0ull);
    {   /* 0051ae3e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ae3fu, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0051ae3f LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0051ae42u, 2u, 0xc01bull, 0x0ull);
    {   /* 0051ae42 SBB EAX,EAX */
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
    s3_instruction(c, 0x0051ae44u, 2u, 0xc785ull, 0x0ull);
    {   /* 0051ae44 TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ae46u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051ae93; }  /* 0051ae46 JNE 0x51ae93 */
    s3_instruction(c, 0x0051ae48u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0051ae48 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0051ae4bu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0051ae4b MOV EDX,EAX */
    s3_instruction(c, 0x0051ae4du, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0051ae4d NEG EDX */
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
    s3_instruction(c, 0x0051ae4fu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0051ae4f LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0051ae52u, 2u, 0xd21bull, 0x0ull);
    {   /* 0051ae52 SBB EDX,EDX */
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
    s3_instruction(c, 0x0051ae54u, 2u, 0xd785ull, 0x0ull);
    {   /* 0051ae54 TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ae56u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051ae65; }  /* 0051ae56 JNE 0x51ae65 */
    s3_instruction(c, 0x0051ae58u, 4u, 0x106183ull, 0x0ull);
    {   /* 0051ae58 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ae5cu, 4u, 0xc6183ull, 0x0ull);
    {   /* 0051ae5c AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ae60u, 5u, 0xc7e9ull, 0x0ull);
    goto L_0051af2c;  /* 0051ae60 JMP 0x51af2c */
L_0051ae65: ;
    s3_instruction(c, 0x0051ae65u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0051ae65 MOV EDX,EAX */
    s3_instruction(c, 0x0051ae67u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0051ae67 ADD EAX,0x10 */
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
    s3_instruction(c, 0x0051ae6au, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0051ae6a NEG EDX */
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
    s3_instruction(c, 0x0051ae6cu, 2u, 0xd21bull, 0x0ull);
    {   /* 0051ae6c SBB EDX,EDX */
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
    s3_instruction(c, 0x0051ae6eu, 2u, 0xd023ull, 0x0ull);
    {   /* 0051ae6e AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ae70u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 0051ae70 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x0051ae73u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0051ae73 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0051ae76u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 0051ae76 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0051ae79u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0051ae79 NEG EAX */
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
    s3_instruction(c, 0x0051ae7bu, 2u, 0xc01bull, 0x0ull);
    {   /* 0051ae7b SBB EAX,EAX */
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
    s3_instruction(c, 0x0051ae7du, 2u, 0xc223ull, 0x0ull);
    {   /* 0051ae7d AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ae7fu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0051ae7f MOV EDX,EAX */
    s3_instruction(c, 0x0051ae81u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0051ae81 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0051ae84u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0051ae84 NEG EDX */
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
    s3_instruction(c, 0x0051ae86u, 2u, 0xd21bull, 0x0ull);
    {   /* 0051ae86 SBB EDX,EDX */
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
    s3_instruction(c, 0x0051ae88u, 2u, 0xd023ull, 0x0ull);
    {   /* 0051ae88 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ae8au, 4u, 0x86283ull, 0x0ull);
    {   /* 0051ae8a AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051ae8eu, 5u, 0x99e9ull, 0x0ull);
    goto L_0051af2c;  /* 0051ae8e JMP 0x51af2c */
L_0051ae93: ;
    s3_instruction(c, 0x0051ae93u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0051ae93 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0051ae96u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0051ae96 MOV EDI,EAX */
    s3_instruction(c, 0x0051ae98u, 2u, 0xdff7ull, 0x0ull);
    {   /* 0051ae98 NEG EDI */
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
    s3_instruction(c, 0x0051ae9au, 1u, 0x53ull, 0x0ull);
    {   /* 0051ae9a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051ae9bu, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 0051ae9b LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0051ae9eu, 2u, 0xff1bull, 0x0ull);
    {   /* 0051ae9e SBB EDI,EDI */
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
    s3_instruction(c, 0x0051aea0u, 2u, 0xfb85ull, 0x0ull);
    {   /* 0051aea0 TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051aea2u, 1u, 0x5bull, 0x0ull);
    {   /* 0051aea2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0051aea3u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051aed0; }  /* 0051aea3 JNE 0x51aed0 */
    s3_instruction(c, 0x0051aea5u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0051aea5 MOV EAX,EDX */
    s3_instruction(c, 0x0051aea7u, 3u, 0x10c283ull, 0x0ull);
    {   /* 0051aea7 ADD EDX,0x10 */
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
    s3_instruction(c, 0x0051aeaau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0051aeaa NEG EAX */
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
    s3_instruction(c, 0x0051aeacu, 2u, 0xc01bull, 0x0ull);
    {   /* 0051aeac SBB EAX,EAX */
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
    s3_instruction(c, 0x0051aeaeu, 2u, 0xc223ull, 0x0ull);
    {   /* 0051aeae AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051aeb0u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 0051aeb0 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x0051aeb3u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0051aeb3 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0051aeb6u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 0051aeb6 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0051aeb9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0051aeb9 NEG EAX */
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
    s3_instruction(c, 0x0051aebbu, 2u, 0xc01bull, 0x0ull);
    {   /* 0051aebb SBB EAX,EAX */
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
    s3_instruction(c, 0x0051aebdu, 2u, 0xc223ull, 0x0ull);
    {   /* 0051aebd AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051aebfu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0051aebf MOV EDX,EAX */
    s3_instruction(c, 0x0051aec1u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0051aec1 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0051aec4u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0051aec4 NEG EDX */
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
    s3_instruction(c, 0x0051aec6u, 2u, 0xd21bull, 0x0ull);
    {   /* 0051aec6 SBB EDX,EDX */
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
    s3_instruction(c, 0x0051aec8u, 2u, 0xd023ull, 0x0ull);
    {   /* 0051aec8 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051aecau, 4u, 0x46283ull, 0x0ull);
    {   /* 0051aeca AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051aeceu, 2u, 0x5cebull, 0x0ull);
    goto L_0051af2c;  /* 0051aece JMP 0x51af2c */
L_0051aed0: ;
    s3_instruction(c, 0x0051aed0u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0051aed0 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0051aed3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0051aed3 NEG EAX */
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
    s3_instruction(c, 0x0051aed5u, 2u, 0xc01bull, 0x0ull);
    {   /* 0051aed5 SBB EAX,EAX */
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
    s3_instruction(c, 0x0051aed7u, 2u, 0xc723ull, 0x0ull);
    {   /* 0051aed7 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051aed9u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0051aed9 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0051aedcu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0051aedc NEG EDX */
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
    s3_instruction(c, 0x0051aedeu, 2u, 0xd21bull, 0x0ull);
    {   /* 0051aede SBB EDX,EDX */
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
    s3_instruction(c, 0x0051aee0u, 2u, 0xd723ull, 0x0ull);
    {   /* 0051aee0 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051aee2u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0051aee2 MOV EDI,EAX */
    s3_instruction(c, 0x0051aee4u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0051aee4 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0051aee7u, 2u, 0xdff7ull, 0x0ull);
    {   /* 0051aee7 NEG EDI */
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
    s3_instruction(c, 0x0051aee9u, 2u, 0xff1bull, 0x0ull);
    {   /* 0051aee9 SBB EDI,EDI */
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
    s3_instruction(c, 0x0051aeebu, 2u, 0xf823ull, 0x0ull);
    {   /* 0051aeeb AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051aeedu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0051aeed MOV EAX,EDX */
    s3_instruction(c, 0x0051aeefu, 3u, 0xf0c283ull, 0x0ull);
    {   /* 0051aeef ADD EDX,-0x10 */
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
    s3_instruction(c, 0x0051aef2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0051aef2 NEG EAX */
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
    s3_instruction(c, 0x0051aef4u, 2u, 0xc01bull, 0x0ull);
    {   /* 0051aef4 SBB EAX,EAX */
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
    s3_instruction(c, 0x0051aef6u, 2u, 0xc223ull, 0x0ull);
    {   /* 0051aef6 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051aef8u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 0051aef8 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x0051aefbu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0051aefb MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0051aefeu, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 0051aefe MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0051af01u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 0051af01 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0051af04u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0051af04 NEG EAX */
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
    s3_instruction(c, 0x0051af06u, 2u, 0xc01bull, 0x0ull);
    {   /* 0051af06 SBB EAX,EAX */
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
    s3_instruction(c, 0x0051af08u, 2u, 0xc723ull, 0x0ull);
    {   /* 0051af08 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051af0au, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 0051af0a LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x0051af0du, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0051af0d NEG EDX */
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
    s3_instruction(c, 0x0051af0fu, 2u, 0xd21bull, 0x0ull);
    {   /* 0051af0f SBB EDX,EDX */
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
    s3_instruction(c, 0x0051af11u, 2u, 0xd723ull, 0x0ull);
    {   /* 0051af11 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051af13u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0051af13 MOV EDI,EAX */
    s3_instruction(c, 0x0051af15u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 0051af15 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0051af18u, 2u, 0xdff7ull, 0x0ull);
    {   /* 0051af18 NEG EDI */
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
    s3_instruction(c, 0x0051af1au, 2u, 0xff1bull, 0x0ull);
    {   /* 0051af1a SBB EDI,EDI */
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
    s3_instruction(c, 0x0051af1cu, 2u, 0xf823ull, 0x0ull);
    {   /* 0051af1c AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051af1eu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 0051af1e MOV EAX,EDX */
    s3_instruction(c, 0x0051af20u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 0051af20 ADD EDX,-0x10 */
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
    s3_instruction(c, 0x0051af23u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0051af23 NEG EAX */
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
    s3_instruction(c, 0x0051af25u, 2u, 0xc01bull, 0x0ull);
    {   /* 0051af25 SBB EAX,EAX */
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
    s3_instruction(c, 0x0051af27u, 2u, 0xc223ull, 0x0ull);
    {   /* 0051af27 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051af29u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 0051af29 MOV dword ptr [EAX + 0x8],EDI */
L_0051af2c: ;
    s3_instruction(c, 0x0051af2cu, 3u, 0x849ffull, 0x0ull);
    {   /* 0051af2c DEC dword ptr [ECX + 0x8] */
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
    s3_instruction(c, 0x0051af2fu, 1u, 0x56ull, 0x0ull);
    {   /* 0051af2f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051af30u, 5u, 0xffee7df9e8ull, 0x0ull);
    {   /* 0051af30 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x51af35u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0051af35u);
    s3_instruction(c, 0x0051af35u, 1u, 0x59ull, 0x0ull);
    {   /* 0051af35 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0051af36u, 1u, 0x5full, 0x0ull);
    {   /* 0051af36 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0051af37u, 1u, 0x5eull, 0x0ull);
    {   /* 0051af37 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051af38u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051af38 RET 0x4 */
}
void fn_0051c989(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051c989u, 5u, 0xa8922cb8ull, 0x0ull);
    c->r[0] = 0xa8922cu;  /* 0051c989 MOV EAX,0xa8922c */
    s3_instruction(c, 0x0051c98eu, 5u, 0x544205e8ull, 0x0ull);
    {   /* 0051c98e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51c993u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051c993u);
    s3_instruction(c, 0x0051c993u, 1u, 0x51ull, 0x0ull);
    {   /* 0051c993 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051c994u, 1u, 0x56ull, 0x0ull);
    {   /* 0051c994 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051c995u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051c995 MOV ESI,ECX */
    s3_instruction(c, 0x0051c997u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0051c997 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0051c99au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0051c99a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051c99eu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 0051c99e LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0051c9a1u, 5u, 0xffee9939e8ull, 0x0ull);
    {   /* 0051c9a1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x51c9a6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0051c9a6u);
    s3_instruction(c, 0x0051c9a6u, 3u, 0x8768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0051c9a6 MOV ESI,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0051c9a9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0051c9a9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051c9adu, 2u, 0xf685ull, 0x0ull);
    {   /* 0051c9ad TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051c9afu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051c9bc; }  /* 0051c9af JE 0x51c9bc */
    s3_instruction(c, 0x0051c9b1u, 1u, 0x56ull, 0x0ull);
    {   /* 0051c9b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051c9b2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0051c9b2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0051c9b7u, 5u, 0xffee6831e8ull, 0x0ull);
    {   /* 0051c9b7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x51c9bcu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0051c9bcu);
L_0051c9bc: ;
    s3_instruction(c, 0x0051c9bcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0051c9bc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051c9bfu, 1u, 0x5eull, 0x0ull);
    {   /* 0051c9bf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051c9c0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051c9c0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0051c9c7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051c9c7 LEAVE */
    s3_instruction(c, 0x0051c9c8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051c9c8 RET */
}
void fn_0051f8f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051f8f1u, 5u, 0xa89320b8ull, 0x0ull);
    c->r[0] = 0xa89320u;  /* 0051f8f1 MOV EAX,0xa89320 */
    s3_instruction(c, 0x0051f8f6u, 5u, 0x54129de8ull, 0x0ull);
    {   /* 0051f8f6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51f8fbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051f8fbu);
    s3_instruction(c, 0x0051f8fbu, 1u, 0x51ull, 0x0ull);
    {   /* 0051f8fb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051f8fcu, 1u, 0x56ull, 0x0ull);
    {   /* 0051f8fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051f8fdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051f8fd MOV ESI,ECX */
    s3_instruction(c, 0x0051f8ffu, 7u, 0xaf3b58f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf3b58u));  /* 0051f8ff MOV dword ptr [ESI + -0x8],0xaf3b58 */
    s3_instruction(c, 0x0051f906u, 7u, 0xaf3b0cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf3b0cu));  /* 0051f906 MOV dword ptr [ESI + -0x4],0xaf3b0c */
    s3_instruction(c, 0x0051f90du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0051f90d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0051f910u, 6u, 0xaf3b0806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3b08u));  /* 0051f910 MOV dword ptr [ESI],0xaf3b08 */
    s3_instruction(c, 0x0051f916u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0051f916 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051f91au, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 0051f91a LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x0051f920u, 5u, 0xffee69bae8ull, 0x0ull);
    {   /* 0051f920 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x51f925u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0051f925u);
    s3_instruction(c, 0x0051f925u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0051f925 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051f929u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051f929 MOV ECX,ESI */
    s3_instruction(c, 0x0051f92bu, 5u, 0xfffce11be8ull, 0x0ull);
    {   /* 0051f92b CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x51f930u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x0051f930u);
    s3_instruction(c, 0x0051f930u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0051f930 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051f933u, 1u, 0x5eull, 0x0ull);
    {   /* 0051f933 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051f934u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051f934 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0051f93bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051f93b LEAVE */
    s3_instruction(c, 0x0051f93cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051f93c RET */
}
void fn_0051fb4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051fb4eu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0051fb4e MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0051fb52u, 10u, 0x1000000b881c7ull, 0x0ull);
    wr32((c->r[1] + 0xb8u), (uint32_t)(0x1u));  /* 0051fb52 MOV dword ptr [ECX + 0xb8],0x1 */
    s3_instruction(c, 0x0051fb5cu, 6u, 0xc08189ull, 0x0ull);
    wr32((c->r[1] + 0xc0u), (uint32_t)(c->r[0]));  /* 0051fb5c MOV dword ptr [ECX + 0xc0],EAX */
    s3_instruction(c, 0x0051fb62u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051fb62 RET 0x4 */
}
