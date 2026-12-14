#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0060e297(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060e297u, 5u, 0xa99bd0b8ull, 0x0ull);
    c->r[0] = 0xa99bd0u;  /* 0060e297 MOV EAX,0xa99bd0 */
    s3_instruction(c, 0x0060e29cu, 5u, 0x4528f7e8ull, 0x0ull);
    {   /* 0060e29c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e2a1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0060e2a1u);
    s3_instruction(c, 0x0060e2a1u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 0060e2a1 SUB ESP,0x2c */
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
    s3_instruction(c, 0x0060e2a4u, 1u, 0x53ull, 0x0ull);
    {   /* 0060e2a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e2a5u, 1u, 0x56ull, 0x0ull);
    {   /* 0060e2a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e2a6u, 1u, 0x57ull, 0x0ull);
    {   /* 0060e2a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e2a7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0060e2a7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060e2aau, 5u, 0x51e68ull, 0x0ull);
    {   /* 0060e2aa PUSH 0x51e */
        uint32_t v_ = 0x51eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e2afu, 1u, 0x50ull, 0x0ull);
    {   /* 0060e2af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e2b0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0060e2b0 MOV ESI,ECX */
    s3_instruction(c, 0x0060e2b2u, 5u, 0x19054ee8ull, 0x0ull);
    {   /* 0060e2b2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e2b7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060e2b7u);
    s3_instruction(c, 0x0060e2b7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060e2b7 MOV ECX,EAX */
    s3_instruction(c, 0x0060e2b9u, 5u, 0xffdf7fb8e8ull, 0x0ull);
    {   /* 0060e2b9 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e2beu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060e2beu);
    s3_instruction(c, 0x0060e2beu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0060e2be XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e2c0u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e2c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e2c1u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 0060e2c1 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x0060e2c7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0060e2c7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0060e2cau, 5u, 0xffe0ecc4e8ull, 0x0ull);
    {   /* 0060e2ca CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e2cfu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0060e2cfu);
    s3_instruction(c, 0x0060e2cfu, 3u, 0xffcf83ull, 0x0ull);
    {   /* 0060e2cf OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e2d2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0060e2d2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060e2d5u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0060e2d5 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0060e2d8u, 5u, 0xffdf4381e8ull, 0x0ull);
    {   /* 0060e2d8 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60e2ddu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060e2ddu);
    s3_instruction(c, 0x0060e2ddu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0060e2dd LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060e2e0u, 5u, 0x52068ull, 0x0ull);
    {   /* 0060e2e0 PUSH 0x520 */
        uint32_t v_ = 0x520u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e2e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e2e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e2e6u, 5u, 0x19051ae8ull, 0x0ull);
    {   /* 0060e2e6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e2ebu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060e2ebu);
    s3_instruction(c, 0x0060e2ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060e2eb MOV ECX,EAX */
    s3_instruction(c, 0x0060e2edu, 5u, 0xffdf7f84e8ull, 0x0ull);
    {   /* 0060e2ed CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e2f2u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060e2f2u);
    s3_instruction(c, 0x0060e2f2u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e2f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e2f3u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 0060e2f3 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x0060e2f9u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0060e2f9 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0060e300u, 5u, 0xffe0ec8ee8ull, 0x0ull);
    {   /* 0060e300 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e305u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0060e305u);
    s3_instruction(c, 0x0060e305u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0060e305 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060e308u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0060e308 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0060e30bu, 5u, 0xffdf434ee8ull, 0x0ull);
    {   /* 0060e30b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60e310u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060e310u);
    s3_instruction(c, 0x0060e310u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0060e310 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060e313u, 5u, 0xf9168ull, 0x0ull);
    {   /* 0060e313 PUSH 0xf91 */
        uint32_t v_ = 0xf91u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e318u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e318 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e319u, 5u, 0x1904e7e8ull, 0x0ull);
    {   /* 0060e319 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e31eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060e31eu);
    s3_instruction(c, 0x0060e31eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060e31e MOV ECX,EAX */
    s3_instruction(c, 0x0060e320u, 5u, 0xffdf7f51e8ull, 0x0ull);
    {   /* 0060e320 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e325u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060e325u);
    s3_instruction(c, 0x0060e325u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e325 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e326u, 6u, 0xcc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xccu);  /* 0060e326 LEA ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x0060e32cu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0060e32c MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0060e333u, 5u, 0xffe0ec5be8ull, 0x0ull);
    {   /* 0060e333 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e338u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0060e338u);
    s3_instruction(c, 0x0060e338u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0060e338 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060e33bu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0060e33b MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0060e33eu, 5u, 0xffdf431be8ull, 0x0ull);
    {   /* 0060e33e CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60e343u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060e343u);
    s3_instruction(c, 0x0060e343u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0060e343 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060e346u, 5u, 0x14f768ull, 0x0ull);
    {   /* 0060e346 PUSH 0x14f7 */
        uint32_t v_ = 0x14f7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e34bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060e34b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e34cu, 5u, 0x1904b4e8ull, 0x0ull);
    {   /* 0060e34c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e351u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060e351u);
    s3_instruction(c, 0x0060e351u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060e351 MOV ECX,EAX */
    s3_instruction(c, 0x0060e353u, 5u, 0xffdf7f1ee8ull, 0x0ull);
    {   /* 0060e353 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e358u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060e358u);
    s3_instruction(c, 0x0060e358u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e358 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e359u, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 0060e359 LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x0060e35fu, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 0060e35f MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0060e366u, 5u, 0xffe0ec28e8ull, 0x0ull);
    {   /* 0060e366 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e36bu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0060e36bu);
    s3_instruction(c, 0x0060e36bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0060e36b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060e36eu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0060e36e MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0060e371u, 5u, 0xffdf42e8e8ull, 0x0ull);
    {   /* 0060e371 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60e376u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060e376u);
    s3_instruction(c, 0x0060e376u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0060e376 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060e379u, 5u, 0x14f868ull, 0x0ull);
    {   /* 0060e379 PUSH 0x14f8 */
        uint32_t v_ = 0x14f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e37eu, 1u, 0x50ull, 0x0ull);
    {   /* 0060e37e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e37fu, 5u, 0x190481e8ull, 0x0ull);
    {   /* 0060e37f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e384u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0060e384u);
    s3_instruction(c, 0x0060e384u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0060e384 MOV ECX,EAX */
    s3_instruction(c, 0x0060e386u, 5u, 0xffdf7eebe8ull, 0x0ull);
    {   /* 0060e386 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e38bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0060e38bu);
    s3_instruction(c, 0x0060e38bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060e38b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e38cu, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 0060e38c LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x0060e392u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0060e392 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0060e399u, 5u, 0xffe0ebf5e8ull, 0x0ull);
    {   /* 0060e399 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e39eu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0060e39eu);
    s3_instruction(c, 0x0060e39eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0060e39e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060e3a1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0060e3a1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0060e3a3u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0060e3a3 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0060e3a6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060e3b2; }  /* 0060e3a6 JE 0x60e3b2 */
    s3_instruction(c, 0x0060e3a8u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0060e3a8 ADD EAX,-0xc */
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
    s3_instruction(c, 0x0060e3abu, 1u, 0x50ull, 0x0ull);
    {   /* 0060e3ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e3acu, 5u, 0xffdf4ff6e8ull, 0x0ull);
    {   /* 0060e3ac CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e3b1u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0060e3b1u);
    s3_instruction(c, 0x0060e3b1u, 1u, 0x59ull, 0x0ull);
    {   /* 0060e3b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0060e3b2: ;
    s3_instruction(c, 0x0060e3b2u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0060e3b2 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0060e3b7u, 1u, 0x57ull, 0x0ull);
    {   /* 0060e3b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e3b8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0060e3b8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060e3bbu, 5u, 0xffdf4bc5e8ull, 0x0ull);
    {   /* 0060e3bb CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e3c0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0060e3c0u);
    s3_instruction(c, 0x0060e3c0u, 1u, 0x57ull, 0x0ull);
    {   /* 0060e3c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e3c1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0060e3c1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0060e3c4u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 0060e3c4 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0060e3cbu, 5u, 0xffdf4bb5e8ull, 0x0ull);
    {   /* 0060e3cb CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e3d0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0060e3d0u);
    s3_instruction(c, 0x0060e3d0u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0060e3d0 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0060e3d3u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e3d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e3d4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0060e3d4 MOV ECX,ESI */
    s3_instruction(c, 0x0060e3d6u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0060e3d6 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0060e3dau, 5u, 0xffe18225e8ull, 0x0ull);
    {   /* 0060e3da CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e3dfu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0060e3dfu);
    s3_instruction(c, 0x0060e3dfu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0060e3df MOV ESI,EAX */
    s3_instruction(c, 0x0060e3e1u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0060e3e1 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0060e3e3u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0060e3e3 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0060e3e7u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 0060e3e7 MOV EDI,0x80004003 */
    s3_instruction(c, 0x0060e3ecu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0060e3f4; }  /* 0060e3ec JNE 0x60e3f4 */
    s3_instruction(c, 0x0060e3eeu, 1u, 0x57ull, 0x0ull);
    {   /* 0060e3ee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e3efu, 5u, 0x4519f0e8ull, 0x0ull);
    {   /* 0060e3ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e3f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060e3f4u);
L_0060e3f4: ;
    s3_instruction(c, 0x0060e3f4u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0060e3f4 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0060e3f6u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0060e3f6 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060e3f9u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e3f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e3fau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0060e3fa MOV ECX,ESI */
    s3_instruction(c, 0x0060e3fcu, 5u, 0xffe05fc5e8ull, 0x0ull);
    {   /* 0060e3fc CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e401u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0060e401u);
    s3_instruction(c, 0x0060e401u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0060e401 MOV ESI,EAX */
    s3_instruction(c, 0x0060e403u, 2u, 0x1e39ull, 0x0ull);
    {   /* 0060e403 CMP dword ptr [ESI],EBX */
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
    s3_instruction(c, 0x0060e405u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0060e405 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0060e409u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0060e411; }  /* 0060e409 JNE 0x60e411 */
    s3_instruction(c, 0x0060e40bu, 1u, 0x57ull, 0x0ull);
    {   /* 0060e40b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e40cu, 5u, 0x4519d3e8ull, 0x0ull);
    {   /* 0060e40c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e411u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060e411u);
L_0060e411: ;
    s3_instruction(c, 0x0060e411u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 0060e411 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x0060e413u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0060e413 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0060e416u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0060e416 MOV EDI,ESP */
    s3_instruction(c, 0x0060e418u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 0060e418 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060e41bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060e41b MOVSD */
    s3_instruction(c, 0x0060e41cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060e41c MOVSD */
    s3_instruction(c, 0x0060e41du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0060e41d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0060e41fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060e41f MOVSD */
    s3_instruction(c, 0x0060e420u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060e420 MOVSD */
    s3_instruction(c, 0x0060e421u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0060e421 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0060e424u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0060e424 MOV EDI,ESP */
    s3_instruction(c, 0x0060e426u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 0060e426 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0060e429u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060e429 MOVSD */
    s3_instruction(c, 0x0060e42au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060e42a MOVSD */
    s3_instruction(c, 0x0060e42bu, 2u, 0x6aull, 0x0ull);
    {   /* 0060e42b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e42du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060e42d MOVSD */
    s3_instruction(c, 0x0060e42eu, 2u, 0x6aull, 0x0ull);
    {   /* 0060e42e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e430u, 1u, 0x53ull, 0x0ull);
    {   /* 0060e430 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e431u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0060e431 MOVSD */
    s3_instruction(c, 0x0060e432u, 6u, 0x9090ffull, 0x0ull);
    {   /* 0060e432 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x60e438u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060e438u);
    s3_instruction(c, 0x0060e438u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060e438 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e43au, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060e448; }  /* 0060e43a JGE 0x60e448 */
    s3_instruction(c, 0x0060e43cu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0060e43c PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e441u, 1u, 0x53ull, 0x0ull);
    {   /* 0060e441 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e442u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e442 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e443u, 5u, 0x4519aae8ull, 0x0ull);
    {   /* 0060e443 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e448u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0060e448u);
L_0060e448: ;
    s3_instruction(c, 0x0060e448u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0060e448 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0060e44bu, 5u, 0xffe0724ee8ull, 0x0ull);
    {   /* 0060e44b CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x60e450u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0060e450u);
    s3_instruction(c, 0x0060e450u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0060e450 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0060e453u, 5u, 0xffe0726de8ull, 0x0ull);
    {   /* 0060e453 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e458u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0060e458u);
    s3_instruction(c, 0x0060e458u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0060e458 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0060e45bu, 1u, 0x50ull, 0x0ull);
    {   /* 0060e45b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e45cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0060e45c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0060e460u, 5u, 0xffdf44b8e8ull, 0x0ull);
    {   /* 0060e460 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60e465u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060e465u);
    s3_instruction(c, 0x0060e465u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060e465 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e467u, 1u, 0x59ull, 0x0ull);
    {   /* 0060e467 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060e468u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060e470; }  /* 0060e468 JGE 0x60e470 */
    s3_instruction(c, 0x0060e46au, 1u, 0x50ull, 0x0ull);
    {   /* 0060e46a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e46bu, 5u, 0x451974e8ull, 0x0ull);
    {   /* 0060e46b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e470u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060e470u);
L_0060e470: ;
    s3_instruction(c, 0x0060e470u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060e470 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e474u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0060e474 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0060e477u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e477 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e478u, 5u, 0xffdf44a0e8ull, 0x0ull);
    {   /* 0060e478 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x60e47du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0060e47du);
    s3_instruction(c, 0x0060e47du, 2u, 0xc085ull, 0x0ull);
    {   /* 0060e47d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e47fu, 1u, 0x59ull, 0x0ull);
    {   /* 0060e47f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0060e480u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060e488; }  /* 0060e480 JGE 0x60e488 */
    s3_instruction(c, 0x0060e482u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e482 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e483u, 5u, 0x45195ce8ull, 0x0ull);
    {   /* 0060e483 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e488u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060e488u);
L_0060e488: ;
    s3_instruction(c, 0x0060e488u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0060e488 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0060e48bu, 1u, 0x5full, 0x0ull);
    {   /* 0060e48b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0060e48cu, 1u, 0x5eull, 0x0ull);
    {   /* 0060e48c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060e48du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0060e48d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0060e494u, 1u, 0x5bull, 0x0ull);
    {   /* 0060e494 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0060e495u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0060e495 LEAVE */
    s3_instruction(c, 0x0060e496u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0060e496 RET 0x4 */
}
void fn_0060e499(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060e499u, 1u, 0x56ull, 0x0ull);
    {   /* 0060e499 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e49au, 1u, 0x57ull, 0x0ull);
    {   /* 0060e49a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e49bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0060e49b MOV ESI,ECX */
    s3_instruction(c, 0x0060e49du, 2u, 0xff33ull, 0x0ull);
    {   /* 0060e49d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e49fu, 6u, 0xfcbe39ull, 0x0ull);
    {   /* 0060e49f CMP dword ptr [ESI + 0xfc],EDI */
        uint32_t ad_ = (c->r[6] + 0xfcu);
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
    s3_instruction(c, 0x0060e4a5u, 6u, 0xf6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0060e5a1; }  /* 0060e4a5 JNE 0x60e5a1 */
    s3_instruction(c, 0x0060e4abu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0060e4ab MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0060e4afu, 5u, 0x3e82dull, 0x0ull);
    {   /* 0060e4af SUB EAX,0x3e8 */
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
    s3_instruction(c, 0x0060e4b4u, 2u, 0x4f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060e505; }  /* 0060e4b4 JE 0x60e505 */
    s3_instruction(c, 0x0060e4b6u, 1u, 0x48ull, 0x0ull);
    {   /* 0060e4b6 DEC EAX */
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
    s3_instruction(c, 0x0060e4b7u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060e4f3; }  /* 0060e4b7 JE 0x60e4f3 */
    s3_instruction(c, 0x0060e4b9u, 1u, 0x48ull, 0x0ull);
    {   /* 0060e4b9 DEC EAX */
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
    s3_instruction(c, 0x0060e4bau, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060e4f0; }  /* 0060e4ba JE 0x60e4f0 */
    s3_instruction(c, 0x0060e4bcu, 1u, 0x48ull, 0x0ull);
    {   /* 0060e4bc DEC EAX */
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
    s3_instruction(c, 0x0060e4bdu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060e4e1; }  /* 0060e4bd JE 0x60e4e1 */
    s3_instruction(c, 0x0060e4bfu, 1u, 0x48ull, 0x0ull);
    {   /* 0060e4bf DEC EAX */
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
    s3_instruction(c, 0x0060e4c0u, 6u, 0xb4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0060e57a; }  /* 0060e4c0 JNE 0x60e57a */
    s3_instruction(c, 0x0060e4c6u, 5u, 0x60be8ull, 0x0ull);
    {   /* 0060e4c6 CALL 0x60ead6 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e4cbu);
        CALL_FN(0060ead6);
    }
    s3_verify_return(c, 0x0060e4cbu);
    s3_instruction(c, 0x0060e4cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060e4cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e4cdu, 6u, 0xa7840full, 0x0ull);
    if (c->eflags_zf) { goto L_0060e57a; }  /* 0060e4cd JE 0x60e57a */
    s3_instruction(c, 0x0060e4d3u, 2u, 0x16aull, 0x0ull);
    {   /* 0060e4d3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e4d5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0060e4d5 MOV ECX,ESI */
    s3_instruction(c, 0x0060e4d7u, 5u, 0x628e8ull, 0x0ull);
    {   /* 0060e4d7 CALL 0x60eb04 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e4dcu);
        recomp_call(c, 0x60eb04u);
    }
    s3_verify_return(c, 0x0060e4dcu);
    s3_instruction(c, 0x0060e4dcu, 5u, 0x99e9ull, 0x0ull);
    goto L_0060e57a;  /* 0060e4dc JMP 0x60e57a */
L_0060e4e1: ;
    s3_instruction(c, 0x0060e4e1u, 2u, 0x16aull, 0x0ull);
    {   /* 0060e4e1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0060e4e3: ;
    s3_instruction(c, 0x0060e4e3u, 3u, 0x7c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 0060e4e3 MOV ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0060e4e6u, 5u, 0xfffeee79e8ull, 0x0ull);
    {   /* 0060e4e6 CALL 0x5fd364 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e4ebu);
        recomp_call(c, 0x5fd364u);
    }
    s3_verify_return(c, 0x0060e4ebu);
    s3_instruction(c, 0x0060e4ebu, 5u, 0x8ae9ull, 0x0ull);
    goto L_0060e57a;  /* 0060e4eb JMP 0x60e57a */
L_0060e4f0: ;
    s3_instruction(c, 0x0060e4f0u, 1u, 0x57ull, 0x0ull);
    {   /* 0060e4f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e4f1u, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0060e4e3;  /* 0060e4f1 JMP 0x60e4e3 */
L_0060e4f3: ;
    s3_instruction(c, 0x0060e4f3u, 3u, 0x7c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 0060e4f3 MOV ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0060e4f6u, 1u, 0x57ull, 0x0ull);
    {   /* 0060e4f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e4f7u, 5u, 0xfffeee68e8ull, 0x0ull);
    {   /* 0060e4f7 CALL 0x5fd364 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e4fcu);
        recomp_call(c, 0x5fd364u);
    }
    s3_verify_return(c, 0x0060e4fcu);
    s3_instruction(c, 0x0060e4fcu, 1u, 0x57ull, 0x0ull);
    {   /* 0060e4fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e4fdu, 6u, 0xbf041c15ffull, 0x0ull);
    {   /* 0060e4fd CALL dword ptr [0xbf041c] */
        uint32_t t_ = rd32(0xbf041cu);
        c->r[4] -= 4; wr32(c->r[4], 0x60e503u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060e503u);
    s3_instruction(c, 0x0060e503u, 2u, 0x75ebull, 0x0ull);
    goto L_0060e57a;  /* 0060e503 JMP 0x60e57a */
L_0060e505: ;
    s3_instruction(c, 0x0060e505u, 3u, 0x7c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 0060e505 MOV ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0060e508u, 1u, 0x57ull, 0x0ull);
    {   /* 0060e508 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e509u, 5u, 0xfffeee56e8ull, 0x0ull);
    {   /* 0060e509 CALL 0x5fd364 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e50eu);
        recomp_call(c, 0x5fd364u);
    }
    s3_verify_return(c, 0x0060e50eu);
    s3_instruction(c, 0x0060e50eu, 3u, 0x7c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 0060e50e MOV ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0060e511u, 6u, 0x168818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x168u));  /* 0060e511 MOV EAX,dword ptr [ECX + 0x168] */
    s3_instruction(c, 0x0060e517u, 3u, 0x2f883ull, 0x0ull);
    {   /* 0060e517 CMP EAX,0x2 */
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
    s3_instruction(c, 0x0060e51au, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0060e524; }  /* 0060e51a JNE 0x60e524 */
    s3_instruction(c, 0x0060e51cu, 1u, 0x57ull, 0x0ull);
    {   /* 0060e51c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0060e51d: ;
    s3_instruction(c, 0x0060e51du, 5u, 0xfffede4ae8ull, 0x0ull);
    {   /* 0060e51d CALL 0x5fc36c */
        c->r[4] -= 4; wr32(c->r[4], 0x60e522u);
        recomp_call(c, 0x5fc36cu);
    }
    s3_verify_return(c, 0x0060e522u);
    s3_instruction(c, 0x0060e522u, 2u, 0x56ebull, 0x0ull);
    goto L_0060e57a;  /* 0060e522 JMP 0x60e57a */
L_0060e524: ;
    s3_instruction(c, 0x0060e524u, 3u, 0x5f883ull, 0x0ull);
    {   /* 0060e524 CMP EAX,0x5 */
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
    s3_instruction(c, 0x0060e527u, 2u, 0x4975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0060e572; }  /* 0060e527 JNE 0x60e572 */
    s3_instruction(c, 0x0060e529u, 6u, 0xbeda3c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbeda3cu);  /* 0060e529 MOV ECX,dword ptr [0xbeda3c] */
    s3_instruction(c, 0x0060e52fu, 2u, 0xcf3bull, 0x0ull);
    {   /* 0060e52f CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e531u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060e54a; }  /* 0060e531 JE 0x60e54a */
    s3_instruction(c, 0x0060e533u, 5u, 0x3d1b77e8ull, 0x0ull);
    {   /* 0060e533 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x60e538u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0060e538u);
    s3_instruction(c, 0x0060e538u, 5u, 0xbeda3ca1ull, 0x0ull);
    c->r[0] = rd32(0xbeda3cu);  /* 0060e538 MOV EAX,dword ptr [0xbeda3c] */
    s3_instruction(c, 0x0060e53du, 2u, 0xc73bull, 0x0ull);
    {   /* 0060e53d CMP EAX,EDI */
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
    s3_instruction(c, 0x0060e53fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060e54a; }  /* 0060e53f JE 0x60e54a */
    s3_instruction(c, 0x0060e541u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0060e541 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0060e544u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0060e544 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0060e546u, 2u, 0x16aull, 0x0ull);
    {   /* 0060e546 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e548u, 2u, 0x10ffull, 0x0ull);
    {   /* 0060e548 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x60e54au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060e54au);
L_0060e54a: ;
    s3_instruction(c, 0x0060e54au, 6u, 0xbeda380d8bull, 0x0ull);
    c->r[1] = rd32(0xbeda38u);  /* 0060e54a MOV ECX,dword ptr [0xbeda38] */
    s3_instruction(c, 0x0060e550u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0060e550 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e552u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060e56b; }  /* 0060e552 JE 0x60e56b */
    s3_instruction(c, 0x0060e554u, 5u, 0x3d1b56e8ull, 0x0ull);
    {   /* 0060e554 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x60e559u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0060e559u);
    s3_instruction(c, 0x0060e559u, 5u, 0xbeda38a1ull, 0x0ull);
    c->r[0] = rd32(0xbeda38u);  /* 0060e559 MOV EAX,dword ptr [0xbeda38] */
    s3_instruction(c, 0x0060e55eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0060e55e CMP EAX,EDI */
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
    s3_instruction(c, 0x0060e560u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060e56b; }  /* 0060e560 JE 0x60e56b */
    s3_instruction(c, 0x0060e562u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 0060e562 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0060e565u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0060e565 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0060e567u, 2u, 0x16aull, 0x0ull);
    {   /* 0060e567 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e569u, 2u, 0x10ffull, 0x0ull);
    {   /* 0060e569 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x60e56bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060e56bu);
L_0060e56b: ;
    s3_instruction(c, 0x0060e56bu, 3u, 0x7c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x7cu));  /* 0060e56b MOV ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0060e56eu, 2u, 0x16aull, 0x0ull);
    {   /* 0060e56e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e570u, 2u, 0xabebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0060e51d;  /* 0060e570 JMP 0x60e51d */
L_0060e572: ;
    s3_instruction(c, 0x0060e572u, 1u, 0x57ull, 0x0ull);
    {   /* 0060e572 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e573u, 2u, 0x16aull, 0x0ull);
    {   /* 0060e573 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e575u, 5u, 0xfffedbc8e8ull, 0x0ull);
    {   /* 0060e575 CALL 0x5fc142 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e57au);
        recomp_call(c, 0x5fc142u);
    }
    s3_verify_return(c, 0x0060e57au);
L_0060e57a: ;
    s3_instruction(c, 0x0060e57au, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0060e57a MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x0060e580u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0060e580 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e582u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060e5a1; }  /* 0060e582 JE 0x60e5a1 */
    s3_instruction(c, 0x0060e584u, 3u, 0x7c768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x7cu));  /* 0060e584 MOV ESI,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0060e587u, 6u, 0x168868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x168u));  /* 0060e587 MOV EAX,dword ptr [ESI + 0x168] */
    s3_instruction(c, 0x0060e58du, 2u, 0xc73bull, 0x0ull);
    {   /* 0060e58d CMP EAX,EDI */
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
    s3_instruction(c, 0x0060e58fu, 2u, 0x107eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0060e5a1; }  /* 0060e58f JLE 0x60e5a1 */
    s3_instruction(c, 0x0060e591u, 3u, 0x2f883ull, 0x0ull);
    {   /* 0060e591 CMP EAX,0x2 */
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
    s3_instruction(c, 0x0060e594u, 2u, 0xb7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0060e5a1; }  /* 0060e594 JG 0x60e5a1 */
    s3_instruction(c, 0x0060e596u, 6u, 0x188b6ffull, 0x0ull);
    {   /* 0060e596 PUSH dword ptr [ESI + 0x188] */
        uint32_t v_ = rd32((c->r[6] + 0x188u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e59cu, 5u, 0x3d4cc3e8ull, 0x0ull);
    {   /* 0060e59c CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e5a1u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x0060e5a1u);
L_0060e5a1: ;
    s3_instruction(c, 0x0060e5a1u, 1u, 0x5full, 0x0ull);
    {   /* 0060e5a1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0060e5a2u, 1u, 0x5eull, 0x0ull);
    {   /* 0060e5a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060e5a3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0060e5a3 RET 0x4 */
}
void fn_0060e5a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060e5a9u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0060e5a9 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e5adu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0060e5ad PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e5b1u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0060e5b1 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e5b5u, 5u, 0x3d1c2de8ull, 0x0ull);
    {   /* 0060e5b5 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e5bau);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x0060e5bau);
    s3_instruction(c, 0x0060e5bau, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0060e5ba RET 0xc */
}
void fn_0060e5bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060e5bdu, 5u, 0xa99be4b8ull, 0x0ull);
    c->r[0] = 0xa99be4u;  /* 0060e5bd MOV EAX,0xa99be4 */
    s3_instruction(c, 0x0060e5c2u, 5u, 0x4525d1e8ull, 0x0ull);
    {   /* 0060e5c2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e5c7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0060e5c7u);
    s3_instruction(c, 0x0060e5c7u, 1u, 0x51ull, 0x0ull);
    {   /* 0060e5c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e5c8u, 1u, 0x56ull, 0x0ull);
    {   /* 0060e5c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e5c9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0060e5c9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060e5ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0060e5cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e5cdu, 5u, 0xffe1767ae8ull, 0x0ull);
    {   /* 0060e5cd CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x60e5d2u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x0060e5d2u);
    s3_instruction(c, 0x0060e5d2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0060e5d2 MOV ESI,EAX */
    s3_instruction(c, 0x0060e5d4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0060e5d4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e5d8u, 3u, 0x3e83ull, 0x0ull);
    {   /* 0060e5d8 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0060e5dbu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0060e5e7; }  /* 0060e5db JNE 0x60e5e7 */
    s3_instruction(c, 0x0060e5ddu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0060e5dd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e5e2u, 5u, 0x4517fde8ull, 0x0ull);
    {   /* 0060e5e2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e5e7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0060e5e7u);
L_0060e5e7: ;
    s3_instruction(c, 0x0060e5e7u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0060e5e7 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0060e5e9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0060e5e9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0060e5ebu, 5u, 0xffffff68ull, 0x0ull);
    {   /* 0060e5eb PUSH 0xffffff */
        uint32_t v_ = 0xffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e5f0u, 5u, 0x16068ull, 0x0ull);
    {   /* 0060e5f0 PUSH 0x160 */
        uint32_t v_ = 0x160u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e5f5u, 2u, 0x7d6aull, 0x0ull);
    {   /* 0060e5f5 PUSH 0x7d */
        uint32_t v_ = 0x7du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e5f7u, 2u, 0x6aull, 0x0ull);
    {   /* 0060e5f7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e5f9u, 2u, 0x6aull, 0x0ull);
    {   /* 0060e5f9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e5fbu, 1u, 0x56ull, 0x0ull);
    {   /* 0060e5fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e5fcu, 6u, 0x8c90ffull, 0x0ull);
    {   /* 0060e5fc CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60e602u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060e602u);
    s3_instruction(c, 0x0060e602u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060e602 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e604u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0060e612; }  /* 0060e604 JGE 0x60e612 */
    s3_instruction(c, 0x0060e606u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0060e606 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e60bu, 1u, 0x56ull, 0x0ull);
    {   /* 0060e60b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e60cu, 1u, 0x50ull, 0x0ull);
    {   /* 0060e60c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e60du, 5u, 0x4517e0e8ull, 0x0ull);
    {   /* 0060e60d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e612u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0060e612u);
L_0060e612: ;
    s3_instruction(c, 0x0060e612u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0060e612 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0060e615u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060e615 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e619u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060e619 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060e61bu, 1u, 0x5eull, 0x0ull);
    {   /* 0060e61b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060e61cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060e624; }  /* 0060e61c JE 0x60e624 */
    s3_instruction(c, 0x0060e61eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0060e61e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0060e620u, 1u, 0x50ull, 0x0ull);
    {   /* 0060e620 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060e621u, 3u, 0x851ffull, 0x0ull);
    {   /* 0060e621 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60e624u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060e624u);
L_0060e624: ;
    s3_instruction(c, 0x0060e624u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0060e624 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0060e627u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0060e627 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0060e62eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0060e62e LEAVE */
    s3_instruction(c, 0x0060e62fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0060e62f RET 0x4 */
}
void fn_0060ead6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ead6u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0060ead6 MOV EAX,ECX */
    s3_instruction(c, 0x0060ead8u, 3u, 0x7c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x7cu));  /* 0060ead8 MOV ECX,dword ptr [EAX + 0x7c] */
    s3_instruction(c, 0x0060eadbu, 7u, 0x100000168b983ull, 0x0ull);
    {   /* 0060eadb CMP dword ptr [ECX + 0x168],0x1 */
        uint32_t ad_ = (c->r[1] + 0x168u);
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
    s3_instruction(c, 0x0060eae2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0060eaee; }  /* 0060eae2 JNE 0x60eaee */
    s3_instruction(c, 0x0060eae4u, 5u, 0xfc05ull, 0x0ull);
    {   /* 0060eae4 ADD EAX,0xfc */
        uint32_t a_ = c->r[0], b_ = 0xfcu;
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
    s3_instruction(c, 0x0060eae9u, 3u, 0x3883ull, 0x0ull);
    {   /* 0060eae9 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0060eaecu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060eaf1; }  /* 0060eaec JE 0x60eaf1 */
L_0060eaee: ;
    s3_instruction(c, 0x0060eaeeu, 2u, 0xc033ull, 0x0ull);
    {   /* 0060eaee XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060eaf0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060eaf0 RET */
L_0060eaf1: ;
    s3_instruction(c, 0x0060eaf1u, 2u, 0xc985ull, 0x0ull);
    {   /* 0060eaf1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060eaf3u, 6u, 0x100c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1u));  /* 0060eaf3 MOV dword ptr [EAX],0x1 */
    s3_instruction(c, 0x0060eaf9u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060eb00; }  /* 0060eaf9 JE 0x60eb00 */
    s3_instruction(c, 0x0060eafbu, 5u, 0xfffec134e8ull, 0x0ull);
    {   /* 0060eafb CALL 0x5fac34 */
        c->r[4] -= 4; wr32(c->r[4], 0x60eb00u);
        CALL_FN(005fac34);
    }
    s3_verify_return(c, 0x0060eb00u);
L_0060eb00: ;
    s3_instruction(c, 0x0060eb00u, 2u, 0x16aull, 0x0ull);
    {   /* 0060eb00 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060eb02u, 1u, 0x58ull, 0x0ull);
    {   /* 0060eb02 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0060eb03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060eb03 RET */
}
void fn_0060ecaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ecaau, 1u, 0x56ull, 0x0ull);
    {   /* 0060ecaa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ecabu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0060ecab MOV ESI,ECX */
    s3_instruction(c, 0x0060ecadu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0060ecad CALL 0x60ecce */
        c->r[4] -= 4; wr32(c->r[4], 0x60ecb2u);
        CALL_FN(0060ecce);
    }
    s3_verify_return(c, 0x0060ecb2u);
    s3_instruction(c, 0x0060ecb2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0060ecb2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ecb7u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060ecc7; }  /* 0060ecb7 JE 0x60ecc7 */
    s3_instruction(c, 0x0060ecb9u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0060ecb9 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0060ecbcu, 1u, 0x50ull, 0x0ull);
    {   /* 0060ecbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ecbdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0060ecbd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0060ecc2u, 5u, 0xffdf4526e8ull, 0x0ull);
    {   /* 0060ecc2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x60ecc7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0060ecc7u);
L_0060ecc7: ;
    s3_instruction(c, 0x0060ecc7u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0060ecc7 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0060eccau, 1u, 0x5eull, 0x0ull);
    {   /* 0060ecca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060eccbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0060eccb RET 0x4 */
}
void fn_0060ecce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0060ecceu, 5u, 0xa99ccab8ull, 0x0ull);
    c->r[0] = 0xa99ccau;  /* 0060ecce MOV EAX,0xa99cca */
    s3_instruction(c, 0x0060ecd3u, 5u, 0x451ec0e8ull, 0x0ull);
    {   /* 0060ecd3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ecd8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0060ecd8u);
    s3_instruction(c, 0x0060ecd8u, 1u, 0x51ull, 0x0ull);
    {   /* 0060ecd8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ecd9u, 1u, 0x56ull, 0x0ull);
    {   /* 0060ecd9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ecdau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0060ecda MOV ESI,ECX */
    s3_instruction(c, 0x0060ecdcu, 7u, 0xaf71f0f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf71f0u));  /* 0060ecdc MOV dword ptr [ESI + -0x8],0xaf71f0 */
    s3_instruction(c, 0x0060ece3u, 7u, 0xaf71a4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf71a4u));  /* 0060ece3 MOV dword ptr [ESI + -0x4],0xaf71a4 */
    s3_instruction(c, 0x0060eceau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0060ecea MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0060ecedu, 6u, 0xaf71a006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf71a0u));  /* 0060eced MOV dword ptr [ESI],0xaf71a0 */
    s3_instruction(c, 0x0060ecf3u, 6u, 0x1008e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x100u);  /* 0060ecf3 LEA ECX,dword ptr [ESI + 0x100] */
    s3_instruction(c, 0x0060ecf9u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 0060ecf9 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0060ed00u, 5u, 0xffdf3959e8ull, 0x0ull);
    {   /* 0060ed00 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x60ed05u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0060ed05u);
    s3_instruction(c, 0x0060ed05u, 6u, 0xfc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfcu));  /* 0060ed05 MOV EAX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x0060ed0bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0060ed0b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ed0du, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0060ed0d MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0060ed11u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060ed19; }  /* 0060ed11 JE 0x60ed19 */
    s3_instruction(c, 0x0060ed13u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0060ed13 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0060ed15u, 1u, 0x50ull, 0x0ull);
    {   /* 0060ed15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ed16u, 3u, 0x851ffull, 0x0ull);
    {   /* 0060ed16 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60ed19u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060ed19u);
L_0060ed19: ;
    s3_instruction(c, 0x0060ed19u, 6u, 0xf08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf0u);  /* 0060ed19 LEA ECX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x0060ed1fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0060ed1f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0060ed23u, 5u, 0xffe650c7e8ull, 0x0ull);
    {   /* 0060ed23 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x60ed28u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x0060ed28u);
    s3_instruction(c, 0x0060ed28u, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 0060ed28 LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x0060ed2eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0060ed2e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0060ed32u, 5u, 0xffe19beee8ull, 0x0ull);
    {   /* 0060ed32 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ed37u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0060ed37u);
    s3_instruction(c, 0x0060ed37u, 6u, 0xe08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe0u);  /* 0060ed37 LEA ECX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x0060ed3du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0060ed3d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0060ed41u, 5u, 0xffe19bdfe8ull, 0x0ull);
    {   /* 0060ed41 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ed46u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0060ed46u);
    s3_instruction(c, 0x0060ed46u, 6u, 0xdc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xdcu));  /* 0060ed46 MOV EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x0060ed4cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0060ed4c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ed50u, 2u, 0xc085ull, 0x0ull);
    {   /* 0060ed50 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ed52u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0060ed5a; }  /* 0060ed52 JE 0x60ed5a */
    s3_instruction(c, 0x0060ed54u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0060ed54 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0060ed56u, 1u, 0x50ull, 0x0ull);
    {   /* 0060ed56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060ed57u, 3u, 0x851ffull, 0x0ull);
    {   /* 0060ed57 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60ed5au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0060ed5au);
L_0060ed5a: ;
    s3_instruction(c, 0x0060ed5au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0060ed5a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060ed5eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0060ed5e MOV ECX,ESI */
    s3_instruction(c, 0x0060ed60u, 5u, 0xfff10b8ce8ull, 0x0ull);
    {   /* 0060ed60 CALL 0x51f8f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ed65u);
        recomp_call(c, 0x51f8f1u);
    }
    s3_verify_return(c, 0x0060ed65u);
    s3_instruction(c, 0x0060ed65u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0060ed65 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0060ed68u, 1u, 0x5eull, 0x0ull);
    {   /* 0060ed68 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0060ed69u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0060ed69 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0060ed70u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0060ed70 LEAVE */
    s3_instruction(c, 0x0060ed71u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060ed71 RET */
}
