#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006d4aca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d4acau, 5u, 0xbedc50b9ull, 0x0ull);
    c->r[1] = 0xbedc50u;  /* 006d4aca MOV ECX,0xbedc50 */
    s3_instruction(c, 0x006d4acfu, 5u, 0xffd3180be9ull, 0x0ull);
    c->eip = 0x6d4acfu; recomp_jump(c, 0x4062dfu); return;  /* 006d4acf JMP 0x4062df */
}
void fn_006d9b41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d9b41u, 5u, 0xbedc58b9ull, 0x0ull);
    c->r[1] = 0xbedc58u;  /* 006d9b41 MOV ECX,0xbedc58 */
    s3_instruction(c, 0x006d9b46u, 5u, 0xffd2c794e9ull, 0x0ull);
    c->eip = 0x6d9b46u; recomp_jump(c, 0x4062dfu); return;  /* 006d9b46 JMP 0x4062df */
}
void fn_006dcad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006dcad0u, 7u, 0x100bedc6105f6ull, 0x0ull);
    {   /* 006dcad0 TEST byte ptr [0xbedc61],0x1 */
        uint32_t r_ = (rd8(0xbedc61u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006dcad7u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006dcaf4; }  /* 006dcad7 JNE 0x6dcaf4 */
    s3_instruction(c, 0x006dcad9u, 7u, 0x100bedc610d80ull, 0x0ull);
    {   /* 006dcad9 OR byte ptr [0xbedc61],0x1 */
        uint32_t ad_ = 0xbedc61u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006dcae0u, 10u, 0xca2800bedc6805c7ull, 0xafull);
    wr32(0xbedc68u, (uint32_t)(0xafca28u));  /* 006dcae0 MOV dword ptr [0xbedc68],0xafca28 */
    s3_instruction(c, 0x006dcaeau, 5u, 0xbedc68b9ull, 0x0ull);
    c->r[1] = 0xbedc68u;  /* 006dcaea MOV ECX,0xbedc68 */
    s3_instruction(c, 0x006dcaefu, 5u, 0x2938e9ull, 0x0ull);
    c->eip = 0x6dcaefu; recomp_jump(c, 0x6df42cu); return;  /* 006dcaef JMP 0x6df42c */
L_006dcaf4: ;
    s3_instruction(c, 0x006dcaf4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006dcaf4 RET */
}
void fn_006df03a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006df03au, 5u, 0xbedc80b9ull, 0x0ull);
    c->r[1] = 0xbedc80u;  /* 006df03a MOV ECX,0xbedc80 */
    s3_instruction(c, 0x006df03fu, 5u, 0xffd2729be9ull, 0x0ull);
    c->eip = 0x6df03fu; recomp_jump(c, 0x4062dfu); return;  /* 006df03f JMP 0x4062df */
}
