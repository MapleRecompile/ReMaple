#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a1414e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a1414eu, 7u, 0xbe79182583ull, 0x0ull);
    {   /* 00a1414e AND dword ptr [0xbe7918],0x0 */
        uint32_t ad_ = 0xbe7918u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a14155u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a14155 RET */
}
void fn_00a141e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a141e6u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 00a141e6 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00a141e9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a141e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a141ebu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a141f8; }  /* 00a141eb JE 0xa141f8 */
    s3_instruction(c, 0x00a141edu, 1u, 0x50ull, 0x0ull);
    {   /* 00a141ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a141eeu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a141ee MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a141f3u, 5u, 0xff9eeff5e8ull, 0x0ull);
    {   /* 00a141f3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa141f8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a141f8u);
L_00a141f8: ;
    s3_instruction(c, 0x00a141f8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a141f8 RET */
}
