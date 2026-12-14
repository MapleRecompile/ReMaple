#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00671915(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00671915u, 5u, 0xbedb2cb9ull, 0x0ull);
    c->r[1] = 0xbedb2cu;  /* 00671915 MOV ECX,0xbedb2c */
    s3_instruction(c, 0x0067191au, 5u, 0xffd949c0e9ull, 0x0ull);
    c->eip = 0x67191au; recomp_jump(c, 0x4062dfu); return;  /* 0067191a JMP 0x4062df */
}
void fn_0067191f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067191fu, 5u, 0xbedb30b9ull, 0x0ull);
    c->r[1] = 0xbedb30u;  /* 0067191f MOV ECX,0xbedb30 */
    s3_instruction(c, 0x00671924u, 5u, 0xffd90d35e9ull, 0x0ull);
    c->eip = 0x671924u; recomp_jump(c, 0x40265eu); return;  /* 00671924 JMP 0x40265e */
}
void fn_00679933(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00679933u, 5u, 0xbedb64b9ull, 0x0ull);
    c->r[1] = 0xbedb64u;  /* 00679933 MOV ECX,0xbedb64 */
    s3_instruction(c, 0x00679938u, 5u, 0xffd8c9a2e9ull, 0x0ull);
    c->eip = 0x679938u; recomp_jump(c, 0x4062dfu); return;  /* 00679938 JMP 0x4062df */
}
void fn_0067cce2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067cce2u, 7u, 0x100bedb6805f6ull, 0x0ull);
    {   /* 0067cce2 TEST byte ptr [0xbedb68],0x1 */
        uint32_t r_ = (rd8(0xbedb68u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067cce9u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067cd06; }  /* 0067cce9 JNE 0x67cd06 */
    s3_instruction(c, 0x0067ccebu, 7u, 0x100bedb680d80ull, 0x0ull);
    {   /* 0067cceb OR byte ptr [0xbedb68],0x1 */
        uint32_t ad_ = 0xbedb68u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067ccf2u, 10u, 0x838c00bedb7005c7ull, 0xafull);
    wr32(0xbedb70u, (uint32_t)(0xaf838cu));  /* 0067ccf2 MOV dword ptr [0xbedb70],0xaf838c */
    s3_instruction(c, 0x0067ccfcu, 5u, 0xbedb70b9ull, 0x0ull);
    c->r[1] = 0xbedb70u;  /* 0067ccfc MOV ECX,0xbedb70 */
    s3_instruction(c, 0x0067cd01u, 5u, 0x5675e9ull, 0x0ull);
    c->eip = 0x67cd01u; recomp_jump(c, 0x68237bu); return;  /* 0067cd01 JMP 0x68237b */
L_0067cd06: ;
    s3_instruction(c, 0x0067cd06u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067cd06 RET */
}
