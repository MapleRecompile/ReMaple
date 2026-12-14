#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00440b9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00440b9au, 1u, 0x55ull, 0x0ull);
    {   /* 00440b9a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440b9bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00440b9b MOV EBP,ESP */
    s3_instruction(c, 0x00440b9du, 1u, 0x51ull, 0x0ull);
    {   /* 00440b9d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440b9eu, 1u, 0x51ull, 0x0ull);
    {   /* 00440b9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440b9fu, 1u, 0x56ull, 0x0ull);
    {   /* 00440b9f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440ba0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00440ba0 MOV ESI,ECX */
    s3_instruction(c, 0x00440ba2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00440ba2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00440ba4u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00440ba4 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00440ba7u, 1u, 0x51ull, 0x0ull);
    {   /* 00440ba7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440ba8u, 1u, 0x56ull, 0x0ull);
    {   /* 00440ba8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440ba9u, 3u, 0x7c50ffull, 0x0ull);
    {   /* 00440ba9 CALL dword ptr [EAX + 0x7c] */
        uint32_t t_ = rd32((c->r[0] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x440bacu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00440bacu);
    s3_instruction(c, 0x00440bacu, 2u, 0xc085ull, 0x0ull);
    {   /* 00440bac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00440baeu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00440bbc; }  /* 00440bae JGE 0x440bbc */
    s3_instruction(c, 0x00440bb0u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00440bb0 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440bb5u, 1u, 0x56ull, 0x0ull);
    {   /* 00440bb5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440bb6u, 1u, 0x50ull, 0x0ull);
    {   /* 00440bb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00440bb7u, 5u, 0x61f236e8ull, 0x0ull);
    {   /* 00440bb7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x440bbcu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00440bbcu);
L_00440bbc: ;
    s3_instruction(c, 0x00440bbcu, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 00440bbc FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x00440bbfu, 1u, 0x5eull, 0x0ull);
    {   /* 00440bbf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00440bc0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00440bc0 LEAVE */
    s3_instruction(c, 0x00440bc1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00440bc1 RET */
}
