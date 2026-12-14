#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0046a3e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046a3e1u, 2u, 0xc033ull, 0x0ull);
    {   /* 0046a3e1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a3e3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0046a3e3 RET 0x8 */
}
void fn_0046a3e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046a3e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0046a3e6 RET */
}
void fn_0046a3e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046a3e7u, 5u, 0xbed5ccb8ull, 0x0ull);
    c->r[0] = 0xbed5ccu;  /* 0046a3e7 MOV EAX,0xbed5cc */
    s3_instruction(c, 0x0046a3ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0046a3ec RET */
}
void fn_0046a3ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0046a3edu, 5u, 0xbed5ccb8ull, 0x0ull);
    c->r[0] = 0xbed5ccu;  /* 0046a3ed MOV EAX,0xbed5cc */
    s3_instruction(c, 0x0046a3f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0046a3f2 MOV ECX,EAX */
    s3_instruction(c, 0x0046a3f4u, 2u, 0xc985ull, 0x0ull);
    {   /* 0046a3f4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a3f6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046a404; }  /* 0046a3f6 JE 0x46a404 */
L_0046a3f8: ;
    s3_instruction(c, 0x0046a3f8u, 4u, 0x424443bull, 0x0ull);
    {   /* 0046a3f8 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a3fcu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0046a409; }  /* 0046a3fc JE 0x46a409 */
    s3_instruction(c, 0x0046a3feu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0046a3fe MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0046a400u, 2u, 0xc085ull, 0x0ull);
    {   /* 0046a400 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0046a402u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0046a3f8; }  /* 0046a402 JNE 0x46a3f8 */
L_0046a404: ;
    s3_instruction(c, 0x0046a404u, 2u, 0xc033ull, 0x0ull);
    {   /* 0046a404 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0046a406: ;
    s3_instruction(c, 0x0046a406u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0046a406 RET 0x4 */
L_0046a409: ;
    s3_instruction(c, 0x0046a409u, 2u, 0x16aull, 0x0ull);
    {   /* 0046a409 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0046a40bu, 1u, 0x58ull, 0x0ull);
    {   /* 0046a40b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0046a40cu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0046a406;  /* 0046a40c JMP 0x46a406 */
}
