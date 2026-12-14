#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0049265b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0049265bu, 5u, 0xbf15e4b8ull, 0x0ull);
    c->r[0] = 0xbf15e4u;  /* 0049265b MOV EAX,0xbf15e4 */
    s3_instruction(c, 0x00492660u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00492660 RET */
}
void fn_00492661(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00492661u, 5u, 0xbf15e4b8ull, 0x0ull);
    c->r[0] = 0xbf15e4u;  /* 00492661 MOV EAX,0xbf15e4 */
    s3_instruction(c, 0x00492666u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00492666 MOV ECX,EAX */
    s3_instruction(c, 0x00492668u, 2u, 0xc985ull, 0x0ull);
    {   /* 00492668 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0049266au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00492678; }  /* 0049266a JE 0x492678 */
L_0049266c: ;
    s3_instruction(c, 0x0049266cu, 4u, 0x424443bull, 0x0ull);
    {   /* 0049266c CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x00492670u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0049267d; }  /* 00492670 JE 0x49267d */
    s3_instruction(c, 0x00492672u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00492672 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00492674u, 2u, 0xc085ull, 0x0ull);
    {   /* 00492674 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00492676u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0049266c; }  /* 00492676 JNE 0x49266c */
L_00492678: ;
    s3_instruction(c, 0x00492678u, 2u, 0xc033ull, 0x0ull);
    {   /* 00492678 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0049267a: ;
    s3_instruction(c, 0x0049267au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0049267a RET 0x4 */
L_0049267d: ;
    s3_instruction(c, 0x0049267du, 2u, 0x16aull, 0x0ull);
    {   /* 0049267d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0049267fu, 1u, 0x58ull, 0x0ull);
    {   /* 0049267f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00492680u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0049267a;  /* 00492680 JMP 0x49267a */
}
