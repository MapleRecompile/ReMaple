#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006a487c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a487cu, 1u, 0x56ull, 0x0ull);
    {   /* 006a487c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a487du, 4u, 0xc2474ffull, 0x0ull);
    {   /* 006a487d PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a4881u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006a4881 MOV ESI,ECX */
    s3_instruction(c, 0x006a4883u, 2u, 0x16aull, 0x0ull);
    {   /* 006a4883 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a4885u, 5u, 0x666f68ull, 0x0ull);
    {   /* 006a4885 PUSH 0x666f */
        uint32_t v_ = 0x666fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a488au, 5u, 0xfffecc59e8ull, 0x0ull);
    {   /* 006a488a CALL 0x6914e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a488fu);
        CALL_FN(006914e8);
    }
    s3_verify_return(c, 0x006a488fu);
    s3_instruction(c, 0x006a488fu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 006a488f MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006a4893u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 006a4893 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x006a4897u, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 006a4897 MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x006a489au, 2u, 0xc033ull, 0x0ull);
    {   /* 006a489a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a489cu, 3u, 0x184e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[1]));  /* 006a489c MOV dword ptr [ESI + 0x18],ECX */
    s3_instruction(c, 0x006a489fu, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 006a489f MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x006a48a3u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 006a48a3 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x006a48a6u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 006a48a6 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x006a48a9u, 3u, 0x144689ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 006a48a9 MOV dword ptr [ESI + 0x14],EAX */
    s3_instruction(c, 0x006a48acu, 3u, 0x244689ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 006a48ac MOV dword ptr [ESI + 0x24],EAX */
    s3_instruction(c, 0x006a48afu, 3u, 0x204e89ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[1]));  /* 006a48af MOV dword ptr [ESI + 0x20],ECX */
    s3_instruction(c, 0x006a48b2u, 6u, 0xaf992806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf9928u));  /* 006a48b2 MOV dword ptr [ESI],0xaf9928 */
    s3_instruction(c, 0x006a48b8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006a48b8 MOV EAX,ESI */
    s3_instruction(c, 0x006a48bau, 1u, 0x5eull, 0x0ull);
    {   /* 006a48ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006a48bbu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 006a48bb RET 0x10 */
}
void fn_006a48e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a48e5u, 5u, 0xaa5b14b8ull, 0x0ull);
    c->r[0] = 0xaa5b14u;  /* 006a48e5 MOV EAX,0xaa5b14 */
    s3_instruction(c, 0x006a48eau, 5u, 0x3bc2a9e8ull, 0x0ull);
    {   /* 006a48ea CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a48efu);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x006a48efu);
    s3_instruction(c, 0x006a48efu, 3u, 0xcec83ull, 0x0ull);
    {   /* 006a48ef SUB ESP,0xc */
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
    s3_instruction(c, 0x006a48f2u, 1u, 0x56ull, 0x0ull);
    {   /* 006a48f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a48f3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006a48f3 MOV ESI,ECX */
    s3_instruction(c, 0x006a48f5u, 1u, 0x56ull, 0x0ull);
    {   /* 006a48f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a48f6u, 3u, 0x875ffull, 0x0ull);
    {   /* 006a48f6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a48f9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006a48f9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006a48fcu, 5u, 0xfffec742e8ull, 0x0ull);
    {   /* 006a48fc CALL 0x691043 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4901u);
        CALL_FN(00691043);
    }
    s3_verify_return(c, 0x006a4901u);
    s3_instruction(c, 0x006a4901u, 3u, 0x875ffull, 0x0ull);
    {   /* 006a4901 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a4904u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006a4904 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a4908u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006a4908 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006a490bu, 1u, 0x50ull, 0x0ull);
    {   /* 006a490b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a490cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006a490c MOV ECX,ESI */
    s3_instruction(c, 0x006a490eu, 5u, 0x3ce8ull, 0x0ull);
    {   /* 006a490e CALL 0x6a494f */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4913u);
        CALL_FN(006a494f);
    }
    s3_verify_return(c, 0x006a4913u);
    s3_instruction(c, 0x006a4913u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006a4913 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a4917u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006a4917 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006a491au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006a491a MOV ESI,EAX */
    s3_instruction(c, 0x006a491cu, 5u, 0xfffec76fe8ull, 0x0ull);
    {   /* 006a491c CALL 0x691090 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4921u);
        CALL_FN(00691090);
    }
    s3_verify_return(c, 0x006a4921u);
    s3_instruction(c, 0x006a4921u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006a4921 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006a4924u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006a4924 MOV EAX,ESI */
    s3_instruction(c, 0x006a4926u, 1u, 0x5eull, 0x0ull);
    {   /* 006a4926 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006a4927u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006a4927 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006a492eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006a492e LEAVE */
    s3_instruction(c, 0x006a492fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006a492f RET 0x4 */
}
void fn_006a4932(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a4932u, 4u, 0x1077980ull, 0x0ull);
    {   /* 006a4932 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a4936u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a4936 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a493au, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a4947; }  /* 006a493a JNE 0x6a4947 */
    s3_instruction(c, 0x006a493cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a493c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a4940u, 5u, 0xae8ull, 0x0ull);
    {   /* 006a4940 CALL 0x6a494f */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4945u);
        CALL_FN(006a494f);
    }
    s3_verify_return(c, 0x006a4945u);
    s3_instruction(c, 0x006a4945u, 2u, 0x5ebull, 0x0ull);
    goto L_006a494c;  /* 006a4945 JMP 0x6a494c */
L_006a4947: ;
    s3_instruction(c, 0x006a4947u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 006a4947 CALL 0x6a48e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a494cu);
        CALL_FN(006a48e5);
    }
    s3_verify_return(c, 0x006a494cu);
L_006a494c: ;
    s3_instruction(c, 0x006a494cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a494c RET 0x8 */
}
void fn_006a494f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a494fu, 4u, 0xc7983ull, 0x0ull);
    {   /* 006a494f CMP dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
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
    s3_instruction(c, 0x006a4953u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006a495a; }  /* 006a4953 JE 0x6a495a */
    s3_instruction(c, 0x006a4955u, 3u, 0x2071ffull, 0x0ull);
    {   /* 006a4955 PUSH dword ptr [ECX + 0x20] */
        uint32_t v_ = rd32((c->r[1] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a4958u, 2u, 0x3ebull, 0x0ull);
    goto L_006a495d;  /* 006a4958 JMP 0x6a495d */
L_006a495a: ;
    s3_instruction(c, 0x006a495au, 3u, 0x2471ffull, 0x0ull);
    {   /* 006a495a PUSH dword ptr [ECX + 0x24] */
        uint32_t v_ = rd32((c->r[1] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006a495d: ;
    s3_instruction(c, 0x006a495du, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 006a495d MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006a4961u, 5u, 0xfffec029e8ull, 0x0ull);
    {   /* 006a4961 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4966u);
        CALL_FN(0069098f);
    }
    s3_verify_return(c, 0x006a4966u);
    s3_instruction(c, 0x006a4966u, 2u, 0x16aull, 0x0ull);
    {   /* 006a4966 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a4968u, 1u, 0x58ull, 0x0ull);
    {   /* 006a4968 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006a4969u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a4969 RET 0x8 */
}
void fn_006a496c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a496cu, 5u, 0xaa5b28b8ull, 0x0ull);
    c->r[0] = 0xaa5b28u;  /* 006a496c MOV EAX,0xaa5b28 */
    s3_instruction(c, 0x006a4971u, 5u, 0x3bc222e8ull, 0x0ull);
    {   /* 006a4971 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4976u);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x006a4976u);
    s3_instruction(c, 0x006a4976u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 006a4976 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x006a4979u, 1u, 0x56ull, 0x0ull);
    {   /* 006a4979 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a497au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006a497a MOV ESI,ECX */
    s3_instruction(c, 0x006a497cu, 1u, 0x56ull, 0x0ull);
    {   /* 006a497c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a497du, 3u, 0x875ffull, 0x0ull);
    {   /* 006a497d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a4980u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006a4980 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006a4983u, 5u, 0xfffec76ee8ull, 0x0ull);
    {   /* 006a4983 CALL 0x6910f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a4988u);
        CALL_FN(006910f6);
    }
    s3_verify_return(c, 0x006a4988u);
    s3_instruction(c, 0x006a4988u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006a4988 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a498cu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 006a498c CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x006a4990u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a4996; }  /* 006a4990 JNE 0x6a4996 */
    s3_instruction(c, 0x006a4992u, 2u, 0xf633ull, 0x0ull);
    {   /* 006a4992 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a4994u, 2u, 0x10ebull, 0x0ull);
    goto L_006a49a6;  /* 006a4994 JMP 0x6a49a6 */
L_006a4996: ;
    s3_instruction(c, 0x006a4996u, 3u, 0x875ffull, 0x0ull);
    {   /* 006a4996 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a4999u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006a4999 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006a499cu, 1u, 0x50ull, 0x0ull);
    {   /* 006a499c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a499du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006a499d MOV ECX,ESI */
    s3_instruction(c, 0x006a499fu, 5u, 0x39e8ull, 0x0ull);
    {   /* 006a499f CALL 0x6a49dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6a49a4u);
        CALL_FN(006a49dd);
    }
    s3_verify_return(c, 0x006a49a4u);
    s3_instruction(c, 0x006a49a4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006a49a4 MOV ESI,EAX */
L_006a49a6: ;
    s3_instruction(c, 0x006a49a6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006a49a6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006a49a9u, 5u, 0xfffec7a8e8ull, 0x0ull);
    {   /* 006a49a9 CALL 0x691156 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a49aeu);
        CALL_FN(00691156);
    }
    s3_verify_return(c, 0x006a49aeu);
    s3_instruction(c, 0x006a49aeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006a49ae MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006a49b1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006a49b1 MOV EAX,ESI */
    s3_instruction(c, 0x006a49b3u, 1u, 0x5eull, 0x0ull);
    {   /* 006a49b3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006a49b4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006a49b4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006a49bbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006a49bb LEAVE */
    s3_instruction(c, 0x006a49bcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006a49bc RET 0x4 */
}
void fn_006a49bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a49bfu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006a49bf MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006a49c3u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006a49c3 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a49c7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006a49c7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a49cbu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a49d4; }  /* 006a49cb JNE 0x6a49d4 */
    s3_instruction(c, 0x006a49cdu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006a49cd CALL 0x6a496c */
        c->r[4] -= 4; wr32(c->r[4], 0x6a49d2u);
        CALL_FN(006a496c);
    }
    s3_verify_return(c, 0x006a49d2u);
    s3_instruction(c, 0x006a49d2u, 2u, 0x6ebull, 0x0ull);
    goto L_006a49da;  /* 006a49d2 JMP 0x6a49da */
L_006a49d4: ;
    s3_instruction(c, 0x006a49d4u, 1u, 0x50ull, 0x0ull);
    {   /* 006a49d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a49d5u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006a49d5 CALL 0x6a49dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6a49dau);
        CALL_FN(006a49dd);
    }
    s3_verify_return(c, 0x006a49dau);
L_006a49da: ;
    s3_instruction(c, 0x006a49dau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a49da RET 0x8 */
}
void fn_006a49dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a49ddu, 1u, 0x56ull, 0x0ull);
    {   /* 006a49dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a49deu, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 006a49de MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006a49e2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006a49e2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006a49e4u, 1u, 0x57ull, 0x0ull);
    {   /* 006a49e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a49e5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006a49e5 MOV EDI,ECX */
    s3_instruction(c, 0x006a49e7u, 4u, 0xc7f83ull, 0x0ull);
    {   /* 006a49e7 CMP dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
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
    s3_instruction(c, 0x006a49ebu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006a49eb MOV ECX,ESI */
    s3_instruction(c, 0x006a49edu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006a49f7; }  /* 006a49ed JE 0x6a49f7 */
    s3_instruction(c, 0x006a49efu, 3u, 0xc50ffull, 0x0ull);
    {   /* 006a49ef CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6a49f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006a49f2u);
    s3_instruction(c, 0x006a49f2u, 3u, 0x204789ull, 0x0ull);
    wr32((c->r[7] + 0x20u), (uint32_t)(c->r[0]));  /* 006a49f2 MOV dword ptr [EDI + 0x20],EAX */
    s3_instruction(c, 0x006a49f5u, 2u, 0x6ebull, 0x0ull);
    goto L_006a49fd;  /* 006a49f5 JMP 0x6a49fd */
L_006a49f7: ;
    s3_instruction(c, 0x006a49f7u, 3u, 0xc50ffull, 0x0ull);
    {   /* 006a49f7 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6a49fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006a49fau);
    s3_instruction(c, 0x006a49fau, 3u, 0x244789ull, 0x0ull);
    wr32((c->r[7] + 0x24u), (uint32_t)(c->r[0]));  /* 006a49fa MOV dword ptr [EDI + 0x24],EAX */
L_006a49fd: ;
    s3_instruction(c, 0x006a49fdu, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 006a49fd MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x006a4a00u, 1u, 0x5full, 0x0ull);
    {   /* 006a4a00 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006a4a01u, 1u, 0x5eull, 0x0ull);
    {   /* 006a4a01 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006a4a02u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a4a02 RET 0x8 */
}
void fn_006a88c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a88c7u, 1u, 0x56ull, 0x0ull);
    {   /* 006a88c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a88c8u, 2u, 0x6aull, 0x0ull);
    {   /* 006a88c8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a88cau, 2u, 0x6aull, 0x0ull);
    {   /* 006a88ca PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a88ccu, 2u, 0x16aull, 0x0ull);
    {   /* 006a88cc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a88ceu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006a88ce MOV ESI,ECX */
    s3_instruction(c, 0x006a88d0u, 5u, 0x210468ull, 0x0ull);
    {   /* 006a88d0 PUSH 0x2104 */
        uint32_t v_ = 0x2104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a88d5u, 5u, 0xffffbfa2e8ull, 0x0ull);
    {   /* 006a88d5 CALL 0x6a487c */
        c->r[4] -= 4; wr32(c->r[4], 0x6a88dau);
        CALL_FN(006a487c);
    }
    s3_verify_return(c, 0x006a88dau);
    s3_instruction(c, 0x006a88dau, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 006a88da MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006a88deu, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 006a88de MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x006a88e1u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 006a88e1 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006a88e5u, 3u, 0x2c4689ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 006a88e5 MOV dword ptr [ESI + 0x2c],EAX */
    s3_instruction(c, 0x006a88e8u, 6u, 0xaf9da806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf9da8u));  /* 006a88e8 MOV dword ptr [ESI],0xaf9da8 */
    s3_instruction(c, 0x006a88eeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006a88ee MOV EAX,ESI */
    s3_instruction(c, 0x006a88f0u, 1u, 0x5eull, 0x0ull);
    {   /* 006a88f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006a88f1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a88f1 RET 0x8 */
}
void fn_006a88f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a88f4u, 5u, 0xaa6074b8ull, 0x0ull);
    c->r[0] = 0xaa6074u;  /* 006a88f4 MOV EAX,0xaa6074 */
    s3_instruction(c, 0x006a88f9u, 5u, 0x3b829ae8ull, 0x0ull);
    {   /* 006a88f9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a88feu);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x006a88feu);
    s3_instruction(c, 0x006a88feu, 3u, 0xcec83ull, 0x0ull);
    {   /* 006a88fe SUB ESP,0xc */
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
    s3_instruction(c, 0x006a8901u, 1u, 0x56ull, 0x0ull);
    {   /* 006a8901 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8902u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006a8902 MOV ESI,ECX */
    s3_instruction(c, 0x006a8904u, 1u, 0x56ull, 0x0ull);
    {   /* 006a8904 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8905u, 3u, 0x875ffull, 0x0ull);
    {   /* 006a8905 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8908u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006a8908 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006a890bu, 5u, 0xfffe8733e8ull, 0x0ull);
    {   /* 006a890b CALL 0x691043 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8910u);
        CALL_FN(00691043);
    }
    s3_verify_return(c, 0x006a8910u);
    s3_instruction(c, 0x006a8910u, 3u, 0x875ffull, 0x0ull);
    {   /* 006a8910 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8913u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006a8913 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a8917u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006a8917 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006a891au, 1u, 0x50ull, 0x0ull);
    {   /* 006a891a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a891bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006a891b MOV ECX,ESI */
    s3_instruction(c, 0x006a891du, 5u, 0x3ce8ull, 0x0ull);
    {   /* 006a891d CALL 0x6a895e */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8922u);
        CALL_FN(006a895e);
    }
    s3_verify_return(c, 0x006a8922u);
    s3_instruction(c, 0x006a8922u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006a8922 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a8926u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006a8926 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006a8929u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006a8929 MOV ESI,EAX */
    s3_instruction(c, 0x006a892bu, 5u, 0xfffe8760e8ull, 0x0ull);
    {   /* 006a892b CALL 0x691090 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8930u);
        CALL_FN(00691090);
    }
    s3_verify_return(c, 0x006a8930u);
    s3_instruction(c, 0x006a8930u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006a8930 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006a8933u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006a8933 MOV EAX,ESI */
    s3_instruction(c, 0x006a8935u, 1u, 0x5eull, 0x0ull);
    {   /* 006a8935 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006a8936u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006a8936 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006a893du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006a893d LEAVE */
    s3_instruction(c, 0x006a893eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006a893e RET 0x4 */
}
void fn_006a895e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a895eu, 1u, 0x56ull, 0x0ull);
    {   /* 006a895e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a895fu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 006a895f PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8963u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006a8963 MOV ESI,ECX */
    s3_instruction(c, 0x006a8965u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 006a8965 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8969u, 5u, 0xffffbfc4e8ull, 0x0ull);
    {   /* 006a8969 CALL 0x6a4932 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a896eu);
        CALL_FN(006a4932);
    }
    s3_verify_return(c, 0x006a896eu);
    s3_instruction(c, 0x006a896eu, 4u, 0xc7e83ull, 0x0ull);
    {   /* 006a896e CMP dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x006a8972u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006a898c; }  /* 006a8972 JE 0x6a898c */
    s3_instruction(c, 0x006a8974u, 3u, 0x2876ffull, 0x0ull);
    {   /* 006a8974 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8977u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 006a8977 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006a897bu, 5u, 0xfffe800fe8ull, 0x0ull);
    {   /* 006a897b CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8980u);
        CALL_FN(0069098f);
    }
    s3_verify_return(c, 0x006a8980u);
    s3_instruction(c, 0x006a8980u, 3u, 0x2c76ffull, 0x0ull);
    {   /* 006a8980 PUSH dword ptr [ESI + 0x2c] */
        uint32_t v_ = rd32((c->r[6] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8983u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 006a8983 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006a8987u, 5u, 0xfffe8003e8ull, 0x0ull);
    {   /* 006a8987 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x6a898cu);
        CALL_FN(0069098f);
    }
    s3_verify_return(c, 0x006a898cu);
L_006a898c: ;
    s3_instruction(c, 0x006a898cu, 2u, 0x16aull, 0x0ull);
    {   /* 006a898c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a898eu, 1u, 0x58ull, 0x0ull);
    {   /* 006a898e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006a898fu, 1u, 0x5eull, 0x0ull);
    {   /* 006a898f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006a8990u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a8990 RET 0x8 */
}
void fn_006a8993(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a8993u, 5u, 0xaa6088b8ull, 0x0ull);
    c->r[0] = 0xaa6088u;  /* 006a8993 MOV EAX,0xaa6088 */
    s3_instruction(c, 0x006a8998u, 5u, 0x3b81fbe8ull, 0x0ull);
    {   /* 006a8998 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a899du);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x006a899du);
    s3_instruction(c, 0x006a899du, 3u, 0x20ec83ull, 0x0ull);
    {   /* 006a899d SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x006a89a0u, 1u, 0x56ull, 0x0ull);
    {   /* 006a89a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a89a1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006a89a1 MOV ESI,ECX */
    s3_instruction(c, 0x006a89a3u, 1u, 0x56ull, 0x0ull);
    {   /* 006a89a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a89a4u, 3u, 0x875ffull, 0x0ull);
    {   /* 006a89a4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a89a7u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006a89a7 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006a89aau, 5u, 0xfffe8747e8ull, 0x0ull);
    {   /* 006a89aa CALL 0x6910f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a89afu);
        CALL_FN(006910f6);
    }
    s3_verify_return(c, 0x006a89afu);
    s3_instruction(c, 0x006a89afu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006a89af AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a89b3u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 006a89b3 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x006a89b7u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006a89bd; }  /* 006a89b7 JNE 0x6a89bd */
    s3_instruction(c, 0x006a89b9u, 2u, 0xf633ull, 0x0ull);
    {   /* 006a89b9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006a89bbu, 2u, 0x10ebull, 0x0ull);
    goto L_006a89cd;  /* 006a89bb JMP 0x6a89cd */
L_006a89bd: ;
    s3_instruction(c, 0x006a89bdu, 3u, 0x875ffull, 0x0ull);
    {   /* 006a89bd PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a89c0u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006a89c0 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006a89c3u, 1u, 0x50ull, 0x0ull);
    {   /* 006a89c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a89c4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006a89c4 MOV ECX,ESI */
    s3_instruction(c, 0x006a89c6u, 5u, 0x39e8ull, 0x0ull);
    {   /* 006a89c6 CALL 0x6a8a04 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a89cbu);
        CALL_FN(006a8a04);
    }
    s3_verify_return(c, 0x006a89cbu);
    s3_instruction(c, 0x006a89cbu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006a89cb MOV ESI,EAX */
L_006a89cd: ;
    s3_instruction(c, 0x006a89cdu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006a89cd LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006a89d0u, 5u, 0xfffe8781e8ull, 0x0ull);
    {   /* 006a89d0 CALL 0x691156 */
        c->r[4] -= 4; wr32(c->r[4], 0x6a89d5u);
        CALL_FN(00691156);
    }
    s3_verify_return(c, 0x006a89d5u);
    s3_instruction(c, 0x006a89d5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006a89d5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006a89d8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006a89d8 MOV EAX,ESI */
    s3_instruction(c, 0x006a89dau, 1u, 0x5eull, 0x0ull);
    {   /* 006a89da POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006a89dbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006a89db MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006a89e2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006a89e2 LEAVE */
    s3_instruction(c, 0x006a89e3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006a89e3 RET 0x4 */
}
void fn_006a8a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006a8a04u, 1u, 0x56ull, 0x0ull);
    {   /* 006a8a04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8a05u, 1u, 0x57ull, 0x0ull);
    {   /* 006a8a05 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8a06u, 4u, 0x102474ffull, 0x0ull);
    {   /* 006a8a06 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8a0au, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 006a8a0a MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x006a8a0eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006a8a0e MOV ESI,ECX */
    s3_instruction(c, 0x006a8a10u, 1u, 0x57ull, 0x0ull);
    {   /* 006a8a10 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006a8a11u, 5u, 0xffffbfa9e8ull, 0x0ull);
    {   /* 006a8a11 CALL 0x6a49bf */
        c->r[4] -= 4; wr32(c->r[4], 0x6a8a16u);
        CALL_FN(006a49bf);
    }
    s3_verify_return(c, 0x006a8a16u);
    s3_instruction(c, 0x006a8a16u, 4u, 0xc7e83ull, 0x0ull);
    {   /* 006a8a16 CMP dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x006a8a1au, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006a8a30; }  /* 006a8a1a JE 0x6a8a30 */
    s3_instruction(c, 0x006a8a1cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006a8a1c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006a8a1eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006a8a1e MOV ECX,EDI */
    s3_instruction(c, 0x006a8a20u, 3u, 0xc50ffull, 0x0ull);
    {   /* 006a8a20 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6a8a23u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006a8a23u);
    s3_instruction(c, 0x006a8a23u, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 006a8a23 MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x006a8a26u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006a8a26 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006a8a28u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006a8a28 MOV ECX,EDI */
    s3_instruction(c, 0x006a8a2au, 3u, 0xc50ffull, 0x0ull);
    {   /* 006a8a2a CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6a8a2du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006a8a2du);
    s3_instruction(c, 0x006a8a2du, 3u, 0x2c4689ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 006a8a2d MOV dword ptr [ESI + 0x2c],EAX */
L_006a8a30: ;
    s3_instruction(c, 0x006a8a30u, 3u, 0x14478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x14u));  /* 006a8a30 MOV EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x006a8a33u, 1u, 0x5full, 0x0ull);
    {   /* 006a8a33 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006a8a34u, 1u, 0x5eull, 0x0ull);
    {   /* 006a8a34 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006a8a35u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006a8a35 RET 0x8 */
}
