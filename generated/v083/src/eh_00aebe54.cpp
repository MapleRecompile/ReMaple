#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00aebe54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebe54u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aebe54 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aebe57u, 5u, 0xff92876ae9ull, 0x0ull);
    c->eip = 0xaebe57u; recomp_jump(c, 0x4145c6u); return;  /* 00aebe57 JMP 0x4145c6 */
}
void fn_00aebe5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebe5cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebe5c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebe5fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aebe5f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aebe62u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aebe62 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aebe64u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aebe72; }  /* 00aebe64 JE 0xaebe72 */
    s3_instruction(c, 0x00aebe6au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aebe6a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aebe6du, 5u, 0xff9167ece9ull, 0x0ull);
    c->eip = 0xaebe6du; recomp_jump(c, 0x40265eu); return;  /* 00aebe6d JMP 0x40265e */
L_00aebe72: ;
    s3_instruction(c, 0x00aebe72u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebe72 RET */
}
void fn_00aebe73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebe73u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebe73 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebe76u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aebe76 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aebe79u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aebe79 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aebe7bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aebe89; }  /* 00aebe7b JE 0xaebe89 */
    s3_instruction(c, 0x00aebe81u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aebe81 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aebe84u, 5u, 0xff9167d5e9ull, 0x0ull);
    c->eip = 0xaebe84u; recomp_jump(c, 0x40265eu); return;  /* 00aebe84 JMP 0x40265e */
L_00aebe89: ;
    s3_instruction(c, 0x00aebe89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebe89 RET */
}
void fn_00aebe8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebe8au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aebe8a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebe8du, 5u, 0xff91a44de9ull, 0x0ull);
    c->eip = 0xaebe8du; recomp_jump(c, 0x4062dfu); return;  /* 00aebe8d JMP 0x4062df */
}
void fn_00aebe92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebe92u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aebe92 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aebe95u, 5u, 0xff91a445e9ull, 0x0ull);
    c->eip = 0xaebe95u; recomp_jump(c, 0x4062dfu); return;  /* 00aebe95 JMP 0x4062df */
}
void fn_00aebe9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebe9au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebe9a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebe9du, 3u, 0x4e083ull, 0x0ull);
    {   /* 00aebe9d AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aebea0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aebea0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aebea2u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aebeb0; }  /* 00aebea2 JE 0xaebeb0 */
    s3_instruction(c, 0x00aebea8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aebea8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aebeabu, 5u, 0xff91a42fe9ull, 0x0ull);
    c->eip = 0xaebeabu; recomp_jump(c, 0x4062dfu); return;  /* 00aebeab JMP 0x4062df */
L_00aebeb0: ;
    s3_instruction(c, 0x00aebeb0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebeb0 RET */
}
void fn_00aebeb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebeb1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebeb1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebeb4u, 3u, 0x8e083ull, 0x0ull);
    {   /* 00aebeb4 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aebeb7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aebeb7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aebeb9u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aebec7; }  /* 00aebeb9 JE 0xaebec7 */
    s3_instruction(c, 0x00aebebfu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aebebf LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aebec2u, 5u, 0xff91a418e9ull, 0x0ull);
    c->eip = 0xaebec2u; recomp_jump(c, 0x4062dfu); return;  /* 00aebec2 JMP 0x4062df */
L_00aebec7: ;
    s3_instruction(c, 0x00aebec7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebec7 RET */
}
void fn_00aebec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebec8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aebec8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aebecbu, 5u, 0xff91a40fe9ull, 0x0ull);
    c->eip = 0xaebecbu; recomp_jump(c, 0x4062dfu); return;  /* 00aebecb JMP 0x4062df */
}
void fn_00aebed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebed0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aebed0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aebed3u, 5u, 0xff91a407e9ull, 0x0ull);
    c->eip = 0xaebed3u; recomp_jump(c, 0x4062dfu); return;  /* 00aebed3 JMP 0x4062df */
}
void fn_00aebed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebed8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aebed8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aebedbu, 5u, 0xff91a3ffe9ull, 0x0ull);
    c->eip = 0xaebedbu; recomp_jump(c, 0x4062dfu); return;  /* 00aebedb JMP 0x4062df */
}
void fn_00aebee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebee0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aebee0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aebee3u, 5u, 0xff91a3f7e9ull, 0x0ull);
    c->eip = 0xaebee3u; recomp_jump(c, 0x4062dfu); return;  /* 00aebee3 JMP 0x4062df */
}
void fn_00aebef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebef4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aebef4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aebef7u, 5u, 0xff938808e9ull, 0x0ull);
    c->eip = 0xaebef7u; recomp_jump(c, 0x424704u); return;  /* 00aebef7 JMP 0x424704 */
}
void fn_00aebf08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebf08u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aebf08 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebf0bu, 5u, 0xff91a3cfe9ull, 0x0ull);
    c->eip = 0xaebf0bu; recomp_jump(c, 0x4062dfu); return;  /* 00aebf0b JMP 0x4062df */
}
void fn_00aebf10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebf10u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aebf10 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebf13u, 5u, 0xff91a3c7e9ull, 0x0ull);
    c->eip = 0xaebf13u; recomp_jump(c, 0x4062dfu); return;  /* 00aebf13 JMP 0x4062df */
}
void fn_00aebf24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebf24u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aebf24 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aebf27u, 5u, 0xff96b2e8e9ull, 0x0ull);
    c->eip = 0xaebf27u; recomp_jump(c, 0x457214u); return;  /* 00aebf27 JMP 0x457214 */
}
void fn_00aebf2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebf2cu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aebf2c LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aebf32u, 5u, 0xff9878d2e9ull, 0x0ull);
    c->eip = 0xaebf32u; recomp_jump(c, 0x473809u); return;  /* 00aebf32 JMP 0x473809 */
}
void fn_00aebf37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebf37u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aebf37 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aebf3au, 5u, 0xff9878cae9ull, 0x0ull);
    c->eip = 0xaebf3au; recomp_jump(c, 0x473809u); return;  /* 00aebf3a JMP 0x473809 */
}
void fn_00aebf3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebf3fu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aebf3f LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aebf42u, 5u, 0xff93c2e7e9ull, 0x0ull);
    c->eip = 0xaebf42u; recomp_jump(c, 0x42822eu); return;  /* 00aebf42 JMP 0x42822e */
}
void fn_00aebf47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebf47u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aebf47 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aebf4au, 5u, 0xff93c2dfe9ull, 0x0ull);
    c->eip = 0xaebf4au; recomp_jump(c, 0x42822eu); return;  /* 00aebf4a JMP 0x42822e */
}
void fn_00aebf4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebf4fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aebf4f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aebf52u, 5u, 0xff93c2d7e9ull, 0x0ull);
    c->eip = 0xaebf52u; recomp_jump(c, 0x42822eu); return;  /* 00aebf52 JMP 0x42822e */
}
void fn_00aebf57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebf57u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aebf57 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aebf5au, 5u, 0xff93c2cfe9ull, 0x0ull);
    c->eip = 0xaebf5au; recomp_jump(c, 0x42822eu); return;  /* 00aebf5a JMP 0x42822e */
}
void fn_00aebf6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebf6cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aebf6c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aebf6fu, 5u, 0xff91a36be9ull, 0x0ull);
    c->eip = 0xaebf6fu; recomp_jump(c, 0x4062dfu); return;  /* 00aebf6f JMP 0x4062df */
}
void fn_00aebf80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebf80u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aebf80 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aebf83u, 5u, 0xff91a357e9ull, 0x0ull);
    c->eip = 0xaebf83u; recomp_jump(c, 0x4062dfu); return;  /* 00aebf83 JMP 0x4062df */
}
void fn_00aebf88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebf88u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebf88 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebf8bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aebf8b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aebf8eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00aebf8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aebf90u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aebf9e; }  /* 00aebf90 JE 0xaebf9e */
    s3_instruction(c, 0x00aebf96u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aebf96 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aebf99u, 5u, 0xff91a341e9ull, 0x0ull);
    c->eip = 0xaebf99u; recomp_jump(c, 0x4062dfu); return;  /* 00aebf99 JMP 0x4062df */
L_00aebf9e: ;
    s3_instruction(c, 0x00aebf9eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebf9e RET */
}
void fn_00aebf9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebf9fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aebf9f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebfa2u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aebfa2 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aebfa5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aebfa5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aebfa7u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aebfb5; }  /* 00aebfa7 JE 0xaebfb5 */
    s3_instruction(c, 0x00aebfadu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aebfad MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aebfb0u, 5u, 0xff91a32ae9ull, 0x0ull);
    c->eip = 0xaebfb0u; recomp_jump(c, 0x4062dfu); return;  /* 00aebfb0 JMP 0x4062df */
L_00aebfb5: ;
    s3_instruction(c, 0x00aebfb5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebfb5 RET */
}
void fn_00aebfc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebfc0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aebfc0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aebfc3u, 5u, 0xffa14d8fe9ull, 0x0ull);
    c->eip = 0xaebfc3u; recomp_jump(c, 0x500d57u); return;  /* 00aebfc3 JMP 0x500d57 */
}
void fn_00aebfc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebfc8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aebfc8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aebfcbu, 5u, 0xffc2df56e9ull, 0x0ull);
    c->eip = 0xaebfcbu; recomp_jump(c, 0x719f26u); return;  /* 00aebfcb JMP 0x719f26 */
}
void fn_00aebfd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebfd0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00aebfd0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebfd3u, 5u, 0xff91663ae8ull, 0x0ull);
    {   /* 00aebfd3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaebfd8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aebfd8u);
    s3_instruction(c, 0x00aebfd8u, 1u, 0x59ull, 0x0ull);
    {   /* 00aebfd8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aebfd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebfd9 RET */
}
void fn_00aebfe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebfe4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aebfe4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aebfe7u, 5u, 0xffa14d6be9ull, 0x0ull);
    c->eip = 0xaebfe7u; recomp_jump(c, 0x500d57u); return;  /* 00aebfe7 JMP 0x500d57 */
}
void fn_00aebfec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aebfecu, 3u, 0x875ffull, 0x0ull);
    {   /* 00aebfec PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aebfefu, 5u, 0xff91661ee8ull, 0x0ull);
    {   /* 00aebfef CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaebff4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aebff4u);
    s3_instruction(c, 0x00aebff4u, 1u, 0x59ull, 0x0ull);
    {   /* 00aebff4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aebff5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aebff5 RET */
}
void fn_00aec000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec000u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aec000 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aec003u, 5u, 0xffa14d4fe9ull, 0x0ull);
    c->eip = 0xaec003u; recomp_jump(c, 0x500d57u); return;  /* 00aec003 JMP 0x500d57 */
}
void fn_00aec008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec008u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec008 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec00bu, 5u, 0xff91a2cfe9ull, 0x0ull);
    c->eip = 0xaec00bu; recomp_jump(c, 0x4062dfu); return;  /* 00aec00b JMP 0x4062df */
}
void fn_00aec010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec010u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aec010 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aec013u, 5u, 0xffa14d3fe9ull, 0x0ull);
    c->eip = 0xaec013u; recomp_jump(c, 0x500d57u); return;  /* 00aec013 JMP 0x500d57 */
}
void fn_00aec024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec024u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aec024 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aec027u, 5u, 0xff91a2b3e9ull, 0x0ull);
    c->eip = 0xaec027u; recomp_jump(c, 0x4062dfu); return;  /* 00aec027 JMP 0x4062df */
}
void fn_00aec02c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec02cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aec02c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec02fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aec02f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aec032u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aec032 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aec034u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aec042; }  /* 00aec034 JE 0xaec042 */
    s3_instruction(c, 0x00aec03au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec03a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec03du, 5u, 0xff91a29de9ull, 0x0ull);
    c->eip = 0xaec03du; recomp_jump(c, 0x4062dfu); return;  /* 00aec03d JMP 0x4062df */
L_00aec042: ;
    s3_instruction(c, 0x00aec042u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aec042 RET */
}
void fn_00aec043(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec043u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aec043 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec046u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aec046 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aec049u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aec049 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aec04bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aec059; }  /* 00aec04b JE 0xaec059 */
    s3_instruction(c, 0x00aec051u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aec051 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec054u, 5u, 0xff91a286e9ull, 0x0ull);
    c->eip = 0xaec054u; recomp_jump(c, 0x4062dfu); return;  /* 00aec054 JMP 0x4062df */
L_00aec059: ;
    s3_instruction(c, 0x00aec059u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aec059 RET */
}
void fn_00aec064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec064u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aec064 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aec067u, 5u, 0xff92855ae9ull, 0x0ull);
    c->eip = 0xaec067u; recomp_jump(c, 0x4145c6u); return;  /* 00aec067 JMP 0x4145c6 */
}
void fn_00aec06c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec06cu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aec06c MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aec06fu, 5u, 0xff9284c9e9ull, 0x0ull);
    c->eip = 0xaec06fu; recomp_jump(c, 0x41453du); return;  /* 00aec06f JMP 0x41453d */
}
void fn_00aec074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec074u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec074 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec077u, 5u, 0xff9165e2e9ull, 0x0ull);
    c->eip = 0xaec077u; recomp_jump(c, 0x40265eu); return;  /* 00aec077 JMP 0x40265e */
}
void fn_00aec07c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec07cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec07c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec07fu, 5u, 0xff9165dae9ull, 0x0ull);
    c->eip = 0xaec07fu; recomp_jump(c, 0x40265eu); return;  /* 00aec07f JMP 0x40265e */
}
void fn_00aec084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec084u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aec084 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aec087u, 5u, 0xff916586e8ull, 0x0ull);
    {   /* 00aec087 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaec08cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aec08cu);
    s3_instruction(c, 0x00aec08cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aec08c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aec08du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aec08d RET */
}
void fn_00aec08e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec08eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00aec08e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aec091u, 5u, 0xff91657ce8ull, 0x0ull);
    {   /* 00aec091 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaec096u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aec096u);
    s3_instruction(c, 0x00aec096u, 1u, 0x59ull, 0x0ull);
    {   /* 00aec096 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aec097u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aec097 RET */
}
void fn_00aec098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec098u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00aec098 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aec09bu, 5u, 0xff916572e8ull, 0x0ull);
    {   /* 00aec09b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaec0a0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aec0a0u);
    s3_instruction(c, 0x00aec0a0u, 1u, 0x59ull, 0x0ull);
    {   /* 00aec0a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aec0a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aec0a1 RET */
}
void fn_00aec0a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec0a2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aec0a2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec0a5u, 5u, 0xff91a235e9ull, 0x0ull);
    c->eip = 0xaec0a5u; recomp_jump(c, 0x4062dfu); return;  /* 00aec0a5 JMP 0x4062df */
}
void fn_00aec0aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec0aau, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aec0aa MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aec0adu, 5u, 0xff928514e9ull, 0x0ull);
    c->eip = 0xaec0adu; recomp_jump(c, 0x4145c6u); return;  /* 00aec0ad JMP 0x4145c6 */
}
void fn_00aec0b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec0b2u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aec0b2 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aec0b5u, 5u, 0xff928483e9ull, 0x0ull);
    c->eip = 0xaec0b5u; recomp_jump(c, 0x41453du); return;  /* 00aec0b5 JMP 0x41453d */
}
void fn_00aec0ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec0bau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec0ba LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec0bdu, 5u, 0xff91659ce9ull, 0x0ull);
    c->eip = 0xaec0bdu; recomp_jump(c, 0x40265eu); return;  /* 00aec0bd JMP 0x40265e */
}
void fn_00aec0c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec0c2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aec0c2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aec0c5u, 5u, 0xff916594e9ull, 0x0ull);
    c->eip = 0xaec0c5u; recomp_jump(c, 0x40265eu); return;  /* 00aec0c5 JMP 0x40265e */
}
void fn_00aec0ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec0cau, 3u, 0x875ffull, 0x0ull);
    {   /* 00aec0ca PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aec0cdu, 5u, 0xff916540e8ull, 0x0ull);
    {   /* 00aec0cd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaec0d2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aec0d2u);
    s3_instruction(c, 0x00aec0d2u, 1u, 0x59ull, 0x0ull);
    {   /* 00aec0d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aec0d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aec0d3 RET */
}
void fn_00aec0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec0e0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aec0e0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aec0e3u, 5u, 0xfff3f66de9ull, 0x0ull);
    c->eip = 0xaec0e3u; recomp_jump(c, 0xa2b755u); return;  /* 00aec0e3 JMP 0xa2b755 */
}
void fn_00aec0e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec0e8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aec0e8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aec0ebu, 5u, 0xffca8294e9ull, 0x0ull);
    c->eip = 0xaec0ebu; recomp_jump(c, 0x794384u); return;  /* 00aec0eb JMP 0x794384 */
}
void fn_00aec0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec0f0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aec0f0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aec0f3u, 5u, 0xff93c52be9ull, 0x0ull);
    c->eip = 0xaec0f3u; recomp_jump(c, 0x428623u); return;  /* 00aec0f3 JMP 0x428623 */
}
void fn_00aec0f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec0f8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aec0f8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aec0fbu, 5u, 0xff91a1dfe9ull, 0x0ull);
    c->eip = 0xaec0fbu; recomp_jump(c, 0x4062dfu); return;  /* 00aec0fb JMP 0x4062df */
}
void fn_00aec100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec100u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aec100 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aec103u, 5u, 0xff91a1d7e9ull, 0x0ull);
    c->eip = 0xaec103u; recomp_jump(c, 0x4062dfu); return;  /* 00aec103 JMP 0x4062df */
}
void fn_00aec108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec108u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aec108 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aec10bu, 5u, 0xff9385f4e9ull, 0x0ull);
    c->eip = 0xaec10bu; recomp_jump(c, 0x424704u); return;  /* 00aec10b JMP 0x424704 */
}
void fn_00aec11c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec11cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aec11c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aec11fu, 5u, 0xff9385e0e9ull, 0x0ull);
    c->eip = 0xaec11fu; recomp_jump(c, 0x424704u); return;  /* 00aec11f JMP 0x424704 */
}
void fn_00aec130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec130u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aec130 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aec133u, 5u, 0xff9385cce9ull, 0x0ull);
    c->eip = 0xaec133u; recomp_jump(c, 0x424704u); return;  /* 00aec133 JMP 0x424704 */
}
void fn_00aec144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec144u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aec144 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec147u, 5u, 0xff91a193e9ull, 0x0ull);
    c->eip = 0xaec147u; recomp_jump(c, 0x4062dfu); return;  /* 00aec147 JMP 0x4062df */
}
void fn_00aec14c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec14cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec14c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec14fu, 5u, 0xff91a18be9ull, 0x0ull);
    c->eip = 0xaec14fu; recomp_jump(c, 0x4062dfu); return;  /* 00aec14f JMP 0x4062df */
}
void fn_00aec154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec154u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec154 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec157u, 5u, 0xff91a183e9ull, 0x0ull);
    c->eip = 0xaec157u; recomp_jump(c, 0x4062dfu); return;  /* 00aec157 JMP 0x4062df */
}
void fn_00aec15c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec15cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec15c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec15fu, 5u, 0xff91a17be9ull, 0x0ull);
    c->eip = 0xaec15fu; recomp_jump(c, 0x4062dfu); return;  /* 00aec15f JMP 0x4062df */
}
void fn_00aec164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec164u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec164 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec167u, 5u, 0xff91a173e9ull, 0x0ull);
    c->eip = 0xaec167u; recomp_jump(c, 0x4062dfu); return;  /* 00aec167 JMP 0x4062df */
}
void fn_00aec16c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec16cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec16c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec16fu, 5u, 0xff91a16be9ull, 0x0ull);
    c->eip = 0xaec16fu; recomp_jump(c, 0x4062dfu); return;  /* 00aec16f JMP 0x4062df */
}
void fn_00aec174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec174u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aec174 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aec177u, 5u, 0xff91a163e9ull, 0x0ull);
    c->eip = 0xaec177u; recomp_jump(c, 0x4062dfu); return;  /* 00aec177 JMP 0x4062df */
}
void fn_00aec17c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec17cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aec17c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aec17fu, 5u, 0xff91a15be9ull, 0x0ull);
    c->eip = 0xaec17fu; recomp_jump(c, 0x4062dfu); return;  /* 00aec17f JMP 0x4062df */
}
void fn_00aec184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec184u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec184 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec187u, 5u, 0xff91a153e9ull, 0x0ull);
    c->eip = 0xaec187u; recomp_jump(c, 0x4062dfu); return;  /* 00aec187 JMP 0x4062df */
}
void fn_00aec18c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec18cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec18c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec18fu, 5u, 0xff91a14be9ull, 0x0ull);
    c->eip = 0xaec18fu; recomp_jump(c, 0x4062dfu); return;  /* 00aec18f JMP 0x4062df */
}
void fn_00aec194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec194u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aec194 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aec197u, 5u, 0xff91a143e9ull, 0x0ull);
    c->eip = 0xaec197u; recomp_jump(c, 0x4062dfu); return;  /* 00aec197 JMP 0x4062df */
}
void fn_00aec19c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec19cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec19c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec19fu, 5u, 0xff91a13be9ull, 0x0ull);
    c->eip = 0xaec19fu; recomp_jump(c, 0x4062dfu); return;  /* 00aec19f JMP 0x4062df */
}
void fn_00aec1a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec1a4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec1a4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec1a7u, 5u, 0xff91a133e9ull, 0x0ull);
    c->eip = 0xaec1a7u; recomp_jump(c, 0x4062dfu); return;  /* 00aec1a7 JMP 0x4062df */
}
void fn_00aec1ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec1acu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec1ac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec1afu, 5u, 0xff91a12be9ull, 0x0ull);
    c->eip = 0xaec1afu; recomp_jump(c, 0x4062dfu); return;  /* 00aec1af JMP 0x4062df */
}
void fn_00aec1b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec1b4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec1b4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec1b7u, 5u, 0xff91a123e9ull, 0x0ull);
    c->eip = 0xaec1b7u; recomp_jump(c, 0x4062dfu); return;  /* 00aec1b7 JMP 0x4062df */
}
void fn_00aec1c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec1c8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aec1c8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aec1cbu, 5u, 0xff93c453e9ull, 0x0ull);
    c->eip = 0xaec1cbu; recomp_jump(c, 0x428623u); return;  /* 00aec1cb JMP 0x428623 */
}
void fn_00aec1d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec1d0u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aec1d0 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aec1d3u, 5u, 0xff93c44be9ull, 0x0ull);
    c->eip = 0xaec1d3u; recomp_jump(c, 0x428623u); return;  /* 00aec1d3 JMP 0x428623 */
}
void fn_00aec1d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec1d8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aec1d8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aec1dbu, 5u, 0xff93c443e9ull, 0x0ull);
    c->eip = 0xaec1dbu; recomp_jump(c, 0x428623u); return;  /* 00aec1db JMP 0x428623 */
}
void fn_00aec1e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec1e0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aec1e0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aec1e3u, 5u, 0xff93c43be9ull, 0x0ull);
    c->eip = 0xaec1e3u; recomp_jump(c, 0x428623u); return;  /* 00aec1e3 JMP 0x428623 */
}
void fn_00aec1e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec1e8u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00aec1e8 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aec1ebu, 5u, 0xff916422e8ull, 0x0ull);
    {   /* 00aec1eb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaec1f0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aec1f0u);
    s3_instruction(c, 0x00aec1f0u, 1u, 0x59ull, 0x0ull);
    {   /* 00aec1f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aec1f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aec1f1 RET */
}
void fn_00aec1f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec1f2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec1f2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec1f5u, 5u, 0xff91a0e5e9ull, 0x0ull);
    c->eip = 0xaec1f5u; recomp_jump(c, 0x4062dfu); return;  /* 00aec1f5 JMP 0x4062df */
}
void fn_00aec1fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec1fau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aec1fa LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aec1fdu, 5u, 0xff91a0dde9ull, 0x0ull);
    c->eip = 0xaec1fdu; recomp_jump(c, 0x4062dfu); return;  /* 00aec1fd JMP 0x4062df */
}
void fn_00aec202(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec202u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aec202 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aec205u, 5u, 0xff93c419e9ull, 0x0ull);
    c->eip = 0xaec205u; recomp_jump(c, 0x428623u); return;  /* 00aec205 JMP 0x428623 */
}
void fn_00aec20a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec20au, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aec20a LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aec20du, 5u, 0xff93c411e9ull, 0x0ull);
    c->eip = 0xaec20du; recomp_jump(c, 0x428623u); return;  /* 00aec20d JMP 0x428623 */
}
void fn_00aec212(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec212u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aec212 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aec215u, 5u, 0xff91a0c5e9ull, 0x0ull);
    c->eip = 0xaec215u; recomp_jump(c, 0x4062dfu); return;  /* 00aec215 JMP 0x4062df */
}
void fn_00aec21a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec21au, 3u, 0xd875ffull, 0x0ull);
    {   /* 00aec21a PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aec21du, 5u, 0xff9163f0e8ull, 0x0ull);
    {   /* 00aec21d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaec222u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aec222u);
    s3_instruction(c, 0x00aec222u, 1u, 0x59ull, 0x0ull);
    {   /* 00aec222 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aec223u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aec223 RET */
}
void fn_00aec224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec224u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aec224 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aec227u, 5u, 0xff93c3f7e9ull, 0x0ull);
    c->eip = 0xaec227u; recomp_jump(c, 0x428623u); return;  /* 00aec227 JMP 0x428623 */
}
void fn_00aec22c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec22cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aec22c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aec22fu, 5u, 0xff93c3efe9ull, 0x0ull);
    c->eip = 0xaec22fu; recomp_jump(c, 0x428623u); return;  /* 00aec22f JMP 0x428623 */
}
void fn_00aec234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec234u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aec234 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aec237u, 5u, 0xff93c3e7e9ull, 0x0ull);
    c->eip = 0xaec237u; recomp_jump(c, 0x428623u); return;  /* 00aec237 JMP 0x428623 */
}
void fn_00aec23c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec23cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aec23c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aec23fu, 5u, 0xff93c3dfe9ull, 0x0ull);
    c->eip = 0xaec23fu; recomp_jump(c, 0x428623u); return;  /* 00aec23f JMP 0x428623 */
}
void fn_00aec250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec250u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aec250 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec253u, 5u, 0xff91a087e9ull, 0x0ull);
    c->eip = 0xaec253u; recomp_jump(c, 0x4062dfu); return;  /* 00aec253 JMP 0x4062df */
}
void fn_00aec258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec258u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aec258 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aec25bu, 5u, 0xff93c3c3e9ull, 0x0ull);
    c->eip = 0xaec25bu; recomp_jump(c, 0x428623u); return;  /* 00aec25b JMP 0x428623 */
}
void fn_00aec26c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec26cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec26c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec26fu, 5u, 0xff91a06be9ull, 0x0ull);
    c->eip = 0xaec26fu; recomp_jump(c, 0x4062dfu); return;  /* 00aec26f JMP 0x4062df */
}
void fn_00aec274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec274u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aec274 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec277u, 5u, 0xff91a063e9ull, 0x0ull);
    c->eip = 0xaec277u; recomp_jump(c, 0x4062dfu); return;  /* 00aec277 JMP 0x4062df */
}
void fn_00aec27c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec27cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec27c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec27fu, 5u, 0xff91a05be9ull, 0x0ull);
    c->eip = 0xaec27fu; recomp_jump(c, 0x4062dfu); return;  /* 00aec27f JMP 0x4062df */
}
void fn_00aec290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec290u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aec290 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec293u, 5u, 0xff91a047e9ull, 0x0ull);
    c->eip = 0xaec293u; recomp_jump(c, 0x4062dfu); return;  /* 00aec293 JMP 0x4062df */
}
void fn_00aec298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec298u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec298 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec29bu, 5u, 0xff91a03fe9ull, 0x0ull);
    c->eip = 0xaec29bu; recomp_jump(c, 0x4062dfu); return;  /* 00aec29b JMP 0x4062df */
}
void fn_00aec2a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec2a0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aec2a0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aec2a3u, 5u, 0xff91a037e9ull, 0x0ull);
    c->eip = 0xaec2a3u; recomp_jump(c, 0x4062dfu); return;  /* 00aec2a3 JMP 0x4062df */
}
void fn_00aec2b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec2b4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aec2b4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec2b7u, 5u, 0xff91a023e9ull, 0x0ull);
    c->eip = 0xaec2b7u; recomp_jump(c, 0x4062dfu); return;  /* 00aec2b7 JMP 0x4062df */
}
void fn_00aec2bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec2bcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec2bc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec2bfu, 5u, 0xff91a01be9ull, 0x0ull);
    c->eip = 0xaec2bfu; recomp_jump(c, 0x4062dfu); return;  /* 00aec2bf JMP 0x4062df */
}
void fn_00aec2c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec2c4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aec2c4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aec2c7u, 5u, 0xff91a013e9ull, 0x0ull);
    c->eip = 0xaec2c7u; recomp_jump(c, 0x4062dfu); return;  /* 00aec2c7 JMP 0x4062df */
}
void fn_00aec2d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec2d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aec2d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec2dbu, 5u, 0xff919fffe9ull, 0x0ull);
    c->eip = 0xaec2dbu; recomp_jump(c, 0x4062dfu); return;  /* 00aec2db JMP 0x4062df */
}
void fn_00aec2ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec2ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aec2ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec2efu, 5u, 0xff919febe9ull, 0x0ull);
    c->eip = 0xaec2efu; recomp_jump(c, 0x4062dfu); return;  /* 00aec2ef JMP 0x4062df */
}
void fn_00aec2f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec2f4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec2f4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec2f7u, 5u, 0xff919fe3e9ull, 0x0ull);
    c->eip = 0xaec2f7u; recomp_jump(c, 0x4062dfu); return;  /* 00aec2f7 JMP 0x4062df */
}
void fn_00aec308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec308u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec308 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec30bu, 5u, 0xff919fcfe9ull, 0x0ull);
    c->eip = 0xaec30bu; recomp_jump(c, 0x4062dfu); return;  /* 00aec30b JMP 0x4062df */
}
void fn_00aec31c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec31cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec31c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec31fu, 5u, 0xff919fbbe9ull, 0x0ull);
    c->eip = 0xaec31fu; recomp_jump(c, 0x4062dfu); return;  /* 00aec31f JMP 0x4062df */
}
void fn_00aec324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec324u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aec324 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aec327u, 5u, 0xff919fb3e9ull, 0x0ull);
    c->eip = 0xaec327u; recomp_jump(c, 0x4062dfu); return;  /* 00aec327 JMP 0x4062df */
}
void fn_00aec32c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec32cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aec32c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aec32fu, 5u, 0xff919fabe9ull, 0x0ull);
    c->eip = 0xaec32fu; recomp_jump(c, 0x4062dfu); return;  /* 00aec32f JMP 0x4062df */
}
void fn_00aec334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec334u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aec334 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aec337u, 5u, 0xff919fa3e9ull, 0x0ull);
    c->eip = 0xaec337u; recomp_jump(c, 0x4062dfu); return;  /* 00aec337 JMP 0x4062df */
}
void fn_00aec33c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec33cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aec33c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aec33fu, 5u, 0xff919f9be9ull, 0x0ull);
    c->eip = 0xaec33fu; recomp_jump(c, 0x4062dfu); return;  /* 00aec33f JMP 0x4062df */
}
void fn_00aec344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec344u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aec344 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aec347u, 5u, 0xff919f93e9ull, 0x0ull);
    c->eip = 0xaec347u; recomp_jump(c, 0x4062dfu); return;  /* 00aec347 JMP 0x4062df */
}
void fn_00aec34c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec34cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aec34c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aec34fu, 5u, 0xff919f8be9ull, 0x0ull);
    c->eip = 0xaec34fu; recomp_jump(c, 0x4062dfu); return;  /* 00aec34f JMP 0x4062df */
}
void fn_00aec354(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec354u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec354 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec357u, 5u, 0xff919f83e9ull, 0x0ull);
    c->eip = 0xaec357u; recomp_jump(c, 0x4062dfu); return;  /* 00aec357 JMP 0x4062df */
}
void fn_00aec35c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec35cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aec35c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aec35fu, 5u, 0xff919f7be9ull, 0x0ull);
    c->eip = 0xaec35fu; recomp_jump(c, 0x4062dfu); return;  /* 00aec35f JMP 0x4062df */
}
void fn_00aec364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec364u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aec364 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aec367u, 5u, 0xff919f73e9ull, 0x0ull);
    c->eip = 0xaec367u; recomp_jump(c, 0x4062dfu); return;  /* 00aec367 JMP 0x4062df */
}
void fn_00aec36c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec36cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aec36c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aec36fu, 5u, 0xff919f6be9ull, 0x0ull);
    c->eip = 0xaec36fu; recomp_jump(c, 0x4062dfu); return;  /* 00aec36f JMP 0x4062df */
}
void fn_00aec374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec374u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aec374 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aec377u, 5u, 0xff919f63e9ull, 0x0ull);
    c->eip = 0xaec377u; recomp_jump(c, 0x4062dfu); return;  /* 00aec377 JMP 0x4062df */
}
void fn_00aec37c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec37cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aec37c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aec37fu, 5u, 0xff919f5be9ull, 0x0ull);
    c->eip = 0xaec37fu; recomp_jump(c, 0x4062dfu); return;  /* 00aec37f JMP 0x4062df */
}
void fn_00aec384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec384u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aec384 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aec387u, 5u, 0xff919f53e9ull, 0x0ull);
    c->eip = 0xaec387u; recomp_jump(c, 0x4062dfu); return;  /* 00aec387 JMP 0x4062df */
}
void fn_00aec38c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec38cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aec38c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aec38fu, 5u, 0xff919f4be9ull, 0x0ull);
    c->eip = 0xaec38fu; recomp_jump(c, 0x4062dfu); return;  /* 00aec38f JMP 0x4062df */
}
void fn_00aec394(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec394u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aec394 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aec397u, 5u, 0xff919f43e9ull, 0x0ull);
    c->eip = 0xaec397u; recomp_jump(c, 0x4062dfu); return;  /* 00aec397 JMP 0x4062df */
}
void fn_00aec39c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec39cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aec39c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aec39fu, 5u, 0xff919f3be9ull, 0x0ull);
    c->eip = 0xaec39fu; recomp_jump(c, 0x4062dfu); return;  /* 00aec39f JMP 0x4062df */
}
void fn_00aec3a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec3a4u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aec3a4 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aec3a7u, 5u, 0xff919f33e9ull, 0x0ull);
    c->eip = 0xaec3a7u; recomp_jump(c, 0x4062dfu); return;  /* 00aec3a7 JMP 0x4062df */
}
void fn_00aec3ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec3acu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aec3ac LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aec3afu, 5u, 0xff919f2be9ull, 0x0ull);
    c->eip = 0xaec3afu; recomp_jump(c, 0x4062dfu); return;  /* 00aec3af JMP 0x4062df */
}
void fn_00aec3b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec3b4u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aec3b4 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aec3b7u, 5u, 0xff919f23e9ull, 0x0ull);
    c->eip = 0xaec3b7u; recomp_jump(c, 0x4062dfu); return;  /* 00aec3b7 JMP 0x4062df */
}
void fn_00aec3bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec3bcu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aec3bc LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aec3bfu, 5u, 0xff919f1be9ull, 0x0ull);
    c->eip = 0xaec3bfu; recomp_jump(c, 0x4062dfu); return;  /* 00aec3bf JMP 0x4062df */
}
void fn_00aec3c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec3c4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aec3c4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aec3c7u, 5u, 0xff919f13e9ull, 0x0ull);
    c->eip = 0xaec3c7u; recomp_jump(c, 0x4062dfu); return;  /* 00aec3c7 JMP 0x4062df */
}
void fn_00aec3cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec3ccu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aec3cc LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aec3cfu, 5u, 0xff919f0be9ull, 0x0ull);
    c->eip = 0xaec3cfu; recomp_jump(c, 0x4062dfu); return;  /* 00aec3cf JMP 0x4062df */
}
void fn_00aec3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec3e0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec3e0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec3e3u, 5u, 0xff919ef7e9ull, 0x0ull);
    c->eip = 0xaec3e3u; recomp_jump(c, 0x4062dfu); return;  /* 00aec3e3 JMP 0x4062df */
}
void fn_00aec3e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec3e8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aec3e8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec3ebu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aec3eb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aec3eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00aec3ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aec3f0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aec3fe; }  /* 00aec3f0 JE 0xaec3fe */
    s3_instruction(c, 0x00aec3f6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aec3f6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aec3f9u, 5u, 0xff919ee1e9ull, 0x0ull);
    c->eip = 0xaec3f9u; recomp_jump(c, 0x4062dfu); return;  /* 00aec3f9 JMP 0x4062df */
L_00aec3fe: ;
    s3_instruction(c, 0x00aec3feu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aec3fe RET */
}
void fn_00aec3ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec3ffu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aec3ff MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec402u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aec402 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aec405u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aec405 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aec407u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aec415; }  /* 00aec407 JE 0xaec415 */
    s3_instruction(c, 0x00aec40du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec40d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec410u, 5u, 0xff919ecae9ull, 0x0ull);
    c->eip = 0xaec410u; recomp_jump(c, 0x4062dfu); return;  /* 00aec410 JMP 0x4062df */
L_00aec415: ;
    s3_instruction(c, 0x00aec415u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aec415 RET */
}
void fn_00aec420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec420u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec420 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec423u, 5u, 0xff919eb7e9ull, 0x0ull);
    c->eip = 0xaec423u; recomp_jump(c, 0x4062dfu); return;  /* 00aec423 JMP 0x4062df */
}
void fn_00aec428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec428u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aec428 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec42bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aec42b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aec42eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00aec42e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aec430u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aec43e; }  /* 00aec430 JE 0xaec43e */
    s3_instruction(c, 0x00aec436u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aec436 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aec439u, 5u, 0xff919ea1e9ull, 0x0ull);
    c->eip = 0xaec439u; recomp_jump(c, 0x4062dfu); return;  /* 00aec439 JMP 0x4062df */
L_00aec43e: ;
    s3_instruction(c, 0x00aec43eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aec43e RET */
}
void fn_00aec43f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec43fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aec43f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec442u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aec442 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aec445u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aec445 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aec447u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aec455; }  /* 00aec447 JE 0xaec455 */
    s3_instruction(c, 0x00aec44du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec44d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec450u, 5u, 0xff919e8ae9ull, 0x0ull);
    c->eip = 0xaec450u; recomp_jump(c, 0x4062dfu); return;  /* 00aec450 JMP 0x4062df */
L_00aec455: ;
    s3_instruction(c, 0x00aec455u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aec455 RET */
}
void fn_00aec460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec460u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec460 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec463u, 5u, 0xff919e77e9ull, 0x0ull);
    c->eip = 0xaec463u; recomp_jump(c, 0x4062dfu); return;  /* 00aec463 JMP 0x4062df */
}
void fn_00aec468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec468u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aec468 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec46bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aec46b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aec46eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00aec46e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aec470u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aec47e; }  /* 00aec470 JE 0xaec47e */
    s3_instruction(c, 0x00aec476u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aec476 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aec479u, 5u, 0xff919e61e9ull, 0x0ull);
    c->eip = 0xaec479u; recomp_jump(c, 0x4062dfu); return;  /* 00aec479 JMP 0x4062df */
L_00aec47e: ;
    s3_instruction(c, 0x00aec47eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aec47e RET */
}
void fn_00aec47f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec47fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aec47f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec482u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aec482 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aec485u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aec485 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aec487u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aec495; }  /* 00aec487 JE 0xaec495 */
    s3_instruction(c, 0x00aec48du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec48d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec490u, 5u, 0xff919e4ae9ull, 0x0ull);
    c->eip = 0xaec490u; recomp_jump(c, 0x4062dfu); return;  /* 00aec490 JMP 0x4062df */
L_00aec495: ;
    s3_instruction(c, 0x00aec495u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aec495 RET */
}
void fn_00aec4a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec4a0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec4a0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec4a3u, 5u, 0xff919e37e9ull, 0x0ull);
    c->eip = 0xaec4a3u; recomp_jump(c, 0x4062dfu); return;  /* 00aec4a3 JMP 0x4062df */
}
void fn_00aec4b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec4b4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aec4b4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec4b7u, 5u, 0xff919e23e9ull, 0x0ull);
    c->eip = 0xaec4b7u; recomp_jump(c, 0x4062dfu); return;  /* 00aec4b7 JMP 0x4062df */
}
void fn_00aec4bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec4bcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec4bc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec4bfu, 5u, 0xff919e1be9ull, 0x0ull);
    c->eip = 0xaec4bfu; recomp_jump(c, 0x4062dfu); return;  /* 00aec4bf JMP 0x4062df */
}
void fn_00aec4c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec4c4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec4c4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec4c7u, 5u, 0xff919e13e9ull, 0x0ull);
    c->eip = 0xaec4c7u; recomp_jump(c, 0x4062dfu); return;  /* 00aec4c7 JMP 0x4062df */
}
void fn_00aec4cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec4ccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aec4cc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aec4cfu, 5u, 0xff919e0be9ull, 0x0ull);
    c->eip = 0xaec4cfu; recomp_jump(c, 0x4062dfu); return;  /* 00aec4cf JMP 0x4062df */
}
void fn_00aec4d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec4d4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aec4d4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aec4d7u, 5u, 0xff919e03e9ull, 0x0ull);
    c->eip = 0xaec4d7u; recomp_jump(c, 0x4062dfu); return;  /* 00aec4d7 JMP 0x4062df */
}
void fn_00aec4dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec4dcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aec4dc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aec4dfu, 5u, 0xff919dfbe9ull, 0x0ull);
    c->eip = 0xaec4dfu; recomp_jump(c, 0x4062dfu); return;  /* 00aec4df JMP 0x4062df */
}
void fn_00aec4e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec4e4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aec4e4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aec4e7u, 5u, 0xff919df3e9ull, 0x0ull);
    c->eip = 0xaec4e7u; recomp_jump(c, 0x4062dfu); return;  /* 00aec4e7 JMP 0x4062df */
}
void fn_00aec4ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec4ecu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aec4ec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aec4efu, 5u, 0xff919debe9ull, 0x0ull);
    c->eip = 0xaec4efu; recomp_jump(c, 0x4062dfu); return;  /* 00aec4ef JMP 0x4062df */
}
void fn_00aec4f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec4f4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aec4f4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aec4f7u, 5u, 0xff919de3e9ull, 0x0ull);
    c->eip = 0xaec4f7u; recomp_jump(c, 0x4062dfu); return;  /* 00aec4f7 JMP 0x4062df */
}
void fn_00aec4fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec4fcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec4fc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec4ffu, 5u, 0xff919ddbe9ull, 0x0ull);
    c->eip = 0xaec4ffu; recomp_jump(c, 0x4062dfu); return;  /* 00aec4ff JMP 0x4062df */
}
void fn_00aec504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec504u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aec504 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aec507u, 5u, 0xff919dd3e9ull, 0x0ull);
    c->eip = 0xaec507u; recomp_jump(c, 0x4062dfu); return;  /* 00aec507 JMP 0x4062df */
}
void fn_00aec50c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec50cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aec50c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aec50fu, 5u, 0xff919dcbe9ull, 0x0ull);
    c->eip = 0xaec50fu; recomp_jump(c, 0x4062dfu); return;  /* 00aec50f JMP 0x4062df */
}
void fn_00aec520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec520u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec520 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec523u, 5u, 0xff919db7e9ull, 0x0ull);
    c->eip = 0xaec523u; recomp_jump(c, 0x4062dfu); return;  /* 00aec523 JMP 0x4062df */
}
void fn_00aec528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec528u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aec528 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aec52bu, 5u, 0xff919dafe9ull, 0x0ull);
    c->eip = 0xaec52bu; recomp_jump(c, 0x4062dfu); return;  /* 00aec52b JMP 0x4062df */
}
void fn_00aec530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec530u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aec530 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aec533u, 5u, 0xff919da7e9ull, 0x0ull);
    c->eip = 0xaec533u; recomp_jump(c, 0x4062dfu); return;  /* 00aec533 JMP 0x4062df */
}
void fn_00aec538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec538u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aec538 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aec53bu, 5u, 0xff93bceee9ull, 0x0ull);
    c->eip = 0xaec53bu; recomp_jump(c, 0x42822eu); return;  /* 00aec53b JMP 0x42822e */
}
void fn_00aec540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec540u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aec540 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aec543u, 5u, 0xff919d97e9ull, 0x0ull);
    c->eip = 0xaec543u; recomp_jump(c, 0x4062dfu); return;  /* 00aec543 JMP 0x4062df */
}
void fn_00aec548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec548u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aec548 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec54bu, 5u, 0xff919d8fe9ull, 0x0ull);
    c->eip = 0xaec54bu; recomp_jump(c, 0x4062dfu); return;  /* 00aec54b JMP 0x4062df */
}
void fn_00aec550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec550u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aec550 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aec553u, 5u, 0xff93bcd6e9ull, 0x0ull);
    c->eip = 0xaec553u; recomp_jump(c, 0x42822eu); return;  /* 00aec553 JMP 0x42822e */
}
void fn_00aec558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec558u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aec558 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec55bu, 5u, 0xff919d7fe9ull, 0x0ull);
    c->eip = 0xaec55bu; recomp_jump(c, 0x4062dfu); return;  /* 00aec55b JMP 0x4062df */
}
void fn_00aec560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec560u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aec560 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec563u, 5u, 0xff919d77e9ull, 0x0ull);
    c->eip = 0xaec563u; recomp_jump(c, 0x4062dfu); return;  /* 00aec563 JMP 0x4062df */
}
void fn_00aec568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec568u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aec568 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec56bu, 5u, 0xff919d6fe9ull, 0x0ull);
    c->eip = 0xaec56bu; recomp_jump(c, 0x4062dfu); return;  /* 00aec56b JMP 0x4062df */
}
void fn_00aec570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec570u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aec570 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aec573u, 5u, 0xff93bcb6e9ull, 0x0ull);
    c->eip = 0xaec573u; recomp_jump(c, 0x42822eu); return;  /* 00aec573 JMP 0x42822e */
}
void fn_00aec578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec578u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec578 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec57bu, 5u, 0xff919d5fe9ull, 0x0ull);
    c->eip = 0xaec57bu; recomp_jump(c, 0x4062dfu); return;  /* 00aec57b JMP 0x4062df */
}
void fn_00aec580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec580u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aec580 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aec586u, 5u, 0xff919d54e9ull, 0x0ull);
    c->eip = 0xaec586u; recomp_jump(c, 0x4062dfu); return;  /* 00aec586 JMP 0x4062df */
}
void fn_00aec58b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec58bu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aec58b LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aec58eu, 5u, 0xff919d4ce9ull, 0x0ull);
    c->eip = 0xaec58eu; recomp_jump(c, 0x4062dfu); return;  /* 00aec58e JMP 0x4062df */
}
void fn_00aec593(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec593u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aec593 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aec596u, 5u, 0xff919d44e9ull, 0x0ull);
    c->eip = 0xaec596u; recomp_jump(c, 0x4062dfu); return;  /* 00aec596 JMP 0x4062df */
}
void fn_00aec59b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec59bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec59b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec59eu, 5u, 0xff919d3ce9ull, 0x0ull);
    c->eip = 0xaec59eu; recomp_jump(c, 0x4062dfu); return;  /* 00aec59e JMP 0x4062df */
}
void fn_00aec5a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec5a3u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aec5a3 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aec5a6u, 5u, 0xff919d34e9ull, 0x0ull);
    c->eip = 0xaec5a6u; recomp_jump(c, 0x4062dfu); return;  /* 00aec5a6 JMP 0x4062df */
}
void fn_00aec5ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec5abu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aec5ab LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aec5aeu, 5u, 0xff919d2ce9ull, 0x0ull);
    c->eip = 0xaec5aeu; recomp_jump(c, 0x4062dfu); return;  /* 00aec5ae JMP 0x4062df */
}
void fn_00aec5b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec5b3u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aec5b3 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aec5b9u, 5u, 0xff919d21e9ull, 0x0ull);
    c->eip = 0xaec5b9u; recomp_jump(c, 0x4062dfu); return;  /* 00aec5b9 JMP 0x4062df */
}
void fn_00aec5be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec5beu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aec5be LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec5c1u, 5u, 0xff919d19e9ull, 0x0ull);
    c->eip = 0xaec5c1u; recomp_jump(c, 0x4062dfu); return;  /* 00aec5c1 JMP 0x4062df */
}
void fn_00aec5c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec5c6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec5c6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec5c9u, 5u, 0xff919d11e9ull, 0x0ull);
    c->eip = 0xaec5c9u; recomp_jump(c, 0x4062dfu); return;  /* 00aec5c9 JMP 0x4062df */
}
void fn_00aec5ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec5ceu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aec5ce LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aec5d1u, 5u, 0xff919d09e9ull, 0x0ull);
    c->eip = 0xaec5d1u; recomp_jump(c, 0x4062dfu); return;  /* 00aec5d1 JMP 0x4062df */
}
void fn_00aec5d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec5d6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aec5d6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aec5d9u, 5u, 0xff919d01e9ull, 0x0ull);
    c->eip = 0xaec5d9u; recomp_jump(c, 0x4062dfu); return;  /* 00aec5d9 JMP 0x4062df */
}
void fn_00aec5de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec5deu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aec5de LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec5e1u, 5u, 0xff919cf9e9ull, 0x0ull);
    c->eip = 0xaec5e1u; recomp_jump(c, 0x4062dfu); return;  /* 00aec5e1 JMP 0x4062df */
}
void fn_00aec5e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec5e6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aec5e6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aec5e9u, 5u, 0xff919cf1e9ull, 0x0ull);
    c->eip = 0xaec5e9u; recomp_jump(c, 0x4062dfu); return;  /* 00aec5e9 JMP 0x4062df */
}
void fn_00aec5ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec5eeu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aec5ee LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aec5f1u, 5u, 0xff919ce9e9ull, 0x0ull);
    c->eip = 0xaec5f1u; recomp_jump(c, 0x4062dfu); return;  /* 00aec5f1 JMP 0x4062df */
}
void fn_00aec5f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec5f6u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aec5f6 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aec5fcu, 5u, 0xff919cdee9ull, 0x0ull);
    c->eip = 0xaec5fcu; recomp_jump(c, 0x4062dfu); return;  /* 00aec5fc JMP 0x4062df */
}
void fn_00aec601(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec601u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aec601 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aec607u, 5u, 0xff919cd3e9ull, 0x0ull);
    c->eip = 0xaec607u; recomp_jump(c, 0x4062dfu); return;  /* 00aec607 JMP 0x4062df */
}
void fn_00aec60c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec60cu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00aec60c MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aec60fu, 5u, 0xff93bc1ae9ull, 0x0ull);
    c->eip = 0xaec60fu; recomp_jump(c, 0x42822eu); return;  /* 00aec60f JMP 0x42822e */
}
void fn_00aec614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec614u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aec614 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aec617u, 5u, 0xff919cc3e9ull, 0x0ull);
    c->eip = 0xaec617u; recomp_jump(c, 0x4062dfu); return;  /* 00aec617 JMP 0x4062df */
}
void fn_00aec61c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec61cu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aec61c LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aec622u, 5u, 0xff919cb8e9ull, 0x0ull);
    c->eip = 0xaec622u; recomp_jump(c, 0x4062dfu); return;  /* 00aec622 JMP 0x4062df */
}
void fn_00aec627(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec627u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aec627 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aec62au, 5u, 0xff919cb0e9ull, 0x0ull);
    c->eip = 0xaec62au; recomp_jump(c, 0x4062dfu); return;  /* 00aec62a JMP 0x4062df */
}
void fn_00aec62f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec62fu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aec62f LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aec632u, 5u, 0xff919ca8e9ull, 0x0ull);
    c->eip = 0xaec632u; recomp_jump(c, 0x4062dfu); return;  /* 00aec632 JMP 0x4062df */
}
void fn_00aec637(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec637u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00aec637 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aec63au, 5u, 0xff93bbefe9ull, 0x0ull);
    c->eip = 0xaec63au; recomp_jump(c, 0x42822eu); return;  /* 00aec63a JMP 0x42822e */
}
void fn_00aec63f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec63fu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00aec63f MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aec642u, 5u, 0xff93bbe7e9ull, 0x0ull);
    c->eip = 0xaec642u; recomp_jump(c, 0x42822eu); return;  /* 00aec642 JMP 0x42822e */
}
void fn_00aec647(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec647u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aec647 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aec64au, 5u, 0xff919c90e9ull, 0x0ull);
    c->eip = 0xaec64au; recomp_jump(c, 0x4062dfu); return;  /* 00aec64a JMP 0x4062df */
}
void fn_00aec64f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec64fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aec64f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec652u, 5u, 0xff919c88e9ull, 0x0ull);
    c->eip = 0xaec652u; recomp_jump(c, 0x4062dfu); return;  /* 00aec652 JMP 0x4062df */
}
void fn_00aec657(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec657u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aec657 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aec65au, 5u, 0xff919c80e9ull, 0x0ull);
    c->eip = 0xaec65au; recomp_jump(c, 0x4062dfu); return;  /* 00aec65a JMP 0x4062df */
}
void fn_00aec65f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec65fu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aec65f LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aec662u, 5u, 0xff919c78e9ull, 0x0ull);
    c->eip = 0xaec662u; recomp_jump(c, 0x4062dfu); return;  /* 00aec662 JMP 0x4062df */
}
void fn_00aec667(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec667u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aec667 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aec66au, 5u, 0xff919c70e9ull, 0x0ull);
    c->eip = 0xaec66au; recomp_jump(c, 0x4062dfu); return;  /* 00aec66a JMP 0x4062df */
}
void fn_00aec66f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec66fu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00aec66f MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aec672u, 5u, 0xff93bbb7e9ull, 0x0ull);
    c->eip = 0xaec672u; recomp_jump(c, 0x42822eu); return;  /* 00aec672 JMP 0x42822e */
}
void fn_00aec677(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec677u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aec677 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aec67au, 5u, 0xff919c60e9ull, 0x0ull);
    c->eip = 0xaec67au; recomp_jump(c, 0x4062dfu); return;  /* 00aec67a JMP 0x4062df */
}
void fn_00aec67f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec67fu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aec67f LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aec682u, 5u, 0xff919c58e9ull, 0x0ull);
    c->eip = 0xaec682u; recomp_jump(c, 0x4062dfu); return;  /* 00aec682 JMP 0x4062df */
}
void fn_00aec687(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec687u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00aec687 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aec68au, 5u, 0xff93bb9fe9ull, 0x0ull);
    c->eip = 0xaec68au; recomp_jump(c, 0x42822eu); return;  /* 00aec68a JMP 0x42822e */
}
void fn_00aec68f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec68fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aec68f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aec692u, 5u, 0xff919c48e9ull, 0x0ull);
    c->eip = 0xaec692u; recomp_jump(c, 0x4062dfu); return;  /* 00aec692 JMP 0x4062df */
}
void fn_00aec697(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec697u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00aec697 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aec69au, 5u, 0xff919c40e9ull, 0x0ull);
    c->eip = 0xaec69au; recomp_jump(c, 0x4062dfu); return;  /* 00aec69a JMP 0x4062df */
}
void fn_00aec69f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec69fu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00aec69f LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00aec6a5u, 5u, 0xff93bb84e9ull, 0x0ull);
    c->eip = 0xaec6a5u; recomp_jump(c, 0x42822eu); return;  /* 00aec6a5 JMP 0x42822e */
}
void fn_00aec6aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec6aau, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00aec6aa MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aec6adu, 5u, 0xff93bb7ce9ull, 0x0ull);
    c->eip = 0xaec6adu; recomp_jump(c, 0x42822eu); return;  /* 00aec6ad JMP 0x42822e */
}
void fn_00aec6b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec6b2u, 3u, 0xc075ffull, 0x0ull);
    {   /* 00aec6b2 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aec6b5u, 5u, 0xff915f58e8ull, 0x0ull);
    {   /* 00aec6b5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaec6bau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aec6bau);
    s3_instruction(c, 0x00aec6bau, 1u, 0x59ull, 0x0ull);
    {   /* 00aec6ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aec6bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aec6bb RET */
}
void fn_00aec6bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec6bcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aec6bc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aec6bfu, 5u, 0xff93bfbfe9ull, 0x0ull);
    c->eip = 0xaec6bfu; recomp_jump(c, 0x428683u); return;  /* 00aec6bf JMP 0x428683 */
}
void fn_00aec6c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec6c4u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00aec6c4 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aec6c7u, 5u, 0xff919c13e9ull, 0x0ull);
    c->eip = 0xaec6c7u; recomp_jump(c, 0x4062dfu); return;  /* 00aec6c7 JMP 0x4062df */
}
void fn_00aec6d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec6d8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aec6d8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aec6dbu, 5u, 0xff919bffe9ull, 0x0ull);
    c->eip = 0xaec6dbu; recomp_jump(c, 0x4062dfu); return;  /* 00aec6db JMP 0x4062df */
}
void fn_00aec6e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec6e0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec6e0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec6e3u, 5u, 0xff919bf7e9ull, 0x0ull);
    c->eip = 0xaec6e3u; recomp_jump(c, 0x4062dfu); return;  /* 00aec6e3 JMP 0x4062df */
}
void fn_00aec6e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec6e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aec6e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec6ebu, 5u, 0xff96ab24e9ull, 0x0ull);
    c->eip = 0xaec6ebu; recomp_jump(c, 0x457214u); return;  /* 00aec6eb JMP 0x457214 */
}
void fn_00aec6f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec6f0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aec6f0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aec6f3u, 5u, 0xffb997f6e9ull, 0x0ull);
    c->eip = 0xaec6f3u; recomp_jump(c, 0x685eeeu); return;  /* 00aec6f3 JMP 0x685eee */
}
void fn_00aec6f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec6f8u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aec6f8 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aec6fbu, 5u, 0xffb997eee9ull, 0x0ull);
    c->eip = 0xaec6fbu; recomp_jump(c, 0x685eeeu); return;  /* 00aec6fb JMP 0x685eee */
}
void fn_00aec700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec700u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aec700 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aec703u, 5u, 0xffe18713e9ull, 0x0ull);
    c->eip = 0xaec703u; recomp_jump(c, 0x904e1bu); return;  /* 00aec703 JMP 0x904e1b */
}
void fn_00aec708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec708u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aec708 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aec70bu, 5u, 0xffe1870be9ull, 0x0ull);
    c->eip = 0xaec70bu; recomp_jump(c, 0x904e1bu); return;  /* 00aec70b JMP 0x904e1b */
}
void fn_00aec71c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec71cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aec71c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aec71fu, 5u, 0xff937fe0e9ull, 0x0ull);
    c->eip = 0xaec71fu; recomp_jump(c, 0x424704u); return;  /* 00aec71f JMP 0x424704 */
}
void fn_00aec730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec730u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aec730 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aec733u, 5u, 0xff937fcce9ull, 0x0ull);
    c->eip = 0xaec733u; recomp_jump(c, 0x424704u); return;  /* 00aec733 JMP 0x424704 */
}
void fn_00aec744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec744u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aec744 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aec747u, 5u, 0xff937fb8e9ull, 0x0ull);
    c->eip = 0xaec747u; recomp_jump(c, 0x424704u); return;  /* 00aec747 JMP 0x424704 */
}
void fn_00aec758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec758u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec758 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec75bu, 5u, 0xff919b7fe9ull, 0x0ull);
    c->eip = 0xaec75bu; recomp_jump(c, 0x4062dfu); return;  /* 00aec75b JMP 0x4062df */
}
void fn_00aec760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec760u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aec760 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aec763u, 5u, 0xff937f9ce9ull, 0x0ull);
    c->eip = 0xaec763u; recomp_jump(c, 0x424704u); return;  /* 00aec763 JMP 0x424704 */
}
void fn_00aec774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec774u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec774 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec777u, 5u, 0xff919b63e9ull, 0x0ull);
    c->eip = 0xaec777u; recomp_jump(c, 0x4062dfu); return;  /* 00aec777 JMP 0x4062df */
}
void fn_00aec77c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec77cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aec77c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aec77fu, 5u, 0xff919b5be9ull, 0x0ull);
    c->eip = 0xaec77fu; recomp_jump(c, 0x4062dfu); return;  /* 00aec77f JMP 0x4062df */
}
void fn_00aec784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec784u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aec784 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aec787u, 5u, 0xff937f78e9ull, 0x0ull);
    c->eip = 0xaec787u; recomp_jump(c, 0x424704u); return;  /* 00aec787 JMP 0x424704 */
}
void fn_00aec798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec798u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aec798 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aec79bu, 5u, 0xff937f64e9ull, 0x0ull);
    c->eip = 0xaec79bu; recomp_jump(c, 0x424704u); return;  /* 00aec79b JMP 0x424704 */
}
void fn_00aec7ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec7acu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aec7ac LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aec7afu, 5u, 0xff93be6fe9ull, 0x0ull);
    c->eip = 0xaec7afu; recomp_jump(c, 0x428623u); return;  /* 00aec7af JMP 0x428623 */
}
void fn_00aec7b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec7b4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aec7b4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aec7b7u, 5u, 0xff937f48e9ull, 0x0ull);
    c->eip = 0xaec7b7u; recomp_jump(c, 0x424704u); return;  /* 00aec7b7 JMP 0x424704 */
}
void fn_00aec7bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec7bcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aec7bc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aec7bfu, 5u, 0xff93be5fe9ull, 0x0ull);
    c->eip = 0xaec7bfu; recomp_jump(c, 0x428623u); return;  /* 00aec7bf JMP 0x428623 */
}
void fn_00aec7c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec7c4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aec7c4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec7c7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aec7c7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aec7cau, 2u, 0xc085ull, 0x0ull);
    {   /* 00aec7ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aec7ccu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aec7da; }  /* 00aec7cc JE 0xaec7da */
    s3_instruction(c, 0x00aec7d2u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aec7d2 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aec7d5u, 5u, 0xff93be49e9ull, 0x0ull);
    c->eip = 0xaec7d5u; recomp_jump(c, 0x428623u); return;  /* 00aec7d5 JMP 0x428623 */
L_00aec7da: ;
    s3_instruction(c, 0x00aec7dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aec7da RET */
}
void fn_00aec7db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec7dbu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aec7db LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aec7deu, 5u, 0xff93be40e9ull, 0x0ull);
    c->eip = 0xaec7deu; recomp_jump(c, 0x428623u); return;  /* 00aec7de JMP 0x428623 */
}
void fn_00aec7e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec7e3u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aec7e3 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aec7e6u, 5u, 0xff937f19e9ull, 0x0ull);
    c->eip = 0xaec7e6u; recomp_jump(c, 0x424704u); return;  /* 00aec7e6 JMP 0x424704 */
}
void fn_00aec7f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec7f8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aec7f8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aec7fbu, 5u, 0xff937f04e9ull, 0x0ull);
    c->eip = 0xaec7fbu; recomp_jump(c, 0x424704u); return;  /* 00aec7fb JMP 0x424704 */
}
void fn_00aec80c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec80cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aec80c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aec80fu, 5u, 0xff937ef0e9ull, 0x0ull);
    c->eip = 0xaec80fu; recomp_jump(c, 0x424704u); return;  /* 00aec80f JMP 0x424704 */
}
void fn_00aec820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec820u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aec820 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aec823u, 5u, 0xff937edce9ull, 0x0ull);
    c->eip = 0xaec823u; recomp_jump(c, 0x424704u); return;  /* 00aec823 JMP 0x424704 */
}
void fn_00aec848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec848u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aec848 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aec84bu, 5u, 0xffa37da9e9ull, 0x0ull);
    c->eip = 0xaec84bu; recomp_jump(c, 0x5245f9u); return;  /* 00aec84b JMP 0x5245f9 */
}
void fn_00aec85c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec85cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec85c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec85fu, 5u, 0xffa37d95e9ull, 0x0ull);
    c->eip = 0xaec85fu; recomp_jump(c, 0x5245f9u); return;  /* 00aec85f JMP 0x5245f9 */
}
void fn_00aec870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec870u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00aec870 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00aec873u, 5u, 0xff919a67e9ull, 0x0ull);
    c->eip = 0xaec873u; recomp_jump(c, 0x4062dfu); return;  /* 00aec873 JMP 0x4062df */
}
void fn_00aec884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec884u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aec884 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aec887u, 5u, 0xffa37d6de9ull, 0x0ull);
    c->eip = 0xaec887u; recomp_jump(c, 0x5245f9u); return;  /* 00aec887 JMP 0x5245f9 */
}
void fn_00aec898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec898u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aec898 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aec89bu, 5u, 0xffa3f982e9ull, 0x0ull);
    c->eip = 0xaec89bu; recomp_jump(c, 0x52c222u); return;  /* 00aec89b JMP 0x52c222 */
}
void fn_00aec8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec8a0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aec8a0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aec8a3u, 5u, 0xff915d6ae8ull, 0x0ull);
    {   /* 00aec8a3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaec8a8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aec8a8u);
    s3_instruction(c, 0x00aec8a8u, 1u, 0x59ull, 0x0ull);
    {   /* 00aec8a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aec8a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aec8a9 RET */
}
void fn_00aec8aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec8aau, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aec8aa LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aec8adu, 5u, 0xff919a2de9ull, 0x0ull);
    c->eip = 0xaec8adu; recomp_jump(c, 0x4062dfu); return;  /* 00aec8ad JMP 0x4062df */
}
void fn_00aec8bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec8bcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aec8bc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aec8bfu, 5u, 0xff915d4ee8ull, 0x0ull);
    {   /* 00aec8bf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaec8c4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aec8c4u);
    s3_instruction(c, 0x00aec8c4u, 1u, 0x59ull, 0x0ull);
    {   /* 00aec8c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aec8c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aec8c5 RET */
}
void fn_00aec8c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec8c6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aec8c6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aec8c9u, 5u, 0xffd58d86e9ull, 0x0ull);
    c->eip = 0xaec8c9u; recomp_jump(c, 0x845654u); return;  /* 00aec8c9 JMP 0x845654 */
}
void fn_00aec8d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec8d8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec8d8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec8dbu, 5u, 0xffd58d74e9ull, 0x0ull);
    c->eip = 0xaec8dbu; recomp_jump(c, 0x845654u); return;  /* 00aec8db JMP 0x845654 */
}
void fn_00aec8ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec8ecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec8ec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec8efu, 5u, 0xffd58d60e9ull, 0x0ull);
    c->eip = 0xaec8efu; recomp_jump(c, 0x845654u); return;  /* 00aec8ef JMP 0x845654 */
}
void fn_00aec900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec900u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec900 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec903u, 5u, 0xffd58d4ce9ull, 0x0ull);
    c->eip = 0xaec903u; recomp_jump(c, 0x845654u); return;  /* 00aec903 JMP 0x845654 */
}
void fn_00aec914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec914u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec914 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec917u, 5u, 0xffd58d38e9ull, 0x0ull);
    c->eip = 0xaec917u; recomp_jump(c, 0x845654u); return;  /* 00aec917 JMP 0x845654 */
}
void fn_00aec928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec928u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aec928 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aec92bu, 5u, 0xff915ce2e8ull, 0x0ull);
    {   /* 00aec92b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaec930u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aec930u);
    s3_instruction(c, 0x00aec930u, 1u, 0x59ull, 0x0ull);
    {   /* 00aec930 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aec931u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aec931 RET */
}
void fn_00aec93c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec93cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aec93c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aec93fu, 5u, 0xff937dc0e9ull, 0x0ull);
    c->eip = 0xaec93fu; recomp_jump(c, 0x424704u); return;  /* 00aec93f JMP 0x424704 */
}
void fn_00aec950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec950u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aec950 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aec953u, 5u, 0xff919987e9ull, 0x0ull);
    c->eip = 0xaec953u; recomp_jump(c, 0x4062dfu); return;  /* 00aec953 JMP 0x4062df */
}
void fn_00aec958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec958u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aec958 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aec95bu, 5u, 0xff91997fe9ull, 0x0ull);
    c->eip = 0xaec95bu; recomp_jump(c, 0x4062dfu); return;  /* 00aec95b JMP 0x4062df */
}
void fn_00aec960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec960u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aec960 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aec963u, 5u, 0xff919977e9ull, 0x0ull);
    c->eip = 0xaec963u; recomp_jump(c, 0x4062dfu); return;  /* 00aec963 JMP 0x4062df */
}
void fn_00aec968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec968u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aec968 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aec96bu, 5u, 0xff91996fe9ull, 0x0ull);
    c->eip = 0xaec96bu; recomp_jump(c, 0x4062dfu); return;  /* 00aec96b JMP 0x4062df */
}
void fn_00aec970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec970u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aec970 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aec973u, 5u, 0xff919967e9ull, 0x0ull);
    c->eip = 0xaec973u; recomp_jump(c, 0x4062dfu); return;  /* 00aec973 JMP 0x4062df */
}
void fn_00aec978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec978u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aec978 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aec97bu, 5u, 0xff91995fe9ull, 0x0ull);
    c->eip = 0xaec97bu; recomp_jump(c, 0x4062dfu); return;  /* 00aec97b JMP 0x4062df */
}
void fn_00aec980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec980u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aec980 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aec983u, 5u, 0xff919957e9ull, 0x0ull);
    c->eip = 0xaec983u; recomp_jump(c, 0x4062dfu); return;  /* 00aec983 JMP 0x4062df */
}
void fn_00aec994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec994u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aec994 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aec997u, 5u, 0xff915c92e9ull, 0x0ull);
    c->eip = 0xaec997u; recomp_jump(c, 0x40262eu); return;  /* 00aec997 JMP 0x40262e */
}
void fn_00aec99c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec99cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aec99c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aec99fu, 5u, 0xff916f7fe9ull, 0x0ull);
    c->eip = 0xaec99fu; recomp_jump(c, 0x403923u); return;  /* 00aec99f JMP 0x403923 */
}
void fn_00aec9a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec9a4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aec9a4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aec9a7u, 5u, 0xff916f77e9ull, 0x0ull);
    c->eip = 0xaec9a7u; recomp_jump(c, 0x403923u); return;  /* 00aec9a7 JMP 0x403923 */
}
void fn_00aec9ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec9acu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aec9ac MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aec9afu, 5u, 0xff9169e0e9ull, 0x0ull);
    c->eip = 0xaec9afu; recomp_jump(c, 0x403394u); return;  /* 00aec9af JMP 0x403394 */
}
void fn_00aec9b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec9b4u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aec9b4 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aec9b7u, 5u, 0xff916f67e9ull, 0x0ull);
    c->eip = 0xaec9b7u; recomp_jump(c, 0x403923u); return;  /* 00aec9b7 JMP 0x403923 */
}
void fn_00aec9bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec9bcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aec9bc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aec9bfu, 5u, 0xff915c5de9ull, 0x0ull);
    c->eip = 0xaec9bfu; recomp_jump(c, 0x402621u); return;  /* 00aec9bf JMP 0x402621 */
}
void fn_00aec9c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec9c4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aec9c4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aec9c7u, 5u, 0xff915c85e9ull, 0x0ull);
    c->eip = 0xaec9c7u; recomp_jump(c, 0x402651u); return;  /* 00aec9c7 JMP 0x402651 */
}
void fn_00aec9cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec9ccu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aec9cc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aec9cfu, 5u, 0xff916f4fe9ull, 0x0ull);
    c->eip = 0xaec9cfu; recomp_jump(c, 0x403923u); return;  /* 00aec9cf JMP 0x403923 */
}
void fn_00aec9d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec9d4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aec9d4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aec9d7u, 5u, 0xff9169b8e9ull, 0x0ull);
    c->eip = 0xaec9d7u; recomp_jump(c, 0x403394u); return;  /* 00aec9d7 JMP 0x403394 */
}
void fn_00aec9dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec9dcu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aec9dc MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aec9dfu, 5u, 0xff9169b0e9ull, 0x0ull);
    c->eip = 0xaec9dfu; recomp_jump(c, 0x403394u); return;  /* 00aec9df JMP 0x403394 */
}
void fn_00aec9e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec9e4u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aec9e4 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aec9e7u, 5u, 0xff916f37e9ull, 0x0ull);
    c->eip = 0xaec9e7u; recomp_jump(c, 0x403923u); return;  /* 00aec9e7 JMP 0x403923 */
}
void fn_00aec9f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aec9f8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aec9f8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aec9fbu, 5u, 0xff986ea9e9ull, 0x0ull);
    c->eip = 0xaec9fbu; recomp_jump(c, 0x4738a9u); return;  /* 00aec9fb JMP 0x4738a9 */
}
void fn_00aeca00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeca00u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeca00 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeca03u, 5u, 0xff915c26e9ull, 0x0ull);
    c->eip = 0xaeca03u; recomp_jump(c, 0x40262eu); return;  /* 00aeca03 JMP 0x40262e */
}
void fn_00aeca08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeca08u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aeca08 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeca0bu, 5u, 0xff916984e9ull, 0x0ull);
    c->eip = 0xaeca0bu; recomp_jump(c, 0x403394u); return;  /* 00aeca0b JMP 0x403394 */
}
void fn_00aeca10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeca10u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aeca10 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aeca13u, 5u, 0xff916f0be9ull, 0x0ull);
    c->eip = 0xaeca13u; recomp_jump(c, 0x403923u); return;  /* 00aeca13 JMP 0x403923 */
}
void fn_00aeca18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeca18u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aeca18 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeca1bu, 5u, 0xff916974e9ull, 0x0ull);
    c->eip = 0xaeca1bu; recomp_jump(c, 0x403394u); return;  /* 00aeca1b JMP 0x403394 */
}
void fn_00aeca20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeca20u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aeca20 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aeca23u, 5u, 0xff916efbe9ull, 0x0ull);
    c->eip = 0xaeca23u; recomp_jump(c, 0x403923u); return;  /* 00aeca23 JMP 0x403923 */
}
void fn_00aeca28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeca28u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aeca28 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aeca2bu, 5u, 0xff986e79e9ull, 0x0ull);
    c->eip = 0xaeca2bu; recomp_jump(c, 0x4738a9u); return;  /* 00aeca2b JMP 0x4738a9 */
}
void fn_00aeca30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeca30u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00aeca30 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aeca33u, 5u, 0xff915bf6e9ull, 0x0ull);
    c->eip = 0xaeca33u; recomp_jump(c, 0x40262eu); return;  /* 00aeca33 JMP 0x40262e */
}
void fn_00aeca44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeca44u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeca44 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeca47u, 5u, 0xff986ed8e9ull, 0x0ull);
    c->eip = 0xaeca47u; recomp_jump(c, 0x473924u); return;  /* 00aeca47 JMP 0x473924 */
}
void fn_00aeca4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeca4cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aeca4c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aeca4fu, 5u, 0xffc3cbd4e9ull, 0x0ull);
    c->eip = 0xaeca4fu; recomp_jump(c, 0x729628u); return;  /* 00aeca4f JMP 0x729628 */
}
void fn_00aeca54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeca54u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aeca54 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aeca57u, 5u, 0xff986dade9ull, 0x0ull);
    c->eip = 0xaeca57u; recomp_jump(c, 0x473809u); return;  /* 00aeca57 JMP 0x473809 */
}
void fn_00aeca5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeca5cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeca5c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeca5fu, 5u, 0xff91987be9ull, 0x0ull);
    c->eip = 0xaeca5fu; recomp_jump(c, 0x4062dfu); return;  /* 00aeca5f JMP 0x4062df */
}
void fn_00aeca64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeca64u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aeca64 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aeca67u, 5u, 0xff986e3de9ull, 0x0ull);
    c->eip = 0xaeca67u; recomp_jump(c, 0x4738a9u); return;  /* 00aeca67 JMP 0x4738a9 */
}
void fn_00aeca78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeca78u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeca78 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeca7bu, 5u, 0xff986ea4e9ull, 0x0ull);
    c->eip = 0xaeca7bu; recomp_jump(c, 0x473924u); return;  /* 00aeca7b JMP 0x473924 */
}
void fn_00aeca80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeca80u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aeca80 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aeca83u, 5u, 0xff96a78ce9ull, 0x0ull);
    c->eip = 0xaeca83u; recomp_jump(c, 0x457214u); return;  /* 00aeca83 JMP 0x457214 */
}
void fn_00aeca88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeca88u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aeca88 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aeca8bu, 5u, 0xff986e19e9ull, 0x0ull);
    c->eip = 0xaeca8bu; recomp_jump(c, 0x4738a9u); return;  /* 00aeca8b JMP 0x4738a9 */
}
void fn_00aeca90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeca90u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aeca90 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aeca93u, 5u, 0xff9199d9e9ull, 0x0ull);
    c->eip = 0xaeca93u; recomp_jump(c, 0x406471u); return;  /* 00aeca93 JMP 0x406471 */
}
void fn_00aecaa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecaa4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aecaa4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aecaa7u, 5u, 0xff937c58e9ull, 0x0ull);
    c->eip = 0xaecaa7u; recomp_jump(c, 0x424704u); return;  /* 00aecaa7 JMP 0x424704 */
}
void fn_00aecab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecab8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aecab8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aecabbu, 5u, 0xff91981fe9ull, 0x0ull);
    c->eip = 0xaecabbu; recomp_jump(c, 0x4062dfu); return;  /* 00aecabb JMP 0x4062df */
}
void fn_00aecac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecac0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aecac0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aecac3u, 5u, 0xff919817e9ull, 0x0ull);
    c->eip = 0xaecac3u; recomp_jump(c, 0x4062dfu); return;  /* 00aecac3 JMP 0x4062df */
}
void fn_00aecac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecac8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aecac8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aecacbu, 5u, 0xff91980fe9ull, 0x0ull);
    c->eip = 0xaecacbu; recomp_jump(c, 0x4062dfu); return;  /* 00aecacb JMP 0x4062df */
}
void fn_00aecad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecad0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00aecad0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aecad3u, 5u, 0xff915b3ae8ull, 0x0ull);
    {   /* 00aecad3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaecad8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aecad8u);
    s3_instruction(c, 0x00aecad8u, 1u, 0x59ull, 0x0ull);
    {   /* 00aecad8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aecad9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aecad9 RET */
}
void fn_00aecada(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecadau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aecada LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aecaddu, 5u, 0xffe811b1e9ull, 0x0ull);
    c->eip = 0xaecaddu; recomp_jump(c, 0x96dc93u); return;  /* 00aecadd JMP 0x96dc93 */
}
void fn_00aecae2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecae2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aecae2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aecae5u, 5u, 0xff937c1ae9ull, 0x0ull);
    c->eip = 0xaecae5u; recomp_jump(c, 0x424704u); return;  /* 00aecae5 JMP 0x424704 */
}
void fn_00aecaf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecaf4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aecaf4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aecaf7u, 5u, 0xff927a6de9ull, 0x0ull);
    c->eip = 0xaecaf7u; recomp_jump(c, 0x414569u); return;  /* 00aecaf7 JMP 0x414569 */
}
void fn_00aecafc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecafcu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00aecafc MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aecaffu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aecaff AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aecb02u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aecb02 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aecb04u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aecb12; }  /* 00aecb04 JE 0xaecb12 */
    s3_instruction(c, 0x00aecb0au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aecb0a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aecb0du, 5u, 0xff927a57e9ull, 0x0ull);
    c->eip = 0xaecb0du; recomp_jump(c, 0x414569u); return;  /* 00aecb0d JMP 0x414569 */
L_00aecb12: ;
    s3_instruction(c, 0x00aecb12u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aecb12 RET */
}
void fn_00aecb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecb20u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aecb20 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aecb23u, 5u, 0xff927a41e9ull, 0x0ull);
    c->eip = 0xaecb23u; recomp_jump(c, 0x414569u); return;  /* 00aecb23 JMP 0x414569 */
}
void fn_00aecb28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecb28u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aecb28 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aecb2bu, 5u, 0xff927a39e9ull, 0x0ull);
    c->eip = 0xaecb2bu; recomp_jump(c, 0x414569u); return;  /* 00aecb2b JMP 0x414569 */
}
void fn_00aecb30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecb30u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aecb30 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aecb33u, 5u, 0xff927a31e9ull, 0x0ull);
    c->eip = 0xaecb33u; recomp_jump(c, 0x414569u); return;  /* 00aecb33 JMP 0x414569 */
}
void fn_00aecb38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecb38u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aecb38 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aecb3bu, 5u, 0xff91979fe9ull, 0x0ull);
    c->eip = 0xaecb3bu; recomp_jump(c, 0x4062dfu); return;  /* 00aecb3b JMP 0x4062df */
}
void fn_00aecb40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecb40u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aecb40 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aecb43u, 5u, 0xff919797e9ull, 0x0ull);
    c->eip = 0xaecb43u; recomp_jump(c, 0x4062dfu); return;  /* 00aecb43 JMP 0x4062df */
}
void fn_00aecb48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecb48u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aecb48 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aecb4bu, 5u, 0xff91978fe9ull, 0x0ull);
    c->eip = 0xaecb4bu; recomp_jump(c, 0x4062dfu); return;  /* 00aecb4b JMP 0x4062df */
}
void fn_00aecb50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecb50u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aecb50 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aecb53u, 5u, 0xff919787e9ull, 0x0ull);
    c->eip = 0xaecb53u; recomp_jump(c, 0x4062dfu); return;  /* 00aecb53 JMP 0x4062df */
}
void fn_00aecb58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecb58u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aecb58 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aecb5bu, 5u, 0xff91977fe9ull, 0x0ull);
    c->eip = 0xaecb5bu; recomp_jump(c, 0x4062dfu); return;  /* 00aecb5b JMP 0x4062df */
}
void fn_00aecb60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecb60u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aecb60 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aecb63u, 5u, 0xff919777e9ull, 0x0ull);
    c->eip = 0xaecb63u; recomp_jump(c, 0x4062dfu); return;  /* 00aecb63 JMP 0x4062df */
}
void fn_00aecb68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecb68u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aecb68 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aecb6bu, 5u, 0xff91976fe9ull, 0x0ull);
    c->eip = 0xaecb6bu; recomp_jump(c, 0x4062dfu); return;  /* 00aecb6b JMP 0x4062df */
}
void fn_00aecb70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecb70u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aecb70 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aecb73u, 5u, 0xff919767e9ull, 0x0ull);
    c->eip = 0xaecb73u; recomp_jump(c, 0x4062dfu); return;  /* 00aecb73 JMP 0x4062df */
}
void fn_00aecb78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecb78u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aecb78 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aecb7bu, 5u, 0xff91975fe9ull, 0x0ull);
    c->eip = 0xaecb7bu; recomp_jump(c, 0x4062dfu); return;  /* 00aecb7b JMP 0x4062df */
}
void fn_00aecb80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecb80u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aecb80 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aecb83u, 5u, 0xff919757e9ull, 0x0ull);
    c->eip = 0xaecb83u; recomp_jump(c, 0x4062dfu); return;  /* 00aecb83 JMP 0x4062df */
}
void fn_00aecb88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecb88u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aecb88 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aecb8bu, 5u, 0xff91974fe9ull, 0x0ull);
    c->eip = 0xaecb8bu; recomp_jump(c, 0x4062dfu); return;  /* 00aecb8b JMP 0x4062df */
}
void fn_00aecb90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecb90u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aecb90 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aecb93u, 5u, 0xff919747e9ull, 0x0ull);
    c->eip = 0xaecb93u; recomp_jump(c, 0x4062dfu); return;  /* 00aecb93 JMP 0x4062df */
}
void fn_00aecb98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecb98u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aecb98 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aecb9bu, 5u, 0xff91973fe9ull, 0x0ull);
    c->eip = 0xaecb9bu; recomp_jump(c, 0x4062dfu); return;  /* 00aecb9b JMP 0x4062df */
}
void fn_00aecba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecba0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aecba0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aecba3u, 5u, 0xff919737e9ull, 0x0ull);
    c->eip = 0xaecba3u; recomp_jump(c, 0x4062dfu); return;  /* 00aecba3 JMP 0x4062df */
}
void fn_00aecbb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecbb4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aecbb4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aecbb7u, 5u, 0xff915a56e8ull, 0x0ull);
    {   /* 00aecbb7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaecbbcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aecbbcu);
    s3_instruction(c, 0x00aecbbcu, 1u, 0x59ull, 0x0ull);
    {   /* 00aecbbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aecbbdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aecbbd RET */
}
void fn_00aecbbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecbbeu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aecbbe LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aecbc1u, 5u, 0xfff3eb9ae9ull, 0x0ull);
    c->eip = 0xaecbc1u; recomp_jump(c, 0xa2b760u); return;  /* 00aecbc1 JMP 0xa2b760 */
}
void fn_00aecbd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecbd0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aecbd0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aecbd3u, 5u, 0xff919707e9ull, 0x0ull);
    c->eip = 0xaecbd3u; recomp_jump(c, 0x4062dfu); return;  /* 00aecbd3 JMP 0x4062df */
}
void fn_00aecbd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecbd8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aecbd8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aecbdbu, 5u, 0xff9196ffe9ull, 0x0ull);
    c->eip = 0xaecbdbu; recomp_jump(c, 0x4062dfu); return;  /* 00aecbdb JMP 0x4062df */
}
void fn_00aecbe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecbe0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aecbe0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aecbe3u, 5u, 0xff9196f7e9ull, 0x0ull);
    c->eip = 0xaecbe3u; recomp_jump(c, 0x4062dfu); return;  /* 00aecbe3 JMP 0x4062df */
}
void fn_00aecbe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecbe8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aecbe8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aecbebu, 5u, 0xff9196efe9ull, 0x0ull);
    c->eip = 0xaecbebu; recomp_jump(c, 0x4062dfu); return;  /* 00aecbeb JMP 0x4062df */
}
void fn_00aecbfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecbfcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aecbfc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aecbffu, 5u, 0xff9196dbe9ull, 0x0ull);
    c->eip = 0xaecbffu; recomp_jump(c, 0x4062dfu); return;  /* 00aecbff JMP 0x4062df */
}
void fn_00aecc04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecc04u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aecc04 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aecc07u, 5u, 0xff9196d3e9ull, 0x0ull);
    c->eip = 0xaecc07u; recomp_jump(c, 0x4062dfu); return;  /* 00aecc07 JMP 0x4062df */
}
void fn_00aecc0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecc0cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aecc0c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aecc0fu, 5u, 0xff9196cbe9ull, 0x0ull);
    c->eip = 0xaecc0fu; recomp_jump(c, 0x4062dfu); return;  /* 00aecc0f JMP 0x4062df */
}
void fn_00aecc14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecc14u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aecc14 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aecc17u, 5u, 0xff9196c3e9ull, 0x0ull);
    c->eip = 0xaecc17u; recomp_jump(c, 0x4062dfu); return;  /* 00aecc17 JMP 0x4062df */
}
void fn_00aecc1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecc1cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aecc1c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aecc1fu, 5u, 0xff9196bbe9ull, 0x0ull);
    c->eip = 0xaecc1fu; recomp_jump(c, 0x4062dfu); return;  /* 00aecc1f JMP 0x4062df */
}
void fn_00aecc30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecc30u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aecc30 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aecc33u, 5u, 0xff9159dae8ull, 0x0ull);
    {   /* 00aecc33 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaecc38u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aecc38u);
    s3_instruction(c, 0x00aecc38u, 1u, 0x59ull, 0x0ull);
    {   /* 00aecc38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aecc39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aecc39 RET */
}
void fn_00aecc44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecc44u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aecc44 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aecc47u, 5u, 0xff919693e9ull, 0x0ull);
    c->eip = 0xaecc47u; recomp_jump(c, 0x4062dfu); return;  /* 00aecc47 JMP 0x4062df */
}
void fn_00aecc4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecc4cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00aecc4c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aecc4fu, 5u, 0xff91968be9ull, 0x0ull);
    c->eip = 0xaecc4fu; recomp_jump(c, 0x4062dfu); return;  /* 00aecc4f JMP 0x4062df */
}
void fn_00aecc60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecc60u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aecc60 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aecc63u, 5u, 0xfff3eafde9ull, 0x0ull);
    c->eip = 0xaecc63u; recomp_jump(c, 0xa2b765u); return;  /* 00aecc63 JMP 0xa2b765 */
}
void fn_00aecc68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecc68u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aecc68 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aecc6bu, 5u, 0xff9159a2e8ull, 0x0ull);
    {   /* 00aecc6b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaecc70u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aecc70u);
    s3_instruction(c, 0x00aecc70u, 1u, 0x59ull, 0x0ull);
    {   /* 00aecc70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aecc71u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aecc71 RET */
}
void fn_00aecc7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecc7cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aecc7c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aecc7fu, 5u, 0xff93b99fe9ull, 0x0ull);
    c->eip = 0xaecc7fu; recomp_jump(c, 0x428623u); return;  /* 00aecc7f JMP 0x428623 */
}
void fn_00aecc84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecc84u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aecc84 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aecc87u, 5u, 0xff937a78e9ull, 0x0ull);
    c->eip = 0xaecc87u; recomp_jump(c, 0x424704u); return;  /* 00aecc87 JMP 0x424704 */
}
void fn_00aecc98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecc98u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aecc98 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aecc9bu, 5u, 0xff91963fe9ull, 0x0ull);
    c->eip = 0xaecc9bu; recomp_jump(c, 0x4062dfu); return;  /* 00aecc9b JMP 0x4062df */
}
void fn_00aecca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecca0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aecca0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aecca3u, 5u, 0xff919637e9ull, 0x0ull);
    c->eip = 0xaecca3u; recomp_jump(c, 0x4062dfu); return;  /* 00aecca3 JMP 0x4062df */
}
void fn_00aecca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecca8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aecca8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeccabu, 5u, 0xff91962fe9ull, 0x0ull);
    c->eip = 0xaeccabu; recomp_jump(c, 0x4062dfu); return;  /* 00aeccab JMP 0x4062df */
}
void fn_00aeccb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeccb0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aeccb0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeccb3u, 5u, 0xff919627e9ull, 0x0ull);
    c->eip = 0xaeccb3u; recomp_jump(c, 0x4062dfu); return;  /* 00aeccb3 JMP 0x4062df */
}
void fn_00aeccb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeccb8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeccb8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeccbbu, 5u, 0xff91961fe9ull, 0x0ull);
    c->eip = 0xaeccbbu; recomp_jump(c, 0x4062dfu); return;  /* 00aeccbb JMP 0x4062df */
}
void fn_00aeccc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeccc0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeccc0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeccc3u, 5u, 0xff919617e9ull, 0x0ull);
    c->eip = 0xaeccc3u; recomp_jump(c, 0x4062dfu); return;  /* 00aeccc3 JMP 0x4062df */
}
void fn_00aeccc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeccc8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeccc8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aecccbu, 5u, 0xff91960fe9ull, 0x0ull);
    c->eip = 0xaecccbu; recomp_jump(c, 0x4062dfu); return;  /* 00aecccb JMP 0x4062df */
}
void fn_00aeccdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeccdcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aeccdc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aeccdfu, 5u, 0xff9195fbe9ull, 0x0ull);
    c->eip = 0xaeccdfu; recomp_jump(c, 0x4062dfu); return;  /* 00aeccdf JMP 0x4062df */
}
void fn_00aecce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecce4u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00aecce4 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aecce7u, 5u, 0xff915926e8ull, 0x0ull);
    {   /* 00aecce7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeccecu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aeccecu);
    s3_instruction(c, 0x00aeccecu, 1u, 0x59ull, 0x0ull);
    {   /* 00aeccec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeccedu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aecced RET */
}
void fn_00aeccee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecceeu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aeccee LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aeccf1u, 5u, 0xfff3eac2e9ull, 0x0ull);
    c->eip = 0xaeccf1u; recomp_jump(c, 0xa2b7b8u); return;  /* 00aeccf1 JMP 0xa2b7b8 */
}
void fn_00aeccf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeccf6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeccf6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeccf9u, 5u, 0xff986afbe9ull, 0x0ull);
    c->eip = 0xaeccf9u; recomp_jump(c, 0x4737f9u); return;  /* 00aeccf9 JMP 0x4737f9 */
}
void fn_00aeccfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeccfeu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aeccfe LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aecd01u, 5u, 0xfff3ab55e9ull, 0x0ull);
    c->eip = 0xaecd01u; recomp_jump(c, 0xa2785bu); return;  /* 00aecd01 JMP 0xa2785b */
}
void fn_00aecd06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecd06u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aecd06 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aecd09u, 5u, 0xff986aebe9ull, 0x0ull);
    c->eip = 0xaecd09u; recomp_jump(c, 0x4737f9u); return;  /* 00aecd09 JMP 0x4737f9 */
}
void fn_00aecd0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecd0eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aecd0e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aecd11u, 5u, 0xffe86596e9ull, 0x0ull);
    c->eip = 0xaecd11u; recomp_jump(c, 0x9732acu); return;  /* 00aecd11 JMP 0x9732ac */
}
void fn_00aecd16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecd16u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aecd16 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aecd19u, 5u, 0xff986adbe9ull, 0x0ull);
    c->eip = 0xaecd19u; recomp_jump(c, 0x4737f9u); return;  /* 00aecd19 JMP 0x4737f9 */
}
void fn_00aecd1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecd1eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aecd1e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aecd21u, 5u, 0xffa52bcbe9ull, 0x0ull);
    c->eip = 0xaecd21u; recomp_jump(c, 0x53f8f1u); return;  /* 00aecd21 JMP 0x53f8f1 */
}
void fn_00aecd26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecd26u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aecd26 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aecd29u, 5u, 0xffe8657ee9ull, 0x0ull);
    c->eip = 0xaecd29u; recomp_jump(c, 0x9732acu); return;  /* 00aecd29 JMP 0x9732ac */
}
void fn_00aecd2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecd2eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aecd2e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aecd31u, 5u, 0xff9195a9e9ull, 0x0ull);
    c->eip = 0xaecd31u; recomp_jump(c, 0x4062dfu); return;  /* 00aecd31 JMP 0x4062df */
}
void fn_00aecd36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecd36u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aecd36 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aecd39u, 5u, 0xff9195a1e9ull, 0x0ull);
    c->eip = 0xaecd39u; recomp_jump(c, 0x4062dfu); return;  /* 00aecd39 JMP 0x4062df */
}
void fn_00aecd3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecd3eu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aecd3e LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aecd41u, 5u, 0xff986ab3e9ull, 0x0ull);
    c->eip = 0xaecd41u; recomp_jump(c, 0x4737f9u); return;  /* 00aecd41 JMP 0x4737f9 */
}
void fn_00aecd46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecd46u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aecd46 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aecd49u, 5u, 0xff986aabe9ull, 0x0ull);
    c->eip = 0xaecd49u; recomp_jump(c, 0x4737f9u); return;  /* 00aecd49 JMP 0x4737f9 */
}
void fn_00aecd4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecd4eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00aecd4e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aecd51u, 5u, 0xff9158bce8ull, 0x0ull);
    {   /* 00aecd51 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaecd56u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aecd56u);
    s3_instruction(c, 0x00aecd56u, 1u, 0x59ull, 0x0ull);
    {   /* 00aecd56 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aecd57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aecd57 RET */
}
void fn_00aecd58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecd58u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aecd58 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aecd5bu, 5u, 0xfff3ea5de9ull, 0x0ull);
    c->eip = 0xaecd5bu; recomp_jump(c, 0xa2b7bdu); return;  /* 00aecd5b JMP 0xa2b7bd */
}
void fn_00aecd60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecd60u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aecd60 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aecd63u, 5u, 0xff986a91e9ull, 0x0ull);
    c->eip = 0xaecd63u; recomp_jump(c, 0x4737f9u); return;  /* 00aecd63 JMP 0x4737f9 */
}
void fn_00aecd68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecd68u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aecd68 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aecd6bu, 5u, 0xff91956fe9ull, 0x0ull);
    c->eip = 0xaecd6bu; recomp_jump(c, 0x4062dfu); return;  /* 00aecd6b JMP 0x4062df */
}
void fn_00aecd70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecd70u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aecd70 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aecd73u, 5u, 0xff919567e9ull, 0x0ull);
    c->eip = 0xaecd73u; recomp_jump(c, 0x4062dfu); return;  /* 00aecd73 JMP 0x4062df */
}
void fn_00aecd78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecd78u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aecd78 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aecd7bu, 5u, 0xff937984e9ull, 0x0ull);
    c->eip = 0xaecd7bu; recomp_jump(c, 0x424704u); return;  /* 00aecd7b JMP 0x424704 */
}
void fn_00aecd80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecd80u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aecd80 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aecd83u, 5u, 0xff919557e9ull, 0x0ull);
    c->eip = 0xaecd83u; recomp_jump(c, 0x4062dfu); return;  /* 00aecd83 JMP 0x4062df */
}
void fn_00aecd88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecd88u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aecd88 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aecd8bu, 5u, 0xff91954fe9ull, 0x0ull);
    c->eip = 0xaecd8bu; recomp_jump(c, 0x4062dfu); return;  /* 00aecd8b JMP 0x4062df */
}
void fn_00aecd90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecd90u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aecd90 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aecd93u, 5u, 0xff919547e9ull, 0x0ull);
    c->eip = 0xaecd93u; recomp_jump(c, 0x4062dfu); return;  /* 00aecd93 JMP 0x4062df */
}
void fn_00aecd98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecd98u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aecd98 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aecd9bu, 5u, 0xff986a59e9ull, 0x0ull);
    c->eip = 0xaecd9bu; recomp_jump(c, 0x4737f9u); return;  /* 00aecd9b JMP 0x4737f9 */
}
void fn_00aecda0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecda0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aecda0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aecda3u, 5u, 0xff919537e9ull, 0x0ull);
    c->eip = 0xaecda3u; recomp_jump(c, 0x4062dfu); return;  /* 00aecda3 JMP 0x4062df */
}
void fn_00aecda8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecda8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aecda8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aecdabu, 5u, 0xff91952fe9ull, 0x0ull);
    c->eip = 0xaecdabu; recomp_jump(c, 0x4062dfu); return;  /* 00aecdab JMP 0x4062df */
}
void fn_00aecdbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecdbcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aecdbc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aecdbfu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aecdbf ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aecdc2u, 5u, 0xff986a32e9ull, 0x0ull);
    c->eip = 0xaecdc2u; recomp_jump(c, 0x4737f9u); return;  /* 00aecdc2 JMP 0x4737f9 */
}
void fn_00aecdd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecdd4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aecdd4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aecdd7u, 5u, 0xff919503e9ull, 0x0ull);
    c->eip = 0xaecdd7u; recomp_jump(c, 0x4062dfu); return;  /* 00aecdd7 JMP 0x4062df */
}
void fn_00aecddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecddcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aecddc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aecddfu, 5u, 0xff9194fbe9ull, 0x0ull);
    c->eip = 0xaecddfu; recomp_jump(c, 0x4062dfu); return;  /* 00aecddf JMP 0x4062df */
}
void fn_00aecde4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecde4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aecde4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aecde7u, 5u, 0xff9194f3e9ull, 0x0ull);
    c->eip = 0xaecde7u; recomp_jump(c, 0x4062dfu); return;  /* 00aecde7 JMP 0x4062df */
}
void fn_00aecdec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecdecu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aecdec LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aecdefu, 5u, 0xff9194ebe9ull, 0x0ull);
    c->eip = 0xaecdefu; recomp_jump(c, 0x4062dfu); return;  /* 00aecdef JMP 0x4062df */
}
void fn_00aecdf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecdf4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aecdf4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aecdf7u, 5u, 0xff9194e3e9ull, 0x0ull);
    c->eip = 0xaecdf7u; recomp_jump(c, 0x4062dfu); return;  /* 00aecdf7 JMP 0x4062df */
}
void fn_00aecdfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecdfcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aecdfc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aecdffu, 5u, 0xff9194dbe9ull, 0x0ull);
    c->eip = 0xaecdffu; recomp_jump(c, 0x4062dfu); return;  /* 00aecdff JMP 0x4062df */
}
void fn_00aece04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aece04u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aece04 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aece07u, 5u, 0xff9194d3e9ull, 0x0ull);
    c->eip = 0xaece07u; recomp_jump(c, 0x4062dfu); return;  /* 00aece07 JMP 0x4062df */
}
void fn_00aece18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aece18u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aece18 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aece1bu, 5u, 0xff9194bfe9ull, 0x0ull);
    c->eip = 0xaece1bu; recomp_jump(c, 0x4062dfu); return;  /* 00aece1b JMP 0x4062df */
}
void fn_00aece20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aece20u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aece20 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aece23u, 5u, 0xff93b7fbe9ull, 0x0ull);
    c->eip = 0xaece23u; recomp_jump(c, 0x428623u); return;  /* 00aece23 JMP 0x428623 */
}
void fn_00aece28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aece28u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aece28 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aece2bu, 5u, 0xff9378d4e9ull, 0x0ull);
    c->eip = 0xaece2bu; recomp_jump(c, 0x424704u); return;  /* 00aece2b JMP 0x424704 */
}
void fn_00aece3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aece3cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aece3c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aece3fu, 5u, 0xff91949be9ull, 0x0ull);
    c->eip = 0xaece3fu; recomp_jump(c, 0x4062dfu); return;  /* 00aece3f JMP 0x4062df */
}
void fn_00aece44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aece44u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aece44 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aece47u, 5u, 0xff919493e9ull, 0x0ull);
    c->eip = 0xaece47u; recomp_jump(c, 0x4062dfu); return;  /* 00aece47 JMP 0x4062df */
}
void fn_00aece4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aece4cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aece4c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aece4fu, 5u, 0xff91948be9ull, 0x0ull);
    c->eip = 0xaece4fu; recomp_jump(c, 0x4062dfu); return;  /* 00aece4f JMP 0x4062df */
}
void fn_00aece54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aece54u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aece54 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aece57u, 5u, 0xff919483e9ull, 0x0ull);
    c->eip = 0xaece57u; recomp_jump(c, 0x4062dfu); return;  /* 00aece57 JMP 0x4062df */
}
void fn_00aece5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aece5cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aece5c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aece5fu, 5u, 0xff91947be9ull, 0x0ull);
    c->eip = 0xaece5fu; recomp_jump(c, 0x4062dfu); return;  /* 00aece5f JMP 0x4062df */
}
void fn_00aece64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aece64u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aece64 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aece67u, 5u, 0xff919473e9ull, 0x0ull);
    c->eip = 0xaece67u; recomp_jump(c, 0x4062dfu); return;  /* 00aece67 JMP 0x4062df */
}
void fn_00aece6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aece6cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aece6c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aece6fu, 5u, 0xff91946be9ull, 0x0ull);
    c->eip = 0xaece6fu; recomp_jump(c, 0x4062dfu); return;  /* 00aece6f JMP 0x4062df */
}
void fn_00aece74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aece74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aece74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aece77u, 5u, 0xff919463e9ull, 0x0ull);
    c->eip = 0xaece77u; recomp_jump(c, 0x4062dfu); return;  /* 00aece77 JMP 0x4062df */
}
void fn_00aece7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aece7cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aece7c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aece7fu, 5u, 0xff91945be9ull, 0x0ull);
    c->eip = 0xaece7fu; recomp_jump(c, 0x4062dfu); return;  /* 00aece7f JMP 0x4062df */
}
void fn_00aece84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aece84u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aece84 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aece87u, 5u, 0xff919453e9ull, 0x0ull);
    c->eip = 0xaece87u; recomp_jump(c, 0x4062dfu); return;  /* 00aece87 JMP 0x4062df */
}
void fn_00aece8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aece8cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aece8c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aece8fu, 5u, 0xff937870e9ull, 0x0ull);
    c->eip = 0xaece8fu; recomp_jump(c, 0x424704u); return;  /* 00aece8f JMP 0x424704 */
}
void fn_00aece94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aece94u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aece94 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aece97u, 5u, 0xff919443e9ull, 0x0ull);
    c->eip = 0xaece97u; recomp_jump(c, 0x4062dfu); return;  /* 00aece97 JMP 0x4062df */
}
void fn_00aece9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aece9cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aece9c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aece9fu, 5u, 0xff91943be9ull, 0x0ull);
    c->eip = 0xaece9fu; recomp_jump(c, 0x4062dfu); return;  /* 00aece9f JMP 0x4062df */
}
void fn_00aecea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecea4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aecea4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aecea7u, 5u, 0xff919433e9ull, 0x0ull);
    c->eip = 0xaecea7u; recomp_jump(c, 0x4062dfu); return;  /* 00aecea7 JMP 0x4062df */
}
void fn_00aeceac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeceacu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aeceac LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aeceafu, 5u, 0xff91942be9ull, 0x0ull);
    c->eip = 0xaeceafu; recomp_jump(c, 0x4062dfu); return;  /* 00aeceaf JMP 0x4062df */
}
void fn_00aeceb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeceb4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aeceb4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aeceb7u, 5u, 0xff919423e9ull, 0x0ull);
    c->eip = 0xaeceb7u; recomp_jump(c, 0x4062dfu); return;  /* 00aeceb7 JMP 0x4062df */
}
void fn_00aecec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecec8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aecec8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aececbu, 5u, 0xff91940fe9ull, 0x0ull);
    c->eip = 0xaececbu; recomp_jump(c, 0x4062dfu); return;  /* 00aececb JMP 0x4062df */
}
void fn_00aeced0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeced0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeced0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeced3u, 5u, 0xff919407e9ull, 0x0ull);
    c->eip = 0xaeced3u; recomp_jump(c, 0x4062dfu); return;  /* 00aeced3 JMP 0x4062df */
}
void fn_00aeced8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeced8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeced8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aecedbu, 5u, 0xff9193ffe9ull, 0x0ull);
    c->eip = 0xaecedbu; recomp_jump(c, 0x4062dfu); return;  /* 00aecedb JMP 0x4062df */
}
void fn_00aecee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecee0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aecee0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aecee3u, 5u, 0xff9193f7e9ull, 0x0ull);
    c->eip = 0xaecee3u; recomp_jump(c, 0x4062dfu); return;  /* 00aecee3 JMP 0x4062df */
}
void fn_00aecee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecee8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aecee8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aeceebu, 5u, 0xff9193efe9ull, 0x0ull);
    c->eip = 0xaeceebu; recomp_jump(c, 0x4062dfu); return;  /* 00aeceeb JMP 0x4062df */
}
void fn_00aecef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecef0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aecef0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aecef3u, 5u, 0xff9193e7e9ull, 0x0ull);
    c->eip = 0xaecef3u; recomp_jump(c, 0x4062dfu); return;  /* 00aecef3 JMP 0x4062df */
}
void fn_00aecef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecef8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aecef8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aecefbu, 5u, 0xff916494e9ull, 0x0ull);
    c->eip = 0xaecefbu; recomp_jump(c, 0x403394u); return;  /* 00aecefb JMP 0x403394 */
}
void fn_00aecf00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecf00u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aecf00 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aecf03u, 5u, 0xff91648ce9ull, 0x0ull);
    c->eip = 0xaecf03u; recomp_jump(c, 0x403394u); return;  /* 00aecf03 JMP 0x403394 */
}
void fn_00aecf08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecf08u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aecf08 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aecf0bu, 5u, 0xff9193cfe9ull, 0x0ull);
    c->eip = 0xaecf0bu; recomp_jump(c, 0x4062dfu); return;  /* 00aecf0b JMP 0x4062df */
}
void fn_00aecf10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecf10u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aecf10 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aecf13u, 5u, 0xff9156fae8ull, 0x0ull);
    {   /* 00aecf13 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaecf18u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aecf18u);
    s3_instruction(c, 0x00aecf18u, 1u, 0x59ull, 0x0ull);
    {   /* 00aecf18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aecf19u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aecf19 RET */
}
void fn_00aecf1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecf1au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aecf1a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aecf1du, 5u, 0xff93b761e9ull, 0x0ull);
    c->eip = 0xaecf1du; recomp_jump(c, 0x428683u); return;  /* 00aecf1d JMP 0x428683 */
}
void fn_00aecf22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecf22u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aecf22 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aecf25u, 5u, 0xff9193b5e9ull, 0x0ull);
    c->eip = 0xaecf25u; recomp_jump(c, 0x4062dfu); return;  /* 00aecf25 JMP 0x4062df */
}
void fn_00aecf34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecf34u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aecf34 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aecf37u, 5u, 0xff93b6e7e9ull, 0x0ull);
    c->eip = 0xaecf37u; recomp_jump(c, 0x428623u); return;  /* 00aecf37 JMP 0x428623 */
}
void fn_00aecf48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecf48u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00aecf48 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aecf4bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aecf4b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aecf4eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00aecf4e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aecf50u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aecf5e; }  /* 00aecf50 JE 0xaecf5e */
    s3_instruction(c, 0x00aecf56u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aecf56 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aecf59u, 5u, 0xff919381e9ull, 0x0ull);
    c->eip = 0xaecf59u; recomp_jump(c, 0x4062dfu); return;  /* 00aecf59 JMP 0x4062df */
L_00aecf5e: ;
    s3_instruction(c, 0x00aecf5eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aecf5e RET */
}
void fn_00aecf5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecf5fu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aecf5f LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aecf62u, 5u, 0xff919378e9ull, 0x0ull);
    c->eip = 0xaecf62u; recomp_jump(c, 0x4062dfu); return;  /* 00aecf62 JMP 0x4062df */
}
void fn_00aecf67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecf67u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aecf67 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aecf6au, 5u, 0xff919370e9ull, 0x0ull);
    c->eip = 0xaecf6au; recomp_jump(c, 0x4062dfu); return;  /* 00aecf6a JMP 0x4062df */
}
void fn_00aecf6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecf6fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aecf6f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aecf72u, 5u, 0xff919368e9ull, 0x0ull);
    c->eip = 0xaecf72u; recomp_jump(c, 0x4062dfu); return;  /* 00aecf72 JMP 0x4062df */
}
void fn_00aecf84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecf84u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aecf84 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aecf87u, 5u, 0xff916997e9ull, 0x0ull);
    c->eip = 0xaecf87u; recomp_jump(c, 0x403923u); return;  /* 00aecf87 JMP 0x403923 */
}
void fn_00aecf8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecf8cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aecf8c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aecf8fu, 5u, 0xff91698fe9ull, 0x0ull);
    c->eip = 0xaecf8fu; recomp_jump(c, 0x403923u); return;  /* 00aecf8f JMP 0x403923 */
}
void fn_00aecf94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecf94u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aecf94 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aecf97u, 5u, 0xff9163f8e9ull, 0x0ull);
    c->eip = 0xaecf97u; recomp_jump(c, 0x403394u); return;  /* 00aecf97 JMP 0x403394 */
}
void fn_00aecf9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecf9cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aecf9c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aecf9fu, 5u, 0xff91697fe9ull, 0x0ull);
    c->eip = 0xaecf9fu; recomp_jump(c, 0x403923u); return;  /* 00aecf9f JMP 0x403923 */
}
void fn_00aecfa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecfa4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aecfa4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aecfa7u, 5u, 0xff915682e9ull, 0x0ull);
    c->eip = 0xaecfa7u; recomp_jump(c, 0x40262eu); return;  /* 00aecfa7 JMP 0x40262e */
}
void fn_00aecfac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecfacu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aecfac MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aecfafu, 5u, 0xff9163e0e9ull, 0x0ull);
    c->eip = 0xaecfafu; recomp_jump(c, 0x403394u); return;  /* 00aecfaf JMP 0x403394 */
}
void fn_00aecfb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecfb4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aecfb4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aecfb7u, 5u, 0xff93b667e9ull, 0x0ull);
    c->eip = 0xaecfb7u; recomp_jump(c, 0x428623u); return;  /* 00aecfb7 JMP 0x428623 */
}
void fn_00aecfbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecfbcu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00aecfbc MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aecfbfu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aecfbf AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aecfc2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aecfc2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aecfc4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aecfd2; }  /* 00aecfc4 JE 0xaecfd2 */
    s3_instruction(c, 0x00aecfcau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aecfca MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aecfcdu, 5u, 0xff91930de9ull, 0x0ull);
    c->eip = 0xaecfcdu; recomp_jump(c, 0x4062dfu); return;  /* 00aecfcd JMP 0x4062df */
L_00aecfd2: ;
    s3_instruction(c, 0x00aecfd2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aecfd2 RET */
}
void fn_00aecfe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecfe0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aecfe0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aecfe3u, 5u, 0xff96a22ce9ull, 0x0ull);
    c->eip = 0xaecfe3u; recomp_jump(c, 0x457214u); return;  /* 00aecfe3 JMP 0x457214 */
}
void fn_00aecfe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecfe8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aecfe8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aecfebu, 5u, 0xffdb820be9ull, 0x0ull);
    c->eip = 0xaecfebu; recomp_jump(c, 0x8a51fbu); return;  /* 00aecfeb JMP 0x8a51fb */
}
void fn_00aecff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecff0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aecff0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aecff3u, 5u, 0xffdb8213e9ull, 0x0ull);
    c->eip = 0xaecff3u; recomp_jump(c, 0x8a520bu); return;  /* 00aecff3 JMP 0x8a520b */
}
void fn_00aecff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aecff8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00aecff8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aecffbu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aecffb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aecffeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00aecffe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aed000u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aed00e; }  /* 00aed000 JE 0xaed00e */
    s3_instruction(c, 0x00aed006u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aed006 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed009u, 5u, 0xff9192d1e9ull, 0x0ull);
    c->eip = 0xaed009u; recomp_jump(c, 0x4062dfu); return;  /* 00aed009 JMP 0x4062df */
L_00aed00e: ;
    s3_instruction(c, 0x00aed00eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed00e RET */
}
void fn_00aed00f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed00fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aed00f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aed012u, 5u, 0xffdb81f4e9ull, 0x0ull);
    c->eip = 0xaed012u; recomp_jump(c, 0x8a520bu); return;  /* 00aed012 JMP 0x8a520b */
}
void fn_00aed017(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed017u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aed017 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aed01au, 5u, 0xff9192c0e9ull, 0x0ull);
    c->eip = 0xaed01au; recomp_jump(c, 0x4062dfu); return;  /* 00aed01a JMP 0x4062df */
}
void fn_00aed01f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed01fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aed01f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aed022u, 5u, 0xff9192b8e9ull, 0x0ull);
    c->eip = 0xaed022u; recomp_jump(c, 0x4062dfu); return;  /* 00aed022 JMP 0x4062df */
}
void fn_00aed027(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed027u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aed027 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aed02au, 5u, 0xff93b1ffe9ull, 0x0ull);
    c->eip = 0xaed02au; recomp_jump(c, 0x42822eu); return;  /* 00aed02a JMP 0x42822e */
}
void fn_00aed02f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed02fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aed02f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aed032u, 5u, 0xff9192a8e9ull, 0x0ull);
    c->eip = 0xaed032u; recomp_jump(c, 0x4062dfu); return;  /* 00aed032 JMP 0x4062df */
}
void fn_00aed037(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed037u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aed037 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aed03au, 5u, 0xff9192a0e9ull, 0x0ull);
    c->eip = 0xaed03au; recomp_jump(c, 0x4062dfu); return;  /* 00aed03a JMP 0x4062df */
}
void fn_00aed03f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed03fu, 3u, 0x875ffull, 0x0ull);
    {   /* 00aed03f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed042u, 5u, 0xff9155cbe8ull, 0x0ull);
    {   /* 00aed042 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed047u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed047u);
    s3_instruction(c, 0x00aed047u, 1u, 0x59ull, 0x0ull);
    {   /* 00aed047 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed048u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed048 RET */
}
void fn_00aed054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed054u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed054 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed057u, 5u, 0xff915602e9ull, 0x0ull);
    c->eip = 0xaed057u; recomp_jump(c, 0x40265eu); return;  /* 00aed057 JMP 0x40265e */
}
void fn_00aed068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed068u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aed068 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aed06bu, 5u, 0xfff3e6dce9ull, 0x0ull);
    c->eip = 0xaed06bu; recomp_jump(c, 0xa2b74cu); return;  /* 00aed06b JMP 0xa2b74c */
}
void fn_00aed070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed070u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aed070 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed073u, 5u, 0xff92754ee9ull, 0x0ull);
    c->eip = 0xaed073u; recomp_jump(c, 0x4145c6u); return;  /* 00aed073 JMP 0x4145c6 */
}
void fn_00aed078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed078u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aed078 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed07bu, 5u, 0xff9274bde9ull, 0x0ull);
    c->eip = 0xaed07bu; recomp_jump(c, 0x41453du); return;  /* 00aed07b JMP 0x41453d */
}
void fn_00aed080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed080u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed080 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed083u, 5u, 0xff9155d6e9ull, 0x0ull);
    c->eip = 0xaed083u; recomp_jump(c, 0x40265eu); return;  /* 00aed083 JMP 0x40265e */
}
void fn_00aed088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed088u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed088 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed08bu, 5u, 0xff9155cee9ull, 0x0ull);
    c->eip = 0xaed08bu; recomp_jump(c, 0x40265eu); return;  /* 00aed08b JMP 0x40265e */
}
void fn_00aed09c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed09cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aed09c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aed09fu, 5u, 0xff937660e9ull, 0x0ull);
    c->eip = 0xaed09fu; recomp_jump(c, 0x424704u); return;  /* 00aed09f JMP 0x424704 */
}
void fn_00aed0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed0b0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aed0b0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aed0b3u, 5u, 0xff93764ce9ull, 0x0ull);
    c->eip = 0xaed0b3u; recomp_jump(c, 0x424704u); return;  /* 00aed0b3 JMP 0x424704 */
}
void fn_00aed0c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed0c4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aed0c4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aed0c7u, 5u, 0xff919213e9ull, 0x0ull);
    c->eip = 0xaed0c7u; recomp_jump(c, 0x4062dfu); return;  /* 00aed0c7 JMP 0x4062df */
}
void fn_00aed0cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed0ccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed0cc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed0cfu, 5u, 0xff91920be9ull, 0x0ull);
    c->eip = 0xaed0cfu; recomp_jump(c, 0x4062dfu); return;  /* 00aed0cf JMP 0x4062df */
}
void fn_00aed0d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed0d4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aed0d4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aed0d7u, 5u, 0xff919203e9ull, 0x0ull);
    c->eip = 0xaed0d7u; recomp_jump(c, 0x4062dfu); return;  /* 00aed0d7 JMP 0x4062df */
}
void fn_00aed0dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed0dcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aed0dc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aed0dfu, 5u, 0xff937620e9ull, 0x0ull);
    c->eip = 0xaed0dfu; recomp_jump(c, 0x424704u); return;  /* 00aed0df JMP 0x424704 */
}
void fn_00aed0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed0f0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed0f0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed0f3u, 5u, 0xff9191e7e9ull, 0x0ull);
    c->eip = 0xaed0f3u; recomp_jump(c, 0x4062dfu); return;  /* 00aed0f3 JMP 0x4062df */
}
void fn_00aed0f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed0f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aed0f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed0fbu, 5u, 0xff9191dfe9ull, 0x0ull);
    c->eip = 0xaed0fbu; recomp_jump(c, 0x4062dfu); return;  /* 00aed0fb JMP 0x4062df */
}
void fn_00aed100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed100u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed100 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed103u, 5u, 0xff9191d7e9ull, 0x0ull);
    c->eip = 0xaed103u; recomp_jump(c, 0x4062dfu); return;  /* 00aed103 JMP 0x4062df */
}
void fn_00aed108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed108u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aed108 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aed10bu, 5u, 0xff9191cfe9ull, 0x0ull);
    c->eip = 0xaed10bu; recomp_jump(c, 0x4062dfu); return;  /* 00aed10b JMP 0x4062df */
}
void fn_00aed110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed110u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aed110 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aed113u, 5u, 0xff9191c7e9ull, 0x0ull);
    c->eip = 0xaed113u; recomp_jump(c, 0x4062dfu); return;  /* 00aed113 JMP 0x4062df */
}
void fn_00aed118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed118u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aed118 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aed11bu, 5u, 0xff9191bfe9ull, 0x0ull);
    c->eip = 0xaed11bu; recomp_jump(c, 0x4062dfu); return;  /* 00aed11b JMP 0x4062df */
}
void fn_00aed12c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed12cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00aed12c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed12fu, 5u, 0xff9154dee8ull, 0x0ull);
    {   /* 00aed12f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed134u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed134u);
    s3_instruction(c, 0x00aed134u, 1u, 0x59ull, 0x0ull);
    {   /* 00aed134 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed135u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed135 RET */
}
void fn_00aed136(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed136u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed136 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed139u, 5u, 0xff9191a1e9ull, 0x0ull);
    c->eip = 0xaed139u; recomp_jump(c, 0x4062dfu); return;  /* 00aed139 JMP 0x4062df */
}
void fn_00aed13e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed13eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aed13e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed141u, 5u, 0xff919199e9ull, 0x0ull);
    c->eip = 0xaed141u; recomp_jump(c, 0x4062dfu); return;  /* 00aed141 JMP 0x4062df */
}
void fn_00aed146(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed146u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aed146 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aed149u, 5u, 0xff919191e9ull, 0x0ull);
    c->eip = 0xaed149u; recomp_jump(c, 0x4062dfu); return;  /* 00aed149 JMP 0x4062df */
}
void fn_00aed14e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed14eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aed14e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aed151u, 5u, 0xff9375aee9ull, 0x0ull);
    c->eip = 0xaed151u; recomp_jump(c, 0x424704u); return;  /* 00aed151 JMP 0x424704 */
}
void fn_00aed160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed160u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed160 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed163u, 5u, 0xff919177e9ull, 0x0ull);
    c->eip = 0xaed163u; recomp_jump(c, 0x4062dfu); return;  /* 00aed163 JMP 0x4062df */
}
void fn_00aed168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed168u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00aed168 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00aed16eu, 5u, 0xff93b4b0e9ull, 0x0ull);
    c->eip = 0xaed16eu; recomp_jump(c, 0x428623u); return;  /* 00aed16e JMP 0x428623 */
}
void fn_00aed173(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed173u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aed173 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aed176u, 5u, 0xff919164e9ull, 0x0ull);
    c->eip = 0xaed176u; recomp_jump(c, 0x4062dfu); return;  /* 00aed176 JMP 0x4062df */
}
void fn_00aed17b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed17bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aed17b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aed17eu, 5u, 0xff91915ce9ull, 0x0ull);
    c->eip = 0xaed17eu; recomp_jump(c, 0x4062dfu); return;  /* 00aed17e JMP 0x4062df */
}
void fn_00aed183(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed183u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aed183 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aed186u, 5u, 0xff919154e9ull, 0x0ull);
    c->eip = 0xaed186u; recomp_jump(c, 0x4062dfu); return;  /* 00aed186 JMP 0x4062df */
}
void fn_00aed18b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed18bu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aed18b LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aed191u, 5u, 0xff93b48de9ull, 0x0ull);
    c->eip = 0xaed191u; recomp_jump(c, 0x428623u); return;  /* 00aed191 JMP 0x428623 */
}
void fn_00aed196(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed196u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aed196 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aed199u, 5u, 0xff919141e9ull, 0x0ull);
    c->eip = 0xaed199u; recomp_jump(c, 0x4062dfu); return;  /* 00aed199 JMP 0x4062df */
}
void fn_00aed19e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed19eu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00aed19e LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aed1a4u, 5u, 0xff93b47ae9ull, 0x0ull);
    c->eip = 0xaed1a4u; recomp_jump(c, 0x428623u); return;  /* 00aed1a4 JMP 0x428623 */
}
void fn_00aed1a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed1a9u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aed1a9 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aed1acu, 5u, 0xff91912ee9ull, 0x0ull);
    c->eip = 0xaed1acu; recomp_jump(c, 0x4062dfu); return;  /* 00aed1ac JMP 0x4062df */
}
void fn_00aed1b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed1b1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aed1b1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed1b4u, 5u, 0xff919126e9ull, 0x0ull);
    c->eip = 0xaed1b4u; recomp_jump(c, 0x4062dfu); return;  /* 00aed1b4 JMP 0x4062df */
}
void fn_00aed1b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed1b9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed1b9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed1bcu, 5u, 0xff91911ee9ull, 0x0ull);
    c->eip = 0xaed1bcu; recomp_jump(c, 0x4062dfu); return;  /* 00aed1bc JMP 0x4062df */
}
void fn_00aed1c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed1c1u, 3u, 0xd075ffull, 0x0ull);
    {   /* 00aed1c1 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed1c4u, 5u, 0xff915449e8ull, 0x0ull);
    {   /* 00aed1c4 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed1c9u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed1c9u);
    s3_instruction(c, 0x00aed1c9u, 1u, 0x59ull, 0x0ull);
    {   /* 00aed1c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed1cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed1ca RET */
}
void fn_00aed1cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed1cbu, 3u, 0x804d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff80u));  /* 00aed1cb MOV ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aed1ceu, 5u, 0xff91910ce9ull, 0x0ull);
    c->eip = 0xaed1ceu; recomp_jump(c, 0x4062dfu); return;  /* 00aed1ce JMP 0x4062df */
}
void fn_00aed1d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed1d3u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aed1d3 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aed1d6u, 5u, 0xfff3e5e7e9ull, 0x0ull);
    c->eip = 0xaed1d6u; recomp_jump(c, 0xa2b7c2u); return;  /* 00aed1d6 JMP 0xa2b7c2 */
}
void fn_00aed1db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed1dbu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aed1db LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aed1deu, 5u, 0xff9190fce9ull, 0x0ull);
    c->eip = 0xaed1deu; recomp_jump(c, 0x4062dfu); return;  /* 00aed1de JMP 0x4062df */
}
void fn_00aed1e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed1e3u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aed1e3 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aed1e6u, 5u, 0xff9190f4e9ull, 0x0ull);
    c->eip = 0xaed1e6u; recomp_jump(c, 0x4062dfu); return;  /* 00aed1e6 JMP 0x4062df */
}
void fn_00aed1eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed1ebu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aed1eb LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aed1eeu, 5u, 0xff9190ece9ull, 0x0ull);
    c->eip = 0xaed1eeu; recomp_jump(c, 0x4062dfu); return;  /* 00aed1ee JMP 0x4062df */
}
void fn_00aed1f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed1f3u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aed1f3 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aed1f6u, 5u, 0xff9190e4e9ull, 0x0ull);
    c->eip = 0xaed1f6u; recomp_jump(c, 0x4062dfu); return;  /* 00aed1f6 JMP 0x4062df */
}
void fn_00aed1fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed1fbu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aed1fb LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aed1feu, 5u, 0xff9190dce9ull, 0x0ull);
    c->eip = 0xaed1feu; recomp_jump(c, 0x4062dfu); return;  /* 00aed1fe JMP 0x4062df */
}
void fn_00aed203(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed203u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aed203 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aed206u, 5u, 0xff9190d4e9ull, 0x0ull);
    c->eip = 0xaed206u; recomp_jump(c, 0x4062dfu); return;  /* 00aed206 JMP 0x4062df */
}
void fn_00aed20b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed20bu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aed20b LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aed20eu, 5u, 0xff9190cce9ull, 0x0ull);
    c->eip = 0xaed20eu; recomp_jump(c, 0x4062dfu); return;  /* 00aed20e JMP 0x4062df */
}
void fn_00aed213(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed213u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aed213 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aed216u, 5u, 0xff9190c4e9ull, 0x0ull);
    c->eip = 0xaed216u; recomp_jump(c, 0x4062dfu); return;  /* 00aed216 JMP 0x4062df */
}
void fn_00aed21b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed21bu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aed21b LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aed21eu, 5u, 0xff9190bce9ull, 0x0ull);
    c->eip = 0xaed21eu; recomp_jump(c, 0x4062dfu); return;  /* 00aed21e JMP 0x4062df */
}
void fn_00aed223(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed223u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aed223 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aed226u, 5u, 0xff9190b4e9ull, 0x0ull);
    c->eip = 0xaed226u; recomp_jump(c, 0x4062dfu); return;  /* 00aed226 JMP 0x4062df */
}
void fn_00aed22b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed22bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aed22b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aed22eu, 5u, 0xff9190ace9ull, 0x0ull);
    c->eip = 0xaed22eu; recomp_jump(c, 0x4062dfu); return;  /* 00aed22e JMP 0x4062df */
}
void fn_00aed233(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed233u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aed233 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aed236u, 5u, 0xff9190a4e9ull, 0x0ull);
    c->eip = 0xaed236u; recomp_jump(c, 0x4062dfu); return;  /* 00aed236 JMP 0x4062df */
}
void fn_00aed23b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed23bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aed23b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aed23eu, 5u, 0xff91909ce9ull, 0x0ull);
    c->eip = 0xaed23eu; recomp_jump(c, 0x4062dfu); return;  /* 00aed23e JMP 0x4062df */
}
void fn_00aed243(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed243u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aed243 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aed246u, 5u, 0xff919094e9ull, 0x0ull);
    c->eip = 0xaed246u; recomp_jump(c, 0x4062dfu); return;  /* 00aed246 JMP 0x4062df */
}
void fn_00aed24b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed24bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aed24b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aed24eu, 5u, 0xff91908ce9ull, 0x0ull);
    c->eip = 0xaed24eu; recomp_jump(c, 0x4062dfu); return;  /* 00aed24e JMP 0x4062df */
}
void fn_00aed253(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed253u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aed253 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aed256u, 5u, 0xff919084e9ull, 0x0ull);
    c->eip = 0xaed256u; recomp_jump(c, 0x4062dfu); return;  /* 00aed256 JMP 0x4062df */
}
void fn_00aed25b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed25bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aed25b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aed25eu, 5u, 0xff91907ce9ull, 0x0ull);
    c->eip = 0xaed25eu; recomp_jump(c, 0x4062dfu); return;  /* 00aed25e JMP 0x4062df */
}
void fn_00aed270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed270u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aed270 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed273u, 5u, 0xff919067e9ull, 0x0ull);
    c->eip = 0xaed273u; recomp_jump(c, 0x4062dfu); return;  /* 00aed273 JMP 0x4062df */
}
void fn_00aed278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed278u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aed278 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed27bu, 5u, 0xff91905fe9ull, 0x0ull);
    c->eip = 0xaed27bu; recomp_jump(c, 0x4062dfu); return;  /* 00aed27b JMP 0x4062df */
}
void fn_00aed280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed280u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed280 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed283u, 5u, 0xff919057e9ull, 0x0ull);
    c->eip = 0xaed283u; recomp_jump(c, 0x4062dfu); return;  /* 00aed283 JMP 0x4062df */
}
void fn_00aed294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed294u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aed294 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed297u, 5u, 0xff919043e9ull, 0x0ull);
    c->eip = 0xaed297u; recomp_jump(c, 0x4062dfu); return;  /* 00aed297 JMP 0x4062df */
}
void fn_00aed29c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed29cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed29c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed29fu, 5u, 0xff91903be9ull, 0x0ull);
    c->eip = 0xaed29fu; recomp_jump(c, 0x4062dfu); return;  /* 00aed29f JMP 0x4062df */
}
void fn_00aed2a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed2a4u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00aed2a4 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aed2a7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aed2a7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aed2aau, 2u, 0xc085ull, 0x0ull);
    {   /* 00aed2aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aed2acu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aed2ba; }  /* 00aed2ac JE 0xaed2ba */
    s3_instruction(c, 0x00aed2b2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aed2b2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed2b5u, 5u, 0xff919025e9ull, 0x0ull);
    c->eip = 0xaed2b5u; recomp_jump(c, 0x4062dfu); return;  /* 00aed2b5 JMP 0x4062df */
L_00aed2ba: ;
    s3_instruction(c, 0x00aed2bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed2ba RET */
}
void fn_00aed2c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed2c8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed2c8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed2cbu, 5u, 0xff91900fe9ull, 0x0ull);
    c->eip = 0xaed2cbu; recomp_jump(c, 0x4062dfu); return;  /* 00aed2cb JMP 0x4062df */
}
void fn_00aed2dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed2dcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed2dc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed2dfu, 5u, 0xff918ffbe9ull, 0x0ull);
    c->eip = 0xaed2dfu; recomp_jump(c, 0x4062dfu); return;  /* 00aed2df JMP 0x4062df */
}
void fn_00aed2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed2f0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aed2f0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aed2f3u, 5u, 0xff918fe7e9ull, 0x0ull);
    c->eip = 0xaed2f3u; recomp_jump(c, 0x4062dfu); return;  /* 00aed2f3 JMP 0x4062df */
}
void fn_00aed2f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed2f8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aed2f8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aed2fbu, 5u, 0xff918fdfe9ull, 0x0ull);
    c->eip = 0xaed2fbu; recomp_jump(c, 0x4062dfu); return;  /* 00aed2fb JMP 0x4062df */
}
void fn_00aed300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed300u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aed300 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aed303u, 5u, 0xff918fd7e9ull, 0x0ull);
    c->eip = 0xaed303u; recomp_jump(c, 0x4062dfu); return;  /* 00aed303 JMP 0x4062df */
}
void fn_00aed308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed308u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aed308 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aed30bu, 5u, 0xff918fcfe9ull, 0x0ull);
    c->eip = 0xaed30bu; recomp_jump(c, 0x4062dfu); return;  /* 00aed30b JMP 0x4062df */
}
void fn_00aed310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed310u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed310 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed313u, 5u, 0xff918fc7e9ull, 0x0ull);
    c->eip = 0xaed313u; recomp_jump(c, 0x4062dfu); return;  /* 00aed313 JMP 0x4062df */
}
void fn_00aed318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed318u, 6u, 0xfffffe048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe04u);  /* 00aed318 LEA ECX,dword ptr [EBP + -0x1fc] */
    s3_instruction(c, 0x00aed31eu, 5u, 0xff93b153e9ull, 0x0ull);
    c->eip = 0xaed31eu; recomp_jump(c, 0x428476u); return;  /* 00aed31e JMP 0x428476 */
}
void fn_00aed323(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed323u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00aed323 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed326u, 5u, 0xff9152e7e8ull, 0x0ull);
    {   /* 00aed326 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed32bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed32bu);
    s3_instruction(c, 0x00aed32bu, 1u, 0x59ull, 0x0ull);
    {   /* 00aed32b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed32cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed32c RET */
}
void fn_00aed32d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed32du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aed32d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed330u, 5u, 0xff918faae9ull, 0x0ull);
    c->eip = 0xaed330u; recomp_jump(c, 0x4062dfu); return;  /* 00aed330 JMP 0x4062df */
}
void fn_00aed335(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed335u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aed335 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed338u, 5u, 0xff918fa2e9ull, 0x0ull);
    c->eip = 0xaed338u; recomp_jump(c, 0x4062dfu); return;  /* 00aed338 JMP 0x4062df */
}
void fn_00aed33d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed33du, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aed33d MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aed340u, 5u, 0xff918f9ae9ull, 0x0ull);
    c->eip = 0xaed340u; recomp_jump(c, 0x4062dfu); return;  /* 00aed340 JMP 0x4062df */
}
void fn_00aed345(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed345u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aed345 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aed348u, 5u, 0xff918f92e9ull, 0x0ull);
    c->eip = 0xaed348u; recomp_jump(c, 0x4062dfu); return;  /* 00aed348 JMP 0x4062df */
}
void fn_00aed358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed358u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aed358 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed35bu, 5u, 0xff9152b2e8ull, 0x0ull);
    {   /* 00aed35b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed360u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed360u);
    s3_instruction(c, 0x00aed360u, 1u, 0x59ull, 0x0ull);
    {   /* 00aed360 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed361u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed361 RET */
}
void fn_00aed362(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed362u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed362 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed365u, 5u, 0xfff3e45de9ull, 0x0ull);
    c->eip = 0xaed365u; recomp_jump(c, 0xa2b7c7u); return;  /* 00aed365 JMP 0xa2b7c7 */
}
void fn_00aed36a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed36au, 3u, 0x875ffull, 0x0ull);
    {   /* 00aed36a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed36du, 5u, 0xff9152a0e8ull, 0x0ull);
    {   /* 00aed36d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed372u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed372u);
    s3_instruction(c, 0x00aed372u, 1u, 0x59ull, 0x0ull);
    {   /* 00aed372 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed373u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed373 RET */
}
void fn_00aed374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed374u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed374 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed377u, 5u, 0xfff3e44be9ull, 0x0ull);
    c->eip = 0xaed377u; recomp_jump(c, 0xa2b7c7u); return;  /* 00aed377 JMP 0xa2b7c7 */
}
void fn_00aed37c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed37cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed37c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed37fu, 5u, 0xff918f5be9ull, 0x0ull);
    c->eip = 0xaed37fu; recomp_jump(c, 0x4062dfu); return;  /* 00aed37f JMP 0x4062df */
}
void fn_00aed390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed390u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aed390 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed393u, 5u, 0xff91527ae8ull, 0x0ull);
    {   /* 00aed393 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed398u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed398u);
    s3_instruction(c, 0x00aed398u, 1u, 0x59ull, 0x0ull);
    {   /* 00aed398 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed399u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed399 RET */
}
void fn_00aed39a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed39au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed39a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed39du, 5u, 0xfff3e425e9ull, 0x0ull);
    c->eip = 0xaed39du; recomp_jump(c, 0xa2b7c7u); return;  /* 00aed39d JMP 0xa2b7c7 */
}
void fn_00aed3a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed3a2u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aed3a2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed3a5u, 5u, 0xff915268e8ull, 0x0ull);
    {   /* 00aed3a5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed3aau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed3aau);
    s3_instruction(c, 0x00aed3aau, 1u, 0x59ull, 0x0ull);
    {   /* 00aed3aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed3abu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed3ab RET */
}
void fn_00aed3ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed3acu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed3ac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed3afu, 5u, 0xfff3e413e9ull, 0x0ull);
    c->eip = 0xaed3afu; recomp_jump(c, 0xa2b7c7u); return;  /* 00aed3af JMP 0xa2b7c7 */
}
void fn_00aed3b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed3b4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed3b4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed3b7u, 5u, 0xff918f23e9ull, 0x0ull);
    c->eip = 0xaed3b7u; recomp_jump(c, 0x4062dfu); return;  /* 00aed3b7 JMP 0x4062df */
}
void fn_00aed3c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed3c8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed3c8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed3cbu, 5u, 0xff918f0fe9ull, 0x0ull);
    c->eip = 0xaed3cbu; recomp_jump(c, 0x4062dfu); return;  /* 00aed3cb JMP 0x4062df */
}
void fn_00aed3dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed3dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aed3dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed3dfu, 5u, 0xff918efbe9ull, 0x0ull);
    c->eip = 0xaed3dfu; recomp_jump(c, 0x4062dfu); return;  /* 00aed3df JMP 0x4062df */
}
void fn_00aed3e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed3e4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aed3e4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aed3e7u, 5u, 0xff918ef3e9ull, 0x0ull);
    c->eip = 0xaed3e7u; recomp_jump(c, 0x4062dfu); return;  /* 00aed3e7 JMP 0x4062df */
}
void fn_00aed3ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed3ecu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aed3ec LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aed3efu, 5u, 0xff918eebe9ull, 0x0ull);
    c->eip = 0xaed3efu; recomp_jump(c, 0x4062dfu); return;  /* 00aed3ef JMP 0x4062df */
}
void fn_00aed3f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed3f4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aed3f4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aed3f7u, 5u, 0xff918ee3e9ull, 0x0ull);
    c->eip = 0xaed3f7u; recomp_jump(c, 0x4062dfu); return;  /* 00aed3f7 JMP 0x4062df */
}
void fn_00aed3fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed3fcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed3fc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed3ffu, 5u, 0xff918edbe9ull, 0x0ull);
    c->eip = 0xaed3ffu; recomp_jump(c, 0x4062dfu); return;  /* 00aed3ff JMP 0x4062df */
}
void fn_00aed404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed404u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aed404 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aed407u, 5u, 0xff918ed3e9ull, 0x0ull);
    c->eip = 0xaed407u; recomp_jump(c, 0x4062dfu); return;  /* 00aed407 JMP 0x4062df */
}
void fn_00aed40c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed40cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aed40c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aed40fu, 5u, 0xff918ecbe9ull, 0x0ull);
    c->eip = 0xaed40fu; recomp_jump(c, 0x4062dfu); return;  /* 00aed40f JMP 0x4062df */
}
void fn_00aed414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed414u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aed414 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aed417u, 5u, 0xff918ec3e9ull, 0x0ull);
    c->eip = 0xaed417u; recomp_jump(c, 0x4062dfu); return;  /* 00aed417 JMP 0x4062df */
}
void fn_00aed41c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed41cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed41c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed41fu, 5u, 0xff918ebbe9ull, 0x0ull);
    c->eip = 0xaed41fu; recomp_jump(c, 0x4062dfu); return;  /* 00aed41f JMP 0x4062df */
}
void fn_00aed424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed424u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aed424 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aed427u, 5u, 0xff918eb3e9ull, 0x0ull);
    c->eip = 0xaed427u; recomp_jump(c, 0x4062dfu); return;  /* 00aed427 JMP 0x4062df */
}
void fn_00aed42c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed42cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed42c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed42fu, 5u, 0xff918eabe9ull, 0x0ull);
    c->eip = 0xaed42fu; recomp_jump(c, 0x4062dfu); return;  /* 00aed42f JMP 0x4062df */
}
void fn_00aed434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed434u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00aed434 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed437u, 5u, 0xff9151d6e8ull, 0x0ull);
    {   /* 00aed437 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed43cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed43cu);
    s3_instruction(c, 0x00aed43cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aed43c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed43du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed43d RET */
}
void fn_00aed43e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed43eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aed43e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aed441u, 5u, 0xff93b23de9ull, 0x0ull);
    c->eip = 0xaed441u; recomp_jump(c, 0x428683u); return;  /* 00aed441 JMP 0x428683 */
}
void fn_00aed446(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed446u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aed446 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aed449u, 5u, 0xff918e91e9ull, 0x0ull);
    c->eip = 0xaed449u; recomp_jump(c, 0x4062dfu); return;  /* 00aed449 JMP 0x4062df */
}
void fn_00aed458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed458u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aed458 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed45bu, 5u, 0xff9151b2e8ull, 0x0ull);
    {   /* 00aed45b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed460u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed460u);
    s3_instruction(c, 0x00aed460u, 1u, 0x59ull, 0x0ull);
    {   /* 00aed460 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed461u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed461 RET */
}
void fn_00aed462(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed462u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed462 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed465u, 5u, 0xfff27a29e9ull, 0x0ull);
    c->eip = 0xaed465u; recomp_jump(c, 0xa14e93u); return;  /* 00aed465 JMP 0xa14e93 */
}
void fn_00aed474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed474u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aed474 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed477u, 5u, 0xff918e63e9ull, 0x0ull);
    c->eip = 0xaed477u; recomp_jump(c, 0x4062dfu); return;  /* 00aed477 JMP 0x4062df */
}
void fn_00aed47c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed47cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aed47c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aed47fu, 5u, 0xff93b19fe9ull, 0x0ull);
    c->eip = 0xaed47fu; recomp_jump(c, 0x428623u); return;  /* 00aed47f JMP 0x428623 */
}
void fn_00aed484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed484u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed484 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed487u, 5u, 0xff918e53e9ull, 0x0ull);
    c->eip = 0xaed487u; recomp_jump(c, 0x4062dfu); return;  /* 00aed487 JMP 0x4062df */
}
void fn_00aed48c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed48cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aed48c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aed48fu, 5u, 0xff93b18fe9ull, 0x0ull);
    c->eip = 0xaed48fu; recomp_jump(c, 0x428623u); return;  /* 00aed48f JMP 0x428623 */
}
void fn_00aed494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed494u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aed494 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aed497u, 5u, 0xff918e43e9ull, 0x0ull);
    c->eip = 0xaed497u; recomp_jump(c, 0x4062dfu); return;  /* 00aed497 JMP 0x4062df */
}
void fn_00aed49c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed49cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aed49c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aed49fu, 5u, 0xff918e3be9ull, 0x0ull);
    c->eip = 0xaed49fu; recomp_jump(c, 0x4062dfu); return;  /* 00aed49f JMP 0x4062df */
}
void fn_00aed4a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed4a4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aed4a4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aed4a7u, 5u, 0xff93b177e9ull, 0x0ull);
    c->eip = 0xaed4a7u; recomp_jump(c, 0x428623u); return;  /* 00aed4a7 JMP 0x428623 */
}
void fn_00aed4ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed4acu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aed4ac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aed4afu, 5u, 0xff918e2be9ull, 0x0ull);
    c->eip = 0xaed4afu; recomp_jump(c, 0x4062dfu); return;  /* 00aed4af JMP 0x4062df */
}
void fn_00aed4b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed4b4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aed4b4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aed4b7u, 5u, 0xff918e23e9ull, 0x0ull);
    c->eip = 0xaed4b7u; recomp_jump(c, 0x4062dfu); return;  /* 00aed4b7 JMP 0x4062df */
}
void fn_00aed4bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed4bcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aed4bc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aed4bfu, 5u, 0xff918e1be9ull, 0x0ull);
    c->eip = 0xaed4bfu; recomp_jump(c, 0x4062dfu); return;  /* 00aed4bf JMP 0x4062df */
}
void fn_00aed4c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed4c4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aed4c4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aed4c7u, 5u, 0xff918e13e9ull, 0x0ull);
    c->eip = 0xaed4c7u; recomp_jump(c, 0x4062dfu); return;  /* 00aed4c7 JMP 0x4062df */
}
void fn_00aed4cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed4ccu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aed4cc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aed4cfu, 5u, 0xff918e0be9ull, 0x0ull);
    c->eip = 0xaed4cfu; recomp_jump(c, 0x4062dfu); return;  /* 00aed4cf JMP 0x4062df */
}
void fn_00aed4d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed4d4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aed4d4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aed4d7u, 5u, 0xff918e03e9ull, 0x0ull);
    c->eip = 0xaed4d7u; recomp_jump(c, 0x4062dfu); return;  /* 00aed4d7 JMP 0x4062df */
}
void fn_00aed4dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed4dcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aed4dc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aed4dfu, 5u, 0xff918dfbe9ull, 0x0ull);
    c->eip = 0xaed4dfu; recomp_jump(c, 0x4062dfu); return;  /* 00aed4df JMP 0x4062df */
}
void fn_00aed4e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed4e4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aed4e4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aed4e7u, 5u, 0xff918df3e9ull, 0x0ull);
    c->eip = 0xaed4e7u; recomp_jump(c, 0x4062dfu); return;  /* 00aed4e7 JMP 0x4062df */
}
void fn_00aed4ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed4ecu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aed4ec LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aed4efu, 5u, 0xff918debe9ull, 0x0ull);
    c->eip = 0xaed4efu; recomp_jump(c, 0x4062dfu); return;  /* 00aed4ef JMP 0x4062df */
}
void fn_00aed4f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed4f4u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aed4f4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed4f7u, 5u, 0xff915116e8ull, 0x0ull);
    {   /* 00aed4f7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed4fcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed4fcu);
    s3_instruction(c, 0x00aed4fcu, 1u, 0x59ull, 0x0ull);
    {   /* 00aed4fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed4fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed4fd RET */
}
void fn_00aed4fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed4feu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed4fe LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed501u, 5u, 0xff918dd9e9ull, 0x0ull);
    c->eip = 0xaed501u; recomp_jump(c, 0x4062dfu); return;  /* 00aed501 JMP 0x4062df */
}
void fn_00aed506(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed506u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00aed506 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed509u, 5u, 0xff915104e8ull, 0x0ull);
    {   /* 00aed509 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed50eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed50eu);
    s3_instruction(c, 0x00aed50eu, 1u, 0x59ull, 0x0ull);
    {   /* 00aed50e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed50fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed50f RET */
}
void fn_00aed51c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed51cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aed51c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed51fu, 5u, 0xff918dbbe9ull, 0x0ull);
    c->eip = 0xaed51fu; recomp_jump(c, 0x4062dfu); return;  /* 00aed51f JMP 0x4062df */
}
void fn_00aed524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed524u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed524 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed527u, 5u, 0xff918db3e9ull, 0x0ull);
    c->eip = 0xaed527u; recomp_jump(c, 0x4062dfu); return;  /* 00aed527 JMP 0x4062df */
}
void fn_00aed52c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed52cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed52c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed52fu, 5u, 0xff918dabe9ull, 0x0ull);
    c->eip = 0xaed52fu; recomp_jump(c, 0x4062dfu); return;  /* 00aed52f JMP 0x4062df */
}
void fn_00aed534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed534u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aed534 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aed537u, 5u, 0xff918da3e9ull, 0x0ull);
    c->eip = 0xaed537u; recomp_jump(c, 0x4062dfu); return;  /* 00aed537 JMP 0x4062df */
}
void fn_00aed548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed548u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aed548 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed54bu, 5u, 0xff9150c2e8ull, 0x0ull);
    {   /* 00aed54b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed550u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed550u);
    s3_instruction(c, 0x00aed550u, 1u, 0x59ull, 0x0ull);
    {   /* 00aed550 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed551u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed551 RET */
}
void fn_00aed55c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed55cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aed55c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed55fu, 5u, 0xff9150aee8ull, 0x0ull);
    {   /* 00aed55f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed564u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed564u);
    s3_instruction(c, 0x00aed564u, 1u, 0x59ull, 0x0ull);
    {   /* 00aed564 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed565u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed565 RET */
}
void fn_00aed570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed570u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aed570 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed573u, 5u, 0xff91509ae8ull, 0x0ull);
    {   /* 00aed573 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed578u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed578u);
    s3_instruction(c, 0x00aed578u, 1u, 0x59ull, 0x0ull);
    {   /* 00aed578 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed579u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed579 RET */
}
void fn_00aed584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed584u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aed584 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed587u, 5u, 0xff915086e8ull, 0x0ull);
    {   /* 00aed587 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed58cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed58cu);
    s3_instruction(c, 0x00aed58cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aed58c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed58du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed58d RET */
}
void fn_00aed598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed598u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aed598 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed59bu, 5u, 0xff915072e8ull, 0x0ull);
    {   /* 00aed59b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed5a0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed5a0u);
    s3_instruction(c, 0x00aed5a0u, 1u, 0x59ull, 0x0ull);
    {   /* 00aed5a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed5a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed5a1 RET */
}
void fn_00aed5ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed5acu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aed5ac PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed5afu, 5u, 0xff91505ee8ull, 0x0ull);
    {   /* 00aed5af CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed5b4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed5b4u);
    s3_instruction(c, 0x00aed5b4u, 1u, 0x59ull, 0x0ull);
    {   /* 00aed5b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed5b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed5b5 RET */
}
void fn_00aed5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed5c0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aed5c0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed5c3u, 5u, 0xfff3ecbbe8ull, 0x0ull);
    {   /* 00aed5c3 CALL 0xa2c283 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed5c8u);
        recomp_call(c, 0xa2c283u);
    }
    s3_verify_return(c, 0x00aed5c8u);
    s3_instruction(c, 0x00aed5c8u, 1u, 0x59ull, 0x0ull);
    {   /* 00aed5c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed5c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed5c9 RET */
}
void fn_00aed5d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed5d4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aed5d4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed5d7u, 5u, 0xff915036e8ull, 0x0ull);
    {   /* 00aed5d7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed5dcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed5dcu);
    s3_instruction(c, 0x00aed5dcu, 1u, 0x59ull, 0x0ull);
    {   /* 00aed5dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed5ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed5dd RET */
}
void fn_00aed5e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed5e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aed5e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed5ebu, 5u, 0xff91665ae9ull, 0x0ull);
    c->eip = 0xaed5ebu; recomp_jump(c, 0x403c4au); return;  /* 00aed5eb JMP 0x403c4a */
}
void fn_00aed5fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed5fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aed5fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed5ffu, 5u, 0xff916646e9ull, 0x0ull);
    c->eip = 0xaed5ffu; recomp_jump(c, 0x403c4au); return;  /* 00aed5ff JMP 0x403c4a */
}
void fn_00aed604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed604u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aed604 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed607u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aed607 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aed60au, 5u, 0xfff40e7be9ull, 0x0ull);
    c->eip = 0xaed60au; recomp_jump(c, 0xa2e48au); return;  /* 00aed60a JMP 0xa2e48a */
}
void fn_00aed61c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed61cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aed61c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed61fu, 5u, 0xff916626e9ull, 0x0ull);
    c->eip = 0xaed61fu; recomp_jump(c, 0x403c4au); return;  /* 00aed61f JMP 0x403c4a */
}
void fn_00aed624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed624u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aed624 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed627u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aed627 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed62au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aed62a ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aed62du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aed62d NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aed62fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aed62f SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aed631u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aed631 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aed633u, 5u, 0xfff40e52e9ull, 0x0ull);
    c->eip = 0xaed633u; recomp_jump(c, 0xa2e48au); return;  /* 00aed633 JMP 0xa2e48a */
}
void fn_00aed644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed644u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aed644 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed647u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00aed647 ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aed64au, 5u, 0xff918c90e9ull, 0x0ull);
    c->eip = 0xaed64au; recomp_jump(c, 0x4062dfu); return;  /* 00aed64a JMP 0x4062df */
}
void fn_00aed64f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed64fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aed64f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed652u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00aed652 ADD ECX,0x1c */
        uint32_t a_ = c->r[1], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aed655u, 5u, 0xff918c85e9ull, 0x0ull);
    c->eip = 0xaed655u; recomp_jump(c, 0x4062dfu); return;  /* 00aed655 JMP 0x4062df */
}
void fn_00aed664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed664u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aed664 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed667u, 5u, 0xff915b1fe9ull, 0x0ull);
    c->eip = 0xaed667u; recomp_jump(c, 0x40318bu); return;  /* 00aed667 JMP 0x40318b */
}
void fn_00aed678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed678u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aed678 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed67bu, 5u, 0xfff431d3e8ull, 0x0ull);
    {   /* 00aed67b CALL 0xa30853 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed680u);
        recomp_call(c, 0xa30853u);
    }
    s3_verify_return(c, 0x00aed680u);
    s3_instruction(c, 0x00aed680u, 1u, 0x59ull, 0x0ull);
    {   /* 00aed680 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed681u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed681 RET */
}
void fn_00aed68c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed68cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed68c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed68fu, 5u, 0xff986215e9ull, 0x0ull);
    c->eip = 0xaed68fu; recomp_jump(c, 0x4738a9u); return;  /* 00aed68f JMP 0x4738a9 */
}
void fn_00aed6a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed6a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aed6a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aed6a3u, 5u, 0xff986201e9ull, 0x0ull);
    c->eip = 0xaed6a3u; recomp_jump(c, 0x4738a9u); return;  /* 00aed6a3 JMP 0x4738a9 */
}
void fn_00aed6b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed6b4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aed6b4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aed6b7u, 5u, 0xff9861ede9ull, 0x0ull);
    c->eip = 0xaed6b7u; recomp_jump(c, 0x4738a9u); return;  /* 00aed6b7 JMP 0x4738a9 */
}
void fn_00aed6bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed6bcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed6bc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed6bfu, 5u, 0xff9861e5e9ull, 0x0ull);
    c->eip = 0xaed6bfu; recomp_jump(c, 0x4738a9u); return;  /* 00aed6bf JMP 0x4738a9 */
}
void fn_00aed6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed6d0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed6d0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed6d3u, 5u, 0xff9861d1e9ull, 0x0ull);
    c->eip = 0xaed6d3u; recomp_jump(c, 0x4738a9u); return;  /* 00aed6d3 JMP 0x4738a9 */
}
void fn_00aed6e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed6e4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aed6e4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aed6e7u, 5u, 0xff9861bde9ull, 0x0ull);
    c->eip = 0xaed6e7u; recomp_jump(c, 0x4738a9u); return;  /* 00aed6e7 JMP 0x4738a9 */
}
void fn_00aed6f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed6f8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aed6f8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aed6fbu, 5u, 0xff9861a9e9ull, 0x0ull);
    c->eip = 0xaed6fbu; recomp_jump(c, 0x4738a9u); return;  /* 00aed6fb JMP 0x4738a9 */
}
void fn_00aed700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed700u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed700 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed703u, 5u, 0xff9861a1e9ull, 0x0ull);
    c->eip = 0xaed703u; recomp_jump(c, 0x4738a9u); return;  /* 00aed703 JMP 0x4738a9 */
}
void fn_00aed714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed714u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aed714 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed717u, 5u, 0xff91652ee9ull, 0x0ull);
    c->eip = 0xaed717u; recomp_jump(c, 0x403c4au); return;  /* 00aed717 JMP 0x403c4a */
}
void fn_00aed71c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed71cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aed71c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed71fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aed71f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed722u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aed722 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aed725u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aed725 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aed727u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aed727 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aed729u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aed729 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aed72bu, 5u, 0xfff4369fe9ull, 0x0ull);
    c->eip = 0xaed72bu; recomp_jump(c, 0xa30dcfu); return;  /* 00aed72b JMP 0xa30dcf */
}
void fn_00aed73c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed73cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aed73c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed73fu, 5u, 0xff915a47e9ull, 0x0ull);
    c->eip = 0xaed73fu; recomp_jump(c, 0x40318bu); return;  /* 00aed73f JMP 0x40318b */
}
void fn_00aed750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed750u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed750 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed753u, 5u, 0xff986151e9ull, 0x0ull);
    c->eip = 0xaed753u; recomp_jump(c, 0x4738a9u); return;  /* 00aed753 JMP 0x4738a9 */
}
void fn_00aed764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed764u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed764 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed767u, 5u, 0xff98613de9ull, 0x0ull);
    c->eip = 0xaed767u; recomp_jump(c, 0x4738a9u); return;  /* 00aed767 JMP 0x4738a9 */
}
void fn_00aed778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed778u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aed778 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aed77bu, 5u, 0xff936f84e9ull, 0x0ull);
    c->eip = 0xaed77bu; recomp_jump(c, 0x424704u); return;  /* 00aed77b JMP 0x424704 */
}
void fn_00aed78c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed78cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed78c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed78fu, 5u, 0xff918b4be9ull, 0x0ull);
    c->eip = 0xaed78fu; recomp_jump(c, 0x4062dfu); return;  /* 00aed78f JMP 0x4062df */
}
void fn_00aed794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed794u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aed794 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aed797u, 5u, 0xff936f68e9ull, 0x0ull);
    c->eip = 0xaed797u; recomp_jump(c, 0x424704u); return;  /* 00aed797 JMP 0x424704 */
}
void fn_00aed7a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed7a8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed7a8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed7abu, 5u, 0xff918b2fe9ull, 0x0ull);
    c->eip = 0xaed7abu; recomp_jump(c, 0x4062dfu); return;  /* 00aed7ab JMP 0x4062df */
}
void fn_00aed7b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed7b0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aed7b0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aed7b3u, 5u, 0xff936f4ce9ull, 0x0ull);
    c->eip = 0xaed7b3u; recomp_jump(c, 0x424704u); return;  /* 00aed7b3 JMP 0x424704 */
}
void fn_00aed7c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed7c4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aed7c4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aed7c7u, 5u, 0xff936f38e9ull, 0x0ull);
    c->eip = 0xaed7c7u; recomp_jump(c, 0x424704u); return;  /* 00aed7c7 JMP 0x424704 */
}
void fn_00aed7d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed7d8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed7d8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed7dbu, 5u, 0xff918affe9ull, 0x0ull);
    c->eip = 0xaed7dbu; recomp_jump(c, 0x4062dfu); return;  /* 00aed7db JMP 0x4062df */
}
void fn_00aed7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed7e0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aed7e0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aed7e3u, 5u, 0xff936f1ce9ull, 0x0ull);
    c->eip = 0xaed7e3u; recomp_jump(c, 0x424704u); return;  /* 00aed7e3 JMP 0x424704 */
}
void fn_00aed7f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed7f4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aed7f4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aed7f7u, 5u, 0xff936f08e9ull, 0x0ull);
    c->eip = 0xaed7f7u; recomp_jump(c, 0x424704u); return;  /* 00aed7f7 JMP 0x424704 */
}
void fn_00aed808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed808u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aed808 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aed80bu, 5u, 0xff936ef4e9ull, 0x0ull);
    c->eip = 0xaed80bu; recomp_jump(c, 0x424704u); return;  /* 00aed80b JMP 0x424704 */
}
void fn_00aed81c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed81cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aed81c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aed81fu, 5u, 0xff936ee0e9ull, 0x0ull);
    c->eip = 0xaed81fu; recomp_jump(c, 0x424704u); return;  /* 00aed81f JMP 0x424704 */
}
void fn_00aed824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed824u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aed824 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed827u, 5u, 0xff914de6e8ull, 0x0ull);
    {   /* 00aed827 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed82cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed82cu);
    s3_instruction(c, 0x00aed82cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aed82c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed82du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed82d RET */
}
void fn_00aed82e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed82eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aed82e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aed831u, 5u, 0xff93ae4de9ull, 0x0ull);
    c->eip = 0xaed831u; recomp_jump(c, 0x428683u); return;  /* 00aed831 JMP 0x428683 */
}
void fn_00aed836(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed836u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aed836 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed839u, 5u, 0xff918aa1e9ull, 0x0ull);
    c->eip = 0xaed839u; recomp_jump(c, 0x4062dfu); return;  /* 00aed839 JMP 0x4062df */
}
void fn_00aed83e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed83eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed83e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed841u, 5u, 0xff918a99e9ull, 0x0ull);
    c->eip = 0xaed841u; recomp_jump(c, 0x4062dfu); return;  /* 00aed841 JMP 0x4062df */
}
void fn_00aed850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed850u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed850 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed853u, 5u, 0xff918a87e9ull, 0x0ull);
    c->eip = 0xaed853u; recomp_jump(c, 0x4062dfu); return;  /* 00aed853 JMP 0x4062df */
}
void fn_00aed858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed858u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aed858 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aed85bu, 5u, 0xff936ea4e9ull, 0x0ull);
    c->eip = 0xaed85bu; recomp_jump(c, 0x424704u); return;  /* 00aed85b JMP 0x424704 */
}
void fn_00aed86c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed86cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed86c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed86fu, 5u, 0xff918a6be9ull, 0x0ull);
    c->eip = 0xaed86fu; recomp_jump(c, 0x4062dfu); return;  /* 00aed86f JMP 0x4062df */
}
void fn_00aed874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed874u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed874 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed877u, 5u, 0xff918a63e9ull, 0x0ull);
    c->eip = 0xaed877u; recomp_jump(c, 0x4062dfu); return;  /* 00aed877 JMP 0x4062df */
}
void fn_00aed888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed888u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed888 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed88bu, 5u, 0xff918a4fe9ull, 0x0ull);
    c->eip = 0xaed88bu; recomp_jump(c, 0x4062dfu); return;  /* 00aed88b JMP 0x4062df */
}
void fn_00aed890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed890u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aed890 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aed893u, 5u, 0xff918a47e9ull, 0x0ull);
    c->eip = 0xaed893u; recomp_jump(c, 0x4062dfu); return;  /* 00aed893 JMP 0x4062df */
}
void fn_00aed898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed898u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aed898 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aed89bu, 5u, 0xff918a3fe9ull, 0x0ull);
    c->eip = 0xaed89bu; recomp_jump(c, 0x4062dfu); return;  /* 00aed89b JMP 0x4062df */
}
void fn_00aed8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed8a0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aed8a0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aed8a3u, 5u, 0xff918a37e9ull, 0x0ull);
    c->eip = 0xaed8a3u; recomp_jump(c, 0x4062dfu); return;  /* 00aed8a3 JMP 0x4062df */
}
void fn_00aed8a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed8a8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed8a8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed8abu, 5u, 0xff918a2fe9ull, 0x0ull);
    c->eip = 0xaed8abu; recomp_jump(c, 0x4062dfu); return;  /* 00aed8ab JMP 0x4062df */
}
void fn_00aed8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed8b0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aed8b0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aed8b3u, 5u, 0xff918a27e9ull, 0x0ull);
    c->eip = 0xaed8b3u; recomp_jump(c, 0x4062dfu); return;  /* 00aed8b3 JMP 0x4062df */
}
void fn_00aed8b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed8b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aed8b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed8bbu, 5u, 0xff918a1fe9ull, 0x0ull);
    c->eip = 0xaed8bbu; recomp_jump(c, 0x4062dfu); return;  /* 00aed8bb JMP 0x4062df */
}
void fn_00aed8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed8c0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aed8c0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aed8c3u, 5u, 0xff918a17e9ull, 0x0ull);
    c->eip = 0xaed8c3u; recomp_jump(c, 0x4062dfu); return;  /* 00aed8c3 JMP 0x4062df */
}
void fn_00aed8d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed8d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aed8d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed8d7u, 5u, 0xff918a03e9ull, 0x0ull);
    c->eip = 0xaed8d7u; recomp_jump(c, 0x4062dfu); return;  /* 00aed8d7 JMP 0x4062df */
}
void fn_00aed8dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed8dcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aed8dc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed8dfu, 5u, 0xff9189fbe9ull, 0x0ull);
    c->eip = 0xaed8dfu; recomp_jump(c, 0x4062dfu); return;  /* 00aed8df JMP 0x4062df */
}
void fn_00aed8e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed8e4u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aed8e4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed8e7u, 5u, 0xff914d26e8ull, 0x0ull);
    {   /* 00aed8e7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed8ecu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed8ecu);
    s3_instruction(c, 0x00aed8ecu, 1u, 0x59ull, 0x0ull);
    {   /* 00aed8ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed8edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed8ed RET */
}
void fn_00aed8f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed8f8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed8f8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed8fbu, 5u, 0xff9189dfe9ull, 0x0ull);
    c->eip = 0xaed8fbu; recomp_jump(c, 0x4062dfu); return;  /* 00aed8fb JMP 0x4062df */
}
void fn_00aed900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed900u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aed900 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed903u, 5u, 0xff9189d7e9ull, 0x0ull);
    c->eip = 0xaed903u; recomp_jump(c, 0x4062dfu); return;  /* 00aed903 JMP 0x4062df */
}
void fn_00aed908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed908u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed908 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed90bu, 5u, 0xff9189cfe9ull, 0x0ull);
    c->eip = 0xaed90bu; recomp_jump(c, 0x4062dfu); return;  /* 00aed90b JMP 0x4062df */
}
void fn_00aed910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed910u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed910 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed913u, 5u, 0xff9189c7e9ull, 0x0ull);
    c->eip = 0xaed913u; recomp_jump(c, 0x4062dfu); return;  /* 00aed913 JMP 0x4062df */
}
void fn_00aed924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed924u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aed924 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed927u, 5u, 0xff9189b3e9ull, 0x0ull);
    c->eip = 0xaed927u; recomp_jump(c, 0x4062dfu); return;  /* 00aed927 JMP 0x4062df */
}
void fn_00aed92c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed92cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed92c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed92fu, 5u, 0xff9189abe9ull, 0x0ull);
    c->eip = 0xaed92fu; recomp_jump(c, 0x4062dfu); return;  /* 00aed92f JMP 0x4062df */
}
void fn_00aed934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed934u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed934 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed937u, 5u, 0xff9189a3e9ull, 0x0ull);
    c->eip = 0xaed937u; recomp_jump(c, 0x4062dfu); return;  /* 00aed937 JMP 0x4062df */
}
void fn_00aed948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed948u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00aed948 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed94bu, 5u, 0xff914cc2e8ull, 0x0ull);
    {   /* 00aed94b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed950u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed950u);
    s3_instruction(c, 0x00aed950u, 1u, 0x59ull, 0x0ull);
    {   /* 00aed950 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed951u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed951 RET */
}
void fn_00aed952(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed952u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aed952 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aed955u, 5u, 0xffcc7135e9ull, 0x0ull);
    c->eip = 0xaed955u; recomp_jump(c, 0x7b4a8fu); return;  /* 00aed955 JMP 0x7b4a8f */
}
void fn_00aed95a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed95au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aed95a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed95du, 5u, 0xff91897de9ull, 0x0ull);
    c->eip = 0xaed95du; recomp_jump(c, 0x4062dfu); return;  /* 00aed95d JMP 0x4062df */
}
void fn_00aed962(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed962u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed962 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed965u, 5u, 0xff918975e9ull, 0x0ull);
    c->eip = 0xaed965u; recomp_jump(c, 0x4062dfu); return;  /* 00aed965 JMP 0x4062df */
}
void fn_00aed974(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed974u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aed974 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed977u, 5u, 0xff9162cee9ull, 0x0ull);
    c->eip = 0xaed977u; recomp_jump(c, 0x403c4au); return;  /* 00aed977 JMP 0x403c4a */
}
void fn_00aed97c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed97cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aed97c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed97fu, 3u, 0x18c183ull, 0x0ull);
    {   /* 00aed97f ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aed982u, 5u, 0xff918958e9ull, 0x0ull);
    c->eip = 0xaed982u; recomp_jump(c, 0x4062dfu); return;  /* 00aed982 JMP 0x4062df */
}
void fn_00aed994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed994u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aed994 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aed997u, 5u, 0xff918943e9ull, 0x0ull);
    c->eip = 0xaed997u; recomp_jump(c, 0x4062dfu); return;  /* 00aed997 JMP 0x4062df */
}
void fn_00aed99c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed99cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aed99c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed99fu, 5u, 0xff91893be9ull, 0x0ull);
    c->eip = 0xaed99fu; recomp_jump(c, 0x4062dfu); return;  /* 00aed99f JMP 0x4062df */
}
void fn_00aed9a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed9a4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed9a4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed9a7u, 5u, 0xff918933e9ull, 0x0ull);
    c->eip = 0xaed9a7u; recomp_jump(c, 0x4062dfu); return;  /* 00aed9a7 JMP 0x4062df */
}
void fn_00aed9ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed9acu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed9ac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed9afu, 5u, 0xff91892be9ull, 0x0ull);
    c->eip = 0xaed9afu; recomp_jump(c, 0x4062dfu); return;  /* 00aed9af JMP 0x4062df */
}
void fn_00aed9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed9c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aed9c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed9c3u, 5u, 0xff918917e9ull, 0x0ull);
    c->eip = 0xaed9c3u; recomp_jump(c, 0x4062dfu); return;  /* 00aed9c3 JMP 0x4062df */
}
void fn_00aed9c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed9c8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aed9c8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aed9cbu, 5u, 0xff914c42e8ull, 0x0ull);
    {   /* 00aed9cb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaed9d0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aed9d0u);
    s3_instruction(c, 0x00aed9d0u, 1u, 0x59ull, 0x0ull);
    {   /* 00aed9d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aed9d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aed9d1 RET */
}
void fn_00aed9d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed9d2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aed9d2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed9d5u, 5u, 0xff918905e9ull, 0x0ull);
    c->eip = 0xaed9d5u; recomp_jump(c, 0x4062dfu); return;  /* 00aed9d5 JMP 0x4062df */
}
void fn_00aed9e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed9e4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aed9e4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aed9e7u, 5u, 0xff9188f3e9ull, 0x0ull);
    c->eip = 0xaed9e7u; recomp_jump(c, 0x4062dfu); return;  /* 00aed9e7 JMP 0x4062df */
}
void fn_00aed9ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aed9ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aed9ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aed9efu, 5u, 0xff9188ebe9ull, 0x0ull);
    c->eip = 0xaed9efu; recomp_jump(c, 0x4062dfu); return;  /* 00aed9ef JMP 0x4062df */
}
void fn_00aeda00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeda00u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeda00 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeda03u, 5u, 0xff9188d7e9ull, 0x0ull);
    c->eip = 0xaeda03u; recomp_jump(c, 0x4062dfu); return;  /* 00aeda03 JMP 0x4062df */
}
void fn_00aeda08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeda08u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeda08 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeda0bu, 5u, 0xff9188cfe9ull, 0x0ull);
    c->eip = 0xaeda0bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeda0b JMP 0x4062df */
}
void fn_00aeda10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeda10u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeda10 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeda13u, 5u, 0xff9188c7e9ull, 0x0ull);
    c->eip = 0xaeda13u; recomp_jump(c, 0x4062dfu); return;  /* 00aeda13 JMP 0x4062df */
}
void fn_00aeda18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeda18u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeda18 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeda1bu, 5u, 0xff9188bfe9ull, 0x0ull);
    c->eip = 0xaeda1bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeda1b JMP 0x4062df */
}
void fn_00aeda20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeda20u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aeda20 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aeda23u, 5u, 0xff936cdce9ull, 0x0ull);
    c->eip = 0xaeda23u; recomp_jump(c, 0x424704u); return;  /* 00aeda23 JMP 0x424704 */
}
void fn_00aeda34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeda34u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeda34 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeda37u, 5u, 0xff9188a3e9ull, 0x0ull);
    c->eip = 0xaeda37u; recomp_jump(c, 0x4062dfu); return;  /* 00aeda37 JMP 0x4062df */
}
void fn_00aeda3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeda3cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeda3c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeda3fu, 5u, 0xff91889be9ull, 0x0ull);
    c->eip = 0xaeda3fu; recomp_jump(c, 0x4062dfu); return;  /* 00aeda3f JMP 0x4062df */
}
void fn_00aeda44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeda44u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aeda44 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aeda47u, 5u, 0xff936cb8e9ull, 0x0ull);
    c->eip = 0xaeda47u; recomp_jump(c, 0x424704u); return;  /* 00aeda47 JMP 0x424704 */
}
void fn_00aeda4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeda4cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aeda4c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeda4fu, 5u, 0xff914bbee8ull, 0x0ull);
    {   /* 00aeda4f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeda54u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aeda54u);
    s3_instruction(c, 0x00aeda54u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeda54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeda55u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeda55 RET */
}
void fn_00aeda56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeda56u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aeda56 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aeda59u, 5u, 0xfff4d40de9ull, 0x0ull);
    c->eip = 0xaeda59u; recomp_jump(c, 0xa3ae6bu); return;  /* 00aeda59 JMP 0xa3ae6b */
}
void fn_00aeda5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeda5eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeda5e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeda61u, 5u, 0xff918879e9ull, 0x0ull);
    c->eip = 0xaeda61u; recomp_jump(c, 0x4062dfu); return;  /* 00aeda61 JMP 0x4062df */
}
void fn_00aeda66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeda66u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aeda66 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeda69u, 5u, 0xff918871e9ull, 0x0ull);
    c->eip = 0xaeda69u; recomp_jump(c, 0x4062dfu); return;  /* 00aeda69 JMP 0x4062df */
}
void fn_00aeda6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeda6eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aeda6e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeda71u, 5u, 0xff914b9ce8ull, 0x0ull);
    {   /* 00aeda71 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeda76u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aeda76u);
    s3_instruction(c, 0x00aeda76u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeda76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeda77u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeda77 RET */
}
void fn_00aeda78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeda78u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aeda78 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aeda7bu, 5u, 0xff936c84e9ull, 0x0ull);
    c->eip = 0xaeda7bu; recomp_jump(c, 0x424704u); return;  /* 00aeda7b JMP 0x424704 */
}
void fn_00aeda80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeda80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeda80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeda83u, 5u, 0xff985d71e9ull, 0x0ull);
    c->eip = 0xaeda83u; recomp_jump(c, 0x4737f9u); return;  /* 00aeda83 JMP 0x4737f9 */
}
void fn_00aeda88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeda88u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00aeda88 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00aeda8eu, 5u, 0xff91884ce9ull, 0x0ull);
    c->eip = 0xaeda8eu; recomp_jump(c, 0x4062dfu); return;  /* 00aeda8e JMP 0x4062df */
}
void fn_00aeda93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeda93u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aeda93 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aeda96u, 5u, 0xff918844e9ull, 0x0ull);
    c->eip = 0xaeda96u; recomp_jump(c, 0x4062dfu); return;  /* 00aeda96 JMP 0x4062df */
}
void fn_00aeda9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeda9bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeda9b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeda9eu, 5u, 0xff91883ce9ull, 0x0ull);
    c->eip = 0xaeda9eu; recomp_jump(c, 0x4062dfu); return;  /* 00aeda9e JMP 0x4062df */
}
void fn_00aedaa3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedaa3u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00aedaa3 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aedaa6u, 5u, 0xff914b67e8ull, 0x0ull);
    {   /* 00aedaa6 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaedaabu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aedaabu);
    s3_instruction(c, 0x00aedaabu, 1u, 0x59ull, 0x0ull);
    {   /* 00aedaab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aedaacu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aedaac RET */
}
void fn_00aedaad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedaadu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aedaad MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aedab0u, 5u, 0xff91882ae9ull, 0x0ull);
    c->eip = 0xaedab0u; recomp_jump(c, 0x4062dfu); return;  /* 00aedab0 JMP 0x4062df */
}
void fn_00aedab5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedab5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aedab5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aedab8u, 5u, 0xfff4d3b3e9ull, 0x0ull);
    c->eip = 0xaedab8u; recomp_jump(c, 0xa3ae70u); return;  /* 00aedab8 JMP 0xa3ae70 */
}
void fn_00aedabd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedabdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aedabd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aedac0u, 5u, 0xff985d34e9ull, 0x0ull);
    c->eip = 0xaedac0u; recomp_jump(c, 0x4737f9u); return;  /* 00aedac0 JMP 0x4737f9 */
}
void fn_00aedac5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedac5u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00aedac5 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00aedacbu, 5u, 0xff91880fe9ull, 0x0ull);
    c->eip = 0xaedacbu; recomp_jump(c, 0x4062dfu); return;  /* 00aedacb JMP 0x4062df */
}
void fn_00aedad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedad0u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00aedad0 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00aedad6u, 5u, 0xff918804e9ull, 0x0ull);
    c->eip = 0xaedad6u; recomp_jump(c, 0x4062dfu); return;  /* 00aedad6 JMP 0x4062df */
}
void fn_00aedadb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedadbu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aedadb LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aedadeu, 5u, 0xff9187fce9ull, 0x0ull);
    c->eip = 0xaedadeu; recomp_jump(c, 0x4062dfu); return;  /* 00aedade JMP 0x4062df */
}
void fn_00aedae3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedae3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aedae3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aedae6u, 5u, 0xff9187f4e9ull, 0x0ull);
    c->eip = 0xaedae6u; recomp_jump(c, 0x4062dfu); return;  /* 00aedae6 JMP 0x4062df */
}
void fn_00aedaeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedaebu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aedaeb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aedaeeu, 5u, 0xff985d06e9ull, 0x0ull);
    c->eip = 0xaedaeeu; recomp_jump(c, 0x4737f9u); return;  /* 00aedaee JMP 0x4737f9 */
}
void fn_00aedaf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedaf3u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00aedaf3 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00aedaf9u, 5u, 0xff9187e1e9ull, 0x0ull);
    c->eip = 0xaedaf9u; recomp_jump(c, 0x4062dfu); return;  /* 00aedaf9 JMP 0x4062df */
}
void fn_00aedafe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedafeu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aedafe LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aedb01u, 5u, 0xff9187d9e9ull, 0x0ull);
    c->eip = 0xaedb01u; recomp_jump(c, 0x4062dfu); return;  /* 00aedb01 JMP 0x4062df */
}
void fn_00aedb06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedb06u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aedb06 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aedb09u, 5u, 0xff985cebe9ull, 0x0ull);
    c->eip = 0xaedb09u; recomp_jump(c, 0x4737f9u); return;  /* 00aedb09 JMP 0x4737f9 */
}
void fn_00aedb0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedb0eu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00aedb0e LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00aedb14u, 5u, 0xff9187c6e9ull, 0x0ull);
    c->eip = 0xaedb14u; recomp_jump(c, 0x4062dfu); return;  /* 00aedb14 JMP 0x4062df */
}
void fn_00aedb19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedb19u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aedb19 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aedb1cu, 5u, 0xff985cd8e9ull, 0x0ull);
    c->eip = 0xaedb1cu; recomp_jump(c, 0x4737f9u); return;  /* 00aedb1c JMP 0x4737f9 */
}
void fn_00aedb21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedb21u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aedb21 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aedb24u, 5u, 0xff9187b6e9ull, 0x0ull);
    c->eip = 0xaedb24u; recomp_jump(c, 0x4062dfu); return;  /* 00aedb24 JMP 0x4062df */
}
void fn_00aedb29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedb29u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00aedb29 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00aedb2fu, 5u, 0xff9187abe9ull, 0x0ull);
    c->eip = 0xaedb2fu; recomp_jump(c, 0x4062dfu); return;  /* 00aedb2f JMP 0x4062df */
}
void fn_00aedb34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedb34u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aedb34 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aedb37u, 5u, 0xff936bc8e9ull, 0x0ull);
    c->eip = 0xaedb37u; recomp_jump(c, 0x424704u); return;  /* 00aedb37 JMP 0x424704 */
}
void fn_00aedb3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedb3cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aedb3c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aedb3fu, 5u, 0xff91879be9ull, 0x0ull);
    c->eip = 0xaedb3fu; recomp_jump(c, 0x4062dfu); return;  /* 00aedb3f JMP 0x4062df */
}
void fn_00aedb44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedb44u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aedb44 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aedb4au, 5u, 0xff918790e9ull, 0x0ull);
    c->eip = 0xaedb4au; recomp_jump(c, 0x4062dfu); return;  /* 00aedb4a JMP 0x4062df */
}
void fn_00aedb4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedb4fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aedb4f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aedb52u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aedb52 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aedb55u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aedb55 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aedb57u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aedb68; }  /* 00aedb57 JE 0xaedb68 */
    s3_instruction(c, 0x00aedb5du, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00aedb5d LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00aedb63u, 5u, 0xff918777e9ull, 0x0ull);
    c->eip = 0xaedb63u; recomp_jump(c, 0x4062dfu); return;  /* 00aedb63 JMP 0x4062df */
L_00aedb68: ;
    s3_instruction(c, 0x00aedb68u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aedb68 RET */
}
void fn_00aedb69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedb69u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aedb69 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aedb6cu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aedb6c AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aedb6fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00aedb6f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aedb71u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aedb7f; }  /* 00aedb71 JE 0xaedb7f */
    s3_instruction(c, 0x00aedb77u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aedb77 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aedb7au, 5u, 0xff918760e9ull, 0x0ull);
    c->eip = 0xaedb7au; recomp_jump(c, 0x4062dfu); return;  /* 00aedb7a JMP 0x4062df */
L_00aedb7f: ;
    s3_instruction(c, 0x00aedb7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aedb7f RET */
}
void fn_00aedb80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedb80u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aedb80 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aedb83u, 5u, 0xff918757e9ull, 0x0ull);
    c->eip = 0xaedb83u; recomp_jump(c, 0x4062dfu); return;  /* 00aedb83 JMP 0x4062df */
}
void fn_00aedb88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedb88u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00aedb88 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00aedb8eu, 5u, 0xff91874ce9ull, 0x0ull);
    c->eip = 0xaedb8eu; recomp_jump(c, 0x4062dfu); return;  /* 00aedb8e JMP 0x4062df */
}
void fn_00aedb93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedb93u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aedb93 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aedb96u, 5u, 0xff918744e9ull, 0x0ull);
    c->eip = 0xaedb96u; recomp_jump(c, 0x4062dfu); return;  /* 00aedb96 JMP 0x4062df */
}
void fn_00aedb9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedb9bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aedb9b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aedb9eu, 5u, 0xff985c56e9ull, 0x0ull);
    c->eip = 0xaedb9eu; recomp_jump(c, 0x4737f9u); return;  /* 00aedb9e JMP 0x4737f9 */
}
void fn_00aedba3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedba3u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00aedba3 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00aedba9u, 5u, 0xff918731e9ull, 0x0ull);
    c->eip = 0xaedba9u; recomp_jump(c, 0x4062dfu); return;  /* 00aedba9 JMP 0x4062df */
}
void fn_00aedbae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedbaeu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aedbae LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aedbb1u, 5u, 0xff918729e9ull, 0x0ull);
    c->eip = 0xaedbb1u; recomp_jump(c, 0x4062dfu); return;  /* 00aedbb1 JMP 0x4062df */
}
void fn_00aedbb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedbb6u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00aedbb6 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00aedbbcu, 5u, 0xff91871ee9ull, 0x0ull);
    c->eip = 0xaedbbcu; recomp_jump(c, 0x4062dfu); return;  /* 00aedbbc JMP 0x4062df */
}
void fn_00aedbc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedbc1u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aedbc1 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aedbc7u, 5u, 0xff918713e9ull, 0x0ull);
    c->eip = 0xaedbc7u; recomp_jump(c, 0x4062dfu); return;  /* 00aedbc7 JMP 0x4062df */
}
void fn_00aedbcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedbccu, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00aedbcc LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00aedbd2u, 5u, 0xff918708e9ull, 0x0ull);
    c->eip = 0xaedbd2u; recomp_jump(c, 0x4062dfu); return;  /* 00aedbd2 JMP 0x4062df */
}
void fn_00aedbd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedbd7u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aedbd7 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aedbddu, 5u, 0xff9186fde9ull, 0x0ull);
    c->eip = 0xaedbddu; recomp_jump(c, 0x4062dfu); return;  /* 00aedbdd JMP 0x4062df */
}
void fn_00aedbe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedbe2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aedbe2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aedbe5u, 5u, 0xff985c0fe9ull, 0x0ull);
    c->eip = 0xaedbe5u; recomp_jump(c, 0x4737f9u); return;  /* 00aedbe5 JMP 0x4737f9 */
}
void fn_00aedbea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedbeau, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aedbea LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aedbedu, 5u, 0xff9186ede9ull, 0x0ull);
    c->eip = 0xaedbedu; recomp_jump(c, 0x4062dfu); return;  /* 00aedbed JMP 0x4062df */
}
void fn_00aedbf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedbf2u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aedbf2 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aedbf8u, 5u, 0xff9186e2e9ull, 0x0ull);
    c->eip = 0xaedbf8u; recomp_jump(c, 0x4062dfu); return;  /* 00aedbf8 JMP 0x4062df */
}
void fn_00aedbfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedbfdu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aedbfd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aedc00u, 5u, 0xff9186dae9ull, 0x0ull);
    c->eip = 0xaedc00u; recomp_jump(c, 0x4062dfu); return;  /* 00aedc00 JMP 0x4062df */
}
void fn_00aedc05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedc05u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00aedc05 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00aedc0bu, 5u, 0xff9186cfe9ull, 0x0ull);
    c->eip = 0xaedc0bu; recomp_jump(c, 0x4062dfu); return;  /* 00aedc0b JMP 0x4062df */
}
void fn_00aedc10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedc10u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aedc10 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aedc13u, 5u, 0xff9186c7e9ull, 0x0ull);
    c->eip = 0xaedc13u; recomp_jump(c, 0x4062dfu); return;  /* 00aedc13 JMP 0x4062df */
}
void fn_00aedc18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedc18u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00aedc18 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00aedc1eu, 5u, 0xff9186bce9ull, 0x0ull);
    c->eip = 0xaedc1eu; recomp_jump(c, 0x4062dfu); return;  /* 00aedc1e JMP 0x4062df */
}
void fn_00aedc23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedc23u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aedc23 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aedc26u, 5u, 0xff9186b4e9ull, 0x0ull);
    c->eip = 0xaedc26u; recomp_jump(c, 0x4062dfu); return;  /* 00aedc26 JMP 0x4062df */
}
void fn_00aedc2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedc2bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aedc2b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aedc2eu, 5u, 0xff9186ace9ull, 0x0ull);
    c->eip = 0xaedc2eu; recomp_jump(c, 0x4062dfu); return;  /* 00aedc2e JMP 0x4062df */
}
void fn_00aedc33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedc33u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aedc33 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aedc36u, 5u, 0xff985bbee9ull, 0x0ull);
    c->eip = 0xaedc36u; recomp_jump(c, 0x4737f9u); return;  /* 00aedc36 JMP 0x4737f9 */
}
void fn_00aedc3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedc3bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aedc3b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aedc3eu, 5u, 0xff91869ce9ull, 0x0ull);
    c->eip = 0xaedc3eu; recomp_jump(c, 0x4062dfu); return;  /* 00aedc3e JMP 0x4062df */
}
void fn_00aedc43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedc43u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aedc43 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aedc46u, 5u, 0xff918694e9ull, 0x0ull);
    c->eip = 0xaedc46u; recomp_jump(c, 0x4062dfu); return;  /* 00aedc46 JMP 0x4062df */
}
void fn_00aedc4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedc4bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aedc4b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aedc4eu, 5u, 0xff91868ce9ull, 0x0ull);
    c->eip = 0xaedc4eu; recomp_jump(c, 0x4062dfu); return;  /* 00aedc4e JMP 0x4062df */
}
void fn_00aedc53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedc53u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aedc53 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aedc56u, 5u, 0xff918684e9ull, 0x0ull);
    c->eip = 0xaedc56u; recomp_jump(c, 0x4062dfu); return;  /* 00aedc56 JMP 0x4062df */
}
void fn_00aedc5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedc5bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aedc5b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aedc5eu, 5u, 0xff91867ce9ull, 0x0ull);
    c->eip = 0xaedc5eu; recomp_jump(c, 0x4062dfu); return;  /* 00aedc5e JMP 0x4062df */
}
void fn_00aedc63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedc63u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aedc63 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aedc66u, 5u, 0xff918674e9ull, 0x0ull);
    c->eip = 0xaedc66u; recomp_jump(c, 0x4062dfu); return;  /* 00aedc66 JMP 0x4062df */
}
void fn_00aedc6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedc6bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aedc6b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aedc6eu, 5u, 0xff91866ce9ull, 0x0ull);
    c->eip = 0xaedc6eu; recomp_jump(c, 0x4062dfu); return;  /* 00aedc6e JMP 0x4062df */
}
void fn_00aedc73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedc73u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aedc73 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aedc76u, 5u, 0xff918664e9ull, 0x0ull);
    c->eip = 0xaedc76u; recomp_jump(c, 0x4062dfu); return;  /* 00aedc76 JMP 0x4062df */
}
void fn_00aedc7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedc7bu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aedc7b LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aedc7eu, 5u, 0xff91865ce9ull, 0x0ull);
    c->eip = 0xaedc7eu; recomp_jump(c, 0x4062dfu); return;  /* 00aedc7e JMP 0x4062df */
}
void fn_00aedc83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedc83u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aedc83 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aedc86u, 5u, 0xff918654e9ull, 0x0ull);
    c->eip = 0xaedc86u; recomp_jump(c, 0x4062dfu); return;  /* 00aedc86 JMP 0x4062df */
}
void fn_00aedc8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedc8bu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aedc8b LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aedc8eu, 5u, 0xff91864ce9ull, 0x0ull);
    c->eip = 0xaedc8eu; recomp_jump(c, 0x4062dfu); return;  /* 00aedc8e JMP 0x4062df */
}
void fn_00aedc93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedc93u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aedc93 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aedc96u, 5u, 0xff918644e9ull, 0x0ull);
    c->eip = 0xaedc96u; recomp_jump(c, 0x4062dfu); return;  /* 00aedc96 JMP 0x4062df */
}
void fn_00aedc9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedc9bu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aedc9b LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aedc9eu, 5u, 0xff91863ce9ull, 0x0ull);
    c->eip = 0xaedc9eu; recomp_jump(c, 0x4062dfu); return;  /* 00aedc9e JMP 0x4062df */
}
void fn_00aedca3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedca3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aedca3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aedca6u, 5u, 0xff918634e9ull, 0x0ull);
    c->eip = 0xaedca6u; recomp_jump(c, 0x4062dfu); return;  /* 00aedca6 JMP 0x4062df */
}
void fn_00aedcab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedcabu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aedcab LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aedcb1u, 5u, 0xff918629e9ull, 0x0ull);
    c->eip = 0xaedcb1u; recomp_jump(c, 0x4062dfu); return;  /* 00aedcb1 JMP 0x4062df */
}
void fn_00aedcb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedcb6u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00aedcb6 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aedcb9u, 5u, 0xff914954e8ull, 0x0ull);
    {   /* 00aedcb9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaedcbeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aedcbeu);
    s3_instruction(c, 0x00aedcbeu, 1u, 0x59ull, 0x0ull);
    {   /* 00aedcbe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aedcbfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aedcbf RET */
}
void fn_00aedcc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedcc0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aedcc0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aedcc3u, 5u, 0xff985b31e9ull, 0x0ull);
    c->eip = 0xaedcc3u; recomp_jump(c, 0x4737f9u); return;  /* 00aedcc3 JMP 0x4737f9 */
}
void fn_00aedcc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedcc8u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aedcc8 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aedcceu, 5u, 0xff91860ce9ull, 0x0ull);
    c->eip = 0xaedcceu; recomp_jump(c, 0x4062dfu); return;  /* 00aedcce JMP 0x4062df */
}
void fn_00aedcd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedcd3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aedcd3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aedcd6u, 5u, 0xff985b1ee9ull, 0x0ull);
    c->eip = 0xaedcd6u; recomp_jump(c, 0x4737f9u); return;  /* 00aedcd6 JMP 0x4737f9 */
}
void fn_00aedcdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedcdbu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00aedcdb LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00aedce1u, 5u, 0xff9185f9e9ull, 0x0ull);
    c->eip = 0xaedce1u; recomp_jump(c, 0x4062dfu); return;  /* 00aedce1 JMP 0x4062df */
}
void fn_00aedce6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedce6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aedce6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aedce9u, 5u, 0xffaa879ce9ull, 0x0ull);
    c->eip = 0xaedce9u; recomp_jump(c, 0x59648au); return;  /* 00aedce9 JMP 0x59648a */
}
void fn_00aedcee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedceeu, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00aedcee LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00aedcf4u, 5u, 0xffaa9619e9ull, 0x0ull);
    c->eip = 0xaedcf4u; recomp_jump(c, 0x597312u); return;  /* 00aedcf4 JMP 0x597312 */
}
void fn_00aedcf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedcf9u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00aedcf9 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aedcffu, 5u, 0xff9185dbe9ull, 0x0ull);
    c->eip = 0xaedcffu; recomp_jump(c, 0x4062dfu); return;  /* 00aedcff JMP 0x4062df */
}
void fn_00aedd04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedd04u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00aedd04 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aedd07u, 5u, 0xff914906e8ull, 0x0ull);
    {   /* 00aedd07 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaedd0cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aedd0cu);
    s3_instruction(c, 0x00aedd0cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aedd0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aedd0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aedd0d RET */
}
void fn_00aedd0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedd0eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aedd0e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aedd11u, 5u, 0xfff4d15fe9ull, 0x0ull);
    c->eip = 0xaedd11u; recomp_jump(c, 0xa3ae75u); return;  /* 00aedd11 JMP 0xa3ae75 */
}
void fn_00aedd16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedd16u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aedd16 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aedd19u, 5u, 0xff9185c1e9ull, 0x0ull);
    c->eip = 0xaedd19u; recomp_jump(c, 0x4062dfu); return;  /* 00aedd19 JMP 0x4062df */
}
void fn_00aedd1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedd1eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aedd1e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aedd21u, 5u, 0xff9185b9e9ull, 0x0ull);
    c->eip = 0xaedd21u; recomp_jump(c, 0x4062dfu); return;  /* 00aedd21 JMP 0x4062df */
}
void fn_00aedd26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedd26u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00aedd26 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00aedd2cu, 5u, 0xff9185aee9ull, 0x0ull);
    c->eip = 0xaedd2cu; recomp_jump(c, 0x4062dfu); return;  /* 00aedd2c JMP 0x4062df */
}
void fn_00aedd31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedd31u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aedd31 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aedd37u, 5u, 0xff9185a3e9ull, 0x0ull);
    c->eip = 0xaedd37u; recomp_jump(c, 0x4062dfu); return;  /* 00aedd37 JMP 0x4062df */
}
void fn_00aedd3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedd3cu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00aedd3c LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00aedd42u, 5u, 0xff918598e9ull, 0x0ull);
    c->eip = 0xaedd42u; recomp_jump(c, 0x4062dfu); return;  /* 00aedd42 JMP 0x4062df */
}
void fn_00aedd47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedd47u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aedd47 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aedd4au, 5u, 0xff918590e9ull, 0x0ull);
    c->eip = 0xaedd4au; recomp_jump(c, 0x4062dfu); return;  /* 00aedd4a JMP 0x4062df */
}
void fn_00aedd4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedd4fu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00aedd4f LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00aedd55u, 5u, 0xff918585e9ull, 0x0ull);
    c->eip = 0xaedd55u; recomp_jump(c, 0x4062dfu); return;  /* 00aedd55 JMP 0x4062df */
}
void fn_00aedd5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedd5au, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00aedd5a LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00aedd60u, 5u, 0xff91857ae9ull, 0x0ull);
    c->eip = 0xaedd60u; recomp_jump(c, 0x4062dfu); return;  /* 00aedd60 JMP 0x4062df */
}
void fn_00aedd65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedd65u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00aedd65 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00aedd6bu, 5u, 0xff91856fe9ull, 0x0ull);
    c->eip = 0xaedd6bu; recomp_jump(c, 0x4062dfu); return;  /* 00aedd6b JMP 0x4062df */
}
void fn_00aedd70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedd70u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aedd70 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aedd73u, 5u, 0xff918567e9ull, 0x0ull);
    c->eip = 0xaedd73u; recomp_jump(c, 0x4062dfu); return;  /* 00aedd73 JMP 0x4062df */
}
void fn_00aedd78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedd78u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00aedd78 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00aedd7eu, 5u, 0xff91855ce9ull, 0x0ull);
    c->eip = 0xaedd7eu; recomp_jump(c, 0x4062dfu); return;  /* 00aedd7e JMP 0x4062df */
}
void fn_00aedd83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedd83u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00aedd83 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00aedd89u, 5u, 0xff918551e9ull, 0x0ull);
    c->eip = 0xaedd89u; recomp_jump(c, 0x4062dfu); return;  /* 00aedd89 JMP 0x4062df */
}
void fn_00aedd98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedd98u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aedd98 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aedd9bu, 5u, 0xff91853fe9ull, 0x0ull);
    c->eip = 0xaedd9bu; recomp_jump(c, 0x4062dfu); return;  /* 00aedd9b JMP 0x4062df */
}
void fn_00aedda0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedda0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aedda0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aedda3u, 5u, 0xff918537e9ull, 0x0ull);
    c->eip = 0xaedda3u; recomp_jump(c, 0x4062dfu); return;  /* 00aedda3 JMP 0x4062df */
}
void fn_00aedda8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedda8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aedda8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeddabu, 5u, 0xff91852fe9ull, 0x0ull);
    c->eip = 0xaeddabu; recomp_jump(c, 0x4062dfu); return;  /* 00aeddab JMP 0x4062df */
}
void fn_00aeddb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeddb0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aeddb0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeddb3u, 5u, 0xff918527e9ull, 0x0ull);
    c->eip = 0xaeddb3u; recomp_jump(c, 0x4062dfu); return;  /* 00aeddb3 JMP 0x4062df */
}
void fn_00aeddb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeddb8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aeddb8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeddbbu, 5u, 0xff91851fe9ull, 0x0ull);
    c->eip = 0xaeddbbu; recomp_jump(c, 0x4062dfu); return;  /* 00aeddbb JMP 0x4062df */
}
void fn_00aeddcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeddccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeddcc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeddcfu, 5u, 0xff91850be9ull, 0x0ull);
    c->eip = 0xaeddcfu; recomp_jump(c, 0x4062dfu); return;  /* 00aeddcf JMP 0x4062df */
}
void fn_00aedde0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedde0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aedde0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aedde3u, 5u, 0xff91482ae8ull, 0x0ull);
    {   /* 00aedde3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaedde8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aedde8u);
    s3_instruction(c, 0x00aedde8u, 1u, 0x59ull, 0x0ull);
    {   /* 00aedde8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aedde9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aedde9 RET */
}
void fn_00aeddea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeddeau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeddea LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeddedu, 5u, 0xff93a891e9ull, 0x0ull);
    c->eip = 0xaeddedu; recomp_jump(c, 0x428683u); return;  /* 00aedded JMP 0x428683 */
}
void fn_00aeddf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeddf2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aeddf2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeddf5u, 5u, 0xff9184e5e9ull, 0x0ull);
    c->eip = 0xaeddf5u; recomp_jump(c, 0x4062dfu); return;  /* 00aeddf5 JMP 0x4062df */
}
void fn_00aede04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aede04u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aede04 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aede07u, 5u, 0xff92675de9ull, 0x0ull);
    c->eip = 0xaede07u; recomp_jump(c, 0x414569u); return;  /* 00aede07 JMP 0x414569 */
}
void fn_00aede0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aede0cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aede0c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aede0fu, 5u, 0xff9184cbe9ull, 0x0ull);
    c->eip = 0xaede0fu; recomp_jump(c, 0x4062dfu); return;  /* 00aede0f JMP 0x4062df */
}
void fn_00aede14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aede14u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aede14 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aede17u, 5u, 0xff9184c3e9ull, 0x0ull);
    c->eip = 0xaede17u; recomp_jump(c, 0x4062dfu); return;  /* 00aede17 JMP 0x4062df */
}
void fn_00aede1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aede1cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aede1c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aede1fu, 5u, 0xff9184bbe9ull, 0x0ull);
    c->eip = 0xaede1fu; recomp_jump(c, 0x4062dfu); return;  /* 00aede1f JMP 0x4062df */
}
void fn_00aede24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aede24u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aede24 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aede27u, 5u, 0xff9184b3e9ull, 0x0ull);
    c->eip = 0xaede27u; recomp_jump(c, 0x4062dfu); return;  /* 00aede27 JMP 0x4062df */
}
void fn_00aede2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aede2cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aede2c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aede2fu, 5u, 0xff9184abe9ull, 0x0ull);
    c->eip = 0xaede2fu; recomp_jump(c, 0x4062dfu); return;  /* 00aede2f JMP 0x4062df */
}
void fn_00aede34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aede34u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aede34 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aede37u, 5u, 0xff9184a3e9ull, 0x0ull);
    c->eip = 0xaede37u; recomp_jump(c, 0x4062dfu); return;  /* 00aede37 JMP 0x4062df */
}
void fn_00aede3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aede3cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aede3c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aede3fu, 5u, 0xff91849be9ull, 0x0ull);
    c->eip = 0xaede3fu; recomp_jump(c, 0x4062dfu); return;  /* 00aede3f JMP 0x4062df */
}
void fn_00aede44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aede44u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aede44 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aede47u, 5u, 0xff918493e9ull, 0x0ull);
    c->eip = 0xaede47u; recomp_jump(c, 0x4062dfu); return;  /* 00aede47 JMP 0x4062df */
}
void fn_00aede4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aede4cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aede4c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aede4fu, 5u, 0xff915acfe9ull, 0x0ull);
    c->eip = 0xaede4fu; recomp_jump(c, 0x403923u); return;  /* 00aede4f JMP 0x403923 */
}
void fn_00aede54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aede54u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aede54 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aede57u, 5u, 0xff915ac7e9ull, 0x0ull);
    c->eip = 0xaede57u; recomp_jump(c, 0x403923u); return;  /* 00aede57 JMP 0x403923 */
}
void fn_00aede5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aede5cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aede5c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aede5fu, 5u, 0xff915530e9ull, 0x0ull);
    c->eip = 0xaede5fu; recomp_jump(c, 0x403394u); return;  /* 00aede5f JMP 0x403394 */
}
void fn_00aede64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aede64u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aede64 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aede6au, 5u, 0xff915ab4e9ull, 0x0ull);
    c->eip = 0xaede6au; recomp_jump(c, 0x403923u); return;  /* 00aede6a JMP 0x403923 */
}
void fn_00aede6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aede6fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aede6f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aede72u, 5u, 0xff9266f2e9ull, 0x0ull);
    c->eip = 0xaede72u; recomp_jump(c, 0x414569u); return;  /* 00aede72 JMP 0x414569 */
}
void fn_00aede77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aede77u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aede77 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aede7au, 5u, 0xff918460e9ull, 0x0ull);
    c->eip = 0xaede7au; recomp_jump(c, 0x4062dfu); return;  /* 00aede7a JMP 0x4062df */
}
void fn_00aede7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aede7fu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aede7f LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aede82u, 5u, 0xff915a9ce9ull, 0x0ull);
    c->eip = 0xaede82u; recomp_jump(c, 0x403923u); return;  /* 00aede82 JMP 0x403923 */
}
void fn_00aede87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aede87u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aede87 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aede8au, 5u, 0xff915a94e9ull, 0x0ull);
    c->eip = 0xaede8au; recomp_jump(c, 0x403923u); return;  /* 00aede8a JMP 0x403923 */
}
void fn_00aede8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aede8fu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00aede8f MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aede92u, 5u, 0xff9154fde9ull, 0x0ull);
    c->eip = 0xaede92u; recomp_jump(c, 0x403394u); return;  /* 00aede92 JMP 0x403394 */
}
void fn_00aede97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aede97u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aede97 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aede9du, 5u, 0xff915a81e9ull, 0x0ull);
    c->eip = 0xaede9du; recomp_jump(c, 0x403923u); return;  /* 00aede9d JMP 0x403923 */
}
void fn_00aedea2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedea2u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aedea2 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aedea5u, 5u, 0xff9266bfe9ull, 0x0ull);
    c->eip = 0xaedea5u; recomp_jump(c, 0x414569u); return;  /* 00aedea5 JMP 0x414569 */
}
void fn_00aedeaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedeaau, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aedeaa LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aedeadu, 5u, 0xff9147ace9ull, 0x0ull);
    c->eip = 0xaedeadu; recomp_jump(c, 0x40265eu); return;  /* 00aedead JMP 0x40265e */
}
void fn_00aedeb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedeb2u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aedeb2 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aedeb5u, 5u, 0xff915a69e9ull, 0x0ull);
    c->eip = 0xaedeb5u; recomp_jump(c, 0x403923u); return;  /* 00aedeb5 JMP 0x403923 */
}
void fn_00aedeba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedebau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aedeba LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aedebdu, 5u, 0xff915a61e9ull, 0x0ull);
    c->eip = 0xaedebdu; recomp_jump(c, 0x403923u); return;  /* 00aedebd JMP 0x403923 */
}
void fn_00aedec2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedec2u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aedec2 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aedec5u, 5u, 0xff915a59e9ull, 0x0ull);
    c->eip = 0xaedec5u; recomp_jump(c, 0x403923u); return;  /* 00aedec5 JMP 0x403923 */
}
void fn_00aedeca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedecau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aedeca LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aedecdu, 5u, 0xff915a51e9ull, 0x0ull);
    c->eip = 0xaedecdu; recomp_jump(c, 0x403923u); return;  /* 00aedecd JMP 0x403923 */
}
void fn_00aeded2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeded2u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 00aeded2 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aeded5u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aeded5 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeded8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aeded8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aededau, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aedee8; }  /* 00aededa JE 0xaedee8 */
    s3_instruction(c, 0x00aedee0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aedee0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aedee3u, 5u, 0xff926681e9ull, 0x0ull);
    c->eip = 0xaedee3u; recomp_jump(c, 0x414569u); return;  /* 00aedee3 JMP 0x414569 */
L_00aedee8: ;
    s3_instruction(c, 0x00aedee8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aedee8 RET */
}
void fn_00aedef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedef4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aedef4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aedef7u, 5u, 0xff92666de9ull, 0x0ull);
    c->eip = 0xaedef7u; recomp_jump(c, 0x414569u); return;  /* 00aedef7 JMP 0x414569 */
}
void fn_00aedefc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedefcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aedefc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aedeffu, 5u, 0xff9183dbe9ull, 0x0ull);
    c->eip = 0xaedeffu; recomp_jump(c, 0x4062dfu); return;  /* 00aedeff JMP 0x4062df */
}
void fn_00aedf04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedf04u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aedf04 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aedf07u, 5u, 0xff9183d3e9ull, 0x0ull);
    c->eip = 0xaedf07u; recomp_jump(c, 0x4062dfu); return;  /* 00aedf07 JMP 0x4062df */
}
void fn_00aedf0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedf0cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aedf0c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aedf0fu, 5u, 0xff9183cbe9ull, 0x0ull);
    c->eip = 0xaedf0fu; recomp_jump(c, 0x4062dfu); return;  /* 00aedf0f JMP 0x4062df */
}
void fn_00aedf14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedf14u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aedf14 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aedf17u, 5u, 0xff915a07e9ull, 0x0ull);
    c->eip = 0xaedf17u; recomp_jump(c, 0x403923u); return;  /* 00aedf17 JMP 0x403923 */
}
void fn_00aedf1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedf1cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aedf1c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aedf1fu, 5u, 0xff9159ffe9ull, 0x0ull);
    c->eip = 0xaedf1fu; recomp_jump(c, 0x403923u); return;  /* 00aedf1f JMP 0x403923 */
}
void fn_00aedf24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedf24u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aedf24 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aedf27u, 5u, 0xff915468e9ull, 0x0ull);
    c->eip = 0xaedf27u; recomp_jump(c, 0x403394u); return;  /* 00aedf27 JMP 0x403394 */
}
void fn_00aedf2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedf2cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aedf2c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aedf2fu, 5u, 0xff9159efe9ull, 0x0ull);
    c->eip = 0xaedf2fu; recomp_jump(c, 0x403923u); return;  /* 00aedf2f JMP 0x403923 */
}
void fn_00aedf34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedf34u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aedf34 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aedf37u, 5u, 0xff92662de9ull, 0x0ull);
    c->eip = 0xaedf37u; recomp_jump(c, 0x414569u); return;  /* 00aedf37 JMP 0x414569 */
}
void fn_00aedf3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedf3cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aedf3c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aedf3fu, 5u, 0xff91471ae9ull, 0x0ull);
    c->eip = 0xaedf3fu; recomp_jump(c, 0x40265eu); return;  /* 00aedf3f JMP 0x40265e */
}
void fn_00aedf44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedf44u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aedf44 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aedf47u, 5u, 0xff9159d7e9ull, 0x0ull);
    c->eip = 0xaedf47u; recomp_jump(c, 0x403923u); return;  /* 00aedf47 JMP 0x403923 */
}
void fn_00aedf4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedf4cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aedf4c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aedf4fu, 5u, 0xff9159cfe9ull, 0x0ull);
    c->eip = 0xaedf4fu; recomp_jump(c, 0x403923u); return;  /* 00aedf4f JMP 0x403923 */
}
void fn_00aedf54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedf54u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aedf54 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aedf57u, 5u, 0xff9159c7e9ull, 0x0ull);
    c->eip = 0xaedf57u; recomp_jump(c, 0x403923u); return;  /* 00aedf57 JMP 0x403923 */
}
void fn_00aedf5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedf5cu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00aedf5c MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aedf5fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aedf5f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aedf62u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aedf62 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aedf64u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aedf72; }  /* 00aedf64 JE 0xaedf72 */
    s3_instruction(c, 0x00aedf6au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aedf6a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aedf6du, 5u, 0xff9265f7e9ull, 0x0ull);
    c->eip = 0xaedf6du; recomp_jump(c, 0x414569u); return;  /* 00aedf6d JMP 0x414569 */
L_00aedf72: ;
    s3_instruction(c, 0x00aedf72u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aedf72 RET */
}
void fn_00aedf80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedf80u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aedf80 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aedf83u, 5u, 0xff918357e9ull, 0x0ull);
    c->eip = 0xaedf83u; recomp_jump(c, 0x4062dfu); return;  /* 00aedf83 JMP 0x4062df */
}
void fn_00aedf88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedf88u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aedf88 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aedf8bu, 5u, 0xff91834fe9ull, 0x0ull);
    c->eip = 0xaedf8bu; recomp_jump(c, 0x4062dfu); return;  /* 00aedf8b JMP 0x4062df */
}
void fn_00aedf90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedf90u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aedf90 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aedf93u, 5u, 0xfff14672e9ull, 0x0ull);
    c->eip = 0xaedf93u; recomp_jump(c, 0xa0260au); return;  /* 00aedf93 JMP 0xa0260a */
}
void fn_00aedf98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedf98u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aedf98 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aedf9bu, 5u, 0xff91833fe9ull, 0x0ull);
    c->eip = 0xaedf9bu; recomp_jump(c, 0x4062dfu); return;  /* 00aedf9b JMP 0x4062df */
}
void fn_00aedfa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedfa0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aedfa0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aedfa3u, 5u, 0xff93675ce9ull, 0x0ull);
    c->eip = 0xaedfa3u; recomp_jump(c, 0x424704u); return;  /* 00aedfa3 JMP 0x424704 */
}
void fn_00aedfa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedfa8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aedfa8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aedfabu, 5u, 0xfff145fde9ull, 0x0ull);
    c->eip = 0xaedfabu; recomp_jump(c, 0xa025adu); return;  /* 00aedfab JMP 0xa025ad */
}
void fn_00aedfb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedfb0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aedfb0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aedfb3u, 5u, 0xff918327e9ull, 0x0ull);
    c->eip = 0xaedfb3u; recomp_jump(c, 0x4062dfu); return;  /* 00aedfb3 JMP 0x4062df */
}
void fn_00aedfb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedfb8u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aedfb8 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aedfbbu, 5u, 0xfff1464ae9ull, 0x0ull);
    c->eip = 0xaedfbbu; recomp_jump(c, 0xa0260au); return;  /* 00aedfbb JMP 0xa0260a */
}
void fn_00aedfc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedfc0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aedfc0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aedfc3u, 5u, 0xff918317e9ull, 0x0ull);
    c->eip = 0xaedfc3u; recomp_jump(c, 0x4062dfu); return;  /* 00aedfc3 JMP 0x4062df */
}
void fn_00aedfc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedfc8u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aedfc8 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aedfceu, 5u, 0xfff145dae9ull, 0x0ull);
    c->eip = 0xaedfceu; recomp_jump(c, 0xa025adu); return;  /* 00aedfce JMP 0xa025ad */
}
void fn_00aedfd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedfd3u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00aedfd3 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aedfd6u, 5u, 0xff914637e8ull, 0x0ull);
    {   /* 00aedfd6 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaedfdbu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aedfdbu);
    s3_instruction(c, 0x00aedfdbu, 1u, 0x59ull, 0x0ull);
    {   /* 00aedfdb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aedfdcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aedfdc RET */
}
void fn_00aedfdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedfddu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aedfdd LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aedfe3u, 5u, 0xfff145c5e9ull, 0x0ull);
    c->eip = 0xaedfe3u; recomp_jump(c, 0xa025adu); return;  /* 00aedfe3 JMP 0xa025ad */
}
void fn_00aedfe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedfe8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aedfe8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aedfebu, 5u, 0xff9182efe9ull, 0x0ull);
    c->eip = 0xaedfebu; recomp_jump(c, 0x4062dfu); return;  /* 00aedfeb JMP 0x4062df */
}
void fn_00aedff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedff0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aedff0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aedff3u, 5u, 0xff9182e7e9ull, 0x0ull);
    c->eip = 0xaedff3u; recomp_jump(c, 0x4062dfu); return;  /* 00aedff3 JMP 0x4062df */
}
void fn_00aedff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aedff8u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00aedff8 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aedffbu, 5u, 0xff914612e8ull, 0x0ull);
    {   /* 00aedffb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaee000u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aee000u);
    s3_instruction(c, 0x00aee000u, 1u, 0x59ull, 0x0ull);
    {   /* 00aee000 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aee001u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aee001 RET */
}
void fn_00aee002(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee002u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aee002 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aee005u, 5u, 0xff9366fae9ull, 0x0ull);
    c->eip = 0xaee005u; recomp_jump(c, 0x424704u); return;  /* 00aee005 JMP 0x424704 */
}
void fn_00aee00a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee00au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aee00a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aee00du, 5u, 0xfff145f8e9ull, 0x0ull);
    c->eip = 0xaee00du; recomp_jump(c, 0xa0260au); return;  /* 00aee00d JMP 0xa0260a */
}
void fn_00aee012(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee012u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aee012 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aee018u, 5u, 0xfff14590e9ull, 0x0ull);
    c->eip = 0xaee018u; recomp_jump(c, 0xa025adu); return;  /* 00aee018 JMP 0xa025ad */
}
void fn_00aee01d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee01du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aee01d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aee020u, 5u, 0xff9182bae9ull, 0x0ull);
    c->eip = 0xaee020u; recomp_jump(c, 0x4062dfu); return;  /* 00aee020 JMP 0x4062df */
}
void fn_00aee025(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee025u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aee025 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aee028u, 5u, 0xff9182b2e9ull, 0x0ull);
    c->eip = 0xaee028u; recomp_jump(c, 0x4062dfu); return;  /* 00aee028 JMP 0x4062df */
}
void fn_00aee038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee038u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aee038 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aee03bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aee03b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aee03eu, 5u, 0xff930a9ee8ull, 0x0ull);
    {   /* 00aee03e CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xaee043u);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00aee043u);
    s3_instruction(c, 0x00aee043u, 1u, 0x59ull, 0x0ull);
    {   /* 00aee043 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aee044u, 1u, 0x59ull, 0x0ull);
    {   /* 00aee044 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aee045u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aee045 RET */
}
void fn_00aee050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee050u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aee050 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee053u, 5u, 0xff9366ace9ull, 0x0ull);
    c->eip = 0xaee053u; recomp_jump(c, 0x424704u); return;  /* 00aee053 JMP 0x424704 */
}
void fn_00aee064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee064u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aee064 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee067u, 5u, 0xff936698e9ull, 0x0ull);
    c->eip = 0xaee067u; recomp_jump(c, 0x424704u); return;  /* 00aee067 JMP 0x424704 */
}
void fn_00aee078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee078u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aee078 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee07bu, 5u, 0xff91825fe9ull, 0x0ull);
    c->eip = 0xaee07bu; recomp_jump(c, 0x4062dfu); return;  /* 00aee07b JMP 0x4062df */
}
void fn_00aee080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee080u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aee080 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aee083u, 5u, 0xff918257e9ull, 0x0ull);
    c->eip = 0xaee083u; recomp_jump(c, 0x4062dfu); return;  /* 00aee083 JMP 0x4062df */
}
void fn_00aee088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee088u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aee088 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee08bu, 5u, 0xff91824fe9ull, 0x0ull);
    c->eip = 0xaee08bu; recomp_jump(c, 0x4062dfu); return;  /* 00aee08b JMP 0x4062df */
}
void fn_00aee090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee090u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aee090 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aee093u, 5u, 0xff918247e9ull, 0x0ull);
    c->eip = 0xaee093u; recomp_jump(c, 0x4062dfu); return;  /* 00aee093 JMP 0x4062df */
}
void fn_00aee098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee098u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aee098 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aee09bu, 5u, 0xff91823fe9ull, 0x0ull);
    c->eip = 0xaee09bu; recomp_jump(c, 0x4062dfu); return;  /* 00aee09b JMP 0x4062df */
}
void fn_00aee0a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee0a0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aee0a0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aee0a3u, 5u, 0xff93665ce9ull, 0x0ull);
    c->eip = 0xaee0a3u; recomp_jump(c, 0x424704u); return;  /* 00aee0a3 JMP 0x424704 */
}
void fn_00aee0a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee0a8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aee0a8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aee0abu, 5u, 0xff936654e9ull, 0x0ull);
    c->eip = 0xaee0abu; recomp_jump(c, 0x424704u); return;  /* 00aee0ab JMP 0x424704 */
}
void fn_00aee0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee0b0u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00aee0b0 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aee0b3u, 5u, 0xff91455ae8ull, 0x0ull);
    {   /* 00aee0b3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaee0b8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aee0b8u);
    s3_instruction(c, 0x00aee0b8u, 1u, 0x59ull, 0x0ull);
    {   /* 00aee0b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aee0b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aee0b9 RET */
}
void fn_00aee0ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee0bau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aee0ba LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee0bdu, 5u, 0xff91821de9ull, 0x0ull);
    c->eip = 0xaee0bdu; recomp_jump(c, 0x4062dfu); return;  /* 00aee0bd JMP 0x4062df */
}
void fn_00aee0c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee0c2u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aee0c2 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aee0c5u, 5u, 0xff918215e9ull, 0x0ull);
    c->eip = 0xaee0c5u; recomp_jump(c, 0x4062dfu); return;  /* 00aee0c5 JMP 0x4062df */
}
void fn_00aee0ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee0cau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aee0ca LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee0cdu, 5u, 0xff91820de9ull, 0x0ull);
    c->eip = 0xaee0cdu; recomp_jump(c, 0x4062dfu); return;  /* 00aee0cd JMP 0x4062df */
}
void fn_00aee0d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee0d2u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aee0d2 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aee0d8u, 5u, 0xff918202e9ull, 0x0ull);
    c->eip = 0xaee0d8u; recomp_jump(c, 0x4062dfu); return;  /* 00aee0d8 JMP 0x4062df */
}
void fn_00aee0dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee0ddu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aee0dd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee0e0u, 5u, 0xff9181fae9ull, 0x0ull);
    c->eip = 0xaee0e0u; recomp_jump(c, 0x4062dfu); return;  /* 00aee0e0 JMP 0x4062df */
}
void fn_00aee0e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee0e5u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00aee0e5 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00aee0ebu, 5u, 0xff9181efe9ull, 0x0ull);
    c->eip = 0xaee0ebu; recomp_jump(c, 0x4062dfu); return;  /* 00aee0eb JMP 0x4062df */
}
void fn_00aee0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee0f0u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aee0f0 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aee0f6u, 5u, 0xff9181e4e9ull, 0x0ull);
    c->eip = 0xaee0f6u; recomp_jump(c, 0x4062dfu); return;  /* 00aee0f6 JMP 0x4062df */
}
void fn_00aee0fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee0fbu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aee0fb LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aee0feu, 5u, 0xff9181dce9ull, 0x0ull);
    c->eip = 0xaee0feu; recomp_jump(c, 0x4062dfu); return;  /* 00aee0fe JMP 0x4062df */
}
void fn_00aee103(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee103u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee103 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee106u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aee106 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee109u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aee109 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee10bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aee119; }  /* 00aee10b JE 0xaee119 */
    s3_instruction(c, 0x00aee111u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aee111 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aee114u, 5u, 0xff9181c6e9ull, 0x0ull);
    c->eip = 0xaee114u; recomp_jump(c, 0x4062dfu); return;  /* 00aee114 JMP 0x4062df */
L_00aee119: ;
    s3_instruction(c, 0x00aee119u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aee119 RET */
}
void fn_00aee11a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee11au, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee11a MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee11du, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aee11d AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee120u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aee120 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee122u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aee133; }  /* 00aee122 JE 0xaee133 */
    s3_instruction(c, 0x00aee128u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00aee128 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00aee12eu, 5u, 0xff9181ace9ull, 0x0ull);
    c->eip = 0xaee12eu; recomp_jump(c, 0x4062dfu); return;  /* 00aee12e JMP 0x4062df */
L_00aee133: ;
    s3_instruction(c, 0x00aee133u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aee133 RET */
}
void fn_00aee134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee134u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aee134 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aee13au, 5u, 0xff9181a0e9ull, 0x0ull);
    c->eip = 0xaee13au; recomp_jump(c, 0x4062dfu); return;  /* 00aee13a JMP 0x4062df */
}
void fn_00aee13f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee13fu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aee13f LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aee142u, 5u, 0xff918198e9ull, 0x0ull);
    c->eip = 0xaee142u; recomp_jump(c, 0x4062dfu); return;  /* 00aee142 JMP 0x4062df */
}
void fn_00aee147(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee147u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00aee147 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00aee14du, 5u, 0xff91818de9ull, 0x0ull);
    c->eip = 0xaee14du; recomp_jump(c, 0x4062dfu); return;  /* 00aee14d JMP 0x4062df */
}
void fn_00aee152(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee152u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aee152 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aee155u, 5u, 0xff918185e9ull, 0x0ull);
    c->eip = 0xaee155u; recomp_jump(c, 0x4062dfu); return;  /* 00aee155 JMP 0x4062df */
}
void fn_00aee15a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee15au, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aee15a LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aee160u, 5u, 0xff91817ae9ull, 0x0ull);
    c->eip = 0xaee160u; recomp_jump(c, 0x4062dfu); return;  /* 00aee160 JMP 0x4062df */
}
void fn_00aee165(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee165u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aee165 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aee168u, 5u, 0xff918172e9ull, 0x0ull);
    c->eip = 0xaee168u; recomp_jump(c, 0x4062dfu); return;  /* 00aee168 JMP 0x4062df */
}
void fn_00aee16d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee16du, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aee16d LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aee173u, 5u, 0xff918167e9ull, 0x0ull);
    c->eip = 0xaee173u; recomp_jump(c, 0x4062dfu); return;  /* 00aee173 JMP 0x4062df */
}
void fn_00aee178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee178u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aee178 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aee17bu, 5u, 0xff93a4bde9ull, 0x0ull);
    c->eip = 0xaee17bu; recomp_jump(c, 0x42863du); return;  /* 00aee17b JMP 0x42863d */
}
void fn_00aee180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee180u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aee180 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aee183u, 5u, 0xff918157e9ull, 0x0ull);
    c->eip = 0xaee183u; recomp_jump(c, 0x4062dfu); return;  /* 00aee183 JMP 0x4062df */
}
void fn_00aee188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee188u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00aee188 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00aee18eu, 5u, 0xff91814ce9ull, 0x0ull);
    c->eip = 0xaee18eu; recomp_jump(c, 0x4062dfu); return;  /* 00aee18e JMP 0x4062df */
}
void fn_00aee193(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee193u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aee193 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aee196u, 5u, 0xff918144e9ull, 0x0ull);
    c->eip = 0xaee196u; recomp_jump(c, 0x4062dfu); return;  /* 00aee196 JMP 0x4062df */
}
void fn_00aee19b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee19bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aee19b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aee19eu, 5u, 0xff91813ce9ull, 0x0ull);
    c->eip = 0xaee19eu; recomp_jump(c, 0x4062dfu); return;  /* 00aee19e JMP 0x4062df */
}
void fn_00aee1a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee1a3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aee1a3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aee1a6u, 5u, 0xff918134e9ull, 0x0ull);
    c->eip = 0xaee1a6u; recomp_jump(c, 0x4062dfu); return;  /* 00aee1a6 JMP 0x4062df */
}
void fn_00aee1ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee1abu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aee1ab LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aee1aeu, 5u, 0xff91812ce9ull, 0x0ull);
    c->eip = 0xaee1aeu; recomp_jump(c, 0x4062dfu); return;  /* 00aee1ae JMP 0x4062df */
}
void fn_00aee1b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee1b3u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aee1b3 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aee1b6u, 5u, 0xff918124e9ull, 0x0ull);
    c->eip = 0xaee1b6u; recomp_jump(c, 0x4062dfu); return;  /* 00aee1b6 JMP 0x4062df */
}
void fn_00aee1bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee1bbu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aee1bb LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aee1beu, 5u, 0xff91811ce9ull, 0x0ull);
    c->eip = 0xaee1beu; recomp_jump(c, 0x4062dfu); return;  /* 00aee1be JMP 0x4062df */
}
void fn_00aee1c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee1c3u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aee1c3 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aee1c6u, 5u, 0xff918114e9ull, 0x0ull);
    c->eip = 0xaee1c6u; recomp_jump(c, 0x4062dfu); return;  /* 00aee1c6 JMP 0x4062df */
}
void fn_00aee1cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee1cbu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aee1cb LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aee1ceu, 5u, 0xff91810ce9ull, 0x0ull);
    c->eip = 0xaee1ceu; recomp_jump(c, 0x4062dfu); return;  /* 00aee1ce JMP 0x4062df */
}
void fn_00aee1d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee1d3u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aee1d3 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aee1d6u, 5u, 0xff918104e9ull, 0x0ull);
    c->eip = 0xaee1d6u; recomp_jump(c, 0x4062dfu); return;  /* 00aee1d6 JMP 0x4062df */
}
void fn_00aee1db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee1dbu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aee1db LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aee1deu, 5u, 0xff9180fce9ull, 0x0ull);
    c->eip = 0xaee1deu; recomp_jump(c, 0x4062dfu); return;  /* 00aee1de JMP 0x4062df */
}
void fn_00aee1e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee1e3u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aee1e3 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aee1e9u, 5u, 0xff9180f1e9ull, 0x0ull);
    c->eip = 0xaee1e9u; recomp_jump(c, 0x4062dfu); return;  /* 00aee1e9 JMP 0x4062df */
}
void fn_00aee1ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee1eeu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aee1ee LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aee1f4u, 5u, 0xff9180e6e9ull, 0x0ull);
    c->eip = 0xaee1f4u; recomp_jump(c, 0x4062dfu); return;  /* 00aee1f4 JMP 0x4062df */
}
void fn_00aee1f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee1f9u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00aee1f9 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00aee1ffu, 5u, 0xff9180dbe9ull, 0x0ull);
    c->eip = 0xaee1ffu; recomp_jump(c, 0x4062dfu); return;  /* 00aee1ff JMP 0x4062df */
}
void fn_00aee204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee204u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aee204 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aee207u, 5u, 0xff9180d3e9ull, 0x0ull);
    c->eip = 0xaee207u; recomp_jump(c, 0x4062dfu); return;  /* 00aee207 JMP 0x4062df */
}
void fn_00aee20c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee20cu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00aee20c LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aee212u, 5u, 0xff9180c8e9ull, 0x0ull);
    c->eip = 0xaee212u; recomp_jump(c, 0x4062dfu); return;  /* 00aee212 JMP 0x4062df */
}
void fn_00aee217(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee217u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00aee217 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00aee21du, 5u, 0xff9180bde9ull, 0x0ull);
    c->eip = 0xaee21du; recomp_jump(c, 0x4062dfu); return;  /* 00aee21d JMP 0x4062df */
}
void fn_00aee22c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee22cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aee22c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee22fu, 5u, 0xff9180abe9ull, 0x0ull);
    c->eip = 0xaee22fu; recomp_jump(c, 0x4062dfu); return;  /* 00aee22f JMP 0x4062df */
}
void fn_00aee234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee234u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aee234 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aee237u, 5u, 0xff9143d6e8ull, 0x0ull);
    {   /* 00aee237 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaee23cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aee23cu);
    s3_instruction(c, 0x00aee23cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aee23c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aee23du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aee23d RET */
}
void fn_00aee23e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee23eu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00aee23e PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aee241u, 5u, 0xff9143cce8ull, 0x0ull);
    {   /* 00aee241 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaee246u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aee246u);
    s3_instruction(c, 0x00aee246u, 1u, 0x59ull, 0x0ull);
    {   /* 00aee246 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aee247u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aee247 RET */
}
void fn_00aee248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee248u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aee248 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee24bu, 5u, 0xff91808fe9ull, 0x0ull);
    c->eip = 0xaee24bu; recomp_jump(c, 0x4062dfu); return;  /* 00aee24b JMP 0x4062df */
}
void fn_00aee250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee250u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aee250 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aee253u, 5u, 0xff918087e9ull, 0x0ull);
    c->eip = 0xaee253u; recomp_jump(c, 0x4062dfu); return;  /* 00aee253 JMP 0x4062df */
}
void fn_00aee258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee258u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aee258 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aee25bu, 5u, 0xff91807fe9ull, 0x0ull);
    c->eip = 0xaee25bu; recomp_jump(c, 0x4062dfu); return;  /* 00aee25b JMP 0x4062df */
}
void fn_00aee260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee260u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00aee260 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aee263u, 5u, 0xff9143aae8ull, 0x0ull);
    {   /* 00aee263 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaee268u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aee268u);
    s3_instruction(c, 0x00aee268u, 1u, 0x59ull, 0x0ull);
    {   /* 00aee268 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aee269u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aee269 RET */
}
void fn_00aee26a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee26au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aee26a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee26du, 5u, 0xff91806de9ull, 0x0ull);
    c->eip = 0xaee26du; recomp_jump(c, 0x4062dfu); return;  /* 00aee26d JMP 0x4062df */
}
void fn_00aee27c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee27cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aee27c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee27fu, 5u, 0xff91805be9ull, 0x0ull);
    c->eip = 0xaee27fu; recomp_jump(c, 0x4062dfu); return;  /* 00aee27f JMP 0x4062df */
}
void fn_00aee284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee284u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aee284 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee287u, 5u, 0xff918053e9ull, 0x0ull);
    c->eip = 0xaee287u; recomp_jump(c, 0x4062dfu); return;  /* 00aee287 JMP 0x4062df */
}
void fn_00aee28c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee28cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aee28c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee28fu, 5u, 0xff91804be9ull, 0x0ull);
    c->eip = 0xaee28fu; recomp_jump(c, 0x4062dfu); return;  /* 00aee28f JMP 0x4062df */
}
void fn_00aee294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee294u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aee294 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee297u, 5u, 0xff918043e9ull, 0x0ull);
    c->eip = 0xaee297u; recomp_jump(c, 0x4062dfu); return;  /* 00aee297 JMP 0x4062df */
}
void fn_00aee29c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee29cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aee29c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee29fu, 5u, 0xff91803be9ull, 0x0ull);
    c->eip = 0xaee29fu; recomp_jump(c, 0x4062dfu); return;  /* 00aee29f JMP 0x4062df */
}
void fn_00aee2b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee2b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aee2b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aee2b3u, 5u, 0xff918027e9ull, 0x0ull);
    c->eip = 0xaee2b3u; recomp_jump(c, 0x4062dfu); return;  /* 00aee2b3 JMP 0x4062df */
}
void fn_00aee2c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee2c4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aee2c4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aee2c7u, 5u, 0xff918013e9ull, 0x0ull);
    c->eip = 0xaee2c7u; recomp_jump(c, 0x4062dfu); return;  /* 00aee2c7 JMP 0x4062df */
}
void fn_00aee2cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee2ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee2cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee2cfu, 5u, 0xff91800be9ull, 0x0ull);
    c->eip = 0xaee2cfu; recomp_jump(c, 0x4062dfu); return;  /* 00aee2cf JMP 0x4062df */
}
void fn_00aee2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee2e0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aee2e0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aee2e3u, 5u, 0xff917ff7e9ull, 0x0ull);
    c->eip = 0xaee2e3u; recomp_jump(c, 0x4062dfu); return;  /* 00aee2e3 JMP 0x4062df */
}
void fn_00aee2f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee2f4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aee2f4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aee2f7u, 5u, 0xff9854fde9ull, 0x0ull);
    c->eip = 0xaee2f7u; recomp_jump(c, 0x4737f9u); return;  /* 00aee2f7 JMP 0x4737f9 */
}
void fn_00aee2fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee2fcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aee2fc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee2ffu, 5u, 0xff917fdbe9ull, 0x0ull);
    c->eip = 0xaee2ffu; recomp_jump(c, 0x4062dfu); return;  /* 00aee2ff JMP 0x4062df */
}
void fn_00aee304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee304u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aee304 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aee307u, 5u, 0xff917fd3e9ull, 0x0ull);
    c->eip = 0xaee307u; recomp_jump(c, 0x4062dfu); return;  /* 00aee307 JMP 0x4062df */
}
void fn_00aee318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee318u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aee318 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee31bu, 5u, 0xff9363e4e9ull, 0x0ull);
    c->eip = 0xaee31bu; recomp_jump(c, 0x424704u); return;  /* 00aee31b JMP 0x424704 */
}
void fn_00aee32c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee32cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00aee32c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aee32fu, 5u, 0xff9142dee8ull, 0x0ull);
    {   /* 00aee32f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaee334u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aee334u);
    s3_instruction(c, 0x00aee334u, 1u, 0x59ull, 0x0ull);
    {   /* 00aee334 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aee335u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aee335 RET */
}
void fn_00aee340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee340u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aee340 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aee343u, 5u, 0xff917f97e9ull, 0x0ull);
    c->eip = 0xaee343u; recomp_jump(c, 0x4062dfu); return;  /* 00aee343 JMP 0x4062df */
}
void fn_00aee354(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee354u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aee354 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee357u, 5u, 0xff917f83e9ull, 0x0ull);
    c->eip = 0xaee357u; recomp_jump(c, 0x4062dfu); return;  /* 00aee357 JMP 0x4062df */
}
void fn_00aee368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee368u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aee368 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aee36bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aee36b ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee36eu, 5u, 0xfff579b1e9ull, 0x0ull);
    c->eip = 0xaee36eu; recomp_jump(c, 0xa45d24u); return;  /* 00aee36e JMP 0xa45d24 */
}
void fn_00aee373(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee373u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aee373 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aee376u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aee376 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee379u, 5u, 0xfff579aee9ull, 0x0ull);
    c->eip = 0xaee379u; recomp_jump(c, 0xa45d2cu); return;  /* 00aee379 JMP 0xa45d2c */
}
void fn_00aee37e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee37eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aee37e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aee381u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aee381 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee384u, 5u, 0xfff559c9e9ull, 0x0ull);
    c->eip = 0xaee384u; recomp_jump(c, 0xa43d52u); return;  /* 00aee384 JMP 0xa43d52 */
}
void fn_00aee389(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee389u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aee389 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aee38cu, 3u, 0x34c183ull, 0x0ull);
    {   /* 00aee38c ADD ECX,0x34 */
        uint32_t a_ = c->r[1], b_ = 0x34u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee38fu, 5u, 0xfff579b2e9ull, 0x0ull);
    c->eip = 0xaee38fu; recomp_jump(c, 0xa45d46u); return;  /* 00aee38f JMP 0xa45d46 */
}
void fn_00aee394(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee394u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aee394 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aee397u, 3u, 0x38c183ull, 0x0ull);
    {   /* 00aee397 ADD ECX,0x38 */
        uint32_t a_ = c->r[1], b_ = 0x38u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee39au, 5u, 0xff968e75e9ull, 0x0ull);
    c->eip = 0xaee39au; recomp_jump(c, 0x457214u); return;  /* 00aee39a JMP 0x457214 */
}
void fn_00aee39f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee39fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aee39f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aee3a2u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00aee3a2 ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee3a5u, 5u, 0xfff579a1e9ull, 0x0ull);
    c->eip = 0xaee3a5u; recomp_jump(c, 0xa45d4bu); return;  /* 00aee3a5 JMP 0xa45d4b */
}
void fn_00aee3aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee3aau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aee3aa MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aee3adu, 3u, 0x44c183ull, 0x0ull);
    {   /* 00aee3ad ADD ECX,0x44 */
        uint32_t a_ = c->r[1], b_ = 0x44u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee3b0u, 5u, 0xfff579fce9ull, 0x0ull);
    c->eip = 0xaee3b0u; recomp_jump(c, 0xa45db1u); return;  /* 00aee3b0 JMP 0xa45db1 */
}
void fn_00aee3b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee3b5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aee3b5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aee3b8u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00aee3b8 ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee3bbu, 5u, 0xffa1a3dee9ull, 0x0ull);
    c->eip = 0xaee3bbu; recomp_jump(c, 0x50879eu); return;  /* 00aee3bb JMP 0x50879e */
}
void fn_00aee3c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee3c0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aee3c0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aee3c3u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00aee3c3 ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee3c9u, 5u, 0xfff57b45e9ull, 0x0ull);
    c->eip = 0xaee3c9u; recomp_jump(c, 0xa45f13u); return;  /* 00aee3c9 JMP 0xa45f13 */
}
void fn_00aee3ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee3ceu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aee3ce MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aee3d1u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00aee3d1 ADD ECX,0xa8 */
        uint32_t a_ = c->r[1], b_ = 0xa8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee3d7u, 5u, 0xfff57b42e9ull, 0x0ull);
    c->eip = 0xaee3d7u; recomp_jump(c, 0xa45f1eu); return;  /* 00aee3d7 JMP 0xa45f1e */
}
void fn_00aee3dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee3dcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aee3dc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aee3dfu, 5u, 0xff91553fe9ull, 0x0ull);
    c->eip = 0xaee3dfu; recomp_jump(c, 0x403923u); return;  /* 00aee3df JMP 0x403923 */
}
void fn_00aee3e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee3e4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aee3e4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aee3e7u, 5u, 0xff915537e9ull, 0x0ull);
    c->eip = 0xaee3e7u; recomp_jump(c, 0x403923u); return;  /* 00aee3e7 JMP 0x403923 */
}
void fn_00aee3ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee3ecu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee3ec MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee3efu, 5u, 0xff914fa0e9ull, 0x0ull);
    c->eip = 0xaee3efu; recomp_jump(c, 0x403394u); return;  /* 00aee3ef JMP 0x403394 */
}
void fn_00aee3f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee3f4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aee3f4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aee3f7u, 5u, 0xff915527e9ull, 0x0ull);
    c->eip = 0xaee3f7u; recomp_jump(c, 0x403923u); return;  /* 00aee3f7 JMP 0x403923 */
}
void fn_00aee3fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee3fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aee3fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee3ffu, 5u, 0xff91422ae9ull, 0x0ull);
    c->eip = 0xaee3ffu; recomp_jump(c, 0x40262eu); return;  /* 00aee3ff JMP 0x40262e */
}
void fn_00aee404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee404u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee404 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee407u, 5u, 0xff914f88e9ull, 0x0ull);
    c->eip = 0xaee407u; recomp_jump(c, 0x403394u); return;  /* 00aee407 JMP 0x403394 */
}
void fn_00aee40c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee40cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aee40c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aee40fu, 5u, 0xff91550fe9ull, 0x0ull);
    c->eip = 0xaee40fu; recomp_jump(c, 0x403923u); return;  /* 00aee40f JMP 0x403923 */
}
void fn_00aee414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee414u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee414 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee417u, 5u, 0xff914f78e9ull, 0x0ull);
    c->eip = 0xaee417u; recomp_jump(c, 0x403394u); return;  /* 00aee417 JMP 0x403394 */
}
void fn_00aee41c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee41cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aee41c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aee41fu, 5u, 0xff9154ffe9ull, 0x0ull);
    c->eip = 0xaee41fu; recomp_jump(c, 0x403923u); return;  /* 00aee41f JMP 0x403923 */
}
void fn_00aee424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee424u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee424 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee427u, 5u, 0xff914f68e9ull, 0x0ull);
    c->eip = 0xaee427u; recomp_jump(c, 0x403394u); return;  /* 00aee427 JMP 0x403394 */
}
void fn_00aee42c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee42cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aee42c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aee42fu, 5u, 0xff9154efe9ull, 0x0ull);
    c->eip = 0xaee42fu; recomp_jump(c, 0x403923u); return;  /* 00aee42f JMP 0x403923 */
}
void fn_00aee434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee434u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee434 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee437u, 5u, 0xff914f58e9ull, 0x0ull);
    c->eip = 0xaee437u; recomp_jump(c, 0x403394u); return;  /* 00aee437 JMP 0x403394 */
}
void fn_00aee43c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee43cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aee43c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aee43fu, 5u, 0xff9154dfe9ull, 0x0ull);
    c->eip = 0xaee43fu; recomp_jump(c, 0x403923u); return;  /* 00aee43f JMP 0x403923 */
}
void fn_00aee444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee444u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee444 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee447u, 5u, 0xff914f48e9ull, 0x0ull);
    c->eip = 0xaee447u; recomp_jump(c, 0x403394u); return;  /* 00aee447 JMP 0x403394 */
}
void fn_00aee44c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee44cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aee44c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aee44fu, 5u, 0xff9154cfe9ull, 0x0ull);
    c->eip = 0xaee44fu; recomp_jump(c, 0x403923u); return;  /* 00aee44f JMP 0x403923 */
}
void fn_00aee454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee454u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee454 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee457u, 5u, 0xff914f38e9ull, 0x0ull);
    c->eip = 0xaee457u; recomp_jump(c, 0x403394u); return;  /* 00aee457 JMP 0x403394 */
}
void fn_00aee45c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee45cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aee45c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aee45fu, 5u, 0xff9154bfe9ull, 0x0ull);
    c->eip = 0xaee45fu; recomp_jump(c, 0x403923u); return;  /* 00aee45f JMP 0x403923 */
}
void fn_00aee464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee464u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee464 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee467u, 5u, 0xff914f28e9ull, 0x0ull);
    c->eip = 0xaee467u; recomp_jump(c, 0x403394u); return;  /* 00aee467 JMP 0x403394 */
}
void fn_00aee46c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee46cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aee46c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aee46fu, 5u, 0xff9154afe9ull, 0x0ull);
    c->eip = 0xaee46fu; recomp_jump(c, 0x403923u); return;  /* 00aee46f JMP 0x403923 */
}
void fn_00aee474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee474u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee474 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee477u, 5u, 0xff914f18e9ull, 0x0ull);
    c->eip = 0xaee477u; recomp_jump(c, 0x403394u); return;  /* 00aee477 JMP 0x403394 */
}
void fn_00aee47c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee47cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aee47c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aee47fu, 5u, 0xff91549fe9ull, 0x0ull);
    c->eip = 0xaee47fu; recomp_jump(c, 0x403923u); return;  /* 00aee47f JMP 0x403923 */
}
void fn_00aee484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee484u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee484 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee487u, 5u, 0xff914f08e9ull, 0x0ull);
    c->eip = 0xaee487u; recomp_jump(c, 0x403394u); return;  /* 00aee487 JMP 0x403394 */
}
void fn_00aee48c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee48cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aee48c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aee48fu, 5u, 0xff91548fe9ull, 0x0ull);
    c->eip = 0xaee48fu; recomp_jump(c, 0x403923u); return;  /* 00aee48f JMP 0x403923 */
}
void fn_00aee494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee494u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee494 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee497u, 5u, 0xff914ef8e9ull, 0x0ull);
    c->eip = 0xaee497u; recomp_jump(c, 0x403394u); return;  /* 00aee497 JMP 0x403394 */
}
void fn_00aee49c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee49cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aee49c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aee49fu, 5u, 0xff91547fe9ull, 0x0ull);
    c->eip = 0xaee49fu; recomp_jump(c, 0x403923u); return;  /* 00aee49f JMP 0x403923 */
}
void fn_00aee4a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee4a4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee4a4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee4a7u, 5u, 0xff914ee8e9ull, 0x0ull);
    c->eip = 0xaee4a7u; recomp_jump(c, 0x403394u); return;  /* 00aee4a7 JMP 0x403394 */
}
void fn_00aee4ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee4acu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aee4ac LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aee4afu, 5u, 0xff91546fe9ull, 0x0ull);
    c->eip = 0xaee4afu; recomp_jump(c, 0x403923u); return;  /* 00aee4af JMP 0x403923 */
}
void fn_00aee4b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee4b4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee4b4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee4b7u, 5u, 0xff914ed8e9ull, 0x0ull);
    c->eip = 0xaee4b7u; recomp_jump(c, 0x403394u); return;  /* 00aee4b7 JMP 0x403394 */
}
void fn_00aee4bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee4bcu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aee4bc LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aee4bfu, 5u, 0xff91545fe9ull, 0x0ull);
    c->eip = 0xaee4bfu; recomp_jump(c, 0x403923u); return;  /* 00aee4bf JMP 0x403923 */
}
void fn_00aee4c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee4c4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee4c4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee4c7u, 5u, 0xff914ec8e9ull, 0x0ull);
    c->eip = 0xaee4c7u; recomp_jump(c, 0x403394u); return;  /* 00aee4c7 JMP 0x403394 */
}
void fn_00aee4cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee4ccu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aee4cc LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aee4cfu, 5u, 0xff91544fe9ull, 0x0ull);
    c->eip = 0xaee4cfu; recomp_jump(c, 0x403923u); return;  /* 00aee4cf JMP 0x403923 */
}
void fn_00aee4d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee4d4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee4d4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee4d7u, 5u, 0xff914eb8e9ull, 0x0ull);
    c->eip = 0xaee4d7u; recomp_jump(c, 0x403394u); return;  /* 00aee4d7 JMP 0x403394 */
}
void fn_00aee4dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee4dcu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aee4dc LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aee4dfu, 5u, 0xff91543fe9ull, 0x0ull);
    c->eip = 0xaee4dfu; recomp_jump(c, 0x403923u); return;  /* 00aee4df JMP 0x403923 */
}
void fn_00aee4e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee4e4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee4e4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee4e7u, 5u, 0xff914ea8e9ull, 0x0ull);
    c->eip = 0xaee4e7u; recomp_jump(c, 0x403394u); return;  /* 00aee4e7 JMP 0x403394 */
}
void fn_00aee4ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee4ecu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aee4ec LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aee4efu, 5u, 0xff91542fe9ull, 0x0ull);
    c->eip = 0xaee4efu; recomp_jump(c, 0x403923u); return;  /* 00aee4ef JMP 0x403923 */
}
void fn_00aee4f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee4f4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee4f4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee4f7u, 5u, 0xff914e98e9ull, 0x0ull);
    c->eip = 0xaee4f7u; recomp_jump(c, 0x403394u); return;  /* 00aee4f7 JMP 0x403394 */
}
void fn_00aee4fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee4fcu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aee4fc LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aee4ffu, 5u, 0xff91541fe9ull, 0x0ull);
    c->eip = 0xaee4ffu; recomp_jump(c, 0x403923u); return;  /* 00aee4ff JMP 0x403923 */
}
void fn_00aee504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee504u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee504 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee507u, 5u, 0xff914e88e9ull, 0x0ull);
    c->eip = 0xaee507u; recomp_jump(c, 0x403394u); return;  /* 00aee507 JMP 0x403394 */
}
void fn_00aee50c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee50cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aee50c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aee50fu, 5u, 0xff91540fe9ull, 0x0ull);
    c->eip = 0xaee50fu; recomp_jump(c, 0x403923u); return;  /* 00aee50f JMP 0x403923 */
}
void fn_00aee514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee514u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee514 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee517u, 5u, 0xff914e78e9ull, 0x0ull);
    c->eip = 0xaee517u; recomp_jump(c, 0x403394u); return;  /* 00aee517 JMP 0x403394 */
}
void fn_00aee51c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee51cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aee51c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aee51fu, 5u, 0xff9153ffe9ull, 0x0ull);
    c->eip = 0xaee51fu; recomp_jump(c, 0x403923u); return;  /* 00aee51f JMP 0x403923 */
}
void fn_00aee524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee524u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aee524 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee527u, 5u, 0xff914e68e9ull, 0x0ull);
    c->eip = 0xaee527u; recomp_jump(c, 0x403394u); return;  /* 00aee527 JMP 0x403394 */
}
void fn_00aee52c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee52cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aee52c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aee52fu, 5u, 0xff9153efe9ull, 0x0ull);
    c->eip = 0xaee52fu; recomp_jump(c, 0x403923u); return;  /* 00aee52f JMP 0x403923 */
}
void fn_00aee540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee540u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee540 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee543u, 5u, 0xffa4a59de9ull, 0x0ull);
    c->eip = 0xaee543u; recomp_jump(c, 0x538ae5u); return;  /* 00aee543 JMP 0x538ae5 */
}
void fn_00aee548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee548u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee548 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee54bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aee54b ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee54eu, 5u, 0xffaaa07ae9ull, 0x0ull);
    c->eip = 0xaee54eu; recomp_jump(c, 0x5985cdu); return;  /* 00aee54e JMP 0x5985cd */
}
void fn_00aee553(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee553u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee553 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee556u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aee556 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee559u, 5u, 0xffaaa06fe9ull, 0x0ull);
    c->eip = 0xaee559u; recomp_jump(c, 0x5985cdu); return;  /* 00aee559 JMP 0x5985cd */
}
void fn_00aee568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee568u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee568 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee56bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee56b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee56eu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00aee56e ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee571u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aee571 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee573u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aee573 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee575u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aee575 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee577u, 5u, 0xfff577a8e9ull, 0x0ull);
    c->eip = 0xaee577u; recomp_jump(c, 0xa45d24u); return;  /* 00aee577 JMP 0xa45d24 */
}
void fn_00aee57c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee57cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee57c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee57fu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aee57f ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee582u, 5u, 0xfff577a5e9ull, 0x0ull);
    c->eip = 0xaee582u; recomp_jump(c, 0xa45d2cu); return;  /* 00aee582 JMP 0xa45d2c */
}
void fn_00aee587(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee587u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee587 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee58au, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aee58a ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee58du, 5u, 0xfff557c0e9ull, 0x0ull);
    c->eip = 0xaee58du; recomp_jump(c, 0xa43d52u); return;  /* 00aee58d JMP 0xa43d52 */
}
void fn_00aee592(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee592u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee592 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee595u, 3u, 0x34c183ull, 0x0ull);
    {   /* 00aee595 ADD ECX,0x34 */
        uint32_t a_ = c->r[1], b_ = 0x34u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee598u, 5u, 0xfff577a9e9ull, 0x0ull);
    c->eip = 0xaee598u; recomp_jump(c, 0xa45d46u); return;  /* 00aee598 JMP 0xa45d46 */
}
void fn_00aee59d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee59du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee59d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee5a0u, 3u, 0x38c183ull, 0x0ull);
    {   /* 00aee5a0 ADD ECX,0x38 */
        uint32_t a_ = c->r[1], b_ = 0x38u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee5a3u, 5u, 0xff968c6ce9ull, 0x0ull);
    c->eip = 0xaee5a3u; recomp_jump(c, 0x457214u); return;  /* 00aee5a3 JMP 0x457214 */
}
void fn_00aee5a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee5a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee5a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee5abu, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00aee5ab ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee5aeu, 5u, 0xfff57798e9ull, 0x0ull);
    c->eip = 0xaee5aeu; recomp_jump(c, 0xa45d4bu); return;  /* 00aee5ae JMP 0xa45d4b */
}
void fn_00aee5b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee5b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee5b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee5b6u, 3u, 0x44c183ull, 0x0ull);
    {   /* 00aee5b6 ADD ECX,0x44 */
        uint32_t a_ = c->r[1], b_ = 0x44u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee5b9u, 5u, 0xfff577f3e9ull, 0x0ull);
    c->eip = 0xaee5b9u; recomp_jump(c, 0xa45db1u); return;  /* 00aee5b9 JMP 0xa45db1 */
}
void fn_00aee5be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee5beu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee5be MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee5c1u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00aee5c1 ADD ECX,0x7c */
        uint32_t a_ = c->r[1], b_ = 0x7cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee5c4u, 5u, 0xffa1a1d5e9ull, 0x0ull);
    c->eip = 0xaee5c4u; recomp_jump(c, 0x50879eu); return;  /* 00aee5c4 JMP 0x50879e */
}
void fn_00aee5c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee5c9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee5c9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee5ccu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00aee5cc ADD ECX,0x90 */
        uint32_t a_ = c->r[1], b_ = 0x90u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee5d2u, 5u, 0xfff5793ce9ull, 0x0ull);
    c->eip = 0xaee5d2u; recomp_jump(c, 0xa45f13u); return;  /* 00aee5d2 JMP 0xa45f13 */
}
void fn_00aee5e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee5e4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aee5e4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aee5e7u, 5u, 0xff914042e9ull, 0x0ull);
    c->eip = 0xaee5e7u; recomp_jump(c, 0x40262eu); return;  /* 00aee5e7 JMP 0x40262e */
}
void fn_00aee5ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee5ecu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aee5ec LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aee5efu, 5u, 0xff91403ae9ull, 0x0ull);
    c->eip = 0xaee5efu; recomp_jump(c, 0x40262eu); return;  /* 00aee5ef JMP 0x40262e */
}
void fn_00aee5f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee5f4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aee5f4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aee5f7u, 5u, 0xff914032e9ull, 0x0ull);
    c->eip = 0xaee5f7u; recomp_jump(c, 0x40262eu); return;  /* 00aee5f7 JMP 0x40262e */
}
void fn_00aee5fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee5fcu, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00aee5fc LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00aee602u, 5u, 0xff91401ae9ull, 0x0ull);
    c->eip = 0xaee602u; recomp_jump(c, 0x402621u); return;  /* 00aee602 JMP 0x402621 */
}
void fn_00aee607(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee607u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00aee607 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00aee60du, 5u, 0xff91403fe9ull, 0x0ull);
    c->eip = 0xaee60du; recomp_jump(c, 0x402651u); return;  /* 00aee60d JMP 0x402651 */
}
void fn_00aee612(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee612u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00aee612 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00aee618u, 5u, 0xff915306e9ull, 0x0ull);
    c->eip = 0xaee618u; recomp_jump(c, 0x403923u); return;  /* 00aee618 JMP 0x403923 */
}
void fn_00aee61d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee61du, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aee61d LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aee620u, 5u, 0xff914d6fe9ull, 0x0ull);
    c->eip = 0xaee620u; recomp_jump(c, 0x403394u); return;  /* 00aee620 JMP 0x403394 */
}
void fn_00aee625(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee625u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aee625 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee628u, 5u, 0xff914d67e9ull, 0x0ull);
    c->eip = 0xaee628u; recomp_jump(c, 0x403394u); return;  /* 00aee628 JMP 0x403394 */
}
void fn_00aee62d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee62du, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00aee62d LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00aee633u, 5u, 0xff9152ebe9ull, 0x0ull);
    c->eip = 0xaee633u; recomp_jump(c, 0x403923u); return;  /* 00aee633 JMP 0x403923 */
}
void fn_00aee638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee638u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aee638 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aee63bu, 5u, 0xff913feee9ull, 0x0ull);
    c->eip = 0xaee63bu; recomp_jump(c, 0x40262eu); return;  /* 00aee63b JMP 0x40262e */
}
void fn_00aee640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee640u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00aee640 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00aee646u, 5u, 0xff913fd6e9ull, 0x0ull);
    c->eip = 0xaee646u; recomp_jump(c, 0x402621u); return;  /* 00aee646 JMP 0x402621 */
}
void fn_00aee64b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee64bu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aee64b LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aee64eu, 5u, 0xff913ffee9ull, 0x0ull);
    c->eip = 0xaee64eu; recomp_jump(c, 0x402651u); return;  /* 00aee64e JMP 0x402651 */
}
void fn_00aee653(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee653u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00aee653 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00aee659u, 5u, 0xff9152c5e9ull, 0x0ull);
    c->eip = 0xaee659u; recomp_jump(c, 0x403923u); return;  /* 00aee659 JMP 0x403923 */
}
void fn_00aee65e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee65eu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aee65e LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aee661u, 5u, 0xff914d2ee9ull, 0x0ull);
    c->eip = 0xaee661u; recomp_jump(c, 0x403394u); return;  /* 00aee661 JMP 0x403394 */
}
void fn_00aee666(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee666u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aee666 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee669u, 5u, 0xff914d26e9ull, 0x0ull);
    c->eip = 0xaee669u; recomp_jump(c, 0x403394u); return;  /* 00aee669 JMP 0x403394 */
}
void fn_00aee66e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee66eu, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 00aee66e LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00aee674u, 5u, 0xff9152aae9ull, 0x0ull);
    c->eip = 0xaee674u; recomp_jump(c, 0x403923u); return;  /* 00aee674 JMP 0x403923 */
}
void fn_00aee679(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee679u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aee679 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aee67cu, 5u, 0xff913fade9ull, 0x0ull);
    c->eip = 0xaee67cu; recomp_jump(c, 0x40262eu); return;  /* 00aee67c JMP 0x40262e */
}
void fn_00aee681(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee681u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00aee681 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00aee687u, 5u, 0xff913f95e9ull, 0x0ull);
    c->eip = 0xaee687u; recomp_jump(c, 0x402621u); return;  /* 00aee687 JMP 0x402621 */
}
void fn_00aee68c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee68cu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00aee68c LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00aee692u, 5u, 0xff913fbae9ull, 0x0ull);
    c->eip = 0xaee692u; recomp_jump(c, 0x402651u); return;  /* 00aee692 JMP 0x402651 */
}
void fn_00aee697(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee697u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00aee697 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00aee69du, 5u, 0xff915281e9ull, 0x0ull);
    c->eip = 0xaee69du; recomp_jump(c, 0x403923u); return;  /* 00aee69d JMP 0x403923 */
}
void fn_00aee6a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee6a2u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aee6a2 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aee6a5u, 5u, 0xff914ceae9ull, 0x0ull);
    c->eip = 0xaee6a5u; recomp_jump(c, 0x403394u); return;  /* 00aee6a5 JMP 0x403394 */
}
void fn_00aee6aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee6aau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aee6aa MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee6adu, 5u, 0xff914ce2e9ull, 0x0ull);
    c->eip = 0xaee6adu; recomp_jump(c, 0x403394u); return;  /* 00aee6ad JMP 0x403394 */
}
void fn_00aee6b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee6b2u, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 00aee6b2 LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00aee6b8u, 5u, 0xff915266e9ull, 0x0ull);
    c->eip = 0xaee6b8u; recomp_jump(c, 0x403923u); return;  /* 00aee6b8 JMP 0x403923 */
}
void fn_00aee6bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee6bdu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aee6bd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aee6c0u, 5u, 0xff913f69e9ull, 0x0ull);
    c->eip = 0xaee6c0u; recomp_jump(c, 0x40262eu); return;  /* 00aee6c0 JMP 0x40262e */
}
void fn_00aee6c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee6c5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aee6c5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee6c8u, 5u, 0xff914cc7e9ull, 0x0ull);
    c->eip = 0xaee6c8u; recomp_jump(c, 0x403394u); return;  /* 00aee6c8 JMP 0x403394 */
}
void fn_00aee6cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee6cdu, 6u, 0xfffffe4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe4cu);  /* 00aee6cd LEA ECX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x00aee6d3u, 5u, 0xff91524be9ull, 0x0ull);
    c->eip = 0xaee6d3u; recomp_jump(c, 0x403923u); return;  /* 00aee6d3 JMP 0x403923 */
}
void fn_00aee6d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee6d8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aee6d8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee6dbu, 5u, 0xff914cb4e9ull, 0x0ull);
    c->eip = 0xaee6dbu; recomp_jump(c, 0x403394u); return;  /* 00aee6db JMP 0x403394 */
}
void fn_00aee6e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee6e0u, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 00aee6e0 LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00aee6e6u, 5u, 0xff915238e9ull, 0x0ull);
    c->eip = 0xaee6e6u; recomp_jump(c, 0x403923u); return;  /* 00aee6e6 JMP 0x403923 */
}
void fn_00aee6eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee6ebu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aee6eb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee6eeu, 5u, 0xff914ca1e9ull, 0x0ull);
    c->eip = 0xaee6eeu; recomp_jump(c, 0x403394u); return;  /* 00aee6ee JMP 0x403394 */
}
void fn_00aee6f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee6f3u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00aee6f3 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00aee6f9u, 5u, 0xff915225e9ull, 0x0ull);
    c->eip = 0xaee6f9u; recomp_jump(c, 0x403923u); return;  /* 00aee6f9 JMP 0x403923 */
}
void fn_00aee6fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee6feu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aee6fe MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee701u, 5u, 0xff914c8ee9ull, 0x0ull);
    c->eip = 0xaee701u; recomp_jump(c, 0x403394u); return;  /* 00aee701 JMP 0x403394 */
}
void fn_00aee706(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee706u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00aee706 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00aee70cu, 5u, 0xff915212e9ull, 0x0ull);
    c->eip = 0xaee70cu; recomp_jump(c, 0x403923u); return;  /* 00aee70c JMP 0x403923 */
}
void fn_00aee711(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee711u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aee711 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee714u, 5u, 0xff914c7be9ull, 0x0ull);
    c->eip = 0xaee714u; recomp_jump(c, 0x403394u); return;  /* 00aee714 JMP 0x403394 */
}
void fn_00aee719(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee719u, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00aee719 LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00aee71fu, 5u, 0xff9151ffe9ull, 0x0ull);
    c->eip = 0xaee71fu; recomp_jump(c, 0x403923u); return;  /* 00aee71f JMP 0x403923 */
}
void fn_00aee724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee724u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aee724 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee727u, 5u, 0xff914c68e9ull, 0x0ull);
    c->eip = 0xaee727u; recomp_jump(c, 0x403394u); return;  /* 00aee727 JMP 0x403394 */
}
void fn_00aee72c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee72cu, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00aee72c LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00aee732u, 5u, 0xff9151ece9ull, 0x0ull);
    c->eip = 0xaee732u; recomp_jump(c, 0x403923u); return;  /* 00aee732 JMP 0x403923 */
}
void fn_00aee737(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee737u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aee737 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee73au, 5u, 0xff914c55e9ull, 0x0ull);
    c->eip = 0xaee73au; recomp_jump(c, 0x403394u); return;  /* 00aee73a JMP 0x403394 */
}
void fn_00aee73f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee73fu, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00aee73f LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00aee745u, 5u, 0xff9151d9e9ull, 0x0ull);
    c->eip = 0xaee745u; recomp_jump(c, 0x403923u); return;  /* 00aee745 JMP 0x403923 */
}
void fn_00aee74a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee74au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aee74a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee74du, 5u, 0xff914c42e9ull, 0x0ull);
    c->eip = 0xaee74du; recomp_jump(c, 0x403394u); return;  /* 00aee74d JMP 0x403394 */
}
void fn_00aee752(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee752u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00aee752 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00aee758u, 5u, 0xff9151c6e9ull, 0x0ull);
    c->eip = 0xaee758u; recomp_jump(c, 0x403923u); return;  /* 00aee758 JMP 0x403923 */
}
void fn_00aee75d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee75du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aee75d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee760u, 5u, 0xff914c2fe9ull, 0x0ull);
    c->eip = 0xaee760u; recomp_jump(c, 0x403394u); return;  /* 00aee760 JMP 0x403394 */
}
void fn_00aee765(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee765u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aee765 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aee76bu, 5u, 0xff9151b3e9ull, 0x0ull);
    c->eip = 0xaee76bu; recomp_jump(c, 0x403923u); return;  /* 00aee76b JMP 0x403923 */
}
void fn_00aee770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee770u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aee770 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aee773u, 5u, 0xff913e9ae8ull, 0x0ull);
    {   /* 00aee773 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaee778u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aee778u);
    s3_instruction(c, 0x00aee778u, 1u, 0x59ull, 0x0ull);
    {   /* 00aee778 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aee779u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aee779 RET */
}
void fn_00aee77a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee77au, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aee77a LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aee77du, 5u, 0xfff5758ce9ull, 0x0ull);
    c->eip = 0xaee77du; recomp_jump(c, 0xa45d0eu); return;  /* 00aee77d JMP 0xa45d0e */
}
void fn_00aee782(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee782u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aee782 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aee785u, 5u, 0xff913e88e8ull, 0x0ull);
    {   /* 00aee785 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaee78au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aee78au);
    s3_instruction(c, 0x00aee78au, 1u, 0x59ull, 0x0ull);
    {   /* 00aee78a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aee78bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aee78b RET */
}
void fn_00aee78c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee78cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aee78c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aee78fu, 5u, 0xffa1f6f1e9ull, 0x0ull);
    c->eip = 0xaee78fu; recomp_jump(c, 0x50de85u); return;  /* 00aee78f JMP 0x50de85 */
}
void fn_00aee794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee794u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aee794 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aee797u, 5u, 0xff914bf8e9ull, 0x0ull);
    c->eip = 0xaee797u; recomp_jump(c, 0x403394u); return;  /* 00aee797 JMP 0x403394 */
}
void fn_00aee79c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee79cu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aee79c LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aee7a2u, 5u, 0xff91517ce9ull, 0x0ull);
    c->eip = 0xaee7a2u; recomp_jump(c, 0x403923u); return;  /* 00aee7a2 JMP 0x403923 */
}
void fn_00aee7a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee7a7u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aee7a7 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aee7aau, 5u, 0xff914be5e9ull, 0x0ull);
    c->eip = 0xaee7aau; recomp_jump(c, 0x403394u); return;  /* 00aee7aa JMP 0x403394 */
}
void fn_00aee7af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee7afu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aee7af LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aee7b5u, 5u, 0xff915169e9ull, 0x0ull);
    c->eip = 0xaee7b5u; recomp_jump(c, 0x403923u); return;  /* 00aee7b5 JMP 0x403923 */
}
void fn_00aee7ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee7bau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aee7ba MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee7bdu, 5u, 0xff914bd2e9ull, 0x0ull);
    c->eip = 0xaee7bdu; recomp_jump(c, 0x403394u); return;  /* 00aee7bd JMP 0x403394 */
}
void fn_00aee7c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee7c2u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aee7c2 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aee7c8u, 5u, 0xff915156e9ull, 0x0ull);
    c->eip = 0xaee7c8u; recomp_jump(c, 0x403923u); return;  /* 00aee7c8 JMP 0x403923 */
}
void fn_00aee7cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee7cdu, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00aee7cd MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aee7d0u, 5u, 0xff914bbfe9ull, 0x0ull);
    c->eip = 0xaee7d0u; recomp_jump(c, 0x403394u); return;  /* 00aee7d0 JMP 0x403394 */
}
void fn_00aee7d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee7d5u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aee7d5 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aee7dbu, 5u, 0xff915143e9ull, 0x0ull);
    c->eip = 0xaee7dbu; recomp_jump(c, 0x403923u); return;  /* 00aee7db JMP 0x403923 */
}
void fn_00aee7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee7e0u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aee7e0 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aee7e3u, 5u, 0xff914bace9ull, 0x0ull);
    c->eip = 0xaee7e3u; recomp_jump(c, 0x403394u); return;  /* 00aee7e3 JMP 0x403394 */
}
void fn_00aee7e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee7e8u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aee7e8 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aee7eeu, 5u, 0xff915130e9ull, 0x0ull);
    c->eip = 0xaee7eeu; recomp_jump(c, 0x403923u); return;  /* 00aee7ee JMP 0x403923 */
}
void fn_00aee7f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee7f3u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aee7f3 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aee7f6u, 5u, 0xffa1f68ae9ull, 0x0ull);
    c->eip = 0xaee7f6u; recomp_jump(c, 0x50de85u); return;  /* 00aee7f6 JMP 0x50de85 */
}
void fn_00aee7fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee7fbu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aee7fb LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aee7feu, 5u, 0xffa1f682e9ull, 0x0ull);
    c->eip = 0xaee7feu; recomp_jump(c, 0x50de85u); return;  /* 00aee7fe JMP 0x50de85 */
}
void fn_00aee803(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee803u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aee803 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aee806u, 5u, 0xff914b89e9ull, 0x0ull);
    c->eip = 0xaee806u; recomp_jump(c, 0x403394u); return;  /* 00aee806 JMP 0x403394 */
}
void fn_00aee80b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee80bu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aee80b LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aee811u, 5u, 0xff91510de9ull, 0x0ull);
    c->eip = 0xaee811u; recomp_jump(c, 0x403923u); return;  /* 00aee811 JMP 0x403923 */
}
void fn_00aee816(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee816u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aee816 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee819u, 5u, 0xff913e10e9ull, 0x0ull);
    c->eip = 0xaee819u; recomp_jump(c, 0x40262eu); return;  /* 00aee819 JMP 0x40262e */
}
void fn_00aee81e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee81eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aee81e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee821u, 5u, 0xff914b6ee9ull, 0x0ull);
    c->eip = 0xaee821u; recomp_jump(c, 0x403394u); return;  /* 00aee821 JMP 0x403394 */
}
void fn_00aee826(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee826u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00aee826 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00aee82cu, 5u, 0xff9150f2e9ull, 0x0ull);
    c->eip = 0xaee82cu; recomp_jump(c, 0x403923u); return;  /* 00aee82c JMP 0x403923 */
}
void fn_00aee831(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee831u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aee831 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee834u, 5u, 0xff914b5be9ull, 0x0ull);
    c->eip = 0xaee834u; recomp_jump(c, 0x403394u); return;  /* 00aee834 JMP 0x403394 */
}
void fn_00aee839(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee839u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00aee839 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00aee83fu, 5u, 0xff9150dfe9ull, 0x0ull);
    c->eip = 0xaee83fu; recomp_jump(c, 0x403923u); return;  /* 00aee83f JMP 0x403923 */
}
void fn_00aee844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee844u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aee844 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee847u, 5u, 0xff914b48e9ull, 0x0ull);
    c->eip = 0xaee847u; recomp_jump(c, 0x403394u); return;  /* 00aee847 JMP 0x403394 */
}
void fn_00aee84c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee84cu, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00aee84c LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00aee852u, 5u, 0xff9150cce9ull, 0x0ull);
    c->eip = 0xaee852u; recomp_jump(c, 0x403923u); return;  /* 00aee852 JMP 0x403923 */
}
void fn_00aee857(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee857u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aee857 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee85au, 5u, 0xff914b35e9ull, 0x0ull);
    c->eip = 0xaee85au; recomp_jump(c, 0x403394u); return;  /* 00aee85a JMP 0x403394 */
}
void fn_00aee85f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee85fu, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00aee85f LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00aee865u, 5u, 0xff9150b9e9ull, 0x0ull);
    c->eip = 0xaee865u; recomp_jump(c, 0x403923u); return;  /* 00aee865 JMP 0x403923 */
}
void fn_00aee86a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee86au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aee86a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee86du, 5u, 0xff914b22e9ull, 0x0ull);
    c->eip = 0xaee86du; recomp_jump(c, 0x403394u); return;  /* 00aee86d JMP 0x403394 */
}
void fn_00aee872(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee872u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00aee872 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00aee878u, 5u, 0xff9150a6e9ull, 0x0ull);
    c->eip = 0xaee878u; recomp_jump(c, 0x403923u); return;  /* 00aee878 JMP 0x403923 */
}
void fn_00aee87d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee87du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aee87d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aee880u, 5u, 0xff914b0fe9ull, 0x0ull);
    c->eip = 0xaee880u; recomp_jump(c, 0x403394u); return;  /* 00aee880 JMP 0x403394 */
}
void fn_00aee885(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee885u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00aee885 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00aee88bu, 5u, 0xff915093e9ull, 0x0ull);
    c->eip = 0xaee88bu; recomp_jump(c, 0x403923u); return;  /* 00aee88b JMP 0x403923 */
}
void fn_00aee89c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee89cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee89c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee89fu, 5u, 0xff9153a6e9ull, 0x0ull);
    c->eip = 0xaee89fu; recomp_jump(c, 0x403c4au); return;  /* 00aee89f JMP 0x403c4a */
}
void fn_00aee8a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee8a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee8a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee8a7u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aee8a7 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee8aau, 5u, 0xffa12442e9ull, 0x0ull);
    c->eip = 0xaee8aau; recomp_jump(c, 0x500cf1u); return;  /* 00aee8aa JMP 0x500cf1 */
}
void fn_00aee8af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee8afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee8af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee8b2u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00aee8b2 ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee8b5u, 5u, 0xffa12437e9ull, 0x0ull);
    c->eip = 0xaee8b5u; recomp_jump(c, 0x500cf1u); return;  /* 00aee8b5 JMP 0x500cf1 */
}
void fn_00aee8ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee8bau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee8ba MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee8bdu, 3u, 0x24c183ull, 0x0ull);
    {   /* 00aee8bd ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee8c0u, 5u, 0xffa1242ce9ull, 0x0ull);
    c->eip = 0xaee8c0u; recomp_jump(c, 0x500cf1u); return;  /* 00aee8c0 JMP 0x500cf1 */
}
void fn_00aee8c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee8c5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee8c5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee8c8u, 3u, 0x30c183ull, 0x0ull);
    {   /* 00aee8c8 ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee8cbu, 5u, 0xffe54e93e9ull, 0x0ull);
    c->eip = 0xaee8cbu; recomp_jump(c, 0x943763u); return;  /* 00aee8cb JMP 0x943763 */
}
void fn_00aee8dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee8dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee8dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee8dfu, 5u, 0xff915366e9ull, 0x0ull);
    c->eip = 0xaee8dfu; recomp_jump(c, 0x403c4au); return;  /* 00aee8df JMP 0x403c4a */
}
void fn_00aee8e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee8e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee8e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee8e7u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aee8e7 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee8eau, 5u, 0xffa12402e9ull, 0x0ull);
    c->eip = 0xaee8eau; recomp_jump(c, 0x500cf1u); return;  /* 00aee8ea JMP 0x500cf1 */
}
void fn_00aee8ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee8efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee8ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee8f2u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00aee8f2 ADD ECX,0x18 */
        uint32_t a_ = c->r[1], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aee8f5u, 5u, 0xffa123f7e9ull, 0x0ull);
    c->eip = 0xaee8f5u; recomp_jump(c, 0x500cf1u); return;  /* 00aee8f5 JMP 0x500cf1 */
}
