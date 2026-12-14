#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006d9cc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d9cc5u, 1u, 0x56ull, 0x0ull);
    {   /* 006d9cc5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9cc6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006d9cc6 MOV ESI,ECX */
    s3_instruction(c, 0x006d9cc8u, 4u, 0x47e83ull, 0x0ull);
    {   /* 006d9cc8 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x006d9cccu, 1u, 0x57ull, 0x0ull);
    {   /* 006d9ccc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9ccdu, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d9cfc; }  /* 006d9ccd JE 0x6d9cfc */
    s3_instruction(c, 0x006d9ccfu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 006d9ccf MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006d9cd3u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006d9cd3 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006d9cd5u, 2u, 0x56aull, 0x0ull);
    {   /* 006d9cd5 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9cd7u, 1u, 0x50ull, 0x0ull);
    {   /* 006d9cd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9cd8u, 5u, 0x387327e8ull, 0x0ull);
    {   /* 006d9cd8 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d9cddu);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x006d9cddu);
    s3_instruction(c, 0x006d9cddu, 2u, 0xd233ull, 0x0ull);
    {   /* 006d9cdd XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d9cdfu, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x6d9cdfu);  /* 006d9cdf DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006d9ce2u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006d9ce2 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006d9ce5u, 1u, 0x59ull, 0x0ull);
    {   /* 006d9ce5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d9ce6u, 1u, 0x59ull, 0x0ull);
    {   /* 006d9ce6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d9ce7u, 3u, 0x90148bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + c->r[2] * 4u));  /* 006d9ce7 MOV EDX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x006d9ceau, 2u, 0xd285ull, 0x0ull);
    {   /* 006d9cea TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d9cecu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d9cfc; }  /* 006d9cec JE 0x6d9cfc */
    s3_instruction(c, 0x006d9ceeu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 006d9cee MOV EDI,dword ptr [EDI] */
L_006d9cf0: ;
    s3_instruction(c, 0x006d9cf0u, 3u, 0x87a39ull, 0x0ull);
    {   /* 006d9cf0 CMP dword ptr [EDX + 0x8],EDI */
        uint32_t ad_ = (c->r[2] + 0x8u);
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
    s3_instruction(c, 0x006d9cf3u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d9d03; }  /* 006d9cf3 JE 0x6d9d03 */
    s3_instruction(c, 0x006d9cf5u, 3u, 0x4528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x4u));  /* 006d9cf5 MOV EDX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x006d9cf8u, 2u, 0xd285ull, 0x0ull);
    {   /* 006d9cf8 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d9cfau, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006d9cf0; }  /* 006d9cfa JNE 0x6d9cf0 */
L_006d9cfc: ;
    s3_instruction(c, 0x006d9cfcu, 2u, 0xc033ull, 0x0ull);
    {   /* 006d9cfc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d9cfe: ;
    s3_instruction(c, 0x006d9cfeu, 1u, 0x5full, 0x0ull);
    {   /* 006d9cfe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006d9cffu, 1u, 0x5eull, 0x0ull);
    {   /* 006d9cff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d9d00u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006d9d00 RET 0x8 */
L_006d9d03: ;
    s3_instruction(c, 0x006d9d03u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 006d9d03 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x006d9d07u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d9d07 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d9d09u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d9d10; }  /* 006d9d09 JE 0x6d9d10 */
    s3_instruction(c, 0x006d9d0bu, 3u, 0xc4a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0xcu));  /* 006d9d0b MOV ECX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x006d9d0eu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 006d9d0e MOV dword ptr [EAX],ECX */
L_006d9d10: ;
    s3_instruction(c, 0x006d9d10u, 3u, 0xc428dull, 0x0ull);
    c->r[0] = (c->r[2] + 0xcu);  /* 006d9d10 LEA EAX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x006d9d13u, 2u, 0xe9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006d9cfe;  /* 006d9d13 JMP 0x6d9cfe */
}
