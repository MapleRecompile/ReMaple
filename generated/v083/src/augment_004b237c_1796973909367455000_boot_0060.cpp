#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00603d9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00603d9au, 6u, 0xbeda500d8bull, 0x0ull);
    c->r[1] = rd32(0xbeda50u);  /* 00603d9a MOV ECX,dword ptr [0xbeda50] */
    s3_instruction(c, 0x00603da0u, 2u, 0xc985ull, 0x0ull);
    {   /* 00603da0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603da2u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00603dbb; }  /* 00603da2 JE 0x603dbb */
    s3_instruction(c, 0x00603da4u, 5u, 0x3dc306e8ull, 0x0ull);
    {   /* 00603da4 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x603da9u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00603da9u);
    s3_instruction(c, 0x00603da9u, 5u, 0xbeda50a1ull, 0x0ull);
    c->r[0] = rd32(0xbeda50u);  /* 00603da9 MOV EAX,dword ptr [0xbeda50] */
    s3_instruction(c, 0x00603daeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00603dae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00603db0u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00603dbb; }  /* 00603db0 JE 0x603dbb */
    s3_instruction(c, 0x00603db2u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 00603db2 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00603db5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00603db5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00603db7u, 2u, 0x16aull, 0x0ull);
    {   /* 00603db7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00603db9u, 2u, 0x10ffull, 0x0ull);
    {   /* 00603db9 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x603dbbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00603dbbu);
L_00603dbb: ;
    s3_instruction(c, 0x00603dbbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00603dbb RET */
}
