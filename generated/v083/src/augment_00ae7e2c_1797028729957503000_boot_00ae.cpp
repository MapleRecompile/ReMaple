#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ae7dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7dfcu, 6u, 0xfffff3188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff318u);  /* 00ae7dfc LEA ECX,dword ptr [EBP + -0xce8] */
    s3_instruction(c, 0x00ae7e02u, 5u, 0xff9aeccae8ull, 0x0ull);
    {   /* 00ae7e02 CALL 0x496ad1 */
        c->r[4] -= 4; wr32(c->r[4], 0xae7e07u);
        recomp_call(c, 0x496ad1u);
    }
    s3_verify_return(c, 0x00ae7e07u);
    s3_instruction(c, 0x00ae7e07u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae7e07 RET */
}
void fn_00ae7e08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7e08u, 6u, 0xfffff3108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff310u);  /* 00ae7e08 LEA ECX,dword ptr [EBP + -0xcf0] */
    s3_instruction(c, 0x00ae7e0eu, 5u, 0xff94082ae8ull, 0x0ull);
    {   /* 00ae7e0e CALL 0x42863d */
        c->r[4] -= 4; wr32(c->r[4], 0xae7e13u);
        recomp_call(c, 0x42863du);
    }
    s3_verify_return(c, 0x00ae7e13u);
    s3_instruction(c, 0x00ae7e13u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae7e13 RET */
}
void fn_00ae7e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7e14u, 6u, 0xfffff3088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff308u);  /* 00ae7e14 LEA ECX,dword ptr [EBP + -0xcf8] */
    s3_instruction(c, 0x00ae7e1au, 5u, 0xff91e652e8ull, 0x0ull);
    {   /* 00ae7e1a CALL 0x406471 */
        c->r[4] -= 4; wr32(c->r[4], 0xae7e1fu);
        recomp_call(c, 0x406471u);
    }
    s3_verify_return(c, 0x00ae7e1fu);
    s3_instruction(c, 0x00ae7e1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae7e1f RET */
}
void fn_00ae7e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7e20u, 6u, 0xfffffd5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd5cu);  /* 00ae7e20 LEA ECX,dword ptr [EBP + -0x2a4] */
    s3_instruction(c, 0x00ae7e26u, 5u, 0xff9ac9eae8ull, 0x0ull);
    {   /* 00ae7e26 CALL 0x494815 */
        c->r[4] -= 4; wr32(c->r[4], 0xae7e2bu);
        recomp_call(c, 0x494815u);
    }
    s3_verify_return(c, 0x00ae7e2bu);
    s3_instruction(c, 0x00ae7e2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae7e2b RET */
}
void fn_00ae7e2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7e2cu, 5u, 0xbcc600b8ull, 0x0ull);
    c->r[0] = 0xbcc600u;  /* 00ae7e2c MOV EAX,0xbcc600 */
    s3_instruction(c, 0x00ae7e31u, 5u, 0xfff78a00e9ull, 0x0ull);
    c->eip = 0xae7e31u; recomp_jump(c, 0xa60836u); return;  /* 00ae7e31 JMP 0xa60836 */
}
