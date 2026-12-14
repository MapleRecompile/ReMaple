#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0049c8e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049c8e7u, 5u, 0xa81730b8ull, 0x0ull);
    c->r[0] = 0xa81730u;  /* 0049c8e7 MOV EAX,0xa81730 */
    s3_instruction(c, 0x0049c8ecu, 5u, 0x5c42a7e8ull, 0x0ull);
    {   /* 0049c8ec CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c8f1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0049c8f1u);
    s3_instruction(c, 0x0049c8f1u, 3u, 0xcec83ull, 0x0ull);
    {   /* 0049c8f1 SUB ESP,0xc */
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
    s3_instruction(c, 0x0049c8f4u, 1u, 0x56ull, 0x0ull);
    {   /* 0049c8f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c8f5u, 1u, 0x57ull, 0x0ull);
    {   /* 0049c8f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c8f6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0049c8f6 MOV ESI,ECX */
    s3_instruction(c, 0x0049c8f8u, 2u, 0xff33ull, 0x0ull);
    {   /* 0049c8f8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049c8fau, 6u, 0xc0be39ull, 0x0ull);
    {   /* 0049c8fa CMP dword ptr [ESI + 0xc0],EDI */
        uint32_t ad_ = (c->r[6] + 0xc0u);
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
    s3_instruction(c, 0x0049c900u, 6u, 0x3df840full, 0x0ull);
    if (c->eflags_zf) { goto L_0049cce5; }  /* 0049c900 JE 0x49cce5 */
    s3_instruction(c, 0x0049c906u, 1u, 0x53ull, 0x0ull);
    {   /* 0049c906 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c907u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0049c907 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049c90au, 5u, 0x98b68ull, 0x0ull);
    {   /* 0049c90a PUSH 0x98b */
        uint32_t v_ = 0x98bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c90fu, 1u, 0x50ull, 0x0ull);
    {   /* 0049c90f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c910u, 5u, 0x301ef0e8ull, 0x0ull);
    {   /* 0049c910 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c915u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049c915u);
    s3_instruction(c, 0x0049c915u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049c915 MOV ECX,EAX */
    s3_instruction(c, 0x0049c917u, 5u, 0xfff69b39e8ull, 0x0ull);
    {   /* 0049c917 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c91cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049c91cu);
    s3_instruction(c, 0x0049c91cu, 3u, 0x476ffull, 0x0ull);
    {   /* 0049c91c PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c91fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049c91f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049c921u, 1u, 0x50ull, 0x0ull);
    {   /* 0049c921 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c922u, 1u, 0x57ull, 0x0ull);
    {   /* 0049c922 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c923u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049c923 MOV ECX,ESI */
    s3_instruction(c, 0x0049c925u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0049c925 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0049c928u, 5u, 0x24f9e8ull, 0x0ull);
    {   /* 0049c928 CALL 0x49ee26 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c92du);
        recomp_call(c, 0x49ee26u);
    }
    s3_verify_return(c, 0x0049c92du);
    s3_instruction(c, 0x0049c92du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049c92d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049c930u, 3u, 0xffcb83ull, 0x0ull);
    {   /* 0049c930 OR EBX,0xffffffff */
        uint32_t r_ = (c->r[3] | 0xffffffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049c933u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049c933 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049c935u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0049c935 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0049c938u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049c944; }  /* 0049c938 JE 0x49c944 */
    s3_instruction(c, 0x0049c93au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0049c93a ADD EAX,-0xc */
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
    s3_instruction(c, 0x0049c93du, 1u, 0x50ull, 0x0ull);
    {   /* 0049c93d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c93eu, 5u, 0xfff8c3d0e8ull, 0x0ull);
    {   /* 0049c93e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c943u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0049c943u);
    s3_instruction(c, 0x0049c943u, 1u, 0x59ull, 0x0ull);
    {   /* 0049c943 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0049c944: ;
    s3_instruction(c, 0x0049c944u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0049c944 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0049c947u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0049c947 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0049c94au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0049c94a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049c94du, 5u, 0x98c68ull, 0x0ull);
    {   /* 0049c94d PUSH 0x98c */
        uint32_t v_ = 0x98cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c952u, 1u, 0x50ull, 0x0ull);
    {   /* 0049c952 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c953u, 5u, 0x301eade8ull, 0x0ull);
    {   /* 0049c953 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c958u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049c958u);
    s3_instruction(c, 0x0049c958u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049c958 MOV ECX,EAX */
    s3_instruction(c, 0x0049c95au, 5u, 0xfff69af6e8ull, 0x0ull);
    {   /* 0049c95a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c95fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049c95fu);
    s3_instruction(c, 0x0049c95fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0049c95f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c962u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049c962 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049c964u, 1u, 0x50ull, 0x0ull);
    {   /* 0049c964 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c965u, 1u, 0x57ull, 0x0ull);
    {   /* 0049c965 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c966u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049c966 MOV ECX,ESI */
    s3_instruction(c, 0x0049c968u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0049c968 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0049c96fu, 5u, 0x2599e8ull, 0x0ull);
    {   /* 0049c96f CALL 0x49ef0d */
        c->r[4] -= 4; wr32(c->r[4], 0x49c974u);
        recomp_call(c, 0x49ef0du);
    }
    s3_verify_return(c, 0x0049c974u);
    s3_instruction(c, 0x0049c974u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0049c974 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049c977u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049c977 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049c979u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0049c979 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0049c97cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049c988; }  /* 0049c97c JE 0x49c988 */
    s3_instruction(c, 0x0049c97eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0049c97e ADD EAX,-0xc */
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
    s3_instruction(c, 0x0049c981u, 1u, 0x50ull, 0x0ull);
    {   /* 0049c981 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c982u, 5u, 0xfff8c38ce8ull, 0x0ull);
    {   /* 0049c982 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c987u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0049c987u);
    s3_instruction(c, 0x0049c987u, 1u, 0x59ull, 0x0ull);
    {   /* 0049c987 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0049c988: ;
    s3_instruction(c, 0x0049c988u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0049c988 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0049c98bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0049c98b MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0049c98eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0049c98e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049c991u, 5u, 0x98d68ull, 0x0ull);
    {   /* 0049c991 PUSH 0x98d */
        uint32_t v_ = 0x98du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c996u, 1u, 0x50ull, 0x0ull);
    {   /* 0049c996 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c997u, 5u, 0x301e69e8ull, 0x0ull);
    {   /* 0049c997 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c99cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049c99cu);
    s3_instruction(c, 0x0049c99cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049c99c MOV ECX,EAX */
    s3_instruction(c, 0x0049c99eu, 5u, 0xfff69ab2e8ull, 0x0ull);
    {   /* 0049c99e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c9a3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049c9a3u);
    s3_instruction(c, 0x0049c9a3u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0049c9a3 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c9a6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049c9a6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049c9a8u, 1u, 0x50ull, 0x0ull);
    {   /* 0049c9a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c9a9u, 1u, 0x57ull, 0x0ull);
    {   /* 0049c9a9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c9aau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049c9aa MOV ECX,ESI */
    s3_instruction(c, 0x0049c9acu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0049c9ac MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0049c9b3u, 5u, 0x2555e8ull, 0x0ull);
    {   /* 0049c9b3 CALL 0x49ef0d */
        c->r[4] -= 4; wr32(c->r[4], 0x49c9b8u);
        recomp_call(c, 0x49ef0du);
    }
    s3_verify_return(c, 0x0049c9b8u);
    s3_instruction(c, 0x0049c9b8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0049c9b8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049c9bbu, 2u, 0xc73bull, 0x0ull);
    {   /* 0049c9bb CMP EAX,EDI */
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
    s3_instruction(c, 0x0049c9bdu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0049c9bd MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0049c9c0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049c9cc; }  /* 0049c9c0 JE 0x49c9cc */
    s3_instruction(c, 0x0049c9c2u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0049c9c2 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0049c9c5u, 1u, 0x50ull, 0x0ull);
    {   /* 0049c9c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c9c6u, 5u, 0xfff8c348e8ull, 0x0ull);
    {   /* 0049c9c6 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c9cbu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0049c9cbu);
    s3_instruction(c, 0x0049c9cbu, 1u, 0x59ull, 0x0ull);
    {   /* 0049c9cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0049c9cc: ;
    s3_instruction(c, 0x0049c9ccu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0049c9cc LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049c9cfu, 5u, 0x98f68ull, 0x0ull);
    {   /* 0049c9cf PUSH 0x98f */
        uint32_t v_ = 0x98fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c9d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0049c9d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c9d5u, 5u, 0x301e2be8ull, 0x0ull);
    {   /* 0049c9d5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c9dau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049c9dau);
    s3_instruction(c, 0x0049c9dau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049c9da MOV ECX,EAX */
    s3_instruction(c, 0x0049c9dcu, 5u, 0xfff69a74e8ull, 0x0ull);
    {   /* 0049c9dc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c9e1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049c9e1u);
    s3_instruction(c, 0x0049c9e1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049c9e1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049c9e3u, 1u, 0x57ull, 0x0ull);
    {   /* 0049c9e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c9e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0049c9e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c9e5u, 1u, 0x57ull, 0x0ull);
    {   /* 0049c9e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049c9e6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049c9e6 MOV ECX,ESI */
    s3_instruction(c, 0x0049c9e8u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0049c9e8 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0049c9efu, 5u, 0x2432e8ull, 0x0ull);
    {   /* 0049c9ef CALL 0x49ee26 */
        c->r[4] -= 4; wr32(c->r[4], 0x49c9f4u);
        recomp_call(c, 0x49ee26u);
    }
    s3_verify_return(c, 0x0049c9f4u);
    s3_instruction(c, 0x0049c9f4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0049c9f4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049c9f7u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049c9f7 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049c9f9u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0049c9f9 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0049c9fcu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049ca08; }  /* 0049c9fc JE 0x49ca08 */
    s3_instruction(c, 0x0049c9feu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0049c9fe ADD EAX,-0xc */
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
    s3_instruction(c, 0x0049ca01u, 1u, 0x50ull, 0x0ull);
    {   /* 0049ca01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ca02u, 5u, 0xfff8c30ce8ull, 0x0ull);
    {   /* 0049ca02 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ca07u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0049ca07u);
    s3_instruction(c, 0x0049ca07u, 1u, 0x59ull, 0x0ull);
    {   /* 0049ca07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0049ca08: ;
    s3_instruction(c, 0x0049ca08u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0049ca08 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049ca0bu, 5u, 0x99068ull, 0x0ull);
    {   /* 0049ca0b PUSH 0x990 */
        uint32_t v_ = 0x990u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ca10u, 1u, 0x50ull, 0x0ull);
    {   /* 0049ca10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ca11u, 5u, 0x301defe8ull, 0x0ull);
    {   /* 0049ca11 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ca16u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049ca16u);
    s3_instruction(c, 0x0049ca16u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049ca16 MOV ECX,EAX */
    s3_instruction(c, 0x0049ca18u, 5u, 0xfff69a38e8ull, 0x0ull);
    {   /* 0049ca18 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ca1du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049ca1du);
    s3_instruction(c, 0x0049ca1du, 3u, 0x6476ffull, 0x0ull);
    {   /* 0049ca1d PUSH dword ptr [ESI + 0x64] */
        uint32_t v_ = rd32((c->r[6] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ca20u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049ca20 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049ca22u, 1u, 0x50ull, 0x0ull);
    {   /* 0049ca22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ca23u, 1u, 0x57ull, 0x0ull);
    {   /* 0049ca23 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ca24u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049ca24 MOV ECX,ESI */
    s3_instruction(c, 0x0049ca26u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0049ca26 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0049ca2du, 5u, 0x2583e8ull, 0x0ull);
    {   /* 0049ca2d CALL 0x49efb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ca32u);
        recomp_call(c, 0x49efb5u);
    }
    s3_verify_return(c, 0x0049ca32u);
    s3_instruction(c, 0x0049ca32u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0049ca32 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049ca35u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049ca35 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049ca37u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0049ca37 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0049ca3au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049ca46; }  /* 0049ca3a JE 0x49ca46 */
    s3_instruction(c, 0x0049ca3cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0049ca3c ADD EAX,-0xc */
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
    s3_instruction(c, 0x0049ca3fu, 1u, 0x50ull, 0x0ull);
    {   /* 0049ca3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ca40u, 5u, 0xfff8c2cee8ull, 0x0ull);
    {   /* 0049ca40 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ca45u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0049ca45u);
    s3_instruction(c, 0x0049ca45u, 1u, 0x59ull, 0x0ull);
    {   /* 0049ca45 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0049ca46: ;
    s3_instruction(c, 0x0049ca46u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0049ca46 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049ca49u, 5u, 0x99168ull, 0x0ull);
    {   /* 0049ca49 PUSH 0x991 */
        uint32_t v_ = 0x991u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ca4eu, 1u, 0x50ull, 0x0ull);
    {   /* 0049ca4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ca4fu, 5u, 0x301db1e8ull, 0x0ull);
    {   /* 0049ca4f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ca54u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049ca54u);
    s3_instruction(c, 0x0049ca54u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049ca54 MOV ECX,EAX */
    s3_instruction(c, 0x0049ca56u, 5u, 0xfff699fae8ull, 0x0ull);
    {   /* 0049ca56 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ca5bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049ca5bu);
    s3_instruction(c, 0x0049ca5bu, 3u, 0x6876ffull, 0x0ull);
    {   /* 0049ca5b PUSH dword ptr [ESI + 0x68] */
        uint32_t v_ = rd32((c->r[6] + 0x68u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ca5eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049ca5e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049ca60u, 1u, 0x50ull, 0x0ull);
    {   /* 0049ca60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ca61u, 1u, 0x57ull, 0x0ull);
    {   /* 0049ca61 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ca62u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049ca62 MOV ECX,ESI */
    s3_instruction(c, 0x0049ca64u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 0049ca64 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0049ca6bu, 5u, 0x2545e8ull, 0x0ull);
    {   /* 0049ca6b CALL 0x49efb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ca70u);
        recomp_call(c, 0x49efb5u);
    }
    s3_verify_return(c, 0x0049ca70u);
    s3_instruction(c, 0x0049ca70u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0049ca70 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049ca73u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049ca73 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049ca75u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0049ca75 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0049ca78u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049ca84; }  /* 0049ca78 JE 0x49ca84 */
    s3_instruction(c, 0x0049ca7au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0049ca7a ADD EAX,-0xc */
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
    s3_instruction(c, 0x0049ca7du, 1u, 0x50ull, 0x0ull);
    {   /* 0049ca7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ca7eu, 5u, 0xfff8c290e8ull, 0x0ull);
    {   /* 0049ca7e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ca83u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0049ca83u);
    s3_instruction(c, 0x0049ca83u, 1u, 0x59ull, 0x0ull);
    {   /* 0049ca83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0049ca84: ;
    s3_instruction(c, 0x0049ca84u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0049ca84 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049ca87u, 5u, 0x99268ull, 0x0ull);
    {   /* 0049ca87 PUSH 0x992 */
        uint32_t v_ = 0x992u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ca8cu, 1u, 0x50ull, 0x0ull);
    {   /* 0049ca8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ca8du, 5u, 0x301d73e8ull, 0x0ull);
    {   /* 0049ca8d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ca92u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049ca92u);
    s3_instruction(c, 0x0049ca92u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049ca92 MOV ECX,EAX */
    s3_instruction(c, 0x0049ca94u, 5u, 0xfff699bce8ull, 0x0ull);
    {   /* 0049ca94 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ca99u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049ca99u);
    s3_instruction(c, 0x0049ca99u, 3u, 0x6c76ffull, 0x0ull);
    {   /* 0049ca99 PUSH dword ptr [ESI + 0x6c] */
        uint32_t v_ = rd32((c->r[6] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ca9cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049ca9c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049ca9eu, 1u, 0x50ull, 0x0ull);
    {   /* 0049ca9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ca9fu, 1u, 0x57ull, 0x0ull);
    {   /* 0049ca9f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049caa0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049caa0 MOV ECX,ESI */
    s3_instruction(c, 0x0049caa2u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0049caa2 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0049caa9u, 5u, 0x2378e8ull, 0x0ull);
    {   /* 0049caa9 CALL 0x49ee26 */
        c->r[4] -= 4; wr32(c->r[4], 0x49caaeu);
        recomp_call(c, 0x49ee26u);
    }
    s3_verify_return(c, 0x0049caaeu);
    s3_instruction(c, 0x0049caaeu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0049caae MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049cab1u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049cab1 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049cab3u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0049cab3 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0049cab6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049cac2; }  /* 0049cab6 JE 0x49cac2 */
    s3_instruction(c, 0x0049cab8u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0049cab8 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0049cabbu, 1u, 0x50ull, 0x0ull);
    {   /* 0049cabb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cabcu, 5u, 0xfff8c252e8ull, 0x0ull);
    {   /* 0049cabc CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cac1u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0049cac1u);
    s3_instruction(c, 0x0049cac1u, 1u, 0x59ull, 0x0ull);
    {   /* 0049cac1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0049cac2: ;
    s3_instruction(c, 0x0049cac2u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0049cac2 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049cac5u, 5u, 0x99368ull, 0x0ull);
    {   /* 0049cac5 PUSH 0x993 */
        uint32_t v_ = 0x993u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cacau, 1u, 0x50ull, 0x0ull);
    {   /* 0049caca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cacbu, 5u, 0x301d35e8ull, 0x0ull);
    {   /* 0049cacb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cad0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049cad0u);
    s3_instruction(c, 0x0049cad0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049cad0 MOV ECX,EAX */
    s3_instruction(c, 0x0049cad2u, 5u, 0xfff6997ee8ull, 0x0ull);
    {   /* 0049cad2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cad7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049cad7u);
    s3_instruction(c, 0x0049cad7u, 3u, 0x7076ffull, 0x0ull);
    {   /* 0049cad7 PUSH dword ptr [ESI + 0x70] */
        uint32_t v_ = rd32((c->r[6] + 0x70u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cadau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049cada MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049cadcu, 1u, 0x50ull, 0x0ull);
    {   /* 0049cadc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049caddu, 1u, 0x57ull, 0x0ull);
    {   /* 0049cadd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cadeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049cade MOV ECX,ESI */
    s3_instruction(c, 0x0049cae0u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 0049cae0 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0049cae7u, 5u, 0x24c9e8ull, 0x0ull);
    {   /* 0049cae7 CALL 0x49efb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x49caecu);
        recomp_call(c, 0x49efb5u);
    }
    s3_verify_return(c, 0x0049caecu);
    s3_instruction(c, 0x0049caecu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0049caec MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049caefu, 2u, 0xc73bull, 0x0ull);
    {   /* 0049caef CMP EAX,EDI */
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
    s3_instruction(c, 0x0049caf1u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0049caf1 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0049caf4u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049cb00; }  /* 0049caf4 JE 0x49cb00 */
    s3_instruction(c, 0x0049caf6u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0049caf6 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0049caf9u, 1u, 0x50ull, 0x0ull);
    {   /* 0049caf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cafau, 5u, 0xfff8c214e8ull, 0x0ull);
    {   /* 0049cafa CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x49caffu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0049caffu);
    s3_instruction(c, 0x0049caffu, 1u, 0x59ull, 0x0ull);
    {   /* 0049caff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0049cb00: ;
    s3_instruction(c, 0x0049cb00u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0049cb00 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049cb03u, 5u, 0x99468ull, 0x0ull);
    {   /* 0049cb03 PUSH 0x994 */
        uint32_t v_ = 0x994u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cb08u, 1u, 0x50ull, 0x0ull);
    {   /* 0049cb08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cb09u, 5u, 0x301cf7e8ull, 0x0ull);
    {   /* 0049cb09 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cb0eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049cb0eu);
    s3_instruction(c, 0x0049cb0eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049cb0e MOV ECX,EAX */
    s3_instruction(c, 0x0049cb10u, 5u, 0xfff69940e8ull, 0x0ull);
    {   /* 0049cb10 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cb15u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049cb15u);
    s3_instruction(c, 0x0049cb15u, 3u, 0x7476ffull, 0x0ull);
    {   /* 0049cb15 PUSH dword ptr [ESI + 0x74] */
        uint32_t v_ = rd32((c->r[6] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cb18u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049cb18 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049cb1au, 1u, 0x50ull, 0x0ull);
    {   /* 0049cb1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cb1bu, 1u, 0x57ull, 0x0ull);
    {   /* 0049cb1b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cb1cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049cb1c MOV ECX,ESI */
    s3_instruction(c, 0x0049cb1eu, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 0049cb1e MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0049cb25u, 5u, 0x22fce8ull, 0x0ull);
    {   /* 0049cb25 CALL 0x49ee26 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cb2au);
        recomp_call(c, 0x49ee26u);
    }
    s3_verify_return(c, 0x0049cb2au);
    s3_instruction(c, 0x0049cb2au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0049cb2a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049cb2du, 2u, 0xc73bull, 0x0ull);
    {   /* 0049cb2d CMP EAX,EDI */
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
    s3_instruction(c, 0x0049cb2fu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0049cb2f MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0049cb32u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049cb3e; }  /* 0049cb32 JE 0x49cb3e */
    s3_instruction(c, 0x0049cb34u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0049cb34 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0049cb37u, 1u, 0x50ull, 0x0ull);
    {   /* 0049cb37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cb38u, 5u, 0xfff8c1d6e8ull, 0x0ull);
    {   /* 0049cb38 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cb3du);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0049cb3du);
    s3_instruction(c, 0x0049cb3du, 1u, 0x59ull, 0x0ull);
    {   /* 0049cb3d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0049cb3e: ;
    s3_instruction(c, 0x0049cb3eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0049cb3e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049cb41u, 5u, 0x99568ull, 0x0ull);
    {   /* 0049cb41 PUSH 0x995 */
        uint32_t v_ = 0x995u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cb46u, 1u, 0x50ull, 0x0ull);
    {   /* 0049cb46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cb47u, 5u, 0x301cb9e8ull, 0x0ull);
    {   /* 0049cb47 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cb4cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049cb4cu);
    s3_instruction(c, 0x0049cb4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049cb4c MOV ECX,EAX */
    s3_instruction(c, 0x0049cb4eu, 5u, 0xfff69902e8ull, 0x0ull);
    {   /* 0049cb4e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cb53u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049cb53u);
    s3_instruction(c, 0x0049cb53u, 3u, 0x7876ffull, 0x0ull);
    {   /* 0049cb53 PUSH dword ptr [ESI + 0x78] */
        uint32_t v_ = rd32((c->r[6] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cb56u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049cb56 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049cb58u, 1u, 0x50ull, 0x0ull);
    {   /* 0049cb58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cb59u, 1u, 0x57ull, 0x0ull);
    {   /* 0049cb59 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cb5au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049cb5a MOV ECX,ESI */
    s3_instruction(c, 0x0049cb5cu, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 0049cb5c MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0049cb63u, 5u, 0x244de8ull, 0x0ull);
    {   /* 0049cb63 CALL 0x49efb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cb68u);
        recomp_call(c, 0x49efb5u);
    }
    s3_verify_return(c, 0x0049cb68u);
    s3_instruction(c, 0x0049cb68u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0049cb68 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049cb6bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0049cb6b CMP EAX,EDI */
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
    s3_instruction(c, 0x0049cb6du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0049cb6d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0049cb70u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049cb7c; }  /* 0049cb70 JE 0x49cb7c */
    s3_instruction(c, 0x0049cb72u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0049cb72 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0049cb75u, 1u, 0x50ull, 0x0ull);
    {   /* 0049cb75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cb76u, 5u, 0xfff8c198e8ull, 0x0ull);
    {   /* 0049cb76 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cb7bu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0049cb7bu);
    s3_instruction(c, 0x0049cb7bu, 1u, 0x59ull, 0x0ull);
    {   /* 0049cb7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0049cb7c: ;
    s3_instruction(c, 0x0049cb7cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0049cb7c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049cb7fu, 5u, 0x99668ull, 0x0ull);
    {   /* 0049cb7f PUSH 0x996 */
        uint32_t v_ = 0x996u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cb84u, 1u, 0x50ull, 0x0ull);
    {   /* 0049cb84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cb85u, 5u, 0x301c7be8ull, 0x0ull);
    {   /* 0049cb85 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cb8au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049cb8au);
    s3_instruction(c, 0x0049cb8au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049cb8a MOV ECX,EAX */
    s3_instruction(c, 0x0049cb8cu, 5u, 0xfff698c4e8ull, 0x0ull);
    {   /* 0049cb8c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cb91u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049cb91u);
    s3_instruction(c, 0x0049cb91u, 3u, 0x7c76ffull, 0x0ull);
    {   /* 0049cb91 PUSH dword ptr [ESI + 0x7c] */
        uint32_t v_ = rd32((c->r[6] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cb94u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049cb94 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049cb96u, 1u, 0x50ull, 0x0ull);
    {   /* 0049cb96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cb97u, 1u, 0x57ull, 0x0ull);
    {   /* 0049cb97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cb98u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049cb98 MOV ECX,ESI */
    s3_instruction(c, 0x0049cb9au, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 0049cb9a MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0049cba1u, 5u, 0x240fe8ull, 0x0ull);
    {   /* 0049cba1 CALL 0x49efb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cba6u);
        recomp_call(c, 0x49efb5u);
    }
    s3_verify_return(c, 0x0049cba6u);
    s3_instruction(c, 0x0049cba6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0049cba6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049cba9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0049cba9 CMP EAX,EDI */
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
    s3_instruction(c, 0x0049cbabu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0049cbab MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0049cbaeu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049cbba; }  /* 0049cbae JE 0x49cbba */
    s3_instruction(c, 0x0049cbb0u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0049cbb0 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0049cbb3u, 1u, 0x50ull, 0x0ull);
    {   /* 0049cbb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cbb4u, 5u, 0xfff8c15ae8ull, 0x0ull);
    {   /* 0049cbb4 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cbb9u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0049cbb9u);
    s3_instruction(c, 0x0049cbb9u, 1u, 0x59ull, 0x0ull);
    {   /* 0049cbb9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0049cbba: ;
    s3_instruction(c, 0x0049cbbau, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0049cbba LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049cbbdu, 5u, 0xb6268ull, 0x0ull);
    {   /* 0049cbbd PUSH 0xb62 */
        uint32_t v_ = 0xb62u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cbc2u, 1u, 0x50ull, 0x0ull);
    {   /* 0049cbc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cbc3u, 5u, 0x301c3de8ull, 0x0ull);
    {   /* 0049cbc3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cbc8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049cbc8u);
    s3_instruction(c, 0x0049cbc8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049cbc8 MOV ECX,EAX */
    s3_instruction(c, 0x0049cbcau, 5u, 0xfff69886e8ull, 0x0ull);
    {   /* 0049cbca CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cbcfu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049cbcfu);
    s3_instruction(c, 0x0049cbcfu, 6u, 0x80b6ffull, 0x0ull);
    {   /* 0049cbcf PUSH dword ptr [ESI + 0x80] */
        uint32_t v_ = rd32((c->r[6] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cbd5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049cbd5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049cbd7u, 1u, 0x50ull, 0x0ull);
    {   /* 0049cbd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cbd8u, 1u, 0x57ull, 0x0ull);
    {   /* 0049cbd8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cbd9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049cbd9 MOV ECX,ESI */
    s3_instruction(c, 0x0049cbdbu, 7u, 0xbfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xbu));  /* 0049cbdb MOV dword ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0049cbe2u, 5u, 0x23cee8ull, 0x0ull);
    {   /* 0049cbe2 CALL 0x49efb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cbe7u);
        recomp_call(c, 0x49efb5u);
    }
    s3_verify_return(c, 0x0049cbe7u);
    s3_instruction(c, 0x0049cbe7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0049cbe7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049cbeau, 2u, 0xc73bull, 0x0ull);
    {   /* 0049cbea CMP EAX,EDI */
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
    s3_instruction(c, 0x0049cbecu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0049cbec MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0049cbefu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049cbfb; }  /* 0049cbef JE 0x49cbfb */
    s3_instruction(c, 0x0049cbf1u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0049cbf1 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0049cbf4u, 1u, 0x50ull, 0x0ull);
    {   /* 0049cbf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cbf5u, 5u, 0xfff8c119e8ull, 0x0ull);
    {   /* 0049cbf5 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cbfau);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0049cbfau);
    s3_instruction(c, 0x0049cbfau, 1u, 0x59ull, 0x0ull);
    {   /* 0049cbfa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0049cbfb: ;
    s3_instruction(c, 0x0049cbfbu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0049cbfb LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049cbfeu, 5u, 0xb6368ull, 0x0ull);
    {   /* 0049cbfe PUSH 0xb63 */
        uint32_t v_ = 0xb63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cc03u, 1u, 0x50ull, 0x0ull);
    {   /* 0049cc03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cc04u, 5u, 0x301bfce8ull, 0x0ull);
    {   /* 0049cc04 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cc09u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049cc09u);
    s3_instruction(c, 0x0049cc09u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049cc09 MOV ECX,EAX */
    s3_instruction(c, 0x0049cc0bu, 5u, 0xfff69845e8ull, 0x0ull);
    {   /* 0049cc0b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cc10u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049cc10u);
    s3_instruction(c, 0x0049cc10u, 6u, 0x84b6ffull, 0x0ull);
    {   /* 0049cc10 PUSH dword ptr [ESI + 0x84] */
        uint32_t v_ = rd32((c->r[6] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cc16u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049cc16 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049cc18u, 1u, 0x50ull, 0x0ull);
    {   /* 0049cc18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cc19u, 1u, 0x57ull, 0x0ull);
    {   /* 0049cc19 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cc1au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049cc1a MOV ECX,ESI */
    s3_instruction(c, 0x0049cc1cu, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 0049cc1c MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0049cc23u, 5u, 0x238de8ull, 0x0ull);
    {   /* 0049cc23 CALL 0x49efb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cc28u);
        recomp_call(c, 0x49efb5u);
    }
    s3_verify_return(c, 0x0049cc28u);
    s3_instruction(c, 0x0049cc28u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0049cc28 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049cc2bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0049cc2b CMP EAX,EDI */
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
    s3_instruction(c, 0x0049cc2du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0049cc2d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0049cc30u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049cc3c; }  /* 0049cc30 JE 0x49cc3c */
    s3_instruction(c, 0x0049cc32u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0049cc32 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0049cc35u, 1u, 0x50ull, 0x0ull);
    {   /* 0049cc35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cc36u, 5u, 0xfff8c0d8e8ull, 0x0ull);
    {   /* 0049cc36 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cc3bu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x0049cc3bu);
    s3_instruction(c, 0x0049cc3bu, 1u, 0x59ull, 0x0ull);
    {   /* 0049cc3b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0049cc3c: ;
    s3_instruction(c, 0x0049cc3cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0049cc3c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049cc3fu, 5u, 0xaf568ull, 0x0ull);
    {   /* 0049cc3f PUSH 0xaf5 */
        uint32_t v_ = 0xaf5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cc44u, 1u, 0x50ull, 0x0ull);
    {   /* 0049cc44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cc45u, 5u, 0x301bbbe8ull, 0x0ull);
    {   /* 0049cc45 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cc4au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049cc4au);
    s3_instruction(c, 0x0049cc4au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049cc4a MOV ECX,EAX */
    s3_instruction(c, 0x0049cc4cu, 5u, 0xfff69804e8ull, 0x0ull);
    {   /* 0049cc4c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cc51u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049cc51u);
    s3_instruction(c, 0x0049cc51u, 6u, 0x88b6ffull, 0x0ull);
    {   /* 0049cc51 PUSH dword ptr [ESI + 0x88] */
        uint32_t v_ = rd32((c->r[6] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cc57u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049cc57 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049cc59u, 1u, 0x50ull, 0x0ull);
    {   /* 0049cc59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cc5au, 1u, 0x57ull, 0x0ull);
    {   /* 0049cc5a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cc5bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049cc5b MOV ECX,ESI */
    s3_instruction(c, 0x0049cc5du, 7u, 0xdfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xdu));  /* 0049cc5d MOV dword ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0049cc64u, 5u, 0x21bde8ull, 0x0ull);
    {   /* 0049cc64 CALL 0x49ee26 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cc69u);
        recomp_call(c, 0x49ee26u);
    }
    s3_verify_return(c, 0x0049cc69u);
    s3_instruction(c, 0x0049cc69u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0049cc69 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049cc6cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0049cc6c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0049cc6fu, 5u, 0xfff6966be8ull, 0x0ull);
    {   /* 0049cc6f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x49cc74u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0049cc74u);
    s3_instruction(c, 0x0049cc74u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0049cc74 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049cc77u, 5u, 0x99768ull, 0x0ull);
    {   /* 0049cc77 PUSH 0x997 */
        uint32_t v_ = 0x997u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cc7cu, 1u, 0x50ull, 0x0ull);
    {   /* 0049cc7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cc7du, 5u, 0x301b83e8ull, 0x0ull);
    {   /* 0049cc7d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cc82u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049cc82u);
    s3_instruction(c, 0x0049cc82u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049cc82 MOV ECX,EAX */
    s3_instruction(c, 0x0049cc84u, 5u, 0xfff697cce8ull, 0x0ull);
    {   /* 0049cc84 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cc89u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049cc89u);
    s3_instruction(c, 0x0049cc89u, 6u, 0x8cb6ffull, 0x0ull);
    {   /* 0049cc89 PUSH dword ptr [ESI + 0x8c] */
        uint32_t v_ = rd32((c->r[6] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cc8fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049cc8f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049cc91u, 1u, 0x50ull, 0x0ull);
    {   /* 0049cc91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cc92u, 1u, 0x57ull, 0x0ull);
    {   /* 0049cc92 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cc93u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049cc93 MOV ECX,ESI */
    s3_instruction(c, 0x0049cc95u, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 0049cc95 MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0049cc9cu, 5u, 0x2314e8ull, 0x0ull);
    {   /* 0049cc9c CALL 0x49efb5 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cca1u);
        recomp_call(c, 0x49efb5u);
    }
    s3_verify_return(c, 0x0049cca1u);
    s3_instruction(c, 0x0049cca1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0049cca1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049cca4u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0049cca4 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0049cca7u, 5u, 0xfff69633e8ull, 0x0ull);
    {   /* 0049cca7 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x49ccacu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0049ccacu);
    s3_instruction(c, 0x0049ccacu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0049ccac LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0049ccafu, 5u, 0x99868ull, 0x0ull);
    {   /* 0049ccaf PUSH 0x998 */
        uint32_t v_ = 0x998u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ccb4u, 1u, 0x50ull, 0x0ull);
    {   /* 0049ccb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ccb5u, 5u, 0x301b4be8ull, 0x0ull);
    {   /* 0049ccb5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ccbau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049ccbau);
    s3_instruction(c, 0x0049ccbau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049ccba MOV ECX,EAX */
    s3_instruction(c, 0x0049ccbcu, 5u, 0xfff69794e8ull, 0x0ull);
    {   /* 0049ccbc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ccc1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049ccc1u);
    s3_instruction(c, 0x0049ccc1u, 6u, 0x90b6ffull, 0x0ull);
    {   /* 0049ccc1 PUSH dword ptr [ESI + 0x90] */
        uint32_t v_ = rd32((c->r[6] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049ccc7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049ccc7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049ccc9u, 1u, 0x50ull, 0x0ull);
    {   /* 0049ccc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cccau, 1u, 0x57ull, 0x0ull);
    {   /* 0049ccca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cccbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0049cccb MOV ECX,ESI */
    s3_instruction(c, 0x0049cccdu, 7u, 0xffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfu));  /* 0049cccd MOV dword ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0049ccd4u, 5u, 0x214de8ull, 0x0ull);
    {   /* 0049ccd4 CALL 0x49ee26 */
        c->r[4] -= 4; wr32(c->r[4], 0x49ccd9u);
        recomp_call(c, 0x49ee26u);
    }
    s3_verify_return(c, 0x0049ccd9u);
    s3_instruction(c, 0x0049ccd9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0049ccd9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0049ccdcu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0049ccdc MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0049ccdfu, 5u, 0xfff695fbe8ull, 0x0ull);
    {   /* 0049ccdf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x49cce4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0049cce4u);
    s3_instruction(c, 0x0049cce4u, 1u, 0x5bull, 0x0ull);
    {   /* 0049cce4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0049cce5: ;
    s3_instruction(c, 0x0049cce5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0049cce5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0049cce8u, 1u, 0x5full, 0x0ull);
    {   /* 0049cce8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0049cce9u, 1u, 0x5eull, 0x0ull);
    {   /* 0049cce9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0049cceau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0049ccea MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0049ccf1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0049ccf1 LEAVE */
    s3_instruction(c, 0x0049ccf2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0049ccf2 RET */
}
void fn_0049cf38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049cf38u, 5u, 0xa817b0b8ull, 0x0ull);
    c->r[0] = 0xa817b0u;  /* 0049cf38 MOV EAX,0xa817b0 */
    s3_instruction(c, 0x0049cf3du, 5u, 0x5c3c56e8ull, 0x0ull);
    {   /* 0049cf3d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cf42u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0049cf42u);
    s3_instruction(c, 0x0049cf42u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 0049cf42 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x0049cf45u, 1u, 0x53ull, 0x0ull);
    {   /* 0049cf45 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cf46u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0049cf46 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049cf48u, 6u, 0xc09939ull, 0x0ull);
    {   /* 0049cf48 CMP dword ptr [ECX + 0xc0],EBX */
        uint32_t ad_ = (c->r[1] + 0xc0u);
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
    s3_instruction(c, 0x0049cf4eu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 0049cf4e MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x0049cf51u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049cf5a; }  /* 0049cf51 JNE 0x49cf5a */
    s3_instruction(c, 0x0049cf53u, 2u, 0xc033ull, 0x0ull);
    {   /* 0049cf53 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049cf55u, 5u, 0xf1e9ull, 0x0ull);
    goto L_0049d04b;  /* 0049cf55 JMP 0x49d04b */
L_0049cf5a: ;
    s3_instruction(c, 0x0049cf5au, 6u, 0xc4818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xc4u));  /* 0049cf5a MOV EAX,dword ptr [ECX + 0xc4] */
    s3_instruction(c, 0x0049cf60u, 2u, 0xc33bull, 0x0ull);
    {   /* 0049cf60 CMP EAX,EBX */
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
    s3_instruction(c, 0x0049cf62u, 1u, 0x56ull, 0x0ull);
    {   /* 0049cf62 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cf63u, 6u, 0xc4b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xc4u);  /* 0049cf63 LEA ESI,dword ptr [ECX + 0xc4] */
    s3_instruction(c, 0x0049cf69u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049cf74; }  /* 0049cf69 JE 0x49cf74 */
    s3_instruction(c, 0x0049cf6bu, 1u, 0x50ull, 0x0ull);
    {   /* 0049cf6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cf6cu, 6u, 0xbf05b415ffull, 0x0ull);
    {   /* 0049cf6c CALL dword ptr [0xbf05b4] */
        uint32_t t_ = rd32(0xbf05b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x49cf72u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049cf72u);
    s3_instruction(c, 0x0049cf72u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 0049cf72 MOV dword ptr [ESI],EBX */
L_0049cf74: ;
    s3_instruction(c, 0x0049cf74u, 1u, 0x57ull, 0x0ull);
    {   /* 0049cf74 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cf75u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0049cf75 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0049cf78u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0049cf78 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0049cf7bu, 5u, 0x9f368ull, 0x0ull);
    {   /* 0049cf7b PUSH 0x9f3 */
        uint32_t v_ = 0x9f3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cf80u, 1u, 0x50ull, 0x0ull);
    {   /* 0049cf80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cf81u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0049cf81 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0049cf84u, 5u, 0x30187ce8ull, 0x0ull);
    {   /* 0049cf84 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cf89u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049cf89u);
    s3_instruction(c, 0x0049cf89u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049cf89 MOV ECX,EAX */
    s3_instruction(c, 0x0049cf8bu, 5u, 0xfff694c5e8ull, 0x0ull);
    {   /* 0049cf8b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cf90u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049cf90u);
    s3_instruction(c, 0x0049cf90u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0049cf90 MOV EDI,EAX */
    s3_instruction(c, 0x0049cf92u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0049cf92 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0049cf95u, 5u, 0x99d68ull, 0x0ull);
    {   /* 0049cf95 PUSH 0x99d */
        uint32_t v_ = 0x99du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cf9au, 1u, 0x50ull, 0x0ull);
    {   /* 0049cf9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cf9bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0049cf9b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0049cf9fu, 5u, 0x301861e8ull, 0x0ull);
    {   /* 0049cf9f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cfa4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0049cfa4u);
    s3_instruction(c, 0x0049cfa4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0049cfa4 MOV ECX,EAX */
    s3_instruction(c, 0x0049cfa6u, 5u, 0xfff694aae8ull, 0x0ull);
    {   /* 0049cfa6 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x49cfabu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0049cfabu);
    s3_instruction(c, 0x0049cfabu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0049cfab PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cfaeu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0049cfae MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0049cfb0u, 2u, 0x37ffull, 0x0ull);
    {   /* 0049cfb0 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cfb2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0049cfb2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0049cfb6u, 1u, 0x50ull, 0x0ull);
    {   /* 0049cfb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cfb7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0049cfb7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049cfbau, 1u, 0x50ull, 0x0ull);
    {   /* 0049cfba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cfbbu, 5u, 0xfffa8b8be8ull, 0x0ull);
    {   /* 0049cfbb CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x49cfc0u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0049cfc0u);
    s3_instruction(c, 0x0049cfc0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 0049cfc0 ADD ESP,0x10 */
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
    s3_instruction(c, 0x0049cfc3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0049cfc3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0049cfc6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0049cfc6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0049cfcau, 5u, 0xfff69310e8ull, 0x0ull);
    {   /* 0049cfca CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x49cfcfu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0049cfcfu);
    s3_instruction(c, 0x0049cfcfu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0049cfcf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0049cfd2u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0049cfd2 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0049cfd5u, 5u, 0xfff69305e8ull, 0x0ull);
    {   /* 0049cfd5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x49cfdau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0049cfdau);
    s3_instruction(c, 0x0049cfdau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0049cfda LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0049cfddu, 1u, 0x50ull, 0x0ull);
    {   /* 0049cfdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cfdeu, 1u, 0x56ull, 0x0ull);
    {   /* 0049cfde PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cfdfu, 1u, 0x53ull, 0x0ull);
    {   /* 0049cfdf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cfe0u, 2u, 0xf6aull, 0x0ull);
    {   /* 0049cfe0 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cfe2u, 1u, 0x53ull, 0x0ull);
    {   /* 0049cfe2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cfe3u, 1u, 0x53ull, 0x0ull);
    {   /* 0049cfe3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cfe4u, 1u, 0x53ull, 0x0ull);
    {   /* 0049cfe4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cfe5u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0049cfe5 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cfe8u, 5u, 0x8000000268ull, 0x0ull);
    {   /* 0049cfe8 PUSH 0x80000002 */
        uint32_t v_ = 0x80000002u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049cfedu, 6u, 0xbf05b015ffull, 0x0ull);
    {   /* 0049cfed CALL dword ptr [0xbf05b0] */
        uint32_t t_ = rd32(0xbf05b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x49cff3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0049cff3u);
    s3_instruction(c, 0x0049cff3u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0049cff3 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0049cff5u, 1u, 0x5full, 0x0ull);
    {   /* 0049cff5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0049cff6u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0049cffc; }  /* 0049cff6 JNE 0x49cffc */
    s3_instruction(c, 0x0049cff8u, 2u, 0xf633ull, 0x0ull);
    {   /* 0049cff8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049cffau, 2u, 0x40ebull, 0x0ull);
    goto L_0049d03c;  /* 0049cffa JMP 0x49d03c */
L_0049cffc: ;
    s3_instruction(c, 0x0049cffcu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0049cffc MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0049cfffu, 3u, 0x875ffull, 0x0ull);
    {   /* 0049cfff PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049d002u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0049d002 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049d005u, 5u, 0xaf244468ull, 0x0ull);
    {   /* 0049d005 PUSH 0xaf2444 */
        uint32_t v_ = 0xaf2444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049d00au, 1u, 0x50ull, 0x0ull);
    {   /* 0049d00a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049d00bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0049d00b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0049d00fu, 5u, 0xfffa8b37e8ull, 0x0ull);
    {   /* 0049d00f CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x49d014u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x0049d014u);
    s3_instruction(c, 0x0049d014u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 0049d014 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0049d017u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0049d017 ADD ESP,0xc */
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
    s3_instruction(c, 0x0049d01au, 5u, 0x7fffffff68ull, 0x0ull);
    {   /* 0049d01a PUSH 0x7fffffff */
        uint32_t v_ = 0x7fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049d01fu, 5u, 0x8000000068ull, 0x0ull);
    {   /* 0049d01f PUSH 0x80000000 */
        uint32_t v_ = 0x80000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049d024u, 1u, 0x53ull, 0x0ull);
    {   /* 0049d024 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049d025u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0049d025 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049d028u, 2u, 0x16aull, 0x0ull);
    {   /* 0049d028 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049d02au, 5u, 0x1f36e8ull, 0x0ull);
    {   /* 0049d02a CALL 0x49ef65 */
        c->r[4] -= 4; wr32(c->r[4], 0x49d02fu);
        recomp_call(c, 0x49ef65u);
    }
    s3_verify_return(c, 0x0049d02fu);
    s3_instruction(c, 0x0049d02fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0049d02f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0049d032u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0049d032 MOV ESI,EAX */
    s3_instruction(c, 0x0049d034u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0049d034 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0049d037u, 5u, 0xfff692a3e8ull, 0x0ull);
    {   /* 0049d037 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x49d03cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0049d03cu);
L_0049d03c: ;
    s3_instruction(c, 0x0049d03cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0049d03c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049d040u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0049d040 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0049d043u, 5u, 0xfff69297e8ull, 0x0ull);
    {   /* 0049d043 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x49d048u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0049d048u);
    s3_instruction(c, 0x0049d048u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0049d048 MOV EAX,ESI */
    s3_instruction(c, 0x0049d04au, 1u, 0x5eull, 0x0ull);
    {   /* 0049d04a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_0049d04b: ;
    s3_instruction(c, 0x0049d04bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0049d04b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0049d04eu, 1u, 0x5bull, 0x0ull);
    {   /* 0049d04e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0049d04fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0049d04f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0049d056u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0049d056 LEAVE */
    s3_instruction(c, 0x0049d057u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0049d057 RET 0x8 */
}
