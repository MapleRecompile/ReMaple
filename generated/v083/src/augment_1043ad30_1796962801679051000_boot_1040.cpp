#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10404320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10404320u, 1u, 0x55ull, 0x0ull);
    {   /* 10404320 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10404321u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10404321 MOV EBP,ESP */
    s3_instruction(c, 0x10404323u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10404323 SUB ESP,0x10 */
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
    s3_instruction(c, 0x10404326u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 10404326 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x10404329u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10404329 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1040432cu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 1040432c MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x1040432fu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1040432f MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10404332u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10404332 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10404335u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 10404335 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x10404339u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_1040434c; }  /* 10404339 JE 0x1040434c */
    s3_instruction(c, 0x1040433bu, 2u, 0x16aull, 0x0ull);
    {   /* 1040433b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040433du, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1040433d MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10404340u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10404340 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10404342u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10404342 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10404345u, 2u, 0x10ffull, 0x0ull);
    {   /* 10404345 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x10404347u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10404347u);
    s3_instruction(c, 0x10404347u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 10404347 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x1040434au, 2u, 0x7ebull, 0x0ull);
    goto L_10404353;  /* 1040434a JMP 0x10404353 */
L_1040434c: ;
    s3_instruction(c, 0x1040434cu, 7u, 0xf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x0u));  /* 1040434c MOV dword ptr [EBP + -0x10],0x0 */
L_10404353: ;
    s3_instruction(c, 0x10404353u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10404353 MOV ESP,EBP */
    s3_instruction(c, 0x10404355u, 1u, 0x5dull, 0x0ull);
    {   /* 10404355 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10404356u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10404356 RET */
}
void fn_10404390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10404390u, 1u, 0x55ull, 0x0ull);
    {   /* 10404390 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10404391u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10404391 MOV EBP,ESP */
    s3_instruction(c, 0x10404393u, 1u, 0x51ull, 0x0ull);
    {   /* 10404393 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10404394u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10404394 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10404397u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10404397 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1040439au, 6u, 0x1054253800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10542538u));  /* 1040439a MOV dword ptr [EAX],0x10542538 */
    s3_instruction(c, 0x104043a0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104043a0 MOV ESP,EBP */
    s3_instruction(c, 0x104043a2u, 1u, 0x5dull, 0x0ull);
    {   /* 104043a2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104043a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104043a3 RET */
}
