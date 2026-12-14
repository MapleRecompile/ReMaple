#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_00a80fe5(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x494814u: goto L_00494814;
    default: goto L_00a80fe5;
    }
L_00494814: ;
    s3_instruction(c, 0x00494814u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00494814 RET */
L_00a80fe5: ;
    s3_instruction(c, 0x00a80fe5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a80fe5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a80fe8u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a80fe8 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a80febu, 5u, 0xffa13824e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00494814;  /* 00a80feb JMP 0x494814 */
}
void fn_00a80fe5(X86 *RECOMP_CTX c) { body_00a80fe5(c, 0u); }
void fn_00494814(X86 *RECOMP_CTX c) { body_00a80fe5(c, 0x494814u); }
void fn_00a81032(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81032u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a81032 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81035u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00a81035 ADD ECX,0x28 */
        uint32_t a_ = c->r[1], b_ = 0x28u;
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
    s3_instruction(c, 0x00a81038u, 5u, 0xffa137d8e9ull, 0x0ull);
    c->eip = 0xa81038u; recomp_jump(c, 0x494815u); return;  /* 00a81038 JMP 0x494815 */
}
void fn_00a8103d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8103du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8103d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81040u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00a81040 ADD ECX,0x3c */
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
    s3_instruction(c, 0x00a81043u, 5u, 0xffa15a2ce9ull, 0x0ull);
    TAIL_FN(00496a74); return;  /* 00a81043 JMP 0x496a74 */
}
void fn_00a81048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81048u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a81048 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8104bu, 3u, 0x50c183ull, 0x0ull);
    {   /* 00a8104b ADD ECX,0x50 */
        uint32_t a_ = c->r[1], b_ = 0x50u;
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
    s3_instruction(c, 0x00a8104eu, 5u, 0xffa15a21e9ull, 0x0ull);
    TAIL_FN(00496a74); return;  /* 00a8104e JMP 0x496a74 */
}
void fn_00a81053(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81053u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a81053 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81056u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00a81056 ADD ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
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
    s3_instruction(c, 0x00a81059u, 5u, 0xffa137aee9ull, 0x0ull);
    TAIL_FN(0049480c); return;  /* 00a81059 JMP 0x49480c */
}
void fn_00a8105e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8105eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8105e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a81061u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a81061 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a81064u, 5u, 0xffa137abe9ull, 0x0ull);
    TAIL_FN(00494814); return;  /* 00a81064 JMP 0x494814 */
}
void fn_00a81069(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81069u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a81069 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8106cu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a8106c ADD ECX,0x8c */
        uint32_t a_ = c->r[1], b_ = 0x8cu;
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
    s3_instruction(c, 0x00a81072u, 5u, 0xff985268e9ull, 0x0ull);
    c->eip = 0xa81072u; recomp_jump(c, 0x4062dfu); return;  /* 00a81072 JMP 0x4062df */
}
void fn_00a81084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81084u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a81084 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a81087u, 5u, 0xffa1380be9ull, 0x0ull);
    TAIL_FN(00494897); return;  /* 00a81087 JMP 0x494897 */
}
void fn_00a8108c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8108cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8108c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8108fu, 5u, 0xff98524be9ull, 0x0ull);
    c->eip = 0xa8108fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8108f JMP 0x4062df */
}
void fn_00a81094(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81094u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81094 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81097u, 5u, 0xff985243e9ull, 0x0ull);
    c->eip = 0xa81097u; recomp_jump(c, 0x4062dfu); return;  /* 00a81097 JMP 0x4062df */
}
void fn_00a8109c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8109cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8109c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8109fu, 5u, 0xffa13771e9ull, 0x0ull);
    c->eip = 0xa8109fu; recomp_jump(c, 0x494815u); return;  /* 00a8109f JMP 0x494815 */
}
void fn_00a810a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a810a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a810a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a810a7u, 5u, 0xff9d6168e9ull, 0x0ull);
    c->eip = 0xa810a7u; recomp_jump(c, 0x457214u); return;  /* 00a810a7 JMP 0x457214 */
}
void fn_00a810ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a810acu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a810ac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a810afu, 5u, 0xff98522be9ull, 0x0ull);
    c->eip = 0xa810afu; recomp_jump(c, 0x4062dfu); return;  /* 00a810af JMP 0x4062df */
}
void fn_00a810b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a810b4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a810b4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a810b7u, 5u, 0xff985223e9ull, 0x0ull);
    c->eip = 0xa810b7u; recomp_jump(c, 0x4062dfu); return;  /* 00a810b7 JMP 0x4062df */
}
void fn_00a810bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a810bcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a810bc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a810bfu, 5u, 0xffa13751e9ull, 0x0ull);
    c->eip = 0xa810bfu; recomp_jump(c, 0x494815u); return;  /* 00a810bf JMP 0x494815 */
}
void fn_00a810c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a810c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a810c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a810c7u, 5u, 0xff9d6148e9ull, 0x0ull);
    c->eip = 0xa810c7u; recomp_jump(c, 0x457214u); return;  /* 00a810c7 JMP 0x457214 */
}
