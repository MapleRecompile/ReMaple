#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0059e5f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e5f3u, 5u, 0xbed87cb8ull, 0x0ull);
    c->r[0] = 0xbed87cu;  /* 0059e5f3 MOV EAX,0xbed87c */
    s3_instruction(c, 0x0059e5f8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0059e5f8 RET */
}
void fn_0059e5f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0059e5f9u, 5u, 0xbed87cb8ull, 0x0ull);
    c->r[0] = 0xbed87cu;  /* 0059e5f9 MOV EAX,0xbed87c */
    s3_instruction(c, 0x0059e5feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0059e5fe MOV ECX,EAX */
    s3_instruction(c, 0x0059e600u, 2u, 0xc985ull, 0x0ull);
    {   /* 0059e600 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e602u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059e610; }  /* 0059e602 JE 0x59e610 */
L_0059e604: ;
    s3_instruction(c, 0x0059e604u, 4u, 0x424443bull, 0x0ull);
    {   /* 0059e604 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0059e608u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0059e615; }  /* 0059e608 JE 0x59e615 */
    s3_instruction(c, 0x0059e60au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0059e60a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0059e60cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0059e60c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0059e60eu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0059e604; }  /* 0059e60e JNE 0x59e604 */
L_0059e610: ;
    s3_instruction(c, 0x0059e610u, 2u, 0xc033ull, 0x0ull);
    {   /* 0059e610 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0059e612: ;
    s3_instruction(c, 0x0059e612u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0059e612 RET 0x4 */
L_0059e615: ;
    s3_instruction(c, 0x0059e615u, 2u, 0x16aull, 0x0ull);
    {   /* 0059e615 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0059e617u, 1u, 0x58ull, 0x0ull);
    {   /* 0059e617 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0059e618u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0059e612;  /* 0059e618 JMP 0x59e612 */
}
