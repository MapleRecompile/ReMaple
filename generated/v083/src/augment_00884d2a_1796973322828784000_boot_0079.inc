#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0079b92a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079b92au, 5u, 0xbf0d08b8ull, 0x0ull);
    c->r[0] = 0xbf0d08u;  /* 0079b92a MOV EAX,0xbf0d08 */
    s3_instruction(c, 0x0079b92fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0079b92f RET */
}
void fn_0079b930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0079b930u, 5u, 0xbf0d08b8ull, 0x0ull);
    c->r[0] = 0xbf0d08u;  /* 0079b930 MOV EAX,0xbf0d08 */
    s3_instruction(c, 0x0079b935u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0079b935 MOV ECX,EAX */
    s3_instruction(c, 0x0079b937u, 2u, 0xc985ull, 0x0ull);
    {   /* 0079b937 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b939u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b947; }  /* 0079b939 JE 0x79b947 */
L_0079b93b: ;
    s3_instruction(c, 0x0079b93bu, 4u, 0x424443bull, 0x0ull);
    {   /* 0079b93b CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0079b93fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0079b94c; }  /* 0079b93f JE 0x79b94c */
    s3_instruction(c, 0x0079b941u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0079b941 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0079b943u, 2u, 0xc085ull, 0x0ull);
    {   /* 0079b943 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0079b945u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0079b93b; }  /* 0079b945 JNE 0x79b93b */
L_0079b947: ;
    s3_instruction(c, 0x0079b947u, 2u, 0xc033ull, 0x0ull);
    {   /* 0079b947 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0079b949: ;
    s3_instruction(c, 0x0079b949u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0079b949 RET 0x4 */
L_0079b94c: ;
    s3_instruction(c, 0x0079b94cu, 2u, 0x16aull, 0x0ull);
    {   /* 0079b94c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0079b94eu, 1u, 0x58ull, 0x0ull);
    {   /* 0079b94e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0079b94fu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0079b949;  /* 0079b94f JMP 0x79b949 */
}
