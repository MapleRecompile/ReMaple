#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00469fb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00469fb8u, 5u, 0xbed61cb8ull, 0x0ull);
    c->r[0] = 0xbed61cu;  /* 00469fb8 MOV EAX,0xbed61c */
    s3_instruction(c, 0x00469fbdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00469fbd RET */
}
void fn_00469fbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00469fbeu, 5u, 0xbed61cb8ull, 0x0ull);
    c->r[0] = 0xbed61cu;  /* 00469fbe MOV EAX,0xbed61c */
    s3_instruction(c, 0x00469fc3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00469fc3 MOV ECX,EAX */
    s3_instruction(c, 0x00469fc5u, 2u, 0xc985ull, 0x0ull);
    {   /* 00469fc5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00469fc7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00469fd5; }  /* 00469fc7 JE 0x469fd5 */
L_00469fc9: ;
    s3_instruction(c, 0x00469fc9u, 4u, 0x424443bull, 0x0ull);
    {   /* 00469fc9 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x00469fcdu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00469fda; }  /* 00469fcd JE 0x469fda */
    s3_instruction(c, 0x00469fcfu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00469fcf MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00469fd1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00469fd1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00469fd3u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00469fc9; }  /* 00469fd3 JNE 0x469fc9 */
L_00469fd5: ;
    s3_instruction(c, 0x00469fd5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00469fd5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00469fd7: ;
    s3_instruction(c, 0x00469fd7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00469fd7 RET 0x4 */
L_00469fda: ;
    s3_instruction(c, 0x00469fdau, 2u, 0x16aull, 0x0ull);
    {   /* 00469fda PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00469fdcu, 1u, 0x58ull, 0x0ull);
    {   /* 00469fdc POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00469fddu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00469fd7;  /* 00469fdd JMP 0x469fd7 */
}
