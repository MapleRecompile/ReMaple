#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00587cdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00587cddu, 1u, 0x56ull, 0x0ull);
    {   /* 00587cdd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00587cdeu, 1u, 0x57ull, 0x0ull);
    {   /* 00587cde PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00587cdfu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00587cdf MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00587ce3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00587ce3 MOV ESI,ECX */
    s3_instruction(c, 0x00587ce5u, 5u, 0x8068ull, 0x0ull);
    {   /* 00587ce5 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00587ceau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00587cea MOV ECX,EDI */
    s3_instruction(c, 0x00587cecu, 5u, 0x164db8e8ull, 0x0ull);
    {   /* 00587cec CALL 0x6ecaa9 */
        c->r[4] -= 4; wr32(c->r[4], 0x587cf1u);
        recomp_call(c, 0x6ecaa9u);
    }
    s3_verify_return(c, 0x00587cf1u);
    s3_instruction(c, 0x00587cf1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00587cf1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00587cf3u, 3u, 0x10468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x10u))) & 0xffu);  /* 00587cf3 MOV AL,byte ptr [ESI + 0x10] */
    s3_instruction(c, 0x00587cf6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00587cf6 MOV ECX,EDI */
    s3_instruction(c, 0x00587cf8u, 1u, 0x50ull, 0x0ull);
    {   /* 00587cf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00587cf9u, 5u, 0xffe7e84be8ull, 0x0ull);
    {   /* 00587cf9 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x587cfeu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00587cfeu);
    s3_instruction(c, 0x00587cfeu, 3u, 0x1476ffull, 0x0ull);
    {   /* 00587cfe PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00587d01u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00587d01 MOV ECX,EDI */
    s3_instruction(c, 0x00587d03u, 5u, 0xffe7e89ee8ull, 0x0ull);
    {   /* 00587d03 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x587d08u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00587d08u);
    s3_instruction(c, 0x00587d08u, 2u, 0xc033ull, 0x0ull);
    {   /* 00587d08 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00587d0au, 3u, 0x18468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x18u))) & 0xffu);  /* 00587d0a MOV AL,byte ptr [ESI + 0x18] */
    s3_instruction(c, 0x00587d0du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00587d0d MOV ECX,EDI */
    s3_instruction(c, 0x00587d0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00587d0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00587d10u, 5u, 0xffe7e834e8ull, 0x0ull);
    {   /* 00587d10 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x587d15u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00587d15u);
    s3_instruction(c, 0x00587d15u, 3u, 0x1c76ffull, 0x0ull);
    {   /* 00587d15 PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00587d18u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00587d18 MOV ECX,EDI */
    s3_instruction(c, 0x00587d1au, 5u, 0xffe7e887e8ull, 0x0ull);
    {   /* 00587d1a CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x587d1fu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00587d1fu);
    s3_instruction(c, 0x00587d1fu, 1u, 0x5full, 0x0ull);
    {   /* 00587d1f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00587d20u, 1u, 0x5eull, 0x0ull);
    {   /* 00587d20 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00587d21u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00587d21 RET 0x4 */
}
void fn_00587d5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00587d5fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00587d5f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00587d63u, 2u, 0xc085ull, 0x0ull);
    {   /* 00587d63 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00587d65u, 2u, 0x87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00587d6f; }  /* 00587d65 JL 0x587d6f */
    s3_instruction(c, 0x00587d67u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00587d67 CMP EAX,0x2 */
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
    s3_instruction(c, 0x00587d6au, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00587d6f; }  /* 00587d6a JGE 0x587d6f */
    s3_instruction(c, 0x00587d6cu, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 00587d6c MOV dword ptr [ECX + 0x10],EAX */
L_00587d6f: ;
    s3_instruction(c, 0x00587d6fu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00587d6f MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00587d73u, 2u, 0xc085ull, 0x0ull);
    {   /* 00587d73 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00587d75u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00587d7a; }  /* 00587d75 JL 0x587d7a */
    s3_instruction(c, 0x00587d77u, 3u, 0x144189ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[0]));  /* 00587d77 MOV dword ptr [ECX + 0x14],EAX */
L_00587d7a: ;
    s3_instruction(c, 0x00587d7au, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00587d7a MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00587d7eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00587d7e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00587d80u, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00587d85; }  /* 00587d80 JL 0x587d85 */
    s3_instruction(c, 0x00587d82u, 3u, 0x184189ull, 0x0ull);
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[0]));  /* 00587d82 MOV dword ptr [ECX + 0x18],EAX */
L_00587d85: ;
    s3_instruction(c, 0x00587d85u, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 00587d85 MOV EAX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00587d89u, 2u, 0xc085ull, 0x0ull);
    {   /* 00587d89 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00587d8bu, 2u, 0x37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00587d90; }  /* 00587d8b JL 0x587d90 */
    s3_instruction(c, 0x00587d8du, 3u, 0x1c4189ull, 0x0ull);
    wr32((c->r[1] + 0x1cu), (uint32_t)(c->r[0]));  /* 00587d8d MOV dword ptr [ECX + 0x1c],EAX */
L_00587d90: ;
    s3_instruction(c, 0x00587d90u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00587d90 RET 0x10 */
}
