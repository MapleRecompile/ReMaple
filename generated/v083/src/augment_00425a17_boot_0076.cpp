#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0076b9fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076b9fcu, 5u, 0xab57a7b8ull, 0x0ull);
    c->r[0] = 0xab57a7u;  /* 0076b9fc MOV EAX,0xab57a7 */
    s3_instruction(c, 0x0076ba01u, 5u, 0x2f5192e8ull, 0x0ull);
    {   /* 0076ba01 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x76ba06u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0076ba06u);
    s3_instruction(c, 0x0076ba06u, 6u, 0x84ec81ull, 0x0ull);
    {   /* 0076ba06 SUB ESP,0x84 */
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
    s3_instruction(c, 0x0076ba0cu, 1u, 0x53ull, 0x0ull);
    {   /* 0076ba0c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ba0du, 1u, 0x56ull, 0x0ull);
    {   /* 0076ba0d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ba0eu, 1u, 0x57ull, 0x0ull);
    {   /* 0076ba0e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ba0fu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0076ba0f LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0076ba12u, 5u, 0x119a68ull, 0x0ull);
    {   /* 0076ba12 PUSH 0x119a */
        uint32_t v_ = 0x119au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ba17u, 1u, 0x50ull, 0x0ull);
    {   /* 0076ba17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ba18u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076ba18 MOV ESI,ECX */
    s3_instruction(c, 0x0076ba1au, 5u, 0x32de6e8ull, 0x0ull);
    {   /* 0076ba1a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76ba1fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076ba1fu);
    s3_instruction(c, 0x0076ba1fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076ba1f MOV ECX,EAX */
    s3_instruction(c, 0x0076ba21u, 5u, 0xffc9a850e8ull, 0x0ull);
    {   /* 0076ba21 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x76ba26u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0076ba26u);
    s3_instruction(c, 0x0076ba26u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0076ba26 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0076ba28u, 2u, 0xff33ull, 0x0ull);
    {   /* 0076ba28 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076ba2au, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0076ba2a MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0076ba2du, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 0076ba2d MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x0076ba30u, 6u, 0x84b6ffull, 0x0ull);
    {   /* 0076ba30 PUSH dword ptr [ESI + 0x84] */
        uint32_t v_ = rd32((c->r[6] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ba36u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076ba36 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076ba3au, 1u, 0x50ull, 0x0ull);
    {   /* 0076ba3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ba3bu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0076ba3b LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0076ba3eu, 1u, 0x50ull, 0x0ull);
    {   /* 0076ba3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ba3fu, 5u, 0xffcaaddde8ull, 0x0ull);
    {   /* 0076ba3f CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x76ba44u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0076ba44u);
    s3_instruction(c, 0x0076ba44u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0076ba44 ADD ESP,0xc */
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
    s3_instruction(c, 0x0076ba47u, 1u, 0x50ull, 0x0ull);
    {   /* 0076ba47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ba48u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0076ba48 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076ba4bu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 0076ba4b MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x0076ba4eu, 5u, 0xffcb1540e8ull, 0x0ull);
    {   /* 0076ba4e CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76ba53u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076ba53u);
    s3_instruction(c, 0x0076ba53u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 0076ba53 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0076ba56u, 2u, 0xc73bull, 0x0ull);
    {   /* 0076ba56 CMP EAX,EDI */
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
    s3_instruction(c, 0x0076ba58u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0076ba58 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0076ba5cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076ba68; }  /* 0076ba5c JE 0x76ba68 */
    s3_instruction(c, 0x0076ba5eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0076ba5e ADD EAX,-0xc */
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
    s3_instruction(c, 0x0076ba61u, 1u, 0x50ull, 0x0ull);
    {   /* 0076ba61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ba62u, 5u, 0xffc97940e8ull, 0x0ull);
    {   /* 0076ba62 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76ba67u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0076ba67u);
    s3_instruction(c, 0x0076ba67u, 1u, 0x59ull, 0x0ull);
    {   /* 0076ba67 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0076ba68: ;
    s3_instruction(c, 0x0076ba68u, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 0076ba68 MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0076ba6bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0076ba6b CMP EAX,EDI */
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
    s3_instruction(c, 0x0076ba6du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0076ba6d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0076ba71u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076ba7d; }  /* 0076ba71 JE 0x76ba7d */
    s3_instruction(c, 0x0076ba73u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0076ba73 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0076ba76u, 1u, 0x50ull, 0x0ull);
    {   /* 0076ba76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ba77u, 5u, 0xffc9792be8ull, 0x0ull);
    {   /* 0076ba77 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76ba7cu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0076ba7cu);
    s3_instruction(c, 0x0076ba7cu, 1u, 0x59ull, 0x0ull);
    {   /* 0076ba7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0076ba7d: ;
    s3_instruction(c, 0x0076ba7du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0076ba7d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0076ba80u, 5u, 0x119968ull, 0x0ull);
    {   /* 0076ba80 PUSH 0x1199 */
        uint32_t v_ = 0x1199u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ba85u, 1u, 0x50ull, 0x0ull);
    {   /* 0076ba85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ba86u, 5u, 0x32d7ae8ull, 0x0ull);
    {   /* 0076ba86 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76ba8bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076ba8bu);
    s3_instruction(c, 0x0076ba8bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076ba8b MOV ECX,EAX */
    s3_instruction(c, 0x0076ba8du, 5u, 0xffc9a7e4e8ull, 0x0ull);
    {   /* 0076ba8d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x76ba92u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0076ba92u);
    s3_instruction(c, 0x0076ba92u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0076ba92 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0076ba94u, 3u, 0xcc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[7]));  /* 0076ba94 MOV dword ptr [EBP + -0x34],EDI */
    s3_instruction(c, 0x0076ba97u, 6u, 0x84b6ffull, 0x0ull);
    {   /* 0076ba97 PUSH dword ptr [ESI + 0x84] */
        uint32_t v_ = rd32((c->r[6] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076ba9du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0076ba9d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0076baa1u, 1u, 0x50ull, 0x0ull);
    {   /* 0076baa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076baa2u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0076baa2 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0076baa5u, 1u, 0x50ull, 0x0ull);
    {   /* 0076baa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076baa6u, 5u, 0xffcaad76e8ull, 0x0ull);
    {   /* 0076baa6 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x76baabu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0076baabu);
    s3_instruction(c, 0x0076baabu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0076baab ADD ESP,0xc */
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
    s3_instruction(c, 0x0076baaeu, 1u, 0x50ull, 0x0ull);
    {   /* 0076baae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076baafu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0076baaf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0076bab2u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0076bab2 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0076bab5u, 5u, 0xffcb14d9e8ull, 0x0ull);
    {   /* 0076bab5 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76babau);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076babau);
    s3_instruction(c, 0x0076babau, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0076baba MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0076babdu, 2u, 0xc73bull, 0x0ull);
    {   /* 0076babd CMP EAX,EDI */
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
    s3_instruction(c, 0x0076babfu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0076babf MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0076bac3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076bacf; }  /* 0076bac3 JE 0x76bacf */
    s3_instruction(c, 0x0076bac5u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0076bac5 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0076bac8u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bac8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bac9u, 5u, 0xffc978d9e8ull, 0x0ull);
    {   /* 0076bac9 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76baceu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0076baceu);
    s3_instruction(c, 0x0076baceu, 1u, 0x59ull, 0x0ull);
    {   /* 0076bace POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0076bacf: ;
    s3_instruction(c, 0x0076bacfu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0076bacf MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0076bad2u, 2u, 0xc73bull, 0x0ull);
    {   /* 0076bad2 CMP EAX,EDI */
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
    s3_instruction(c, 0x0076bad4u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0076bad4 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0076bad8u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076bae4; }  /* 0076bad8 JE 0x76bae4 */
    s3_instruction(c, 0x0076badau, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0076bada ADD EAX,-0xc */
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
    s3_instruction(c, 0x0076baddu, 1u, 0x50ull, 0x0ull);
    {   /* 0076badd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076badeu, 5u, 0xffc978c4e8ull, 0x0ull);
    {   /* 0076bade CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bae3u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0076bae3u);
    s3_instruction(c, 0x0076bae3u, 1u, 0x59ull, 0x0ull);
    {   /* 0076bae3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0076bae4: ;
    s3_instruction(c, 0x0076bae4u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 0076bae4 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x0076bae9u, 1u, 0x53ull, 0x0ull);
    {   /* 0076bae9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076baeau, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0076baea LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0076baedu, 5u, 0xffc97493e8ull, 0x0ull);
    {   /* 0076baed CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x76baf2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0076baf2u);
    s3_instruction(c, 0x0076baf2u, 1u, 0x53ull, 0x0ull);
    {   /* 0076baf2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076baf3u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0076baf3 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0076baf6u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0076baf6 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0076bafau, 5u, 0xffc97486e8ull, 0x0ull);
    {   /* 0076bafa CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x76baffu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0076baffu);
    s3_instruction(c, 0x0076baffu, 1u, 0x57ull, 0x0ull);
    {   /* 0076baff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bb00u, 1u, 0x57ull, 0x0ull);
    {   /* 0076bb00 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bb01u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0076bb01 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0076bb04u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bb04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bb05u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0076bb05 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0076bb08u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bb08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bb09u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0076bb09 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0076bb0cu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0076bb0c MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0076bb10u, 5u, 0xffca8b77e8ull, 0x0ull);
    {   /* 0076bb10 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x76bb15u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0076bb15u);
    s3_instruction(c, 0x0076bb15u, 1u, 0x51ull, 0x0ull);
    {   /* 0076bb15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bb16u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076bb16 MOV ECX,ESP */
    s3_instruction(c, 0x0076bb18u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076bb18 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0076bb1bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076bb1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bb1cu, 5u, 0xffc97861e8ull, 0x0ull);
    {   /* 0076bb1c CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bb21u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0076bb21u);
    s3_instruction(c, 0x0076bb21u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0076bb21 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0076bb24u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bb24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bb25u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0076bb25 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0076bb29u, 5u, 0xffc9a944e8ull, 0x0ull);
    {   /* 0076bb29 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bb2eu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0076bb2eu);
    s3_instruction(c, 0x0076bb2eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076bb2e MOV ECX,EAX */
    s3_instruction(c, 0x0076bb30u, 5u, 0xffc96b4be8ull, 0x0ull);
    {   /* 0076bb30 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bb35u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0076bb35u);
    s3_instruction(c, 0x0076bb35u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076bb35 MOV ECX,EAX */
    s3_instruction(c, 0x0076bb37u, 5u, 0xffc97f57e8ull, 0x0ull);
    {   /* 0076bb37 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bb3cu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0076bb3cu);
    s3_instruction(c, 0x0076bb3cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076bb3c MOV ECX,EAX */
    s3_instruction(c, 0x0076bb3eu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0076bb3e MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0076bb42u, 5u, 0xffc9776be8ull, 0x0ull);
    {   /* 0076bb42 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bb47u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0076bb47u);
    s3_instruction(c, 0x0076bb47u, 2u, 0xc73bull, 0x0ull);
    {   /* 0076bb47 CMP EAX,EDI */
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
    s3_instruction(c, 0x0076bb49u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 0076bb49 MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x0076bb4cu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0076bb4c MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0076bb4fu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076bb6e; }  /* 0076bb4f JE 0x76bb6e */
    s3_instruction(c, 0x0076bb51u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0076bb51 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0076bb54u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bb54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bb55u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0076bb55 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0076bb58u, 5u, 0xffc99750e8ull, 0x0ull);
    {   /* 0076bb58 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x76bb5du);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0076bb5du);
    s3_instruction(c, 0x0076bb5du, 2u, 0xc73bull, 0x0ull);
    {   /* 0076bb5d CMP EAX,EDI */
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
    s3_instruction(c, 0x0076bb5fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076bb6e; }  /* 0076bb5f JGE 0x76bb6e */
    s3_instruction(c, 0x0076bb61u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0076bb61 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0076bb66u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076bb6e; }  /* 0076bb66 JE 0x76bb6e */
    s3_instruction(c, 0x0076bb68u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bb68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bb69u, 5u, 0x2f4276e8ull, 0x0ull);
    {   /* 0076bb69 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bb6eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076bb6eu);
L_0076bb6e: ;
    s3_instruction(c, 0x0076bb6eu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0076bb6e LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0076bb71u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bb71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bb72u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0076bb72 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0076bb76u, 5u, 0xffc96da2e8ull, 0x0ull);
    {   /* 0076bb76 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76bb7bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076bb7bu);
    s3_instruction(c, 0x0076bb7bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0076bb7b CMP EAX,EDI */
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
    s3_instruction(c, 0x0076bb7du, 1u, 0x59ull, 0x0ull);
    {   /* 0076bb7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076bb7eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076bb86; }  /* 0076bb7e JGE 0x76bb86 */
    s3_instruction(c, 0x0076bb80u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bb80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bb81u, 5u, 0x2f425ee8ull, 0x0ull);
    {   /* 0076bb81 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bb86u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076bb86u);
L_0076bb86: ;
    s3_instruction(c, 0x0076bb86u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0076bb86 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0076bb89u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bb89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bb8au, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0076bb8a MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0076bb8eu, 5u, 0xffc96d8ae8ull, 0x0ull);
    {   /* 0076bb8e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76bb93u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076bb93u);
    s3_instruction(c, 0x0076bb93u, 2u, 0xc73bull, 0x0ull);
    {   /* 0076bb93 CMP EAX,EDI */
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
    s3_instruction(c, 0x0076bb95u, 1u, 0x59ull, 0x0ull);
    {   /* 0076bb95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076bb96u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076bb9e; }  /* 0076bb96 JGE 0x76bb9e */
    s3_instruction(c, 0x0076bb98u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bb98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bb99u, 5u, 0x2f4246e8ull, 0x0ull);
    {   /* 0076bb99 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bb9eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076bb9eu);
L_0076bb9e: ;
    s3_instruction(c, 0x0076bb9eu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0076bb9e LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0076bba1u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bba1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bba2u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076bba2 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076bba6u, 5u, 0xffc96d72e8ull, 0x0ull);
    {   /* 0076bba6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76bbabu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076bbabu);
    s3_instruction(c, 0x0076bbabu, 2u, 0xc73bull, 0x0ull);
    {   /* 0076bbab CMP EAX,EDI */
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
    s3_instruction(c, 0x0076bbadu, 1u, 0x59ull, 0x0ull);
    {   /* 0076bbad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076bbaeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076bbb6; }  /* 0076bbae JGE 0x76bbb6 */
    s3_instruction(c, 0x0076bbb0u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bbb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bbb1u, 5u, 0x2f422ee8ull, 0x0ull);
    {   /* 0076bbb1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bbb6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076bbb6u);
L_0076bbb6: ;
    s3_instruction(c, 0x0076bbb6u, 1u, 0x57ull, 0x0ull);
    {   /* 0076bbb6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bbb7u, 1u, 0x51ull, 0x0ull);
    {   /* 0076bbb7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bbb8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076bbb8 MOV ECX,ESP */
    s3_instruction(c, 0x0076bbbau, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076bbba MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0076bbbdu, 5u, 0xafe4e068ull, 0x0ull);
    {   /* 0076bbbd PUSH 0xafe4e0 */
        uint32_t v_ = 0xafe4e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bbc2u, 5u, 0xffc977bbe8ull, 0x0ull);
    {   /* 0076bbc2 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bbc7u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0076bbc7u);
    s3_instruction(c, 0x0076bbc7u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0076bbc7 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0076bbcdu, 1u, 0x50ull, 0x0ull);
    {   /* 0076bbcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bbceu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0076bbce LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0076bbd1u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076bbd1 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076bbd5u, 5u, 0xffc96a61e8ull, 0x0ull);
    {   /* 0076bbd5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x76bbdau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0076bbdau);
    s3_instruction(c, 0x0076bbdau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076bbda MOV ECX,EAX */
    s3_instruction(c, 0x0076bbdcu, 5u, 0xffc97d54e8ull, 0x0ull);
    {   /* 0076bbdc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bbe1u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0076bbe1u);
    s3_instruction(c, 0x0076bbe1u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bbe1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bbe2u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0076bbe2 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0076bbe6u, 5u, 0xffca9155e8ull, 0x0ull);
    {   /* 0076bbe6 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bbebu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x0076bbebu);
    s3_instruction(c, 0x0076bbebu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0076bbeb MOV EBX,EAX */
    s3_instruction(c, 0x0076bbedu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0076bbed LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0076bbf3u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bbf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bbf4u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076bbf4 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076bbf8u, 5u, 0xffc96d20e8ull, 0x0ull);
    {   /* 0076bbf8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76bbfdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076bbfdu);
    s3_instruction(c, 0x0076bbfdu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0076bbfd ADD ESP,0xc */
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
    s3_instruction(c, 0x0076bc00u, 2u, 0xc73bull, 0x0ull);
    {   /* 0076bc00 CMP EAX,EDI */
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
    s3_instruction(c, 0x0076bc02u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076bc0a; }  /* 0076bc02 JGE 0x76bc0a */
    s3_instruction(c, 0x0076bc04u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bc04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bc05u, 5u, 0x2f41dae8ull, 0x0ull);
    {   /* 0076bc05 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bc0au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076bc0au);
L_0076bc0a: ;
    s3_instruction(c, 0x0076bc0au, 2u, 0xdf3bull, 0x0ull);
    {   /* 0076bc0a CMP EBX,EDI */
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
    s3_instruction(c, 0x0076bc0cu, 2u, 0x5f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076bc6d; }  /* 0076bc0c JE 0x76bc6d */
    s3_instruction(c, 0x0076bc0eu, 3u, 0x1fb83ull, 0x0ull);
    {   /* 0076bc0e CMP EBX,0x1 */
        uint32_t a_ = c->r[3], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076bc11u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076bc4e; }  /* 0076bc11 JE 0x76bc4e */
    s3_instruction(c, 0x0076bc13u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0076bc13 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0076bc16u, 5u, 0xffc96bcee8ull, 0x0ull);
    {   /* 0076bc16 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bc1bu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x0076bc1bu);
    s3_instruction(c, 0x0076bc1bu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0076bc1b MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0076bc1eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0076bc1e CMP EAX,EDI */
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
    s3_instruction(c, 0x0076bc20u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0076bc20 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0076bc24u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076bc30; }  /* 0076bc24 JE 0x76bc30 */
    s3_instruction(c, 0x0076bc26u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0076bc26 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0076bc29u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bc29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bc2au, 5u, 0xffc97778e8ull, 0x0ull);
    {   /* 0076bc2a CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bc2fu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0076bc2fu);
    s3_instruction(c, 0x0076bc2fu, 1u, 0x59ull, 0x0ull);
    {   /* 0076bc2f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0076bc30: ;
    s3_instruction(c, 0x0076bc30u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0076bc30 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076bc33u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076bc33 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076bc37u, 2u, 0xc73bull, 0x0ull);
    {   /* 0076bc37 CMP EAX,EDI */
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
    s3_instruction(c, 0x0076bc39u, 6u, 0x22a840full, 0x0ull);
    if (c->eflags_zf) { goto L_0076be69; }  /* 0076bc39 JE 0x76be69 */
    s3_instruction(c, 0x0076bc3fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0076bc3f ADD EAX,-0xc */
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
    s3_instruction(c, 0x0076bc42u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bc42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bc43u, 5u, 0xffc9775fe8ull, 0x0ull);
    {   /* 0076bc43 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bc48u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0076bc48u);
    s3_instruction(c, 0x0076bc48u, 1u, 0x59ull, 0x0ull);
    {   /* 0076bc48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076bc49u, 5u, 0x21be9ull, 0x0ull);
    goto L_0076be69;  /* 0076bc49 JMP 0x76be69 */
L_0076bc4e: ;
    s3_instruction(c, 0x0076bc4eu, 1u, 0x57ull, 0x0ull);
    {   /* 0076bc4e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bc4fu, 1u, 0x57ull, 0x0ull);
    {   /* 0076bc4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bc50u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0076bc50 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076bc53u, 5u, 0xffca8a34e8ull, 0x0ull);
    {   /* 0076bc53 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x76bc58u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0076bc58u);
    s3_instruction(c, 0x0076bc58u, 1u, 0x51ull, 0x0ull);
    {   /* 0076bc58 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bc59u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076bc59 MOV ECX,ESP */
    s3_instruction(c, 0x0076bc5bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076bc5b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0076bc5eu, 1u, 0x50ull, 0x0ull);
    {   /* 0076bc5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bc5fu, 5u, 0xffc9771ee8ull, 0x0ull);
    {   /* 0076bc5f CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bc64u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0076bc64u);
    s3_instruction(c, 0x0076bc64u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076bc64 MOV ECX,ESI */
    s3_instruction(c, 0x0076bc66u, 5u, 0x274ae5e8ull, 0x0ull);
    {   /* 0076bc66 CALL 0x9e0750 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bc6bu);
        CALL_FN(009e0750);
    }
    s3_verify_return(c, 0x0076bc6bu);
    s3_instruction(c, 0x0076bc6bu, 2u, 0x1debull, 0x0ull);
    goto L_0076bc8a;  /* 0076bc6b JMP 0x76bc8a */
L_0076bc6d: ;
    s3_instruction(c, 0x0076bc6du, 1u, 0x57ull, 0x0ull);
    {   /* 0076bc6d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bc6eu, 1u, 0x57ull, 0x0ull);
    {   /* 0076bc6e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bc6fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0076bc6f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076bc72u, 5u, 0xffca8a15e8ull, 0x0ull);
    {   /* 0076bc72 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x76bc77u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0076bc77u);
    s3_instruction(c, 0x0076bc77u, 1u, 0x51ull, 0x0ull);
    {   /* 0076bc77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bc78u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076bc78 MOV ECX,ESP */
    s3_instruction(c, 0x0076bc7au, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0076bc7a MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0076bc7du, 1u, 0x50ull, 0x0ull);
    {   /* 0076bc7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bc7eu, 5u, 0xffc976ffe8ull, 0x0ull);
    {   /* 0076bc7e CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bc83u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0076bc83u);
    s3_instruction(c, 0x0076bc83u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076bc83 MOV ECX,ESI */
    s3_instruction(c, 0x0076bc85u, 5u, 0x274e28e8ull, 0x0ull);
    {   /* 0076bc85 CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bc8au);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x0076bc8au);
L_0076bc8a: ;
    s3_instruction(c, 0x0076bc8au, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0076bc8a LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0076bc8du, 5u, 0x11a168ull, 0x0ull);
    {   /* 0076bc8d PUSH 0x11a1 */
        uint32_t v_ = 0x11a1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bc92u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bc92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bc93u, 5u, 0x32b6de8ull, 0x0ull);
    {   /* 0076bc93 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bc98u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076bc98u);
    s3_instruction(c, 0x0076bc98u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076bc98 MOV ECX,EAX */
    s3_instruction(c, 0x0076bc9au, 5u, 0xffc9a5d7e8ull, 0x0ull);
    {   /* 0076bc9a CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bc9fu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0076bc9fu);
    s3_instruction(c, 0x0076bc9fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0076bc9f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0076bca1u, 3u, 0xd87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[7]));  /* 0076bca1 MOV dword ptr [EBP + -0x28],EDI */
    s3_instruction(c, 0x0076bca4u, 6u, 0x84b6ffull, 0x0ull);
    {   /* 0076bca4 PUSH dword ptr [ESI + 0x84] */
        uint32_t v_ = rd32((c->r[6] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bcaau, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0076bcaa MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0076bcaeu, 1u, 0x50ull, 0x0ull);
    {   /* 0076bcae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bcafu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0076bcaf LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076bcb2u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bcb2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bcb3u, 5u, 0xffcaab69e8ull, 0x0ull);
    {   /* 0076bcb3 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bcb8u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0076bcb8u);
    s3_instruction(c, 0x0076bcb8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0076bcb8 ADD ESP,0xc */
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
    s3_instruction(c, 0x0076bcbbu, 1u, 0x50ull, 0x0ull);
    {   /* 0076bcbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bcbcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0076bcbc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0076bcbfu, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 0076bcbf MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x0076bcc2u, 5u, 0xffcb12cce8ull, 0x0ull);
    {   /* 0076bcc2 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bcc7u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076bcc7u);
    s3_instruction(c, 0x0076bcc7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0076bcc7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076bccau, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0076bcca MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0076bcceu, 5u, 0xffc9698be8ull, 0x0ull);
    {   /* 0076bcce CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76bcd3u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076bcd3u);
    s3_instruction(c, 0x0076bcd3u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0076bcd3 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0076bcd6u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0076bcd6 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0076bcdau, 5u, 0xffc9697fe8ull, 0x0ull);
    {   /* 0076bcda CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76bcdfu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076bcdfu);
    s3_instruction(c, 0x0076bcdfu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0076bcdf LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0076bce2u, 5u, 0x11a068ull, 0x0ull);
    {   /* 0076bce2 PUSH 0x11a0 */
        uint32_t v_ = 0x11a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bce7u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bce7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bce8u, 5u, 0x32b18e8ull, 0x0ull);
    {   /* 0076bce8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bcedu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076bcedu);
    s3_instruction(c, 0x0076bcedu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076bced MOV ECX,EAX */
    s3_instruction(c, 0x0076bcefu, 5u, 0xffc9a582e8ull, 0x0ull);
    {   /* 0076bcef CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bcf4u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0076bcf4u);
    s3_instruction(c, 0x0076bcf4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0076bcf4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0076bcf6u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 0076bcf6 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x0076bcf9u, 6u, 0x84b6ffull, 0x0ull);
    {   /* 0076bcf9 PUSH dword ptr [ESI + 0x84] */
        uint32_t v_ = rd32((c->r[6] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bcffu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0076bcff MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0076bd03u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bd03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bd04u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0076bd04 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0076bd07u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bd07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bd08u, 5u, 0xffcaab14e8ull, 0x0ull);
    {   /* 0076bd08 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bd0du);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0076bd0du);
    s3_instruction(c, 0x0076bd0du, 3u, 0xcc483ull, 0x0ull);
    {   /* 0076bd0d ADD ESP,0xc */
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
    s3_instruction(c, 0x0076bd10u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bd10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bd11u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0076bd11 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076bd14u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 0076bd14 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x0076bd17u, 5u, 0xffcb1277e8ull, 0x0ull);
    {   /* 0076bd17 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bd1cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076bd1cu);
    s3_instruction(c, 0x0076bd1cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0076bd1c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0076bd1fu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0076bd1f MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0076bd23u, 5u, 0xffc96936e8ull, 0x0ull);
    {   /* 0076bd23 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76bd28u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076bd28u);
    s3_instruction(c, 0x0076bd28u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0076bd28 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0076bd2bu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0076bd2b MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0076bd2fu, 5u, 0xffc9692ae8ull, 0x0ull);
    {   /* 0076bd2f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76bd34u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076bd34u);
    s3_instruction(c, 0x0076bd34u, 1u, 0x57ull, 0x0ull);
    {   /* 0076bd34 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bd35u, 5u, 0xffbbull, 0x0ull);
    c->r[3] = 0xffu;  /* 0076bd35 MOV EBX,0xff */
    s3_instruction(c, 0x0076bd3au, 1u, 0x53ull, 0x0ull);
    {   /* 0076bd3a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bd3bu, 3u, 0x204e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20u);  /* 0076bd3b LEA ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0076bd3eu, 5u, 0xffcbc4b8e8ull, 0x0ull);
    {   /* 0076bd3e CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x76bd43u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0076bd43u);
    s3_instruction(c, 0x0076bd43u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076bd43 MOV ECX,EAX */
    s3_instruction(c, 0x0076bd45u, 5u, 0xffcd7633e8ull, 0x0ull);
    {   /* 0076bd45 CALL 0x44337d */
        c->r[4] -= 4; wr32(c->r[4], 0x76bd4au);
        recomp_call(c, 0x44337du);
    }
    s3_verify_return(c, 0x0076bd4au);
    s3_instruction(c, 0x0076bd4au, 1u, 0x40ull, 0x0ull);
    {   /* 0076bd4a INC EAX */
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
    s3_instruction(c, 0x0076bd4bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076bd4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bd4cu, 1u, 0x51ull, 0x0ull);
    {   /* 0076bd4c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bd4du, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 0076bd4d LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0076bd50u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076bd50 MOV ECX,ESP */
    s3_instruction(c, 0x0076bd52u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 0076bd52 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x0076bd55u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bd55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bd56u, 5u, 0xffca8850e8ull, 0x0ull);
    {   /* 0076bd56 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x76bd5bu);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0076bd5bu);
    s3_instruction(c, 0x0076bd5bu, 2u, 0x3a6aull, 0x0ull);
    {   /* 0076bd5b PUSH 0x3a */
        uint32_t v_ = 0x3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bd5du, 2u, 0x2d6aull, 0x0ull);
    {   /* 0076bd5d PUSH 0x2d */
        uint32_t v_ = 0x2du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bd5fu, 1u, 0x51ull, 0x0ull);
    {   /* 0076bd5f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bd60u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0076bd60 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0076bd64u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076bd64 MOV EAX,ESP */
    s3_instruction(c, 0x0076bd66u, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 0076bd66 MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x0076bd69u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bd69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bd6au, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 0076bd6a LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0076bd6du, 5u, 0xffcbc489e8ull, 0x0ull);
    {   /* 0076bd6d CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x76bd72u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0076bd72u);
    s3_instruction(c, 0x0076bd72u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076bd72 MOV ECX,EAX */
    s3_instruction(c, 0x0076bd74u, 5u, 0xffcd4edbe8ull, 0x0ull);
    {   /* 0076bd74 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bd79u);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x0076bd79u);
    s3_instruction(c, 0x0076bd79u, 1u, 0x57ull, 0x0ull);
    {   /* 0076bd79 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bd7au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0076bd7a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0076bd7du, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0076bd7d MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0076bd81u, 5u, 0xffca8906e8ull, 0x0ull);
    {   /* 0076bd81 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x76bd86u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0076bd86u);
    s3_instruction(c, 0x0076bd86u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bd86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bd87u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0076bd87 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076bd8au, 1u, 0x50ull, 0x0ull);
    {   /* 0076bd8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bd8bu, 5u, 0xffcd316ce8ull, 0x0ull);
    {   /* 0076bd8b CALL 0x43eefc */
        c->r[4] -= 4; wr32(c->r[4], 0x76bd90u);
        recomp_call(c, 0x43eefcu);
    }
    s3_verify_return(c, 0x0076bd90u);
    s3_instruction(c, 0x0076bd90u, 3u, 0x28c483ull, 0x0ull);
    {   /* 0076bd90 ADD ESP,0x28 */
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
    s3_instruction(c, 0x0076bd93u, 2u, 0x30ffull, 0x0ull);
    {   /* 0076bd93 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bd95u, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 0076bd95 LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0076bd9bu, 5u, 0xffcbc972e8ull, 0x0ull);
    {   /* 0076bd9b CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bda0u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0076bda0u);
    s3_instruction(c, 0x0076bda0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0076bda0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076bda3u, 2u, 0xc73bull, 0x0ull);
    {   /* 0076bda3 CMP EAX,EDI */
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
    s3_instruction(c, 0x0076bda5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076bdad; }  /* 0076bda5 JE 0x76bdad */
    s3_instruction(c, 0x0076bda7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076bda7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0076bda9u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bda9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bdaau, 3u, 0x851ffull, 0x0ull);
    {   /* 0076bdaa CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x76bdadu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076bdadu);
L_0076bdad: ;
    s3_instruction(c, 0x0076bdadu, 1u, 0x57ull, 0x0ull);
    {   /* 0076bdad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bdaeu, 1u, 0x53ull, 0x0ull);
    {   /* 0076bdae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bdafu, 3u, 0x204e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20u);  /* 0076bdaf LEA ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0076bdb2u, 5u, 0xffcbc444e8ull, 0x0ull);
    {   /* 0076bdb2 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x76bdb7u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0076bdb7u);
    s3_instruction(c, 0x0076bdb7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076bdb7 MOV ECX,EAX */
    s3_instruction(c, 0x0076bdb9u, 5u, 0xffcd75bfe8ull, 0x0ull);
    {   /* 0076bdb9 CALL 0x44337d */
        c->r[4] -= 4; wr32(c->r[4], 0x76bdbeu);
        recomp_call(c, 0x44337du);
    }
    s3_verify_return(c, 0x0076bdbeu);
    s3_instruction(c, 0x0076bdbeu, 1u, 0x40ull, 0x0ull);
    {   /* 0076bdbe INC EAX */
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
    s3_instruction(c, 0x0076bdbfu, 1u, 0x40ull, 0x0ull);
    {   /* 0076bdbf INC EAX */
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
    s3_instruction(c, 0x0076bdc0u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bdc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bdc1u, 1u, 0x51ull, 0x0ull);
    {   /* 0076bdc1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bdc2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076bdc2 MOV ECX,ESP */
    s3_instruction(c, 0x0076bdc4u, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 0076bdc4 MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x0076bdc7u, 3u, 0x185e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x18u);  /* 0076bdc7 LEA EBX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0076bdcau, 1u, 0x53ull, 0x0ull);
    {   /* 0076bdca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bdcbu, 5u, 0xffca87dbe8ull, 0x0ull);
    {   /* 0076bdcb CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x76bdd0u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0076bdd0u);
    s3_instruction(c, 0x0076bdd0u, 2u, 0x3a6aull, 0x0ull);
    {   /* 0076bdd0 PUSH 0x3a */
        uint32_t v_ = 0x3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bdd2u, 2u, 0x616aull, 0x0ull);
    {   /* 0076bdd2 PUSH 0x61 */
        uint32_t v_ = 0x61u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bdd4u, 1u, 0x51ull, 0x0ull);
    {   /* 0076bdd4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bdd5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0076bdd5 MOV EAX,ESP */
    s3_instruction(c, 0x0076bdd7u, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 0076bdd7 MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x0076bddau, 1u, 0x50ull, 0x0ull);
    {   /* 0076bdda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bddbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0076bddb MOV ECX,EBX */
    s3_instruction(c, 0x0076bdddu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0076bddd MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0076bde1u, 5u, 0xffcbc415e8ull, 0x0ull);
    {   /* 0076bde1 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x76bde6u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0076bde6u);
    s3_instruction(c, 0x0076bde6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076bde6 MOV ECX,EAX */
    s3_instruction(c, 0x0076bde8u, 5u, 0xffcd4e67e8ull, 0x0ull);
    {   /* 0076bde8 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bdedu);
        recomp_call(c, 0x440c54u);
    }
    s3_verify_return(c, 0x0076bdedu);
    s3_instruction(c, 0x0076bdedu, 1u, 0x57ull, 0x0ull);
    {   /* 0076bded PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bdeeu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0076bdee LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076bdf1u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0076bdf1 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0076bdf5u, 5u, 0xffca8892e8ull, 0x0ull);
    {   /* 0076bdf5 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x76bdfau);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0076bdfau);
    s3_instruction(c, 0x0076bdfau, 1u, 0x50ull, 0x0ull);
    {   /* 0076bdfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bdfbu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0076bdfb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076bdfeu, 1u, 0x50ull, 0x0ull);
    {   /* 0076bdfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bdffu, 5u, 0xffcd30f8e8ull, 0x0ull);
    {   /* 0076bdff CALL 0x43eefc */
        c->r[4] -= 4; wr32(c->r[4], 0x76be04u);
        recomp_call(c, 0x43eefcu);
    }
    s3_verify_return(c, 0x0076be04u);
    s3_instruction(c, 0x0076be04u, 3u, 0x28c483ull, 0x0ull);
    {   /* 0076be04 ADD ESP,0x28 */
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
    s3_instruction(c, 0x0076be07u, 2u, 0x30ffull, 0x0ull);
    {   /* 0076be07 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076be09u, 6u, 0xc88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc8u);  /* 0076be09 LEA ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x0076be0fu, 5u, 0xffcbc8fee8ull, 0x0ull);
    {   /* 0076be0f CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x76be14u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0076be14u);
    s3_instruction(c, 0x0076be14u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0076be14 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076be17u, 2u, 0xc73bull, 0x0ull);
    {   /* 0076be17 CMP EAX,EDI */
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
    s3_instruction(c, 0x0076be19u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076be21; }  /* 0076be19 JE 0x76be21 */
    s3_instruction(c, 0x0076be1bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076be1b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0076be1du, 1u, 0x50ull, 0x0ull);
    {   /* 0076be1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076be1eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0076be1e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x76be21u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076be21u);
L_0076be21: ;
    s3_instruction(c, 0x0076be21u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076be21 MOV ECX,ESI */
    s3_instruction(c, 0x0076be23u, 5u, 0x52e8ull, 0x0ull);
    {   /* 0076be23 CALL 0x76be7a */
        c->r[4] -= 4; wr32(c->r[4], 0x76be28u);
        CALL_FN(0076be7a);
    }
    s3_verify_return(c, 0x0076be28u);
    s3_instruction(c, 0x0076be28u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0076be28 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0076be2bu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0076be2b MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0076be2fu, 5u, 0xffc9682ae8ull, 0x0ull);
    {   /* 0076be2f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76be34u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076be34u);
    s3_instruction(c, 0x0076be34u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0076be34 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0076be37u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076be37 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076be3bu, 5u, 0xffc9681ee8ull, 0x0ull);
    {   /* 0076be3b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76be40u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076be40u);
    s3_instruction(c, 0x0076be40u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0076be40 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0076be43u, 2u, 0xc73bull, 0x0ull);
    {   /* 0076be43 CMP EAX,EDI */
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
    s3_instruction(c, 0x0076be45u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0076be45 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0076be49u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076be51; }  /* 0076be49 JE 0x76be51 */
    s3_instruction(c, 0x0076be4bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076be4b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0076be4du, 1u, 0x50ull, 0x0ull);
    {   /* 0076be4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076be4eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0076be4e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x76be51u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076be51u);
L_0076be51: ;
    s3_instruction(c, 0x0076be51u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0076be51 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0076be54u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0076be54 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0076be58u, 5u, 0xffc96801e8ull, 0x0ull);
    {   /* 0076be58 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76be5du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076be5du);
    s3_instruction(c, 0x0076be5du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076be5d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076be61u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0076be61 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076be64u, 5u, 0xffc967f5e8ull, 0x0ull);
    {   /* 0076be64 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76be69u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076be69u);
L_0076be69: ;
    s3_instruction(c, 0x0076be69u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0076be69 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076be6cu, 1u, 0x5full, 0x0ull);
    {   /* 0076be6c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076be6du, 1u, 0x5eull, 0x0ull);
    {   /* 0076be6d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076be6eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0076be6e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076be75u, 1u, 0x5bull, 0x0ull);
    {   /* 0076be75 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076be76u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076be76 LEAVE */
    s3_instruction(c, 0x0076be77u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076be77 RET 0x4 */
}
static void body_0076be7a(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x76c37bu: goto L_0076c37b;
    default: break;
    }
    s3_instruction(c, 0x0076be7au, 5u, 0xab5842b8ull, 0x0ull);
    c->r[0] = 0xab5842u;  /* 0076be7a MOV EAX,0xab5842 */
    s3_instruction(c, 0x0076be7fu, 5u, 0x2f4d14e8ull, 0x0ull);
    {   /* 0076be7f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x76be84u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0076be84u);
    s3_instruction(c, 0x0076be84u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 0076be84 SUB ESP,0x1c */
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
    s3_instruction(c, 0x0076be87u, 1u, 0x53ull, 0x0ull);
    {   /* 0076be87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076be88u, 1u, 0x56ull, 0x0ull);
    {   /* 0076be88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076be89u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076be89 MOV ESI,ECX */
    s3_instruction(c, 0x0076be8bu, 7u, 0xff00000084be83ull, 0x0ull);
    {   /* 0076be8b CMP dword ptr [ESI + 0x84],-0x1 */
        uint32_t ad_ = (c->r[6] + 0x84u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076be92u, 6u, 0x4e3840full, 0x0ull);
    if (c->eflags_zf) { goto L_0076c37b; }  /* 0076be92 JE 0x76c37b */
    s3_instruction(c, 0x0076be98u, 3u, 0x7c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7cu));  /* 0076be98 MOV EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0076be9bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0076be9b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076be9du, 2u, 0xc33bull, 0x0ull);
    {   /* 0076be9d CMP EAX,EBX */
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
    s3_instruction(c, 0x0076be9fu, 6u, 0x4d6840full, 0x0ull);
    if (c->eflags_zf) { goto L_0076c37b; }  /* 0076be9f JE 0x76c37b */
    s3_instruction(c, 0x0076bea5u, 3u, 0xfc5839ull, 0x0ull);
    {   /* 0076bea5 CMP dword ptr [EAX + -0x4],EBX */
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
    s3_instruction(c, 0x0076bea8u, 6u, 0x4cd840full, 0x0ull);
    if (c->eflags_zf) { goto L_0076c37b; }  /* 0076bea8 JE 0x76c37b */
    s3_instruction(c, 0x0076beaeu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0076beae MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0076beb1u, 7u, 0x1d845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x1u));  /* 0076beb1 MOV dword ptr [EBP + -0x28],0x1 */
    s3_instruction(c, 0x0076beb8u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0076beb8 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0076bebbu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0076bebb MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0076bebeu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0076bebe LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076bec1u, 5u, 0x119c68ull, 0x0ull);
    {   /* 0076bec1 PUSH 0x119c */
        uint32_t v_ = 0x119cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bec6u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bec6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bec7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0076bec7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0076becau, 5u, 0x32936e8ull, 0x0ull);
    {   /* 0076beca CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76becfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076becfu);
    s3_instruction(c, 0x0076becfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076becf MOV ECX,EAX */
    s3_instruction(c, 0x0076bed1u, 5u, 0xffc9a3a0e8ull, 0x0ull);
    {   /* 0076bed1 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bed6u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0076bed6u);
    s3_instruction(c, 0x0076bed6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0076bed6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0076bed8u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0076bed8 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0076bedbu, 6u, 0x84b6ffull, 0x0ull);
    {   /* 0076bedb PUSH dword ptr [ESI + 0x84] */
        uint32_t v_ = rd32((c->r[6] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bee1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0076bee1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0076bee5u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bee5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bee6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0076bee6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076bee9u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bee9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076beeau, 5u, 0xffcaa932e8ull, 0x0ull);
    {   /* 0076beea CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x76beefu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0076beefu);
    s3_instruction(c, 0x0076beefu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0076beef ADD ESP,0xc */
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
    s3_instruction(c, 0x0076bef2u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bef2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bef3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0076bef3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0076bef6u, 5u, 0xffcb1098e8ull, 0x0ull);
    {   /* 0076bef6 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76befbu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076befbu);
    s3_instruction(c, 0x0076befbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0076befb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076befeu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076befe CMP EAX,EBX */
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
    s3_instruction(c, 0x0076bf00u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076bf00 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076bf04u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076bf10; }  /* 0076bf04 JE 0x76bf10 */
    s3_instruction(c, 0x0076bf06u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0076bf06 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0076bf09u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bf09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bf0au, 5u, 0xffc97498e8ull, 0x0ull);
    {   /* 0076bf0a CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bf0fu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0076bf0fu);
    s3_instruction(c, 0x0076bf0fu, 1u, 0x59ull, 0x0ull);
    {   /* 0076bf0f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0076bf10: ;
    s3_instruction(c, 0x0076bf10u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0076bf10 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076bf13u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076bf13 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076bf15u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0076bf15 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0076bf18u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076bf24; }  /* 0076bf18 JE 0x76bf24 */
    s3_instruction(c, 0x0076bf1au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0076bf1a ADD EAX,-0xc */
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
    s3_instruction(c, 0x0076bf1du, 1u, 0x50ull, 0x0ull);
    {   /* 0076bf1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bf1eu, 5u, 0xffc97484e8ull, 0x0ull);
    {   /* 0076bf1e CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bf23u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0076bf23u);
    s3_instruction(c, 0x0076bf23u, 1u, 0x59ull, 0x0ull);
    {   /* 0076bf23 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0076bf24: ;
    s3_instruction(c, 0x0076bf24u, 1u, 0x57ull, 0x0ull);
    {   /* 0076bf24 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bf25u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 0076bf25 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x0076bf2au, 5u, 0x5a468ull, 0x0ull);
    {   /* 0076bf2a PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bf2fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0076bf2f MOV ECX,EDI */
    s3_instruction(c, 0x0076bf31u, 5u, 0xffc9712fe8ull, 0x0ull);
    {   /* 0076bf31 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bf36u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0076bf36u);
    TAIL_FN2(0076bf36); return;
L_0076c37b: ;
    s3_instruction(c, 0x0076c37bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0076c37b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076c37eu, 1u, 0x5eull, 0x0ull);
    {   /* 0076c37e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076c37fu, 1u, 0x5bull, 0x0ull);
    {   /* 0076c37f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076c380u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0076c380 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076c387u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076c387 LEAVE */
    s3_instruction(c, 0x0076c388u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0076c388 RET */
}
void fn_0076be7a(X86 *RECOMP_CTX c) { body_0076be7a(c, 0u); }
void fn_0076c37b(X86 *RECOMP_CTX c) { body_0076be7a(c, 0x76c37bu); }
void fn_0076bf36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076bf36u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0076bf36 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0076bf39u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076bf39 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076bf3bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0076bf3b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0076bf3fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076bf4a; }  /* 0076bf3f JE 0x76bf4a */
    s3_instruction(c, 0x0076bf41u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076bf41 MOV ECX,EAX */
    s3_instruction(c, 0x0076bf43u, 5u, 0xffcb999ce8ull, 0x0ull);
    {   /* 0076bf43 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bf48u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0076bf48u);
    s3_instruction(c, 0x0076bf48u, 2u, 0x2ebull, 0x0ull);
    goto L_0076bf4c;  /* 0076bf48 JMP 0x76bf4c */
L_0076bf4a: ;
    s3_instruction(c, 0x0076bf4au, 2u, 0xc033ull, 0x0ull);
    {   /* 0076bf4a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076bf4c: ;
    s3_instruction(c, 0x0076bf4cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076bf4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bf4du, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 0076bf4d LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0076bf53u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0076bf53 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0076bf56u, 5u, 0xffcbc5a4e8ull, 0x0ull);
    {   /* 0076bf56 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x76bf5bu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0076bf5bu);
    s3_instruction(c, 0x0076bf5bu, 6u, 0xa88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa8u));  /* 0076bf5b MOV ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x0076bf61u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0076bf61 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0076bf63u, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0076bf63 LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076bf66u, 1u, 0x52ull, 0x0ull);
    {   /* 0076bf66 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bf67u, 1u, 0x53ull, 0x0ull);
    {   /* 0076bf67 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bf68u, 2u, 0x436aull, 0x0ull);
    {   /* 0076bf68 PUSH 0x43 */
        uint32_t v_ = 0x43u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bf6au, 2u, 0xb6aull, 0x0ull);
    {   /* 0076bf6a PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bf6cu, 5u, 0xbb868ull, 0x0ull);
    {   /* 0076bf6c PUSH 0xbb8 */
        uint32_t v_ = 0xbb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bf71u, 1u, 0x56ull, 0x0ull);
    {   /* 0076bf71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bf72u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0076bf72 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x76bf75u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076bf75u);
    s3_instruction(c, 0x0076bf75u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0076bf75 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076bf78u, 5u, 0x119d68ull, 0x0ull);
    {   /* 0076bf78 PUSH 0x119d */
        uint32_t v_ = 0x119du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bf7du, 1u, 0x50ull, 0x0ull);
    {   /* 0076bf7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bf7eu, 5u, 0x32882e8ull, 0x0ull);
    {   /* 0076bf7e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bf83u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076bf83u);
    s3_instruction(c, 0x0076bf83u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076bf83 MOV ECX,EAX */
    s3_instruction(c, 0x0076bf85u, 5u, 0xffc9a2ece8ull, 0x0ull);
    {   /* 0076bf85 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bf8au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0076bf8au);
    s3_instruction(c, 0x0076bf8au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0076bf8a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0076bf8cu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0076bf8c MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0076bf8fu, 6u, 0x84b6ffull, 0x0ull);
    {   /* 0076bf8f PUSH dword ptr [ESI + 0x84] */
        uint32_t v_ = rd32((c->r[6] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bf95u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0076bf95 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0076bf99u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bf99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bf9au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0076bf9a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076bf9du, 1u, 0x50ull, 0x0ull);
    {   /* 0076bf9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bf9eu, 5u, 0xffcaa87ee8ull, 0x0ull);
    {   /* 0076bf9e CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bfa3u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0076bfa3u);
    s3_instruction(c, 0x0076bfa3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0076bfa3 ADD ESP,0xc */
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
    s3_instruction(c, 0x0076bfa6u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bfa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bfa7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0076bfa7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0076bfaau, 5u, 0xffcb0fe4e8ull, 0x0ull);
    {   /* 0076bfaa CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bfafu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076bfafu);
    s3_instruction(c, 0x0076bfafu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0076bfaf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076bfb2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0076bfb2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0076bfb6u, 5u, 0xffc966a3e8ull, 0x0ull);
    {   /* 0076bfb6 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76bfbbu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076bfbbu);
    s3_instruction(c, 0x0076bfbbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0076bfbb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076bfbeu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0076bfbe MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0076bfc1u, 5u, 0xffc96698e8ull, 0x0ull);
    {   /* 0076bfc1 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76bfc6u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076bfc6u);
    s3_instruction(c, 0x0076bfc6u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0076bfc6 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bfcbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0076bfcb MOV ECX,EDI */
    s3_instruction(c, 0x0076bfcdu, 5u, 0xffc97093e8ull, 0x0ull);
    {   /* 0076bfcd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bfd2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0076bfd2u);
    s3_instruction(c, 0x0076bfd2u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0076bfd2 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0076bfd5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076bfd5 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076bfd7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0076bfd7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0076bfdbu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076bfe6; }  /* 0076bfdb JE 0x76bfe6 */
    s3_instruction(c, 0x0076bfddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076bfdd MOV ECX,EAX */
    s3_instruction(c, 0x0076bfdfu, 5u, 0xffcb9900e8ull, 0x0ull);
    {   /* 0076bfdf CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76bfe4u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0076bfe4u);
    s3_instruction(c, 0x0076bfe4u, 2u, 0x2ebull, 0x0ull);
    goto L_0076bfe8;  /* 0076bfe4 JMP 0x76bfe8 */
L_0076bfe6: ;
    s3_instruction(c, 0x0076bfe6u, 2u, 0xc033ull, 0x0ull);
    {   /* 0076bfe6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076bfe8: ;
    s3_instruction(c, 0x0076bfe8u, 1u, 0x50ull, 0x0ull);
    {   /* 0076bfe8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076bfe9u, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 0076bfe9 LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x0076bfefu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0076bfef MOV byte ptr [EBP + -0x4],BL */
    TAIL_FN(0076bff2); return;
}
void fn_0076bff2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076bff2u, 5u, 0xffcbc508e8ull, 0x0ull);
    {   /* 0076bff2 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x76bff7u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0076bff7u);
    s3_instruction(c, 0x0076bff7u, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 0076bff7 MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0076bffdu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0076bffd MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0076bfffu, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0076bfff LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076c002u, 1u, 0x52ull, 0x0ull);
    {   /* 0076c002 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c003u, 1u, 0x53ull, 0x0ull);
    {   /* 0076c003 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c004u, 2u, 0x436aull, 0x0ull);
    {   /* 0076c004 PUSH 0x43 */
        uint32_t v_ = 0x43u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c006u, 5u, 0xc868ull, 0x0ull);
    {   /* 0076c006 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c00bu, 5u, 0xbb968ull, 0x0ull);
    {   /* 0076c00b PUSH 0xbb9 */
        uint32_t v_ = 0xbb9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c010u, 1u, 0x56ull, 0x0ull);
    {   /* 0076c010 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c011u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0076c011 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x76c014u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c014u);
    s3_instruction(c, 0x0076c014u, 6u, 0xa8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa8u));  /* 0076c014 MOV EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x0076c01au, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0076c01a LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0076c01du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0076c01d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0076c01fu, 1u, 0x53ull, 0x0ull);
    {   /* 0076c01f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c020u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0076c020 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x76c023u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c023u);
    s3_instruction(c, 0x0076c023u, 6u, 0xb0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb0u));  /* 0076c023 MOV EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0076c029u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0076c029 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0076c02cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0076c02c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0076c02eu, 1u, 0x53ull, 0x0ull);
    {   /* 0076c02e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c02fu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0076c02f CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x76c032u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c032u);
    s3_instruction(c, 0x0076c032u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0076c032 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076c035u, 5u, 0x119e68ull, 0x0ull);
    {   /* 0076c035 PUSH 0x119e */
        uint32_t v_ = 0x119eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c03au, 1u, 0x50ull, 0x0ull);
    {   /* 0076c03a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c03bu, 5u, 0x327c5e8ull, 0x0ull);
    {   /* 0076c03b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c040u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076c040u);
    s3_instruction(c, 0x0076c040u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076c040 MOV ECX,EAX */
    s3_instruction(c, 0x0076c042u, 5u, 0xffc9a22fe8ull, 0x0ull);
    {   /* 0076c042 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c047u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0076c047u);
    s3_instruction(c, 0x0076c047u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0076c047 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0076c049u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0076c049 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0076c04cu, 6u, 0x84b6ffull, 0x0ull);
    {   /* 0076c04c PUSH dword ptr [ESI + 0x84] */
        uint32_t v_ = rd32((c->r[6] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c052u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0076c052 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0076c056u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c056 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c057u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0076c057 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076c05au, 1u, 0x50ull, 0x0ull);
    {   /* 0076c05a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c05bu, 5u, 0xffcaa7c1e8ull, 0x0ull);
    {   /* 0076c05b CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c060u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0076c060u);
    s3_instruction(c, 0x0076c060u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0076c060 ADD ESP,0xc */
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
    s3_instruction(c, 0x0076c063u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c063 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c064u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0076c064 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0076c067u, 5u, 0xffcb0f27e8ull, 0x0ull);
    {   /* 0076c067 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c06cu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076c06cu);
    s3_instruction(c, 0x0076c06cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0076c06c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076c06fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0076c06f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0076c073u, 5u, 0xffc965e6e8ull, 0x0ull);
    {   /* 0076c073 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76c078u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076c078u);
    s3_instruction(c, 0x0076c078u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0076c078 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076c07bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0076c07b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0076c07eu, 5u, 0xffc965dbe8ull, 0x0ull);
    {   /* 0076c07e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76c083u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076c083u);
    s3_instruction(c, 0x0076c083u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0076c083 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c088u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0076c088 MOV ECX,EDI */
    s3_instruction(c, 0x0076c08au, 5u, 0xffc96fd6e8ull, 0x0ull);
    {   /* 0076c08a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c08fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0076c08fu);
    s3_instruction(c, 0x0076c08fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0076c08f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0076c092u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076c092 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076c094u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0076c094 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0076c098u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c0a3; }  /* 0076c098 JE 0x76c0a3 */
    s3_instruction(c, 0x0076c09au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076c09a MOV ECX,EAX */
    s3_instruction(c, 0x0076c09cu, 5u, 0xffcb9843e8ull, 0x0ull);
    {   /* 0076c09c CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c0a1u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0076c0a1u);
    s3_instruction(c, 0x0076c0a1u, 2u, 0x2ebull, 0x0ull);
    goto L_0076c0a5;  /* 0076c0a1 JMP 0x76c0a5 */
L_0076c0a3: ;
    s3_instruction(c, 0x0076c0a3u, 2u, 0xc033ull, 0x0ull);
    {   /* 0076c0a3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076c0a5: ;
    s3_instruction(c, 0x0076c0a5u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c0a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c0a6u, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 0076c0a6 LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x0076c0acu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0076c0ac MOV byte ptr [EBP + -0x4],BL */
    TAIL_FN(0076c0af); return;
}
void fn_0076c0af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076c0afu, 5u, 0xffcbc44be8ull, 0x0ull);
    {   /* 0076c0af CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x76c0b4u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0076c0b4u);
    s3_instruction(c, 0x0076c0b4u, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 0076c0b4 MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0076c0bau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0076c0ba MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0076c0bcu, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0076c0bc LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076c0bfu, 1u, 0x52ull, 0x0ull);
    {   /* 0076c0bf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c0c0u, 1u, 0x53ull, 0x0ull);
    {   /* 0076c0c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c0c1u, 5u, 0x8668ull, 0x0ull);
    {   /* 0076c0c1 PUSH 0x86 */
        uint32_t v_ = 0x86u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c0c6u, 2u, 0x456aull, 0x0ull);
    {   /* 0076c0c6 PUSH 0x45 */
        uint32_t v_ = 0x45u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c0c8u, 5u, 0xbba68ull, 0x0ull);
    {   /* 0076c0c8 PUSH 0xbba */
        uint32_t v_ = 0xbbau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c0cdu, 1u, 0x56ull, 0x0ull);
    {   /* 0076c0cd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c0ceu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0076c0ce CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x76c0d1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c0d1u);
    s3_instruction(c, 0x0076c0d1u, 6u, 0xb8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb8u));  /* 0076c0d1 MOV EAX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0076c0d7u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0076c0d7 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0076c0dau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0076c0da MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0076c0dcu, 1u, 0x53ull, 0x0ull);
    {   /* 0076c0dc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c0ddu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0076c0dd CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x76c0e0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c0e0u);
    s3_instruction(c, 0x0076c0e0u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0076c0e0 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076c0e3u, 5u, 0x119f68ull, 0x0ull);
    {   /* 0076c0e3 PUSH 0x119f */
        uint32_t v_ = 0x119fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c0e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c0e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c0e9u, 5u, 0x32717e8ull, 0x0ull);
    {   /* 0076c0e9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c0eeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0076c0eeu);
    s3_instruction(c, 0x0076c0eeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076c0ee MOV ECX,EAX */
    s3_instruction(c, 0x0076c0f0u, 5u, 0xffc9a181e8ull, 0x0ull);
    {   /* 0076c0f0 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c0f5u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0076c0f5u);
    s3_instruction(c, 0x0076c0f5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0076c0f5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0076c0f7u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0076c0f7 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0076c0fau, 6u, 0x84b6ffull, 0x0ull);
    {   /* 0076c0fa PUSH dword ptr [ESI + 0x84] */
        uint32_t v_ = rd32((c->r[6] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c100u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0076c100 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0076c104u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c104 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c105u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0076c105 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076c108u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c108 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c109u, 5u, 0xffcaa713e8ull, 0x0ull);
    {   /* 0076c109 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c10eu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0076c10eu);
    s3_instruction(c, 0x0076c10eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0076c10e ADD ESP,0xc */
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
    s3_instruction(c, 0x0076c111u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c111 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c112u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0076c112 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0076c115u, 5u, 0xffcb0e79e8ull, 0x0ull);
    {   /* 0076c115 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c11au);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076c11au);
    s3_instruction(c, 0x0076c11au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0076c11a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076c11du, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0076c11d MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0076c121u, 5u, 0xffc96538e8ull, 0x0ull);
    {   /* 0076c121 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76c126u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076c126u);
    s3_instruction(c, 0x0076c126u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0076c126 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076c129u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0076c129 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0076c12cu, 5u, 0xffc9652de8ull, 0x0ull);
    {   /* 0076c12c CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76c131u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076c131u);
    s3_instruction(c, 0x0076c131u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0076c131 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c136u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0076c136 MOV ECX,EDI */
    s3_instruction(c, 0x0076c138u, 5u, 0xffc96f28e8ull, 0x0ull);
    {   /* 0076c138 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c13du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0076c13du);
    s3_instruction(c, 0x0076c13du, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0076c13d MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0076c140u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076c140 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076c142u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0076c142 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0076c146u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c151; }  /* 0076c146 JE 0x76c151 */
    s3_instruction(c, 0x0076c148u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076c148 MOV ECX,EAX */
    s3_instruction(c, 0x0076c14au, 5u, 0xffcb9795e8ull, 0x0ull);
    {   /* 0076c14a CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c14fu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0076c14fu);
    s3_instruction(c, 0x0076c14fu, 2u, 0x2ebull, 0x0ull);
    goto L_0076c153;  /* 0076c14f JMP 0x76c153 */
L_0076c151: ;
    s3_instruction(c, 0x0076c151u, 2u, 0xc033ull, 0x0ull);
    {   /* 0076c151 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076c153: ;
    s3_instruction(c, 0x0076c153u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c153 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c154u, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 0076c154 LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x0076c15au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0076c15a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0076c15du, 5u, 0xffcbc39de8ull, 0x0ull);
    {   /* 0076c15d CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x76c162u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0076c162u);
    s3_instruction(c, 0x0076c162u, 6u, 0xc08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc0u));  /* 0076c162 MOV ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x0076c168u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0076c168 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0076c16au, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0076c16a LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076c16du, 1u, 0x52ull, 0x0ull);
    {   /* 0076c16d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c16eu, 1u, 0x53ull, 0x0ull);
    {   /* 0076c16e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0076c16f); return;
}
void fn_0076c16f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076c16fu, 5u, 0x8668ull, 0x0ull);
    {   /* 0076c16f PUSH 0x86 */
        uint32_t v_ = 0x86u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c174u, 5u, 0x8068ull, 0x0ull);
    {   /* 0076c174 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c179u, 5u, 0xbbb68ull, 0x0ull);
    {   /* 0076c179 PUSH 0xbbb */
        uint32_t v_ = 0xbbbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c17eu, 1u, 0x56ull, 0x0ull);
    {   /* 0076c17e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c17fu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0076c17f CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x76c182u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c182u);
    s3_instruction(c, 0x0076c182u, 3u, 0x7c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7cu));  /* 0076c182 MOV EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0076c185u, 4u, 0xff147883ull, 0x0ull);
    {   /* 0076c185 CMP dword ptr [EAX + 0x14],-0x1 */
        uint32_t ad_ = (c->r[0] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c189u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076c1a8; }  /* 0076c189 JNE 0x76c1a8 */
    s3_instruction(c, 0x0076c18bu, 1u, 0x53ull, 0x0ull);
    {   /* 0076c18b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c18cu, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 0076c18c LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0076c192u, 5u, 0xffcbc57be8ull, 0x0ull);
    {   /* 0076c192 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c197u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0076c197u);
    s3_instruction(c, 0x0076c197u, 1u, 0x53ull, 0x0ull);
    {   /* 0076c197 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c198u, 6u, 0xc88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc8u);  /* 0076c198 LEA ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x0076c19eu, 5u, 0xffcbc56fe8ull, 0x0ull);
    {   /* 0076c19e CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c1a3u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0076c1a3u);
    s3_instruction(c, 0x0076c1a3u, 5u, 0x1c6e9ull, 0x0ull);
    TAIL_FN(0076c36e); return;  /* 0076c1a3 JMP 0x76c36e */
L_0076c1a8: ;
    s3_instruction(c, 0x0076c1a8u, 6u, 0xb8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb8u));  /* 0076c1a8 MOV EAX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x0076c1aeu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0076c1ae LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0076c1b1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0076c1b1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0076c1b3u, 2u, 0x16aull, 0x0ull);
    {   /* 0076c1b3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c1b5u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0076c1b5 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x76c1b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c1b8u);
    s3_instruction(c, 0x0076c1b8u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 0076c1b8 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0076c1beu, 3u, 0x7c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 0076c1be MOV ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0076c1c1u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 0076c1c1 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x0076c1c4u, 4u, 0x1081448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u + 0x10u);  /* 0076c1c4 LEA EAX,dword ptr [ECX + EAX*0x4 + 0x10] */
    s3_instruction(c, 0x0076c1c8u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c1c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c1c9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0076c1c9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0076c1ccu, 5u, 0xffcb0dc2e8ull, 0x0ull);
    {   /* 0076c1cc CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c1d1u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076c1d1u);
    s3_instruction(c, 0x0076c1d1u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0076c1d1 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c1d6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0076c1d6 MOV ECX,EDI */
    s3_instruction(c, 0x0076c1d8u, 5u, 0xffc96e88e8ull, 0x0ull);
    {   /* 0076c1d8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c1ddu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0076c1ddu);
    s3_instruction(c, 0x0076c1ddu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0076c1dd MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0076c1e0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076c1e0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076c1e2u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0076c1e2 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0076c1e6u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c1f1; }  /* 0076c1e6 JE 0x76c1f1 */
    s3_instruction(c, 0x0076c1e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076c1e8 MOV ECX,EAX */
    s3_instruction(c, 0x0076c1eau, 5u, 0xffcb96f5e8ull, 0x0ull);
    {   /* 0076c1ea CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c1efu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0076c1efu);
    s3_instruction(c, 0x0076c1efu, 2u, 0x2ebull, 0x0ull);
    goto L_0076c1f3;  /* 0076c1ef JMP 0x76c1f3 */
L_0076c1f1: ;
    s3_instruction(c, 0x0076c1f1u, 2u, 0xc033ull, 0x0ull);
    {   /* 0076c1f1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076c1f3: ;
    s3_instruction(c, 0x0076c1f3u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c1f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c1f4u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 0076c1f4 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x0076c1fau, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0076c1fa MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0076c1fdu, 5u, 0xffcbc2fde8ull, 0x0ull);
    {   /* 0076c1fd CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x76c202u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0076c202u);
    s3_instruction(c, 0x0076c202u, 6u, 0x908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x90u));  /* 0076c202 MOV ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x0076c208u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0076c208 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0076c20au, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0076c20a LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076c20du, 1u, 0x52ull, 0x0ull);
    {   /* 0076c20d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c20eu, 1u, 0x53ull, 0x0ull);
    {   /* 0076c20e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c20fu, 2u, 0x3a6aull, 0x0ull);
    {   /* 0076c20f PUSH 0x3a */
        uint32_t v_ = 0x3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c211u, 2u, 0x616aull, 0x0ull);
    {   /* 0076c211 PUSH 0x61 */
        uint32_t v_ = 0x61u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c213u, 5u, 0xbbd68ull, 0x0ull);
    {   /* 0076c213 PUSH 0xbbd */
        uint32_t v_ = 0xbbdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c218u, 1u, 0x56ull, 0x0ull);
    {   /* 0076c218 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c219u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0076c219 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x76c21cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c21cu);
    s3_instruction(c, 0x0076c21cu, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 0076c21c MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0076c222u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076c222 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076c224u, 3u, 0x7c568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x7cu));  /* 0076c224 MOV EDX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0076c227u, 3u, 0x400c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[0] * 2u);  /* 0076c227 LEA ECX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x0076c22au, 3u, 0x8a0c8dull, 0x0ull);
    c->r[1] = (c->r[2] + c->r[1] * 4u);  /* 0076c22a LEA ECX,dword ptr [EDX + ECX*0x4] */
    TAIL_FN(0076c22d); return;
}
void fn_0076c22d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076c22du, 3u, 0x14518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x14u));  /* 0076c22d MOV EDX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x0076c230u, 6u, 0x889689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[2]));  /* 0076c230 MOV dword ptr [ESI + 0x88],EDX */
    s3_instruction(c, 0x0076c236u, 6u, 0x84840full, 0x0ull);
    if (c->eflags_zf) { goto L_0076c2c0; }  /* 0076c236 JE 0x76c2c0 */
    s3_instruction(c, 0x0076c23cu, 3u, 0x4c183ull, 0x0ull);
    {   /* 0076c23c ADD ECX,0x4 */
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
    s3_instruction(c, 0x0076c23fu, 1u, 0x51ull, 0x0ull);
    {   /* 0076c23f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c240u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0076c240 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0076c243u, 5u, 0xffcb0d4be8ull, 0x0ull);
    {   /* 0076c243 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c248u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076c248u);
    s3_instruction(c, 0x0076c248u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0076c248 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c24du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0076c24d MOV ECX,EDI */
    s3_instruction(c, 0x0076c24fu, 5u, 0xffc96e11e8ull, 0x0ull);
    {   /* 0076c24f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c254u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0076c254u);
    s3_instruction(c, 0x0076c254u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0076c254 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0076c257u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076c257 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076c259u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0076c259 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0076c25du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c268; }  /* 0076c25d JE 0x76c268 */
    s3_instruction(c, 0x0076c25fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076c25f MOV ECX,EAX */
    s3_instruction(c, 0x0076c261u, 5u, 0xffcb967ee8ull, 0x0ull);
    {   /* 0076c261 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c266u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0076c266u);
    s3_instruction(c, 0x0076c266u, 2u, 0x2ebull, 0x0ull);
    goto L_0076c26a;  /* 0076c266 JMP 0x76c26a */
L_0076c268: ;
    s3_instruction(c, 0x0076c268u, 2u, 0xc033ull, 0x0ull);
    {   /* 0076c268 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076c26a: ;
    s3_instruction(c, 0x0076c26au, 1u, 0x50ull, 0x0ull);
    {   /* 0076c26a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c26bu, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 0076c26b LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0076c271u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0076c271 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0076c274u, 5u, 0xffcbc286e8ull, 0x0ull);
    {   /* 0076c274 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x76c279u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0076c279u);
    s3_instruction(c, 0x0076c279u, 6u, 0x988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 0076c279 MOV ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x0076c27fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0076c27f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0076c281u, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0076c281 LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076c284u, 1u, 0x52ull, 0x0ull);
    {   /* 0076c284 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c285u, 1u, 0x53ull, 0x0ull);
    {   /* 0076c285 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c286u, 2u, 0x3a6aull, 0x0ull);
    {   /* 0076c286 PUSH 0x3a */
        uint32_t v_ = 0x3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c288u, 2u, 0x2d6aull, 0x0ull);
    {   /* 0076c288 PUSH 0x2d */
        uint32_t v_ = 0x2du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c28au, 5u, 0xbbc68ull, 0x0ull);
    {   /* 0076c28a PUSH 0xbbc */
        uint32_t v_ = 0xbbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c28fu, 1u, 0x56ull, 0x0ull);
    {   /* 0076c28f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c290u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0076c290 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x76c293u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c293u);
    s3_instruction(c, 0x0076c293u, 6u, 0x98868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x98u));  /* 0076c293 MOV EAX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x0076c299u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0076c299 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0076c29cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0076c29c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0076c29eu, 1u, 0x53ull, 0x0ull);
    {   /* 0076c29e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c29fu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0076c29f CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x76c2a2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c2a2u);
    s3_instruction(c, 0x0076c2a2u, 6u, 0x98868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x98u));  /* 0076c2a2 MOV EAX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x0076c2a8u, 2u, 0x16aull, 0x0ull);
    {   /* 0076c2a8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c2aau, 1u, 0x5aull, 0x0ull);
    {   /* 0076c2aa POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x0076c2abu, 6u, 0x5a09089ull, 0x0ull);
    wr32((c->r[0] + 0x5a0u), (uint32_t)(c->r[2]));  /* 0076c2ab MOV dword ptr [EAX + 0x5a0],EDX */
    s3_instruction(c, 0x0076c2b1u, 6u, 0xa8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa8u));  /* 0076c2b1 MOV EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x0076c2b7u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0076c2b7 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0076c2bau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0076c2ba MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0076c2bcu, 1u, 0x52ull, 0x0ull);
    {   /* 0076c2bc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c2bdu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0076c2bd CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x76c2c0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c2c0u);
L_0076c2c0: ;
    s3_instruction(c, 0x0076c2c0u, 3u, 0x7c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7cu));  /* 0076c2c0 MOV EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0076c2c3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076c2c3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076c2c5u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076c2cb; }  /* 0076c2c5 JNE 0x76c2cb */
    s3_instruction(c, 0x0076c2c7u, 2u, 0xc933ull, 0x0ull);
    {   /* 0076c2c7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c2c9u, 2u, 0x3ebull, 0x0ull);
    goto L_0076c2ce;  /* 0076c2c9 JMP 0x76c2ce */
L_0076c2cb: ;
    s3_instruction(c, 0x0076c2cbu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 0076c2cb MOV ECX,dword ptr [EAX + -0x4] */
L_0076c2ce: ;
    s3_instruction(c, 0x0076c2ceu, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 0076c2ce MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0076c2d4u, 3u, 0x2508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x2u);  /* 0076c2d4 LEA EDX,dword ptr [EAX + 0x2] */
    s3_instruction(c, 0x0076c2d7u, 2u, 0xd13bull, 0x0ull);
    {   /* 0076c2d7 CMP EDX,ECX */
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
    s3_instruction(c, 0x0076c2d9u, 6u, 0x8f840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0076c36e); return; }  /* 0076c2d9 JE 0x76c36e */
    s3_instruction(c, 0x0076c2dfu, 3u, 0x7c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 0076c2df MOV ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0076c2e2u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 0076c2e2 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x0076c2e5u, 4u, 0x1c81448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u + 0x1cu);  /* 0076c2e5 LEA EAX,dword ptr [ECX + EAX*0x4 + 0x1c] */
    s3_instruction(c, 0x0076c2e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c2e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c2eau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0076c2ea LEA ECX,dword ptr [EBP + -0x1c] */
    TAIL_FN(0076c2ed); return;
}
static void body_0076c2ed(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x76c36eu: goto L_0076c36e;
    default: break;
    }
    s3_instruction(c, 0x0076c2edu, 5u, 0xffcb0ca1e8ull, 0x0ull);
    {   /* 0076c2ed CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c2f2u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076c2f2u);
    s3_instruction(c, 0x0076c2f2u, 5u, 0x5a468ull, 0x0ull);
    {   /* 0076c2f2 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c2f7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0076c2f7 MOV ECX,EDI */
    s3_instruction(c, 0x0076c2f9u, 5u, 0xffc96d67e8ull, 0x0ull);
    {   /* 0076c2f9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c2feu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0076c2feu);
    s3_instruction(c, 0x0076c2feu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0076c2fe MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0076c301u, 2u, 0xc33bull, 0x0ull);
    {   /* 0076c301 CMP EAX,EBX */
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
    s3_instruction(c, 0x0076c303u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0076c303 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0076c307u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c312; }  /* 0076c307 JE 0x76c312 */
    s3_instruction(c, 0x0076c309u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076c309 MOV ECX,EAX */
    s3_instruction(c, 0x0076c30bu, 5u, 0xffcb95d4e8ull, 0x0ull);
    {   /* 0076c30b CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c310u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0076c310u);
    s3_instruction(c, 0x0076c310u, 2u, 0x2ebull, 0x0ull);
    goto L_0076c314;  /* 0076c310 JMP 0x76c314 */
L_0076c312: ;
    s3_instruction(c, 0x0076c312u, 2u, 0xc033ull, 0x0ull);
    {   /* 0076c312 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0076c314: ;
    s3_instruction(c, 0x0076c314u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c314 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c315u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 0076c315 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x0076c31bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0076c31b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0076c31eu, 5u, 0xffcbc1dce8ull, 0x0ull);
    {   /* 0076c31e CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x76c323u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0076c323u);
    s3_instruction(c, 0x0076c323u, 6u, 0xa08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa0u));  /* 0076c323 MOV ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0076c329u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0076c329 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0076c32bu, 3u, 0xd8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0076c32b LEA EDX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076c32eu, 1u, 0x52ull, 0x0ull);
    {   /* 0076c32e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c32fu, 1u, 0x53ull, 0x0ull);
    {   /* 0076c32f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c330u, 2u, 0x3a6aull, 0x0ull);
    {   /* 0076c330 PUSH 0x3a */
        uint32_t v_ = 0x3au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c332u, 5u, 0x9568ull, 0x0ull);
    {   /* 0076c332 PUSH 0x95 */
        uint32_t v_ = 0x95u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c337u, 5u, 0xbbe68ull, 0x0ull);
    {   /* 0076c337 PUSH 0xbbe */
        uint32_t v_ = 0xbbeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c33cu, 1u, 0x56ull, 0x0ull);
    {   /* 0076c33c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c33du, 3u, 0x2050ffull, 0x0ull);
    {   /* 0076c33d CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x76c340u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c340u);
    s3_instruction(c, 0x0076c340u, 6u, 0xa0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa0u));  /* 0076c340 MOV EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0076c346u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0076c346 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0076c349u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0076c349 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0076c34bu, 1u, 0x53ull, 0x0ull);
    {   /* 0076c34b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c34cu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0076c34c CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x76c34fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c34fu);
    s3_instruction(c, 0x0076c34fu, 6u, 0xa0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa0u));  /* 0076c34f MOV EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0076c355u, 2u, 0x16aull, 0x0ull);
    {   /* 0076c355 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c357u, 1u, 0x5aull, 0x0ull);
    {   /* 0076c357 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x0076c358u, 6u, 0x5a09089ull, 0x0ull);
    wr32((c->r[0] + 0x5a0u), (uint32_t)(c->r[2]));  /* 0076c358 MOV dword ptr [EAX + 0x5a0],EDX */
    s3_instruction(c, 0x0076c35eu, 6u, 0xb0b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xb0u));  /* 0076c35e MOV ESI,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x0076c364u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0076c364 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0076c367u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0076c367 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0076c36au, 1u, 0x52ull, 0x0ull);
    {   /* 0076c36a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c36bu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0076c36b CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x76c36eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c36eu);
L_0076c36e: ;
    s3_instruction(c, 0x0076c36eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076c36e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c372u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0076c372 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0076c375u, 5u, 0xffc962e4e8ull, 0x0ull);
    {   /* 0076c375 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76c37au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076c37au);
    s3_instruction(c, 0x0076c37au, 1u, 0x5full, 0x0ull);
    {   /* 0076c37a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    TAIL_FN2(0076c37b); return;
}
void fn_0076c2ed(X86 *RECOMP_CTX c) { body_0076c2ed(c, 0u); }
void fn_0076c36e(X86 *RECOMP_CTX c) { body_0076c2ed(c, 0x76c36eu); }
void fn_0076c389(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076c389u, 5u, 0xab5894b8ull, 0x0ull);
    c->r[0] = 0xab5894u;  /* 0076c389 MOV EAX,0xab5894 */
    s3_instruction(c, 0x0076c38eu, 5u, 0x2f4805e8ull, 0x0ull);
    {   /* 0076c38e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c393u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0076c393u);
    s3_instruction(c, 0x0076c393u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 0076c393 SUB ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x0076c396u, 1u, 0x53ull, 0x0ull);
    {   /* 0076c396 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c397u, 1u, 0x56ull, 0x0ull);
    {   /* 0076c397 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c398u, 1u, 0x57ull, 0x0ull);
    {   /* 0076c398 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c399u, 3u, 0x875ffull, 0x0ull);
    {   /* 0076c399 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c39cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076c39c MOV ESI,ECX */
    s3_instruction(c, 0x0076c39eu, 5u, 0x27415fe8ull, 0x0ull);
    {   /* 0076c39e CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c3a3u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x0076c3a3u);
    s3_instruction(c, 0x0076c3a3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0076c3a3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076c3a6u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c3a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c3a7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076c3a7 MOV ECX,ESI */
    s3_instruction(c, 0x0076c3a9u, 5u, 0xffcb989ee8ull, 0x0ull);
    {   /* 0076c3a9 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x76c3aeu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0076c3aeu);
    s3_instruction(c, 0x0076c3aeu, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 0076c3ae MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0076c3b4u, 3u, 0x7c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 0076c3b4 MOV ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0076c3b7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0076c3b7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c3b9u, 1u, 0x40ull, 0x0ull);
    {   /* 0076c3b9 INC EAX */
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
    s3_instruction(c, 0x0076c3bau, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 0076c3ba LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x0076c3bdu, 3u, 0x81048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u);  /* 0076c3bd LEA EAX,dword ptr [ECX + EAX*0x4] */
    s3_instruction(c, 0x0076c3c0u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c3c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c3c1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0076c3c1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076c3c4u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0076c3c4 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0076c3c7u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0076c3c7 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x0076c3cau, 5u, 0xffcb0bc4e8ull, 0x0ull);
    {   /* 0076c3ca CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c3cfu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0076c3cfu);
    s3_instruction(c, 0x0076c3cfu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0076c3cf MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0076c3d5u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0076c3d5 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076c3d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c3d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c3d9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076c3d9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076c3ddu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0076c3dd CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x76c3dfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c3dfu);
    s3_instruction(c, 0x0076c3dfu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0076c3df MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0076c3e4u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0076c3e4 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076c3e7u, 1u, 0x57ull, 0x0ull);
    {   /* 0076c3e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c3e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c3e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c3e9u, 5u, 0xffc9679ee8ull, 0x0ull);
    {   /* 0076c3e9 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x76c3eeu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0076c3eeu);
    s3_instruction(c, 0x0076c3eeu, 2u, 0xc33bull, 0x0ull);
    {   /* 0076c3ee CMP EAX,EBX */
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
    s3_instruction(c, 0x0076c3f0u, 1u, 0x59ull, 0x0ull);
    {   /* 0076c3f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076c3f1u, 1u, 0x59ull, 0x0ull);
    {   /* 0076c3f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076c3f2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076c3fa; }  /* 0076c3f2 JGE 0x76c3fa */
    s3_instruction(c, 0x0076c3f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c3f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c3f5u, 5u, 0x2f39eae8ull, 0x0ull);
    {   /* 0076c3f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c3fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076c3fau);
L_0076c3fa: ;
    s3_instruction(c, 0x0076c3fau, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0076c3fa LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076c3fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0076c3fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c3feu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0076c3fe LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076c401u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0076c401 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0076c405u, 5u, 0xffca8282e8ull, 0x0ull);
    {   /* 0076c405 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x76c40au);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0076c40au);
    s3_instruction(c, 0x0076c40au, 1u, 0x51ull, 0x0ull);
    {   /* 0076c40a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c40bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076c40b MOV ECX,ESP */
    s3_instruction(c, 0x0076c40du, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0076c40d MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0076c410u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c410 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c411u, 5u, 0xffc96f6ce8ull, 0x0ull);
    {   /* 0076c411 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c416u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0076c416u);
    s3_instruction(c, 0x0076c416u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0076c416 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076c419u, 1u, 0x53ull, 0x0ull);
    {   /* 0076c419 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c41au, 1u, 0x50ull, 0x0ull);
    {   /* 0076c41a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c41bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0076c41b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0076c41fu, 5u, 0x21e2e3e8ull, 0x0ull);
    {   /* 0076c41f CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c424u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0076c424u);
    s3_instruction(c, 0x0076c424u, 1u, 0x59ull, 0x0ull);
    {   /* 0076c424 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076c425u, 1u, 0x59ull, 0x0ull);
    {   /* 0076c425 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076c426u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076c426 MOV ECX,EAX */
    s3_instruction(c, 0x0076c428u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0076c428 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0076c42cu, 5u, 0xffcbc077e8ull, 0x0ull);
    {   /* 0076c42c CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c431u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0076c431u);
    s3_instruction(c, 0x0076c431u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076c431 MOV ECX,EAX */
    s3_instruction(c, 0x0076c433u, 5u, 0xffcbb3f6e8ull, 0x0ull);
    {   /* 0076c433 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x76c438u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x0076c438u);
    s3_instruction(c, 0x0076c438u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 0076c438 SHR EAX,0x1 */
    s3_instruction(c, 0x0076c43au, 2u, 0x756aull, 0x0ull);
    {   /* 0076c43a PUSH 0x75 */
        uint32_t v_ = 0x75u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c43cu, 1u, 0x5bull, 0x0ull);
    {   /* 0076c43c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076c43du, 2u, 0xd82bull, 0x0ull);
    {   /* 0076c43d SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c43fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0076c43f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076c442u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076c442 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c444u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0076c444 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0076c448u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c450; }  /* 0076c448 JE 0x76c450 */
    s3_instruction(c, 0x0076c44au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076c44a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0076c44cu, 1u, 0x50ull, 0x0ull);
    {   /* 0076c44c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c44du, 3u, 0x851ffull, 0x0ull);
    {   /* 0076c44d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x76c450u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c450u);
L_0076c450: ;
    s3_instruction(c, 0x0076c450u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0076c450 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076c453u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c453 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c454u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076c454 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076c458u, 5u, 0xffc964c0e8ull, 0x0ull);
    {   /* 0076c458 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76c45du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076c45du);
    s3_instruction(c, 0x0076c45du, 2u, 0xc085ull, 0x0ull);
    {   /* 0076c45d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c45fu, 1u, 0x59ull, 0x0ull);
    {   /* 0076c45f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076c460u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076c468; }  /* 0076c460 JGE 0x76c468 */
    s3_instruction(c, 0x0076c462u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c462 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c463u, 5u, 0x2f397ce8ull, 0x0ull);
    {   /* 0076c463 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c468u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076c468u);
L_0076c468: ;
    s3_instruction(c, 0x0076c468u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0076c468 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0076c46bu, 1u, 0x50ull, 0x0ull);
    {   /* 0076c46b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c46cu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0076c46c CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x76c46eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c46eu);
    s3_instruction(c, 0x0076c46eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0076c46e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0076c471u, 1u, 0x57ull, 0x0ull);
    {   /* 0076c471 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c472u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c472 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c473u, 5u, 0xffc96714e8ull, 0x0ull);
    {   /* 0076c473 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x76c478u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0076c478u);
    s3_instruction(c, 0x0076c478u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076c478 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c47au, 1u, 0x59ull, 0x0ull);
    {   /* 0076c47a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076c47bu, 1u, 0x59ull, 0x0ull);
    {   /* 0076c47b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076c47cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076c484; }  /* 0076c47c JGE 0x76c484 */
    s3_instruction(c, 0x0076c47eu, 1u, 0x50ull, 0x0ull);
    {   /* 0076c47e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c47fu, 5u, 0x2f3960e8ull, 0x0ull);
    {   /* 0076c47f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c484u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076c484u);
L_0076c484: ;
    s3_instruction(c, 0x0076c484u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0076c484 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076c487u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c487 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c488u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0076c488 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0076c48cu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0076c48c CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x76c48eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c48eu);
    s3_instruction(c, 0x0076c48eu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0076c48e LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076c491u, 1u, 0x57ull, 0x0ull);
    {   /* 0076c491 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c492u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c492 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c493u, 5u, 0xffc966f4e8ull, 0x0ull);
    {   /* 0076c493 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x76c498u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0076c498u);
    s3_instruction(c, 0x0076c498u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076c498 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c49au, 1u, 0x59ull, 0x0ull);
    {   /* 0076c49a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076c49bu, 1u, 0x59ull, 0x0ull);
    {   /* 0076c49b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076c49cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076c4a4; }  /* 0076c49c JGE 0x76c4a4 */
    s3_instruction(c, 0x0076c49eu, 1u, 0x50ull, 0x0ull);
    {   /* 0076c49e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c49fu, 5u, 0x2f3940e8ull, 0x0ull);
    {   /* 0076c49f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c4a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076c4a4u);
L_0076c4a4: ;
    s3_instruction(c, 0x0076c4a4u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0076c4a4 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0076c4a7u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c4a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c4a8u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0076c4a8 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076c4abu, 1u, 0x50ull, 0x0ull);
    {   /* 0076c4ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c4acu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0076c4ac LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076c4afu, 2u, 0x6aull, 0x0ull);
    {   /* 0076c4af PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c4b1u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c4b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c4b2u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0076c4b2 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0076c4b6u, 5u, 0x21e24ce8ull, 0x0ull);
    {   /* 0076c4b6 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c4bbu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x0076c4bbu);
    s3_instruction(c, 0x0076c4bbu, 1u, 0x59ull, 0x0ull);
    {   /* 0076c4bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076c4bcu, 1u, 0x59ull, 0x0ull);
    {   /* 0076c4bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076c4bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076c4bd MOV ECX,EAX */
    s3_instruction(c, 0x0076c4bfu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0076c4bf MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0076c4c3u, 5u, 0xffcbbfdde8ull, 0x0ull);
    {   /* 0076c4c3 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c4c8u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0076c4c8u);
    s3_instruction(c, 0x0076c4c8u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c4c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c4c9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0076c4c9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076c4ccu, 5u, 0xffca81bbe8ull, 0x0ull);
    {   /* 0076c4cc CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x76c4d1u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0076c4d1u);
    s3_instruction(c, 0x0076c4d1u, 1u, 0x51ull, 0x0ull);
    {   /* 0076c4d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c4d2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0076c4d2 MOV ECX,ESP */
    s3_instruction(c, 0x0076c4d4u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0076c4d4 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0076c4d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c4d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c4d8u, 5u, 0xffc96ea5e8ull, 0x0ull);
    {   /* 0076c4d8 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c4ddu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0076c4ddu);
    s3_instruction(c, 0x0076c4ddu, 2u, 0x6b6aull, 0x0ull);
    {   /* 0076c4dd PUSH 0x6b */
        uint32_t v_ = 0x6bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c4dfu, 1u, 0x53ull, 0x0ull);
    {   /* 0076c4df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c4e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0076c4e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076c4e3u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0076c4e3 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0076c4e7u, 5u, 0xffca808ae8ull, 0x0ull);
    {   /* 0076c4e7 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c4ecu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0076c4ecu);
    s3_instruction(c, 0x0076c4ecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0076c4ec MOV ECX,EAX */
    s3_instruction(c, 0x0076c4eeu, 5u, 0xffcbb2bae8ull, 0x0ull);
    {   /* 0076c4ee CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x76c4f3u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0076c4f3u);
    s3_instruction(c, 0x0076c4f3u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0076c4f3 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0076c4f6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076c4f6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c4f8u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0076c4f8 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0076c4fcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c504; }  /* 0076c4fc JE 0x76c504 */
    s3_instruction(c, 0x0076c4feu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076c4fe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0076c500u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c500 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c501u, 3u, 0x851ffull, 0x0ull);
    {   /* 0076c501 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x76c504u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c504u);
L_0076c504: ;
    s3_instruction(c, 0x0076c504u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0076c504 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0076c507u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c507 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c508u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0076c508 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0076c50cu, 5u, 0xffc9640ce8ull, 0x0ull);
    {   /* 0076c50c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76c511u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076c511u);
    s3_instruction(c, 0x0076c511u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076c511 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c513u, 1u, 0x59ull, 0x0ull);
    {   /* 0076c513 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076c514u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076c51c; }  /* 0076c514 JGE 0x76c51c */
    s3_instruction(c, 0x0076c516u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c516 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c517u, 5u, 0x2f38c8e8ull, 0x0ull);
    {   /* 0076c517 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c51cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076c51cu);
L_0076c51c: ;
    s3_instruction(c, 0x0076c51cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0076c51c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0076c51fu, 1u, 0x50ull, 0x0ull);
    {   /* 0076c51f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c520u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0076c520 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0076c524u, 5u, 0xffc963f4e8ull, 0x0ull);
    {   /* 0076c524 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x76c529u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0076c529u);
    s3_instruction(c, 0x0076c529u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076c529 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c52bu, 1u, 0x59ull, 0x0ull);
    {   /* 0076c52b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0076c52cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0076c534; }  /* 0076c52c JGE 0x76c534 */
    s3_instruction(c, 0x0076c52eu, 1u, 0x50ull, 0x0ull);
    {   /* 0076c52e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c52fu, 5u, 0x2f38b0e8ull, 0x0ull);
    {   /* 0076c52f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c534u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0076c534u);
L_0076c534: ;
    s3_instruction(c, 0x0076c534u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0076c534 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c538u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0076c538 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0076c53bu, 5u, 0xffc9611ee8ull, 0x0ull);
    {   /* 0076c53b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x76c540u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0076c540u);
    s3_instruction(c, 0x0076c540u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0076c540 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0076c543u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0076c543 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c547u, 2u, 0xc085ull, 0x0ull);
    {   /* 0076c547 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c549u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c551; }  /* 0076c549 JE 0x76c551 */
    s3_instruction(c, 0x0076c54bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0076c54b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0076c54du, 1u, 0x50ull, 0x0ull);
    {   /* 0076c54d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c54eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0076c54e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x76c551u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c551u);
L_0076c551: ;
    s3_instruction(c, 0x0076c551u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0076c551 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0076c554u, 1u, 0x5full, 0x0ull);
    {   /* 0076c554 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076c555u, 1u, 0x5eull, 0x0ull);
    {   /* 0076c555 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076c556u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0076c556 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0076c55du, 1u, 0x5bull, 0x0ull);
    {   /* 0076c55d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076c55eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0076c55e LEAVE */
    s3_instruction(c, 0x0076c55fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076c55f RET 0x4 */
}
void fn_0076c562(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076c562u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0076c562 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0076c566u, 5u, 0xbb83dull, 0x0ull);
    {   /* 0076c566 CMP EAX,0xbb8 */
        uint32_t a_ = c->r[0], b_ = 0xbb8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c56bu, 1u, 0x56ull, 0x0ull);
    {   /* 0076c56b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c56cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076c56c MOV ESI,ECX */
    s3_instruction(c, 0x0076c56eu, 2u, 0x6b72ull, 0x0ull);
    if (c->eflags_cf) { goto L_0076c5db; }  /* 0076c56e JB 0x76c5db */
    s3_instruction(c, 0x0076c570u, 5u, 0xbb93dull, 0x0ull);
    {   /* 0076c570 CMP EAX,0xbb9 */
        uint32_t a_ = c->r[0], b_ = 0xbb9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c575u, 2u, 0x5c76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0076c5d3; }  /* 0076c575 JBE 0x76c5d3 */
    s3_instruction(c, 0x0076c577u, 5u, 0xbba3dull, 0x0ull);
    {   /* 0076c577 CMP EAX,0xbba */
        uint32_t a_ = c->r[0], b_ = 0xbbau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c57cu, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c5b3; }  /* 0076c57c JE 0x76c5b3 */
    s3_instruction(c, 0x0076c57eu, 5u, 0xbbb3dull, 0x0ull);
    {   /* 0076c57e CMP EAX,0xbbb */
        uint32_t a_ = c->r[0], b_ = 0xbbbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c583u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c58e; }  /* 0076c583 JE 0x76c58e */
    s3_instruction(c, 0x0076c585u, 5u, 0xbbd3dull, 0x0ull);
    {   /* 0076c585 CMP EAX,0xbbd */
        uint32_t a_ = c->r[0], b_ = 0xbbdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c58au, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c5b3; }  /* 0076c58a JE 0x76c5b3 */
    s3_instruction(c, 0x0076c58cu, 2u, 0x4debull, 0x0ull);
    goto L_0076c5db;  /* 0076c58c JMP 0x76c5db */
L_0076c58e: ;
    s3_instruction(c, 0x0076c58eu, 2u, 0x6aull, 0x0ull);
    {   /* 0076c58e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c590u, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 0076c590 LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0076c596u, 5u, 0xffcbc177e8ull, 0x0ull);
    {   /* 0076c596 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c59bu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0076c59bu);
    s3_instruction(c, 0x0076c59bu, 2u, 0x6aull, 0x0ull);
    {   /* 0076c59b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c59du, 6u, 0xc88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc8u);  /* 0076c59d LEA ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x0076c5a3u, 5u, 0xffcbc16ae8ull, 0x0ull);
    {   /* 0076c5a3 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c5a8u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0076c5a8u);
    s3_instruction(c, 0x0076c5a8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0076c5a8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0076c5aau, 2u, 0x26aull, 0x0ull);
    {   /* 0076c5aa PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0076c5ac: ;
    s3_instruction(c, 0x0076c5acu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076c5ac MOV ECX,ESI */
    s3_instruction(c, 0x0076c5aeu, 3u, 0x3450ffull, 0x0ull);
    {   /* 0076c5ae CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x76c5b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c5b1u);
    s3_instruction(c, 0x0076c5b1u, 2u, 0x28ebull, 0x0ull);
    goto L_0076c5db;  /* 0076c5b1 JMP 0x76c5db */
L_0076c5b3: ;
    s3_instruction(c, 0x0076c5b3u, 2u, 0x6aull, 0x0ull);
    {   /* 0076c5b3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c5b5u, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 0076c5b5 LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x0076c5bbu, 5u, 0xffcbc152e8ull, 0x0ull);
    {   /* 0076c5bb CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c5c0u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0076c5c0u);
    s3_instruction(c, 0x0076c5c0u, 2u, 0x6aull, 0x0ull);
    {   /* 0076c5c0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c5c2u, 6u, 0xc88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc8u);  /* 0076c5c2 LEA ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x0076c5c8u, 5u, 0xffcbc145e8ull, 0x0ull);
    {   /* 0076c5c8 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c5cdu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0076c5cdu);
    s3_instruction(c, 0x0076c5cdu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0076c5cd MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0076c5cfu, 2u, 0x16aull, 0x0ull);
    {   /* 0076c5cf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c5d1u, 2u, 0xd9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0076c5ac;  /* 0076c5d1 JMP 0x76c5ac */
L_0076c5d3: ;
    s3_instruction(c, 0x0076c5d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0076c5d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c5d4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076c5d4 MOV ECX,ESI */
    s3_instruction(c, 0x0076c5d6u, 5u, 0xc3e8ull, 0x0ull);
    {   /* 0076c5d6 CALL 0x76c69e */
        c->r[4] -= 4; wr32(c->r[4], 0x76c5dbu);
        CALL_FN(0076c69e);
    }
    s3_verify_return(c, 0x0076c5dbu);
L_0076c5db: ;
    s3_instruction(c, 0x0076c5dbu, 1u, 0x5eull, 0x0ull);
    {   /* 0076c5db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076c5dcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076c5dc RET 0x4 */
}
void fn_0076c69e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076c69eu, 8u, 0xbb804247c81ull, 0x0ull);
    {   /* 0076c69e CMP dword ptr [ESP + 0x4],0xbb8 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0xbb8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c6a6u, 1u, 0x53ull, 0x0ull);
    {   /* 0076c6a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c6a7u, 1u, 0x56ull, 0x0ull);
    {   /* 0076c6a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c6a8u, 1u, 0x57ull, 0x0ull);
    {   /* 0076c6a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c6a9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0076c6a9 MOV ESI,ECX */
    s3_instruction(c, 0x0076c6abu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076c6b7; }  /* 0076c6ab JNE 0x76c6b7 */
    s3_instruction(c, 0x0076c6adu, 6u, 0x808effull, 0x0ull);
    {   /* 0076c6ad DEC dword ptr [ESI + 0x80] */
        uint32_t ad_ = (c->r[6] + 0x80u);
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
    s3_instruction(c, 0x0076c6b3u, 2u, 0x6178ull, 0x0ull);
    if (c->eflags_sf) { goto L_0076c716; }  /* 0076c6b3 JS 0x76c716 */
    s3_instruction(c, 0x0076c6b5u, 2u, 0x29ebull, 0x0ull);
    goto L_0076c6e0;  /* 0076c6b5 JMP 0x76c6e0 */
L_0076c6b7: ;
    s3_instruction(c, 0x0076c6b7u, 8u, 0xbb910247c81ull, 0x0ull);
    {   /* 0076c6b7 CMP dword ptr [ESP + 0x10],0xbb9 */
        uint32_t ad_ = (c->r[4] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0xbb9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c6bfu, 2u, 0x5575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0076c716; }  /* 0076c6bf JNE 0x76c716 */
    s3_instruction(c, 0x0076c6c1u, 6u, 0x8086ffull, 0x0ull);
    {   /* 0076c6c1 INC dword ptr [ESI + 0x80] */
        uint32_t ad_ = (c->r[6] + 0x80u);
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
    s3_instruction(c, 0x0076c6c7u, 3u, 0x7c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 0076c6c7 MOV ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0076c6cau, 2u, 0xc985ull, 0x0ull);
    {   /* 0076c6ca TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c6ccu, 6u, 0x80868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x80u);  /* 0076c6cc LEA EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x0076c6d2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0076c6d2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0076c6d4u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0076c6d9; }  /* 0076c6d4 JE 0x76c6d9 */
    s3_instruction(c, 0x0076c6d6u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 0076c6d6 MOV ECX,dword ptr [ECX + -0x4] */
L_0076c6d9: ;
    s3_instruction(c, 0x0076c6d9u, 3u, 0x2c083ull, 0x0ull);
    {   /* 0076c6d9 ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    s3_instruction(c, 0x0076c6dcu, 2u, 0xc13bull, 0x0ull);
    {   /* 0076c6dc CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0076c6deu, 2u, 0x3677ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0076c716; }  /* 0076c6de JA 0x76c716 */
L_0076c6e0: ;
    s3_instruction(c, 0x0076c6e0u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0076c6e0 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0076c6e3u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 0076c6e3 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0076c6e6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0076c6e6 MOV ECX,EDI */
    s3_instruction(c, 0x0076c6e8u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0076c6e8 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x76c6ebu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c6ebu);
    s3_instruction(c, 0x0076c6ebu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0076c6eb MOV EBX,EAX */
    s3_instruction(c, 0x0076c6edu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0076c6ed MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0076c6efu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0076c6ef MOV ECX,EDI */
    s3_instruction(c, 0x0076c6f1u, 3u, 0x3050ffull, 0x0ull);
    {   /* 0076c6f1 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x76c6f4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0076c6f4u);
    s3_instruction(c, 0x0076c6f4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076c6f4 MOV ECX,ESI */
    s3_instruction(c, 0x0076c6f6u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0076c6f6 MOV EDI,EAX */
    s3_instruction(c, 0x0076c6f8u, 5u, 0x2739b2e8ull, 0x0ull);
    {   /* 0076c6f8 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x76c6fdu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0076c6fdu);
    s3_instruction(c, 0x0076c6fdu, 2u, 0x6aull, 0x0ull);
    {   /* 0076c6fd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c6ffu, 2u, 0x16aull, 0x0ull);
    {   /* 0076c6ff PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c701u, 2u, 0xa6aull, 0x0ull);
    {   /* 0076c701 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c703u, 5u, 0xa568ull, 0x0ull);
    {   /* 0076c703 PUSH 0xa5 */
        uint32_t v_ = 0xa5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c708u, 5u, 0xeb68ull, 0x0ull);
    {   /* 0076c708 PUSH 0xeb */
        uint32_t v_ = 0xebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c70du, 1u, 0x57ull, 0x0ull);
    {   /* 0076c70d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c70eu, 1u, 0x53ull, 0x0ull);
    {   /* 0076c70e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0076c70fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0076c70f MOV ECX,ESI */
    s3_instruction(c, 0x0076c711u, 5u, 0xffd8137ee8ull, 0x0ull);
    {   /* 0076c711 CALL 0x4eda94 */
        c->r[4] -= 4; wr32(c->r[4], 0x76c716u);
        recomp_call(c, 0x4eda94u);
    }
    s3_verify_return(c, 0x0076c716u);
L_0076c716: ;
    s3_instruction(c, 0x0076c716u, 1u, 0x5full, 0x0ull);
    {   /* 0076c716 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0076c717u, 1u, 0x5eull, 0x0ull);
    {   /* 0076c717 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0076c718u, 1u, 0x5bull, 0x0ull);
    {   /* 0076c718 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0076c719u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0076c719 RET 0x4 */
}
