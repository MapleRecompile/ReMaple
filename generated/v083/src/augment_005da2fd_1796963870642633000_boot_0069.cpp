#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00693e7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693e7fu, 7u, 0x100bedbd105f6ull, 0x0ull);
    {   /* 00693e7f TEST byte ptr [0xbedbd1],0x1 */
        uint32_t r_ = (rd8(0xbedbd1u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693e86u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00693e99; }  /* 00693e86 JNE 0x693e99 */
    s3_instruction(c, 0x00693e88u, 7u, 0x100bedbd10d80ull, 0x0ull);
    {   /* 00693e88 OR byte ptr [0xbedbd1],0x1 */
        uint32_t ad_ = 0xbedbd1u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693e8fu, 5u, 0xbedbd8b9ull, 0x0ull);
    c->r[1] = 0xbedbd8u;  /* 00693e8f MOV ECX,0xbedbd8 */
    s3_instruction(c, 0x00693e94u, 5u, 0xfffff5d9e9ull, 0x0ull);
    c->eip = 0x693e94u; recomp_jump(c, 0x693472u); return;  /* 00693e94 JMP 0x693472 */
L_00693e99: ;
    s3_instruction(c, 0x00693e99u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00693e99 RET */
}
void fn_0069493a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069493au, 2u, 0x16aull, 0x0ull);
    {   /* 0069493a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069493cu, 5u, 0xbedbc0b9ull, 0x0ull);
    c->r[1] = 0xbedbc0u;  /* 0069493c MOV ECX,0xbedbc0 */
    s3_instruction(c, 0x00694941u, 5u, 0x31c71e8ull, 0x0ull);
    {   /* 00694941 CALL 0x6c65b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x694946u);
        recomp_call(c, 0x6c65b7u);
    }
    s3_verify_return(c, 0x00694946u);
    s3_instruction(c, 0x00694946u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00694946 RET */
}
