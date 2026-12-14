#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a64608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a64608u, 1u, 0x56ull, 0x0ull);
    {   /* 00a64608 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a64609u, 1u, 0x57ull, 0x0ull);
    {   /* 00a64609 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6460au, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00a6460a MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a6460eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a6460e MOV ESI,ECX */
    s3_instruction(c, 0x00a64610u, 6u, 0xb4130c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb4130cu));  /* 00a64610 MOV dword ptr [ESI],0xb4130c */
    s3_instruction(c, 0x00a64616u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00a64616 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00a64619u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a64619 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6461bu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 00a6461b MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x00a6461eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a64645; }  /* 00a6461e JE 0xa64645 */
    s3_instruction(c, 0x00a64620u, 3u, 0x477ffull, 0x0ull);
    {   /* 00a64620 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a64623u, 5u, 0xffffce68e8ull, 0x0ull);
    {   /* 00a64623 CALL 0xa61490 */
        c->r[4] -= 4; wr32(c->r[4], 0xa64628u);
        recomp_call(c, 0xa61490u);
    }
    s3_verify_return(c, 0x00a64628u);
    s3_instruction(c, 0x00a64628u, 1u, 0x40ull, 0x0ull);
    {   /* 00a64628 INC EAX */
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
    s3_instruction(c, 0x00a64629u, 1u, 0x50ull, 0x0ull);
    {   /* 00a64629 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6462au, 5u, 0xff99dfd4e8ull, 0x0ull);
    {   /* 00a6462a CALL 0x402603 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6462fu);
        recomp_call(c, 0x402603u);
    }
    s3_verify_return(c, 0x00a6462fu);
    s3_instruction(c, 0x00a6462fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a6462f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a64630u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00a64630 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00a64633u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a64633 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a64635u, 1u, 0x59ull, 0x0ull);
    {   /* 00a64635 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a64636u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6464b; }  /* 00a64636 JE 0xa6464b */
    s3_instruction(c, 0x00a64638u, 3u, 0x477ffull, 0x0ull);
    {   /* 00a64638 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6463bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a6463b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6463cu, 5u, 0xffffdf0fe8ull, 0x0ull);
    {   /* 00a6463c CALL 0xa62550 */
        c->r[4] -= 4; wr32(c->r[4], 0xa64641u);
        recomp_call(c, 0xa62550u);
    }
    s3_verify_return(c, 0x00a64641u);
    s3_instruction(c, 0x00a64641u, 1u, 0x59ull, 0x0ull);
    {   /* 00a64641 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a64642u, 1u, 0x59ull, 0x0ull);
    {   /* 00a64642 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a64643u, 2u, 0x6ebull, 0x0ull);
    goto L_00a6464b;  /* 00a64643 JMP 0xa6464b */
L_00a64645: ;
    s3_instruction(c, 0x00a64645u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00a64645 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00a64648u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00a64648 MOV dword ptr [ESI + 0x4],EAX */
L_00a6464b: ;
    s3_instruction(c, 0x00a6464bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a6464b MOV EAX,ESI */
    s3_instruction(c, 0x00a6464du, 1u, 0x5full, 0x0ull);
    {   /* 00a6464d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a6464eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a6464e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a6464fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a6464f RET 0x4 */
}
