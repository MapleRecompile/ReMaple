#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007e47ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e47efu, 5u, 0xabc8c0b8ull, 0x0ull);
    c->r[0] = 0xabc8c0u;  /* 007e47ef MOV EAX,0xabc8c0 */
    s3_instruction(c, 0x007e47f4u, 5u, 0x27c39fe8ull, 0x0ull);
    {   /* 007e47f4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e47f9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e47f9u);
    s3_instruction(c, 0x007e47f9u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 007e47f9 SUB ESP,0x1c */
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
    s3_instruction(c, 0x007e47fcu, 4u, 0x1087d83ull, 0x0ull);
    {   /* 007e47fc CMP dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007e4800u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4800 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4801u, 1u, 0x56ull, 0x0ull);
    {   /* 007e4801 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4802u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e4802 MOV ESI,ECX */
    s3_instruction(c, 0x007e4804u, 1u, 0x57ull, 0x0ull);
    {   /* 007e4804 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4805u, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 007e4805 MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x007e4808u, 6u, 0x4a7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007e4cb5; }  /* 007e4808 JNE 0x7e4cb5 */
    s3_instruction(c, 0x007e480eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007e480e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4810u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007e4810 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x007e4813u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007e4813 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007e4816u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 007e4816 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x007e4819u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 007e4819 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x007e481cu, 6u, 0xc08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc0u));  /* 007e481c MOV ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x007e4822u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007e4822 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007e4825u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4825 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4826u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007e4826 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007e482au, 5u, 0xffc8cb24e8ull, 0x0ull);
    {   /* 007e482a CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e482fu);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007e482fu);
    s3_instruction(c, 0x007e482fu, 1u, 0x50ull, 0x0ull);
    {   /* 007e482f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4830u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007e4830 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e4833u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007e4833 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007e4837u, 5u, 0xffc3398de8ull, 0x0ull);
    {   /* 007e4837 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e483cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e483cu);
    s3_instruction(c, 0x007e483cu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007e483c MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007e483fu, 2u, 0xc33bull, 0x0ull);
    {   /* 007e483f CMP EAX,EBX */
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
    s3_instruction(c, 0x007e4841u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007e4841 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007e4845u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4851; }  /* 007e4845 JE 0x7e4851 */
    s3_instruction(c, 0x007e4847u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007e4847 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007e484au, 1u, 0x50ull, 0x0ull);
    {   /* 007e484a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e484bu, 5u, 0xffc444c3e8ull, 0x0ull);
    {   /* 007e484b CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4850u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007e4850u);
    s3_instruction(c, 0x007e4850u, 1u, 0x59ull, 0x0ull);
    {   /* 007e4850 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007e4851: ;
    s3_instruction(c, 0x007e4851u, 6u, 0xc88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc8u));  /* 007e4851 MOV ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x007e4857u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007e4857 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007e485au, 1u, 0x50ull, 0x0ull);
    {   /* 007e485a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e485bu, 5u, 0xffc8caf3e8ull, 0x0ull);
    {   /* 007e485b CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4860u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007e4860u);
    s3_instruction(c, 0x007e4860u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4860 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4861u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007e4861 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007e4864u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007e4864 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007e4868u, 5u, 0xffc3395ce8ull, 0x0ull);
    {   /* 007e4868 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e486du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e486du);
    s3_instruction(c, 0x007e486du, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007e486d MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007e4870u, 2u, 0xc33bull, 0x0ull);
    {   /* 007e4870 CMP EAX,EBX */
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
    s3_instruction(c, 0x007e4872u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007e4872 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007e4876u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4882; }  /* 007e4876 JE 0x7e4882 */
    s3_instruction(c, 0x007e4878u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007e4878 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007e487bu, 1u, 0x50ull, 0x0ull);
    {   /* 007e487b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e487cu, 5u, 0xffc44492e8ull, 0x0ull);
    {   /* 007e487c CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4881u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007e4881u);
    s3_instruction(c, 0x007e4881u, 1u, 0x59ull, 0x0ull);
    {   /* 007e4881 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007e4882: ;
    s3_instruction(c, 0x007e4882u, 6u, 0xd08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xd0u));  /* 007e4882 MOV ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x007e4888u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007e4888 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007e488bu, 1u, 0x50ull, 0x0ull);
    {   /* 007e488b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e488cu, 5u, 0xffc8cac2e8ull, 0x0ull);
    {   /* 007e488c CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4891u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007e4891u);
    s3_instruction(c, 0x007e4891u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4891 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4892u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007e4892 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e4895u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007e4895 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007e4899u, 5u, 0xffc3392be8ull, 0x0ull);
    {   /* 007e4899 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e489eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e489eu);
    s3_instruction(c, 0x007e489eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007e489e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007e48a1u, 2u, 0xc33bull, 0x0ull);
    {   /* 007e48a1 CMP EAX,EBX */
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
    s3_instruction(c, 0x007e48a3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007e48a3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007e48a7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e48b3; }  /* 007e48a7 JE 0x7e48b3 */
    s3_instruction(c, 0x007e48a9u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007e48a9 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007e48acu, 1u, 0x50ull, 0x0ull);
    {   /* 007e48ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e48adu, 5u, 0xffc44461e8ull, 0x0ull);
    {   /* 007e48ad CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e48b2u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007e48b2u);
    s3_instruction(c, 0x007e48b2u, 1u, 0x59ull, 0x0ull);
    {   /* 007e48b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007e48b3: ;
    s3_instruction(c, 0x007e48b3u, 1u, 0x53ull, 0x0ull);
    {   /* 007e48b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e48b4u, 1u, 0x53ull, 0x0ull);
    {   /* 007e48b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e48b5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007e48b5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007e48b8u, 5u, 0xffc8fb57e8ull, 0x0ull);
    {   /* 007e48b8 CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e48bdu);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x007e48bdu);
    s3_instruction(c, 0x007e48bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e48bd MOV ECX,EAX */
    s3_instruction(c, 0x007e48bfu, 5u, 0xffc8fc05e8ull, 0x0ull);
    {   /* 007e48bf CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e48c4u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x007e48c4u);
    s3_instruction(c, 0x007e48c4u, 1u, 0x53ull, 0x0ull);
    {   /* 007e48c4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e48c5u, 1u, 0x53ull, 0x0ull);
    {   /* 007e48c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e48c6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007e48c6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e48c9u, 5u, 0xffc8fb46e8ull, 0x0ull);
    {   /* 007e48c9 CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e48ceu);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x007e48ceu);
    s3_instruction(c, 0x007e48ceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e48ce MOV ECX,EAX */
    s3_instruction(c, 0x007e48d0u, 5u, 0xffc8fbf4e8ull, 0x0ull);
    {   /* 007e48d0 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e48d5u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x007e48d5u);
    s3_instruction(c, 0x007e48d5u, 6u, 0xd88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd8u);  /* 007e48d5 LEA ECX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x007e48dbu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 007e48db MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x007e48deu, 5u, 0xffc8fe69e8ull, 0x0ull);
    {   /* 007e48de CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x7e48e3u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x007e48e3u);
L_007e48e3: ;
    s3_instruction(c, 0x007e48e3u, 5u, 0xaf32f0b8ull, 0x0ull);
    c->r[0] = 0xaf32f0u;  /* 007e48e3 MOV EAX,0xaf32f0 */
    s3_instruction(c, 0x007e48e8u, 1u, 0x50ull, 0x0ull);
    {   /* 007e48e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e48e9u, 1u, 0x50ull, 0x0ull);
    {   /* 007e48e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e48eau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007e48ea LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e48edu, 5u, 0xffc8fb22e8ull, 0x0ull);
    {   /* 007e48ed CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e48f2u);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x007e48f2u);
    s3_instruction(c, 0x007e48f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e48f2 MOV ECX,EAX */
    s3_instruction(c, 0x007e48f4u, 5u, 0xffc8fbd0e8ull, 0x0ull);
    {   /* 007e48f4 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e48f9u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x007e48f9u);
    s3_instruction(c, 0x007e48f9u, 1u, 0x53ull, 0x0ull);
    {   /* 007e48f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e48fau, 1u, 0x53ull, 0x0ull);
    {   /* 007e48fa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e48fbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007e48fb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e48feu, 5u, 0xffc8fb11e8ull, 0x0ull);
    {   /* 007e48fe CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4903u);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x007e4903u);
    s3_instruction(c, 0x007e4903u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e4903 MOV ECX,EAX */
    s3_instruction(c, 0x007e4905u, 5u, 0xffc8fbbfe8ull, 0x0ull);
    {   /* 007e4905 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e490au);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x007e490au);
    s3_instruction(c, 0x007e490au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007e490a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e490du, 2u, 0xc33bull, 0x0ull);
    {   /* 007e490d CMP EAX,EBX */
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
    s3_instruction(c, 0x007e490fu, 6u, 0x130840full, 0x0ull);
    if (c->eflags_zf) { goto L_007e4a45; }  /* 007e490f JE 0x7e4a45 */
    s3_instruction(c, 0x007e4915u, 2u, 0x1838ull, 0x0ull);
    {   /* 007e4915 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x007e4917u, 6u, 0x128840full, 0x0ull);
    if (c->eflags_zf) { goto L_007e4a45; }  /* 007e4917 JE 0x7e4a45 */
    s3_instruction(c, 0x007e491du, 2u, 0x3b6aull, 0x0ull);
    {   /* 007e491d PUSH 0x3b */
        uint32_t v_ = 0x3bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e491fu, 1u, 0x50ull, 0x0ull);
    {   /* 007e491f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4920u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007e4920 MOV ESI,EAX */
    s3_instruction(c, 0x007e4922u, 5u, 0x27df19e8ull, 0x0ull);
    {   /* 007e4922 CALL 0xa62840 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4927u);
        recomp_call(c, 0xa62840u);
    }
    s3_verify_return(c, 0x007e4927u);
    s3_instruction(c, 0x007e4927u, 2u, 0xc33bull, 0x0ull);
    {   /* 007e4927 CMP EAX,EBX */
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
    s3_instruction(c, 0x007e4929u, 1u, 0x59ull, 0x0ull);
    {   /* 007e4929 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e492au, 1u, 0x59ull, 0x0ull);
    {   /* 007e492a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e492bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4933; }  /* 007e492b JE 0x7e4933 */
    s3_instruction(c, 0x007e492du, 2u, 0xc62bull, 0x0ull);
    {   /* 007e492d SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x007e492fu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007e492f MOV EDI,EAX */
    s3_instruction(c, 0x007e4931u, 2u, 0x3ebull, 0x0ull);
    goto L_007e4936;  /* 007e4931 JMP 0x7e4936 */
L_007e4933: ;
    s3_instruction(c, 0x007e4933u, 3u, 0xffcf83ull, 0x0ull);
    {   /* 007e4933 OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007e4936: ;
    s3_instruction(c, 0x007e4936u, 3u, 0xffff83ull, 0x0ull);
    {   /* 007e4936 CMP EDI,-0x1 */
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
    s3_instruction(c, 0x007e4939u, 6u, 0x15c840full, 0x0ull);
    if (c->eflags_zf) { goto L_007e4a9b; }  /* 007e4939 JE 0x7e4a9b */
    s3_instruction(c, 0x007e493fu, 1u, 0x57ull, 0x0ull);
    {   /* 007e493f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4940u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007e4940 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007e4943u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4943 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4944u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007e4944 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e4947u, 5u, 0xffc8ee53e8ull, 0x0ull);
    {   /* 007e4947 CALL 0x47379f */
        c->r[4] -= 4; wr32(c->r[4], 0x7e494cu);
        recomp_call(c, 0x47379fu);
    }
    s3_verify_return(c, 0x007e494cu);
    s3_instruction(c, 0x007e494cu, 3u, 0xe4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 007e494c MOV EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007e494fu, 2u, 0xd33bull, 0x0ull);
    {   /* 007e494f CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4951u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007e4951 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007e4955u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e495c; }  /* 007e4955 JE 0x7e495c */
    s3_instruction(c, 0x007e4957u, 3u, 0xfc428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0xfffffffcu));  /* 007e4957 MOV EAX,dword ptr [EDX + -0x4] */
    s3_instruction(c, 0x007e495au, 2u, 0x2ebull, 0x0ull);
    goto L_007e495e;  /* 007e495a JMP 0x7e495e */
L_007e495c: ;
    s3_instruction(c, 0x007e495cu, 2u, 0xc033ull, 0x0ull);
    {   /* 007e495c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007e495e: ;
    s3_instruction(c, 0x007e495eu, 3u, 0x4f883ull, 0x0ull);
    {   /* 007e495e CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4961u, 6u, 0x1ab8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_007e4b12; }  /* 007e4961 JL 0x7e4b12 */
    s3_instruction(c, 0x007e4967u, 2u, 0xd33bull, 0x0ull);
    {   /* 007e4967 CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4969u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4970; }  /* 007e4969 JE 0x7e4970 */
    s3_instruction(c, 0x007e496bu, 3u, 0xfc428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0xfffffffcu));  /* 007e496b MOV EAX,dword ptr [EDX + -0x4] */
    s3_instruction(c, 0x007e496eu, 2u, 0x2ebull, 0x0ull);
    goto L_007e4972;  /* 007e496e JMP 0x7e4972 */
L_007e4970: ;
    s3_instruction(c, 0x007e4970u, 2u, 0xc033ull, 0x0ull);
    {   /* 007e4970 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007e4972: ;
    s3_instruction(c, 0x007e4972u, 3u, 0xcf883ull, 0x0ull);
    {   /* 007e4972 CMP EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4975u, 6u, 0x1978f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_007e4b12; }  /* 007e4975 JG 0x7e4b12 */
    s3_instruction(c, 0x007e497bu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 007e497b MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007e4980u, 6u, 0x20b8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20b8u));  /* 007e4980 MOV EAX,dword ptr [EAX + 0x20b8] */
    s3_instruction(c, 0x007e4986u, 2u, 0xc33bull, 0x0ull);
    {   /* 007e4986 CMP EAX,EBX */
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
    s3_instruction(c, 0x007e4988u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e498f; }  /* 007e4988 JE 0x7e498f */
    s3_instruction(c, 0x007e498au, 3u, 0x4c083ull, 0x0ull);
    {   /* 007e498a ADD EAX,0x4 */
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
    s3_instruction(c, 0x007e498du, 2u, 0x2ebull, 0x0ull);
    goto L_007e4991;  /* 007e498d JMP 0x7e4991 */
L_007e498f: ;
    s3_instruction(c, 0x007e498fu, 2u, 0xc033ull, 0x0ull);
    {   /* 007e498f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007e4991: ;
    s3_instruction(c, 0x007e4991u, 2u, 0xc33bull, 0x0ull);
    {   /* 007e4991 CMP EAX,EBX */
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
    s3_instruction(c, 0x007e4993u, 6u, 0xbf6b440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b44u);  /* 007e4993 MOV ECX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x007e4999u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e499d; }  /* 007e4999 JNE 0x7e499d */
    s3_instruction(c, 0x007e499bu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 007e499b MOV EAX,ECX */
L_007e499d: ;
    s3_instruction(c, 0x007e499du, 2u, 0xd33bull, 0x0ull);
    {   /* 007e499d CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e499fu, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e49a3; }  /* 007e499f JE 0x7e49a3 */
    s3_instruction(c, 0x007e49a1u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 007e49a1 MOV ECX,EDX */
L_007e49a3: ;
    s3_instruction(c, 0x007e49a3u, 1u, 0x50ull, 0x0ull);
    {   /* 007e49a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e49a4u, 1u, 0x51ull, 0x0ull);
    {   /* 007e49a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e49a5u, 5u, 0x287a96e8ull, 0x0ull);
    {   /* 007e49a5 CALL 0xa6c440 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e49aau);
        recomp_call(c, 0xa6c440u);
    }
    s3_verify_return(c, 0x007e49aau);
    s3_instruction(c, 0x007e49aau, 2u, 0xc085ull, 0x0ull);
    {   /* 007e49aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e49acu, 1u, 0x59ull, 0x0ull);
    {   /* 007e49ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e49adu, 1u, 0x59ull, 0x0ull);
    {   /* 007e49ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e49aeu, 6u, 0x13c840full, 0x0ull);
    if (c->eflags_zf) { goto L_007e4af0; }  /* 007e49ae JE 0x7e4af0 */
    s3_instruction(c, 0x007e49b4u, 2u, 0xf633ull, 0x0ull);
    {   /* 007e49b4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007e49b6: ;
    s3_instruction(c, 0x007e49b6u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007e49b6 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007e49b9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007e49b9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007e49bbu, 2u, 0xc33bull, 0x0ull);
    {   /* 007e49bb CMP EAX,EBX */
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
    s3_instruction(c, 0x007e49bdu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e49e0; }  /* 007e49bd JE 0x7e49e0 */
    s3_instruction(c, 0x007e49bfu, 3u, 0xfc703bull, 0x0ull);
    {   /* 007e49bf CMP ESI,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x007e49c2u, 2u, 0x1c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_007e49e0; }  /* 007e49c2 JAE 0x7e49e0 */
    s3_instruction(c, 0x007e49c4u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007e49c4 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007e49c7u, 1u, 0x50ull, 0x0ull);
    {   /* 007e49c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e49c8u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007e49c8 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007e49cbu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007e49cb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007e49cdu, 3u, 0xb00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 4u);  /* 007e49cd LEA ECX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x007e49d0u, 5u, 0xffc8f95fe8ull, 0x0ull);
    {   /* 007e49d0 CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e49d5u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x007e49d5u);
    s3_instruction(c, 0x007e49d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e49d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e49d7u, 6u, 0x124850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007e4b01; }  /* 007e49d7 JNE 0x7e4b01 */
    s3_instruction(c, 0x007e49ddu, 1u, 0x46ull, 0x0ull);
    {   /* 007e49dd INC ESI */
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
    s3_instruction(c, 0x007e49deu, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007e49b6;  /* 007e49de JMP 0x7e49b6 */
L_007e49e0: ;
    s3_instruction(c, 0x007e49e0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 007e49e0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007e49e3u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007e49e3 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007e49e6u, 1u, 0x50ull, 0x0ull);
    {   /* 007e49e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e49e7u, 2u, 0xff6aull, 0x0ull);
    {   /* 007e49e7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e49e9u, 5u, 0xffc9813fe8ull, 0x0ull);
    {   /* 007e49e9 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e49eeu);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x007e49eeu);
    s3_instruction(c, 0x007e49eeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e49ee MOV ECX,EAX */
    s3_instruction(c, 0x007e49f0u, 5u, 0xffc337d4e8ull, 0x0ull);
    {   /* 007e49f0 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e49f5u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e49f5u);
    s3_instruction(c, 0x007e49f5u, 2u, 0xff6aull, 0x0ull);
    {   /* 007e49f5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e49f7u, 1u, 0x47ull, 0x0ull);
    {   /* 007e49f7 INC EDI */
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
    s3_instruction(c, 0x007e49f8u, 1u, 0x57ull, 0x0ull);
    {   /* 007e49f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e49f9u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007e49f9 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007e49fcu, 1u, 0x50ull, 0x0ull);
    {   /* 007e49fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e49fdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007e49fd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e4a00u, 5u, 0xffc8f97de8ull, 0x0ull);
    {   /* 007e4a00 CALL 0x474382 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4a05u);
        recomp_call(c, 0x474382u);
    }
    s3_verify_return(c, 0x007e4a05u);
    s3_instruction(c, 0x007e4a05u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4a05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4a06u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007e4a06 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e4a09u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007e4a09 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007e4a0du, 5u, 0xffc337b7e8ull, 0x0ull);
    {   /* 007e4a0d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4a12u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e4a12u);
    s3_instruction(c, 0x007e4a12u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 007e4a12 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007e4a15u, 2u, 0xc33bull, 0x0ull);
    {   /* 007e4a15 CMP EAX,EBX */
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
    s3_instruction(c, 0x007e4a17u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007e4a17 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007e4a1bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4a27; }  /* 007e4a1b JE 0x7e4a27 */
    s3_instruction(c, 0x007e4a1du, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007e4a1d ADD EAX,-0xc */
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
    s3_instruction(c, 0x007e4a20u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4a20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4a21u, 5u, 0xffc442ede8ull, 0x0ull);
    {   /* 007e4a21 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4a26u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007e4a26u);
    s3_instruction(c, 0x007e4a26u, 1u, 0x59ull, 0x0ull);
    {   /* 007e4a26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007e4a27: ;
    s3_instruction(c, 0x007e4a27u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007e4a27 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007e4a2au, 2u, 0xc33bull, 0x0ull);
    {   /* 007e4a2a CMP EAX,EBX */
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
    s3_instruction(c, 0x007e4a2cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007e4a2c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007e4a30u, 6u, 0xfffffead840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007e48e3; }  /* 007e4a30 JE 0x7e48e3 */
    s3_instruction(c, 0x007e4a36u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007e4a36 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007e4a39u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4a39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4a3au, 5u, 0xffc442d4e8ull, 0x0ull);
    {   /* 007e4a3a CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4a3fu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007e4a3fu);
    s3_instruction(c, 0x007e4a3fu, 1u, 0x59ull, 0x0ull);
    {   /* 007e4a3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e4a40u, 5u, 0xfffffe9ee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007e48e3;  /* 007e4a40 JMP 0x7e48e3 */
L_007e4a45: ;
    s3_instruction(c, 0x007e4a45u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4a45 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4a46u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4a46 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4a47u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4a47 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4a48u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4a48 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4a49u, 1u, 0x51ull, 0x0ull);
    {   /* 007e4a49 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4a4au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007e4a4a MOV EAX,ESP */
    s3_instruction(c, 0x007e4a4cu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007e4a4c MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007e4a4fu, 5u, 0xc2568ull, 0x0ull);
    {   /* 007e4a4f PUSH 0xc25 */
        uint32_t v_ = 0xc25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007e4a54: ;
    s3_instruction(c, 0x007e4a54u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4a54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4a55u, 5u, 0xfffb9dabe8ull, 0x0ull);
    {   /* 007e4a55 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4a5au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007e4a5au);
    s3_instruction(c, 0x007e4a5au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e4a5a MOV ECX,EAX */
    s3_instruction(c, 0x007e4a5cu, 5u, 0xffc219f4e8ull, 0x0ull);
    {   /* 007e4a5c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4a61u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007e4a61u);
    s3_instruction(c, 0x007e4a61u, 5u, 0x1adf77e8ull, 0x0ull);
    {   /* 007e4a61 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4a66u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x007e4a66u);
    s3_instruction(c, 0x007e4a66u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007e4a66 ADD ESP,0x14 */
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
L_007e4a69: ;
    s3_instruction(c, 0x007e4a69u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007e4a69 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e4a6cu, 2u, 0xc33bull, 0x0ull);
    {   /* 007e4a6c CMP EAX,EBX */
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
    s3_instruction(c, 0x007e4a6eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007e4a6e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007e4a72u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4a7e; }  /* 007e4a72 JE 0x7e4a7e */
    s3_instruction(c, 0x007e4a74u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007e4a74 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007e4a77u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4a77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4a78u, 5u, 0xffc44296e8ull, 0x0ull);
    {   /* 007e4a78 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4a7du);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007e4a7du);
    s3_instruction(c, 0x007e4a7du, 1u, 0x59ull, 0x0ull);
    {   /* 007e4a7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007e4a7e: ;
    s3_instruction(c, 0x007e4a7eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007e4a7e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007e4a81u, 2u, 0xc33bull, 0x0ull);
    {   /* 007e4a81 CMP EAX,EBX */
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
    s3_instruction(c, 0x007e4a83u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007e4a83 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007e4a86u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4a92; }  /* 007e4a86 JE 0x7e4a92 */
    s3_instruction(c, 0x007e4a88u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007e4a88 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007e4a8bu, 1u, 0x50ull, 0x0ull);
    {   /* 007e4a8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4a8cu, 5u, 0xffc44282e8ull, 0x0ull);
    {   /* 007e4a8c CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4a91u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007e4a91u);
    s3_instruction(c, 0x007e4a91u, 1u, 0x59ull, 0x0ull);
    {   /* 007e4a91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007e4a92: ;
    s3_instruction(c, 0x007e4a92u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e4a92 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4a96u, 5u, 0x1e2e9ull, 0x0ull);
    goto L_007e4c7d;  /* 007e4a96 JMP 0x7e4c7d */
L_007e4a9b: ;
    s3_instruction(c, 0x007e4a9bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 007e4a9b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007e4a9eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007e4a9e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e4aa1u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4aa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4aa2u, 2u, 0xff6aull, 0x0ull);
    {   /* 007e4aa2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4aa4u, 5u, 0xffc98084e8ull, 0x0ull);
    {   /* 007e4aa4 CALL 0x47cb2d */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4aa9u);
        recomp_call(c, 0x47cb2du);
    }
    s3_verify_return(c, 0x007e4aa9u);
    s3_instruction(c, 0x007e4aa9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e4aa9 MOV ECX,EAX */
    s3_instruction(c, 0x007e4aabu, 5u, 0xffc33719e8ull, 0x0ull);
    {   /* 007e4aab CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4ab0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e4ab0u);
    s3_instruction(c, 0x007e4ab0u, 2u, 0x16aull, 0x0ull);
    {   /* 007e4ab0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4ab2u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4ab2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4ab3u, 2u, 0x16aull, 0x0ull);
    {   /* 007e4ab3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4ab5u, 5u, 0x400beull, 0x0ull);
    c->r[6] = 0x400u;  /* 007e4ab5 MOV ESI,0x400 */
    s3_instruction(c, 0x007e4abau, 1u, 0x56ull, 0x0ull);
    {   /* 007e4aba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4abbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007e4abb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007e4abeu, 5u, 0xffc31bb1e8ull, 0x0ull);
    {   /* 007e4abe CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4ac3u);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x007e4ac3u);
    s3_instruction(c, 0x007e4ac3u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4ac3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4ac4u, 5u, 0xfffbbc2ae8ull, 0x0ull);
    {   /* 007e4ac4 CALL 0x7a06f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4ac9u);
        recomp_call(c, 0x7a06f3u);
    }
    s3_verify_return(c, 0x007e4ac9u);
    s3_instruction(c, 0x007e4ac9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007e4ac9 ADD ESP,0xc */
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
    s3_instruction(c, 0x007e4accu, 2u, 0xff6aull, 0x0ull);
    {   /* 007e4acc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4aceu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007e4ace LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007e4ad1u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007e4ad1 MOV EDI,EAX */
    s3_instruction(c, 0x007e4ad3u, 5u, 0xffc31c47e8ull, 0x0ull);
    {   /* 007e4ad3 CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4ad8u);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x007e4ad8u);
    s3_instruction(c, 0x007e4ad8u, 2u, 0xfb3bull, 0x0ull);
    {   /* 007e4ad8 CMP EDI,EBX */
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
    s3_instruction(c, 0x007e4adau, 2u, 0x7875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e4b54; }  /* 007e4ada JNE 0x7e4b54 */
    s3_instruction(c, 0x007e4adcu, 1u, 0x53ull, 0x0ull);
    {   /* 007e4adc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4addu, 1u, 0x53ull, 0x0ull);
    {   /* 007e4add PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4adeu, 1u, 0x53ull, 0x0ull);
    {   /* 007e4ade PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4adfu, 1u, 0x53ull, 0x0ull);
    {   /* 007e4adf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4ae0u, 1u, 0x51ull, 0x0ull);
    {   /* 007e4ae0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4ae1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007e4ae1 MOV EAX,ESP */
    s3_instruction(c, 0x007e4ae3u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007e4ae3 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007e4ae6u, 5u, 0x11068ull, 0x0ull);
    {   /* 007e4ae6 PUSH 0x110 */
        uint32_t v_ = 0x110u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4aebu, 5u, 0xffffff64e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007e4a54;  /* 007e4aeb JMP 0x7e4a54 */
L_007e4af0: ;
    s3_instruction(c, 0x007e4af0u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4af0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4af1u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4af1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4af2u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4af2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4af3u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4af3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4af4u, 1u, 0x51ull, 0x0ull);
    {   /* 007e4af4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4af5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007e4af5 MOV EAX,ESP */
    s3_instruction(c, 0x007e4af7u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007e4af7 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007e4afau, 5u, 0xc2668ull, 0x0ull);
    {   /* 007e4afa PUSH 0xc26 */
        uint32_t v_ = 0xc26u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4affu, 2u, 0x20ebull, 0x0ull);
    goto L_007e4b21;  /* 007e4aff JMP 0x7e4b21 */
L_007e4b01: ;
    s3_instruction(c, 0x007e4b01u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4b01 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b02u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4b02 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b03u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4b03 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b04u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4b04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b05u, 1u, 0x51ull, 0x0ull);
    {   /* 007e4b05 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b06u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007e4b06 MOV EAX,ESP */
    s3_instruction(c, 0x007e4b08u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007e4b08 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007e4b0bu, 5u, 0x22f68ull, 0x0ull);
    {   /* 007e4b0b PUSH 0x22f */
        uint32_t v_ = 0x22fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b10u, 2u, 0xfebull, 0x0ull);
    goto L_007e4b21;  /* 007e4b10 JMP 0x7e4b21 */
L_007e4b12: ;
    s3_instruction(c, 0x007e4b12u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4b12 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b13u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4b13 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b14u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4b14 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b15u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4b15 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b16u, 1u, 0x51ull, 0x0ull);
    {   /* 007e4b16 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b17u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007e4b17 MOV EAX,ESP */
    s3_instruction(c, 0x007e4b19u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007e4b19 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007e4b1cu, 5u, 0xc2568ull, 0x0ull);
    {   /* 007e4b1c PUSH 0xc25 */
        uint32_t v_ = 0xc25u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007e4b21: ;
    s3_instruction(c, 0x007e4b21u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4b21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b22u, 5u, 0xfffb9cdee8ull, 0x0ull);
    {   /* 007e4b22 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4b27u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007e4b27u);
    s3_instruction(c, 0x007e4b27u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e4b27 MOV ECX,EAX */
    s3_instruction(c, 0x007e4b29u, 5u, 0xffc21927e8ull, 0x0ull);
    {   /* 007e4b29 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4b2eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007e4b2eu);
    s3_instruction(c, 0x007e4b2eu, 5u, 0x1adeaae8ull, 0x0ull);
    {   /* 007e4b2e CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4b33u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x007e4b33u);
    s3_instruction(c, 0x007e4b33u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 007e4b33 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007e4b36u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007e4b36 ADD ESP,0x14 */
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
    s3_instruction(c, 0x007e4b39u, 2u, 0xc33bull, 0x0ull);
    {   /* 007e4b39 CMP EAX,EBX */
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
    s3_instruction(c, 0x007e4b3bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007e4b3b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007e4b3fu, 6u, 0xffffff24840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_007e4a69; }  /* 007e4b3f JE 0x7e4a69 */
    s3_instruction(c, 0x007e4b45u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007e4b45 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007e4b48u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4b48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b49u, 5u, 0xffc441c5e8ull, 0x0ull);
    {   /* 007e4b49 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4b4eu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007e4b4eu);
    s3_instruction(c, 0x007e4b4eu, 1u, 0x59ull, 0x0ull);
    {   /* 007e4b4e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e4b4fu, 5u, 0xffffff15e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007e4a69;  /* 007e4b4f JMP 0x7e4a69 */
L_007e4b54: ;
    s3_instruction(c, 0x007e4b54u, 2u, 0x16aull, 0x0ull);
    {   /* 007e4b54 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b56u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4b56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b57u, 2u, 0x16aull, 0x0ull);
    {   /* 007e4b57 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b59u, 1u, 0x56ull, 0x0ull);
    {   /* 007e4b59 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b5au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007e4b5a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e4b5du, 5u, 0xffc31b12e8ull, 0x0ull);
    {   /* 007e4b5d CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4b62u);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x007e4b62u);
    s3_instruction(c, 0x007e4b62u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4b62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b63u, 5u, 0xfffbbb8be8ull, 0x0ull);
    {   /* 007e4b63 CALL 0x7a06f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4b68u);
        recomp_call(c, 0x7a06f3u);
    }
    s3_verify_return(c, 0x007e4b68u);
    s3_instruction(c, 0x007e4b68u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007e4b68 ADD ESP,0xc */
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
    s3_instruction(c, 0x007e4b6bu, 3u, 0xffcf83ull, 0x0ull);
    {   /* 007e4b6b OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4b6eu, 1u, 0x57ull, 0x0ull);
    {   /* 007e4b6e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b6fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007e4b6f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e4b72u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007e4b72 MOV ESI,EAX */
    s3_instruction(c, 0x007e4b74u, 5u, 0xffc31ba6e8ull, 0x0ull);
    {   /* 007e4b74 CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4b79u);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x007e4b79u);
    s3_instruction(c, 0x007e4b79u, 2u, 0xf33bull, 0x0ull);
    {   /* 007e4b79 CMP ESI,EBX */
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
    s3_instruction(c, 0x007e4b7bu, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e4b91; }  /* 007e4b7b JNE 0x7e4b91 */
    s3_instruction(c, 0x007e4b7du, 1u, 0x53ull, 0x0ull);
    {   /* 007e4b7d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b7eu, 1u, 0x53ull, 0x0ull);
    {   /* 007e4b7e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b7fu, 1u, 0x53ull, 0x0ull);
    {   /* 007e4b7f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b80u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4b80 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b81u, 1u, 0x51ull, 0x0ull);
    {   /* 007e4b81 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b82u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007e4b82 MOV EAX,ESP */
    s3_instruction(c, 0x007e4b84u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007e4b84 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007e4b87u, 5u, 0x11068ull, 0x0ull);
    {   /* 007e4b87 PUSH 0x110 */
        uint32_t v_ = 0x110u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b8cu, 5u, 0xabe9ull, 0x0ull);
    goto L_007e4c3c;  /* 007e4b8c JMP 0x7e4c3c */
L_007e4b91: ;
    s3_instruction(c, 0x007e4b91u, 5u, 0xaf24a868ull, 0x0ull);
    {   /* 007e4b91 PUSH 0xaf24a8 */
        uint32_t v_ = 0xaf24a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b96u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 007e4b96 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007e4b99u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4b99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4b9au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007e4b9a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007e4b9du, 5u, 0xffc97db5e8ull, 0x0ull);
    {   /* 007e4b9d CALL 0x47c957 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4ba2u);
        recomp_call(c, 0x47c957u);
    }
    s3_verify_return(c, 0x007e4ba2u);
    s3_instruction(c, 0x007e4ba2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007e4ba2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e4ba5u, 1u, 0x51ull, 0x0ull);
    {   /* 007e4ba5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4ba6u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007e4ba6 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007e4ba9u, 1u, 0x51ull, 0x0ull);
    {   /* 007e4ba9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4baau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e4baa MOV ECX,EAX */
    s3_instruction(c, 0x007e4bacu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007e4bac MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007e4bb0u, 5u, 0xffc8eba7e8ull, 0x0ull);
    {   /* 007e4bb0 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4bb5u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x007e4bb5u);
    s3_instruction(c, 0x007e4bb5u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 007e4bb5 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007e4bb8u, 6u, 0xd4b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xd4u);  /* 007e4bb8 LEA ESI,dword ptr [ECX + 0xd4] */
    s3_instruction(c, 0x007e4bbeu, 1u, 0x50ull, 0x0ull);
    {   /* 007e4bbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4bbfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e4bbf MOV ECX,ESI */
    s3_instruction(c, 0x007e4bc1u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007e4bc1 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007e4bc5u, 5u, 0xffc335ffe8ull, 0x0ull);
    {   /* 007e4bc5 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4bcau);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x007e4bcau);
    s3_instruction(c, 0x007e4bcau, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 007e4bca MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007e4bcdu, 2u, 0xc33bull, 0x0ull);
    {   /* 007e4bcd CMP EAX,EBX */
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
    s3_instruction(c, 0x007e4bcfu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007e4bcf MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007e4bd3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4bdf; }  /* 007e4bd3 JE 0x7e4bdf */
    s3_instruction(c, 0x007e4bd5u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007e4bd5 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007e4bd8u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4bd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4bd9u, 5u, 0xffc44135e8ull, 0x0ull);
    {   /* 007e4bd9 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4bdeu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007e4bdeu);
    s3_instruction(c, 0x007e4bdeu, 1u, 0x59ull, 0x0ull);
    {   /* 007e4bde POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007e4bdf: ;
    s3_instruction(c, 0x007e4bdfu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 007e4bdf MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007e4be2u, 2u, 0xc33bull, 0x0ull);
    {   /* 007e4be2 CMP EAX,EBX */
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
    s3_instruction(c, 0x007e4be4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007e4be4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007e4be8u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4bf4; }  /* 007e4be8 JE 0x7e4bf4 */
    s3_instruction(c, 0x007e4beau, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007e4bea ADD EAX,-0xc */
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
    s3_instruction(c, 0x007e4bedu, 1u, 0x50ull, 0x0ull);
    {   /* 007e4bed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4beeu, 5u, 0xffc44120e8ull, 0x0ull);
    {   /* 007e4bee CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4bf3u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007e4bf3u);
    s3_instruction(c, 0x007e4bf3u, 1u, 0x59ull, 0x0ull);
    {   /* 007e4bf3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007e4bf4: ;
    s3_instruction(c, 0x007e4bf4u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007e4bf4 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007e4bf7u, 2u, 0xc33bull, 0x0ull);
    {   /* 007e4bf7 CMP EAX,EBX */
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
    s3_instruction(c, 0x007e4bf9u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4bff; }  /* 007e4bf9 JE 0x7e4bff */
    s3_instruction(c, 0x007e4bfbu, 2u, 0x1838ull, 0x0ull);
    {   /* 007e4bfb CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x007e4bfdu, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e4c1b; }  /* 007e4bfd JNE 0x7e4c1b */
L_007e4bff: ;
    s3_instruction(c, 0x007e4bffu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007e4bff MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e4c02u, 2u, 0xc33bull, 0x0ull);
    {   /* 007e4c02 CMP EAX,EBX */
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
    s3_instruction(c, 0x007e4c04u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4c0a; }  /* 007e4c04 JE 0x7e4c0a */
    s3_instruction(c, 0x007e4c06u, 2u, 0x1838ull, 0x0ull);
    {   /* 007e4c06 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x007e4c08u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e4c1b; }  /* 007e4c08 JNE 0x7e4c1b */
L_007e4c0a: ;
    s3_instruction(c, 0x007e4c0au, 1u, 0x53ull, 0x0ull);
    {   /* 007e4c0a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4c0bu, 1u, 0x53ull, 0x0ull);
    {   /* 007e4c0b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4c0cu, 1u, 0x53ull, 0x0ull);
    {   /* 007e4c0c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4c0du, 1u, 0x53ull, 0x0ull);
    {   /* 007e4c0d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4c0eu, 1u, 0x51ull, 0x0ull);
    {   /* 007e4c0e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4c0fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007e4c0f MOV EAX,ESP */
    s3_instruction(c, 0x007e4c11u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007e4c11 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007e4c14u, 5u, 0xc2868ull, 0x0ull);
    {   /* 007e4c14 PUSH 0xc28 */
        uint32_t v_ = 0xc28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4c19u, 2u, 0x21ebull, 0x0ull);
    goto L_007e4c3c;  /* 007e4c19 JMP 0x7e4c3c */
L_007e4c1b: ;
    s3_instruction(c, 0x007e4c1bu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 007e4c1b MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x007e4c1du, 2u, 0xf33bull, 0x0ull);
    {   /* 007e4c1d CMP ESI,EBX */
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
    s3_instruction(c, 0x007e4c1fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4c26; }  /* 007e4c1f JE 0x7e4c26 */
    s3_instruction(c, 0x007e4c21u, 3u, 0xfc768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xfffffffcu));  /* 007e4c21 MOV ESI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x007e4c24u, 2u, 0x2ebull, 0x0ull);
    goto L_007e4c28;  /* 007e4c24 JMP 0x7e4c28 */
L_007e4c26: ;
    s3_instruction(c, 0x007e4c26u, 2u, 0xf633ull, 0x0ull);
    {   /* 007e4c26 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007e4c28: ;
    s3_instruction(c, 0x007e4c28u, 3u, 0x48fe83ull, 0x0ull);
    {   /* 007e4c28 CMP ESI,0x48 */
        uint32_t a_ = c->r[6], b_ = 0x48u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4c2bu, 2u, 0x637eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007e4c90; }  /* 007e4c2b JLE 0x7e4c90 */
    s3_instruction(c, 0x007e4c2du, 1u, 0x53ull, 0x0ull);
    {   /* 007e4c2d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4c2eu, 1u, 0x53ull, 0x0ull);
    {   /* 007e4c2e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4c2fu, 1u, 0x53ull, 0x0ull);
    {   /* 007e4c2f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4c30u, 1u, 0x53ull, 0x0ull);
    {   /* 007e4c30 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4c31u, 1u, 0x51ull, 0x0ull);
    {   /* 007e4c31 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4c32u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007e4c32 MOV EAX,ESP */
    s3_instruction(c, 0x007e4c34u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007e4c34 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007e4c37u, 5u, 0xc2768ull, 0x0ull);
    {   /* 007e4c37 PUSH 0xc27 */
        uint32_t v_ = 0xc27u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007e4c3c: ;
    s3_instruction(c, 0x007e4c3cu, 1u, 0x50ull, 0x0ull);
    {   /* 007e4c3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4c3du, 5u, 0xfffb9bc3e8ull, 0x0ull);
    {   /* 007e4c3d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4c42u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007e4c42u);
    s3_instruction(c, 0x007e4c42u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e4c42 MOV ECX,EAX */
    s3_instruction(c, 0x007e4c44u, 5u, 0xffc2180ce8ull, 0x0ull);
    {   /* 007e4c44 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4c49u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007e4c49u);
    s3_instruction(c, 0x007e4c49u, 5u, 0x1add8fe8ull, 0x0ull);
    {   /* 007e4c49 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4c4eu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x007e4c4eu);
    s3_instruction(c, 0x007e4c4eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007e4c4e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e4c51u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007e4c51 ADD ESP,0x14 */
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
    s3_instruction(c, 0x007e4c54u, 2u, 0xc33bull, 0x0ull);
    {   /* 007e4c54 CMP EAX,EBX */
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
    s3_instruction(c, 0x007e4c56u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007e4c56 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007e4c5au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4c66; }  /* 007e4c5a JE 0x7e4c66 */
    s3_instruction(c, 0x007e4c5cu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007e4c5c ADD EAX,-0xc */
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
    s3_instruction(c, 0x007e4c5fu, 1u, 0x50ull, 0x0ull);
    {   /* 007e4c5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4c60u, 5u, 0xffc440aee8ull, 0x0ull);
    {   /* 007e4c60 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4c65u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007e4c65u);
    s3_instruction(c, 0x007e4c65u, 1u, 0x59ull, 0x0ull);
    {   /* 007e4c65 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007e4c66: ;
    s3_instruction(c, 0x007e4c66u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007e4c66 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007e4c69u, 2u, 0xc33bull, 0x0ull);
    {   /* 007e4c69 CMP EAX,EBX */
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
    s3_instruction(c, 0x007e4c6bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007e4c6b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007e4c6eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4c7a; }  /* 007e4c6e JE 0x7e4c7a */
    s3_instruction(c, 0x007e4c70u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007e4c70 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007e4c73u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4c73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4c74u, 5u, 0xffc4409ae8ull, 0x0ull);
    {   /* 007e4c74 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4c79u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007e4c79u);
    s3_instruction(c, 0x007e4c79u, 1u, 0x59ull, 0x0ull);
    {   /* 007e4c79 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007e4c7a: ;
    s3_instruction(c, 0x007e4c7au, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007e4c7a MOV dword ptr [EBP + -0x4],EDI */
L_007e4c7d: ;
    s3_instruction(c, 0x007e4c7du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007e4c7d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e4c80u, 2u, 0xc33bull, 0x0ull);
    {   /* 007e4c80 CMP EAX,EBX */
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
    s3_instruction(c, 0x007e4c82u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4cbf; }  /* 007e4c82 JE 0x7e4cbf */
    s3_instruction(c, 0x007e4c84u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007e4c84 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007e4c87u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4c87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4c88u, 5u, 0xffc44086e8ull, 0x0ull);
    {   /* 007e4c88 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4c8du);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007e4c8du);
    s3_instruction(c, 0x007e4c8du, 1u, 0x59ull, 0x0ull);
    {   /* 007e4c8d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007e4c8eu, 2u, 0x2febull, 0x0ull);
    goto L_007e4cbf;  /* 007e4c8e JMP 0x7e4cbf */
L_007e4c90: ;
    s3_instruction(c, 0x007e4c90u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007e4c90 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e4c93u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007e4c93 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007e4c97u, 5u, 0xffc21643e8ull, 0x0ull);
    {   /* 007e4c97 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4c9cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e4c9cu);
    s3_instruction(c, 0x007e4c9cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007e4c9c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007e4c9fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007e4c9f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007e4ca2u, 5u, 0xffc21638e8ull, 0x0ull);
    {   /* 007e4ca2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4ca7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e4ca7u);
    s3_instruction(c, 0x007e4ca7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007e4ca7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007e4caau, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007e4caa MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007e4cadu, 5u, 0xffc2162de8ull, 0x0ull);
    {   /* 007e4cad CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4cb2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e4cb2u);
    s3_instruction(c, 0x007e4cb2u, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 007e4cb2 MOV ESI,dword ptr [EBP + -0x24] */
L_007e4cb5: ;
    s3_instruction(c, 0x007e4cb5u, 3u, 0x875ffull, 0x0ull);
    {   /* 007e4cb5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4cb8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e4cb8 MOV ECX,ESI */
    s3_instruction(c, 0x007e4cbau, 5u, 0xffcd1246e8ull, 0x0ull);
    {   /* 007e4cba CALL 0x4b5f05 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4cbfu);
        recomp_call(c, 0x4b5f05u);
    }
    s3_verify_return(c, 0x007e4cbfu);
L_007e4cbf: ;
    s3_instruction(c, 0x007e4cbfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e4cbf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e4cc2u, 1u, 0x5full, 0x0ull);
    {   /* 007e4cc2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007e4cc3u, 1u, 0x5eull, 0x0ull);
    {   /* 007e4cc3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e4cc4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e4cc4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e4ccbu, 1u, 0x5bull, 0x0ull);
    {   /* 007e4ccb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007e4cccu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e4ccc LEAVE */
    s3_instruction(c, 0x007e4ccdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007e4ccd RET 0x4 */
}
void fn_007e4d9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e4d9eu, 1u, 0x56ull, 0x0ull);
    {   /* 007e4d9e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4d9fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e4d9f MOV ESI,ECX */
    s3_instruction(c, 0x007e4da1u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007e4da1 CALL 0x7e4dc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4da6u);
        CALL_FN(007e4dc2);
    }
    s3_verify_return(c, 0x007e4da6u);
    s3_instruction(c, 0x007e4da6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007e4da6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4dabu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4dbb; }  /* 007e4dab JE 0x7e4dbb */
    s3_instruction(c, 0x007e4dadu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007e4dad LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007e4db0u, 1u, 0x50ull, 0x0ull);
    {   /* 007e4db0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4db1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007e4db1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007e4db6u, 5u, 0xffc1e432e8ull, 0x0ull);
    {   /* 007e4db6 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4dbbu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007e4dbbu);
L_007e4dbb: ;
    s3_instruction(c, 0x007e4dbbu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007e4dbb LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007e4dbeu, 1u, 0x5eull, 0x0ull);
    {   /* 007e4dbe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e4dbfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007e4dbf RET 0x4 */
}
void fn_007e4dc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e4dc2u, 5u, 0xabc9bcb8ull, 0x0ull);
    c->r[0] = 0xabc9bcu;  /* 007e4dc2 MOV EAX,0xabc9bc */
    s3_instruction(c, 0x007e4dc7u, 5u, 0x27bdcce8ull, 0x0ull);
    {   /* 007e4dc7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4dccu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e4dccu);
    s3_instruction(c, 0x007e4dccu, 1u, 0x51ull, 0x0ull);
    {   /* 007e4dcc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4dcdu, 1u, 0x56ull, 0x0ull);
    {   /* 007e4dcd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4dceu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e4dce MOV ESI,ECX */
    s3_instruction(c, 0x007e4dd0u, 7u, 0xb37cd0f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb37cd0u));  /* 007e4dd0 MOV dword ptr [ESI + -0x8],0xb37cd0 */
    s3_instruction(c, 0x007e4dd7u, 7u, 0xb37c84fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb37c84u));  /* 007e4dd7 MOV dword ptr [ESI + -0x4],0xb37c84 */
    s3_instruction(c, 0x007e4ddeu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007e4dde MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007e4de1u, 6u, 0xb37c8006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37c80u));  /* 007e4de1 MOV dword ptr [ESI],0xb37c80 */
    s3_instruction(c, 0x007e4de7u, 6u, 0xa8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa8u));  /* 007e4de7 MOV EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x007e4dedu, 2u, 0xc085ull, 0x0ull);
    {   /* 007e4ded TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4defu, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 007e4def MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007e4df6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e4dfe; }  /* 007e4df6 JE 0x7e4dfe */
    s3_instruction(c, 0x007e4df8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007e4df8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007e4dfau, 1u, 0x50ull, 0x0ull);
    {   /* 007e4dfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e4dfbu, 3u, 0x851ffull, 0x0ull);
    {   /* 007e4dfb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e4dfeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e4dfeu);
L_007e4dfe: ;
    s3_instruction(c, 0x007e4dfeu, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 007e4dfe LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007e4e04u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007e4e04 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007e4e08u, 5u, 0xffc214d2e8ull, 0x0ull);
    {   /* 007e4e08 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4e0du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e4e0du);
    s3_instruction(c, 0x007e4e0du, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 007e4e0d LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007e4e13u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007e4e13 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007e4e17u, 5u, 0xffc214c3e8ull, 0x0ull);
    {   /* 007e4e17 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4e1cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e4e1cu);
    s3_instruction(c, 0x007e4e1cu, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 007e4e1c LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007e4e22u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007e4e22 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007e4e26u, 5u, 0xffc8efc4e8ull, 0x0ull);
    {   /* 007e4e26 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4e2bu);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x007e4e2bu);
    s3_instruction(c, 0x007e4e2bu, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 007e4e2b LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007e4e31u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007e4e31 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007e4e35u, 5u, 0xffc8efb5e8ull, 0x0ull);
    {   /* 007e4e35 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4e3au);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x007e4e3au);
    s3_instruction(c, 0x007e4e3au, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 007e4e3a LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007e4e40u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007e4e40 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007e4e44u, 5u, 0xffc8efa6e8ull, 0x0ull);
    {   /* 007e4e44 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4e49u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x007e4e49u);
    s3_instruction(c, 0x007e4e49u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 007e4e49 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x007e4e4cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007e4e4c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007e4e50u, 5u, 0xffc43ad0e8ull, 0x0ull);
    {   /* 007e4e50 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4e55u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007e4e55u);
    s3_instruction(c, 0x007e4e55u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007e4e55 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4e59u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 007e4e59 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x007e4e5cu, 5u, 0xffc43ac4e8ull, 0x0ull);
    {   /* 007e4e5c CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4e61u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007e4e61u);
    s3_instruction(c, 0x007e4e61u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e4e61 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e4e65u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e4e65 MOV ECX,ESI */
    s3_instruction(c, 0x007e4e67u, 5u, 0xffd08bdfe8ull, 0x0ull);
    {   /* 007e4e67 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7e4e6cu);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x007e4e6cu);
    s3_instruction(c, 0x007e4e6cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e4e6c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e4e6fu, 1u, 0x5eull, 0x0ull);
    {   /* 007e4e6f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e4e70u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e4e70 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e4e77u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e4e77 LEAVE */
    s3_instruction(c, 0x007e4e78u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007e4e78 RET */
}
void fn_007e7603(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e7603u, 5u, 0xabcff0b8ull, 0x0ull);
    c->r[0] = 0xabcff0u;  /* 007e7603 MOV EAX,0xabcff0 */
    s3_instruction(c, 0x007e7608u, 5u, 0x27958be8ull, 0x0ull);
    {   /* 007e7608 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e760du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e760du);
    s3_instruction(c, 0x007e760du, 3u, 0x18ec83ull, 0x0ull);
    {   /* 007e760d SUB ESP,0x18 */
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
    s3_instruction(c, 0x007e7610u, 4u, 0x2087d83ull, 0x0ull);
    {   /* 007e7610 CMP dword ptr [EBP + 0x8],0x2 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e7614u, 1u, 0x53ull, 0x0ull);
    {   /* 007e7614 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e7615u, 1u, 0x56ull, 0x0ull);
    {   /* 007e7615 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e7616u, 1u, 0x57ull, 0x0ull);
    {   /* 007e7616 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e7617u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e7617 MOV ESI,ECX */
    s3_instruction(c, 0x007e7619u, 6u, 0xfc840full, 0x0ull);
    if (c->eflags_zf) { goto L_007e771b; }  /* 007e7619 JE 0x7e771b */
    s3_instruction(c, 0x007e761fu, 2u, 0x16aull, 0x0ull);
    {   /* 007e761f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e7621u, 1u, 0x5bull, 0x0ull);
    {   /* 007e7621 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007e7622u, 3u, 0x85d39ull, 0x0ull);
    {   /* 007e7622 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007e7625u, 2u, 0x4c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e7673; }  /* 007e7625 JNE 0x7e7673 */
    s3_instruction(c, 0x007e7627u, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 007e7627 MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007e762du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007e762d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e7630u, 1u, 0x50ull, 0x0ull);
    {   /* 007e7630 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e7631u, 5u, 0xffc89d1de8ull, 0x0ull);
    {   /* 007e7631 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e7636u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007e7636u);
    s3_instruction(c, 0x007e7636u, 2u, 0xff33ull, 0x0ull);
    {   /* 007e7636 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e7638u, 1u, 0x57ull, 0x0ull);
    {   /* 007e7638 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e7639u, 1u, 0x57ull, 0x0ull);
    {   /* 007e7639 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e763au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e763a MOV ECX,EAX */
    s3_instruction(c, 0x007e763cu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007e763c MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007e763fu, 5u, 0xffc8cdd0e8ull, 0x0ull);
    {   /* 007e763f CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e7644u);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x007e7644u);
    s3_instruction(c, 0x007e7644u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e7644 MOV ECX,EAX */
    s3_instruction(c, 0x007e7646u, 5u, 0xffc8ce7ee8ull, 0x0ull);
    {   /* 007e7646 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e764bu);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x007e764bu);
    s3_instruction(c, 0x007e764bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007e764b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007e764du, 2u, 0xc73bull, 0x0ull);
    {   /* 007e764d CMP EAX,EDI */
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
    s3_instruction(c, 0x007e764fu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e7659; }  /* 007e764f JE 0x7e7659 */
    s3_instruction(c, 0x007e7651u, 3u, 0x3880ull, 0x0ull);
    {   /* 007e7651 CMP byte ptr [EAX],0x0 */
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
    s3_instruction(c, 0x007e7654u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 007e7654 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x007e7657u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e765c; }  /* 007e7657 JNE 0x7e765c */
L_007e7659: ;
    s3_instruction(c, 0x007e7659u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007e7659 MOV dword ptr [EBP + -0x10],EBX */
L_007e765c: ;
    s3_instruction(c, 0x007e765cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e765c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e7660u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007e7660 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e7663u, 5u, 0xffc1ec77e8ull, 0x0ull);
    {   /* 007e7663 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e7668u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e7668u);
    s3_instruction(c, 0x007e7668u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 007e7668 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007e766bu, 6u, 0xaa850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007e771b; }  /* 007e766b JNE 0x7e771b */
    s3_instruction(c, 0x007e7671u, 2u, 0x2ebull, 0x0ull);
    goto L_007e7675;  /* 007e7671 JMP 0x7e7675 */
L_007e7673: ;
    s3_instruction(c, 0x007e7673u, 2u, 0xff33ull, 0x0ull);
    {   /* 007e7673 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007e7675: ;
    s3_instruction(c, 0x007e7675u, 3u, 0x707e39ull, 0x0ull);
    {   /* 007e7675 CMP dword ptr [ESI + 0x70],EDI */
        uint32_t ad_ = (c->r[6] + 0x70u);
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
    s3_instruction(c, 0x007e7678u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e768f; }  /* 007e7678 JNE 0x7e768f */
    s3_instruction(c, 0x007e767au, 3u, 0x147e39ull, 0x0ull);
    {   /* 007e767a CMP dword ptr [ESI + 0x14],EDI */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x007e767du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007e767d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e7680u, 3u, 0x6c4689ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 007e7680 MOV dword ptr [ESI + 0x6c],EAX */
    s3_instruction(c, 0x007e7683u, 3u, 0x705e89ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[3]));  /* 007e7683 MOV dword ptr [ESI + 0x70],EBX */
    s3_instruction(c, 0x007e7686u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e768f; }  /* 007e7686 JE 0x7e768f */
    s3_instruction(c, 0x007e7688u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e7688 MOV ECX,ESI */
    s3_instruction(c, 0x007e768au, 5u, 0x1f8a20e8ull, 0x0ull);
    {   /* 007e768a CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7e768fu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007e768fu);
L_007e768f: ;
    s3_instruction(c, 0x007e768fu, 3u, 0x85d39ull, 0x0ull);
    {   /* 007e768f CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007e7692u, 6u, 0x83850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007e771b; }  /* 007e7692 JNE 0x7e771b */
    s3_instruction(c, 0x007e7698u, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 007e7698 MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007e769eu, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 007e769e CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0x7e76a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e76a4u);
    s3_instruction(c, 0x007e76a4u, 6u, 0x908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x90u));  /* 007e76a4 MOV ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007e76aau, 2u, 0xc82bull, 0x0ull);
    {   /* 007e76aa SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x007e76acu, 6u, 0x36fc8f89ull, 0x0ull);
    wr32((c->r[7] + 0x36fcu), (uint32_t)(c->r[1]));  /* 007e76ac MOV dword ptr [EDI + 0x36fc],ECX */
    s3_instruction(c, 0x007e76b2u, 2u, 0x696aull, 0x0ull);
    {   /* 007e76b2 PUSH 0x69 */
        uint32_t v_ = 0x69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e76b4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007e76b4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007e76b7u, 5u, 0xfff05312e8ull, 0x0ull);
    {   /* 007e76b7 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7e76bcu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007e76bcu);
    s3_instruction(c, 0x007e76bcu, 1u, 0x51ull, 0x0ull);
    {   /* 007e76bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e76bdu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007e76bd MOV EAX,ESP */
    s3_instruction(c, 0x007e76bfu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007e76bf MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007e76c2u, 1u, 0x50ull, 0x0ull);
    {   /* 007e76c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e76c3u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007e76c3 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007e76c9u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007e76c9 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007e76ccu, 5u, 0xffcca89ee8ull, 0x0ull);
    {   /* 007e76cc CALL 0x4b1f6f */
        c->r[4] -= 4; wr32(c->r[4], 0x7e76d1u);
        recomp_call(c, 0x4b1f6fu);
    }
    s3_verify_return(c, 0x007e76d1u);
    s3_instruction(c, 0x007e76d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e76d1 MOV ECX,EAX */
    s3_instruction(c, 0x007e76d3u, 5u, 0xffc89c7be8ull, 0x0ull);
    {   /* 007e76d3 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e76d8u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007e76d8u);
    s3_instruction(c, 0x007e76d8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007e76d8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007e76dbu, 5u, 0xffc87cefe8ull, 0x0ull);
    {   /* 007e76db CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x7e76e0u);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x007e76e0u);
    s3_instruction(c, 0x007e76e0u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007e76e0 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007e76e6u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007e76e6 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007e76e9u, 1u, 0x50ull, 0x0ull);
    {   /* 007e76e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e76eau, 5u, 0xffcaec8ce8ull, 0x0ull);
    {   /* 007e76ea CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7e76efu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007e76efu);
    s3_instruction(c, 0x007e76efu, 6u, 0xbf0df80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0df8u);  /* 007e76ef MOV ECX,dword ptr [0xbf0df8] */
    s3_instruction(c, 0x007e76f5u, 2u, 0xc985ull, 0x0ull);
    {   /* 007e76f5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e76f7u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e770f; }  /* 007e76f7 JE 0x7e770f */
    s3_instruction(c, 0x007e76f9u, 5u, 0x1f89b1e8ull, 0x0ull);
    {   /* 007e76f9 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7e76feu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007e76feu);
    s3_instruction(c, 0x007e76feu, 5u, 0xbf0df8a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0df8u);  /* 007e76fe MOV EAX,dword ptr [0xbf0df8] */
    s3_instruction(c, 0x007e7703u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e7703 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e7705u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e770f; }  /* 007e7705 JE 0x7e770f */
    s3_instruction(c, 0x007e7707u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007e7707 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007e770au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007e770a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007e770cu, 1u, 0x53ull, 0x0ull);
    {   /* 007e770c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e770du, 2u, 0x10ffull, 0x0ull);
    {   /* 007e770d CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7e770fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e770fu);
L_007e770f: ;
    s3_instruction(c, 0x007e770fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e770f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e7713u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007e7713 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007e7716u, 5u, 0xffc415d6e8ull, 0x0ull);
    {   /* 007e7716 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e771bu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007e771bu);
L_007e771b: ;
    s3_instruction(c, 0x007e771bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e771b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e771eu, 1u, 0x5full, 0x0ull);
    {   /* 007e771e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007e771fu, 1u, 0x5eull, 0x0ull);
    {   /* 007e771f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e7720u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e7720 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e7727u, 1u, 0x5bull, 0x0ull);
    {   /* 007e7727 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007e7728u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e7728 LEAVE */
    s3_instruction(c, 0x007e7729u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007e7729 RET 0x4 */
}
void fn_007e78ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e78edu, 1u, 0x56ull, 0x0ull);
    {   /* 007e78ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e78eeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e78ee MOV ESI,ECX */
    s3_instruction(c, 0x007e78f0u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007e78f0 CALL 0x7e7911 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e78f5u);
        CALL_FN(007e7911);
    }
    s3_verify_return(c, 0x007e78f5u);
    s3_instruction(c, 0x007e78f5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007e78f5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e78fau, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e790a; }  /* 007e78fa JE 0x7e790a */
    s3_instruction(c, 0x007e78fcu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007e78fc LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007e78ffu, 1u, 0x50ull, 0x0ull);
    {   /* 007e78ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e7900u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007e7900 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007e7905u, 5u, 0xffc1b8e3e8ull, 0x0ull);
    {   /* 007e7905 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7e790au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007e790au);
L_007e790a: ;
    s3_instruction(c, 0x007e790au, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007e790a LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007e790du, 1u, 0x5eull, 0x0ull);
    {   /* 007e790d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e790eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007e790e RET 0x4 */
}
void fn_007e7911(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e7911u, 5u, 0xabd094b8ull, 0x0ull);
    c->r[0] = 0xabd094u;  /* 007e7911 MOV EAX,0xabd094 */
    s3_instruction(c, 0x007e7916u, 5u, 0x27927de8ull, 0x0ull);
    {   /* 007e7916 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e791bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e791bu);
    s3_instruction(c, 0x007e791bu, 1u, 0x51ull, 0x0ull);
    {   /* 007e791b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e791cu, 1u, 0x56ull, 0x0ull);
    {   /* 007e791c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e791du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e791d MOV ESI,ECX */
    s3_instruction(c, 0x007e791fu, 7u, 0xb37e68f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb37e68u));  /* 007e791f MOV dword ptr [ESI + -0x8],0xb37e68 */
    s3_instruction(c, 0x007e7926u, 7u, 0xb37e1cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb37e1cu));  /* 007e7926 MOV dword ptr [ESI + -0x4],0xb37e1c */
    s3_instruction(c, 0x007e792du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007e792d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007e7930u, 6u, 0xb37e1806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37e18u));  /* 007e7930 MOV dword ptr [ESI],0xb37e18 */
    s3_instruction(c, 0x007e7936u, 6u, 0x94868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x94u));  /* 007e7936 MOV EAX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007e793cu, 2u, 0xc085ull, 0x0ull);
    {   /* 007e793c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e793eu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 007e793e MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007e7945u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e794d; }  /* 007e7945 JE 0x7e794d */
    s3_instruction(c, 0x007e7947u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007e7947 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007e7949u, 1u, 0x50ull, 0x0ull);
    {   /* 007e7949 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e794au, 3u, 0x851ffull, 0x0ull);
    {   /* 007e794a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e794du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e794du);
L_007e794d: ;
    s3_instruction(c, 0x007e794du, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007e794d LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007e7953u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007e7953 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007e7957u, 5u, 0xffc40fc9e8ull, 0x0ull);
    {   /* 007e7957 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e795cu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007e795cu);
    s3_instruction(c, 0x007e795cu, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 007e795c LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x007e795fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007e795f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007e7963u, 5u, 0xffc8c487e8ull, 0x0ull);
    {   /* 007e7963 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x7e7968u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x007e7968u);
    s3_instruction(c, 0x007e7968u, 7u, 0xbf0dfc2583ull, 0x0ull);
    {   /* 007e7968 AND dword ptr [0xbf0dfc],0x0 */
        uint32_t ad_ = 0xbf0dfcu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e796fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e796f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e7973u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e7973 MOV ECX,ESI */
    s3_instruction(c, 0x007e7975u, 5u, 0xffd060d1e8ull, 0x0ull);
    {   /* 007e7975 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7e797au);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x007e797au);
    s3_instruction(c, 0x007e797au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e797a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e797du, 1u, 0x5eull, 0x0ull);
    {   /* 007e797d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e797eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e797e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e7985u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e7985 LEAVE */
    s3_instruction(c, 0x007e7986u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007e7986 RET */
}
void fn_007e8680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e8680u, 5u, 0xabd264b8ull, 0x0ull);
    c->r[0] = 0xabd264u;  /* 007e8680 MOV EAX,0xabd264 */
    s3_instruction(c, 0x007e8685u, 5u, 0x27850ee8ull, 0x0ull);
    {   /* 007e8685 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e868au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e868au);
    s3_instruction(c, 0x007e868au, 3u, 0x18ec83ull, 0x0ull);
    {   /* 007e868a SUB ESP,0x18 */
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
    s3_instruction(c, 0x007e868du, 4u, 0x2087d83ull, 0x0ull);
    {   /* 007e868d CMP dword ptr [EBP + 0x8],0x2 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e8691u, 1u, 0x53ull, 0x0ull);
    {   /* 007e8691 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8692u, 1u, 0x56ull, 0x0ull);
    {   /* 007e8692 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8693u, 1u, 0x57ull, 0x0ull);
    {   /* 007e8693 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8694u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e8694 MOV ESI,ECX */
    s3_instruction(c, 0x007e8696u, 6u, 0xfc840full, 0x0ull);
    if (c->eflags_zf) { goto L_007e8798; }  /* 007e8696 JE 0x7e8798 */
    s3_instruction(c, 0x007e869cu, 2u, 0x16aull, 0x0ull);
    {   /* 007e869c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e869eu, 1u, 0x5bull, 0x0ull);
    {   /* 007e869e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007e869fu, 3u, 0x85d39ull, 0x0ull);
    {   /* 007e869f CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007e86a2u, 2u, 0x4c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e86f0; }  /* 007e86a2 JNE 0x7e86f0 */
    s3_instruction(c, 0x007e86a4u, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 007e86a4 MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007e86aau, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007e86aa LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e86adu, 1u, 0x50ull, 0x0ull);
    {   /* 007e86ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e86aeu, 5u, 0xffc88ca0e8ull, 0x0ull);
    {   /* 007e86ae CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e86b3u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007e86b3u);
    s3_instruction(c, 0x007e86b3u, 2u, 0xff33ull, 0x0ull);
    {   /* 007e86b3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e86b5u, 1u, 0x57ull, 0x0ull);
    {   /* 007e86b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e86b6u, 1u, 0x57ull, 0x0ull);
    {   /* 007e86b6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e86b7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e86b7 MOV ECX,EAX */
    s3_instruction(c, 0x007e86b9u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007e86b9 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007e86bcu, 5u, 0xffc8bd53e8ull, 0x0ull);
    {   /* 007e86bc CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e86c1u);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x007e86c1u);
    s3_instruction(c, 0x007e86c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e86c1 MOV ECX,EAX */
    s3_instruction(c, 0x007e86c3u, 5u, 0xffc8be01e8ull, 0x0ull);
    {   /* 007e86c3 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e86c8u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x007e86c8u);
    s3_instruction(c, 0x007e86c8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007e86c8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007e86cau, 2u, 0xc73bull, 0x0ull);
    {   /* 007e86ca CMP EAX,EDI */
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
    s3_instruction(c, 0x007e86ccu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e86d6; }  /* 007e86cc JE 0x7e86d6 */
    s3_instruction(c, 0x007e86ceu, 3u, 0x3880ull, 0x0ull);
    {   /* 007e86ce CMP byte ptr [EAX],0x0 */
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
    s3_instruction(c, 0x007e86d1u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 007e86d1 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x007e86d4u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e86d9; }  /* 007e86d4 JNE 0x7e86d9 */
L_007e86d6: ;
    s3_instruction(c, 0x007e86d6u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 007e86d6 MOV dword ptr [EBP + -0x10],EBX */
L_007e86d9: ;
    s3_instruction(c, 0x007e86d9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e86d9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e86ddu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007e86dd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007e86e0u, 5u, 0xffc1dbfae8ull, 0x0ull);
    {   /* 007e86e0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7e86e5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007e86e5u);
    s3_instruction(c, 0x007e86e5u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 007e86e5 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x007e86e8u, 6u, 0xaa850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007e8798; }  /* 007e86e8 JNE 0x7e8798 */
    s3_instruction(c, 0x007e86eeu, 2u, 0x2ebull, 0x0ull);
    goto L_007e86f2;  /* 007e86ee JMP 0x7e86f2 */
L_007e86f0: ;
    s3_instruction(c, 0x007e86f0u, 2u, 0xff33ull, 0x0ull);
    {   /* 007e86f0 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007e86f2: ;
    s3_instruction(c, 0x007e86f2u, 3u, 0x707e39ull, 0x0ull);
    {   /* 007e86f2 CMP dword ptr [ESI + 0x70],EDI */
        uint32_t ad_ = (c->r[6] + 0x70u);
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
    s3_instruction(c, 0x007e86f5u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007e870c; }  /* 007e86f5 JNE 0x7e870c */
    s3_instruction(c, 0x007e86f7u, 3u, 0x147e39ull, 0x0ull);
    {   /* 007e86f7 CMP dword ptr [ESI + 0x14],EDI */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x007e86fau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007e86fa MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007e86fdu, 3u, 0x6c4689ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 007e86fd MOV dword ptr [ESI + 0x6c],EAX */
    s3_instruction(c, 0x007e8700u, 3u, 0x705e89ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[3]));  /* 007e8700 MOV dword ptr [ESI + 0x70],EBX */
    s3_instruction(c, 0x007e8703u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e870c; }  /* 007e8703 JE 0x7e870c */
    s3_instruction(c, 0x007e8705u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e8705 MOV ECX,ESI */
    s3_instruction(c, 0x007e8707u, 5u, 0x1f79a3e8ull, 0x0ull);
    {   /* 007e8707 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7e870cu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007e870cu);
L_007e870c: ;
    s3_instruction(c, 0x007e870cu, 3u, 0x85d39ull, 0x0ull);
    {   /* 007e870c CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x007e870fu, 6u, 0x83850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007e8798; }  /* 007e870f JNE 0x7e8798 */
    s3_instruction(c, 0x007e8715u, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 007e8715 MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007e871bu, 6u, 0xaf034415ffull, 0x0ull);
    {   /* 007e871b CALL dword ptr [0xaf0344] */
        uint32_t t_ = rd32(0xaf0344u);
        c->r[4] -= 4; wr32(c->r[4], 0x7e8721u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e8721u);
    s3_instruction(c, 0x007e8721u, 6u, 0x908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x90u));  /* 007e8721 MOV ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007e8727u, 2u, 0xc82bull, 0x0ull);
    {   /* 007e8727 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x007e8729u, 6u, 0x36fc8f89ull, 0x0ull);
    wr32((c->r[7] + 0x36fcu), (uint32_t)(c->r[1]));  /* 007e8729 MOV dword ptr [EDI + 0x36fc],ECX */
    s3_instruction(c, 0x007e872fu, 2u, 0x696aull, 0x0ull);
    {   /* 007e872f PUSH 0x69 */
        uint32_t v_ = 0x69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8731u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007e8731 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007e8734u, 5u, 0xfff04295e8ull, 0x0ull);
    {   /* 007e8734 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x7e8739u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x007e8739u);
    s3_instruction(c, 0x007e8739u, 1u, 0x51ull, 0x0ull);
    {   /* 007e8739 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e873au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007e873a MOV EAX,ESP */
    s3_instruction(c, 0x007e873cu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007e873c MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007e873fu, 1u, 0x50ull, 0x0ull);
    {   /* 007e873f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8740u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007e8740 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007e8746u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007e8746 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007e8749u, 5u, 0xffcc9821e8ull, 0x0ull);
    {   /* 007e8749 CALL 0x4b1f6f */
        c->r[4] -= 4; wr32(c->r[4], 0x7e874eu);
        recomp_call(c, 0x4b1f6fu);
    }
    s3_verify_return(c, 0x007e874eu);
    s3_instruction(c, 0x007e874eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007e874e MOV ECX,EAX */
    s3_instruction(c, 0x007e8750u, 5u, 0xffc88bfee8ull, 0x0ull);
    {   /* 007e8750 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e8755u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007e8755u);
    s3_instruction(c, 0x007e8755u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007e8755 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007e8758u, 5u, 0xffc86c72e8ull, 0x0ull);
    {   /* 007e8758 CALL 0x46f3cf */
        c->r[4] -= 4; wr32(c->r[4], 0x7e875du);
        recomp_call(c, 0x46f3cfu);
    }
    s3_verify_return(c, 0x007e875du);
    s3_instruction(c, 0x007e875du, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 007e875d MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x007e8763u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007e8763 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007e8766u, 1u, 0x50ull, 0x0ull);
    {   /* 007e8766 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8767u, 5u, 0xffcadc0fe8ull, 0x0ull);
    {   /* 007e8767 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x7e876cu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x007e876cu);
    s3_instruction(c, 0x007e876cu, 6u, 0xbf0dfc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0dfcu);  /* 007e876c MOV ECX,dword ptr [0xbf0dfc] */
    s3_instruction(c, 0x007e8772u, 2u, 0xc985ull, 0x0ull);
    {   /* 007e8772 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e8774u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e878c; }  /* 007e8774 JE 0x7e878c */
    s3_instruction(c, 0x007e8776u, 5u, 0x1f7934e8ull, 0x0ull);
    {   /* 007e8776 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7e877bu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007e877bu);
    s3_instruction(c, 0x007e877bu, 5u, 0xbf0dfca1ull, 0x0ull);
    c->r[0] = rd32(0xbf0dfcu);  /* 007e877b MOV EAX,dword ptr [0xbf0dfc] */
    s3_instruction(c, 0x007e8780u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e8780 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e8782u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e878c; }  /* 007e8782 JE 0x7e878c */
    s3_instruction(c, 0x007e8784u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007e8784 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007e8787u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007e8787 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007e8789u, 1u, 0x53ull, 0x0ull);
    {   /* 007e8789 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e878au, 2u, 0x10ffull, 0x0ull);
    {   /* 007e878a CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7e878cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e878cu);
L_007e878c: ;
    s3_instruction(c, 0x007e878cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e878c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e8790u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 007e8790 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x007e8793u, 5u, 0xffc40559e8ull, 0x0ull);
    {   /* 007e8793 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e8798u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x007e8798u);
L_007e8798: ;
    s3_instruction(c, 0x007e8798u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e8798 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e879bu, 1u, 0x5full, 0x0ull);
    {   /* 007e879b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007e879cu, 1u, 0x5eull, 0x0ull);
    {   /* 007e879c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e879du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e879d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e87a4u, 1u, 0x5bull, 0x0ull);
    {   /* 007e87a4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007e87a5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e87a5 LEAVE */
    s3_instruction(c, 0x007e87a6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007e87a6 RET 0x4 */
}
void fn_007e8b05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e8b05u, 1u, 0x56ull, 0x0ull);
    {   /* 007e8b05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8b06u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e8b06 MOV ESI,ECX */
    s3_instruction(c, 0x007e8b08u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007e8b08 CALL 0x7e8b29 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e8b0du);
        CALL_FN(007e8b29);
    }
    s3_verify_return(c, 0x007e8b0du);
    s3_instruction(c, 0x007e8b0du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007e8b0d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e8b12u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e8b22; }  /* 007e8b12 JE 0x7e8b22 */
    s3_instruction(c, 0x007e8b14u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007e8b14 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007e8b17u, 1u, 0x50ull, 0x0ull);
    {   /* 007e8b17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8b18u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007e8b18 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007e8b1du, 5u, 0xffc1a6cbe8ull, 0x0ull);
    {   /* 007e8b1d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7e8b22u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007e8b22u);
L_007e8b22: ;
    s3_instruction(c, 0x007e8b22u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007e8b22 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007e8b25u, 1u, 0x5eull, 0x0ull);
    {   /* 007e8b25 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e8b26u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007e8b26 RET 0x4 */
}
void fn_007e8b29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007e8b29u, 5u, 0xabd354b8ull, 0x0ull);
    c->r[0] = 0xabd354u;  /* 007e8b29 MOV EAX,0xabd354 */
    s3_instruction(c, 0x007e8b2eu, 5u, 0x278065e8ull, 0x0ull);
    {   /* 007e8b2e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e8b33u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007e8b33u);
    s3_instruction(c, 0x007e8b33u, 1u, 0x51ull, 0x0ull);
    {   /* 007e8b33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8b34u, 1u, 0x56ull, 0x0ull);
    {   /* 007e8b34 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8b35u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007e8b35 MOV ESI,ECX */
    s3_instruction(c, 0x007e8b37u, 7u, 0xb37ef0f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb37ef0u));  /* 007e8b37 MOV dword ptr [ESI + -0x8],0xb37ef0 */
    s3_instruction(c, 0x007e8b3eu, 7u, 0xb37ea4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb37ea4u));  /* 007e8b3e MOV dword ptr [ESI + -0x4],0xb37ea4 */
    s3_instruction(c, 0x007e8b45u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007e8b45 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007e8b48u, 6u, 0xb37ea006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37ea0u));  /* 007e8b48 MOV dword ptr [ESI],0xb37ea0 */
    s3_instruction(c, 0x007e8b4eu, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 007e8b4e LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007e8b54u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 007e8b54 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007e8b5bu, 5u, 0xffc8bbece8ull, 0x0ull);
    {   /* 007e8b5b CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x7e8b60u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x007e8b60u);
    s3_instruction(c, 0x007e8b60u, 6u, 0x84868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x84u));  /* 007e8b60 MOV EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007e8b66u, 2u, 0xc085ull, 0x0ull);
    {   /* 007e8b66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e8b68u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007e8b68 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007e8b6cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007e8b74; }  /* 007e8b6c JE 0x7e8b74 */
    s3_instruction(c, 0x007e8b6eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007e8b6e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007e8b70u, 1u, 0x50ull, 0x0ull);
    {   /* 007e8b70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007e8b71u, 3u, 0x851ffull, 0x0ull);
    {   /* 007e8b71 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7e8b74u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007e8b74u);
L_007e8b74: ;
    s3_instruction(c, 0x007e8b74u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 007e8b74 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x007e8b77u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007e8b77 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007e8b7bu, 5u, 0xffc3fda5e8ull, 0x0ull);
    {   /* 007e8b7b CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7e8b80u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007e8b80u);
    s3_instruction(c, 0x007e8b80u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007e8b80 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e8b84u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 007e8b84 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x007e8b87u, 5u, 0xffc8b263e8ull, 0x0ull);
    {   /* 007e8b87 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x7e8b8cu);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x007e8b8cu);
    s3_instruction(c, 0x007e8b8cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007e8b8c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007e8b90u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007e8b90 MOV ECX,ESI */
    s3_instruction(c, 0x007e8b92u, 5u, 0xffd04eb4e8ull, 0x0ull);
    {   /* 007e8b92 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7e8b97u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x007e8b97u);
    s3_instruction(c, 0x007e8b97u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007e8b97 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007e8b9au, 1u, 0x5eull, 0x0ull);
    {   /* 007e8b9a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007e8b9bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007e8b9b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007e8ba2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007e8ba2 LEAVE */
    s3_instruction(c, 0x007e8ba3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007e8ba3 RET */
}
void fn_007eae53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007eae53u, 5u, 0xabd95cb8ull, 0x0ull);
    c->r[0] = 0xabd95cu;  /* 007eae53 MOV EAX,0xabd95c */
    s3_instruction(c, 0x007eae58u, 5u, 0x275d3be8ull, 0x0ull);
    {   /* 007eae58 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eae5du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007eae5du);
    s3_instruction(c, 0x007eae5du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007eae5d SUB ESP,0x10 */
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
    s3_instruction(c, 0x007eae60u, 4u, 0x2087d83ull, 0x0ull);
    {   /* 007eae60 CMP dword ptr [EBP + 0x8],0x2 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eae64u, 1u, 0x53ull, 0x0ull);
    {   /* 007eae64 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eae65u, 1u, 0x56ull, 0x0ull);
    {   /* 007eae65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eae66u, 1u, 0x57ull, 0x0ull);
    {   /* 007eae66 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eae67u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007eae67 MOV ESI,ECX */
    s3_instruction(c, 0x007eae69u, 6u, 0x24c840full, 0x0ull);
    if (c->eflags_zf) { goto L_007eb0bb; }  /* 007eae69 JE 0x7eb0bb */
    s3_instruction(c, 0x007eae6fu, 2u, 0x16aull, 0x0ull);
    {   /* 007eae6f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eae71u, 1u, 0x5full, 0x0ull);
    {   /* 007eae71 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007eae72u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007eae72 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eae74u, 3u, 0x87d39ull, 0x0ull);
    {   /* 007eae74 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x007eae77u, 2u, 0x4e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007eaec7; }  /* 007eae77 JNE 0x7eaec7 */
    s3_instruction(c, 0x007eae79u, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 007eae79 MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007eae7fu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007eae7f LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007eae82u, 1u, 0x50ull, 0x0ull);
    {   /* 007eae82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eae83u, 5u, 0xffc864cbe8ull, 0x0ull);
    {   /* 007eae83 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eae88u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007eae88u);
    s3_instruction(c, 0x007eae88u, 1u, 0x53ull, 0x0ull);
    {   /* 007eae88 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eae89u, 1u, 0x53ull, 0x0ull);
    {   /* 007eae89 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eae8au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007eae8a MOV ECX,EAX */
    s3_instruction(c, 0x007eae8cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007eae8c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007eae8fu, 5u, 0xffc89580e8ull, 0x0ull);
    {   /* 007eae8f CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eae94u);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x007eae94u);
    s3_instruction(c, 0x007eae94u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007eae94 MOV ECX,EAX */
    s3_instruction(c, 0x007eae96u, 5u, 0xffc8962ee8ull, 0x0ull);
    {   /* 007eae96 CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eae9bu);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x007eae9bu);
    s3_instruction(c, 0x007eae9bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007eae9b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007eae9du, 2u, 0xc33bull, 0x0ull);
    {   /* 007eae9d CMP EAX,EBX */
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
    s3_instruction(c, 0x007eae9fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007eaea7; }  /* 007eae9f JE 0x7eaea7 */
    s3_instruction(c, 0x007eaea1u, 2u, 0x1838ull, 0x0ull);
    {   /* 007eaea1 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x007eaea3u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_007eaea7; }  /* 007eaea3 JE 0x7eaea7 */
    s3_instruction(c, 0x007eaea5u, 2u, 0xff33ull, 0x0ull);
    {   /* 007eaea5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007eaea7: ;
    s3_instruction(c, 0x007eaea7u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007eaea7 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007eaeaau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007eaeaa OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eaeaeu, 2u, 0xc33bull, 0x0ull);
    {   /* 007eaeae CMP EAX,EBX */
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
    s3_instruction(c, 0x007eaeb0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007eaebc; }  /* 007eaeb0 JE 0x7eaebc */
    s3_instruction(c, 0x007eaeb2u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007eaeb2 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007eaeb5u, 1u, 0x50ull, 0x0ull);
    {   /* 007eaeb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaeb6u, 5u, 0xffc3de58e8ull, 0x0ull);
    {   /* 007eaeb6 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eaebbu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007eaebbu);
    s3_instruction(c, 0x007eaebbu, 1u, 0x59ull, 0x0ull);
    {   /* 007eaebb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007eaebc: ;
    s3_instruction(c, 0x007eaebcu, 2u, 0xfb3bull, 0x0ull);
    {   /* 007eaebc CMP EDI,EBX */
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
    s3_instruction(c, 0x007eaebeu, 6u, 0x1f7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007eb0bb; }  /* 007eaebe JNE 0x7eb0bb */
    s3_instruction(c, 0x007eaec4u, 2u, 0x16aull, 0x0ull);
    {   /* 007eaec4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaec6u, 1u, 0x5full, 0x0ull);
    {   /* 007eaec6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_007eaec7: ;
    s3_instruction(c, 0x007eaec7u, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 007eaec7 MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007eaecdu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007eaecd LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007eaed0u, 1u, 0x50ull, 0x0ull);
    {   /* 007eaed0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaed1u, 5u, 0xffc8647de8ull, 0x0ull);
    {   /* 007eaed1 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eaed6u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007eaed6u);
    s3_instruction(c, 0x007eaed6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007eaed6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007eaed9u, 2u, 0xc33bull, 0x0ull);
    {   /* 007eaed9 CMP EAX,EBX */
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
    s3_instruction(c, 0x007eaedbu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007eaedb MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007eaedeu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007eaee5; }  /* 007eaede JE 0x7eaee5 */
    s3_instruction(c, 0x007eaee0u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 007eaee0 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007eaee3u, 2u, 0x2ebull, 0x0ull);
    goto L_007eaee7;  /* 007eaee3 JMP 0x7eaee7 */
L_007eaee5: ;
    s3_instruction(c, 0x007eaee5u, 2u, 0xc933ull, 0x0ull);
    {   /* 007eaee5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007eaee7: ;
    s3_instruction(c, 0x007eaee7u, 6u, 0xa48e3bull, 0x0ull);
    {   /* 007eaee7 CMP ECX,dword ptr [ESI + 0xa4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0xa4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eaeedu, 6u, 0x9d8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007eaf90; }  /* 007eaeed JGE 0x7eaf90 */
    s3_instruction(c, 0x007eaef3u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 007eaef3 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x007eaef6u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007eaef6 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007eaef9u, 5u, 0xf5068ull, 0x0ull);
    {   /* 007eaef9 PUSH 0xf50 */
        uint32_t v_ = 0xf50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaefeu, 1u, 0x50ull, 0x0ull);
    {   /* 007eaefe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaeffu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007eaeff MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007eaf03u, 5u, 0xfffb38fde8ull, 0x0ull);
    {   /* 007eaf03 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eaf08u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007eaf08u);
    s3_instruction(c, 0x007eaf08u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007eaf08 MOV ECX,EAX */
    s3_instruction(c, 0x007eaf0au, 5u, 0xffc1b546e8ull, 0x0ull);
    {   /* 007eaf0a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eaf0fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007eaf0fu);
    s3_instruction(c, 0x007eaf0fu, 6u, 0xa4b6ffull, 0x0ull);
    {   /* 007eaf0f PUSH dword ptr [ESI + 0xa4] */
        uint32_t v_ = rd32((c->r[6] + 0xa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaf15u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007eaf15 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007eaf17u, 1u, 0x50ull, 0x0ull);
    {   /* 007eaf17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaf18u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 007eaf18 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007eaf1bu, 1u, 0x50ull, 0x0ull);
    {   /* 007eaf1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaf1cu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007eaf1c MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007eaf20u, 5u, 0xffc5ac26e8ull, 0x0ull);
    {   /* 007eaf20 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7eaf25u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007eaf25u);
    s3_instruction(c, 0x007eaf25u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007eaf25 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007eaf28u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007eaf28 ADD ESP,0xc */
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
    s3_instruction(c, 0x007eaf2bu, 2u, 0xc33bull, 0x0ull);
    {   /* 007eaf2b CMP EAX,EBX */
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
    s3_instruction(c, 0x007eaf2du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007eaf2d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007eaf31u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007eaf3d; }  /* 007eaf31 JE 0x7eaf3d */
    s3_instruction(c, 0x007eaf33u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 007eaf33 ADD EAX,-0xc */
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
    s3_instruction(c, 0x007eaf36u, 1u, 0x50ull, 0x0ull);
    {   /* 007eaf36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaf37u, 5u, 0xffc3ddd7e8ull, 0x0ull);
    {   /* 007eaf37 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eaf3cu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x007eaf3cu);
    s3_instruction(c, 0x007eaf3cu, 1u, 0x59ull, 0x0ull);
    {   /* 007eaf3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007eaf3d: ;
    s3_instruction(c, 0x007eaf3du, 1u, 0x53ull, 0x0ull);
    {   /* 007eaf3d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaf3eu, 1u, 0x53ull, 0x0ull);
    {   /* 007eaf3e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaf3fu, 6u, 0x90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90u);  /* 007eaf3f LEA EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007eaf45u, 1u, 0x50ull, 0x0ull);
    {   /* 007eaf45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaf46u, 1u, 0x53ull, 0x0ull);
    {   /* 007eaf46 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaf47u, 1u, 0x51ull, 0x0ull);
    {   /* 007eaf47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaf48u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007eaf48 MOV EDI,ESP */
    s3_instruction(c, 0x007eaf4au, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007eaf4a MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007eaf4du, 2u, 0xff6aull, 0x0ull);
    {   /* 007eaf4d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaf4fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007eaf4f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007eaf52u, 5u, 0xffc3d2cfe8ull, 0x0ull);
    {   /* 007eaf52 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eaf57u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007eaf57u);
    s3_instruction(c, 0x007eaf57u, 1u, 0x50ull, 0x0ull);
    {   /* 007eaf57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaf58u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007eaf58 MOV ECX,EDI */
    s3_instruction(c, 0x007eaf5au, 5u, 0xffc3de54e8ull, 0x0ull);
    {   /* 007eaf5a CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eaf5fu);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x007eaf5fu);
    s3_instruction(c, 0x007eaf5fu, 5u, 0x1a7a79e8ull, 0x0ull);
    {   /* 007eaf5f CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7eaf64u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x007eaf64u);
    s3_instruction(c, 0x007eaf64u, 6u, 0x84b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x84u));  /* 007eaf64 MOV ESI,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007eaf6au, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 007eaf6a MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x007eaf70u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007eaf70 ADD ESP,0x14 */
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
    s3_instruction(c, 0x007eaf73u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007eaf73 MOV EAX,ESI */
    s3_instruction(c, 0x007eaf75u, 3u, 0x4c683ull, 0x0ull);
    {   /* 007eaf75 ADD ESI,0x4 */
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
    s3_instruction(c, 0x007eaf78u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007eaf78 NEG EAX */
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
    s3_instruction(c, 0x007eaf7au, 2u, 0xc01bull, 0x0ull);
    {   /* 007eaf7a SBB EAX,EAX */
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
    s3_instruction(c, 0x007eaf7cu, 2u, 0xc623ull, 0x0ull);
    {   /* 007eaf7c AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eaf7eu, 1u, 0x50ull, 0x0ull);
    {   /* 007eaf7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaf7fu, 5u, 0x1f82e0e8ull, 0x0ull);
    {   /* 007eaf7f CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eaf84u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x007eaf84u);
    s3_instruction(c, 0x007eaf84u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007eaf84 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007eaf88u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 007eaf88 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007eaf8bu, 5u, 0xa6e9ull, 0x0ull);
    goto L_007eb036;  /* 007eaf8b JMP 0x7eb036 */
L_007eaf90: ;
    s3_instruction(c, 0x007eaf90u, 2u, 0xc33bull, 0x0ull);
    {   /* 007eaf90 CMP EAX,EBX */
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
    s3_instruction(c, 0x007eaf92u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007eaf99; }  /* 007eaf92 JE 0x7eaf99 */
    s3_instruction(c, 0x007eaf94u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 007eaf94 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007eaf97u, 2u, 0x2ebull, 0x0ull);
    goto L_007eaf9b;  /* 007eaf97 JMP 0x7eaf9b */
L_007eaf99: ;
    s3_instruction(c, 0x007eaf99u, 2u, 0xc033ull, 0x0ull);
    {   /* 007eaf99 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007eaf9b: ;
    s3_instruction(c, 0x007eaf9bu, 6u, 0xa8863bull, 0x0ull);
    {   /* 007eaf9b CMP EAX,dword ptr [ESI + 0xa8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xa8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eafa1u, 6u, 0x968e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007eb03d; }  /* 007eafa1 JLE 0x7eb03d */
    s3_instruction(c, 0x007eafa7u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 007eafa7 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x007eafaau, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 007eafaa LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007eafadu, 5u, 0xf5168ull, 0x0ull);
    {   /* 007eafad PUSH 0xf51 */
        uint32_t v_ = 0xf51u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eafb2u, 1u, 0x50ull, 0x0ull);
    {   /* 007eafb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eafb3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007eafb3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007eafb7u, 5u, 0xfffb3849e8ull, 0x0ull);
    {   /* 007eafb7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eafbcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007eafbcu);
    s3_instruction(c, 0x007eafbcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007eafbc MOV ECX,EAX */
    s3_instruction(c, 0x007eafbeu, 5u, 0xffc1b492e8ull, 0x0ull);
    {   /* 007eafbe CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eafc3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007eafc3u);
    s3_instruction(c, 0x007eafc3u, 6u, 0xa8b6ffull, 0x0ull);
    {   /* 007eafc3 PUSH dword ptr [ESI + 0xa8] */
        uint32_t v_ = rd32((c->r[6] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eafc9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007eafc9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007eafcbu, 1u, 0x50ull, 0x0ull);
    {   /* 007eafcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eafccu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007eafcc LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007eafcfu, 1u, 0x50ull, 0x0ull);
    {   /* 007eafcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eafd0u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007eafd0 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007eafd4u, 5u, 0xffc5ab72e8ull, 0x0ull);
    {   /* 007eafd4 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7eafd9u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007eafd9u);
    s3_instruction(c, 0x007eafd9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007eafd9 ADD ESP,0xc */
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
    s3_instruction(c, 0x007eafdcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007eafdc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007eafdfu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007eafdf MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007eafe3u, 5u, 0xffc1b2f7e8ull, 0x0ull);
    {   /* 007eafe3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7eafe8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007eafe8u);
    s3_instruction(c, 0x007eafe8u, 1u, 0x53ull, 0x0ull);
    {   /* 007eafe8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eafe9u, 1u, 0x53ull, 0x0ull);
    {   /* 007eafe9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eafeau, 6u, 0x90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90u);  /* 007eafea LEA EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007eaff0u, 1u, 0x50ull, 0x0ull);
    {   /* 007eaff0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaff1u, 1u, 0x53ull, 0x0ull);
    {   /* 007eaff1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaff2u, 1u, 0x51ull, 0x0ull);
    {   /* 007eaff2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaff3u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007eaff3 MOV EDI,ESP */
    s3_instruction(c, 0x007eaff5u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007eaff5 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007eaff8u, 2u, 0xff6aull, 0x0ull);
    {   /* 007eaff8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eaffau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007eaffa LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007eaffdu, 5u, 0xffc3d224e8ull, 0x0ull);
    {   /* 007eaffd CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb002u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x007eb002u);
    s3_instruction(c, 0x007eb002u, 1u, 0x50ull, 0x0ull);
    {   /* 007eb002 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb003u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007eb003 MOV ECX,EDI */
    s3_instruction(c, 0x007eb005u, 5u, 0xffc3dda9e8ull, 0x0ull);
    {   /* 007eb005 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb00au);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x007eb00au);
    s3_instruction(c, 0x007eb00au, 5u, 0x1a79cee8ull, 0x0ull);
    {   /* 007eb00a CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb00fu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x007eb00fu);
    s3_instruction(c, 0x007eb00fu, 6u, 0x84b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x84u));  /* 007eb00f MOV ESI,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007eb015u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 007eb015 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x007eb01bu, 3u, 0x14c483ull, 0x0ull);
    {   /* 007eb01b ADD ESP,0x14 */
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
    s3_instruction(c, 0x007eb01eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007eb01e MOV EAX,ESI */
    s3_instruction(c, 0x007eb020u, 3u, 0x4c683ull, 0x0ull);
    {   /* 007eb020 ADD ESI,0x4 */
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
    s3_instruction(c, 0x007eb023u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007eb023 NEG EAX */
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
    s3_instruction(c, 0x007eb025u, 2u, 0xc01bull, 0x0ull);
    {   /* 007eb025 SBB EAX,EAX */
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
    s3_instruction(c, 0x007eb027u, 2u, 0xc623ull, 0x0ull);
    {   /* 007eb027 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eb029u, 1u, 0x50ull, 0x0ull);
    {   /* 007eb029 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb02au, 5u, 0x1f8235e8ull, 0x0ull);
    {   /* 007eb02a CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb02fu);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x007eb02fu);
    s3_instruction(c, 0x007eb02fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007eb02f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007eb033u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 007eb033 LEA ECX,dword ptr [EBP + -0x14] */
L_007eb036: ;
    s3_instruction(c, 0x007eb036u, 5u, 0xffc1b2a4e8ull, 0x0ull);
    {   /* 007eb036 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb03bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007eb03bu);
    s3_instruction(c, 0x007eb03bu, 2u, 0x72ebull, 0x0ull);
    goto L_007eb0af;  /* 007eb03b JMP 0x7eb0af */
L_007eb03d: ;
    s3_instruction(c, 0x007eb03du, 3u, 0x705e39ull, 0x0ull);
    {   /* 007eb03d CMP dword ptr [ESI + 0x70],EBX */
        uint32_t ad_ = (c->r[6] + 0x70u);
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
    s3_instruction(c, 0x007eb040u, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007eb057; }  /* 007eb040 JNE 0x7eb057 */
    s3_instruction(c, 0x007eb042u, 3u, 0x145e39ull, 0x0ull);
    {   /* 007eb042 CMP dword ptr [ESI + 0x14],EBX */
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
    s3_instruction(c, 0x007eb045u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 007eb045 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007eb048u, 3u, 0x6c4689ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 007eb048 MOV dword ptr [ESI + 0x6c],EAX */
    s3_instruction(c, 0x007eb04bu, 3u, 0x707e89ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[7]));  /* 007eb04b MOV dword ptr [ESI + 0x70],EDI */
    s3_instruction(c, 0x007eb04eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007eb057; }  /* 007eb04e JE 0x7eb057 */
    s3_instruction(c, 0x007eb050u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007eb050 MOV ECX,ESI */
    s3_instruction(c, 0x007eb052u, 5u, 0x1f5058e8ull, 0x0ull);
    {   /* 007eb052 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb057u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007eb057u);
L_007eb057: ;
    s3_instruction(c, 0x007eb057u, 3u, 0x87d39ull, 0x0ull);
    {   /* 007eb057 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x007eb05au, 2u, 0x5375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007eb0af; }  /* 007eb05a JNE 0x7eb0af */
    s3_instruction(c, 0x007eb05cu, 6u, 0xb09e39ull, 0x0ull);
    {   /* 007eb05c CMP dword ptr [ESI + 0xb0],EBX */
        uint32_t ad_ = (c->r[6] + 0xb0u);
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
    s3_instruction(c, 0x007eb062u, 2u, 0x4b7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007eb0af; }  /* 007eb062 JLE 0x7eb0af */
    s3_instruction(c, 0x007eb064u, 1u, 0x51ull, 0x0ull);
    {   /* 007eb064 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb065u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007eb065 MOV EAX,ESP */
    s3_instruction(c, 0x007eb067u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007eb067 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007eb06au, 1u, 0x50ull, 0x0ull);
    {   /* 007eb06a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb06bu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007eb06b LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007eb071u, 5u, 0xffcc6ef9e8ull, 0x0ull);
    {   /* 007eb071 CALL 0x4b1f6f */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb076u);
        recomp_call(c, 0x4b1f6fu);
    }
    s3_verify_return(c, 0x007eb076u);
    s3_instruction(c, 0x007eb076u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007eb076 MOV ECX,EAX */
    s3_instruction(c, 0x007eb078u, 5u, 0xffc862d6e8ull, 0x0ull);
    {   /* 007eb078 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb07du);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007eb07du);
    s3_instruction(c, 0x007eb07du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007eb07d MOV ECX,ESI */
    s3_instruction(c, 0x007eb07fu, 5u, 0x1f2e8ull, 0x0ull);
    {   /* 007eb07f CALL 0x7eb276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb084u);
        recomp_call(c, 0x7eb276u);
    }
    s3_verify_return(c, 0x007eb084u);
    s3_instruction(c, 0x007eb084u, 6u, 0xbf0e000d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0e00u);  /* 007eb084 MOV ECX,dword ptr [0xbf0e00] */
    s3_instruction(c, 0x007eb08au, 2u, 0xcb3bull, 0x0ull);
    {   /* 007eb08a CMP ECX,EBX */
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
    s3_instruction(c, 0x007eb08cu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007eb0a4; }  /* 007eb08c JE 0x7eb0a4 */
    s3_instruction(c, 0x007eb08eu, 5u, 0x1f501ce8ull, 0x0ull);
    {   /* 007eb08e CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb093u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007eb093u);
    s3_instruction(c, 0x007eb093u, 5u, 0xbf0e00a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0e00u);  /* 007eb093 MOV EAX,dword ptr [0xbf0e00] */
    s3_instruction(c, 0x007eb098u, 2u, 0xc33bull, 0x0ull);
    {   /* 007eb098 CMP EAX,EBX */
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
    s3_instruction(c, 0x007eb09au, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007eb0a4; }  /* 007eb09a JE 0x7eb0a4 */
    s3_instruction(c, 0x007eb09cu, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007eb09c LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007eb09fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007eb09f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007eb0a1u, 1u, 0x57ull, 0x0ull);
    {   /* 007eb0a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb0a2u, 2u, 0x10ffull, 0x0ull);
    {   /* 007eb0a2 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7eb0a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007eb0a4u);
L_007eb0a4: ;
    s3_instruction(c, 0x007eb0a4u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 007eb0a4 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007eb0a9u, 6u, 0x37009889ull, 0x0ull);
    wr32((c->r[0] + 0x3700u), (uint32_t)(c->r[3]));  /* 007eb0a9 MOV dword ptr [EAX + 0x3700],EBX */
L_007eb0af: ;
    s3_instruction(c, 0x007eb0afu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007eb0af OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eb0b3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007eb0b3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007eb0b6u, 5u, 0xffc1b224e8ull, 0x0ull);
    {   /* 007eb0b6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb0bbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007eb0bbu);
L_007eb0bb: ;
    s3_instruction(c, 0x007eb0bbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007eb0bb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007eb0beu, 1u, 0x5full, 0x0ull);
    {   /* 007eb0be POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007eb0bfu, 1u, 0x5eull, 0x0ull);
    {   /* 007eb0bf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007eb0c0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007eb0c0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007eb0c7u, 1u, 0x5bull, 0x0ull);
    {   /* 007eb0c7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007eb0c8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007eb0c8 LEAVE */
    s3_instruction(c, 0x007eb0c9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007eb0c9 RET 0x4 */
}
void fn_007eb43c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007eb43cu, 1u, 0x56ull, 0x0ull);
    {   /* 007eb43c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb43du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007eb43d MOV ESI,ECX */
    s3_instruction(c, 0x007eb43fu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007eb43f CALL 0x7eb460 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb444u);
        CALL_FN(007eb460);
    }
    s3_verify_return(c, 0x007eb444u);
    s3_instruction(c, 0x007eb444u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007eb444 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eb449u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007eb459; }  /* 007eb449 JE 0x7eb459 */
    s3_instruction(c, 0x007eb44bu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007eb44b LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007eb44eu, 1u, 0x50ull, 0x0ull);
    {   /* 007eb44e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb44fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007eb44f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007eb454u, 5u, 0xffc17d94e8ull, 0x0ull);
    {   /* 007eb454 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb459u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007eb459u);
L_007eb459: ;
    s3_instruction(c, 0x007eb459u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007eb459 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007eb45cu, 1u, 0x5eull, 0x0ull);
    {   /* 007eb45c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007eb45du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007eb45d RET 0x4 */
}
void fn_007eb460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007eb460u, 5u, 0xabda8cb8ull, 0x0ull);
    c->r[0] = 0xabda8cu;  /* 007eb460 MOV EAX,0xabda8c */
    s3_instruction(c, 0x007eb465u, 5u, 0x27572ee8ull, 0x0ull);
    {   /* 007eb465 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb46au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007eb46au);
    s3_instruction(c, 0x007eb46au, 1u, 0x51ull, 0x0ull);
    {   /* 007eb46a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb46bu, 1u, 0x56ull, 0x0ull);
    {   /* 007eb46b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb46cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007eb46c MOV ESI,ECX */
    s3_instruction(c, 0x007eb46eu, 7u, 0xb38000f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb38000u));  /* 007eb46e MOV dword ptr [ESI + -0x8],0xb38000 */
    s3_instruction(c, 0x007eb475u, 7u, 0xb37fb4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb37fb4u));  /* 007eb475 MOV dword ptr [ESI + -0x4],0xb37fb4 */
    s3_instruction(c, 0x007eb47cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007eb47c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007eb47fu, 6u, 0xb37fb006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb37fb0u));  /* 007eb47f MOV dword ptr [ESI],0xb37fb0 */
    s3_instruction(c, 0x007eb485u, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 007eb485 MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007eb48bu, 2u, 0xc985ull, 0x0ull);
    {   /* 007eb48b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eb48du, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 007eb48d MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007eb494u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007eb49b; }  /* 007eb494 JE 0x7eb49b */
    s3_instruction(c, 0x007eb496u, 5u, 0x1f4c14e8ull, 0x0ull);
    {   /* 007eb496 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb49bu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007eb49bu);
L_007eb49b: ;
    s3_instruction(c, 0x007eb49bu, 6u, 0xa0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa0u));  /* 007eb49b MOV EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007eb4a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 007eb4a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eb4a3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007eb4a3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007eb4a7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007eb4af; }  /* 007eb4a7 JE 0x7eb4af */
    s3_instruction(c, 0x007eb4a9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007eb4a9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007eb4abu, 1u, 0x50ull, 0x0ull);
    {   /* 007eb4ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eb4acu, 3u, 0x851ffull, 0x0ull);
    {   /* 007eb4ac CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7eb4afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007eb4afu);
L_007eb4af: ;
    s3_instruction(c, 0x007eb4afu, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 007eb4af LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007eb4b5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007eb4b5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007eb4b9u, 5u, 0xffc3d451e8ull, 0x0ull);
    {   /* 007eb4b9 CALL 0x42890f */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb4beu);
        recomp_call(c, 0x42890fu);
    }
    s3_verify_return(c, 0x007eb4beu);
    s3_instruction(c, 0x007eb4beu, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 007eb4be LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007eb4c4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007eb4c4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007eb4c8u, 5u, 0xffc3d458e8ull, 0x0ull);
    {   /* 007eb4c8 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb4cdu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007eb4cdu);
    s3_instruction(c, 0x007eb4cdu, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 007eb4cd LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007eb4d3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007eb4d3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007eb4d7u, 5u, 0xffc3d449e8ull, 0x0ull);
    {   /* 007eb4d7 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb4dcu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007eb4dcu);
    s3_instruction(c, 0x007eb4dcu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007eb4dc LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007eb4e2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007eb4e2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007eb4e6u, 5u, 0xffc3d43ae8ull, 0x0ull);
    {   /* 007eb4e6 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb4ebu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007eb4ebu);
    s3_instruction(c, 0x007eb4ebu, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 007eb4eb LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x007eb4eeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007eb4ee MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007eb4f2u, 5u, 0xffc888f8e8ull, 0x0ull);
    {   /* 007eb4f2 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb4f7u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x007eb4f7u);
    s3_instruction(c, 0x007eb4f7u, 7u, 0xbf0e042583ull, 0x0ull);
    {   /* 007eb4f7 AND dword ptr [0xbf0e04],0x0 */
        uint32_t ad_ = 0xbf0e04u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eb4feu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007eb4fe OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eb502u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007eb502 MOV ECX,ESI */
    s3_instruction(c, 0x007eb504u, 5u, 0xffd02542e8ull, 0x0ull);
    {   /* 007eb504 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7eb509u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x007eb509u);
    s3_instruction(c, 0x007eb509u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007eb509 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007eb50cu, 1u, 0x5eull, 0x0ull);
    {   /* 007eb50c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007eb50du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007eb50d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007eb514u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007eb514 LEAVE */
    s3_instruction(c, 0x007eb515u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007eb515 RET */
}
void fn_007ec46b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ec46bu, 5u, 0xabdc90b8ull, 0x0ull);
    c->r[0] = 0xabdc90u;  /* 007ec46b MOV EAX,0xabdc90 */
    s3_instruction(c, 0x007ec470u, 5u, 0x274723e8ull, 0x0ull);
    {   /* 007ec470 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec475u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007ec475u);
    s3_instruction(c, 0x007ec475u, 1u, 0x51ull, 0x0ull);
    {   /* 007ec475 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec476u, 1u, 0x53ull, 0x0ull);
    {   /* 007ec476 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec477u, 1u, 0x56ull, 0x0ull);
    {   /* 007ec477 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec478u, 1u, 0x57ull, 0x0ull);
    {   /* 007ec478 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec479u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 007ec479 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x007ec47cu, 3u, 0x2ff83ull, 0x0ull);
    {   /* 007ec47c CMP EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ec47fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ec47f MOV ESI,ECX */
    s3_instruction(c, 0x007ec481u, 6u, 0xfd840full, 0x0ull);
    if (c->eflags_zf) { goto L_007ec584; }  /* 007ec481 JE 0x7ec584 */
    s3_instruction(c, 0x007ec487u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007ec487 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ec489u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 007ec489 CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ec48cu, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ec4d9; }  /* 007ec48c JNE 0x7ec4d9 */
    s3_instruction(c, 0x007ec48eu, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 007ec48e MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007ec494u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007ec494 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ec497u, 1u, 0x50ull, 0x0ull);
    {   /* 007ec497 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec498u, 5u, 0xffc84eb6e8ull, 0x0ull);
    {   /* 007ec498 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec49du);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007ec49du);
    s3_instruction(c, 0x007ec49du, 1u, 0x53ull, 0x0ull);
    {   /* 007ec49d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec49eu, 1u, 0x53ull, 0x0ull);
    {   /* 007ec49e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec49fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ec49f MOV ECX,EAX */
    s3_instruction(c, 0x007ec4a1u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007ec4a1 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007ec4a4u, 5u, 0xffc87f6be8ull, 0x0ull);
    {   /* 007ec4a4 CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec4a9u);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x007ec4a9u);
    s3_instruction(c, 0x007ec4a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ec4a9 MOV ECX,EAX */
    s3_instruction(c, 0x007ec4abu, 5u, 0xffc88019e8ull, 0x0ull);
    {   /* 007ec4ab CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec4b0u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x007ec4b0u);
    s3_instruction(c, 0x007ec4b0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007ec4b0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007ec4b2u, 2u, 0xc33bull, 0x0ull);
    {   /* 007ec4b2 CMP EAX,EBX */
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
    s3_instruction(c, 0x007ec4b4u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ec4bb; }  /* 007ec4b4 JE 0x7ec4bb */
    s3_instruction(c, 0x007ec4b6u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 007ec4b6 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x007ec4b9u, 2u, 0x2ebull, 0x0ull);
    goto L_007ec4bd;  /* 007ec4b9 JMP 0x7ec4bd */
L_007ec4bb: ;
    s3_instruction(c, 0x007ec4bbu, 2u, 0xc033ull, 0x0ull);
    {   /* 007ec4bb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007ec4bd: ;
    s3_instruction(c, 0x007ec4bdu, 3u, 0x2f883ull, 0x0ull);
    {   /* 007ec4bd CMP EAX,0x2 */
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
    s3_instruction(c, 0x007ec4c0u, 4u, 0xb459c0full, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((c->eflags_sf != c->eflags_of) ? 1u : 0u));  /* 007ec4c0 SETL byte ptr [EBP + 0xb] */
    s3_instruction(c, 0x007ec4c4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007ec4c4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ec4c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007ec4c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ec4cbu, 5u, 0xffc19e0fe8ull, 0x0ull);
    {   /* 007ec4cb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec4d0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007ec4d0u);
    s3_instruction(c, 0x007ec4d0u, 3u, 0xb5d38ull, 0x0ull);
    {   /* 007ec4d0 CMP byte ptr [EBP + 0xb],BL */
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
    s3_instruction(c, 0x007ec4d3u, 6u, 0xab850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007ec584; }  /* 007ec4d3 JNE 0x7ec584 */
L_007ec4d9: ;
    s3_instruction(c, 0x007ec4d9u, 3u, 0x705e39ull, 0x0ull);
    {   /* 007ec4d9 CMP dword ptr [ESI + 0x70],EBX */
        uint32_t ad_ = (c->r[6] + 0x70u);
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
    s3_instruction(c, 0x007ec4dcu, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ec4f4; }  /* 007ec4dc JNE 0x7ec4f4 */
    s3_instruction(c, 0x007ec4deu, 3u, 0x145e39ull, 0x0ull);
    {   /* 007ec4de CMP dword ptr [ESI + 0x14],EBX */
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
    s3_instruction(c, 0x007ec4e1u, 3u, 0x6c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[7]));  /* 007ec4e1 MOV dword ptr [ESI + 0x6c],EDI */
    s3_instruction(c, 0x007ec4e4u, 7u, 0x17046c7ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(0x1u));  /* 007ec4e4 MOV dword ptr [ESI + 0x70],0x1 */
    s3_instruction(c, 0x007ec4ebu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ec4f4; }  /* 007ec4eb JE 0x7ec4f4 */
    s3_instruction(c, 0x007ec4edu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007ec4ed MOV ECX,ESI */
    s3_instruction(c, 0x007ec4efu, 5u, 0x1f3bbbe8ull, 0x0ull);
    {   /* 007ec4ef CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec4f4u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007ec4f4u);
L_007ec4f4: ;
    s3_instruction(c, 0x007ec4f4u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 007ec4f4 CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ec4f7u, 2u, 0x2375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ec51c; }  /* 007ec4f7 JNE 0x7ec51c */
    s3_instruction(c, 0x007ec4f9u, 6u, 0xb89e39ull, 0x0ull);
    {   /* 007ec4f9 CMP dword ptr [ESI + 0xb8],EBX */
        uint32_t ad_ = (c->r[6] + 0xb8u);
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
    s3_instruction(c, 0x007ec4ffu, 2u, 0x577eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_007ec558; }  /* 007ec4ff JLE 0x7ec558 */
    s3_instruction(c, 0x007ec501u, 1u, 0x51ull, 0x0ull);
    {   /* 007ec501 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec502u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007ec502 MOV EAX,ESP */
    s3_instruction(c, 0x007ec504u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007ec504 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007ec507u, 1u, 0x50ull, 0x0ull);
    {   /* 007ec507 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec508u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007ec508 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007ec50eu, 5u, 0xffcc5a5ce8ull, 0x0ull);
    {   /* 007ec50e CALL 0x4b1f6f */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec513u);
        recomp_call(c, 0x4b1f6fu);
    }
    s3_verify_return(c, 0x007ec513u);
    s3_instruction(c, 0x007ec513u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ec513 MOV ECX,EAX */
    s3_instruction(c, 0x007ec515u, 5u, 0xffc84e39e8ull, 0x0ull);
    {   /* 007ec515 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec51au);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007ec51au);
    s3_instruction(c, 0x007ec51au, 2u, 0x35ebull, 0x0ull);
    goto L_007ec551;  /* 007ec51a JMP 0x7ec551 */
L_007ec51c: ;
    s3_instruction(c, 0x007ec51cu, 6u, 0x3e9ff81ull, 0x0ull);
    {   /* 007ec51c CMP EDI,0x3e9 */
        uint32_t a_ = c->r[7], b_ = 0x3e9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ec522u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ec535; }  /* 007ec522 JNE 0x7ec535 */
    s3_instruction(c, 0x007ec524u, 1u, 0x51ull, 0x0ull);
    {   /* 007ec524 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec525u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007ec525 MOV ECX,ESP */
    s3_instruction(c, 0x007ec527u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007ec527 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007ec52au, 2u, 0xff6aull, 0x0ull);
    {   /* 007ec52a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec52cu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 007ec52c MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x007ec52eu, 5u, 0xb3803c68ull, 0x0ull);
    {   /* 007ec52e PUSH 0xb3803c */
        uint32_t v_ = 0xb3803cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec533u, 2u, 0x17ebull, 0x0ull);
    goto L_007ec54c;  /* 007ec533 JMP 0x7ec54c */
L_007ec535: ;
    s3_instruction(c, 0x007ec535u, 6u, 0x3eaff81ull, 0x0ull);
    {   /* 007ec535 CMP EDI,0x3ea */
        uint32_t a_ = c->r[7], b_ = 0x3eau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ec53bu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ec558; }  /* 007ec53b JNE 0x7ec558 */
    s3_instruction(c, 0x007ec53du, 1u, 0x51ull, 0x0ull);
    {   /* 007ec53d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec53eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007ec53e MOV ECX,ESP */
    s3_instruction(c, 0x007ec540u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 007ec540 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x007ec543u, 2u, 0xff6aull, 0x0ull);
    {   /* 007ec543 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec545u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 007ec545 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x007ec547u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 007ec547 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_007ec54c: ;
    s3_instruction(c, 0x007ec54cu, 5u, 0xffc280c6e8ull, 0x0ull);
    {   /* 007ec54c CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec551u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007ec551u);
L_007ec551: ;
    s3_instruction(c, 0x007ec551u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007ec551 MOV ECX,ESI */
    s3_instruction(c, 0x007ec553u, 5u, 0x3dce8ull, 0x0ull);
    {   /* 007ec553 CALL 0x7ec934 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec558u);
        recomp_call(c, 0x7ec934u);
    }
    s3_verify_return(c, 0x007ec558u);
L_007ec558: ;
    s3_instruction(c, 0x007ec558u, 6u, 0xbf0e040d8bull, 0x0ull);
    c->r[1] = rd32(0xbf0e04u);  /* 007ec558 MOV ECX,dword ptr [0xbf0e04] */
    s3_instruction(c, 0x007ec55eu, 2u, 0xcb3bull, 0x0ull);
    {   /* 007ec55e CMP ECX,EBX */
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
    s3_instruction(c, 0x007ec560u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ec579; }  /* 007ec560 JE 0x7ec579 */
    s3_instruction(c, 0x007ec562u, 5u, 0x1f3b48e8ull, 0x0ull);
    {   /* 007ec562 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7ec567u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007ec567u);
    s3_instruction(c, 0x007ec567u, 5u, 0xbf0e04a1ull, 0x0ull);
    c->r[0] = rd32(0xbf0e04u);  /* 007ec567 MOV EAX,dword ptr [0xbf0e04] */
    s3_instruction(c, 0x007ec56cu, 2u, 0xc33bull, 0x0ull);
    {   /* 007ec56c CMP EAX,EBX */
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
    s3_instruction(c, 0x007ec56eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ec579; }  /* 007ec56e JE 0x7ec579 */
    s3_instruction(c, 0x007ec570u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 007ec570 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x007ec573u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007ec573 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007ec575u, 2u, 0x16aull, 0x0ull);
    {   /* 007ec575 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ec577u, 2u, 0x10ffull, 0x0ull);
    {   /* 007ec577 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x7ec579u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ec579u);
L_007ec579: ;
    s3_instruction(c, 0x007ec579u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 007ec579 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x007ec57eu, 6u, 0x37009889ull, 0x0ull);
    wr32((c->r[0] + 0x3700u), (uint32_t)(c->r[3]));  /* 007ec57e MOV dword ptr [EAX + 0x3700],EBX */
L_007ec584: ;
    s3_instruction(c, 0x007ec584u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007ec584 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007ec587u, 1u, 0x5full, 0x0ull);
    {   /* 007ec587 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007ec588u, 1u, 0x5eull, 0x0ull);
    {   /* 007ec588 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ec589u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007ec589 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007ec590u, 1u, 0x5bull, 0x0ull);
    {   /* 007ec590 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007ec591u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007ec591 LEAVE */
    s3_instruction(c, 0x007ec592u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007ec592 RET 0x4 */
}
void fn_007ecadc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ecadcu, 1u, 0x56ull, 0x0ull);
    {   /* 007ecadc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ecaddu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ecadd MOV ESI,ECX */
    s3_instruction(c, 0x007ecadfu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007ecadf CALL 0x7ecb00 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ecae4u);
        CALL_FN(007ecb00);
    }
    s3_verify_return(c, 0x007ecae4u);
    s3_instruction(c, 0x007ecae4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007ecae4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ecae9u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ecaf9; }  /* 007ecae9 JE 0x7ecaf9 */
    s3_instruction(c, 0x007ecaebu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007ecaeb LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007ecaeeu, 1u, 0x50ull, 0x0ull);
    {   /* 007ecaee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ecaefu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007ecaef MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007ecaf4u, 5u, 0xffc166f4e8ull, 0x0ull);
    {   /* 007ecaf4 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7ecaf9u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007ecaf9u);
L_007ecaf9: ;
    s3_instruction(c, 0x007ecaf9u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007ecaf9 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007ecafcu, 1u, 0x5eull, 0x0ull);
    {   /* 007ecafc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ecafdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007ecafd RET 0x4 */
}
void fn_007ecb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ecb00u, 5u, 0xabddc6b8ull, 0x0ull);
    c->r[0] = 0xabddc6u;  /* 007ecb00 MOV EAX,0xabddc6 */
    s3_instruction(c, 0x007ecb05u, 5u, 0x27408ee8ull, 0x0ull);
    {   /* 007ecb05 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ecb0au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007ecb0au);
    s3_instruction(c, 0x007ecb0au, 1u, 0x51ull, 0x0ull);
    {   /* 007ecb0a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ecb0bu, 1u, 0x56ull, 0x0ull);
    {   /* 007ecb0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ecb0cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ecb0c MOV ESI,ECX */
    s3_instruction(c, 0x007ecb0eu, 7u, 0xb38098f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb38098u));  /* 007ecb0e MOV dword ptr [ESI + -0x8],0xb38098 */
    s3_instruction(c, 0x007ecb15u, 7u, 0xb3804cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3804cu));  /* 007ecb15 MOV dword ptr [ESI + -0x4],0xb3804c */
    s3_instruction(c, 0x007ecb1cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007ecb1c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007ecb1fu, 6u, 0xb3804806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38048u));  /* 007ecb1f MOV dword ptr [ESI],0xb38048 */
    s3_instruction(c, 0x007ecb25u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007ecb25 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007ecb2bu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 007ecb2b MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007ecb32u, 5u, 0xffc3bdeee8ull, 0x0ull);
    {   /* 007ecb32 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ecb37u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007ecb37u);
    s3_instruction(c, 0x007ecb37u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 007ecb37 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x007ecb3au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007ecb3a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007ecb3eu, 5u, 0xffc1979ce8ull, 0x0ull);
    {   /* 007ecb3e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7ecb43u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007ecb43u);
    s3_instruction(c, 0x007ecb43u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007ecb43 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ecb47u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 007ecb47 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x007ecb4au, 5u, 0xffc19790e8ull, 0x0ull);
    {   /* 007ecb4a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7ecb4fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007ecb4fu);
    s3_instruction(c, 0x007ecb4fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007ecb4f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ecb53u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007ecb53 MOV ECX,ESI */
    s3_instruction(c, 0x007ecb55u, 5u, 0xffd00ef1e8ull, 0x0ull);
    {   /* 007ecb55 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7ecb5au);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x007ecb5au);
    s3_instruction(c, 0x007ecb5au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007ecb5a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007ecb5du, 1u, 0x5eull, 0x0ull);
    {   /* 007ecb5d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ecb5eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007ecb5e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007ecb65u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007ecb65 LEAVE */
    s3_instruction(c, 0x007ecb66u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007ecb66 RET */
}
void fn_007eec2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007eec2fu, 4u, 0x707983ull, 0x0ull);
    {   /* 007eec2f CMP dword ptr [ECX + 0x70],0x0 */
        uint32_t ad_ = (c->r[1] + 0x70u);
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
    s3_instruction(c, 0x007eec33u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007eec4e; }  /* 007eec33 JNE 0x7eec4e */
    s3_instruction(c, 0x007eec35u, 4u, 0x147983ull, 0x0ull);
    {   /* 007eec35 CMP dword ptr [ECX + 0x14],0x0 */
        uint32_t ad_ = (c->r[1] + 0x14u);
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
    s3_instruction(c, 0x007eec39u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007eec39 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007eec3du, 3u, 0x6c4189ull, 0x0ull);
    wr32((c->r[1] + 0x6cu), (uint32_t)(c->r[0]));  /* 007eec3d MOV dword ptr [ECX + 0x6c],EAX */
    s3_instruction(c, 0x007eec40u, 7u, 0x17041c7ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(0x1u));  /* 007eec40 MOV dword ptr [ECX + 0x70],0x1 */
    s3_instruction(c, 0x007eec47u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007eec4e; }  /* 007eec47 JE 0x7eec4e */
    s3_instruction(c, 0x007eec49u, 5u, 0x1f1461e8ull, 0x0ull);
    {   /* 007eec49 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7eec4eu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007eec4eu);
L_007eec4e: ;
    s3_instruction(c, 0x007eec4eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007eec4e RET 0x4 */
}
void fn_007eef8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007eef8eu, 1u, 0x56ull, 0x0ull);
    {   /* 007eef8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eef8fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007eef8f MOV ESI,ECX */
    s3_instruction(c, 0x007eef91u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007eef91 CALL 0x7eefb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eef96u);
        CALL_FN(007eefb2);
    }
    s3_verify_return(c, 0x007eef96u);
    s3_instruction(c, 0x007eef96u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007eef96 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007eef9bu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007eefab; }  /* 007eef9b JE 0x7eefab */
    s3_instruction(c, 0x007eef9du, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007eef9d LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007eefa0u, 1u, 0x50ull, 0x0ull);
    {   /* 007eefa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eefa1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007eefa1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007eefa6u, 5u, 0xffc14242e8ull, 0x0ull);
    {   /* 007eefa6 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7eefabu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007eefabu);
L_007eefab: ;
    s3_instruction(c, 0x007eefabu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007eefab LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007eefaeu, 1u, 0x5eull, 0x0ull);
    {   /* 007eefae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007eefafu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007eefaf RET 0x4 */
}
void fn_007eefb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007eefb2u, 5u, 0xabe4edb8ull, 0x0ull);
    c->r[0] = 0xabe4edu;  /* 007eefb2 MOV EAX,0xabe4ed */
    s3_instruction(c, 0x007eefb7u, 5u, 0x271bdce8ull, 0x0ull);
    {   /* 007eefb7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eefbcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007eefbcu);
    s3_instruction(c, 0x007eefbcu, 1u, 0x51ull, 0x0ull);
    {   /* 007eefbc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eefbdu, 1u, 0x56ull, 0x0ull);
    {   /* 007eefbd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007eefbeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007eefbe MOV ESI,ECX */
    s3_instruction(c, 0x007eefc0u, 7u, 0xb38340f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb38340u));  /* 007eefc0 MOV dword ptr [ESI + -0x8],0xb38340 */
    s3_instruction(c, 0x007eefc7u, 7u, 0xb382f4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb382f4u));  /* 007eefc7 MOV dword ptr [ESI + -0x4],0xb382f4 */
    s3_instruction(c, 0x007eefceu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007eefce MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007eefd1u, 6u, 0xb382f006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb382f0u));  /* 007eefd1 MOV dword ptr [ESI],0xb382f0 */
    s3_instruction(c, 0x007eefd7u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 007eefd7 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007eefddu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 007eefdd MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007eefe4u, 5u, 0xffc74534e8ull, 0x0ull);
    {   /* 007eefe4 CALL 0x46351d */
        c->r[4] -= 4; wr32(c->r[4], 0x7eefe9u);
        recomp_call(c, 0x46351du);
    }
    s3_verify_return(c, 0x007eefe9u);
    s3_instruction(c, 0x007eefe9u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 007eefe9 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007eefefu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007eefef MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007eeff3u, 5u, 0xffc7599ce8ull, 0x0ull);
    {   /* 007eeff3 CALL 0x464994 */
        c->r[4] -= 4; wr32(c->r[4], 0x7eeff8u);
        recomp_call(c, 0x464994u);
    }
    s3_verify_return(c, 0x007eeff8u);
    s3_instruction(c, 0x007eeff8u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 007eeff8 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007eeffeu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007eeffe MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007ef002u, 5u, 0xffc3994ae8ull, 0x0ull);
    {   /* 007ef002 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ef007u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x007ef007u);
    s3_instruction(c, 0x007ef007u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007ef007 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007ef00du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007ef00d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007ef011u, 5u, 0xffc3990fe8ull, 0x0ull);
    {   /* 007ef011 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ef016u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007ef016u);
    s3_instruction(c, 0x007ef016u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007ef016 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ef01au, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 007ef01a LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x007ef01du, 5u, 0xffc39903e8ull, 0x0ull);
    {   /* 007ef01d CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ef022u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007ef022u);
    s3_instruction(c, 0x007ef022u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007ef022 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ef026u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007ef026 MOV ECX,ESI */
    s3_instruction(c, 0x007ef028u, 5u, 0xffcfea1ee8ull, 0x0ull);
    {   /* 007ef028 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7ef02du);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x007ef02du);
    s3_instruction(c, 0x007ef02du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007ef02d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007ef030u, 1u, 0x5eull, 0x0ull);
    {   /* 007ef030 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ef031u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007ef031 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007ef038u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007ef038 LEAVE */
    s3_instruction(c, 0x007ef039u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007ef039 RET */
}
void fn_007ef7ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ef7cau, 4u, 0x707983ull, 0x0ull);
    {   /* 007ef7ca CMP dword ptr [ECX + 0x70],0x0 */
        uint32_t ad_ = (c->r[1] + 0x70u);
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
    s3_instruction(c, 0x007ef7ceu, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ef7e9; }  /* 007ef7ce JNE 0x7ef7e9 */
    s3_instruction(c, 0x007ef7d0u, 4u, 0x147983ull, 0x0ull);
    {   /* 007ef7d0 CMP dword ptr [ECX + 0x14],0x0 */
        uint32_t ad_ = (c->r[1] + 0x14u);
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
    s3_instruction(c, 0x007ef7d4u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 007ef7d4 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x007ef7d8u, 3u, 0x6c4189ull, 0x0ull);
    wr32((c->r[1] + 0x6cu), (uint32_t)(c->r[0]));  /* 007ef7d8 MOV dword ptr [ECX + 0x6c],EAX */
    s3_instruction(c, 0x007ef7dbu, 7u, 0x17041c7ull, 0x0ull);
    wr32((c->r[1] + 0x70u), (uint32_t)(0x1u));  /* 007ef7db MOV dword ptr [ECX + 0x70],0x1 */
    s3_instruction(c, 0x007ef7e2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ef7e9; }  /* 007ef7e2 JE 0x7ef7e9 */
    s3_instruction(c, 0x007ef7e4u, 5u, 0x1f08c6e8ull, 0x0ull);
    {   /* 007ef7e4 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x7ef7e9u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x007ef7e9u);
L_007ef7e9: ;
    s3_instruction(c, 0x007ef7e9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007ef7e9 RET 0x4 */
}
void fn_007efb6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007efb6cu, 1u, 0x56ull, 0x0ull);
    {   /* 007efb6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007efb6du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007efb6d MOV ESI,ECX */
    s3_instruction(c, 0x007efb6fu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007efb6f CALL 0x7efb90 */
        c->r[4] -= 4; wr32(c->r[4], 0x7efb74u);
        CALL_FN(007efb90);
    }
    s3_verify_return(c, 0x007efb74u);
    s3_instruction(c, 0x007efb74u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007efb74 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007efb79u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007efb89; }  /* 007efb79 JE 0x7efb89 */
    s3_instruction(c, 0x007efb7bu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007efb7b LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007efb7eu, 1u, 0x50ull, 0x0ull);
    {   /* 007efb7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007efb7fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007efb7f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007efb84u, 5u, 0xffc13664e8ull, 0x0ull);
    {   /* 007efb84 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7efb89u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007efb89u);
L_007efb89: ;
    s3_instruction(c, 0x007efb89u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007efb89 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007efb8cu, 1u, 0x5eull, 0x0ull);
    {   /* 007efb8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007efb8du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007efb8d RET 0x4 */
}
void fn_007efb90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007efb90u, 5u, 0xabe707b8ull, 0x0ull);
    c->r[0] = 0xabe707u;  /* 007efb90 MOV EAX,0xabe707 */
    s3_instruction(c, 0x007efb95u, 5u, 0x270ffee8ull, 0x0ull);
    {   /* 007efb95 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7efb9au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007efb9au);
    s3_instruction(c, 0x007efb9au, 1u, 0x51ull, 0x0ull);
    {   /* 007efb9a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007efb9bu, 1u, 0x56ull, 0x0ull);
    {   /* 007efb9b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007efb9cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007efb9c MOV ESI,ECX */
    s3_instruction(c, 0x007efb9eu, 7u, 0xb383c8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb383c8u));  /* 007efb9e MOV dword ptr [ESI + -0x8],0xb383c8 */
    s3_instruction(c, 0x007efba5u, 7u, 0xb3837cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3837cu));  /* 007efba5 MOV dword ptr [ESI + -0x4],0xb3837c */
    s3_instruction(c, 0x007efbacu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007efbac MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007efbafu, 6u, 0xb3837806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38378u));  /* 007efbaf MOV dword ptr [ESI],0xb38378 */
    s3_instruction(c, 0x007efbb5u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 007efbb5 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007efbbbu, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 007efbbb MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007efbc2u, 5u, 0xffc84254e8ull, 0x0ull);
    {   /* 007efbc2 CALL 0x473e1b */
        c->r[4] -= 4; wr32(c->r[4], 0x7efbc7u);
        recomp_call(c, 0x473e1bu);
    }
    s3_verify_return(c, 0x007efbc7u);
    s3_instruction(c, 0x007efbc7u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 007efbc7 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007efbcdu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007efbcd MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007efbd1u, 5u, 0xffc38d4fe8ull, 0x0ull);
    {   /* 007efbd1 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7efbd6u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007efbd6u);
    s3_instruction(c, 0x007efbd6u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 007efbd6 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007efbdcu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007efbdc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007efbe0u, 5u, 0xffc38d40e8ull, 0x0ull);
    {   /* 007efbe0 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7efbe5u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007efbe5u);
    s3_instruction(c, 0x007efbe5u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 007efbe5 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007efbebu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007efbeb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007efbefu, 5u, 0xffc38d31e8ull, 0x0ull);
    {   /* 007efbef CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7efbf4u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007efbf4u);
    s3_instruction(c, 0x007efbf4u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007efbf4 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007efbfau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007efbfa MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007efbfeu, 5u, 0xffc166dce8ull, 0x0ull);
    {   /* 007efbfe CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7efc03u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007efc03u);
    s3_instruction(c, 0x007efc03u, 7u, 0xbec3642583ull, 0x0ull);
    {   /* 007efc03 AND dword ptr [0xbec364],0x0 */
        uint32_t ad_ = 0xbec364u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007efc0au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007efc0a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007efc0eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007efc0e MOV ECX,ESI */
    s3_instruction(c, 0x007efc10u, 5u, 0xffcfde36e8ull, 0x0ull);
    {   /* 007efc10 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7efc15u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x007efc15u);
    s3_instruction(c, 0x007efc15u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007efc15 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007efc18u, 1u, 0x5eull, 0x0ull);
    {   /* 007efc18 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007efc19u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007efc19 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007efc20u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007efc20 LEAVE */
    s3_instruction(c, 0x007efc21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007efc21 RET */
}
