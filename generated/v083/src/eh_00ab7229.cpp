#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ab7229(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7229u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab7229 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab722cu, 5u, 0xff94c6f2e9ull, 0x0ull);
    c->eip = 0xab722cu; recomp_jump(c, 0x403923u); return;  /* 00ab722c JMP 0x403923 */
}
void fn_00ab7231(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7231u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab7231 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7234u, 5u, 0xff94b3f5e9ull, 0x0ull);
    c->eip = 0xab7234u; recomp_jump(c, 0x40262eu); return;  /* 00ab7234 JMP 0x40262e */
}
void fn_00ab7239(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7239u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab7239 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab723cu, 5u, 0xff94c153e9ull, 0x0ull);
    c->eip = 0xab723cu; recomp_jump(c, 0x403394u); return;  /* 00ab723c JMP 0x403394 */
}
void fn_00ab7241(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7241u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab7241 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab7244u, 5u, 0xff94c6dae9ull, 0x0ull);
    c->eip = 0xab7244u; recomp_jump(c, 0x403923u); return;  /* 00ab7244 JMP 0x403923 */
}
void fn_00ab7249(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7249u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab7249 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab724cu, 5u, 0xff94f08ee9ull, 0x0ull);
    c->eip = 0xab724cu; recomp_jump(c, 0x4062dfu); return;  /* 00ab724c JMP 0x4062df */
}
void fn_00ab7251(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7251u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab7251 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab7254u, 5u, 0xff94b405e9ull, 0x0ull);
    c->eip = 0xab7254u; recomp_jump(c, 0x40265eu); return;  /* 00ab7254 JMP 0x40265e */
}
void fn_00ab7259(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7259u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab7259 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab725cu, 5u, 0xff94b3fde9ull, 0x0ull);
    c->eip = 0xab725cu; recomp_jump(c, 0x40265eu); return;  /* 00ab725c JMP 0x40265e */
}
void fn_00ab7261(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7261u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab7261 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab7264u, 5u, 0xff94c6bae9ull, 0x0ull);
    c->eip = 0xab7264u; recomp_jump(c, 0x403923u); return;  /* 00ab7264 JMP 0x403923 */
}
void fn_00ab7269(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7269u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab7269 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab726cu, 5u, 0xff94c6b2e9ull, 0x0ull);
    c->eip = 0xab726cu; recomp_jump(c, 0x403923u); return;  /* 00ab726c JMP 0x403923 */
}
void fn_00ab7271(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7271u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab7271 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7274u, 5u, 0xff94c11be9ull, 0x0ull);
    c->eip = 0xab7274u; recomp_jump(c, 0x403394u); return;  /* 00ab7274 JMP 0x403394 */
}
void fn_00ab7279(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7279u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab7279 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab727cu, 5u, 0xff94c6a2e9ull, 0x0ull);
    c->eip = 0xab727cu; recomp_jump(c, 0x403923u); return;  /* 00ab727c JMP 0x403923 */
}
void fn_00ab7281(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7281u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab7281 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab7284u, 5u, 0xff94b3a5e9ull, 0x0ull);
    c->eip = 0xab7284u; recomp_jump(c, 0x40262eu); return;  /* 00ab7284 JMP 0x40262e */
}
void fn_00ab7289(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7289u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab7289 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab728cu, 5u, 0xff94c103e9ull, 0x0ull);
    c->eip = 0xab728cu; recomp_jump(c, 0x403394u); return;  /* 00ab728c JMP 0x403394 */
}
void fn_00ab7291(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7291u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab7291 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab7294u, 5u, 0xff94c68ae9ull, 0x0ull);
    c->eip = 0xab7294u; recomp_jump(c, 0x403923u); return;  /* 00ab7294 JMP 0x403923 */
}
void fn_00ab72a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab72a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab72a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab72a7u, 5u, 0xff94f033e9ull, 0x0ull);
    c->eip = 0xab72a7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab72a7 JMP 0x4062df */
}
void fn_00ab72ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab72acu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab72ac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab72afu, 5u, 0xff94f02be9ull, 0x0ull);
    c->eip = 0xab72afu; recomp_jump(c, 0x4062dfu); return;  /* 00ab72af JMP 0x4062df */
}
void fn_00ab72c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab72c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab72c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab72c3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab72c3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab72c6u, 5u, 0xffb39003e9ull, 0x0ull);
    c->eip = 0xab72c6u; recomp_jump(c, 0x5f02ceu); return;  /* 00ab72c6 JMP 0x5f02ce */
}
void fn_00ab72cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab72cbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab72cb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab72ceu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ab72ce ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00ab72d4u, 5u, 0xffcebecce9ull, 0x0ull);
    c->eip = 0xab72d4u; recomp_jump(c, 0x7a31a5u); return;  /* 00ab72d4 JMP 0x7a31a5 */
}
void fn_00ab72d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab72d9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab72d9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab72dcu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ab72dc ADD ECX,0x8c */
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
    s3_instruction(c, 0x00ab72e2u, 5u, 0xffcec06ae9ull, 0x0ull);
    c->eip = 0xab72e2u; recomp_jump(c, 0x7a3351u); return;  /* 00ab72e2 JMP 0x7a3351 */
}
void fn_00ab72e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab72e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab72e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab72eau, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ab72ea ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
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
    s3_instruction(c, 0x00ab72f0u, 5u, 0xffcf22efe9ull, 0x0ull);
    c->eip = 0xab72f0u; recomp_jump(c, 0x7a95e4u); return;  /* 00ab72f0 JMP 0x7a95e4 */
}
void fn_00ab72f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab72f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab72f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab72f8u, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00ab72f8 ADD ECX,0xd8 */
        uint32_t a_ = c->r[1], b_ = 0xd8u;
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
    s3_instruction(c, 0x00ab72feu, 5u, 0xff95d2c3e9ull, 0x0ull);
    c->eip = 0xab72feu; recomp_jump(c, 0x4145c6u); return;  /* 00ab72fe JMP 0x4145c6 */
}
void fn_00ab7303(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7303u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7303 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7306u, 6u, 0xf4c181ull, 0x0ull);
    {   /* 00ab7306 ADD ECX,0xf4 */
        uint32_t a_ = c->r[1], b_ = 0xf4u;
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
    s3_instruction(c, 0x00ab730cu, 5u, 0xffcf22dee9ull, 0x0ull);
    c->eip = 0xab730cu; recomp_jump(c, 0x7a95efu); return;  /* 00ab730c JMP 0x7a95ef */
}
void fn_00ab7311(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7311u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7311 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7314u, 6u, 0x14cc181ull, 0x0ull);
    {   /* 00ab7314 ADD ECX,0x14c */
        uint32_t a_ = c->r[1], b_ = 0x14cu;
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
    s3_instruction(c, 0x00ab731au, 5u, 0xff95d21ee9ull, 0x0ull);
    c->eip = 0xab731au; recomp_jump(c, 0x41453du); return;  /* 00ab731a JMP 0x41453d */
}
void fn_00ab731f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab731fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab731f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7322u, 6u, 0x150c181ull, 0x0ull);
    {   /* 00ab7322 ADD ECX,0x150 */
        uint32_t a_ = c->r[1], b_ = 0x150u;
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
    s3_instruction(c, 0x00ab7328u, 5u, 0xffa499d7e9ull, 0x0ull);
    c->eip = 0xab7328u; recomp_jump(c, 0x500d04u); return;  /* 00ab7328 JMP 0x500d04 */
}
void fn_00ab7338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7338u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7338 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab733bu, 5u, 0xffb38f8ee9ull, 0x0ull);
    c->eip = 0xab733bu; recomp_jump(c, 0x5f02ceu); return;  /* 00ab733b JMP 0x5f02ce */
}
void fn_00ab7340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7340u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7340 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7343u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ab7343 SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x00ab7346u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7346 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7349u, 5u, 0x8005ull, 0x0ull);
    {   /* 00ab7349 ADD EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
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
    s3_instruction(c, 0x00ab734eu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab734e NEG ECX */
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
    s3_instruction(c, 0x00ab7350u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab7350 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab7352u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab7352 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab7354u, 5u, 0xffcebe4ce9ull, 0x0ull);
    c->eip = 0xab7354u; recomp_jump(c, 0x7a31a5u); return;  /* 00ab7354 JMP 0x7a31a5 */
}
void fn_00ab7359(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7359u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7359 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab735cu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ab735c ADD ECX,0x84 */
        uint32_t a_ = c->r[1], b_ = 0x84u;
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
    s3_instruction(c, 0x00ab7362u, 5u, 0xffcebfeae9ull, 0x0ull);
    c->eip = 0xab7362u; recomp_jump(c, 0x7a3351u); return;  /* 00ab7362 JMP 0x7a3351 */
}
void fn_00ab7367(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7367u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7367 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab736au, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ab736a ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ab7370u, 5u, 0xffcf226fe9ull, 0x0ull);
    c->eip = 0xab7370u; recomp_jump(c, 0x7a95e4u); return;  /* 00ab7370 JMP 0x7a95e4 */
}
void fn_00ab7375(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7375u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7375 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7378u, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00ab7378 ADD ECX,0xd0 */
        uint32_t a_ = c->r[1], b_ = 0xd0u;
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
    s3_instruction(c, 0x00ab737eu, 5u, 0xff95d243e9ull, 0x0ull);
    c->eip = 0xab737eu; recomp_jump(c, 0x4145c6u); return;  /* 00ab737e JMP 0x4145c6 */
}
void fn_00ab7383(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7383u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7383 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7386u, 6u, 0xecc181ull, 0x0ull);
    {   /* 00ab7386 ADD ECX,0xec */
        uint32_t a_ = c->r[1], b_ = 0xecu;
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
    s3_instruction(c, 0x00ab738cu, 5u, 0xffcf225ee9ull, 0x0ull);
    c->eip = 0xab738cu; recomp_jump(c, 0x7a95efu); return;  /* 00ab738c JMP 0x7a95ef */
}
void fn_00ab7391(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7391u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7391 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7394u, 6u, 0x144c181ull, 0x0ull);
    {   /* 00ab7394 ADD ECX,0x144 */
        uint32_t a_ = c->r[1], b_ = 0x144u;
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
    s3_instruction(c, 0x00ab739au, 5u, 0xff95d19ee9ull, 0x0ull);
    c->eip = 0xab739au; recomp_jump(c, 0x41453du); return;  /* 00ab739a JMP 0x41453d */
}
void fn_00ab73ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab73acu, 3u, 0x1075ffull, 0x0ull);
    {   /* 00ab73ac PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab73afu, 5u, 0xff94b25ee8ull, 0x0ull);
    {   /* 00ab73af CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab73b4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab73b4u);
    s3_instruction(c, 0x00ab73b4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab73b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab73b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab73b5 RET */
}
void fn_00ab73b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab73b6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab73b6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab73b9u, 5u, 0xff94c565e9ull, 0x0ull);
    c->eip = 0xab73b9u; recomp_jump(c, 0x403923u); return;  /* 00ab73b9 JMP 0x403923 */
}
void fn_00ab73be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab73beu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab73be LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab73c1u, 5u, 0xff94c55de9ull, 0x0ull);
    c->eip = 0xab73c1u; recomp_jump(c, 0x403923u); return;  /* 00ab73c1 JMP 0x403923 */
}
void fn_00ab73c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab73c6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab73c6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab73c9u, 5u, 0xff94c555e9ull, 0x0ull);
    c->eip = 0xab73c9u; recomp_jump(c, 0x403923u); return;  /* 00ab73c9 JMP 0x403923 */
}
void fn_00ab73d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab73d8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab73d8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab73dbu, 5u, 0xff94c543e9ull, 0x0ull);
    c->eip = 0xab73dbu; recomp_jump(c, 0x403923u); return;  /* 00ab73db JMP 0x403923 */
}
void fn_00ab73e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab73e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab73e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab73e3u, 5u, 0xff95d181e9ull, 0x0ull);
    c->eip = 0xab73e3u; recomp_jump(c, 0x414569u); return;  /* 00ab73e3 JMP 0x414569 */
}
void fn_00ab73f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab73f4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab73f4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab73f7u, 5u, 0xff94f075e9ull, 0x0ull);
    c->eip = 0xab73f7u; recomp_jump(c, 0x406471u); return;  /* 00ab73f7 JMP 0x406471 */
}
void fn_00ab73fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab73fcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab73fc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab73ffu, 5u, 0xff94c51fe9ull, 0x0ull);
    c->eip = 0xab73ffu; recomp_jump(c, 0x403923u); return;  /* 00ab73ff JMP 0x403923 */
}
void fn_00ab7404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7404u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ab7404 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ab7407u, 5u, 0xff94c517e9ull, 0x0ull);
    c->eip = 0xab7407u; recomp_jump(c, 0x403923u); return;  /* 00ab7407 JMP 0x403923 */
}
void fn_00ab740c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab740cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ab740c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ab740fu, 5u, 0xff94c50fe9ull, 0x0ull);
    c->eip = 0xab740fu; recomp_jump(c, 0x403923u); return;  /* 00ab740f JMP 0x403923 */
}
void fn_00ab7414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7414u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab7414 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab7417u, 5u, 0xff94c507e9ull, 0x0ull);
    c->eip = 0xab7417u; recomp_jump(c, 0x403923u); return;  /* 00ab7417 JMP 0x403923 */
}
void fn_00ab741c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab741cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab741c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab741fu, 5u, 0xff94c4ffe9ull, 0x0ull);
    c->eip = 0xab741fu; recomp_jump(c, 0x403923u); return;  /* 00ab741f JMP 0x403923 */
}
void fn_00ab7424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7424u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab7424 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab7427u, 5u, 0xff94c4f7e9ull, 0x0ull);
    c->eip = 0xab7427u; recomp_jump(c, 0x403923u); return;  /* 00ab7427 JMP 0x403923 */
}
void fn_00ab7438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7438u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab7438 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab743bu, 5u, 0xff94c4e3e9ull, 0x0ull);
    c->eip = 0xab743bu; recomp_jump(c, 0x403923u); return;  /* 00ab743b JMP 0x403923 */
}
void fn_00ab744c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab744cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab744c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab744fu, 5u, 0xff94c4cfe9ull, 0x0ull);
    c->eip = 0xab744fu; recomp_jump(c, 0x403923u); return;  /* 00ab744f JMP 0x403923 */
}
void fn_00ab7460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7460u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ab7460 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab7463u, 5u, 0xff95d15ee9ull, 0x0ull);
    c->eip = 0xab7463u; recomp_jump(c, 0x4145c6u); return;  /* 00ab7463 JMP 0x4145c6 */
}
void fn_00ab7468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7468u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ab7468 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab746bu, 5u, 0xff95d0cde9ull, 0x0ull);
    c->eip = 0xab746bu; recomp_jump(c, 0x41453du); return;  /* 00ab746b JMP 0x41453d */
}
void fn_00ab7470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7470u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab7470 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7473u, 5u, 0xff95d0c5e9ull, 0x0ull);
    c->eip = 0xab7473u; recomp_jump(c, 0x41453du); return;  /* 00ab7473 JMP 0x41453d */
}
void fn_00ab7478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7478u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab7478 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab747bu, 5u, 0xff94b1dee9ull, 0x0ull);
    c->eip = 0xab747bu; recomp_jump(c, 0x40265eu); return;  /* 00ab747b JMP 0x40265e */
}
void fn_00ab7480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7480u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab7480 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab7483u, 5u, 0xff94c49be9ull, 0x0ull);
    c->eip = 0xab7483u; recomp_jump(c, 0x403923u); return;  /* 00ab7483 JMP 0x403923 */
}
void fn_00ab7488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7488u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ab7488 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ab748eu, 5u, 0xff94c490e9ull, 0x0ull);
    c->eip = 0xab748eu; recomp_jump(c, 0x403923u); return;  /* 00ab748e JMP 0x403923 */
}
void fn_00ab7493(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7493u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab7493 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab7496u, 5u, 0xff94c488e9ull, 0x0ull);
    c->eip = 0xab7496u; recomp_jump(c, 0x403923u); return;  /* 00ab7496 JMP 0x403923 */
}
void fn_00ab749b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab749bu, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00ab749b LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00ab74a1u, 5u, 0xff94c47de9ull, 0x0ull);
    c->eip = 0xab74a1u; recomp_jump(c, 0x403923u); return;  /* 00ab74a1 JMP 0x403923 */
}
void fn_00ab74a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab74a6u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ab74a6 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ab74acu, 5u, 0xff94c472e9ull, 0x0ull);
    c->eip = 0xab74acu; recomp_jump(c, 0x403923u); return;  /* 00ab74ac JMP 0x403923 */
}
void fn_00ab74b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab74b1u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00ab74b1 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00ab74b7u, 5u, 0xff94c467e9ull, 0x0ull);
    c->eip = 0xab74b7u; recomp_jump(c, 0x403923u); return;  /* 00ab74b7 JMP 0x403923 */
}
void fn_00ab74bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab74bcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab74bc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab74bfu, 5u, 0xff94bed0e9ull, 0x0ull);
    c->eip = 0xab74bfu; recomp_jump(c, 0x403394u); return;  /* 00ab74bf JMP 0x403394 */
}
void fn_00ab74c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab74c4u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00ab74c4 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00ab74cau, 5u, 0xff94c454e9ull, 0x0ull);
    c->eip = 0xab74cau; recomp_jump(c, 0x403923u); return;  /* 00ab74ca JMP 0x403923 */
}
void fn_00ab74cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab74cfu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab74cf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab74d2u, 5u, 0xff94b157e9ull, 0x0ull);
    c->eip = 0xab74d2u; recomp_jump(c, 0x40262eu); return;  /* 00ab74d2 JMP 0x40262e */
}
void fn_00ab74d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab74d7u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00ab74d7 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00ab74ddu, 5u, 0xff94c441e9ull, 0x0ull);
    c->eip = 0xab74ddu; recomp_jump(c, 0x403923u); return;  /* 00ab74dd JMP 0x403923 */
}
void fn_00ab74e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab74e2u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00ab74e2 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00ab74e8u, 5u, 0xff94c436e9ull, 0x0ull);
    c->eip = 0xab74e8u; recomp_jump(c, 0x403923u); return;  /* 00ab74e8 JMP 0x403923 */
}
void fn_00ab74ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab74edu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab74ed MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab74f0u, 5u, 0xff94be9fe9ull, 0x0ull);
    c->eip = 0xab74f0u; recomp_jump(c, 0x403394u); return;  /* 00ab74f0 JMP 0x403394 */
}
void fn_00ab74f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab74f5u, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00ab74f5 LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00ab74fbu, 5u, 0xff94c423e9ull, 0x0ull);
    c->eip = 0xab74fbu; recomp_jump(c, 0x403923u); return;  /* 00ab74fb JMP 0x403923 */
}
void fn_00ab7500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7500u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab7500 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab7503u, 5u, 0xff94c41be9ull, 0x0ull);
    c->eip = 0xab7503u; recomp_jump(c, 0x403923u); return;  /* 00ab7503 JMP 0x403923 */
}
void fn_00ab7508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7508u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ab7508 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ab750eu, 5u, 0xff94c410e9ull, 0x0ull);
    c->eip = 0xab750eu; recomp_jump(c, 0x403923u); return;  /* 00ab750e JMP 0x403923 */
}
void fn_00ab7513(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7513u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab7513 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab7516u, 5u, 0xff95d022e9ull, 0x0ull);
    c->eip = 0xab7516u; recomp_jump(c, 0x41453du); return;  /* 00ab7516 JMP 0x41453d */
}
void fn_00ab751b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab751bu, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00ab751b LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00ab7521u, 5u, 0xff94c3fde9ull, 0x0ull);
    c->eip = 0xab7521u; recomp_jump(c, 0x403923u); return;  /* 00ab7521 JMP 0x403923 */
}
void fn_00ab7526(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7526u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab7526 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7529u, 5u, 0xff95d00fe9ull, 0x0ull);
    c->eip = 0xab7529u; recomp_jump(c, 0x41453du); return;  /* 00ab7529 JMP 0x41453d */
}
void fn_00ab752e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab752eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab752e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab7531u, 5u, 0xff94b128e9ull, 0x0ull);
    c->eip = 0xab7531u; recomp_jump(c, 0x40265eu); return;  /* 00ab7531 JMP 0x40265e */
}
void fn_00ab7536(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7536u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ab7536 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ab753cu, 5u, 0xff94c3e2e9ull, 0x0ull);
    c->eip = 0xab753cu; recomp_jump(c, 0x403923u); return;  /* 00ab753c JMP 0x403923 */
}
void fn_00ab7541(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7541u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab7541 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab7544u, 5u, 0xff95cff4e9ull, 0x0ull);
    c->eip = 0xab7544u; recomp_jump(c, 0x41453du); return;  /* 00ab7544 JMP 0x41453d */
}
void fn_00ab7549(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7549u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00ab7549 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00ab754fu, 5u, 0xff94c3cfe9ull, 0x0ull);
    c->eip = 0xab754fu; recomp_jump(c, 0x403923u); return;  /* 00ab754f JMP 0x403923 */
}
void fn_00ab7554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7554u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ab7554 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ab755au, 5u, 0xff94c3c4e9ull, 0x0ull);
    c->eip = 0xab755au; recomp_jump(c, 0x403923u); return;  /* 00ab755a JMP 0x403923 */
}
void fn_00ab756c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab756cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ab756c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ab756fu, 5u, 0xff9710afe9ull, 0x0ull);
    c->eip = 0xab756fu; recomp_jump(c, 0x428623u); return;  /* 00ab756f JMP 0x428623 */
}
void fn_00ab7574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7574u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00ab7574 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00ab757au, 5u, 0xffca306fe9ull, 0x0ull);
    c->eip = 0xab757au; recomp_jump(c, 0x75a5eeu); return;  /* 00ab757a JMP 0x75a5ee */
}
void fn_00ab757f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab757fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab757f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab7582u, 5u, 0xff94be0de9ull, 0x0ull);
    c->eip = 0xab7582u; recomp_jump(c, 0x403394u); return;  /* 00ab7582 JMP 0x403394 */
}
void fn_00ab7587(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7587u, 3u, 0x804d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff80u));  /* 00ab7587 MOV ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab758au, 5u, 0xff94be05e9ull, 0x0ull);
    c->eip = 0xab758au; recomp_jump(c, 0x403394u); return;  /* 00ab758a JMP 0x403394 */
}
void fn_00ab758f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab758fu, 3u, 0x804d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff80u));  /* 00ab758f MOV ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab7592u, 5u, 0xff94bdfde9ull, 0x0ull);
    c->eip = 0xab7592u; recomp_jump(c, 0x403394u); return;  /* 00ab7592 JMP 0x403394 */
}
void fn_00ab7597(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7597u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab7597 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab759au, 5u, 0xff96d165e9ull, 0x0ull);
    c->eip = 0xab759au; recomp_jump(c, 0x424704u); return;  /* 00ab759a JMP 0x424704 */
}
void fn_00ab759f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab759fu, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00ab759f LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00ab75a5u, 5u, 0xff94c6a0e9ull, 0x0ull);
    c->eip = 0xab75a5u; recomp_jump(c, 0x403c4au); return;  /* 00ab75a5 JMP 0x403c4a */
}
void fn_00ab75b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab75b4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab75b4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab75b7u, 5u, 0xff96d148e9ull, 0x0ull);
    c->eip = 0xab75b7u; recomp_jump(c, 0x424704u); return;  /* 00ab75b7 JMP 0x424704 */
}
void fn_00ab75c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab75c8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab75c8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab75cbu, 5u, 0xff96d134e9ull, 0x0ull);
    c->eip = 0xab75cbu; recomp_jump(c, 0x424704u); return;  /* 00ab75cb JMP 0x424704 */
}
void fn_00ab75dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab75dcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab75dc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab75dfu, 5u, 0xff95cfe2e9ull, 0x0ull);
    c->eip = 0xab75dfu; recomp_jump(c, 0x4145c6u); return;  /* 00ab75df JMP 0x4145c6 */
}
void fn_00ab75e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab75e4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab75e4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab75e7u, 5u, 0xff95cf51e9ull, 0x0ull);
    c->eip = 0xab75e7u; recomp_jump(c, 0x41453du); return;  /* 00ab75e7 JMP 0x41453d */
}
void fn_00ab75ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab75ecu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab75ec MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab75efu, 5u, 0xff95cfd2e9ull, 0x0ull);
    c->eip = 0xab75efu; recomp_jump(c, 0x4145c6u); return;  /* 00ab75ef JMP 0x4145c6 */
}
void fn_00ab75f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab75f4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab75f4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab75f7u, 5u, 0xff95cf41e9ull, 0x0ull);
    c->eip = 0xab75f7u; recomp_jump(c, 0x41453du); return;  /* 00ab75f7 JMP 0x41453d */
}
void fn_00ab75fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab75fcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab75fc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab75ffu, 5u, 0xff96d100e9ull, 0x0ull);
    c->eip = 0xab75ffu; recomp_jump(c, 0x424704u); return;  /* 00ab75ff JMP 0x424704 */
}
void fn_00ab7610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7610u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab7610 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab7613u, 5u, 0xff94ecc7e9ull, 0x0ull);
    c->eip = 0xab7613u; recomp_jump(c, 0x4062dfu); return;  /* 00ab7613 JMP 0x4062df */
}
void fn_00ab7618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7618u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab7618 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab761bu, 5u, 0xff94ecbfe9ull, 0x0ull);
    c->eip = 0xab761bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab761b JMP 0x4062df */
}
void fn_00ab7620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7620u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab7620 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab7623u, 5u, 0xff94ecb7e9ull, 0x0ull);
    c->eip = 0xab7623u; recomp_jump(c, 0x4062dfu); return;  /* 00ab7623 JMP 0x4062df */
}
void fn_00ab7628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7628u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab7628 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab762bu, 5u, 0xff94ecafe9ull, 0x0ull);
    c->eip = 0xab762bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab762b JMP 0x4062df */
}
void fn_00ab7630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7630u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab7630 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab7633u, 5u, 0xff95cf05e9ull, 0x0ull);
    c->eip = 0xab7633u; recomp_jump(c, 0x41453du); return;  /* 00ab7633 JMP 0x41453d */
}
void fn_00ab7638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7638u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab7638 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab763bu, 5u, 0xff94b01ee9ull, 0x0ull);
    c->eip = 0xab763bu; recomp_jump(c, 0x40265eu); return;  /* 00ab763b JMP 0x40265e */
}
void fn_00ab7640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7640u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab7640 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7643u, 5u, 0xff94c2dbe9ull, 0x0ull);
    c->eip = 0xab7643u; recomp_jump(c, 0x403923u); return;  /* 00ab7643 JMP 0x403923 */
}
void fn_00ab7648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7648u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab7648 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab764bu, 5u, 0xff95ceede9ull, 0x0ull);
    c->eip = 0xab764bu; recomp_jump(c, 0x41453du); return;  /* 00ab764b JMP 0x41453d */
}
void fn_00ab7650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7650u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab7650 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab7653u, 5u, 0xff94c2cbe9ull, 0x0ull);
    c->eip = 0xab7653u; recomp_jump(c, 0x403923u); return;  /* 00ab7653 JMP 0x403923 */
}
void fn_00ab7658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7658u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab7658 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab765bu, 5u, 0xff94c2c3e9ull, 0x0ull);
    c->eip = 0xab765bu; recomp_jump(c, 0x403923u); return;  /* 00ab765b JMP 0x403923 */
}
void fn_00ab766c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab766cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab766c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab766fu, 5u, 0xffcf1f80e9ull, 0x0ull);
    c->eip = 0xab766fu; recomp_jump(c, 0x7a95f4u); return;  /* 00ab766f JMP 0x7a95f4 */
}
void fn_00ab7674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7674u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ab7674 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ab767au, 5u, 0xffca2f6fe9ull, 0x0ull);
    c->eip = 0xab767au; recomp_jump(c, 0x75a5eeu); return;  /* 00ab767a JMP 0x75a5ee */
}
void fn_00ab767f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab767fu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ab767f MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab7682u, 5u, 0xff94bd0de9ull, 0x0ull);
    c->eip = 0xab7682u; recomp_jump(c, 0x403394u); return;  /* 00ab7682 JMP 0x403394 */
}
void fn_00ab7687(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7687u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ab7687 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab768au, 5u, 0xff94bd05e9ull, 0x0ull);
    c->eip = 0xab768au; recomp_jump(c, 0x403394u); return;  /* 00ab768a JMP 0x403394 */
}
void fn_00ab768f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab768fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab768f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab7692u, 5u, 0xff94bcfde9ull, 0x0ull);
    c->eip = 0xab7692u; recomp_jump(c, 0x403394u); return;  /* 00ab7692 JMP 0x403394 */
}
void fn_00ab7697(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7697u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ab7697 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ab769du, 5u, 0xff94c5a8e9ull, 0x0ull);
    c->eip = 0xab769du; recomp_jump(c, 0x403c4au); return;  /* 00ab769d JMP 0x403c4a */
}
void fn_00ab76ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab76acu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab76ac MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab76afu, 5u, 0xff95cf12e9ull, 0x0ull);
    c->eip = 0xab76afu; recomp_jump(c, 0x4145c6u); return;  /* 00ab76af JMP 0x4145c6 */
}
void fn_00ab76b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab76b4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab76b4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab76b7u, 5u, 0xff95ce81e9ull, 0x0ull);
    c->eip = 0xab76b7u; recomp_jump(c, 0x41453du); return;  /* 00ab76b7 JMP 0x41453d */
}
void fn_00ab76bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab76bcu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab76bc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab76bfu, 5u, 0xff95cf02e9ull, 0x0ull);
    c->eip = 0xab76bfu; recomp_jump(c, 0x4145c6u); return;  /* 00ab76bf JMP 0x4145c6 */
}
void fn_00ab76c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab76c4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab76c4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab76c7u, 5u, 0xff95ce71e9ull, 0x0ull);
    c->eip = 0xab76c7u; recomp_jump(c, 0x41453du); return;  /* 00ab76c7 JMP 0x41453d */
}
void fn_00ab76d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab76d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab76d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab76dbu, 5u, 0xff94af7ee9ull, 0x0ull);
    c->eip = 0xab76dbu; recomp_jump(c, 0x40265eu); return;  /* 00ab76db JMP 0x40265e */
}
void fn_00ab76e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab76e0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab76e0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab76e3u, 5u, 0xff94af76e9ull, 0x0ull);
    c->eip = 0xab76e3u; recomp_jump(c, 0x40265eu); return;  /* 00ab76e3 JMP 0x40265e */
}
void fn_00ab76e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab76e8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab76e8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab76ebu, 5u, 0xff95ced6e9ull, 0x0ull);
    c->eip = 0xab76ebu; recomp_jump(c, 0x4145c6u); return;  /* 00ab76eb JMP 0x4145c6 */
}
void fn_00ab76f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab76f0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab76f0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab76f3u, 5u, 0xff95ce45e9ull, 0x0ull);
    c->eip = 0xab76f3u; recomp_jump(c, 0x41453du); return;  /* 00ab76f3 JMP 0x41453d */
}
void fn_00ab7704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7704u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab7704 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab7707u, 5u, 0xff94c217e9ull, 0x0ull);
    c->eip = 0xab7707u; recomp_jump(c, 0x403923u); return;  /* 00ab7707 JMP 0x403923 */
}
void fn_00ab770c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab770cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab770c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab770fu, 5u, 0xff94c20fe9ull, 0x0ull);
    c->eip = 0xab770fu; recomp_jump(c, 0x403923u); return;  /* 00ab770f JMP 0x403923 */
}
void fn_00ab7714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7714u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab7714 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab7717u, 5u, 0xff94c207e9ull, 0x0ull);
    c->eip = 0xab7717u; recomp_jump(c, 0x403923u); return;  /* 00ab7717 JMP 0x403923 */
}
void fn_00ab771c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab771cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab771c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab771fu, 5u, 0xff95cea2e9ull, 0x0ull);
    c->eip = 0xab771fu; recomp_jump(c, 0x4145c6u); return;  /* 00ab771f JMP 0x4145c6 */
}
void fn_00ab7730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7730u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7730 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7733u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab7733 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab7736u, 5u, 0xffcebb31e9ull, 0x0ull);
    c->eip = 0xab7736u; recomp_jump(c, 0x7a326cu); return;  /* 00ab7736 JMP 0x7a326c */
}
void fn_00ab773b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab773bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab773b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab773eu, 6u, 0x168c181ull, 0x0ull);
    {   /* 00ab773e ADD ECX,0x168 */
        uint32_t a_ = c->r[1], b_ = 0x168u;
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
    s3_instruction(c, 0x00ab7744u, 5u, 0xff95ce7de9ull, 0x0ull);
    c->eip = 0xab7744u; recomp_jump(c, 0x4145c6u); return;  /* 00ab7744 JMP 0x4145c6 */
}
void fn_00ab7749(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7749u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7749 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab774cu, 6u, 0x16cc181ull, 0x0ull);
    {   /* 00ab774c ADD ECX,0x16c */
        uint32_t a_ = c->r[1], b_ = 0x16cu;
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
    s3_instruction(c, 0x00ab7752u, 5u, 0xff9abd2de9ull, 0x0ull);
    c->eip = 0xab7752u; recomp_jump(c, 0x463484u); return;  /* 00ab7752 JMP 0x463484 */
}
void fn_00ab7757(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7757u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7757 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab775au, 6u, 0x170c181ull, 0x0ull);
    {   /* 00ab775a ADD ECX,0x170 */
        uint32_t a_ = c->r[1], b_ = 0x170u;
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
    s3_instruction(c, 0x00ab7760u, 5u, 0xffae869ee9ull, 0x0ull);
    c->eip = 0xab7760u; recomp_jump(c, 0x59fe03u); return;  /* 00ab7760 JMP 0x59fe03 */
}
void fn_00ab7765(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7765u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab7765 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab7768u, 5u, 0xff94aef1e9ull, 0x0ull);
    c->eip = 0xab7768u; recomp_jump(c, 0x40265eu); return;  /* 00ab7768 JMP 0x40265e */
}
void fn_00ab776d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab776du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab776d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab7770u, 5u, 0xff94c1aee9ull, 0x0ull);
    c->eip = 0xab7770u; recomp_jump(c, 0x403923u); return;  /* 00ab7770 JMP 0x403923 */
}
void fn_00ab7775(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7775u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab7775 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab7778u, 5u, 0xff94bc17e9ull, 0x0ull);
    c->eip = 0xab7778u; recomp_jump(c, 0x403394u); return;  /* 00ab7778 JMP 0x403394 */
}
void fn_00ab777d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab777du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab777d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab7780u, 5u, 0xff94bc0fe9ull, 0x0ull);
    c->eip = 0xab7780u; recomp_jump(c, 0x403394u); return;  /* 00ab7780 JMP 0x403394 */
}
void fn_00ab7785(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7785u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab7785 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab7788u, 5u, 0xff94c196e9ull, 0x0ull);
    c->eip = 0xab7788u; recomp_jump(c, 0x403923u); return;  /* 00ab7788 JMP 0x403923 */
}
void fn_00ab778d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab778du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab778d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab7790u, 5u, 0xff94bbffe9ull, 0x0ull);
    c->eip = 0xab7790u; recomp_jump(c, 0x403394u); return;  /* 00ab7790 JMP 0x403394 */
}
void fn_00ab7795(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7795u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab7795 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab7798u, 5u, 0xff94c186e9ull, 0x0ull);
    c->eip = 0xab7798u; recomp_jump(c, 0x403923u); return;  /* 00ab7798 JMP 0x403923 */
}
void fn_00ab779d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab779du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab779d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab77a0u, 5u, 0xff94bbefe9ull, 0x0ull);
    c->eip = 0xab77a0u; recomp_jump(c, 0x403394u); return;  /* 00ab77a0 JMP 0x403394 */
}
void fn_00ab77a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab77a5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab77a5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab77a8u, 5u, 0xff94bbe7e9ull, 0x0ull);
    c->eip = 0xab77a8u; recomp_jump(c, 0x403394u); return;  /* 00ab77a8 JMP 0x403394 */
}
void fn_00ab77ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab77adu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab77ad LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab77b0u, 5u, 0xff94c16ee9ull, 0x0ull);
    c->eip = 0xab77b0u; recomp_jump(c, 0x403923u); return;  /* 00ab77b0 JMP 0x403923 */
}
void fn_00ab77b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab77b5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab77b5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab77b8u, 5u, 0xff94bbd7e9ull, 0x0ull);
    c->eip = 0xab77b8u; recomp_jump(c, 0x403394u); return;  /* 00ab77b8 JMP 0x403394 */
}
void fn_00ab77bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab77bdu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab77bd LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab77c0u, 5u, 0xff94c15ee9ull, 0x0ull);
    c->eip = 0xab77c0u; recomp_jump(c, 0x403923u); return;  /* 00ab77c0 JMP 0x403923 */
}
void fn_00ab77c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab77c5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab77c5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab77c8u, 5u, 0xff94bbc7e9ull, 0x0ull);
    c->eip = 0xab77c8u; recomp_jump(c, 0x403394u); return;  /* 00ab77c8 JMP 0x403394 */
}
void fn_00ab77cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab77cdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab77cd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab77d0u, 5u, 0xff94bbbfe9ull, 0x0ull);
    c->eip = 0xab77d0u; recomp_jump(c, 0x403394u); return;  /* 00ab77d0 JMP 0x403394 */
}
void fn_00ab77d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab77d5u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab77d5 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab77d8u, 5u, 0xff94c146e9ull, 0x0ull);
    c->eip = 0xab77d8u; recomp_jump(c, 0x403923u); return;  /* 00ab77d8 JMP 0x403923 */
}
void fn_00ab77dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab77ddu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab77dd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab77e0u, 5u, 0xff94bbafe9ull, 0x0ull);
    c->eip = 0xab77e0u; recomp_jump(c, 0x403394u); return;  /* 00ab77e0 JMP 0x403394 */
}
void fn_00ab77e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab77e5u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab77e5 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab77e8u, 5u, 0xff94c136e9ull, 0x0ull);
    c->eip = 0xab77e8u; recomp_jump(c, 0x403923u); return;  /* 00ab77e8 JMP 0x403923 */
}
void fn_00ab77ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab77edu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab77ed MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab77f0u, 5u, 0xff94bb9fe9ull, 0x0ull);
    c->eip = 0xab77f0u; recomp_jump(c, 0x403394u); return;  /* 00ab77f0 JMP 0x403394 */
}
void fn_00ab77f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab77f5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab77f5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab77f8u, 5u, 0xff94bb97e9ull, 0x0ull);
    c->eip = 0xab77f8u; recomp_jump(c, 0x403394u); return;  /* 00ab77f8 JMP 0x403394 */
}
void fn_00ab77fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab77fdu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab77fd LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab7800u, 5u, 0xff94c11ee9ull, 0x0ull);
    c->eip = 0xab7800u; recomp_jump(c, 0x403923u); return;  /* 00ab7800 JMP 0x403923 */
}
void fn_00ab7805(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7805u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab7805 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab7808u, 5u, 0xff94bb87e9ull, 0x0ull);
    c->eip = 0xab7808u; recomp_jump(c, 0x403394u); return;  /* 00ab7808 JMP 0x403394 */
}
void fn_00ab780d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab780du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab780d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab7810u, 5u, 0xff94c10ee9ull, 0x0ull);
    c->eip = 0xab7810u; recomp_jump(c, 0x403923u); return;  /* 00ab7810 JMP 0x403923 */
}
void fn_00ab7815(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7815u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab7815 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab7818u, 5u, 0xff94bb77e9ull, 0x0ull);
    c->eip = 0xab7818u; recomp_jump(c, 0x403394u); return;  /* 00ab7818 JMP 0x403394 */
}
void fn_00ab781d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab781du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab781d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab7820u, 5u, 0xff94bb6fe9ull, 0x0ull);
    c->eip = 0xab7820u; recomp_jump(c, 0x403394u); return;  /* 00ab7820 JMP 0x403394 */
}
void fn_00ab7825(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7825u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab7825 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab7828u, 5u, 0xff94c0f6e9ull, 0x0ull);
    c->eip = 0xab7828u; recomp_jump(c, 0x403923u); return;  /* 00ab7828 JMP 0x403923 */
}
void fn_00ab782d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab782du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab782d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab7830u, 5u, 0xff94bb5fe9ull, 0x0ull);
    c->eip = 0xab7830u; recomp_jump(c, 0x403394u); return;  /* 00ab7830 JMP 0x403394 */
}
void fn_00ab7835(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7835u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab7835 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab7838u, 5u, 0xff94c0e6e9ull, 0x0ull);
    c->eip = 0xab7838u; recomp_jump(c, 0x403923u); return;  /* 00ab7838 JMP 0x403923 */
}
void fn_00ab783d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab783du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab783d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab7840u, 5u, 0xff94bb4fe9ull, 0x0ull);
    c->eip = 0xab7840u; recomp_jump(c, 0x403394u); return;  /* 00ab7840 JMP 0x403394 */
}
void fn_00ab7845(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7845u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab7845 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab7848u, 5u, 0xff94bb47e9ull, 0x0ull);
    c->eip = 0xab7848u; recomp_jump(c, 0x403394u); return;  /* 00ab7848 JMP 0x403394 */
}
void fn_00ab784d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab784du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab784d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab7850u, 5u, 0xff94c0cee9ull, 0x0ull);
    c->eip = 0xab7850u; recomp_jump(c, 0x403923u); return;  /* 00ab7850 JMP 0x403923 */
}
void fn_00ab7855(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7855u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab7855 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab7858u, 5u, 0xff94bb37e9ull, 0x0ull);
    c->eip = 0xab7858u; recomp_jump(c, 0x403394u); return;  /* 00ab7858 JMP 0x403394 */
}
void fn_00ab7868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7868u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7868 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab786bu, 5u, 0xffceb9fce9ull, 0x0ull);
    c->eip = 0xab786bu; recomp_jump(c, 0x7a326cu); return;  /* 00ab786b JMP 0x7a326c */
}
void fn_00ab7870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7870u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7870 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7873u, 6u, 0x160c181ull, 0x0ull);
    {   /* 00ab7873 ADD ECX,0x160 */
        uint32_t a_ = c->r[1], b_ = 0x160u;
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
    s3_instruction(c, 0x00ab7879u, 5u, 0xff95cd48e9ull, 0x0ull);
    c->eip = 0xab7879u; recomp_jump(c, 0x4145c6u); return;  /* 00ab7879 JMP 0x4145c6 */
}
void fn_00ab787e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab787eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab787e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7881u, 6u, 0x164c181ull, 0x0ull);
    {   /* 00ab7881 ADD ECX,0x164 */
        uint32_t a_ = c->r[1], b_ = 0x164u;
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
    s3_instruction(c, 0x00ab7887u, 5u, 0xff9abbf8e9ull, 0x0ull);
    c->eip = 0xab7887u; recomp_jump(c, 0x463484u); return;  /* 00ab7887 JMP 0x463484 */
}
void fn_00ab7898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7898u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ab7898 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ab789bu, 5u, 0xff94ad8ee9ull, 0x0ull);
    c->eip = 0xab789bu; recomp_jump(c, 0x40262eu); return;  /* 00ab789b JMP 0x40262e */
}
void fn_00ab78a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab78a0u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ab78a0 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab78a3u, 5u, 0xff94baece9ull, 0x0ull);
    c->eip = 0xab78a3u; recomp_jump(c, 0x403394u); return;  /* 00ab78a3 JMP 0x403394 */
}
void fn_00ab78a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab78a8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab78a8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab78abu, 5u, 0xff94c073e9ull, 0x0ull);
    c->eip = 0xab78abu; recomp_jump(c, 0x403923u); return;  /* 00ab78ab JMP 0x403923 */
}
void fn_00ab78b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab78b0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab78b0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab78b3u, 5u, 0xff9abbe4e9ull, 0x0ull);
    c->eip = 0xab78b3u; recomp_jump(c, 0x46349cu); return;  /* 00ab78b3 JMP 0x46349c */
}
void fn_00ab78b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab78b8u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00ab78b8 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab78bbu, 5u, 0xff94ea1fe9ull, 0x0ull);
    c->eip = 0xab78bbu; recomp_jump(c, 0x4062dfu); return;  /* 00ab78bb JMP 0x4062df */
}
void fn_00ab78c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab78c0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab78c0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab78c3u, 5u, 0xff94c05be9ull, 0x0ull);
    c->eip = 0xab78c3u; recomp_jump(c, 0x403923u); return;  /* 00ab78c3 JMP 0x403923 */
}
void fn_00ab78c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab78c8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab78c8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab78cbu, 5u, 0xff94c053e9ull, 0x0ull);
    c->eip = 0xab78cbu; recomp_jump(c, 0x403923u); return;  /* 00ab78cb JMP 0x403923 */
}
void fn_00ab78d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab78d0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab78d0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab78d3u, 5u, 0xff94c04be9ull, 0x0ull);
    c->eip = 0xab78d3u; recomp_jump(c, 0x403923u); return;  /* 00ab78d3 JMP 0x403923 */
}
void fn_00ab78d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab78d8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab78d8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab78dbu, 5u, 0xff94c043e9ull, 0x0ull);
    c->eip = 0xab78dbu; recomp_jump(c, 0x403923u); return;  /* 00ab78db JMP 0x403923 */
}
void fn_00ab78e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab78e0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab78e0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab78e3u, 5u, 0xff94c03be9ull, 0x0ull);
    c->eip = 0xab78e3u; recomp_jump(c, 0x403923u); return;  /* 00ab78e3 JMP 0x403923 */
}
void fn_00ab78e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab78e8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab78e8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab78ebu, 5u, 0xff94c033e9ull, 0x0ull);
    c->eip = 0xab78ebu; recomp_jump(c, 0x403923u); return;  /* 00ab78eb JMP 0x403923 */
}
void fn_00ab78f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab78f0u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ab78f0 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ab78f6u, 5u, 0xff94c028e9ull, 0x0ull);
    c->eip = 0xab78f6u; recomp_jump(c, 0x403923u); return;  /* 00ab78f6 JMP 0x403923 */
}
void fn_00ab78fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab78fbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab78fb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab78feu, 5u, 0xff95cc66e9ull, 0x0ull);
    c->eip = 0xab78feu; recomp_jump(c, 0x414569u); return;  /* 00ab78fe JMP 0x414569 */
}
void fn_00ab7903(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7903u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab7903 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab7906u, 5u, 0xff94ad53e9ull, 0x0ull);
    c->eip = 0xab7906u; recomp_jump(c, 0x40265eu); return;  /* 00ab7906 JMP 0x40265e */
}
void fn_00ab790b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab790bu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab790b LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab790eu, 5u, 0xff94ad4be9ull, 0x0ull);
    c->eip = 0xab790eu; recomp_jump(c, 0x40265eu); return;  /* 00ab790e JMP 0x40265e */
}
void fn_00ab7913(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7913u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab7913 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab7916u, 5u, 0xff94ad43e9ull, 0x0ull);
    c->eip = 0xab7916u; recomp_jump(c, 0x40265eu); return;  /* 00ab7916 JMP 0x40265e */
}
void fn_00ab791b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab791bu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab791b LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab791eu, 5u, 0xff94c000e9ull, 0x0ull);
    c->eip = 0xab791eu; recomp_jump(c, 0x403923u); return;  /* 00ab791e JMP 0x403923 */
}
void fn_00ab7923(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7923u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab7923 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab7926u, 5u, 0xff94bff8e9ull, 0x0ull);
    c->eip = 0xab7926u; recomp_jump(c, 0x403923u); return;  /* 00ab7926 JMP 0x403923 */
}
void fn_00ab792b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab792bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab792b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab792eu, 5u, 0xff94ba61e9ull, 0x0ull);
    c->eip = 0xab792eu; recomp_jump(c, 0x403394u); return;  /* 00ab792e JMP 0x403394 */
}
void fn_00ab7933(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7933u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ab7933 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ab7939u, 5u, 0xff94bfe5e9ull, 0x0ull);
    c->eip = 0xab7939u; recomp_jump(c, 0x403923u); return;  /* 00ab7939 JMP 0x403923 */
}
void fn_00ab793e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab793eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab793e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab7941u, 5u, 0xff95cc23e9ull, 0x0ull);
    c->eip = 0xab7941u; recomp_jump(c, 0x414569u); return;  /* 00ab7941 JMP 0x414569 */
}
void fn_00ab7946(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7946u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab7946 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7949u, 5u, 0xff94bfd5e9ull, 0x0ull);
    c->eip = 0xab7949u; recomp_jump(c, 0x403923u); return;  /* 00ab7949 JMP 0x403923 */
}
void fn_00ab794e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab794eu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab794e LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab7951u, 5u, 0xff94ad08e9ull, 0x0ull);
    c->eip = 0xab7951u; recomp_jump(c, 0x40265eu); return;  /* 00ab7951 JMP 0x40265e */
}
void fn_00ab7956(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7956u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab7956 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab7959u, 5u, 0xff94ad00e9ull, 0x0ull);
    c->eip = 0xab7959u; recomp_jump(c, 0x40265eu); return;  /* 00ab7959 JMP 0x40265e */
}
void fn_00ab795e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab795eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab795e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab7961u, 5u, 0xff94bfbde9ull, 0x0ull);
    c->eip = 0xab7961u; recomp_jump(c, 0x403923u); return;  /* 00ab7961 JMP 0x403923 */
}
void fn_00ab7966(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7966u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab7966 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7969u, 5u, 0xff94bfb5e9ull, 0x0ull);
    c->eip = 0xab7969u; recomp_jump(c, 0x403923u); return;  /* 00ab7969 JMP 0x403923 */
}
void fn_00ab796e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab796eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ab796e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab7971u, 5u, 0xff94ba1ee9ull, 0x0ull);
    c->eip = 0xab7971u; recomp_jump(c, 0x403394u); return;  /* 00ab7971 JMP 0x403394 */
}
void fn_00ab7976(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7976u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab7976 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab7979u, 5u, 0xff94bfa5e9ull, 0x0ull);
    c->eip = 0xab7979u; recomp_jump(c, 0x403923u); return;  /* 00ab7979 JMP 0x403923 */
}
void fn_00ab797e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab797eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab797e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7981u, 5u, 0xff94bf9de9ull, 0x0ull);
    c->eip = 0xab7981u; recomp_jump(c, 0x403923u); return;  /* 00ab7981 JMP 0x403923 */
}
void fn_00ab7986(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7986u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab7986 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab7989u, 5u, 0xff94acd0e9ull, 0x0ull);
    c->eip = 0xab7989u; recomp_jump(c, 0x40265eu); return;  /* 00ab7989 JMP 0x40265e */
}
void fn_00ab798e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab798eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab798e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab7991u, 5u, 0xff94acc8e9ull, 0x0ull);
    c->eip = 0xab7991u; recomp_jump(c, 0x40265eu); return;  /* 00ab7991 JMP 0x40265e */
}
void fn_00ab7996(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7996u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab7996 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab7999u, 5u, 0xff94bf85e9ull, 0x0ull);
    c->eip = 0xab7999u; recomp_jump(c, 0x403923u); return;  /* 00ab7999 JMP 0x403923 */
}
void fn_00ab799e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab799eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab799e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab79a1u, 5u, 0xff94bf7de9ull, 0x0ull);
    c->eip = 0xab79a1u; recomp_jump(c, 0x403923u); return;  /* 00ab79a1 JMP 0x403923 */
}
void fn_00ab79a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab79a6u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ab79a6 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab79a9u, 5u, 0xff94b9e6e9ull, 0x0ull);
    c->eip = 0xab79a9u; recomp_jump(c, 0x403394u); return;  /* 00ab79a9 JMP 0x403394 */
}
void fn_00ab79ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab79aeu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab79ae LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab79b1u, 5u, 0xff94bf6de9ull, 0x0ull);
    c->eip = 0xab79b1u; recomp_jump(c, 0x403923u); return;  /* 00ab79b1 JMP 0x403923 */
}
void fn_00ab79b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab79b6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab79b6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab79b9u, 5u, 0xff94bf65e9ull, 0x0ull);
    c->eip = 0xab79b9u; recomp_jump(c, 0x403923u); return;  /* 00ab79b9 JMP 0x403923 */
}
void fn_00ab79be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab79beu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab79be LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab79c1u, 5u, 0xff94ac98e9ull, 0x0ull);
    c->eip = 0xab79c1u; recomp_jump(c, 0x40265eu); return;  /* 00ab79c1 JMP 0x40265e */
}
void fn_00ab79c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab79c6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab79c6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab79c9u, 5u, 0xff94ac90e9ull, 0x0ull);
    c->eip = 0xab79c9u; recomp_jump(c, 0x40265eu); return;  /* 00ab79c9 JMP 0x40265e */
}
void fn_00ab79ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab79ceu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab79ce LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab79d1u, 5u, 0xff94bf4de9ull, 0x0ull);
    c->eip = 0xab79d1u; recomp_jump(c, 0x403923u); return;  /* 00ab79d1 JMP 0x403923 */
}
void fn_00ab79d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab79d6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab79d6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab79d9u, 5u, 0xff94bf45e9ull, 0x0ull);
    c->eip = 0xab79d9u; recomp_jump(c, 0x403923u); return;  /* 00ab79d9 JMP 0x403923 */
}
void fn_00ab79de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab79deu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ab79de MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab79e1u, 5u, 0xff94b9aee9ull, 0x0ull);
    c->eip = 0xab79e1u; recomp_jump(c, 0x403394u); return;  /* 00ab79e1 JMP 0x403394 */
}
void fn_00ab79e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab79e6u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab79e6 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab79e9u, 5u, 0xff94bf35e9ull, 0x0ull);
    c->eip = 0xab79e9u; recomp_jump(c, 0x403923u); return;  /* 00ab79e9 JMP 0x403923 */
}
void fn_00ab79ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab79eeu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab79ee LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab79f1u, 5u, 0xff94bf2de9ull, 0x0ull);
    c->eip = 0xab79f1u; recomp_jump(c, 0x403923u); return;  /* 00ab79f1 JMP 0x403923 */
}
void fn_00ab79f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab79f6u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab79f6 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab79f9u, 5u, 0xff94ac60e9ull, 0x0ull);
    c->eip = 0xab79f9u; recomp_jump(c, 0x40265eu); return;  /* 00ab79f9 JMP 0x40265e */
}
void fn_00ab79fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab79feu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab79fe LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab7a01u, 5u, 0xff94ac58e9ull, 0x0ull);
    c->eip = 0xab7a01u; recomp_jump(c, 0x40265eu); return;  /* 00ab7a01 JMP 0x40265e */
}
void fn_00ab7a06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7a06u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab7a06 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab7a09u, 5u, 0xff94bf15e9ull, 0x0ull);
    c->eip = 0xab7a09u; recomp_jump(c, 0x403923u); return;  /* 00ab7a09 JMP 0x403923 */
}
void fn_00ab7a0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7a0eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab7a0e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7a11u, 5u, 0xff94bf0de9ull, 0x0ull);
    c->eip = 0xab7a11u; recomp_jump(c, 0x403923u); return;  /* 00ab7a11 JMP 0x403923 */
}
void fn_00ab7a16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7a16u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ab7a16 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab7a19u, 5u, 0xff94b976e9ull, 0x0ull);
    c->eip = 0xab7a19u; recomp_jump(c, 0x403394u); return;  /* 00ab7a19 JMP 0x403394 */
}
void fn_00ab7a1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7a1eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab7a1e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab7a21u, 5u, 0xff94befde9ull, 0x0ull);
    c->eip = 0xab7a21u; recomp_jump(c, 0x403923u); return;  /* 00ab7a21 JMP 0x403923 */
}
void fn_00ab7a26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7a26u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab7a26 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7a29u, 5u, 0xff94bef5e9ull, 0x0ull);
    c->eip = 0xab7a29u; recomp_jump(c, 0x403923u); return;  /* 00ab7a29 JMP 0x403923 */
}
void fn_00ab7a2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7a2eu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab7a2e LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab7a31u, 5u, 0xff94ac28e9ull, 0x0ull);
    c->eip = 0xab7a31u; recomp_jump(c, 0x40265eu); return;  /* 00ab7a31 JMP 0x40265e */
}
void fn_00ab7a36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7a36u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab7a36 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab7a39u, 5u, 0xff94ac20e9ull, 0x0ull);
    c->eip = 0xab7a39u; recomp_jump(c, 0x40265eu); return;  /* 00ab7a39 JMP 0x40265e */
}
void fn_00ab7a3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7a3eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab7a3e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab7a41u, 5u, 0xff94bedde9ull, 0x0ull);
    c->eip = 0xab7a41u; recomp_jump(c, 0x403923u); return;  /* 00ab7a41 JMP 0x403923 */
}
void fn_00ab7a46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7a46u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab7a46 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7a49u, 5u, 0xff94bed5e9ull, 0x0ull);
    c->eip = 0xab7a49u; recomp_jump(c, 0x403923u); return;  /* 00ab7a49 JMP 0x403923 */
}
void fn_00ab7a4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7a4eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ab7a4e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab7a51u, 5u, 0xff94b93ee9ull, 0x0ull);
    c->eip = 0xab7a51u; recomp_jump(c, 0x403394u); return;  /* 00ab7a51 JMP 0x403394 */
}
void fn_00ab7a56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7a56u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab7a56 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab7a59u, 5u, 0xff94bec5e9ull, 0x0ull);
    c->eip = 0xab7a59u; recomp_jump(c, 0x403923u); return;  /* 00ab7a59 JMP 0x403923 */
}
void fn_00ab7a5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7a5eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab7a5e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7a61u, 5u, 0xff94bebde9ull, 0x0ull);
    c->eip = 0xab7a61u; recomp_jump(c, 0x403923u); return;  /* 00ab7a61 JMP 0x403923 */
}
void fn_00ab7a66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7a66u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab7a66 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab7a69u, 5u, 0xff94abf0e9ull, 0x0ull);
    c->eip = 0xab7a69u; recomp_jump(c, 0x40265eu); return;  /* 00ab7a69 JMP 0x40265e */
}
void fn_00ab7a6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7a6eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab7a6e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab7a71u, 5u, 0xff94abe8e9ull, 0x0ull);
    c->eip = 0xab7a71u; recomp_jump(c, 0x40265eu); return;  /* 00ab7a71 JMP 0x40265e */
}
void fn_00ab7a76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7a76u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab7a76 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab7a79u, 5u, 0xff94bea5e9ull, 0x0ull);
    c->eip = 0xab7a79u; recomp_jump(c, 0x403923u); return;  /* 00ab7a79 JMP 0x403923 */
}
void fn_00ab7a7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7a7eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab7a7e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7a81u, 5u, 0xff94be9de9ull, 0x0ull);
    c->eip = 0xab7a81u; recomp_jump(c, 0x403923u); return;  /* 00ab7a81 JMP 0x403923 */
}
void fn_00ab7a86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7a86u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ab7a86 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab7a89u, 5u, 0xff94b906e9ull, 0x0ull);
    c->eip = 0xab7a89u; recomp_jump(c, 0x403394u); return;  /* 00ab7a89 JMP 0x403394 */
}
void fn_00ab7a8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7a8eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab7a8e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab7a91u, 5u, 0xff94be8de9ull, 0x0ull);
    c->eip = 0xab7a91u; recomp_jump(c, 0x403923u); return;  /* 00ab7a91 JMP 0x403923 */
}
void fn_00ab7a96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7a96u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab7a96 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7a99u, 5u, 0xff94be85e9ull, 0x0ull);
    c->eip = 0xab7a99u; recomp_jump(c, 0x403923u); return;  /* 00ab7a99 JMP 0x403923 */
}
void fn_00ab7a9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7a9eu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab7a9e LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab7aa1u, 5u, 0xff94abb8e9ull, 0x0ull);
    c->eip = 0xab7aa1u; recomp_jump(c, 0x40265eu); return;  /* 00ab7aa1 JMP 0x40265e */
}
void fn_00ab7aa6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7aa6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab7aa6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab7aa9u, 5u, 0xff94abb0e9ull, 0x0ull);
    c->eip = 0xab7aa9u; recomp_jump(c, 0x40265eu); return;  /* 00ab7aa9 JMP 0x40265e */
}
void fn_00ab7aae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7aaeu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab7aae LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab7ab1u, 5u, 0xff94be6de9ull, 0x0ull);
    c->eip = 0xab7ab1u; recomp_jump(c, 0x403923u); return;  /* 00ab7ab1 JMP 0x403923 */
}
void fn_00ab7ab6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7ab6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab7ab6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7ab9u, 5u, 0xff94be65e9ull, 0x0ull);
    c->eip = 0xab7ab9u; recomp_jump(c, 0x403923u); return;  /* 00ab7ab9 JMP 0x403923 */
}
void fn_00ab7abe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7abeu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ab7abe MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab7ac1u, 5u, 0xff94b8cee9ull, 0x0ull);
    c->eip = 0xab7ac1u; recomp_jump(c, 0x403394u); return;  /* 00ab7ac1 JMP 0x403394 */
}
void fn_00ab7ac6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7ac6u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab7ac6 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab7ac9u, 5u, 0xff94be55e9ull, 0x0ull);
    c->eip = 0xab7ac9u; recomp_jump(c, 0x403923u); return;  /* 00ab7ac9 JMP 0x403923 */
}
void fn_00ab7ace(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7aceu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab7ace LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7ad1u, 5u, 0xff94be4de9ull, 0x0ull);
    c->eip = 0xab7ad1u; recomp_jump(c, 0x403923u); return;  /* 00ab7ad1 JMP 0x403923 */
}
void fn_00ab7ad6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7ad6u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab7ad6 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab7ad9u, 5u, 0xff94ab80e9ull, 0x0ull);
    c->eip = 0xab7ad9u; recomp_jump(c, 0x40265eu); return;  /* 00ab7ad9 JMP 0x40265e */
}
void fn_00ab7ade(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7adeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab7ade LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab7ae1u, 5u, 0xff94ab78e9ull, 0x0ull);
    c->eip = 0xab7ae1u; recomp_jump(c, 0x40265eu); return;  /* 00ab7ae1 JMP 0x40265e */
}
void fn_00ab7ae6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7ae6u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab7ae6 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab7ae9u, 5u, 0xff94be35e9ull, 0x0ull);
    c->eip = 0xab7ae9u; recomp_jump(c, 0x403923u); return;  /* 00ab7ae9 JMP 0x403923 */
}
void fn_00ab7aee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7aeeu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab7aee LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7af1u, 5u, 0xff94be2de9ull, 0x0ull);
    c->eip = 0xab7af1u; recomp_jump(c, 0x403923u); return;  /* 00ab7af1 JMP 0x403923 */
}
void fn_00ab7af6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7af6u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ab7af6 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab7af9u, 5u, 0xff94b896e9ull, 0x0ull);
    c->eip = 0xab7af9u; recomp_jump(c, 0x403394u); return;  /* 00ab7af9 JMP 0x403394 */
}
void fn_00ab7afe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7afeu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab7afe LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab7b01u, 5u, 0xff94be1de9ull, 0x0ull);
    c->eip = 0xab7b01u; recomp_jump(c, 0x403923u); return;  /* 00ab7b01 JMP 0x403923 */
}
void fn_00ab7b06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7b06u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab7b06 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7b09u, 5u, 0xff94be15e9ull, 0x0ull);
    c->eip = 0xab7b09u; recomp_jump(c, 0x403923u); return;  /* 00ab7b09 JMP 0x403923 */
}
void fn_00ab7b0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7b0eu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab7b0e LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab7b11u, 5u, 0xff94ab48e9ull, 0x0ull);
    c->eip = 0xab7b11u; recomp_jump(c, 0x40265eu); return;  /* 00ab7b11 JMP 0x40265e */
}
void fn_00ab7b16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7b16u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab7b16 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab7b19u, 5u, 0xff94ab40e9ull, 0x0ull);
    c->eip = 0xab7b19u; recomp_jump(c, 0x40265eu); return;  /* 00ab7b19 JMP 0x40265e */
}
void fn_00ab7b1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7b1eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab7b1e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab7b21u, 5u, 0xff94bdfde9ull, 0x0ull);
    c->eip = 0xab7b21u; recomp_jump(c, 0x403923u); return;  /* 00ab7b21 JMP 0x403923 */
}
void fn_00ab7b26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7b26u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab7b26 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7b29u, 5u, 0xff94bdf5e9ull, 0x0ull);
    c->eip = 0xab7b29u; recomp_jump(c, 0x403923u); return;  /* 00ab7b29 JMP 0x403923 */
}
void fn_00ab7b2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7b2eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ab7b2e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab7b31u, 5u, 0xff94b85ee9ull, 0x0ull);
    c->eip = 0xab7b31u; recomp_jump(c, 0x403394u); return;  /* 00ab7b31 JMP 0x403394 */
}
void fn_00ab7b36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7b36u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab7b36 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab7b39u, 5u, 0xff94bde5e9ull, 0x0ull);
    c->eip = 0xab7b39u; recomp_jump(c, 0x403923u); return;  /* 00ab7b39 JMP 0x403923 */
}
void fn_00ab7b3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7b3eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab7b3e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab7b41u, 5u, 0xff94bddde9ull, 0x0ull);
    c->eip = 0xab7b41u; recomp_jump(c, 0x403923u); return;  /* 00ab7b41 JMP 0x403923 */
}
void fn_00ab7b46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7b46u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab7b46 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7b49u, 5u, 0xff94bdd5e9ull, 0x0ull);
    c->eip = 0xab7b49u; recomp_jump(c, 0x403923u); return;  /* 00ab7b49 JMP 0x403923 */
}
void fn_00ab7b4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7b4eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab7b4e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab7b51u, 5u, 0xff94bdcde9ull, 0x0ull);
    c->eip = 0xab7b51u; recomp_jump(c, 0x403923u); return;  /* 00ab7b51 JMP 0x403923 */
}
void fn_00ab7b56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7b56u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ab7b56 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab7b59u, 5u, 0xff94b836e9ull, 0x0ull);
    c->eip = 0xab7b59u; recomp_jump(c, 0x403394u); return;  /* 00ab7b59 JMP 0x403394 */
}
void fn_00ab7b68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7b68u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab7b68 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7b6bu, 5u, 0xff94aabee9ull, 0x0ull);
    c->eip = 0xab7b6bu; recomp_jump(c, 0x40262eu); return;  /* 00ab7b6b JMP 0x40262e */
}
void fn_00ab7b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7b70u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ab7b70 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab7b73u, 5u, 0xff94b81ce9ull, 0x0ull);
    c->eip = 0xab7b73u; recomp_jump(c, 0x403394u); return;  /* 00ab7b73 JMP 0x403394 */
}
void fn_00ab7b78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7b78u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab7b78 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab7b7bu, 5u, 0xff94bda3e9ull, 0x0ull);
    c->eip = 0xab7b7bu; recomp_jump(c, 0x403923u); return;  /* 00ab7b7b JMP 0x403923 */
}
void fn_00ab7b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7b80u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab7b80 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab7b83u, 5u, 0xff95ca3ee9ull, 0x0ull);
    c->eip = 0xab7b83u; recomp_jump(c, 0x4145c6u); return;  /* 00ab7b83 JMP 0x4145c6 */
}
void fn_00ab7b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7b88u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab7b88 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7b8bu, 5u, 0xff95c9ade9ull, 0x0ull);
    c->eip = 0xab7b8bu; recomp_jump(c, 0x41453du); return;  /* 00ab7b8b JMP 0x41453d */
}
void fn_00ab7b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7b90u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab7b90 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab7b93u, 5u, 0xff94aac6e9ull, 0x0ull);
    c->eip = 0xab7b93u; recomp_jump(c, 0x40265eu); return;  /* 00ab7b93 JMP 0x40265e */
}
void fn_00ab7b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7b98u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab7b98 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab7b9bu, 5u, 0xff94aabee9ull, 0x0ull);
    c->eip = 0xab7b9bu; recomp_jump(c, 0x40265eu); return;  /* 00ab7b9b JMP 0x40265e */
}
void fn_00ab7ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7ba0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab7ba0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab7ba3u, 5u, 0xff94bd7be9ull, 0x0ull);
    c->eip = 0xab7ba3u; recomp_jump(c, 0x403923u); return;  /* 00ab7ba3 JMP 0x403923 */
}
void fn_00ab7ba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7ba8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab7ba8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab7babu, 5u, 0xff94bd73e9ull, 0x0ull);
    c->eip = 0xab7babu; recomp_jump(c, 0x403923u); return;  /* 00ab7bab JMP 0x403923 */
}
void fn_00ab7bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7bb0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab7bb0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab7bb3u, 5u, 0xff94bd6be9ull, 0x0ull);
    c->eip = 0xab7bb3u; recomp_jump(c, 0x403923u); return;  /* 00ab7bb3 JMP 0x403923 */
}
void fn_00ab7bb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7bb8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab7bb8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab7bbbu, 5u, 0xff94bd63e9ull, 0x0ull);
    c->eip = 0xab7bbbu; recomp_jump(c, 0x403923u); return;  /* 00ab7bbb JMP 0x403923 */
}
void fn_00ab7bcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7bccu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab7bcc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab7bcfu, 5u, 0xffcf4d2fe8ull, 0x0ull);
    {   /* 00ab7bcf CALL 0x7ac903 */
        c->r[4] -= 4; wr32(c->r[4], 0xab7bd4u);
        recomp_call(c, 0x7ac903u);
    }
    s3_verify_return(c, 0x00ab7bd4u);
    s3_instruction(c, 0x00ab7bd4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab7bd4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab7bd5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab7bd5 RET */
}
void fn_00ab7be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7be0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7be0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7be3u, 5u, 0xff94c062e9ull, 0x0ull);
    c->eip = 0xab7be3u; recomp_jump(c, 0x403c4au); return;  /* 00ab7be3 JMP 0x403c4a */
}
void fn_00ab7be8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7be8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7be8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7bebu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7beb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7beeu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ab7bee ADD EAX,0xc */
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
    s3_instruction(c, 0x00ab7bf1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab7bf1 NEG ECX */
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
    s3_instruction(c, 0x00ab7bf3u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab7bf3 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab7bf5u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab7bf5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab7bf7u, 5u, 0xffcf4dfbe9ull, 0x0ull);
    c->eip = 0xab7bf7u; recomp_jump(c, 0x7ac9f7u); return;  /* 00ab7bf7 JMP 0x7ac9f7 */
}
void fn_00ab7c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7c08u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab7c08 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7c0bu, 5u, 0xff94b57be9ull, 0x0ull);
    c->eip = 0xab7c0bu; recomp_jump(c, 0x40318bu); return;  /* 00ab7c0b JMP 0x40318b */
}
void fn_00ab7c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7c1cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab7c1c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab7c1fu, 5u, 0xffcf5a35e9ull, 0x0ull);
    c->eip = 0xab7c1fu; recomp_jump(c, 0x7ad659u); return;  /* 00ab7c1f JMP 0x7ad659 */
}
void fn_00ab7c24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7c24u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab7c24 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab7c27u, 5u, 0xff94aa02e9ull, 0x0ull);
    c->eip = 0xab7c27u; recomp_jump(c, 0x40262eu); return;  /* 00ab7c27 JMP 0x40262e */
}
void fn_00ab7c2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7c2cu, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 00ab7c2c MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab7c2fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ab7c2f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab7c32u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ab7c32 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab7c34u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ab7c42; }  /* 00ab7c34 JE 0xab7c42 */
    s3_instruction(c, 0x00ab7c3au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab7c3a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab7c3du, 5u, 0xffcf5a17e9ull, 0x0ull);
    c->eip = 0xab7c3du; recomp_jump(c, 0x7ad659u); return;  /* 00ab7c3d JMP 0x7ad659 */
L_00ab7c42: ;
    s3_instruction(c, 0x00ab7c42u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab7c42 RET */
}
void fn_00ab7c43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7c43u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab7c43 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab7c46u, 5u, 0xff94b749e9ull, 0x0ull);
    c->eip = 0xab7c46u; recomp_jump(c, 0x403394u); return;  /* 00ab7c46 JMP 0x403394 */
}
void fn_00ab7c4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7c4bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7c4b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7c4eu, 5u, 0xff94b741e9ull, 0x0ull);
    c->eip = 0xab7c4eu; recomp_jump(c, 0x403394u); return;  /* 00ab7c4e JMP 0x403394 */
}
void fn_00ab7c53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7c53u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ab7c53 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ab7c59u, 5u, 0xff94bcc5e9ull, 0x0ull);
    c->eip = 0xab7c59u; recomp_jump(c, 0x403923u); return;  /* 00ab7c59 JMP 0x403923 */
}
void fn_00ab7c5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7c5eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab7c5e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab7c61u, 5u, 0xff94a9c8e9ull, 0x0ull);
    c->eip = 0xab7c61u; recomp_jump(c, 0x40262eu); return;  /* 00ab7c61 JMP 0x40262e */
}
void fn_00ab7c66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7c66u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7c66 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7c69u, 5u, 0xff94b726e9ull, 0x0ull);
    c->eip = 0xab7c69u; recomp_jump(c, 0x403394u); return;  /* 00ab7c69 JMP 0x403394 */
}
void fn_00ab7c6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7c6eu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ab7c6e LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ab7c74u, 5u, 0xff94bcaae9ull, 0x0ull);
    c->eip = 0xab7c74u; recomp_jump(c, 0x403923u); return;  /* 00ab7c74 JMP 0x403923 */
}
void fn_00ab7c79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7c79u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab7c79 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab7c7cu, 5u, 0xff94a9ade9ull, 0x0ull);
    c->eip = 0xab7c7cu; recomp_jump(c, 0x40262eu); return;  /* 00ab7c7c JMP 0x40262e */
}
void fn_00ab7c81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7c81u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab7c81 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab7c84u, 5u, 0xffcf59d0e9ull, 0x0ull);
    c->eip = 0xab7c84u; recomp_jump(c, 0x7ad659u); return;  /* 00ab7c84 JMP 0x7ad659 */
}
void fn_00ab7c89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7c89u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7c89 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7c8cu, 5u, 0xff94b703e9ull, 0x0ull);
    c->eip = 0xab7c8cu; recomp_jump(c, 0x403394u); return;  /* 00ab7c8c JMP 0x403394 */
}
void fn_00ab7c91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7c91u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab7c91 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab7c94u, 5u, 0xff94bc8ae9ull, 0x0ull);
    c->eip = 0xab7c94u; recomp_jump(c, 0x403923u); return;  /* 00ab7c94 JMP 0x403923 */
}
void fn_00ab7c99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7c99u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7c99 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7c9cu, 5u, 0xff94b6f3e9ull, 0x0ull);
    c->eip = 0xab7c9cu; recomp_jump(c, 0x403394u); return;  /* 00ab7c9c JMP 0x403394 */
}
void fn_00ab7ca1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7ca1u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab7ca1 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab7ca4u, 5u, 0xff94bc7ae9ull, 0x0ull);
    c->eip = 0xab7ca4u; recomp_jump(c, 0x403923u); return;  /* 00ab7ca4 JMP 0x403923 */
}
void fn_00ab7ca9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7ca9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7ca9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7cacu, 5u, 0xff94b6e3e9ull, 0x0ull);
    c->eip = 0xab7cacu; recomp_jump(c, 0x403394u); return;  /* 00ab7cac JMP 0x403394 */
}
void fn_00ab7cb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7cb1u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ab7cb1 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ab7cb7u, 5u, 0xff94bc67e9ull, 0x0ull);
    c->eip = 0xab7cb7u; recomp_jump(c, 0x403923u); return;  /* 00ab7cb7 JMP 0x403923 */
}
void fn_00ab7cbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7cbcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab7cbc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7cbfu, 5u, 0xff94a96ae9ull, 0x0ull);
    c->eip = 0xab7cbfu; recomp_jump(c, 0x40262eu); return;  /* 00ab7cbf JMP 0x40262e */
}
void fn_00ab7cc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7cc4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7cc4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7cc7u, 5u, 0xff94b6c8e9ull, 0x0ull);
    c->eip = 0xab7cc7u; recomp_jump(c, 0x403394u); return;  /* 00ab7cc7 JMP 0x403394 */
}
void fn_00ab7ccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7cccu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ab7ccc LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ab7cd2u, 5u, 0xff94bc4ce9ull, 0x0ull);
    c->eip = 0xab7cd2u; recomp_jump(c, 0x403923u); return;  /* 00ab7cd2 JMP 0x403923 */
}
void fn_00ab7cd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7cd7u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab7cd7 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab7cdau, 5u, 0xff95c85ee9ull, 0x0ull);
    c->eip = 0xab7cdau; recomp_jump(c, 0x41453du); return;  /* 00ab7cda JMP 0x41453d */
}
void fn_00ab7cdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7cdfu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab7cdf LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab7ce2u, 5u, 0xff94bc3ce9ull, 0x0ull);
    c->eip = 0xab7ce2u; recomp_jump(c, 0x403923u); return;  /* 00ab7ce2 JMP 0x403923 */
}
void fn_00ab7ce7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7ce7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7ce7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7ceau, 5u, 0xff94b6a5e9ull, 0x0ull);
    c->eip = 0xab7ceau; recomp_jump(c, 0x403394u); return;  /* 00ab7cea JMP 0x403394 */
}
void fn_00ab7cef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7cefu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab7cef LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab7cf2u, 5u, 0xff94bc2ce9ull, 0x0ull);
    c->eip = 0xab7cf2u; recomp_jump(c, 0x403923u); return;  /* 00ab7cf2 JMP 0x403923 */
}
void fn_00ab7cf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7cf7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7cf7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7cfau, 5u, 0xff94b695e9ull, 0x0ull);
    c->eip = 0xab7cfau; recomp_jump(c, 0x403394u); return;  /* 00ab7cfa JMP 0x403394 */
}
void fn_00ab7cff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7cffu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab7cff LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab7d02u, 5u, 0xff94bc1ce9ull, 0x0ull);
    c->eip = 0xab7d02u; recomp_jump(c, 0x403923u); return;  /* 00ab7d02 JMP 0x403923 */
}
void fn_00ab7d07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7d07u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab7d07 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab7d0au, 5u, 0xff95c82ee9ull, 0x0ull);
    c->eip = 0xab7d0au; recomp_jump(c, 0x41453du); return;  /* 00ab7d0a JMP 0x41453d */
}
void fn_00ab7d0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7d0fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7d0f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7d12u, 5u, 0xff94b67de9ull, 0x0ull);
    c->eip = 0xab7d12u; recomp_jump(c, 0x403394u); return;  /* 00ab7d12 JMP 0x403394 */
}
void fn_00ab7d17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7d17u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ab7d17 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ab7d1du, 5u, 0xff94bc01e9ull, 0x0ull);
    c->eip = 0xab7d1du; recomp_jump(c, 0x403923u); return;  /* 00ab7d1d JMP 0x403923 */
}
void fn_00ab7d22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7d22u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab7d22 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab7d25u, 5u, 0xff95c813e9ull, 0x0ull);
    c->eip = 0xab7d25u; recomp_jump(c, 0x41453du); return;  /* 00ab7d25 JMP 0x41453d */
}
void fn_00ab7d2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7d2au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7d2a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7d2du, 5u, 0xff94b662e9ull, 0x0ull);
    c->eip = 0xab7d2du; recomp_jump(c, 0x403394u); return;  /* 00ab7d2d JMP 0x403394 */
}
void fn_00ab7d32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7d32u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab7d32 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab7d35u, 5u, 0xff94bbe9e9ull, 0x0ull);
    c->eip = 0xab7d35u; recomp_jump(c, 0x403923u); return;  /* 00ab7d35 JMP 0x403923 */
}
void fn_00ab7d3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7d3au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7d3a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7d3du, 5u, 0xff94b652e9ull, 0x0ull);
    c->eip = 0xab7d3du; recomp_jump(c, 0x403394u); return;  /* 00ab7d3d JMP 0x403394 */
}
void fn_00ab7d42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7d42u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab7d42 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab7d45u, 5u, 0xff94bbd9e9ull, 0x0ull);
    c->eip = 0xab7d45u; recomp_jump(c, 0x403923u); return;  /* 00ab7d45 JMP 0x403923 */
}
void fn_00ab7d4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7d4au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7d4a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7d4du, 5u, 0xff94b642e9ull, 0x0ull);
    c->eip = 0xab7d4du; recomp_jump(c, 0x403394u); return;  /* 00ab7d4d JMP 0x403394 */
}
void fn_00ab7d52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7d52u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab7d52 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab7d55u, 5u, 0xff94bbc9e9ull, 0x0ull);
    c->eip = 0xab7d55u; recomp_jump(c, 0x403923u); return;  /* 00ab7d55 JMP 0x403923 */
}
void fn_00ab7d5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7d5au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab7d5a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab7d5du, 5u, 0xff94a8fce9ull, 0x0ull);
    c->eip = 0xab7d5du; recomp_jump(c, 0x40265eu); return;  /* 00ab7d5d JMP 0x40265e */
}
void fn_00ab7d62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7d62u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7d62 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7d65u, 5u, 0xff94b62ae9ull, 0x0ull);
    c->eip = 0xab7d65u; recomp_jump(c, 0x403394u); return;  /* 00ab7d65 JMP 0x403394 */
}
void fn_00ab7d6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7d6au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab7d6a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7d6du, 5u, 0xff94a8ece9ull, 0x0ull);
    c->eip = 0xab7d6du; recomp_jump(c, 0x40265eu); return;  /* 00ab7d6d JMP 0x40265e */
}
void fn_00ab7d72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7d72u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7d72 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7d75u, 5u, 0xff94b61ae9ull, 0x0ull);
    c->eip = 0xab7d75u; recomp_jump(c, 0x403394u); return;  /* 00ab7d75 JMP 0x403394 */
}
void fn_00ab7d7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7d7au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab7d7a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7d7du, 5u, 0xff94a8dce9ull, 0x0ull);
    c->eip = 0xab7d7du; recomp_jump(c, 0x40265eu); return;  /* 00ab7d7d JMP 0x40265e */
}
void fn_00ab7d82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7d82u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7d82 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7d85u, 5u, 0xff94b60ae9ull, 0x0ull);
    c->eip = 0xab7d85u; recomp_jump(c, 0x403394u); return;  /* 00ab7d85 JMP 0x403394 */
}
void fn_00ab7d8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7d8au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab7d8a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab7d8du, 5u, 0xff94bb91e9ull, 0x0ull);
    c->eip = 0xab7d8du; recomp_jump(c, 0x403923u); return;  /* 00ab7d8d JMP 0x403923 */
}
void fn_00ab7d92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7d92u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7d92 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7d95u, 5u, 0xff94b5fae9ull, 0x0ull);
    c->eip = 0xab7d95u; recomp_jump(c, 0x403394u); return;  /* 00ab7d95 JMP 0x403394 */
}
void fn_00ab7d9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7d9au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab7d9a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab7d9du, 5u, 0xff94bb81e9ull, 0x0ull);
    c->eip = 0xab7d9du; recomp_jump(c, 0x403923u); return;  /* 00ab7d9d JMP 0x403923 */
}
void fn_00ab7dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7dacu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab7dac PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab7dafu, 5u, 0xff94a85ee8ull, 0x0ull);
    {   /* 00ab7daf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab7db4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab7db4u);
    s3_instruction(c, 0x00ab7db4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab7db4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab7db5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab7db5 RET */
}
void fn_00ab7dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7dc0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7dc0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7dc3u, 5u, 0xffcf6e3fe9ull, 0x0ull);
    c->eip = 0xab7dc3u; recomp_jump(c, 0x7aec07u); return;  /* 00ab7dc3 JMP 0x7aec07 */
}
void fn_00ab7dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7dd4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab7dd4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7dd7u, 5u, 0xff94b3afe9ull, 0x0ull);
    c->eip = 0xab7dd7u; recomp_jump(c, 0x40318bu); return;  /* 00ab7dd7 JMP 0x40318b */
}
void fn_00ab7de8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7de8u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ab7de8 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab7debu, 5u, 0xff94b5a4e9ull, 0x0ull);
    c->eip = 0xab7debu; recomp_jump(c, 0x403394u); return;  /* 00ab7deb JMP 0x403394 */
}
void fn_00ab7df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7df0u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab7df0 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab7df3u, 5u, 0xff94bb2be9ull, 0x0ull);
    c->eip = 0xab7df3u; recomp_jump(c, 0x403923u); return;  /* 00ab7df3 JMP 0x403923 */
}
void fn_00ab7df8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7df8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab7df8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab7dfbu, 5u, 0xffb23bb4e9ull, 0x0ull);
    c->eip = 0xab7dfbu; recomp_jump(c, 0x5db9b4u); return;  /* 00ab7dfb JMP 0x5db9b4 */
}
void fn_00ab7e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7e00u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab7e00 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab7e03u, 5u, 0xff94a819e9ull, 0x0ull);
    c->eip = 0xab7e03u; recomp_jump(c, 0x402621u); return;  /* 00ab7e03 JMP 0x402621 */
}
void fn_00ab7e08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7e08u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab7e08 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab7e0bu, 5u, 0xff94a841e9ull, 0x0ull);
    c->eip = 0xab7e0bu; recomp_jump(c, 0x402651u); return;  /* 00ab7e0b JMP 0x402651 */
}
void fn_00ab7e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7e10u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab7e10 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab7e13u, 5u, 0xff94bb0be9ull, 0x0ull);
    c->eip = 0xab7e13u; recomp_jump(c, 0x403923u); return;  /* 00ab7e13 JMP 0x403923 */
}
void fn_00ab7e18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7e18u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab7e18 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7e1bu, 5u, 0xff94a83ee9ull, 0x0ull);
    c->eip = 0xab7e1bu; recomp_jump(c, 0x40265eu); return;  /* 00ab7e1b JMP 0x40265e */
}
void fn_00ab7e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7e20u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab7e20 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab7e23u, 5u, 0xff94b56ce9ull, 0x0ull);
    c->eip = 0xab7e23u; recomp_jump(c, 0x403394u); return;  /* 00ab7e23 JMP 0x403394 */
}
void fn_00ab7e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7e28u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ab7e28 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ab7e2eu, 5u, 0xff94baf0e9ull, 0x0ull);
    c->eip = 0xab7e2eu; recomp_jump(c, 0x403923u); return;  /* 00ab7e2e JMP 0x403923 */
}
void fn_00ab7e33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7e33u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab7e33 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab7e36u, 5u, 0xffb242c8e9ull, 0x0ull);
    c->eip = 0xab7e36u; recomp_jump(c, 0x5dc103u); return;  /* 00ab7e36 JMP 0x5dc103 */
}
void fn_00ab7e3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7e3bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab7e3b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab7e3eu, 5u, 0xff94a81be9ull, 0x0ull);
    c->eip = 0xab7e3eu; recomp_jump(c, 0x40265eu); return;  /* 00ab7e3e JMP 0x40265e */
}
void fn_00ab7e43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7e43u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab7e43 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab7e46u, 5u, 0xff94bad8e9ull, 0x0ull);
    c->eip = 0xab7e46u; recomp_jump(c, 0x403923u); return;  /* 00ab7e46 JMP 0x403923 */
}
void fn_00ab7e4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7e4bu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab7e4b LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab7e4eu, 5u, 0xff94bad0e9ull, 0x0ull);
    c->eip = 0xab7e4eu; recomp_jump(c, 0x403923u); return;  /* 00ab7e4e JMP 0x403923 */
}
void fn_00ab7e53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7e53u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab7e53 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab7e56u, 5u, 0xff94b539e9ull, 0x0ull);
    c->eip = 0xab7e56u; recomp_jump(c, 0x403394u); return;  /* 00ab7e56 JMP 0x403394 */
}
void fn_00ab7e5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7e5bu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ab7e5b LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ab7e61u, 5u, 0xff94babde9ull, 0x0ull);
    c->eip = 0xab7e61u; recomp_jump(c, 0x403923u); return;  /* 00ab7e61 JMP 0x403923 */
}
void fn_00ab7e66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7e66u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab7e66 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab7e69u, 5u, 0xff94a7c0e9ull, 0x0ull);
    c->eip = 0xab7e69u; recomp_jump(c, 0x40262eu); return;  /* 00ab7e69 JMP 0x40262e */
}
void fn_00ab7e6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7e6eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab7e6e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab7e71u, 5u, 0xff94e5fbe9ull, 0x0ull);
    c->eip = 0xab7e71u; recomp_jump(c, 0x406471u); return;  /* 00ab7e71 JMP 0x406471 */
}
void fn_00ab7e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7e80u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab7e80 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab7e83u, 5u, 0xffcf817ce9ull, 0x0ull);
    c->eip = 0xab7e83u; recomp_jump(c, 0x7b0004u); return;  /* 00ab7e83 JMP 0x7b0004 */
}
void fn_00ab7e94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7e94u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab7e94 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab7e97u, 5u, 0xff94a792e9ull, 0x0ull);
    c->eip = 0xab7e97u; recomp_jump(c, 0x40262eu); return;  /* 00ab7e97 JMP 0x40262e */
}
void fn_00ab7e9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7e9cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab7e9c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab7e9fu, 5u, 0xff94b4f0e9ull, 0x0ull);
    c->eip = 0xab7e9fu; recomp_jump(c, 0x403394u); return;  /* 00ab7e9f JMP 0x403394 */
}
void fn_00ab7ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7ea4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab7ea4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab7ea7u, 5u, 0xff94ba77e9ull, 0x0ull);
    c->eip = 0xab7ea7u; recomp_jump(c, 0x403923u); return;  /* 00ab7ea7 JMP 0x403923 */
}
void fn_00ab7eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7eacu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab7eac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7eafu, 5u, 0xff94a77ae9ull, 0x0ull);
    c->eip = 0xab7eafu; recomp_jump(c, 0x40262eu); return;  /* 00ab7eaf JMP 0x40262e */
}
void fn_00ab7eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7eb4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab7eb4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab7eb7u, 5u, 0xffcf8148e9ull, 0x0ull);
    c->eip = 0xab7eb7u; recomp_jump(c, 0x7b0004u); return;  /* 00ab7eb7 JMP 0x7b0004 */
}
void fn_00ab7ebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7ebcu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab7ebc LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab7ebfu, 5u, 0xff94ba5fe9ull, 0x0ull);
    c->eip = 0xab7ebfu; recomp_jump(c, 0x403923u); return;  /* 00ab7ebf JMP 0x403923 */
}
void fn_00ab7ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7ec4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab7ec4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab7ec7u, 5u, 0xff94b4c8e9ull, 0x0ull);
    c->eip = 0xab7ec7u; recomp_jump(c, 0x403394u); return;  /* 00ab7ec7 JMP 0x403394 */
}
void fn_00ab7ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7eccu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab7ecc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab7ecfu, 5u, 0xff94ba4fe9ull, 0x0ull);
    c->eip = 0xab7ecfu; recomp_jump(c, 0x403923u); return;  /* 00ab7ecf JMP 0x403923 */
}
void fn_00ab7ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7ed4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab7ed4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab7ed7u, 5u, 0xff94b4b8e9ull, 0x0ull);
    c->eip = 0xab7ed7u; recomp_jump(c, 0x403394u); return;  /* 00ab7ed7 JMP 0x403394 */
}
void fn_00ab7edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7edcu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab7edc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab7edfu, 5u, 0xff94ba3fe9ull, 0x0ull);
    c->eip = 0xab7edfu; recomp_jump(c, 0x403923u); return;  /* 00ab7edf JMP 0x403923 */
}
void fn_00ab7ee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7ee4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab7ee4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab7ee7u, 5u, 0xff94b4a8e9ull, 0x0ull);
    c->eip = 0xab7ee7u; recomp_jump(c, 0x403394u); return;  /* 00ab7ee7 JMP 0x403394 */
}
void fn_00ab7eec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7eecu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab7eec LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab7eefu, 5u, 0xff94ba2fe9ull, 0x0ull);
    c->eip = 0xab7eefu; recomp_jump(c, 0x403923u); return;  /* 00ab7eef JMP 0x403923 */
}
void fn_00ab7ef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7ef4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab7ef4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab7ef7u, 5u, 0xff94b498e9ull, 0x0ull);
    c->eip = 0xab7ef7u; recomp_jump(c, 0x403394u); return;  /* 00ab7ef7 JMP 0x403394 */
}
void fn_00ab7efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7efcu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab7efc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab7effu, 5u, 0xff94ba1fe9ull, 0x0ull);
    c->eip = 0xab7effu; recomp_jump(c, 0x403923u); return;  /* 00ab7eff JMP 0x403923 */
}
void fn_00ab7f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7f04u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab7f04 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab7f07u, 5u, 0xff94b488e9ull, 0x0ull);
    c->eip = 0xab7f07u; recomp_jump(c, 0x403394u); return;  /* 00ab7f07 JMP 0x403394 */
}
void fn_00ab7f0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7f0cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab7f0c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab7f0fu, 5u, 0xff94ba0fe9ull, 0x0ull);
    c->eip = 0xab7f0fu; recomp_jump(c, 0x403923u); return;  /* 00ab7f0f JMP 0x403923 */
}
void fn_00ab7f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7f14u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab7f14 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab7f17u, 5u, 0xff94b478e9ull, 0x0ull);
    c->eip = 0xab7f17u; recomp_jump(c, 0x403394u); return;  /* 00ab7f17 JMP 0x403394 */
}
void fn_00ab7f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7f1cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab7f1c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab7f1fu, 5u, 0xff94b9ffe9ull, 0x0ull);
    c->eip = 0xab7f1fu; recomp_jump(c, 0x403923u); return;  /* 00ab7f1f JMP 0x403923 */
}
void fn_00ab7f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7f30u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab7f30 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab7f33u, 5u, 0xff94a6dae8ull, 0x0ull);
    {   /* 00ab7f33 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab7f38u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab7f38u);
    s3_instruction(c, 0x00ab7f38u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab7f38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab7f39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab7f39 RET */
}
void fn_00ab7f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7f44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7f44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7f47u, 5u, 0xff94bcfee9ull, 0x0ull);
    c->eip = 0xab7f47u; recomp_jump(c, 0x403c4au); return;  /* 00ab7f47 JMP 0x403c4a */
}
void fn_00ab7f58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7f58u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7f58 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7f5bu, 5u, 0xffcf8ffae9ull, 0x0ull);
    c->eip = 0xab7f5bu; recomp_jump(c, 0x7b0f5au); return;  /* 00ab7f5b JMP 0x7b0f5a */
}
void fn_00ab7f6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7f6cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab7f6c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7f6fu, 5u, 0xff94b217e9ull, 0x0ull);
    c->eip = 0xab7f6fu; recomp_jump(c, 0x40318bu); return;  /* 00ab7f6f JMP 0x40318b */
}
void fn_00ab7f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7f80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7f80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7f83u, 5u, 0xff94bcc2e9ull, 0x0ull);
    c->eip = 0xab7f83u; recomp_jump(c, 0x403c4au); return;  /* 00ab7f83 JMP 0x403c4a */
}
void fn_00ab7f94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7f94u, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 00ab7f94 LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00ab7f97u, 5u, 0xff94e343e9ull, 0x0ull);
    c->eip = 0xab7f97u; recomp_jump(c, 0x4062dfu); return;  /* 00ab7f97 JMP 0x4062df */
}
void fn_00ab7f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7f9cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab7f9c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab7f9fu, 5u, 0xffcfca5be9ull, 0x0ull);
    c->eip = 0xab7f9fu; recomp_jump(c, 0x7b49ffu); return;  /* 00ab7f9f JMP 0x7b49ff */
}
void fn_00ab7fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7fa4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab7fa4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab7fa7u, 5u, 0xff94a666e8ull, 0x0ull);
    {   /* 00ab7fa7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab7facu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab7facu);
    s3_instruction(c, 0x00ab7facu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab7fac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab7fadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab7fad RET */
}
void fn_00ab7fae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7faeu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab7fae MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab7fb1u, 5u, 0xff94e329e9ull, 0x0ull);
    c->eip = 0xab7fb1u; recomp_jump(c, 0x4062dfu); return;  /* 00ab7fb1 JMP 0x4062df */
}
void fn_00ab7fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7fc0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab7fc0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab7fc3u, 5u, 0xffcfca37e9ull, 0x0ull);
    c->eip = 0xab7fc3u; recomp_jump(c, 0x7b49ffu); return;  /* 00ab7fc3 JMP 0x7b49ff */
}
void fn_00ab7fd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7fd4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab7fd4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab7fd7u, 5u, 0xffcfca23e9ull, 0x0ull);
    c->eip = 0xab7fd7u; recomp_jump(c, 0x7b49ffu); return;  /* 00ab7fd7 JMP 0x7b49ff */
}
void fn_00ab7fe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7fe8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab7fe8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab7febu, 5u, 0xffcfca0fe9ull, 0x0ull);
    c->eip = 0xab7febu; recomp_jump(c, 0x7b49ffu); return;  /* 00ab7feb JMP 0x7b49ff */
}
void fn_00ab7ffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7ffcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab7ffc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab7fffu, 5u, 0xffcfc9fbe9ull, 0x0ull);
    c->eip = 0xab7fffu; recomp_jump(c, 0x7b49ffu); return;  /* 00ab7fff JMP 0x7b49ff */
}
void fn_00ab8004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8004u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab8004 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab8007u, 5u, 0xff94b917e9ull, 0x0ull);
    c->eip = 0xab8007u; recomp_jump(c, 0x403923u); return;  /* 00ab8007 JMP 0x403923 */
}
void fn_00ab800c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab800cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab800c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab800fu, 5u, 0xff94b90fe9ull, 0x0ull);
    c->eip = 0xab800fu; recomp_jump(c, 0x403923u); return;  /* 00ab800f JMP 0x403923 */
}
void fn_00ab8014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8014u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab8014 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab8017u, 5u, 0xff95c521e9ull, 0x0ull);
    c->eip = 0xab8017u; recomp_jump(c, 0x41453du); return;  /* 00ab8017 JMP 0x41453d */
}
void fn_00ab8028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8028u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab8028 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab802bu, 5u, 0xffcfc9cfe9ull, 0x0ull);
    c->eip = 0xab802bu; recomp_jump(c, 0x7b49ffu); return;  /* 00ab802b JMP 0x7b49ff */
}
void fn_00ab8030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8030u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab8030 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab8033u, 5u, 0xff94b8ebe9ull, 0x0ull);
    c->eip = 0xab8033u; recomp_jump(c, 0x403923u); return;  /* 00ab8033 JMP 0x403923 */
}
void fn_00ab8038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8038u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab8038 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab803bu, 5u, 0xff94b8e3e9ull, 0x0ull);
    c->eip = 0xab803bu; recomp_jump(c, 0x403923u); return;  /* 00ab803b JMP 0x403923 */
}
void fn_00ab8040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8040u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab8040 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab8043u, 5u, 0xff95c4f5e9ull, 0x0ull);
    c->eip = 0xab8043u; recomp_jump(c, 0x41453du); return;  /* 00ab8043 JMP 0x41453d */
}
void fn_00ab8054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8054u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab8054 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab8057u, 5u, 0xffcfc9a3e9ull, 0x0ull);
    c->eip = 0xab8057u; recomp_jump(c, 0x7b49ffu); return;  /* 00ab8057 JMP 0x7b49ff */
}
void fn_00ab805c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab805cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab805c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab805fu, 5u, 0xff94b8bfe9ull, 0x0ull);
    c->eip = 0xab805fu; recomp_jump(c, 0x403923u); return;  /* 00ab805f JMP 0x403923 */
}
void fn_00ab8064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8064u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab8064 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab8067u, 5u, 0xff94b8b7e9ull, 0x0ull);
    c->eip = 0xab8067u; recomp_jump(c, 0x403923u); return;  /* 00ab8067 JMP 0x403923 */
}
void fn_00ab806c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab806cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ab806c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ab806fu, 5u, 0xff94b8afe9ull, 0x0ull);
    c->eip = 0xab806fu; recomp_jump(c, 0x403923u); return;  /* 00ab806f JMP 0x403923 */
}
void fn_00ab8074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8074u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab8074 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab8077u, 5u, 0xff94b8a7e9ull, 0x0ull);
    c->eip = 0xab8077u; recomp_jump(c, 0x403923u); return;  /* 00ab8077 JMP 0x403923 */
}
void fn_00ab8088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8088u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab8088 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab808bu, 5u, 0xffcfc96fe9ull, 0x0ull);
    c->eip = 0xab808bu; recomp_jump(c, 0x7b49ffu); return;  /* 00ab808b JMP 0x7b49ff */
}
void fn_00ab8090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8090u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab8090 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab8093u, 5u, 0xffcfc9f7e9ull, 0x0ull);
    c->eip = 0xab8093u; recomp_jump(c, 0x7b4a8fu); return;  /* 00ab8093 JMP 0x7b4a8f */
}
void fn_00ab8098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8098u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab8098 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab809bu, 5u, 0xff94e23fe9ull, 0x0ull);
    c->eip = 0xab809bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab809b JMP 0x4062df */
}
void fn_00ab80a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab80a0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab80a0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab80a3u, 5u, 0xff94e237e9ull, 0x0ull);
    c->eip = 0xab80a3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab80a3 JMP 0x4062df */
}
void fn_00ab80a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab80a8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab80a8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab80abu, 5u, 0xffaeb0b9e9ull, 0x0ull);
    c->eip = 0xab80abu; recomp_jump(c, 0x5a3169u); return;  /* 00ab80ab JMP 0x5a3169 */
}
void fn_00ab80bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab80bcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab80bc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab80bfu, 5u, 0xffcfc93be9ull, 0x0ull);
    c->eip = 0xab80bfu; recomp_jump(c, 0x7b49ffu); return;  /* 00ab80bf JMP 0x7b49ff */
}
void fn_00ab80d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab80d0u, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 00ab80d0 LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00ab80d3u, 5u, 0xff94e207e9ull, 0x0ull);
    c->eip = 0xab80d3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab80d3 JMP 0x4062df */
}
void fn_00ab80d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab80d8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab80d8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab80dbu, 5u, 0xff94bb6ae9ull, 0x0ull);
    c->eip = 0xab80dbu; recomp_jump(c, 0x403c4au); return;  /* 00ab80db JMP 0x403c4a */
}
void fn_00ab80e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab80e0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab80e0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab80e3u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00ab80e3 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00ab80e6u, 5u, 0xff94e1f4e9ull, 0x0ull);
    c->eip = 0xab80e6u; recomp_jump(c, 0x4062dfu); return;  /* 00ab80e6 JMP 0x4062df */
}
void fn_00ab80eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab80ebu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab80eb MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab80eeu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00ab80ee ADD ECX,0x28 */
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
    s3_instruction(c, 0x00ab80f1u, 5u, 0xff95c4d0e9ull, 0x0ull);
    c->eip = 0xab80f1u; recomp_jump(c, 0x4145c6u); return;  /* 00ab80f1 JMP 0x4145c6 */
}
void fn_00ab80f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab80f6u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab80f6 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab80f9u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 00ab80f9 ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x00ab80fcu, 5u, 0xff95c4c5e9ull, 0x0ull);
    c->eip = 0xab80fcu; recomp_jump(c, 0x4145c6u); return;  /* 00ab80fc JMP 0x4145c6 */
}
void fn_00ab8101(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8101u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab8101 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab8104u, 5u, 0xff95c460e9ull, 0x0ull);
    c->eip = 0xab8104u; recomp_jump(c, 0x414569u); return;  /* 00ab8104 JMP 0x414569 */
}
void fn_00ab8109(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8109u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ab8109 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ab810cu, 5u, 0xff94a54de9ull, 0x0ull);
    c->eip = 0xab810cu; recomp_jump(c, 0x40265eu); return;  /* 00ab810c JMP 0x40265e */
}
void fn_00ab8111(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8111u, 6u, 0xfffffe608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe60u);  /* 00ab8111 LEA ECX,dword ptr [EBP + -0x1a0] */
    s3_instruction(c, 0x00ab8117u, 5u, 0xff94b807e9ull, 0x0ull);
    c->eip = 0xab8117u; recomp_jump(c, 0x403923u); return;  /* 00ab8117 JMP 0x403923 */
}
void fn_00ab811c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab811cu, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00ab811c LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00ab8122u, 5u, 0xff94b7fce9ull, 0x0ull);
    c->eip = 0xab8122u; recomp_jump(c, 0x403923u); return;  /* 00ab8122 JMP 0x403923 */
}
void fn_00ab8127(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8127u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab8127 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab812au, 5u, 0xff95c43ae9ull, 0x0ull);
    c->eip = 0xab812au; recomp_jump(c, 0x414569u); return;  /* 00ab812a JMP 0x414569 */
}
void fn_00ab812f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab812fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab812f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab8132u, 5u, 0xff94a527e9ull, 0x0ull);
    c->eip = 0xab8132u; recomp_jump(c, 0x40265eu); return;  /* 00ab8132 JMP 0x40265e */
}
void fn_00ab8137(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8137u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab8137 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab813au, 5u, 0xff94a51fe9ull, 0x0ull);
    c->eip = 0xab813au; recomp_jump(c, 0x40265eu); return;  /* 00ab813a JMP 0x40265e */
}
void fn_00ab813f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab813fu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00ab813f LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00ab8145u, 5u, 0xff94b7d9e9ull, 0x0ull);
    c->eip = 0xab8145u; recomp_jump(c, 0x403923u); return;  /* 00ab8145 JMP 0x403923 */
}
void fn_00ab814a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab814au, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00ab814a LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00ab8150u, 5u, 0xff94b7cee9ull, 0x0ull);
    c->eip = 0xab8150u; recomp_jump(c, 0x403923u); return;  /* 00ab8150 JMP 0x403923 */
}
void fn_00ab8155(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8155u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ab8155 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab8158u, 5u, 0xff94b237e9ull, 0x0ull);
    c->eip = 0xab8158u; recomp_jump(c, 0x403394u); return;  /* 00ab8158 JMP 0x403394 */
}
void fn_00ab815d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab815du, 6u, 0xfffffe408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe40u);  /* 00ab815d LEA ECX,dword ptr [EBP + -0x1c0] */
    s3_instruction(c, 0x00ab8163u, 5u, 0xff94b7bbe9ull, 0x0ull);
    c->eip = 0xab8163u; recomp_jump(c, 0x403923u); return;  /* 00ab8163 JMP 0x403923 */
}
void fn_00ab8168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8168u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00ab8168 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00ab816eu, 5u, 0xff94b7b0e9ull, 0x0ull);
    c->eip = 0xab816eu; recomp_jump(c, 0x403923u); return;  /* 00ab816e JMP 0x403923 */
}
void fn_00ab8173(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8173u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ab8173 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ab8176u, 5u, 0xff94a4e3e9ull, 0x0ull);
    c->eip = 0xab8176u; recomp_jump(c, 0x40265eu); return;  /* 00ab8176 JMP 0x40265e */
}
void fn_00ab817b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab817bu, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00ab817b LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00ab8181u, 5u, 0xff94b79de9ull, 0x0ull);
    c->eip = 0xab8181u; recomp_jump(c, 0x403923u); return;  /* 00ab8181 JMP 0x403923 */
}
void fn_00ab8186(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8186u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00ab8186 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00ab818cu, 5u, 0xff94b792e9ull, 0x0ull);
    c->eip = 0xab818cu; recomp_jump(c, 0x403923u); return;  /* 00ab818c JMP 0x403923 */
}
void fn_00ab8191(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8191u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00ab8191 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00ab8197u, 5u, 0xff94b787e9ull, 0x0ull);
    c->eip = 0xab8197u; recomp_jump(c, 0x403923u); return;  /* 00ab8197 JMP 0x403923 */
}
void fn_00ab819c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab819cu, 6u, 0xfffffe908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe90u);  /* 00ab819c LEA ECX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x00ab81a2u, 5u, 0xff94b77ce9ull, 0x0ull);
    c->eip = 0xab81a2u; recomp_jump(c, 0x403923u); return;  /* 00ab81a2 JMP 0x403923 */
}
void fn_00ab81a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab81a7u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00ab81a7 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00ab81adu, 5u, 0xff94b771e9ull, 0x0ull);
    c->eip = 0xab81adu; recomp_jump(c, 0x403923u); return;  /* 00ab81ad JMP 0x403923 */
}
void fn_00ab81b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab81b2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab81b2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab81b5u, 5u, 0xff94b1dae9ull, 0x0ull);
    c->eip = 0xab81b5u; recomp_jump(c, 0x403394u); return;  /* 00ab81b5 JMP 0x403394 */
}
void fn_00ab81ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab81bau, 6u, 0xfffffdd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd0u);  /* 00ab81ba LEA ECX,dword ptr [EBP + -0x230] */
    s3_instruction(c, 0x00ab81c0u, 5u, 0xff94b75ee9ull, 0x0ull);
    c->eip = 0xab81c0u; recomp_jump(c, 0x403923u); return;  /* 00ab81c0 JMP 0x403923 */
}
void fn_00ab81c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab81c5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab81c5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab81c8u, 5u, 0xff95c39ce9ull, 0x0ull);
    c->eip = 0xab81c8u; recomp_jump(c, 0x414569u); return;  /* 00ab81c8 JMP 0x414569 */
}
void fn_00ab81cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab81cdu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab81cd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab81d0u, 5u, 0xff94a489e9ull, 0x0ull);
    c->eip = 0xab81d0u; recomp_jump(c, 0x40265eu); return;  /* 00ab81d0 JMP 0x40265e */
}
void fn_00ab81d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab81d5u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab81d5 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab81d8u, 5u, 0xff94a481e9ull, 0x0ull);
    c->eip = 0xab81d8u; recomp_jump(c, 0x40265eu); return;  /* 00ab81d8 JMP 0x40265e */
}
void fn_00ab81dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab81ddu, 6u, 0xfffffe508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe50u);  /* 00ab81dd LEA ECX,dword ptr [EBP + -0x1b0] */
    s3_instruction(c, 0x00ab81e3u, 5u, 0xff94b73be9ull, 0x0ull);
    c->eip = 0xab81e3u; recomp_jump(c, 0x403923u); return;  /* 00ab81e3 JMP 0x403923 */
}
void fn_00ab81e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab81e8u, 6u, 0xfffffe708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe70u);  /* 00ab81e8 LEA ECX,dword ptr [EBP + -0x190] */
    s3_instruction(c, 0x00ab81eeu, 5u, 0xff94b730e9ull, 0x0ull);
    c->eip = 0xab81eeu; recomp_jump(c, 0x403923u); return;  /* 00ab81ee JMP 0x403923 */
}
void fn_00ab81f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab81f3u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ab81f3 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab81f6u, 5u, 0xff94b199e9ull, 0x0ull);
    c->eip = 0xab81f6u; recomp_jump(c, 0x403394u); return;  /* 00ab81f6 JMP 0x403394 */
}
void fn_00ab81fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab81fbu, 6u, 0xfffffe208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe20u);  /* 00ab81fb LEA ECX,dword ptr [EBP + -0x1e0] */
    s3_instruction(c, 0x00ab8201u, 5u, 0xff94b71de9ull, 0x0ull);
    c->eip = 0xab8201u; recomp_jump(c, 0x403923u); return;  /* 00ab8201 JMP 0x403923 */
}
void fn_00ab8206(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8206u, 6u, 0xfffffe808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe80u);  /* 00ab8206 LEA ECX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x00ab820cu, 5u, 0xff94b712e9ull, 0x0ull);
    c->eip = 0xab820cu; recomp_jump(c, 0x403923u); return;  /* 00ab820c JMP 0x403923 */
}
void fn_00ab8211(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8211u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ab8211 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ab8214u, 5u, 0xff94a445e9ull, 0x0ull);
    c->eip = 0xab8214u; recomp_jump(c, 0x40265eu); return;  /* 00ab8214 JMP 0x40265e */
}
void fn_00ab8219(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8219u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ab8219 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ab821fu, 5u, 0xff94b6ffe9ull, 0x0ull);
    c->eip = 0xab821fu; recomp_jump(c, 0x403923u); return;  /* 00ab821f JMP 0x403923 */
}
void fn_00ab8224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8224u, 6u, 0xfffffea08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea0u);  /* 00ab8224 LEA ECX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x00ab822au, 5u, 0xff94b6f4e9ull, 0x0ull);
    c->eip = 0xab822au; recomp_jump(c, 0x403923u); return;  /* 00ab822a JMP 0x403923 */
}
void fn_00ab822f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab822fu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab822f LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab8232u, 5u, 0xff94b6ece9ull, 0x0ull);
    c->eip = 0xab8232u; recomp_jump(c, 0x403923u); return;  /* 00ab8232 JMP 0x403923 */
}
void fn_00ab8237(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8237u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ab8237 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ab823du, 5u, 0xff94b6e1e9ull, 0x0ull);
    c->eip = 0xab823du; recomp_jump(c, 0x403923u); return;  /* 00ab823d JMP 0x403923 */
}
void fn_00ab8242(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8242u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ab8242 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ab8248u, 5u, 0xff94b6d6e9ull, 0x0ull);
    c->eip = 0xab8248u; recomp_jump(c, 0x403923u); return;  /* 00ab8248 JMP 0x403923 */
}
void fn_00ab824d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab824du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab824d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8250u, 5u, 0xff94b13fe9ull, 0x0ull);
    c->eip = 0xab8250u; recomp_jump(c, 0x403394u); return;  /* 00ab8250 JMP 0x403394 */
}
void fn_00ab8255(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8255u, 6u, 0xfffffde08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde0u);  /* 00ab8255 LEA ECX,dword ptr [EBP + -0x220] */
    s3_instruction(c, 0x00ab825bu, 5u, 0xff94b6c3e9ull, 0x0ull);
    c->eip = 0xab825bu; recomp_jump(c, 0x403923u); return;  /* 00ab825b JMP 0x403923 */
}
void fn_00ab8260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8260u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab8260 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab8263u, 5u, 0xff94a3c6e9ull, 0x0ull);
    c->eip = 0xab8263u; recomp_jump(c, 0x40262eu); return;  /* 00ab8263 JMP 0x40262e */
}
void fn_00ab8268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8268u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab8268 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab826bu, 5u, 0xff95c2f9e9ull, 0x0ull);
    c->eip = 0xab826bu; recomp_jump(c, 0x414569u); return;  /* 00ab826b JMP 0x414569 */
}
void fn_00ab8270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8270u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8270 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8273u, 5u, 0xff94b11ce9ull, 0x0ull);
    c->eip = 0xab8273u; recomp_jump(c, 0x403394u); return;  /* 00ab8273 JMP 0x403394 */
}
void fn_00ab8278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8278u, 6u, 0xfffffe008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe00u);  /* 00ab8278 LEA ECX,dword ptr [EBP + -0x200] */
    s3_instruction(c, 0x00ab827eu, 5u, 0xff94b6a0e9ull, 0x0ull);
    c->eip = 0xab827eu; recomp_jump(c, 0x403923u); return;  /* 00ab827e JMP 0x403923 */
}
void fn_00ab8283(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8283u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab8283 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab8286u, 5u, 0xff94a396e9ull, 0x0ull);
    c->eip = 0xab8286u; recomp_jump(c, 0x402621u); return;  /* 00ab8286 JMP 0x402621 */
}
void fn_00ab828b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab828bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab828b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab828eu, 5u, 0xff94b101e9ull, 0x0ull);
    c->eip = 0xab828eu; recomp_jump(c, 0x403394u); return;  /* 00ab828e JMP 0x403394 */
}
void fn_00ab8293(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8293u, 6u, 0xfffffe308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe30u);  /* 00ab8293 LEA ECX,dword ptr [EBP + -0x1d0] */
    s3_instruction(c, 0x00ab8299u, 5u, 0xff94b685e9ull, 0x0ull);
    c->eip = 0xab8299u; recomp_jump(c, 0x403923u); return;  /* 00ab8299 JMP 0x403923 */
}
void fn_00ab829e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab829eu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ab829e LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ab82a4u, 5u, 0xff94a378e9ull, 0x0ull);
    c->eip = 0xab82a4u; recomp_jump(c, 0x402621u); return;  /* 00ab82a4 JMP 0x402621 */
}
void fn_00ab82a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab82a9u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab82a9 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab82acu, 5u, 0xff94b672e9ull, 0x0ull);
    c->eip = 0xab82acu; recomp_jump(c, 0x403923u); return;  /* 00ab82ac JMP 0x403923 */
}
void fn_00ab82b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab82b1u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab82b1 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab82b4u, 5u, 0xff97036ae9ull, 0x0ull);
    c->eip = 0xab82b4u; recomp_jump(c, 0x428623u); return;  /* 00ab82b4 JMP 0x428623 */
}
void fn_00ab82b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab82b9u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ab82b9 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ab82bfu, 5u, 0xff97035fe9ull, 0x0ull);
    c->eip = 0xab82bfu; recomp_jump(c, 0x428623u); return;  /* 00ab82bf JMP 0x428623 */
}
void fn_00ab82c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab82c4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab82c4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab82c7u, 5u, 0xff94a362e9ull, 0x0ull);
    c->eip = 0xab82c7u; recomp_jump(c, 0x40262eu); return;  /* 00ab82c7 JMP 0x40262e */
}
void fn_00ab82cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab82ccu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab82cc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab82cfu, 5u, 0xff94b0c0e9ull, 0x0ull);
    c->eip = 0xab82cfu; recomp_jump(c, 0x403394u); return;  /* 00ab82cf JMP 0x403394 */
}
void fn_00ab82d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab82d4u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab82d4 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab82d7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ab82d7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab82dau, 2u, 0xc085ull, 0x0ull);
    {   /* 00ab82da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab82dcu, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ab82ed; }  /* 00ab82dc JE 0xab82ed */
    s3_instruction(c, 0x00ab82e2u, 6u, 0xfffffe108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe10u);  /* 00ab82e2 LEA ECX,dword ptr [EBP + -0x1f0] */
    s3_instruction(c, 0x00ab82e8u, 5u, 0xff94b636e9ull, 0x0ull);
    c->eip = 0xab82e8u; recomp_jump(c, 0x403923u); return;  /* 00ab82e8 JMP 0x403923 */
L_00ab82ed: ;
    s3_instruction(c, 0x00ab82edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab82ed RET */
}
void fn_00ab82ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab82eeu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab82ee LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab82f1u, 5u, 0xff94a338e9ull, 0x0ull);
    c->eip = 0xab82f1u; recomp_jump(c, 0x40262eu); return;  /* 00ab82f1 JMP 0x40262e */
}
void fn_00ab82f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab82f6u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab82f6 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab82f9u, 5u, 0xff94b096e9ull, 0x0ull);
    c->eip = 0xab82f9u; recomp_jump(c, 0x403394u); return;  /* 00ab82f9 JMP 0x403394 */
}
void fn_00ab82fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab82feu, 6u, 0xfffffdf08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf0u);  /* 00ab82fe LEA ECX,dword ptr [EBP + -0x210] */
    s3_instruction(c, 0x00ab8304u, 5u, 0xff94b61ae9ull, 0x0ull);
    c->eip = 0xab8304u; recomp_jump(c, 0x403923u); return;  /* 00ab8304 JMP 0x403923 */
}
void fn_00ab8309(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8309u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab8309 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab830cu, 5u, 0xff94a31de9ull, 0x0ull);
    c->eip = 0xab830cu; recomp_jump(c, 0x40262eu); return;  /* 00ab830c JMP 0x40262e */
}
void fn_00ab8311(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8311u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ab8311 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab8314u, 5u, 0xff94b07be9ull, 0x0ull);
    c->eip = 0xab8314u; recomp_jump(c, 0x403394u); return;  /* 00ab8314 JMP 0x403394 */
}
void fn_00ab8319(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8319u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ab8319 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ab831fu, 5u, 0xff94b5ffe9ull, 0x0ull);
    c->eip = 0xab831fu; recomp_jump(c, 0x403923u); return;  /* 00ab831f JMP 0x403923 */
}
void fn_00ab8324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8324u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab8324 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab8327u, 5u, 0xff94b5f7e9ull, 0x0ull);
    c->eip = 0xab8327u; recomp_jump(c, 0x403923u); return;  /* 00ab8327 JMP 0x403923 */
}
void fn_00ab832c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab832cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab832c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab832fu, 5u, 0xff94b5efe9ull, 0x0ull);
    c->eip = 0xab832fu; recomp_jump(c, 0x403923u); return;  /* 00ab832f JMP 0x403923 */
}
void fn_00ab8334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8334u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab8334 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab8337u, 5u, 0xff95c201e9ull, 0x0ull);
    c->eip = 0xab8337u; recomp_jump(c, 0x41453du); return;  /* 00ab8337 JMP 0x41453d */
}
void fn_00ab833c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab833cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab833c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab833fu, 5u, 0xff94b5dfe9ull, 0x0ull);
    c->eip = 0xab833fu; recomp_jump(c, 0x403923u); return;  /* 00ab833f JMP 0x403923 */
}
void fn_00ab8344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8344u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ab8344 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ab834au, 5u, 0xff94b5d4e9ull, 0x0ull);
    c->eip = 0xab834au; recomp_jump(c, 0x403923u); return;  /* 00ab834a JMP 0x403923 */
}
void fn_00ab834f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab834fu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ab834f LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ab8355u, 5u, 0xff94b5c9e9ull, 0x0ull);
    c->eip = 0xab8355u; recomp_jump(c, 0x403923u); return;  /* 00ab8355 JMP 0x403923 */
}
void fn_00ab835a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab835au, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ab835a LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ab8360u, 5u, 0xff94b5bee9ull, 0x0ull);
    c->eip = 0xab8360u; recomp_jump(c, 0x403923u); return;  /* 00ab8360 JMP 0x403923 */
}
void fn_00ab8365(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8365u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab8365 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab8368u, 5u, 0xff94b5b6e9ull, 0x0ull);
    c->eip = 0xab8368u; recomp_jump(c, 0x403923u); return;  /* 00ab8368 JMP 0x403923 */
}
void fn_00ab836d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab836du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab836d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab8370u, 5u, 0xff94b5aee9ull, 0x0ull);
    c->eip = 0xab8370u; recomp_jump(c, 0x403923u); return;  /* 00ab8370 JMP 0x403923 */
}
void fn_00ab8375(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8375u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab8375 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab8378u, 5u, 0xff94b5a6e9ull, 0x0ull);
    c->eip = 0xab8378u; recomp_jump(c, 0x403923u); return;  /* 00ab8378 JMP 0x403923 */
}
void fn_00ab837d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab837du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab837d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab8380u, 5u, 0xff94b59ee9ull, 0x0ull);
    c->eip = 0xab8380u; recomp_jump(c, 0x403923u); return;  /* 00ab8380 JMP 0x403923 */
}
void fn_00ab8385(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8385u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab8385 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab8388u, 5u, 0xff95c1b0e9ull, 0x0ull);
    c->eip = 0xab8388u; recomp_jump(c, 0x41453du); return;  /* 00ab8388 JMP 0x41453d */
}
void fn_00ab838d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab838du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab838d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab8390u, 5u, 0xff94b58ee9ull, 0x0ull);
    c->eip = 0xab8390u; recomp_jump(c, 0x403923u); return;  /* 00ab8390 JMP 0x403923 */
}
void fn_00ab83a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab83a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab83a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab83a3u, 5u, 0xff94b8a2e9ull, 0x0ull);
    c->eip = 0xab83a3u; recomp_jump(c, 0x403c4au); return;  /* 00ab83a3 JMP 0x403c4a */
}
void fn_00ab83a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab83a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab83a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab83abu, 3u, 0x24c183ull, 0x0ull);
    {   /* 00ab83ab ADD ECX,0x24 */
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
    s3_instruction(c, 0x00ab83aeu, 5u, 0xff94df2ce9ull, 0x0ull);
    c->eip = 0xab83aeu; recomp_jump(c, 0x4062dfu); return;  /* 00ab83ae JMP 0x4062df */
}
void fn_00ab83b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab83b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab83b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab83b6u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00ab83b6 ADD ECX,0x28 */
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
    s3_instruction(c, 0x00ab83b9u, 5u, 0xff95c208e9ull, 0x0ull);
    c->eip = 0xab83b9u; recomp_jump(c, 0x4145c6u); return;  /* 00ab83b9 JMP 0x4145c6 */
}
void fn_00ab83c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab83c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab83c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab83cbu, 5u, 0xff94df0fe9ull, 0x0ull);
    c->eip = 0xab83cbu; recomp_jump(c, 0x4062dfu); return;  /* 00ab83cb JMP 0x4062df */
}
void fn_00ab83d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab83d0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab83d0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab83d3u, 5u, 0xff94df07e9ull, 0x0ull);
    c->eip = 0xab83d3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab83d3 JMP 0x4062df */
}
void fn_00ab83d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab83d8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab83d8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab83dbu, 5u, 0xff95c189e9ull, 0x0ull);
    c->eip = 0xab83dbu; recomp_jump(c, 0x414569u); return;  /* 00ab83db JMP 0x414569 */
}
void fn_00ab83e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab83e0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab83e0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab83e3u, 5u, 0xff94b53be9ull, 0x0ull);
    c->eip = 0xab83e3u; recomp_jump(c, 0x403923u); return;  /* 00ab83e3 JMP 0x403923 */
}
void fn_00ab83e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab83e8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab83e8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab83ebu, 5u, 0xff94b533e9ull, 0x0ull);
    c->eip = 0xab83ebu; recomp_jump(c, 0x403923u); return;  /* 00ab83eb JMP 0x403923 */
}
void fn_00ab83f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab83f0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab83f0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab83f3u, 5u, 0xff94af9ce9ull, 0x0ull);
    c->eip = 0xab83f3u; recomp_jump(c, 0x403394u); return;  /* 00ab83f3 JMP 0x403394 */
}
void fn_00ab83f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab83f8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab83f8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab83fbu, 5u, 0xff94b523e9ull, 0x0ull);
    c->eip = 0xab83fbu; recomp_jump(c, 0x403923u); return;  /* 00ab83fb JMP 0x403923 */
}
void fn_00ab8400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8400u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab8400 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab8403u, 5u, 0xff94b51be9ull, 0x0ull);
    c->eip = 0xab8403u; recomp_jump(c, 0x403923u); return;  /* 00ab8403 JMP 0x403923 */
}
void fn_00ab8408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8408u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab8408 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab840bu, 5u, 0xff94b513e9ull, 0x0ull);
    c->eip = 0xab840bu; recomp_jump(c, 0x403923u); return;  /* 00ab840b JMP 0x403923 */
}
void fn_00ab8410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8410u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab8410 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab8413u, 5u, 0xff94b50be9ull, 0x0ull);
    c->eip = 0xab8413u; recomp_jump(c, 0x403923u); return;  /* 00ab8413 JMP 0x403923 */
}
void fn_00ab8418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8418u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab8418 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab841bu, 5u, 0xff94b503e9ull, 0x0ull);
    c->eip = 0xab841bu; recomp_jump(c, 0x403923u); return;  /* 00ab841b JMP 0x403923 */
}
void fn_00ab8420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8420u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab8420 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab8423u, 5u, 0xff94b4fbe9ull, 0x0ull);
    c->eip = 0xab8423u; recomp_jump(c, 0x403923u); return;  /* 00ab8423 JMP 0x403923 */
}
void fn_00ab8428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8428u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab8428 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab842bu, 5u, 0xff94b4f3e9ull, 0x0ull);
    c->eip = 0xab842bu; recomp_jump(c, 0x403923u); return;  /* 00ab842b JMP 0x403923 */
}
void fn_00ab843c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab843cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab843c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab843fu, 5u, 0xff94b4dfe9ull, 0x0ull);
    c->eip = 0xab843fu; recomp_jump(c, 0x403923u); return;  /* 00ab843f JMP 0x403923 */
}
void fn_00ab8444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8444u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab8444 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab8447u, 5u, 0xff94b4d7e9ull, 0x0ull);
    c->eip = 0xab8447u; recomp_jump(c, 0x403923u); return;  /* 00ab8447 JMP 0x403923 */
}
void fn_00ab844c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab844cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab844c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab844fu, 5u, 0xff94b4cfe9ull, 0x0ull);
    c->eip = 0xab844fu; recomp_jump(c, 0x403923u); return;  /* 00ab844f JMP 0x403923 */
}
void fn_00ab8454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8454u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab8454 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab8457u, 5u, 0xff94b4c7e9ull, 0x0ull);
    c->eip = 0xab8457u; recomp_jump(c, 0x403923u); return;  /* 00ab8457 JMP 0x403923 */
}
void fn_00ab8468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8468u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab8468 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab846bu, 5u, 0xffcfea6fe8ull, 0x0ull);
    {   /* 00ab846b CALL 0x7b6edf */
        c->r[4] -= 4; wr32(c->r[4], 0xab8470u);
        recomp_call(c, 0x7b6edfu);
    }
    s3_verify_return(c, 0x00ab8470u);
    s3_instruction(c, 0x00ab8470u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab8470 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab8471u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8471 RET */
}
void fn_00ab847c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab847cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab847c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab847fu, 5u, 0xff94b7c6e9ull, 0x0ull);
    c->eip = 0xab847fu; recomp_jump(c, 0x403c4au); return;  /* 00ab847f JMP 0x403c4a */
}
void fn_00ab8484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8484u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8484 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8487u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8487 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab848au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ab848a ADD EAX,0xc */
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
    s3_instruction(c, 0x00ab848du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab848d NEG ECX */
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
    s3_instruction(c, 0x00ab848fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab848f SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab8491u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab8491 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab8493u, 5u, 0xffcfeb47e9ull, 0x0ull);
    c->eip = 0xab8493u; recomp_jump(c, 0x7b6fdfu); return;  /* 00ab8493 JMP 0x7b6fdf */
}
void fn_00ab84a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab84a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab84a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab84a7u, 5u, 0xff94acdfe9ull, 0x0ull);
    c->eip = 0xab84a7u; recomp_jump(c, 0x40318bu); return;  /* 00ab84a7 JMP 0x40318b */
}
void fn_00ab84b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab84b8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab84b8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab84bbu, 5u, 0xff96ffd8e9ull, 0x0ull);
    c->eip = 0xab84bbu; recomp_jump(c, 0x428498u); return;  /* 00ab84bb JMP 0x428498 */
}
void fn_00ab84c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab84c0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab84c0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab84c3u, 5u, 0xff94de17e9ull, 0x0ull);
    c->eip = 0xab84c3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab84c3 JMP 0x4062df */
}
void fn_00ab84c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab84c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab84c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab84cbu, 5u, 0xff99ed44e9ull, 0x0ull);
    c->eip = 0xab84cbu; recomp_jump(c, 0x457214u); return;  /* 00ab84cb JMP 0x457214 */
}
void fn_00ab84d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab84d0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab84d0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab84d3u, 5u, 0xff94de07e9ull, 0x0ull);
    c->eip = 0xab84d3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab84d3 JMP 0x4062df */
}
void fn_00ab84d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab84d8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab84d8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab84dbu, 5u, 0xff94b443e9ull, 0x0ull);
    c->eip = 0xab84dbu; recomp_jump(c, 0x403923u); return;  /* 00ab84db JMP 0x403923 */
}
void fn_00ab84e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab84e0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab84e0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab84e3u, 5u, 0xff94aeace9ull, 0x0ull);
    c->eip = 0xab84e3u; recomp_jump(c, 0x403394u); return;  /* 00ab84e3 JMP 0x403394 */
}
void fn_00ab84e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab84e8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab84e8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab84ebu, 5u, 0xff94ddefe9ull, 0x0ull);
    c->eip = 0xab84ebu; recomp_jump(c, 0x4062dfu); return;  /* 00ab84eb JMP 0x4062df */
}
void fn_00ab84f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab84f0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab84f0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab84f3u, 5u, 0xff94dde7e9ull, 0x0ull);
    c->eip = 0xab84f3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab84f3 JMP 0x4062df */
}
void fn_00ab84f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab84f8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab84f8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab84fbu, 5u, 0xff94dddfe9ull, 0x0ull);
    c->eip = 0xab84fbu; recomp_jump(c, 0x4062dfu); return;  /* 00ab84fb JMP 0x4062df */
}
void fn_00ab850c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab850cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab850c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab850fu, 5u, 0xff94ddcbe9ull, 0x0ull);
    c->eip = 0xab850fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab850f JMP 0x4062df */
}
void fn_00ab8520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8520u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab8520 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab8523u, 5u, 0xff94b3fbe9ull, 0x0ull);
    c->eip = 0xab8523u; recomp_jump(c, 0x403923u); return;  /* 00ab8523 JMP 0x403923 */
}
void fn_00ab8528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8528u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab8528 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab852bu, 5u, 0xff94b3f3e9ull, 0x0ull);
    c->eip = 0xab852bu; recomp_jump(c, 0x403923u); return;  /* 00ab852b JMP 0x403923 */
}
void fn_00ab8530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8530u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab8530 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab8533u, 5u, 0xff94ae5ce9ull, 0x0ull);
    c->eip = 0xab8533u; recomp_jump(c, 0x403394u); return;  /* 00ab8533 JMP 0x403394 */
}
void fn_00ab8538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8538u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ab8538 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ab853eu, 5u, 0xff94b3e0e9ull, 0x0ull);
    c->eip = 0xab853eu; recomp_jump(c, 0x403923u); return;  /* 00ab853e JMP 0x403923 */
}
void fn_00ab8543(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8543u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab8543 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab8546u, 5u, 0xff94a0e3e9ull, 0x0ull);
    c->eip = 0xab8546u; recomp_jump(c, 0x40262eu); return;  /* 00ab8546 JMP 0x40262e */
}
void fn_00ab854b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab854bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab854b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab854eu, 5u, 0xff94ae41e9ull, 0x0ull);
    c->eip = 0xab854eu; recomp_jump(c, 0x403394u); return;  /* 00ab854e JMP 0x403394 */
}
void fn_00ab8553(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8553u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab8553 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab8556u, 5u, 0xff94b3c8e9ull, 0x0ull);
    c->eip = 0xab8556u; recomp_jump(c, 0x403923u); return;  /* 00ab8556 JMP 0x403923 */
}
void fn_00ab855b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab855bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab855b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab855eu, 5u, 0xff94a0cbe9ull, 0x0ull);
    c->eip = 0xab855eu; recomp_jump(c, 0x40262eu); return;  /* 00ab855e JMP 0x40262e */
}
void fn_00ab8563(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8563u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab8563 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab8566u, 5u, 0xff94ae29e9ull, 0x0ull);
    c->eip = 0xab8566u; recomp_jump(c, 0x403394u); return;  /* 00ab8566 JMP 0x403394 */
}
void fn_00ab856b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab856bu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ab856b LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ab8571u, 5u, 0xff94b3ade9ull, 0x0ull);
    c->eip = 0xab8571u; recomp_jump(c, 0x403923u); return;  /* 00ab8571 JMP 0x403923 */
}
void fn_00ab8576(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8576u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab8576 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab8579u, 5u, 0xff94ae16e9ull, 0x0ull);
    c->eip = 0xab8579u; recomp_jump(c, 0x403394u); return;  /* 00ab8579 JMP 0x403394 */
}
void fn_00ab857e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab857eu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab857e LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab8581u, 5u, 0xff94b39de9ull, 0x0ull);
    c->eip = 0xab8581u; recomp_jump(c, 0x403923u); return;  /* 00ab8581 JMP 0x403923 */
}
void fn_00ab8586(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8586u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab8586 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab8589u, 5u, 0xff94ae06e9ull, 0x0ull);
    c->eip = 0xab8589u; recomp_jump(c, 0x403394u); return;  /* 00ab8589 JMP 0x403394 */
}
void fn_00ab858e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab858eu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab858e LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab8591u, 5u, 0xff94b38de9ull, 0x0ull);
    c->eip = 0xab8591u; recomp_jump(c, 0x403923u); return;  /* 00ab8591 JMP 0x403923 */
}
void fn_00ab8596(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8596u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab8596 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab8599u, 5u, 0xff94adf6e9ull, 0x0ull);
    c->eip = 0xab8599u; recomp_jump(c, 0x403394u); return;  /* 00ab8599 JMP 0x403394 */
}
void fn_00ab859e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab859eu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ab859e LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ab85a4u, 5u, 0xff94b37ae9ull, 0x0ull);
    c->eip = 0xab85a4u; recomp_jump(c, 0x403923u); return;  /* 00ab85a4 JMP 0x403923 */
}
void fn_00ab85a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab85a9u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab85a9 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab85acu, 5u, 0xff94ade3e9ull, 0x0ull);
    c->eip = 0xab85acu; recomp_jump(c, 0x403394u); return;  /* 00ab85ac JMP 0x403394 */
}
void fn_00ab85b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab85b1u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ab85b1 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ab85b7u, 5u, 0xff94b367e9ull, 0x0ull);
    c->eip = 0xab85b7u; recomp_jump(c, 0x403923u); return;  /* 00ab85b7 JMP 0x403923 */
}
void fn_00ab85bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab85bcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab85bc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab85bfu, 5u, 0xff94add0e9ull, 0x0ull);
    c->eip = 0xab85bfu; recomp_jump(c, 0x403394u); return;  /* 00ab85bf JMP 0x403394 */
}
void fn_00ab85c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab85c4u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ab85c4 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ab85cau, 5u, 0xff94b354e9ull, 0x0ull);
    c->eip = 0xab85cau; recomp_jump(c, 0x403923u); return;  /* 00ab85ca JMP 0x403923 */
}
void fn_00ab85dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab85dcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab85dc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab85dfu, 5u, 0xff94a07ae9ull, 0x0ull);
    c->eip = 0xab85dfu; recomp_jump(c, 0x40265eu); return;  /* 00ab85df JMP 0x40265e */
}
void fn_00ab85e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab85e4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab85e4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab85e7u, 5u, 0xff94a072e9ull, 0x0ull);
    c->eip = 0xab85e7u; recomp_jump(c, 0x40265eu); return;  /* 00ab85e7 JMP 0x40265e */
}
void fn_00ab85ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab85ecu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab85ec LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab85efu, 5u, 0xff94a06ae9ull, 0x0ull);
    c->eip = 0xab85efu; recomp_jump(c, 0x40265eu); return;  /* 00ab85ef JMP 0x40265e */
}
void fn_00ab85f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab85f4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab85f4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab85f7u, 5u, 0xff94b327e9ull, 0x0ull);
    c->eip = 0xab85f7u; recomp_jump(c, 0x403923u); return;  /* 00ab85f7 JMP 0x403923 */
}
void fn_00ab85fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab85fcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab85fc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab85ffu, 5u, 0xff94b31fe9ull, 0x0ull);
    c->eip = 0xab85ffu; recomp_jump(c, 0x403923u); return;  /* 00ab85ff JMP 0x403923 */
}
void fn_00ab8604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8604u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab8604 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab8607u, 5u, 0xff94ad88e9ull, 0x0ull);
    c->eip = 0xab8607u; recomp_jump(c, 0x403394u); return;  /* 00ab8607 JMP 0x403394 */
}
void fn_00ab860c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab860cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab860c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab860fu, 5u, 0xff94b30fe9ull, 0x0ull);
    c->eip = 0xab860fu; recomp_jump(c, 0x403923u); return;  /* 00ab860f JMP 0x403923 */
}
void fn_00ab8614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8614u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab8614 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8617u, 5u, 0xff94a012e9ull, 0x0ull);
    c->eip = 0xab8617u; recomp_jump(c, 0x40262eu); return;  /* 00ab8617 JMP 0x40262e */
}
void fn_00ab861c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab861cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab861c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab861fu, 5u, 0xff94ad70e9ull, 0x0ull);
    c->eip = 0xab861fu; recomp_jump(c, 0x403394u); return;  /* 00ab861f JMP 0x403394 */
}
void fn_00ab8624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8624u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab8624 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab8627u, 5u, 0xff94b2f7e9ull, 0x0ull);
    c->eip = 0xab8627u; recomp_jump(c, 0x403923u); return;  /* 00ab8627 JMP 0x403923 */
}
void fn_00ab8638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8638u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab8638 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab863bu, 5u, 0xffd05fe2e9ull, 0x0ull);
    c->eip = 0xab863bu; recomp_jump(c, 0x7be622u); return;  /* 00ab863b JMP 0x7be622 */
}
void fn_00ab8640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8640u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab8640 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab8643u, 5u, 0xff95bf7ee9ull, 0x0ull);
    c->eip = 0xab8643u; recomp_jump(c, 0x4145c6u); return;  /* 00ab8643 JMP 0x4145c6 */
}
void fn_00ab8648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8648u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab8648 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab864bu, 5u, 0xff95beede9ull, 0x0ull);
    c->eip = 0xab864bu; recomp_jump(c, 0x41453du); return;  /* 00ab864b JMP 0x41453d */
}
void fn_00ab8650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8650u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab8650 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab8653u, 5u, 0xff94a006e9ull, 0x0ull);
    c->eip = 0xab8653u; recomp_jump(c, 0x40265eu); return;  /* 00ab8653 JMP 0x40265e */
}
void fn_00ab8658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8658u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab8658 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab865bu, 5u, 0xff95bf66e9ull, 0x0ull);
    c->eip = 0xab865bu; recomp_jump(c, 0x4145c6u); return;  /* 00ab865b JMP 0x4145c6 */
}
void fn_00ab8660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8660u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab8660 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab8663u, 5u, 0xff95bed5e9ull, 0x0ull);
    c->eip = 0xab8663u; recomp_jump(c, 0x41453du); return;  /* 00ab8663 JMP 0x41453d */
}
void fn_00ab8668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8668u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab8668 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab866bu, 5u, 0xff949feee9ull, 0x0ull);
    c->eip = 0xab866bu; recomp_jump(c, 0x40265eu); return;  /* 00ab866b JMP 0x40265e */
}
void fn_00ab8670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8670u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab8670 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab8673u, 5u, 0xff95bf4ee9ull, 0x0ull);
    c->eip = 0xab8673u; recomp_jump(c, 0x4145c6u); return;  /* 00ab8673 JMP 0x4145c6 */
}
void fn_00ab8678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8678u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab8678 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab867bu, 5u, 0xff94b2a3e9ull, 0x0ull);
    c->eip = 0xab867bu; recomp_jump(c, 0x403923u); return;  /* 00ab867b JMP 0x403923 */
}
void fn_00ab8680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8680u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab8680 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab8683u, 5u, 0xff94b29be9ull, 0x0ull);
    c->eip = 0xab8683u; recomp_jump(c, 0x403923u); return;  /* 00ab8683 JMP 0x403923 */
}
void fn_00ab8694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8694u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab8694 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab8697u, 5u, 0xffd05f86e9ull, 0x0ull);
    c->eip = 0xab8697u; recomp_jump(c, 0x7be622u); return;  /* 00ab8697 JMP 0x7be622 */
}
void fn_00ab869c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab869cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab869c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab869fu, 5u, 0xff96c060e9ull, 0x0ull);
    c->eip = 0xab869fu; recomp_jump(c, 0x424704u); return;  /* 00ab869f JMP 0x424704 */
}
void fn_00ab86b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab86b0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab86b0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab86b3u, 5u, 0xffd05f6ae9ull, 0x0ull);
    c->eip = 0xab86b3u; recomp_jump(c, 0x7be622u); return;  /* 00ab86b3 JMP 0x7be622 */
}
void fn_00ab86b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab86b8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab86b8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab86bbu, 5u, 0xff95bf06e9ull, 0x0ull);
    c->eip = 0xab86bbu; recomp_jump(c, 0x4145c6u); return;  /* 00ab86bb JMP 0x4145c6 */
}
void fn_00ab86c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab86c0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab86c0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab86c3u, 5u, 0xff95be75e9ull, 0x0ull);
    c->eip = 0xab86c3u; recomp_jump(c, 0x41453du); return;  /* 00ab86c3 JMP 0x41453d */
}
void fn_00ab86c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab86c8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab86c8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab86cbu, 5u, 0xff949f8ee9ull, 0x0ull);
    c->eip = 0xab86cbu; recomp_jump(c, 0x40265eu); return;  /* 00ab86cb JMP 0x40265e */
}
void fn_00ab86d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab86d0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab86d0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab86d3u, 5u, 0xff95beeee9ull, 0x0ull);
    c->eip = 0xab86d3u; recomp_jump(c, 0x4145c6u); return;  /* 00ab86d3 JMP 0x4145c6 */
}
void fn_00ab86d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab86d8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab86d8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab86dbu, 5u, 0xff95be5de9ull, 0x0ull);
    c->eip = 0xab86dbu; recomp_jump(c, 0x41453du); return;  /* 00ab86db JMP 0x41453d */
}
void fn_00ab86e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab86e0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab86e0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab86e3u, 5u, 0xff949f76e9ull, 0x0ull);
    c->eip = 0xab86e3u; recomp_jump(c, 0x40265eu); return;  /* 00ab86e3 JMP 0x40265e */
}
void fn_00ab86e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab86e8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab86e8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab86ebu, 5u, 0xff94b233e9ull, 0x0ull);
    c->eip = 0xab86ebu; recomp_jump(c, 0x403923u); return;  /* 00ab86eb JMP 0x403923 */
}
void fn_00ab86f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab86f0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab86f0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab86f3u, 5u, 0xff94b22be9ull, 0x0ull);
    c->eip = 0xab86f3u; recomp_jump(c, 0x403923u); return;  /* 00ab86f3 JMP 0x403923 */
}
void fn_00ab86f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab86f8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab86f8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab86fbu, 5u, 0xff95bec6e9ull, 0x0ull);
    c->eip = 0xab86fbu; recomp_jump(c, 0x4145c6u); return;  /* 00ab86fb JMP 0x4145c6 */
}
void fn_00ab8700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8700u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab8700 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab8703u, 5u, 0xff95be35e9ull, 0x0ull);
    c->eip = 0xab8703u; recomp_jump(c, 0x41453du); return;  /* 00ab8703 JMP 0x41453d */
}
void fn_00ab8708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8708u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab8708 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab870bu, 5u, 0xff949f4ee9ull, 0x0ull);
    c->eip = 0xab870bu; recomp_jump(c, 0x40265eu); return;  /* 00ab870b JMP 0x40265e */
}
void fn_00ab8710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8710u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab8710 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab8713u, 5u, 0xff94b20be9ull, 0x0ull);
    c->eip = 0xab8713u; recomp_jump(c, 0x403923u); return;  /* 00ab8713 JMP 0x403923 */
}
void fn_00ab8718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8718u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab8718 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab871bu, 5u, 0xff94b203e9ull, 0x0ull);
    c->eip = 0xab871bu; recomp_jump(c, 0x403923u); return;  /* 00ab871b JMP 0x403923 */
}
void fn_00ab8720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8720u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab8720 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab8723u, 5u, 0xff94b1fbe9ull, 0x0ull);
    c->eip = 0xab8723u; recomp_jump(c, 0x403923u); return;  /* 00ab8723 JMP 0x403923 */
}
void fn_00ab8728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8728u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab8728 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab872bu, 5u, 0xff94b1f3e9ull, 0x0ull);
    c->eip = 0xab872bu; recomp_jump(c, 0x403923u); return;  /* 00ab872b JMP 0x403923 */
}
void fn_00ab8730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8730u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab8730 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab8733u, 5u, 0xff95be8ee9ull, 0x0ull);
    c->eip = 0xab8733u; recomp_jump(c, 0x4145c6u); return;  /* 00ab8733 JMP 0x4145c6 */
}
void fn_00ab8738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8738u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab8738 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab873bu, 5u, 0xff95bdfde9ull, 0x0ull);
    c->eip = 0xab873bu; recomp_jump(c, 0x41453du); return;  /* 00ab873b JMP 0x41453d */
}
void fn_00ab8740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8740u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab8740 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab8743u, 5u, 0xff949f16e9ull, 0x0ull);
    c->eip = 0xab8743u; recomp_jump(c, 0x40265eu); return;  /* 00ab8743 JMP 0x40265e */
}
void fn_00ab8748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8748u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab8748 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab874bu, 5u, 0xff94b1d3e9ull, 0x0ull);
    c->eip = 0xab874bu; recomp_jump(c, 0x403923u); return;  /* 00ab874b JMP 0x403923 */
}
void fn_00ab8750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8750u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab8750 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab8753u, 5u, 0xff94b1cbe9ull, 0x0ull);
    c->eip = 0xab8753u; recomp_jump(c, 0x403923u); return;  /* 00ab8753 JMP 0x403923 */
}
void fn_00ab8758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8758u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab8758 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab875bu, 5u, 0xff95be66e9ull, 0x0ull);
    c->eip = 0xab875bu; recomp_jump(c, 0x4145c6u); return;  /* 00ab875b JMP 0x4145c6 */
}
void fn_00ab8760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8760u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab8760 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab8763u, 5u, 0xff95bdd5e9ull, 0x0ull);
    c->eip = 0xab8763u; recomp_jump(c, 0x41453du); return;  /* 00ab8763 JMP 0x41453d */
}
void fn_00ab8768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8768u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab8768 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab876bu, 5u, 0xff949eeee9ull, 0x0ull);
    c->eip = 0xab876bu; recomp_jump(c, 0x40265eu); return;  /* 00ab876b JMP 0x40265e */
}
void fn_00ab8770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8770u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab8770 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab8773u, 5u, 0xff95be4ee9ull, 0x0ull);
    c->eip = 0xab8773u; recomp_jump(c, 0x4145c6u); return;  /* 00ab8773 JMP 0x4145c6 */
}
void fn_00ab8778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8778u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab8778 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab877bu, 5u, 0xff95be46e9ull, 0x0ull);
    c->eip = 0xab877bu; recomp_jump(c, 0x4145c6u); return;  /* 00ab877b JMP 0x4145c6 */
}
void fn_00ab8780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8780u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab8780 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab8783u, 5u, 0xff95bdb5e9ull, 0x0ull);
    c->eip = 0xab8783u; recomp_jump(c, 0x41453du); return;  /* 00ab8783 JMP 0x41453d */
}
void fn_00ab8788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8788u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab8788 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab878bu, 5u, 0xff949ecee9ull, 0x0ull);
    c->eip = 0xab878bu; recomp_jump(c, 0x40265eu); return;  /* 00ab878b JMP 0x40265e */
}
void fn_00ab8790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8790u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab8790 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab8793u, 5u, 0xff94b18be9ull, 0x0ull);
    c->eip = 0xab8793u; recomp_jump(c, 0x403923u); return;  /* 00ab8793 JMP 0x403923 */
}
void fn_00ab8798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8798u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab8798 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab879bu, 5u, 0xff94b183e9ull, 0x0ull);
    c->eip = 0xab879bu; recomp_jump(c, 0x403923u); return;  /* 00ab879b JMP 0x403923 */
}
void fn_00ab87ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab87acu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab87ac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab87afu, 5u, 0xffd05e6ee9ull, 0x0ull);
    c->eip = 0xab87afu; recomp_jump(c, 0x7be622u); return;  /* 00ab87af JMP 0x7be622 */
}
void fn_00ab87c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab87c0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab87c0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab87c3u, 5u, 0xffd05e5ae9ull, 0x0ull);
    c->eip = 0xab87c3u; recomp_jump(c, 0x7be622u); return;  /* 00ab87c3 JMP 0x7be622 */
}
void fn_00ab87c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab87c8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab87c8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab87cbu, 5u, 0xff95bdf6e9ull, 0x0ull);
    c->eip = 0xab87cbu; recomp_jump(c, 0x4145c6u); return;  /* 00ab87cb JMP 0x4145c6 */
}
void fn_00ab87d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab87d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab87d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab87d3u, 5u, 0xff95bdeee9ull, 0x0ull);
    c->eip = 0xab87d3u; recomp_jump(c, 0x4145c6u); return;  /* 00ab87d3 JMP 0x4145c6 */
}
void fn_00ab87d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab87d8u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ab87d8 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ab87deu, 5u, 0xff94b140e9ull, 0x0ull);
    c->eip = 0xab87deu; recomp_jump(c, 0x403923u); return;  /* 00ab87de JMP 0x403923 */
}
void fn_00ab87e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab87e3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab87e3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab87e6u, 5u, 0xff95bd7ee9ull, 0x0ull);
    c->eip = 0xab87e6u; recomp_jump(c, 0x414569u); return;  /* 00ab87e6 JMP 0x414569 */
}
void fn_00ab87eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab87ebu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab87eb LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab87eeu, 5u, 0xff94b130e9ull, 0x0ull);
    c->eip = 0xab87eeu; recomp_jump(c, 0x403923u); return;  /* 00ab87ee JMP 0x403923 */
}
void fn_00ab87f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab87f3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab87f3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab87f6u, 5u, 0xff94b128e9ull, 0x0ull);
    c->eip = 0xab87f6u; recomp_jump(c, 0x403923u); return;  /* 00ab87f6 JMP 0x403923 */
}
void fn_00ab87fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab87fbu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab87fb LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab87feu, 5u, 0xff94b120e9ull, 0x0ull);
    c->eip = 0xab87feu; recomp_jump(c, 0x403923u); return;  /* 00ab87fe JMP 0x403923 */
}
void fn_00ab8803(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8803u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab8803 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab8806u, 5u, 0xff94b118e9ull, 0x0ull);
    c->eip = 0xab8806u; recomp_jump(c, 0x403923u); return;  /* 00ab8806 JMP 0x403923 */
}
void fn_00ab880b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab880bu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab880b LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab880eu, 5u, 0xff94b110e9ull, 0x0ull);
    c->eip = 0xab880eu; recomp_jump(c, 0x403923u); return;  /* 00ab880e JMP 0x403923 */
}
void fn_00ab8813(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8813u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab8813 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab8816u, 5u, 0xff94b108e9ull, 0x0ull);
    c->eip = 0xab8816u; recomp_jump(c, 0x403923u); return;  /* 00ab8816 JMP 0x403923 */
}
void fn_00ab881b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab881bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab881b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab881eu, 5u, 0xff94b100e9ull, 0x0ull);
    c->eip = 0xab881eu; recomp_jump(c, 0x403923u); return;  /* 00ab881e JMP 0x403923 */
}
void fn_00ab8823(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8823u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab8823 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab8826u, 5u, 0xff94b0f8e9ull, 0x0ull);
    c->eip = 0xab8826u; recomp_jump(c, 0x403923u); return;  /* 00ab8826 JMP 0x403923 */
}
void fn_00ab882b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab882bu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab882b LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab882eu, 5u, 0xff94b0f0e9ull, 0x0ull);
    c->eip = 0xab882eu; recomp_jump(c, 0x403923u); return;  /* 00ab882e JMP 0x403923 */
}
void fn_00ab8833(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8833u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab8833 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab8836u, 5u, 0xff94b0e8e9ull, 0x0ull);
    c->eip = 0xab8836u; recomp_jump(c, 0x403923u); return;  /* 00ab8836 JMP 0x403923 */
}
void fn_00ab883b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab883bu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab883b LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab883eu, 5u, 0xff94b0e0e9ull, 0x0ull);
    c->eip = 0xab883eu; recomp_jump(c, 0x403923u); return;  /* 00ab883e JMP 0x403923 */
}
void fn_00ab8843(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8843u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab8843 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab8846u, 5u, 0xff94b0d8e9ull, 0x0ull);
    c->eip = 0xab8846u; recomp_jump(c, 0x403923u); return;  /* 00ab8846 JMP 0x403923 */
}
void fn_00ab884b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab884bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab884b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab884eu, 5u, 0xff94b0d0e9ull, 0x0ull);
    c->eip = 0xab884eu; recomp_jump(c, 0x403923u); return;  /* 00ab884e JMP 0x403923 */
}
void fn_00ab8853(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8853u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab8853 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab8856u, 5u, 0xff94b0c8e9ull, 0x0ull);
    c->eip = 0xab8856u; recomp_jump(c, 0x403923u); return;  /* 00ab8856 JMP 0x403923 */
}
void fn_00ab885b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab885bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab885b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab885eu, 5u, 0xff94b0c0e9ull, 0x0ull);
    c->eip = 0xab885eu; recomp_jump(c, 0x403923u); return;  /* 00ab885e JMP 0x403923 */
}
void fn_00ab8863(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8863u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab8863 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab8866u, 5u, 0xff94b0b8e9ull, 0x0ull);
    c->eip = 0xab8866u; recomp_jump(c, 0x403923u); return;  /* 00ab8866 JMP 0x403923 */
}
void fn_00ab886b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab886bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab886b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab886eu, 5u, 0xff94b0b0e9ull, 0x0ull);
    c->eip = 0xab886eu; recomp_jump(c, 0x403923u); return;  /* 00ab886e JMP 0x403923 */
}
void fn_00ab8873(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8873u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab8873 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab8876u, 5u, 0xff95bd4be9ull, 0x0ull);
    c->eip = 0xab8876u; recomp_jump(c, 0x4145c6u); return;  /* 00ab8876 JMP 0x4145c6 */
}
void fn_00ab887b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab887bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab887b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab887eu, 5u, 0xff95bd43e9ull, 0x0ull);
    c->eip = 0xab887eu; recomp_jump(c, 0x4145c6u); return;  /* 00ab887e JMP 0x4145c6 */
}
void fn_00ab8890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8890u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab8890 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab8893u, 5u, 0xffd05d8ae9ull, 0x0ull);
    c->eip = 0xab8893u; recomp_jump(c, 0x7be622u); return;  /* 00ab8893 JMP 0x7be622 */
}
void fn_00ab88a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab88a4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab88a4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab88a7u, 5u, 0xffd061e5e8ull, 0x0ull);
    {   /* 00ab88a7 CALL 0x7bea91 */
        c->r[4] -= 4; wr32(c->r[4], 0xab88acu);
        recomp_call(c, 0x7bea91u);
    }
    s3_verify_return(c, 0x00ab88acu);
    s3_instruction(c, 0x00ab88acu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab88ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab88adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab88ad RET */
}
void fn_00ab88b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab88b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab88b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab88bbu, 5u, 0xff94b38ae9ull, 0x0ull);
    c->eip = 0xab88bbu; recomp_jump(c, 0x403c4au); return;  /* 00ab88bb JMP 0x403c4a */
}
void fn_00ab88c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab88c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab88c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab88c3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab88c3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab88c6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ab88c6 ADD EAX,0xc */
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
    s3_instruction(c, 0x00ab88c9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab88c9 NEG ECX */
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
    s3_instruction(c, 0x00ab88cbu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab88cb SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab88cdu, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab88cd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab88cfu, 5u, 0xffd077ade9ull, 0x0ull);
    c->eip = 0xab88cfu; recomp_jump(c, 0x7c0081u); return;  /* 00ab88cf JMP 0x7c0081 */
}
void fn_00ab88e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab88e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab88e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab88e3u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00ab88e3 ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x00ab88e6u, 5u, 0xff95bcdbe9ull, 0x0ull);
    c->eip = 0xab88e6u; recomp_jump(c, 0x4145c6u); return;  /* 00ab88e6 JMP 0x4145c6 */
}
void fn_00ab88f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab88f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab88f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab88fbu, 5u, 0xffd07829e9ull, 0x0ull);
    c->eip = 0xab88fbu; recomp_jump(c, 0x7c0129u); return;  /* 00ab88fb JMP 0x7c0129 */
}
void fn_00ab890c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab890cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab890c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab890fu, 5u, 0xff94a877e9ull, 0x0ull);
    c->eip = 0xab890fu; recomp_jump(c, 0x40318bu); return;  /* 00ab890f JMP 0x40318b */
}
void fn_00ab8920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8920u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab8920 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8923u, 5u, 0xff94a863e9ull, 0x0ull);
    c->eip = 0xab8923u; recomp_jump(c, 0x40318bu); return;  /* 00ab8923 JMP 0x40318b */
}
void fn_00ab8934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8934u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab8934 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8937u, 5u, 0xffd09161e8ull, 0x0ull);
    {   /* 00ab8937 CALL 0x7c1a9d */
        c->r[4] -= 4; wr32(c->r[4], 0xab893cu);
        recomp_call(c, 0x7c1a9du);
    }
    s3_verify_return(c, 0x00ab893cu);
    s3_instruction(c, 0x00ab893cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab893c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab893du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab893d RET */
}
void fn_00ab8948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8948u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8948 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab894bu, 5u, 0xff94b2fae9ull, 0x0ull);
    c->eip = 0xab894bu; recomp_jump(c, 0x403c4au); return;  /* 00ab894b JMP 0x403c4a */
}
void fn_00ab8950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8950u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8950 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8953u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8953 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8956u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ab8956 ADD EAX,0xc */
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
    s3_instruction(c, 0x00ab8959u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab8959 NEG ECX */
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
    s3_instruction(c, 0x00ab895bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab895b SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab895du, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab895d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab895fu, 5u, 0xffd09239e9ull, 0x0ull);
    c->eip = 0xab895fu; recomp_jump(c, 0x7c1b9du); return;  /* 00ab895f JMP 0x7c1b9d */
}
void fn_00ab8970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8970u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab8970 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8973u, 5u, 0xff94a813e9ull, 0x0ull);
    c->eip = 0xab8973u; recomp_jump(c, 0x40318bu); return;  /* 00ab8973 JMP 0x40318b */
}
void fn_00ab8984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8984u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab8984 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab8987u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab8987 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab898au, 5u, 0xffba53dce9ull, 0x0ull);
    c->eip = 0xab898au; recomp_jump(c, 0x65dd6bu); return;  /* 00ab898a JMP 0x65dd6b */
}
void fn_00ab898f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab898fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab898f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab8992u, 6u, 0x180c181ull, 0x0ull);
    {   /* 00ab8992 ADD ECX,0x180 */
        uint32_t a_ = c->r[1], b_ = 0x180u;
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
    s3_instruction(c, 0x00ab8998u, 5u, 0xff96fb5de9ull, 0x0ull);
    c->eip = 0xab8998u; recomp_jump(c, 0x4284fau); return;  /* 00ab8998 JMP 0x4284fa */
}
void fn_00ab899d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab899du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab899d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab89a0u, 6u, 0x188c181ull, 0x0ull);
    {   /* 00ab89a0 ADD ECX,0x188 */
        uint32_t a_ = c->r[1], b_ = 0x188u;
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
    s3_instruction(c, 0x00ab89a6u, 5u, 0xff96fb4fe9ull, 0x0ull);
    c->eip = 0xab89a6u; recomp_jump(c, 0x4284fau); return;  /* 00ab89a6 JMP 0x4284fa */
}
void fn_00ab89ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab89abu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab89ab MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab89aeu, 6u, 0x190c181ull, 0x0ull);
    {   /* 00ab89ae ADD ECX,0x190 */
        uint32_t a_ = c->r[1], b_ = 0x190u;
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
    s3_instruction(c, 0x00ab89b4u, 5u, 0xff96fb41e9ull, 0x0ull);
    c->eip = 0xab89b4u; recomp_jump(c, 0x4284fau); return;  /* 00ab89b4 JMP 0x4284fa */
}
void fn_00ab89b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab89b9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab89b9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab89bcu, 6u, 0x198c181ull, 0x0ull);
    {   /* 00ab89bc ADD ECX,0x198 */
        uint32_t a_ = c->r[1], b_ = 0x198u;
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
    s3_instruction(c, 0x00ab89c2u, 5u, 0xff96fb33e9ull, 0x0ull);
    c->eip = 0xab89c2u; recomp_jump(c, 0x4284fau); return;  /* 00ab89c2 JMP 0x4284fa */
}
void fn_00ab89c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab89c7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab89c7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab89cau, 6u, 0x1a0c181ull, 0x0ull);
    {   /* 00ab89ca ADD ECX,0x1a0 */
        uint32_t a_ = c->r[1], b_ = 0x1a0u;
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
    s3_instruction(c, 0x00ab89d0u, 5u, 0xff96fb25e9ull, 0x0ull);
    c->eip = 0xab89d0u; recomp_jump(c, 0x4284fau); return;  /* 00ab89d0 JMP 0x4284fa */
}
void fn_00ab89d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab89d5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab89d5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab89d8u, 6u, 0x1a8c181ull, 0x0ull);
    {   /* 00ab89d8 ADD ECX,0x1a8 */
        uint32_t a_ = c->r[1], b_ = 0x1a8u;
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
    s3_instruction(c, 0x00ab89deu, 5u, 0xff9baf6ee9ull, 0x0ull);
    c->eip = 0xab89deu; recomp_jump(c, 0x473951u); return;  /* 00ab89de JMP 0x473951 */
}
void fn_00ab89e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab89e3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab89e3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab89e6u, 6u, 0x1b0c181ull, 0x0ull);
    {   /* 00ab89e6 ADD ECX,0x1b0 */
        uint32_t a_ = c->r[1], b_ = 0x1b0u;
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
    s3_instruction(c, 0x00ab89ecu, 5u, 0xff96faa7e9ull, 0x0ull);
    c->eip = 0xab89ecu; recomp_jump(c, 0x428498u); return;  /* 00ab89ec JMP 0x428498 */
}
void fn_00ab89f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab89f1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab89f1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab89f4u, 6u, 0x1b4c181ull, 0x0ull);
    {   /* 00ab89f4 ADD ECX,0x1b4 */
        uint32_t a_ = c->r[1], b_ = 0x1b4u;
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
    s3_instruction(c, 0x00ab89fau, 5u, 0xff96fa99e9ull, 0x0ull);
    c->eip = 0xab89fau; recomp_jump(c, 0x428498u); return;  /* 00ab89fa JMP 0x428498 */
}
void fn_00ab89ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab89ffu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab89ff MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab8a02u, 6u, 0x1b8c181ull, 0x0ull);
    {   /* 00ab8a02 ADD ECX,0x1b8 */
        uint32_t a_ = c->r[1], b_ = 0x1b8u;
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
    s3_instruction(c, 0x00ab8a08u, 5u, 0xff949c21e9ull, 0x0ull);
    c->eip = 0xab8a08u; recomp_jump(c, 0x40262eu); return;  /* 00ab8a08 JMP 0x40262e */
}
void fn_00ab8a0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8a0du, 5u, 0x7c3c0068ull, 0x0ull);
    {   /* 00ab8a0d PUSH 0x7c3c00 */
        uint32_t v_ = 0x7c3c00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8a12u, 2u, 0x26aull, 0x0ull);
    {   /* 00ab8a12 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8a14u, 2u, 0x46aull, 0x0ull);
    {   /* 00ab8a14 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8a16u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab8a16 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab8a19u, 5u, 0x1c405ull, 0x0ull);
    {   /* 00ab8a19 ADD EAX,0x1c4 */
        uint32_t a_ = c->r[0], b_ = 0x1c4u;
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
    s3_instruction(c, 0x00ab8a1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00ab8a1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8a1fu, 5u, 0xfffa8674e8ull, 0x0ull);
    {   /* 00ab8a1f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab8a24u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab8a24u);
    s3_instruction(c, 0x00ab8a24u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8a24 RET */
}
void fn_00ab8a25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8a25u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab8a25 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab8a28u, 6u, 0x1d8c181ull, 0x0ull);
    {   /* 00ab8a28 ADD ECX,0x1d8 */
        uint32_t a_ = c->r[1], b_ = 0x1d8u;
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
    s3_instruction(c, 0x00ab8a2eu, 5u, 0xffe2e170e9ull, 0x0ull);
    c->eip = 0xab8a2eu; recomp_jump(c, 0x8e6ba3u); return;  /* 00ab8a2e JMP 0x8e6ba3 */
}
void fn_00ab8a33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8a33u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab8a33 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab8a36u, 5u, 0xff949c23e9ull, 0x0ull);
    c->eip = 0xab8a36u; recomp_jump(c, 0x40265eu); return;  /* 00ab8a36 JMP 0x40265e */
}
void fn_00ab8a48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8a48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8a48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8a4bu, 5u, 0xffba531be9ull, 0x0ull);
    c->eip = 0xab8a4bu; recomp_jump(c, 0x65dd6bu); return;  /* 00ab8a4b JMP 0x65dd6b */
}
void fn_00ab8a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8a50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8a50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8a53u, 6u, 0x178c181ull, 0x0ull);
    {   /* 00ab8a53 ADD ECX,0x178 */
        uint32_t a_ = c->r[1], b_ = 0x178u;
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
    s3_instruction(c, 0x00ab8a59u, 5u, 0xff96fa9ce9ull, 0x0ull);
    c->eip = 0xab8a59u; recomp_jump(c, 0x4284fau); return;  /* 00ab8a59 JMP 0x4284fa */
}
void fn_00ab8a5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8a5eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8a5e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8a61u, 6u, 0x180c181ull, 0x0ull);
    {   /* 00ab8a61 ADD ECX,0x180 */
        uint32_t a_ = c->r[1], b_ = 0x180u;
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
    s3_instruction(c, 0x00ab8a67u, 5u, 0xff96fa8ee9ull, 0x0ull);
    c->eip = 0xab8a67u; recomp_jump(c, 0x4284fau); return;  /* 00ab8a67 JMP 0x4284fa */
}
void fn_00ab8a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8a6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8a6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8a6fu, 6u, 0x188c181ull, 0x0ull);
    {   /* 00ab8a6f ADD ECX,0x188 */
        uint32_t a_ = c->r[1], b_ = 0x188u;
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
    s3_instruction(c, 0x00ab8a75u, 5u, 0xff96fa80e9ull, 0x0ull);
    c->eip = 0xab8a75u; recomp_jump(c, 0x4284fau); return;  /* 00ab8a75 JMP 0x4284fa */
}
void fn_00ab8a7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8a7au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8a7a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8a7du, 6u, 0x190c181ull, 0x0ull);
    {   /* 00ab8a7d ADD ECX,0x190 */
        uint32_t a_ = c->r[1], b_ = 0x190u;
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
    s3_instruction(c, 0x00ab8a83u, 5u, 0xff96fa72e9ull, 0x0ull);
    c->eip = 0xab8a83u; recomp_jump(c, 0x4284fau); return;  /* 00ab8a83 JMP 0x4284fa */
}
void fn_00ab8a88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8a88u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8a88 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8a8bu, 6u, 0x198c181ull, 0x0ull);
    {   /* 00ab8a8b ADD ECX,0x198 */
        uint32_t a_ = c->r[1], b_ = 0x198u;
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
    s3_instruction(c, 0x00ab8a91u, 5u, 0xff96fa64e9ull, 0x0ull);
    c->eip = 0xab8a91u; recomp_jump(c, 0x4284fau); return;  /* 00ab8a91 JMP 0x4284fa */
}
void fn_00ab8a96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8a96u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8a96 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8a99u, 6u, 0x1a0c181ull, 0x0ull);
    {   /* 00ab8a99 ADD ECX,0x1a0 */
        uint32_t a_ = c->r[1], b_ = 0x1a0u;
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
    s3_instruction(c, 0x00ab8a9fu, 5u, 0xff9baeade9ull, 0x0ull);
    c->eip = 0xab8a9fu; recomp_jump(c, 0x473951u); return;  /* 00ab8a9f JMP 0x473951 */
}
void fn_00ab8aa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8aa4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8aa4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8aa7u, 6u, 0x1a8c181ull, 0x0ull);
    {   /* 00ab8aa7 ADD ECX,0x1a8 */
        uint32_t a_ = c->r[1], b_ = 0x1a8u;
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
    s3_instruction(c, 0x00ab8aadu, 5u, 0xff96f9e6e9ull, 0x0ull);
    c->eip = 0xab8aadu; recomp_jump(c, 0x428498u); return;  /* 00ab8aad JMP 0x428498 */
}
void fn_00ab8ab2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8ab2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8ab2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8ab5u, 6u, 0x1acc181ull, 0x0ull);
    {   /* 00ab8ab5 ADD ECX,0x1ac */
        uint32_t a_ = c->r[1], b_ = 0x1acu;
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
    s3_instruction(c, 0x00ab8abbu, 5u, 0xff96f9d8e9ull, 0x0ull);
    c->eip = 0xab8abbu; recomp_jump(c, 0x428498u); return;  /* 00ab8abb JMP 0x428498 */
}
void fn_00ab8ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8ac0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8ac0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8ac3u, 6u, 0x1b0c181ull, 0x0ull);
    {   /* 00ab8ac3 ADD ECX,0x1b0 */
        uint32_t a_ = c->r[1], b_ = 0x1b0u;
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
    s3_instruction(c, 0x00ab8ac9u, 5u, 0xff949b60e9ull, 0x0ull);
    c->eip = 0xab8ac9u; recomp_jump(c, 0x40262eu); return;  /* 00ab8ac9 JMP 0x40262e */
}
void fn_00ab8ace(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8aceu, 5u, 0x7c3c0068ull, 0x0ull);
    {   /* 00ab8ace PUSH 0x7c3c00 */
        uint32_t v_ = 0x7c3c00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8ad3u, 2u, 0x26aull, 0x0ull);
    {   /* 00ab8ad3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8ad5u, 2u, 0x46aull, 0x0ull);
    {   /* 00ab8ad5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8ad7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8ad7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8adau, 5u, 0x1bc05ull, 0x0ull);
    {   /* 00ab8ada ADD EAX,0x1bc */
        uint32_t a_ = c->r[0], b_ = 0x1bcu;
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
    s3_instruction(c, 0x00ab8adfu, 1u, 0x50ull, 0x0ull);
    {   /* 00ab8adf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8ae0u, 5u, 0xfffa85b3e8ull, 0x0ull);
    {   /* 00ab8ae0 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab8ae5u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab8ae5u);
    s3_instruction(c, 0x00ab8ae5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8ae5 RET */
}
void fn_00ab8af0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8af0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab8af0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab8af3u, 5u, 0xff96bc0ce9ull, 0x0ull);
    c->eip = 0xab8af3u; recomp_jump(c, 0x424704u); return;  /* 00ab8af3 JMP 0x424704 */
}
void fn_00ab8b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8b04u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab8b04 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab8b07u, 5u, 0xff96f722e9ull, 0x0ull);
    c->eip = 0xab8b07u; recomp_jump(c, 0x42822eu); return;  /* 00ab8b07 JMP 0x42822e */
}
void fn_00ab8b18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8b18u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab8b18 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8b1bu, 5u, 0xff9cd877e9ull, 0x0ull);
    c->eip = 0xab8b1bu; recomp_jump(c, 0x486397u); return;  /* 00ab8b1b JMP 0x486397 */
}
void fn_00ab8b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8b20u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab8b20 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab8b23u, 5u, 0xff96bbdce9ull, 0x0ull);
    c->eip = 0xab8b23u; recomp_jump(c, 0x424704u); return;  /* 00ab8b23 JMP 0x424704 */
}
void fn_00ab8b34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8b34u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab8b34 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab8b37u, 5u, 0xff96fae7e9ull, 0x0ull);
    c->eip = 0xab8b37u; recomp_jump(c, 0x428623u); return;  /* 00ab8b37 JMP 0x428623 */
}
void fn_00ab8b3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8b3cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab8b3c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8b3fu, 5u, 0xff94d79be9ull, 0x0ull);
    c->eip = 0xab8b3fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab8b3f JMP 0x4062df */
}
void fn_00ab8b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8b44u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab8b44 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab8b47u, 5u, 0xff94d793e9ull, 0x0ull);
    c->eip = 0xab8b47u; recomp_jump(c, 0x4062dfu); return;  /* 00ab8b47 JMP 0x4062df */
}
void fn_00ab8b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8b58u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab8b58 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab8b5bu, 5u, 0xff96cfdde9ull, 0x0ull);
    c->eip = 0xab8b5bu; recomp_jump(c, 0x425b3du); return;  /* 00ab8b5b JMP 0x425b3d */
}
void fn_00ab8b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8b60u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab8b60 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab8b63u, 5u, 0xff9b8feee9ull, 0x0ull);
    c->eip = 0xab8b63u; recomp_jump(c, 0x471b56u); return;  /* 00ab8b63 JMP 0x471b56 */
}
void fn_00ab8b68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8b68u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab8b68 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8b6bu, 5u, 0xff949aa2e8ull, 0x0ull);
    {   /* 00ab8b6b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab8b70u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab8b70u);
    s3_instruction(c, 0x00ab8b70u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab8b70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab8b71u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8b71 RET */
}
void fn_00ab8b72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8b72u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab8b72 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8b75u, 5u, 0xff949ae4e9ull, 0x0ull);
    c->eip = 0xab8b75u; recomp_jump(c, 0x40265eu); return;  /* 00ab8b75 JMP 0x40265e */
}
void fn_00ab8b7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8b7au, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab8b7a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8b7du, 5u, 0xff949a90e8ull, 0x0ull);
    {   /* 00ab8b7d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab8b82u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab8b82u);
    s3_instruction(c, 0x00ab8b82u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab8b82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab8b83u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8b83 RET */
}
void fn_00ab8b84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8b84u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab8b84 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8b87u, 5u, 0xff949ad2e9ull, 0x0ull);
    c->eip = 0xab8b87u; recomp_jump(c, 0x40265eu); return;  /* 00ab8b87 JMP 0x40265e */
}
void fn_00ab8b8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8b8cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab8b8c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8b8fu, 5u, 0xff949a7ee8ull, 0x0ull);
    {   /* 00ab8b8f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab8b94u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab8b94u);
    s3_instruction(c, 0x00ab8b94u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab8b94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab8b95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8b95 RET */
}
void fn_00ab8b96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8b96u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab8b96 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8b99u, 5u, 0xff949ac0e9ull, 0x0ull);
    c->eip = 0xab8b99u; recomp_jump(c, 0x40265eu); return;  /* 00ab8b99 JMP 0x40265e */
}
void fn_00ab8b9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8b9eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab8b9e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8ba1u, 5u, 0xff949a6ce8ull, 0x0ull);
    {   /* 00ab8ba1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab8ba6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab8ba6u);
    s3_instruction(c, 0x00ab8ba6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab8ba6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab8ba7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8ba7 RET */
}
void fn_00ab8ba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8ba8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab8ba8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8babu, 5u, 0xff949aaee9ull, 0x0ull);
    c->eip = 0xab8babu; recomp_jump(c, 0x40265eu); return;  /* 00ab8bab JMP 0x40265e */
}
void fn_00ab8bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8bb0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab8bb0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8bb3u, 5u, 0xff949a5ae8ull, 0x0ull);
    {   /* 00ab8bb3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab8bb8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab8bb8u);
    s3_instruction(c, 0x00ab8bb8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab8bb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab8bb9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8bb9 RET */
}
void fn_00ab8bba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8bbau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab8bba LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8bbdu, 5u, 0xff949a9ce9ull, 0x0ull);
    c->eip = 0xab8bbdu; recomp_jump(c, 0x40265eu); return;  /* 00ab8bbd JMP 0x40265e */
}
void fn_00ab8bc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8bc2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab8bc2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8bc5u, 5u, 0xff949a48e8ull, 0x0ull);
    {   /* 00ab8bc5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab8bcau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab8bcau);
    s3_instruction(c, 0x00ab8bcau, 1u, 0x59ull, 0x0ull);
    {   /* 00ab8bca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab8bcbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8bcb RET */
}
void fn_00ab8bcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8bccu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab8bcc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8bcfu, 5u, 0xff949a3ee8ull, 0x0ull);
    {   /* 00ab8bcf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab8bd4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab8bd4u);
    s3_instruction(c, 0x00ab8bd4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab8bd4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab8bd5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8bd5 RET */
}
void fn_00ab8bd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8bd6u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab8bd6 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab8bd9u, 5u, 0xff94ad45e9ull, 0x0ull);
    c->eip = 0xab8bd9u; recomp_jump(c, 0x403923u); return;  /* 00ab8bd9 JMP 0x403923 */
}
void fn_00ab8bde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8bdeu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab8bde LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab8be1u, 5u, 0xff94ad3de9ull, 0x0ull);
    c->eip = 0xab8be1u; recomp_jump(c, 0x403923u); return;  /* 00ab8be1 JMP 0x403923 */
}
void fn_00ab8be6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8be6u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab8be6 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab8be9u, 5u, 0xff94a7a6e9ull, 0x0ull);
    c->eip = 0xab8be9u; recomp_jump(c, 0x403394u); return;  /* 00ab8be9 JMP 0x403394 */
}
void fn_00ab8bee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8beeu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ab8bee LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ab8bf4u, 5u, 0xff94ad2ae9ull, 0x0ull);
    c->eip = 0xab8bf4u; recomp_jump(c, 0x403923u); return;  /* 00ab8bf4 JMP 0x403923 */
}
void fn_00ab8bf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8bf9u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab8bf9 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab8bfcu, 5u, 0xff96fa22e9ull, 0x0ull);
    c->eip = 0xab8bfcu; recomp_jump(c, 0x428623u); return;  /* 00ab8bfc JMP 0x428623 */
}
void fn_00ab8c0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8c0cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab8c0c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab8c0fu, 5u, 0xff94d6cbe9ull, 0x0ull);
    c->eip = 0xab8c0fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab8c0f JMP 0x4062df */
}
void fn_00ab8c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8c20u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab8c20 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab8c23u, 5u, 0xff94d6b7e9ull, 0x0ull);
    c->eip = 0xab8c23u; recomp_jump(c, 0x4062dfu); return;  /* 00ab8c23 JMP 0x4062df */
}
void fn_00ab8c34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8c34u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab8c34 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8c37u, 5u, 0xff95b92de9ull, 0x0ull);
    c->eip = 0xab8c37u; recomp_jump(c, 0x414569u); return;  /* 00ab8c37 JMP 0x414569 */
}
void fn_00ab8c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8c3cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab8c3c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab8c3fu, 5u, 0xff94d69be9ull, 0x0ull);
    c->eip = 0xab8c3fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab8c3f JMP 0x4062df */
}
void fn_00ab8c44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8c44u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab8c44 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab8c47u, 5u, 0xff94d693e9ull, 0x0ull);
    c->eip = 0xab8c47u; recomp_jump(c, 0x4062dfu); return;  /* 00ab8c47 JMP 0x4062df */
}
void fn_00ab8c4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8c4cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab8c4c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab8c4fu, 5u, 0xff94accfe9ull, 0x0ull);
    c->eip = 0xab8c4fu; recomp_jump(c, 0x403923u); return;  /* 00ab8c4f JMP 0x403923 */
}
void fn_00ab8c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8c54u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab8c54 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab8c57u, 5u, 0xff94a738e9ull, 0x0ull);
    c->eip = 0xab8c57u; recomp_jump(c, 0x403394u); return;  /* 00ab8c57 JMP 0x403394 */
}
void fn_00ab8c5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8c5cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab8c5c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab8c5fu, 5u, 0xff94acbfe9ull, 0x0ull);
    c->eip = 0xab8c5fu; recomp_jump(c, 0x403923u); return;  /* 00ab8c5f JMP 0x403923 */
}
void fn_00ab8c64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8c64u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab8c64 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab8c67u, 5u, 0xff94acb7e9ull, 0x0ull);
    c->eip = 0xab8c67u; recomp_jump(c, 0x403923u); return;  /* 00ab8c67 JMP 0x403923 */
}
void fn_00ab8c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8c6cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab8c6c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab8c6fu, 5u, 0xff94a720e9ull, 0x0ull);
    c->eip = 0xab8c6fu; recomp_jump(c, 0x403394u); return;  /* 00ab8c6f JMP 0x403394 */
}
void fn_00ab8c74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8c74u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab8c74 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab8c77u, 5u, 0xff94aca7e9ull, 0x0ull);
    c->eip = 0xab8c77u; recomp_jump(c, 0x403923u); return;  /* 00ab8c77 JMP 0x403923 */
}
void fn_00ab8c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8c7cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab8c7c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab8c7fu, 5u, 0xff94a710e9ull, 0x0ull);
    c->eip = 0xab8c7fu; recomp_jump(c, 0x403394u); return;  /* 00ab8c7f JMP 0x403394 */
}
void fn_00ab8c84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8c84u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab8c84 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab8c87u, 5u, 0xff94ac97e9ull, 0x0ull);
    c->eip = 0xab8c87u; recomp_jump(c, 0x403923u); return;  /* 00ab8c87 JMP 0x403923 */
}
void fn_00ab8c8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8c8cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab8c8c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab8c8fu, 5u, 0xff94ac8fe9ull, 0x0ull);
    c->eip = 0xab8c8fu; recomp_jump(c, 0x403923u); return;  /* 00ab8c8f JMP 0x403923 */
}
void fn_00ab8c94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8c94u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab8c94 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab8c97u, 5u, 0xff94a6f8e9ull, 0x0ull);
    c->eip = 0xab8c97u; recomp_jump(c, 0x403394u); return;  /* 00ab8c97 JMP 0x403394 */
}
void fn_00ab8c9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8c9cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab8c9c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab8c9fu, 5u, 0xff94d63be9ull, 0x0ull);
    c->eip = 0xab8c9fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab8c9f JMP 0x4062df */
}
void fn_00ab8ca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8ca4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab8ca4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab8ca7u, 5u, 0xff94ac77e9ull, 0x0ull);
    c->eip = 0xab8ca7u; recomp_jump(c, 0x403923u); return;  /* 00ab8ca7 JMP 0x403923 */
}
void fn_00ab8cac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8cacu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab8cac MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab8cafu, 5u, 0xff94a6e0e9ull, 0x0ull);
    c->eip = 0xab8cafu; recomp_jump(c, 0x403394u); return;  /* 00ab8caf JMP 0x403394 */
}
void fn_00ab8cb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8cb4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab8cb4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab8cb7u, 5u, 0xff94ac67e9ull, 0x0ull);
    c->eip = 0xab8cb7u; recomp_jump(c, 0x403923u); return;  /* 00ab8cb7 JMP 0x403923 */
}
void fn_00ab8cbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8cbcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab8cbc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab8cbfu, 5u, 0xff94ac5fe9ull, 0x0ull);
    c->eip = 0xab8cbfu; recomp_jump(c, 0x403923u); return;  /* 00ab8cbf JMP 0x403923 */
}
void fn_00ab8cc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8cc4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab8cc4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab8cc7u, 5u, 0xff94a6c8e9ull, 0x0ull);
    c->eip = 0xab8cc7u; recomp_jump(c, 0x403394u); return;  /* 00ab8cc7 JMP 0x403394 */
}
void fn_00ab8ccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8cccu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab8ccc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab8ccfu, 5u, 0xff94ac4fe9ull, 0x0ull);
    c->eip = 0xab8ccfu; recomp_jump(c, 0x403923u); return;  /* 00ab8ccf JMP 0x403923 */
}
void fn_00ab8cd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8cd4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab8cd4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab8cd7u, 5u, 0xff94a6b8e9ull, 0x0ull);
    c->eip = 0xab8cd7u; recomp_jump(c, 0x403394u); return;  /* 00ab8cd7 JMP 0x403394 */
}
void fn_00ab8cdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8cdcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab8cdc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab8cdfu, 5u, 0xff94ac3fe9ull, 0x0ull);
    c->eip = 0xab8cdfu; recomp_jump(c, 0x403923u); return;  /* 00ab8cdf JMP 0x403923 */
}
void fn_00ab8ce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8ce4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab8ce4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab8ce7u, 5u, 0xff94ac37e9ull, 0x0ull);
    c->eip = 0xab8ce7u; recomp_jump(c, 0x403923u); return;  /* 00ab8ce7 JMP 0x403923 */
}
void fn_00ab8cec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8cecu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab8cec MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab8cefu, 5u, 0xff94a6a0e9ull, 0x0ull);
    c->eip = 0xab8cefu; recomp_jump(c, 0x403394u); return;  /* 00ab8cef JMP 0x403394 */
}
void fn_00ab8d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8d00u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab8d00 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab8d03u, 5u, 0xff95b861e9ull, 0x0ull);
    c->eip = 0xab8d03u; recomp_jump(c, 0x414569u); return;  /* 00ab8d03 JMP 0x414569 */
}
void fn_00ab8d08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8d08u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab8d08 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab8d0bu, 5u, 0xff95b859e9ull, 0x0ull);
    c->eip = 0xab8d0bu; recomp_jump(c, 0x414569u); return;  /* 00ab8d0b JMP 0x414569 */
}
void fn_00ab8d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8d10u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab8d10 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab8d13u, 5u, 0xff96f516e9ull, 0x0ull);
    c->eip = 0xab8d13u; recomp_jump(c, 0x42822eu); return;  /* 00ab8d13 JMP 0x42822e */
}
void fn_00ab8d18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8d18u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab8d18 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab8d1bu, 5u, 0xff95b849e9ull, 0x0ull);
    c->eip = 0xab8d1bu; recomp_jump(c, 0x414569u); return;  /* 00ab8d1b JMP 0x414569 */
}
void fn_00ab8d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8d20u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab8d20 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab8d23u, 5u, 0xff949906e9ull, 0x0ull);
    c->eip = 0xab8d23u; recomp_jump(c, 0x40262eu); return;  /* 00ab8d23 JMP 0x40262e */
}
void fn_00ab8d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8d34u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab8d34 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab8d37u, 5u, 0xff96f4f2e9ull, 0x0ull);
    c->eip = 0xab8d37u; recomp_jump(c, 0x42822eu); return;  /* 00ab8d37 JMP 0x42822e */
}
void fn_00ab8d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8d3cu, 3u, 0x1875ffull, 0x0ull);
    {   /* 00ab8d3c PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8d3fu, 5u, 0xff9498cee8ull, 0x0ull);
    {   /* 00ab8d3f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab8d44u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab8d44u);
    s3_instruction(c, 0x00ab8d44u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab8d44 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab8d45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8d45 RET */
}
void fn_00ab8d46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8d46u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab8d46 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab8d49u, 5u, 0xff96f935e9ull, 0x0ull);
    c->eip = 0xab8d49u; recomp_jump(c, 0x428683u); return;  /* 00ab8d49 JMP 0x428683 */
}
void fn_00ab8d4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8d4eu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00ab8d4e MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ab8d51u, 5u, 0xff94d589e9ull, 0x0ull);
    c->eip = 0xab8d51u; recomp_jump(c, 0x4062dfu); return;  /* 00ab8d51 JMP 0x4062df */
}
void fn_00ab8d56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8d56u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab8d56 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab8d59u, 5u, 0xff96b9a6e9ull, 0x0ull);
    c->eip = 0xab8d59u; recomp_jump(c, 0x424704u); return;  /* 00ab8d59 JMP 0x424704 */
}
void fn_00ab8d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8d68u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab8d68 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8d6bu, 5u, 0xff9498a2e8ull, 0x0ull);
    {   /* 00ab8d6b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab8d70u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab8d70u);
    s3_instruction(c, 0x00ab8d70u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab8d70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab8d71u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8d71 RET */
}
void fn_00ab8d72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8d72u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab8d72 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab8d75u, 5u, 0xff96f909e9ull, 0x0ull);
    c->eip = 0xab8d75u; recomp_jump(c, 0x428683u); return;  /* 00ab8d75 JMP 0x428683 */
}
void fn_00ab8d7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8d7au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8d7a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8d7du, 5u, 0xff94d55de9ull, 0x0ull);
    c->eip = 0xab8d7du; recomp_jump(c, 0x4062dfu); return;  /* 00ab8d7d JMP 0x4062df */
}
void fn_00ab8d82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8d82u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab8d82 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab8d85u, 5u, 0xff96b97ae9ull, 0x0ull);
    c->eip = 0xab8d85u; recomp_jump(c, 0x424704u); return;  /* 00ab8d85 JMP 0x424704 */
}
void fn_00ab8d94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8d94u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab8d94 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8d97u, 5u, 0xff9cd5fbe9ull, 0x0ull);
    c->eip = 0xab8d97u; recomp_jump(c, 0x486397u); return;  /* 00ab8d97 JMP 0x486397 */
}
void fn_00ab8d9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8d9cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab8d9c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab8d9fu, 5u, 0xff96b960e9ull, 0x0ull);
    c->eip = 0xab8d9fu; recomp_jump(c, 0x424704u); return;  /* 00ab8d9f JMP 0x424704 */
}
void fn_00ab8db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8db0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8db0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8db3u, 5u, 0xff96f476e9ull, 0x0ull);
    c->eip = 0xab8db3u; recomp_jump(c, 0x42822eu); return;  /* 00ab8db3 JMP 0x42822e */
}
void fn_00ab8dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8dc4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab8dc4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab8dc7u, 5u, 0xffd1038fe9ull, 0x0ull);
    c->eip = 0xab8dc7u; recomp_jump(c, 0x7c915bu); return;  /* 00ab8dc7 JMP 0x7c915b */
}
void fn_00ab8dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8dccu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ab8dcc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ab8dcfu, 5u, 0xffd0d2d7e9ull, 0x0ull);
    c->eip = 0xab8dcfu; recomp_jump(c, 0x7c60abu); return;  /* 00ab8dcf JMP 0x7c60ab */
}
void fn_00ab8dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8dd4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab8dd4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab8dd7u, 5u, 0xff96f452e9ull, 0x0ull);
    c->eip = 0xab8dd7u; recomp_jump(c, 0x42822eu); return;  /* 00ab8dd7 JMP 0x42822e */
}
void fn_00ab8ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8ddcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab8ddc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab8ddfu, 5u, 0xff94d4fbe9ull, 0x0ull);
    c->eip = 0xab8ddfu; recomp_jump(c, 0x4062dfu); return;  /* 00ab8ddf JMP 0x4062df */
}
void fn_00ab8de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8de4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab8de4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab8de7u, 5u, 0xff94d4f3e9ull, 0x0ull);
    c->eip = 0xab8de7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab8de7 JMP 0x4062df */
}
void fn_00ab8df8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8df8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8df8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8dfbu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ab8dfb ADD ECX,0xc */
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
    s3_instruction(c, 0x00ab8dfeu, 5u, 0xff94a591e9ull, 0x0ull);
    c->eip = 0xab8dfeu; recomp_jump(c, 0x403394u); return;  /* 00ab8dfe JMP 0x403394 */
}
void fn_00ab8e03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8e03u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab8e03 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8e06u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ab8e06 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x00ab8e09u, 5u, 0xff95b75be9ull, 0x0ull);
    c->eip = 0xab8e09u; recomp_jump(c, 0x414569u); return;  /* 00ab8e09 JMP 0x414569 */
}
void fn_00ab8e18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8e18u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab8e18 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab8e1bu, 5u, 0xff96b8e4e9ull, 0x0ull);
    c->eip = 0xab8e1bu; recomp_jump(c, 0x424704u); return;  /* 00ab8e1b JMP 0x424704 */
}
void fn_00ab8e2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8e2cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab8e2c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab8e2fu, 5u, 0xff94aaefe9ull, 0x0ull);
    c->eip = 0xab8e2fu; recomp_jump(c, 0x403923u); return;  /* 00ab8e2f JMP 0x403923 */
}
void fn_00ab8e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8e34u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab8e34 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab8e37u, 5u, 0xff94aae7e9ull, 0x0ull);
    c->eip = 0xab8e37u; recomp_jump(c, 0x403923u); return;  /* 00ab8e37 JMP 0x403923 */
}
void fn_00ab8e3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8e3cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab8e3c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab8e3fu, 5u, 0xff94a550e9ull, 0x0ull);
    c->eip = 0xab8e3fu; recomp_jump(c, 0x403394u); return;  /* 00ab8e3f JMP 0x403394 */
}
void fn_00ab8e44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8e44u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab8e44 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab8e47u, 5u, 0xff94aad7e9ull, 0x0ull);
    c->eip = 0xab8e47u; recomp_jump(c, 0x403923u); return;  /* 00ab8e47 JMP 0x403923 */
}
void fn_00ab8e4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8e4cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab8e4c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab8e4fu, 5u, 0xff94aacfe9ull, 0x0ull);
    c->eip = 0xab8e4fu; recomp_jump(c, 0x403923u); return;  /* 00ab8e4f JMP 0x403923 */
}
void fn_00ab8e54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8e54u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab8e54 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab8e57u, 5u, 0xff94aac7e9ull, 0x0ull);
    c->eip = 0xab8e57u; recomp_jump(c, 0x403923u); return;  /* 00ab8e57 JMP 0x403923 */
}
void fn_00ab8e5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8e5cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab8e5c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab8e5fu, 5u, 0xff94a530e9ull, 0x0ull);
    c->eip = 0xab8e5fu; recomp_jump(c, 0x403394u); return;  /* 00ab8e5f JMP 0x403394 */
}
void fn_00ab8e64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8e64u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab8e64 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab8e67u, 5u, 0xff94aab7e9ull, 0x0ull);
    c->eip = 0xab8e67u; recomp_jump(c, 0x403923u); return;  /* 00ab8e67 JMP 0x403923 */
}
void fn_00ab8e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8e6cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab8e6c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab8e6fu, 5u, 0xff96ccc9e9ull, 0x0ull);
    c->eip = 0xab8e6fu; recomp_jump(c, 0x425b3du); return;  /* 00ab8e6f JMP 0x425b3d */
}
void fn_00ab8e74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8e74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab8e74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8e77u, 5u, 0xff9497e2e9ull, 0x0ull);
    c->eip = 0xab8e77u; recomp_jump(c, 0x40265eu); return;  /* 00ab8e77 JMP 0x40265e */
}
void fn_00ab8e7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8e7cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab8e7c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8e7fu, 5u, 0xff94978ee8ull, 0x0ull);
    {   /* 00ab8e7f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab8e84u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab8e84u);
    s3_instruction(c, 0x00ab8e84u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab8e84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab8e85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8e85 RET */
}
void fn_00ab8e86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8e86u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab8e86 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8e89u, 5u, 0xff9497d0e9ull, 0x0ull);
    c->eip = 0xab8e89u; recomp_jump(c, 0x40265eu); return;  /* 00ab8e89 JMP 0x40265e */
}
void fn_00ab8e8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8e8eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab8e8e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8e91u, 5u, 0xff94977ce8ull, 0x0ull);
    {   /* 00ab8e91 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab8e96u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab8e96u);
    s3_instruction(c, 0x00ab8e96u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab8e96 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab8e97u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8e97 RET */
}
void fn_00ab8e98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8e98u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab8e98 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8e9bu, 5u, 0xff9497bee9ull, 0x0ull);
    c->eip = 0xab8e9bu; recomp_jump(c, 0x40265eu); return;  /* 00ab8e9b JMP 0x40265e */
}
void fn_00ab8ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8ea0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab8ea0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8ea3u, 5u, 0xff94976ae8ull, 0x0ull);
    {   /* 00ab8ea3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab8ea8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab8ea8u);
    s3_instruction(c, 0x00ab8ea8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab8ea8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab8ea9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8ea9 RET */
}
void fn_00ab8eaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8eaau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab8eaa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8eadu, 5u, 0xff9497ace9ull, 0x0ull);
    c->eip = 0xab8eadu; recomp_jump(c, 0x40265eu); return;  /* 00ab8ead JMP 0x40265e */
}
void fn_00ab8eb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8eb2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab8eb2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8eb5u, 5u, 0xff949758e8ull, 0x0ull);
    {   /* 00ab8eb5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab8ebau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab8ebau);
    s3_instruction(c, 0x00ab8ebau, 1u, 0x59ull, 0x0ull);
    {   /* 00ab8eba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab8ebbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8ebb RET */
}
void fn_00ab8ebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8ebcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab8ebc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8ebfu, 5u, 0xff94979ae9ull, 0x0ull);
    c->eip = 0xab8ebfu; recomp_jump(c, 0x40265eu); return;  /* 00ab8ebf JMP 0x40265e */
}
void fn_00ab8ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8ec4u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab8ec4 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8ec7u, 5u, 0xff949746e8ull, 0x0ull);
    {   /* 00ab8ec7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab8eccu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab8eccu);
    s3_instruction(c, 0x00ab8eccu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab8ecc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab8ecdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8ecd RET */
}
void fn_00ab8ece(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8eceu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab8ece LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab8ed1u, 5u, 0xff949788e9ull, 0x0ull);
    c->eip = 0xab8ed1u; recomp_jump(c, 0x40265eu); return;  /* 00ab8ed1 JMP 0x40265e */
}
void fn_00ab8ed6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8ed6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab8ed6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8ed9u, 5u, 0xff949734e8ull, 0x0ull);
    {   /* 00ab8ed9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab8edeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab8edeu);
    s3_instruction(c, 0x00ab8edeu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab8ede POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab8edfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8edf RET */
}
void fn_00ab8ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8ee0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab8ee0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8ee3u, 5u, 0xff94972ae8ull, 0x0ull);
    {   /* 00ab8ee3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab8ee8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab8ee8u);
    s3_instruction(c, 0x00ab8ee8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab8ee8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab8ee9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8ee9 RET */
}
void fn_00ab8eea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8eeau, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab8eea LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab8eedu, 5u, 0xff94aa31e9ull, 0x0ull);
    c->eip = 0xab8eedu; recomp_jump(c, 0x403923u); return;  /* 00ab8eed JMP 0x403923 */
}
void fn_00ab8ef2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8ef2u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ab8ef2 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ab8ef8u, 5u, 0xff94aa26e9ull, 0x0ull);
    c->eip = 0xab8ef8u; recomp_jump(c, 0x403923u); return;  /* 00ab8ef8 JMP 0x403923 */
}
void fn_00ab8efd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8efdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab8efd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab8f00u, 5u, 0xff94a48fe9ull, 0x0ull);
    c->eip = 0xab8f00u; recomp_jump(c, 0x403394u); return;  /* 00ab8f00 JMP 0x403394 */
}
void fn_00ab8f05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8f05u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ab8f05 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ab8f0bu, 5u, 0xff94aa13e9ull, 0x0ull);
    c->eip = 0xab8f0bu; recomp_jump(c, 0x403923u); return;  /* 00ab8f0b JMP 0x403923 */
}
void fn_00ab8f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8f10u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab8f10 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab8f13u, 5u, 0xff949716e9ull, 0x0ull);
    c->eip = 0xab8f13u; recomp_jump(c, 0x40262eu); return;  /* 00ab8f13 JMP 0x40262e */
}
void fn_00ab8f18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8f18u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab8f18 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab8f1bu, 5u, 0xff94aa03e9ull, 0x0ull);
    c->eip = 0xab8f1bu; recomp_jump(c, 0x403923u); return;  /* 00ab8f1b JMP 0x403923 */
}
void fn_00ab8f20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8f20u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab8f20 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab8f23u, 5u, 0xff94a9fbe9ull, 0x0ull);
    c->eip = 0xab8f23u; recomp_jump(c, 0x403923u); return;  /* 00ab8f23 JMP 0x403923 */
}
void fn_00ab8f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8f28u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab8f28 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab8f2bu, 5u, 0xff94a464e9ull, 0x0ull);
    c->eip = 0xab8f2bu; recomp_jump(c, 0x403394u); return;  /* 00ab8f2b JMP 0x403394 */
}
void fn_00ab8f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8f30u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ab8f30 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ab8f36u, 5u, 0xff94a9e8e9ull, 0x0ull);
    c->eip = 0xab8f36u; recomp_jump(c, 0x403923u); return;  /* 00ab8f36 JMP 0x403923 */
}
void fn_00ab8f3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8f3bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab8f3b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab8f3eu, 5u, 0xff9496ebe9ull, 0x0ull);
    c->eip = 0xab8f3eu; recomp_jump(c, 0x40262eu); return;  /* 00ab8f3e JMP 0x40262e */
}
void fn_00ab8f43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8f43u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ab8f43 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab8f46u, 5u, 0xff94a449e9ull, 0x0ull);
    c->eip = 0xab8f46u; recomp_jump(c, 0x403394u); return;  /* 00ab8f46 JMP 0x403394 */
}
void fn_00ab8f4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8f4bu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ab8f4b LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ab8f51u, 5u, 0xff94a9cde9ull, 0x0ull);
    c->eip = 0xab8f51u; recomp_jump(c, 0x403923u); return;  /* 00ab8f51 JMP 0x403923 */
}
void fn_00ab8f56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8f56u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ab8f56 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab8f59u, 5u, 0xff94a436e9ull, 0x0ull);
    c->eip = 0xab8f59u; recomp_jump(c, 0x403394u); return;  /* 00ab8f59 JMP 0x403394 */
}
void fn_00ab8f5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8f5eu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab8f5e LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab8f61u, 5u, 0xff94a9bde9ull, 0x0ull);
    c->eip = 0xab8f61u; recomp_jump(c, 0x403923u); return;  /* 00ab8f61 JMP 0x403923 */
}
void fn_00ab8f66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8f66u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ab8f66 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab8f69u, 5u, 0xff95b5fbe9ull, 0x0ull);
    c->eip = 0xab8f69u; recomp_jump(c, 0x414569u); return;  /* 00ab8f69 JMP 0x414569 */
}
void fn_00ab8f6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8f6eu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab8f6e MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab8f71u, 5u, 0xff95b5f3e9ull, 0x0ull);
    c->eip = 0xab8f71u; recomp_jump(c, 0x414569u); return;  /* 00ab8f71 JMP 0x414569 */
}
void fn_00ab8f76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8f76u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00ab8f76 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8f79u, 5u, 0xff949694e8ull, 0x0ull);
    {   /* 00ab8f79 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab8f7eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab8f7eu);
    s3_instruction(c, 0x00ab8f7eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab8f7e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab8f7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8f7f RET */
}
void fn_00ab8f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8f80u, 3u, 0xd475ffull, 0x0ull);
    {   /* 00ab8f80 PUSH dword ptr [EBP + -0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab8f83u, 5u, 0xff94968ae8ull, 0x0ull);
    {   /* 00ab8f83 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab8f88u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab8f88u);
    s3_instruction(c, 0x00ab8f88u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab8f88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab8f89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab8f89 RET */
}
void fn_00ab8f8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8f8au, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab8f8a LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab8f8du, 5u, 0xff94a991e9ull, 0x0ull);
    c->eip = 0xab8f8du; recomp_jump(c, 0x403923u); return;  /* 00ab8f8d JMP 0x403923 */
}
void fn_00ab8f92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8f92u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ab8f92 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ab8f98u, 5u, 0xff94a986e9ull, 0x0ull);
    c->eip = 0xab8f98u; recomp_jump(c, 0x403923u); return;  /* 00ab8f98 JMP 0x403923 */
}
void fn_00ab8f9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8f9du, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab8f9d MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab8fa0u, 5u, 0xff94a3efe9ull, 0x0ull);
    c->eip = 0xab8fa0u; recomp_jump(c, 0x403394u); return;  /* 00ab8fa0 JMP 0x403394 */
}
void fn_00ab8fa5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8fa5u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ab8fa5 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ab8fabu, 5u, 0xff94a973e9ull, 0x0ull);
    c->eip = 0xab8fabu; recomp_jump(c, 0x403923u); return;  /* 00ab8fab JMP 0x403923 */
}
void fn_00ab8fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8fbcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab8fbc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab8fbfu, 5u, 0xff94d31be9ull, 0x0ull);
    c->eip = 0xab8fbfu; recomp_jump(c, 0x4062dfu); return;  /* 00ab8fbf JMP 0x4062df */
}
void fn_00ab8fc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8fc4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab8fc4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab8fc7u, 5u, 0xff94d313e9ull, 0x0ull);
    c->eip = 0xab8fc7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab8fc7 JMP 0x4062df */
}
void fn_00ab8fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8fd8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab8fd8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab8fdbu, 5u, 0xff95b5e6e9ull, 0x0ull);
    c->eip = 0xab8fdbu; recomp_jump(c, 0x4145c6u); return;  /* 00ab8fdb JMP 0x4145c6 */
}
void fn_00ab8fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8fe0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab8fe0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab8fe3u, 5u, 0xff95b5dee9ull, 0x0ull);
    c->eip = 0xab8fe3u; recomp_jump(c, 0x4145c6u); return;  /* 00ab8fe3 JMP 0x4145c6 */
}
void fn_00ab8fe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8fe8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab8fe8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab8febu, 5u, 0xff95b54de9ull, 0x0ull);
    c->eip = 0xab8febu; recomp_jump(c, 0x41453du); return;  /* 00ab8feb JMP 0x41453d */
}
void fn_00ab8ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8ff0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab8ff0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab8ff3u, 5u, 0xff96f62be9ull, 0x0ull);
    c->eip = 0xab8ff3u; recomp_jump(c, 0x428623u); return;  /* 00ab8ff3 JMP 0x428623 */
}
void fn_00ab8ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab8ff8u, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 00ab8ff8 LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00ab8ffeu, 5u, 0xff96f473e9ull, 0x0ull);
    c->eip = 0xab8ffeu; recomp_jump(c, 0x428476u); return;  /* 00ab8ffe JMP 0x428476 */
}
void fn_00ab9010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9010u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab9010 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab9013u, 5u, 0xff94a90be9ull, 0x0ull);
    c->eip = 0xab9013u; recomp_jump(c, 0x403923u); return;  /* 00ab9013 JMP 0x403923 */
}
void fn_00ab9018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9018u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab9018 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab901bu, 5u, 0xff94a903e9ull, 0x0ull);
    c->eip = 0xab901bu; recomp_jump(c, 0x403923u); return;  /* 00ab901b JMP 0x403923 */
}
void fn_00ab9020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9020u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab9020 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab9023u, 5u, 0xff95b59ee9ull, 0x0ull);
    c->eip = 0xab9023u; recomp_jump(c, 0x4145c6u); return;  /* 00ab9023 JMP 0x4145c6 */
}
void fn_00ab9028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9028u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab9028 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab902bu, 5u, 0xff94a8f3e9ull, 0x0ull);
    c->eip = 0xab902bu; recomp_jump(c, 0x403923u); return;  /* 00ab902b JMP 0x403923 */
}
void fn_00ab9030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9030u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab9030 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab9033u, 5u, 0xff94a8ebe9ull, 0x0ull);
    c->eip = 0xab9033u; recomp_jump(c, 0x403923u); return;  /* 00ab9033 JMP 0x403923 */
}
void fn_00ab9038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9038u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab9038 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab903bu, 5u, 0xff94a8e3e9ull, 0x0ull);
    c->eip = 0xab903bu; recomp_jump(c, 0x403923u); return;  /* 00ab903b JMP 0x403923 */
}
void fn_00ab9040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9040u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab9040 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9043u, 5u, 0xff95b57ee9ull, 0x0ull);
    c->eip = 0xab9043u; recomp_jump(c, 0x4145c6u); return;  /* 00ab9043 JMP 0x4145c6 */
}
void fn_00ab9048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9048u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab9048 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab904bu, 5u, 0xff94a8d3e9ull, 0x0ull);
    c->eip = 0xab904bu; recomp_jump(c, 0x403923u); return;  /* 00ab904b JMP 0x403923 */
}
void fn_00ab9050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9050u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab9050 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab9053u, 5u, 0xff96f5bae9ull, 0x0ull);
    c->eip = 0xab9053u; recomp_jump(c, 0x428612u); return;  /* 00ab9053 JMP 0x428612 */
}
void fn_00ab9058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9058u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab9058 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab905bu, 5u, 0xff94a8c3e9ull, 0x0ull);
    c->eip = 0xab905bu; recomp_jump(c, 0x403923u); return;  /* 00ab905b JMP 0x403923 */
}
void fn_00ab9060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9060u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab9060 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab9063u, 5u, 0xff94a8bbe9ull, 0x0ull);
    c->eip = 0xab9063u; recomp_jump(c, 0x403923u); return;  /* 00ab9063 JMP 0x403923 */
}
void fn_00ab9068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9068u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab9068 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab906bu, 5u, 0xff94a8b3e9ull, 0x0ull);
    c->eip = 0xab906bu; recomp_jump(c, 0x403923u); return;  /* 00ab906b JMP 0x403923 */
}
void fn_00ab9070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9070u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab9070 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab9073u, 5u, 0xff94a8abe9ull, 0x0ull);
    c->eip = 0xab9073u; recomp_jump(c, 0x403923u); return;  /* 00ab9073 JMP 0x403923 */
}
void fn_00ab9078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9078u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab9078 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab907bu, 5u, 0xff94a8a3e9ull, 0x0ull);
    c->eip = 0xab907bu; recomp_jump(c, 0x403923u); return;  /* 00ab907b JMP 0x403923 */
}
void fn_00ab9080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9080u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab9080 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab9083u, 5u, 0xff94a89be9ull, 0x0ull);
    c->eip = 0xab9083u; recomp_jump(c, 0x403923u); return;  /* 00ab9083 JMP 0x403923 */
}
void fn_00ab9088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9088u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab9088 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab908bu, 5u, 0xff94a893e9ull, 0x0ull);
    c->eip = 0xab908bu; recomp_jump(c, 0x403923u); return;  /* 00ab908b JMP 0x403923 */
}
void fn_00ab9090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9090u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab9090 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab9093u, 5u, 0xff94a88be9ull, 0x0ull);
    c->eip = 0xab9093u; recomp_jump(c, 0x403923u); return;  /* 00ab9093 JMP 0x403923 */
}
void fn_00ab90a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab90a4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab90a4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab90a7u, 5u, 0xff95b4bde9ull, 0x0ull);
    c->eip = 0xab90a7u; recomp_jump(c, 0x414569u); return;  /* 00ab90a7 JMP 0x414569 */
}
void fn_00ab90b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab90b8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab90b8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab90bbu, 5u, 0xff95b4a9e9ull, 0x0ull);
    c->eip = 0xab90bbu; recomp_jump(c, 0x414569u); return;  /* 00ab90bb JMP 0x414569 */
}
void fn_00ab90c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab90c0u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab90c0 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab90c3u, 5u, 0xff94a85be9ull, 0x0ull);
    c->eip = 0xab90c3u; recomp_jump(c, 0x403923u); return;  /* 00ab90c3 JMP 0x403923 */
}
void fn_00ab90c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab90c8u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab90c8 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab90cbu, 5u, 0xff94a853e9ull, 0x0ull);
    c->eip = 0xab90cbu; recomp_jump(c, 0x403923u); return;  /* 00ab90cb JMP 0x403923 */
}
void fn_00ab90d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab90d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab90d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab90d3u, 5u, 0xff96f156e9ull, 0x0ull);
    c->eip = 0xab90d3u; recomp_jump(c, 0x42822eu); return;  /* 00ab90d3 JMP 0x42822e */
}
void fn_00ab90d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab90d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab90d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab90dbu, 5u, 0xff95b489e9ull, 0x0ull);
    c->eip = 0xab90dbu; recomp_jump(c, 0x414569u); return;  /* 00ab90db JMP 0x414569 */
}
void fn_00ab90e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab90e0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab90e0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab90e3u, 5u, 0xff94d1f7e9ull, 0x0ull);
    c->eip = 0xab90e3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab90e3 JMP 0x4062df */
}
void fn_00ab90e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab90e8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab90e8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab90ebu, 5u, 0xff94d1efe9ull, 0x0ull);
    c->eip = 0xab90ebu; recomp_jump(c, 0x4062dfu); return;  /* 00ab90eb JMP 0x4062df */
}
void fn_00ab90f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab90f0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab90f0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab90f3u, 5u, 0xff94d1e7e9ull, 0x0ull);
    c->eip = 0xab90f3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab90f3 JMP 0x4062df */
}
void fn_00ab90f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab90f8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab90f8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab90fbu, 5u, 0xff94a823e9ull, 0x0ull);
    c->eip = 0xab90fbu; recomp_jump(c, 0x403923u); return;  /* 00ab90fb JMP 0x403923 */
}
void fn_00ab9100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9100u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ab9100 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ab9106u, 5u, 0xff94a818e9ull, 0x0ull);
    c->eip = 0xab9106u; recomp_jump(c, 0x403923u); return;  /* 00ab9106 JMP 0x403923 */
}
void fn_00ab910b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab910bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab910b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab910eu, 5u, 0xff94a281e9ull, 0x0ull);
    c->eip = 0xab910eu; recomp_jump(c, 0x403394u); return;  /* 00ab910e JMP 0x403394 */
}
void fn_00ab9113(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9113u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab9113 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab9116u, 5u, 0xff94a808e9ull, 0x0ull);
    c->eip = 0xab9116u; recomp_jump(c, 0x403923u); return;  /* 00ab9116 JMP 0x403923 */
}
void fn_00ab911b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab911bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab911b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab911eu, 5u, 0xff94a800e9ull, 0x0ull);
    c->eip = 0xab911eu; recomp_jump(c, 0x403923u); return;  /* 00ab911e JMP 0x403923 */
}
void fn_00ab9123(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9123u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9123 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9126u, 5u, 0xff94a269e9ull, 0x0ull);
    c->eip = 0xab9126u; recomp_jump(c, 0x403394u); return;  /* 00ab9126 JMP 0x403394 */
}
void fn_00ab9138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9138u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab9138 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab913bu, 5u, 0xff95b429e9ull, 0x0ull);
    c->eip = 0xab913bu; recomp_jump(c, 0x414569u); return;  /* 00ab913b JMP 0x414569 */
}
void fn_00ab9140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9140u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab9140 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab9143u, 5u, 0xff94d197e9ull, 0x0ull);
    c->eip = 0xab9143u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9143 JMP 0x4062df */
}
void fn_00ab9148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9148u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab9148 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab914bu, 5u, 0xff94a7d3e9ull, 0x0ull);
    c->eip = 0xab914bu; recomp_jump(c, 0x403923u); return;  /* 00ab914b JMP 0x403923 */
}
void fn_00ab9150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9150u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ab9150 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab9153u, 5u, 0xff96f0d6e9ull, 0x0ull);
    c->eip = 0xab9153u; recomp_jump(c, 0x42822eu); return;  /* 00ab9153 JMP 0x42822e */
}
void fn_00ab9158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9158u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ab9158 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab915bu, 5u, 0xff95b409e9ull, 0x0ull);
    c->eip = 0xab915bu; recomp_jump(c, 0x414569u); return;  /* 00ab915b JMP 0x414569 */
}
void fn_00ab9160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9160u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab9160 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab9163u, 5u, 0xff94d177e9ull, 0x0ull);
    c->eip = 0xab9163u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9163 JMP 0x4062df */
}
void fn_00ab9168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9168u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9168 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab916bu, 5u, 0xff94d16fe9ull, 0x0ull);
    c->eip = 0xab916bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab916b JMP 0x4062df */
}
void fn_00ab9170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9170u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab9170 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab9173u, 5u, 0xff94d167e9ull, 0x0ull);
    c->eip = 0xab9173u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9173 JMP 0x4062df */
}
void fn_00ab9178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9178u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab9178 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab917bu, 5u, 0xff94a7a3e9ull, 0x0ull);
    c->eip = 0xab917bu; recomp_jump(c, 0x403923u); return;  /* 00ab917b JMP 0x403923 */
}
void fn_00ab9180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9180u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab9180 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab9186u, 5u, 0xff94a798e9ull, 0x0ull);
    c->eip = 0xab9186u; recomp_jump(c, 0x403923u); return;  /* 00ab9186 JMP 0x403923 */
}
void fn_00ab918b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab918bu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ab918b MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab918eu, 5u, 0xff94a201e9ull, 0x0ull);
    c->eip = 0xab918eu; recomp_jump(c, 0x403394u); return;  /* 00ab918e JMP 0x403394 */
}
void fn_00ab9193(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9193u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab9193 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab9196u, 5u, 0xff94a788e9ull, 0x0ull);
    c->eip = 0xab9196u; recomp_jump(c, 0x403923u); return;  /* 00ab9196 JMP 0x403923 */
}
void fn_00ab919b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab919bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab919b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab919eu, 5u, 0xff94a780e9ull, 0x0ull);
    c->eip = 0xab919eu; recomp_jump(c, 0x403923u); return;  /* 00ab919e JMP 0x403923 */
}
void fn_00ab91a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab91a3u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ab91a3 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab91a6u, 5u, 0xff94a1e9e9ull, 0x0ull);
    c->eip = 0xab91a6u; recomp_jump(c, 0x403394u); return;  /* 00ab91a6 JMP 0x403394 */
}
void fn_00ab91b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab91b8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab91b8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab91bbu, 5u, 0xff95b3a9e9ull, 0x0ull);
    c->eip = 0xab91bbu; recomp_jump(c, 0x414569u); return;  /* 00ab91bb JMP 0x414569 */
}
void fn_00ab91c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab91c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab91c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab91c3u, 5u, 0xff94d117e9ull, 0x0ull);
    c->eip = 0xab91c3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab91c3 JMP 0x4062df */
}
void fn_00ab91c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab91c8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab91c8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab91cbu, 5u, 0xff94a753e9ull, 0x0ull);
    c->eip = 0xab91cbu; recomp_jump(c, 0x403923u); return;  /* 00ab91cb JMP 0x403923 */
}
void fn_00ab91d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab91d0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab91d0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab91d3u, 5u, 0xff94a1bce9ull, 0x0ull);
    c->eip = 0xab91d3u; recomp_jump(c, 0x403394u); return;  /* 00ab91d3 JMP 0x403394 */
}
void fn_00ab91d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab91d8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab91d8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab91dbu, 5u, 0xff96f2b8e9ull, 0x0ull);
    c->eip = 0xab91dbu; recomp_jump(c, 0x428498u); return;  /* 00ab91db JMP 0x428498 */
}
void fn_00ab91e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab91e0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab91e0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab91e3u, 5u, 0xff94a73be9ull, 0x0ull);
    c->eip = 0xab91e3u; recomp_jump(c, 0x403923u); return;  /* 00ab91e3 JMP 0x403923 */
}
void fn_00ab91e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab91e8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab91e8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab91ebu, 5u, 0xff94a733e9ull, 0x0ull);
    c->eip = 0xab91ebu; recomp_jump(c, 0x403923u); return;  /* 00ab91eb JMP 0x403923 */
}
void fn_00ab91f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab91f0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab91f0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab91f3u, 5u, 0xff96f2a0e9ull, 0x0ull);
    c->eip = 0xab91f3u; recomp_jump(c, 0x428498u); return;  /* 00ab91f3 JMP 0x428498 */
}
void fn_00ab91f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab91f8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab91f8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab91fbu, 5u, 0xff94a194e9ull, 0x0ull);
    c->eip = 0xab91fbu; recomp_jump(c, 0x403394u); return;  /* 00ab91fb JMP 0x403394 */
}
void fn_00ab920c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab920cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab920c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab920fu, 5u, 0xff96f01ae9ull, 0x0ull);
    c->eip = 0xab920fu; recomp_jump(c, 0x42822eu); return;  /* 00ab920f JMP 0x42822e */
}
void fn_00ab9214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9214u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab9214 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9217u, 5u, 0xff94d0c3e9ull, 0x0ull);
    c->eip = 0xab9217u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9217 JMP 0x4062df */
}
void fn_00ab921c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab921cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab921c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab921fu, 5u, 0xff94d0bbe9ull, 0x0ull);
    c->eip = 0xab921fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab921f JMP 0x4062df */
}
void fn_00ab9224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9224u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab9224 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab9227u, 5u, 0xff94d0b3e9ull, 0x0ull);
    c->eip = 0xab9227u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9227 JMP 0x4062df */
}
void fn_00ab922c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab922cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab922c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab922fu, 5u, 0xff96b4d0e9ull, 0x0ull);
    c->eip = 0xab922fu; recomp_jump(c, 0x424704u); return;  /* 00ab922f JMP 0x424704 */
}
void fn_00ab9240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9240u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab9240 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab9243u, 5u, 0xff96efe6e9ull, 0x0ull);
    c->eip = 0xab9243u; recomp_jump(c, 0x42822eu); return;  /* 00ab9243 JMP 0x42822e */
}
void fn_00ab9248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9248u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab9248 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab924bu, 5u, 0xff94d08fe9ull, 0x0ull);
    c->eip = 0xab924bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab924b JMP 0x4062df */
}
void fn_00ab9250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9250u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab9250 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab9253u, 5u, 0xff94d087e9ull, 0x0ull);
    c->eip = 0xab9253u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9253 JMP 0x4062df */
}
void fn_00ab9258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9258u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab9258 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab925bu, 5u, 0xff94d07fe9ull, 0x0ull);
    c->eip = 0xab925bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab925b JMP 0x4062df */
}
void fn_00ab9260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9260u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab9260 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab9263u, 5u, 0xff94d077e9ull, 0x0ull);
    c->eip = 0xab9263u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9263 JMP 0x4062df */
}
void fn_00ab9268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9268u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab9268 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab926bu, 5u, 0xff96b494e9ull, 0x0ull);
    c->eip = 0xab926bu; recomp_jump(c, 0x424704u); return;  /* 00ab926b JMP 0x424704 */
}
void fn_00ab927c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab927cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab927c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab927fu, 5u, 0xff96b480e9ull, 0x0ull);
    c->eip = 0xab927fu; recomp_jump(c, 0x424704u); return;  /* 00ab927f JMP 0x424704 */
}
void fn_00ab9290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9290u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab9290 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9293u, 5u, 0xff94d047e9ull, 0x0ull);
    c->eip = 0xab9293u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9293 JMP 0x4062df */
}
void fn_00ab9298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9298u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab9298 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab929bu, 5u, 0xff96b464e9ull, 0x0ull);
    c->eip = 0xab929bu; recomp_jump(c, 0x424704u); return;  /* 00ab929b JMP 0x424704 */
}
void fn_00ab92ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab92acu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab92ac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab92afu, 5u, 0xff94d02be9ull, 0x0ull);
    c->eip = 0xab92afu; recomp_jump(c, 0x4062dfu); return;  /* 00ab92af JMP 0x4062df */
}
void fn_00ab92b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab92b4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab92b4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab92b7u, 5u, 0xff96b448e9ull, 0x0ull);
    c->eip = 0xab92b7u; recomp_jump(c, 0x424704u); return;  /* 00ab92b7 JMP 0x424704 */
}
void fn_00ab92c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab92c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab92c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab92cbu, 5u, 0xff96f36de9ull, 0x0ull);
    c->eip = 0xab92cbu; recomp_jump(c, 0x42863du); return;  /* 00ab92cb JMP 0x42863d */
}
void fn_00ab92d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab92d0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab92d0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab92d3u, 5u, 0xff94d007e9ull, 0x0ull);
    c->eip = 0xab92d3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab92d3 JMP 0x4062df */
}
void fn_00ab92d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab92d8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab92d8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab92dbu, 5u, 0xff96f35de9ull, 0x0ull);
    c->eip = 0xab92dbu; recomp_jump(c, 0x42863du); return;  /* 00ab92db JMP 0x42863d */
}
void fn_00ab92e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab92e0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab92e0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab92e3u, 5u, 0xff94932ae8ull, 0x0ull);
    {   /* 00ab92e3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab92e8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab92e8u);
    s3_instruction(c, 0x00ab92e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab92e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab92e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab92e9 RET */
}
void fn_00ab92f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab92f4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab92f4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab92f7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab92f7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab92fau, 5u, 0xff96b124e9ull, 0x0ull);
    c->eip = 0xab92fau; recomp_jump(c, 0x424423u); return;  /* 00ab92fa JMP 0x424423 */
}
void fn_00ab92ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab92ffu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab92ff MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab9302u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ab9302 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00ab9308u, 5u, 0xff96f1ede9ull, 0x0ull);
    c->eip = 0xab9308u; recomp_jump(c, 0x4284fau); return;  /* 00ab9308 JMP 0x4284fa */
}
void fn_00ab930d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab930du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab930d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab9310u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ab9310 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00ab9316u, 5u, 0xff96f1dfe9ull, 0x0ull);
    c->eip = 0xab9316u; recomp_jump(c, 0x4284fau); return;  /* 00ab9316 JMP 0x4284fa */
}
void fn_00ab931b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab931bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab931b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab931eu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ab931e ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ab9324u, 5u, 0xff96f1d1e9ull, 0x0ull);
    c->eip = 0xab9324u; recomp_jump(c, 0x4284fau); return;  /* 00ab9324 JMP 0x4284fa */
}
void fn_00ab9329(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9329u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab9329 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab932cu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ab932c ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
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
    s3_instruction(c, 0x00ab9332u, 5u, 0xff96f1c3e9ull, 0x0ull);
    c->eip = 0xab9332u; recomp_jump(c, 0x4284fau); return;  /* 00ab9332 JMP 0x4284fa */
}
void fn_00ab9337(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9337u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab9337 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab933au, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ab933a ADD ECX,0xa0 */
        uint32_t a_ = c->r[1], b_ = 0xa0u;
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
    s3_instruction(c, 0x00ab9340u, 5u, 0xff96f1b5e9ull, 0x0ull);
    c->eip = 0xab9340u; recomp_jump(c, 0x4284fau); return;  /* 00ab9340 JMP 0x4284fa */
}
void fn_00ab9345(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9345u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab9345 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab9348u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ab9348 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ab934eu, 5u, 0xff96f1a7e9ull, 0x0ull);
    c->eip = 0xab934eu; recomp_jump(c, 0x4284fau); return;  /* 00ab934e JMP 0x4284fa */
}
void fn_00ab9353(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9353u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab9353 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab9356u, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00ab9356 ADD ECX,0xb0 */
        uint32_t a_ = c->r[1], b_ = 0xb0u;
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
    s3_instruction(c, 0x00ab935cu, 5u, 0xff96f1e3e9ull, 0x0ull);
    c->eip = 0xab935cu; recomp_jump(c, 0x428544u); return;  /* 00ab935c JMP 0x428544 */
}
void fn_00ab9361(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9361u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab9361 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab9364u, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00ab9364 ADD ECX,0xb8 */
        uint32_t a_ = c->r[1], b_ = 0xb8u;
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
    s3_instruction(c, 0x00ab936au, 5u, 0xff96f223e9ull, 0x0ull);
    c->eip = 0xab936au; recomp_jump(c, 0x428592u); return;  /* 00ab936a JMP 0x428592 */
}
void fn_00ab936f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab936fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab936f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab9372u, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00ab9372 ADD ECX,0xc0 */
        uint32_t a_ = c->r[1], b_ = 0xc0u;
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
    s3_instruction(c, 0x00ab9378u, 5u, 0xff96f215e9ull, 0x0ull);
    c->eip = 0xab9378u; recomp_jump(c, 0x428592u); return;  /* 00ab9378 JMP 0x428592 */
}
void fn_00ab937d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab937du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab937d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab9380u, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00ab9380 ADD ECX,0xd4 */
        uint32_t a_ = c->r[1], b_ = 0xd4u;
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
    s3_instruction(c, 0x00ab9386u, 5u, 0xffd0fdd0e9ull, 0x0ull);
    c->eip = 0xab9386u; recomp_jump(c, 0x7c915bu); return;  /* 00ab9386 JMP 0x7c915b */
}
void fn_00ab938b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab938bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab938b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab938eu, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00ab938e ADD ECX,0xd8 */
        uint32_t a_ = c->r[1], b_ = 0xd8u;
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
    s3_instruction(c, 0x00ab9394u, 5u, 0xffd0fdc2e9ull, 0x0ull);
    c->eip = 0xab9394u; recomp_jump(c, 0x7c915bu); return;  /* 00ab9394 JMP 0x7c915b */
}
void fn_00ab9399(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9399u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab9399 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab939cu, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00ab939c ADD ECX,0xdc */
        uint32_t a_ = c->r[1], b_ = 0xdcu;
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
    s3_instruction(c, 0x00ab93a2u, 5u, 0xffd0fdb4e9ull, 0x0ull);
    c->eip = 0xab93a2u; recomp_jump(c, 0x7c915bu); return;  /* 00ab93a2 JMP 0x7c915b */
}
void fn_00ab93a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab93a7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab93a7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab93aau, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00ab93aa ADD ECX,0xe0 */
        uint32_t a_ = c->r[1], b_ = 0xe0u;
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
    s3_instruction(c, 0x00ab93b0u, 5u, 0xff96f0e3e9ull, 0x0ull);
    c->eip = 0xab93b0u; recomp_jump(c, 0x428498u); return;  /* 00ab93b0 JMP 0x428498 */
}
void fn_00ab93b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab93b5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab93b5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab93b8u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00ab93b8 ADD ECX,0xe4 */
        uint32_t a_ = c->r[1], b_ = 0xe4u;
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
    s3_instruction(c, 0x00ab93beu, 5u, 0xff94926be9ull, 0x0ull);
    c->eip = 0xab93beu; recomp_jump(c, 0x40262eu); return;  /* 00ab93be JMP 0x40262e */
}
void fn_00ab93c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab93c3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab93c3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab93c6u, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00ab93c6 ADD ECX,0xe8 */
        uint32_t a_ = c->r[1], b_ = 0xe8u;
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
    s3_instruction(c, 0x00ab93ccu, 5u, 0xff95b198e9ull, 0x0ull);
    c->eip = 0xab93ccu; recomp_jump(c, 0x414569u); return;  /* 00ab93cc JMP 0x414569 */
}
void fn_00ab93d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab93d1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab93d1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab93d4u, 6u, 0xecc181ull, 0x0ull);
    {   /* 00ab93d4 ADD ECX,0xec */
        uint32_t a_ = c->r[1], b_ = 0xecu;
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
    s3_instruction(c, 0x00ab93dau, 5u, 0xff95b18ae9ull, 0x0ull);
    c->eip = 0xab93dau; recomp_jump(c, 0x414569u); return;  /* 00ab93da JMP 0x414569 */
}
void fn_00ab93df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab93dfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab93df MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab93e2u, 6u, 0x108c181ull, 0x0ull);
    {   /* 00ab93e2 ADD ECX,0x108 */
        uint32_t a_ = c->r[1], b_ = 0x108u;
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
    s3_instruction(c, 0x00ab93e8u, 5u, 0xff96f1efe9ull, 0x0ull);
    c->eip = 0xab93e8u; recomp_jump(c, 0x4285dcu); return;  /* 00ab93e8 JMP 0x4285dc */
}
void fn_00ab93ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab93edu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab93ed MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab93f0u, 6u, 0x110c181ull, 0x0ull);
    {   /* 00ab93f0 ADD ECX,0x110 */
        uint32_t a_ = c->r[1], b_ = 0x110u;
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
    s3_instruction(c, 0x00ab93f6u, 5u, 0xff95b1cbe9ull, 0x0ull);
    c->eip = 0xab93f6u; recomp_jump(c, 0x4145c6u); return;  /* 00ab93f6 JMP 0x4145c6 */
}
void fn_00ab93fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab93fbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab93fb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab93feu, 6u, 0x114c181ull, 0x0ull);
    {   /* 00ab93fe ADD ECX,0x114 */
        uint32_t a_ = c->r[1], b_ = 0x114u;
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
    s3_instruction(c, 0x00ab9404u, 5u, 0xffe2d79ae9ull, 0x0ull);
    c->eip = 0xab9404u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ab9404 JMP 0x8e6ba3 */
}
void fn_00ab9409(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9409u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab9409 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab940cu, 5u, 0xff94924de9ull, 0x0ull);
    c->eip = 0xab940cu; recomp_jump(c, 0x40265eu); return;  /* 00ab940c JMP 0x40265e */
}
void fn_00ab941c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab941cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab941c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab941fu, 5u, 0xff96afffe9ull, 0x0ull);
    c->eip = 0xab941fu; recomp_jump(c, 0x424423u); return;  /* 00ab941f JMP 0x424423 */
}
void fn_00ab9424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9424u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9424 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9427u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00ab9427 ADD ECX,0x78 */
        uint32_t a_ = c->r[1], b_ = 0x78u;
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
    s3_instruction(c, 0x00ab942au, 5u, 0xff96f0cbe9ull, 0x0ull);
    c->eip = 0xab942au; recomp_jump(c, 0x4284fau); return;  /* 00ab942a JMP 0x4284fa */
}
void fn_00ab942f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab942fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab942f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9432u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ab9432 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00ab9438u, 5u, 0xff96f0bde9ull, 0x0ull);
    c->eip = 0xab9438u; recomp_jump(c, 0x4284fau); return;  /* 00ab9438 JMP 0x4284fa */
}
void fn_00ab943d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab943du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab943d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9440u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ab9440 ADD ECX,0x88 */
        uint32_t a_ = c->r[1], b_ = 0x88u;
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
    s3_instruction(c, 0x00ab9446u, 5u, 0xff96f0afe9ull, 0x0ull);
    c->eip = 0xab9446u; recomp_jump(c, 0x4284fau); return;  /* 00ab9446 JMP 0x4284fa */
}
void fn_00ab944b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab944bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab944b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab944eu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ab944e ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ab9454u, 5u, 0xff96f0a1e9ull, 0x0ull);
    c->eip = 0xab9454u; recomp_jump(c, 0x4284fau); return;  /* 00ab9454 JMP 0x4284fa */
}
void fn_00ab9459(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9459u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9459 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab945cu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ab945c ADD ECX,0x98 */
        uint32_t a_ = c->r[1], b_ = 0x98u;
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
    s3_instruction(c, 0x00ab9462u, 5u, 0xff96f093e9ull, 0x0ull);
    c->eip = 0xab9462u; recomp_jump(c, 0x4284fau); return;  /* 00ab9462 JMP 0x4284fa */
}
void fn_00ab9467(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9467u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9467 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab946au, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ab946a ADD ECX,0xa0 */
        uint32_t a_ = c->r[1], b_ = 0xa0u;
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
    s3_instruction(c, 0x00ab9470u, 5u, 0xff96f085e9ull, 0x0ull);
    c->eip = 0xab9470u; recomp_jump(c, 0x4284fau); return;  /* 00ab9470 JMP 0x4284fa */
}
void fn_00ab9475(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9475u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9475 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9478u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ab9478 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ab947eu, 5u, 0xff96f0c1e9ull, 0x0ull);
    c->eip = 0xab947eu; recomp_jump(c, 0x428544u); return;  /* 00ab947e JMP 0x428544 */
}
void fn_00ab9483(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9483u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9483 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9486u, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00ab9486 ADD ECX,0xb0 */
        uint32_t a_ = c->r[1], b_ = 0xb0u;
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
    s3_instruction(c, 0x00ab948cu, 5u, 0xff96f101e9ull, 0x0ull);
    c->eip = 0xab948cu; recomp_jump(c, 0x428592u); return;  /* 00ab948c JMP 0x428592 */
}
void fn_00ab9491(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9491u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9491 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9494u, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00ab9494 ADD ECX,0xb8 */
        uint32_t a_ = c->r[1], b_ = 0xb8u;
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
    s3_instruction(c, 0x00ab949au, 5u, 0xff96f0f3e9ull, 0x0ull);
    c->eip = 0xab949au; recomp_jump(c, 0x428592u); return;  /* 00ab949a JMP 0x428592 */
}
void fn_00ab949f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab949fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab949f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab94a2u, 6u, 0xccc181ull, 0x0ull);
    {   /* 00ab94a2 ADD ECX,0xcc */
        uint32_t a_ = c->r[1], b_ = 0xccu;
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
    s3_instruction(c, 0x00ab94a8u, 5u, 0xffd0fcaee9ull, 0x0ull);
    c->eip = 0xab94a8u; recomp_jump(c, 0x7c915bu); return;  /* 00ab94a8 JMP 0x7c915b */
}
void fn_00ab94ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab94adu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab94ad MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab94b0u, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00ab94b0 ADD ECX,0xd0 */
        uint32_t a_ = c->r[1], b_ = 0xd0u;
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
    s3_instruction(c, 0x00ab94b6u, 5u, 0xffd0fca0e9ull, 0x0ull);
    c->eip = 0xab94b6u; recomp_jump(c, 0x7c915bu); return;  /* 00ab94b6 JMP 0x7c915b */
}
void fn_00ab94bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab94bbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab94bb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab94beu, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00ab94be ADD ECX,0xd4 */
        uint32_t a_ = c->r[1], b_ = 0xd4u;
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
    s3_instruction(c, 0x00ab94c4u, 5u, 0xffd0fc92e9ull, 0x0ull);
    c->eip = 0xab94c4u; recomp_jump(c, 0x7c915bu); return;  /* 00ab94c4 JMP 0x7c915b */
}
void fn_00ab94c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab94c9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab94c9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab94ccu, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00ab94cc ADD ECX,0xd8 */
        uint32_t a_ = c->r[1], b_ = 0xd8u;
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
    s3_instruction(c, 0x00ab94d2u, 5u, 0xff96efc1e9ull, 0x0ull);
    c->eip = 0xab94d2u; recomp_jump(c, 0x428498u); return;  /* 00ab94d2 JMP 0x428498 */
}
void fn_00ab94d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab94d7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab94d7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab94dau, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00ab94da ADD ECX,0xdc */
        uint32_t a_ = c->r[1], b_ = 0xdcu;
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
    s3_instruction(c, 0x00ab94e0u, 5u, 0xff949149e9ull, 0x0ull);
    c->eip = 0xab94e0u; recomp_jump(c, 0x40262eu); return;  /* 00ab94e0 JMP 0x40262e */
}
void fn_00ab94e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab94e5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab94e5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab94e8u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00ab94e8 ADD ECX,0xe0 */
        uint32_t a_ = c->r[1], b_ = 0xe0u;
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
    s3_instruction(c, 0x00ab94eeu, 5u, 0xff95b076e9ull, 0x0ull);
    c->eip = 0xab94eeu; recomp_jump(c, 0x414569u); return;  /* 00ab94ee JMP 0x414569 */
}
void fn_00ab94f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab94f3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab94f3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab94f6u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00ab94f6 ADD ECX,0xe4 */
        uint32_t a_ = c->r[1], b_ = 0xe4u;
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
    s3_instruction(c, 0x00ab94fcu, 5u, 0xff95b068e9ull, 0x0ull);
    c->eip = 0xab94fcu; recomp_jump(c, 0x414569u); return;  /* 00ab94fc JMP 0x414569 */
}
void fn_00ab9501(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9501u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9501 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9504u, 6u, 0x100c181ull, 0x0ull);
    {   /* 00ab9504 ADD ECX,0x100 */
        uint32_t a_ = c->r[1], b_ = 0x100u;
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
    s3_instruction(c, 0x00ab950au, 5u, 0xff96f0cde9ull, 0x0ull);
    c->eip = 0xab950au; recomp_jump(c, 0x4285dcu); return;  /* 00ab950a JMP 0x4285dc */
}
void fn_00ab950f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab950fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab950f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9512u, 6u, 0x108c181ull, 0x0ull);
    {   /* 00ab9512 ADD ECX,0x108 */
        uint32_t a_ = c->r[1], b_ = 0x108u;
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
    s3_instruction(c, 0x00ab9518u, 5u, 0xff95b0a9e9ull, 0x0ull);
    c->eip = 0xab9518u; recomp_jump(c, 0x4145c6u); return;  /* 00ab9518 JMP 0x4145c6 */
}
void fn_00ab9528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9528u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab9528 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab952bu, 5u, 0xff9490e2e8ull, 0x0ull);
    {   /* 00ab952b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab9530u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab9530u);
    s3_instruction(c, 0x00ab9530u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab9530 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab9531u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab9531 RET */
}
void fn_00ab9532(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9532u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab9532 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab9535u, 5u, 0xff96f149e9ull, 0x0ull);
    c->eip = 0xab9535u; recomp_jump(c, 0x428683u); return;  /* 00ab9535 JMP 0x428683 */
}
void fn_00ab953a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab953au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab953a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab953du, 5u, 0xff94cd9de9ull, 0x0ull);
    c->eip = 0xab953du; recomp_jump(c, 0x4062dfu); return;  /* 00ab953d JMP 0x4062df */
}
void fn_00ab954c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab954cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab954c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab954fu, 5u, 0xff96c5e9e9ull, 0x0ull);
    c->eip = 0xab954fu; recomp_jump(c, 0x425b3du); return;  /* 00ab954f JMP 0x425b3d */
}
void fn_00ab9554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9554u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab9554 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9557u, 5u, 0xff949102e9ull, 0x0ull);
    c->eip = 0xab9557u; recomp_jump(c, 0x40265eu); return;  /* 00ab9557 JMP 0x40265e */
}
void fn_00ab955c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab955cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab955c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab955fu, 5u, 0xff9490aee8ull, 0x0ull);
    {   /* 00ab955f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab9564u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab9564u);
    s3_instruction(c, 0x00ab9564u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab9564 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab9565u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab9565 RET */
}
void fn_00ab9566(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9566u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab9566 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9569u, 5u, 0xff9490f0e9ull, 0x0ull);
    c->eip = 0xab9569u; recomp_jump(c, 0x40265eu); return;  /* 00ab9569 JMP 0x40265e */
}
void fn_00ab956e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab956eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab956e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9571u, 5u, 0xff94909ce8ull, 0x0ull);
    {   /* 00ab9571 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab9576u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab9576u);
    s3_instruction(c, 0x00ab9576u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab9576 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab9577u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab9577 RET */
}
void fn_00ab9578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9578u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab9578 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab957bu, 5u, 0xff9490dee9ull, 0x0ull);
    c->eip = 0xab957bu; recomp_jump(c, 0x40265eu); return;  /* 00ab957b JMP 0x40265e */
}
void fn_00ab9580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9580u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab9580 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9583u, 5u, 0xff94908ae8ull, 0x0ull);
    {   /* 00ab9583 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab9588u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab9588u);
    s3_instruction(c, 0x00ab9588u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab9588 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab9589u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab9589 RET */
}
void fn_00ab958a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab958au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab958a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab958du, 5u, 0xff9490cce9ull, 0x0ull);
    c->eip = 0xab958du; recomp_jump(c, 0x40265eu); return;  /* 00ab958d JMP 0x40265e */
}
void fn_00ab9592(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9592u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab9592 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9595u, 5u, 0xff949078e8ull, 0x0ull);
    {   /* 00ab9595 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab959au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab959au);
    s3_instruction(c, 0x00ab959au, 1u, 0x59ull, 0x0ull);
    {   /* 00ab959a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab959bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab959b RET */
}
void fn_00ab959c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab959cu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab959c LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab95a2u, 5u, 0xff9b2491e9ull, 0x0ull);
    c->eip = 0xab95a2u; recomp_jump(c, 0x46ba38u); return;  /* 00ab95a2 JMP 0x46ba38 */
}
void fn_00ab95a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab95a7u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab95a7 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab95aau, 5u, 0xff94a374e9ull, 0x0ull);
    c->eip = 0xab95aau; recomp_jump(c, 0x403923u); return;  /* 00ab95aa JMP 0x403923 */
}
void fn_00ab95af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab95afu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab95af LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab95b2u, 5u, 0xff94a36ce9ull, 0x0ull);
    c->eip = 0xab95b2u; recomp_jump(c, 0x403923u); return;  /* 00ab95b2 JMP 0x403923 */
}
void fn_00ab95b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab95b7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab95b7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab95bau, 5u, 0xff949dd5e9ull, 0x0ull);
    c->eip = 0xab95bau; recomp_jump(c, 0x403394u); return;  /* 00ab95ba JMP 0x403394 */
}
void fn_00ab95bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab95bfu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab95bf LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab95c2u, 5u, 0xff94a35ce9ull, 0x0ull);
    c->eip = 0xab95c2u; recomp_jump(c, 0x403923u); return;  /* 00ab95c2 JMP 0x403923 */
}
void fn_00ab95c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab95c7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab95c7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab95cau, 5u, 0xff95aff7e9ull, 0x0ull);
    c->eip = 0xab95cau; recomp_jump(c, 0x4145c6u); return;  /* 00ab95ca JMP 0x4145c6 */
}
void fn_00ab95cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab95cfu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab95cf LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab95d2u, 5u, 0xff94a34ce9ull, 0x0ull);
    c->eip = 0xab95d2u; recomp_jump(c, 0x403923u); return;  /* 00ab95d2 JMP 0x403923 */
}
void fn_00ab95d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab95d7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab95d7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab95dau, 5u, 0xff95afe7e9ull, 0x0ull);
    c->eip = 0xab95dau; recomp_jump(c, 0x4145c6u); return;  /* 00ab95da JMP 0x4145c6 */
}
void fn_00ab95df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab95dfu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab95df LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab95e2u, 5u, 0xff95afdfe9ull, 0x0ull);
    c->eip = 0xab95e2u; recomp_jump(c, 0x4145c6u); return;  /* 00ab95e2 JMP 0x4145c6 */
}
void fn_00ab95f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab95f4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab95f4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab95f7u, 5u, 0xff95af6de9ull, 0x0ull);
    c->eip = 0xab95f7u; recomp_jump(c, 0x414569u); return;  /* 00ab95f7 JMP 0x414569 */
}
void fn_00ab95fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab95fcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab95fc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab95ffu, 5u, 0xff94ccdbe9ull, 0x0ull);
    c->eip = 0xab95ffu; recomp_jump(c, 0x4062dfu); return;  /* 00ab95ff JMP 0x4062df */
}
void fn_00ab9604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9604u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab9604 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab9607u, 5u, 0xff94a317e9ull, 0x0ull);
    c->eip = 0xab9607u; recomp_jump(c, 0x403923u); return;  /* 00ab9607 JMP 0x403923 */
}
void fn_00ab960c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab960cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab960c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab960fu, 5u, 0xff94cccbe9ull, 0x0ull);
    c->eip = 0xab960fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab960f JMP 0x4062df */
}
void fn_00ab9614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9614u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab9614 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab9617u, 5u, 0xff94a307e9ull, 0x0ull);
    c->eip = 0xab9617u; recomp_jump(c, 0x403923u); return;  /* 00ab9617 JMP 0x403923 */
}
void fn_00ab961c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab961cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab961c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab961fu, 5u, 0xff94a2ffe9ull, 0x0ull);
    c->eip = 0xab961fu; recomp_jump(c, 0x403923u); return;  /* 00ab961f JMP 0x403923 */
}
void fn_00ab9624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9624u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab9624 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab9627u, 5u, 0xff96ee6ce9ull, 0x0ull);
    c->eip = 0xab9627u; recomp_jump(c, 0x428498u); return;  /* 00ab9627 JMP 0x428498 */
}
void fn_00ab962c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab962cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab962c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab962fu, 5u, 0xff949d60e9ull, 0x0ull);
    c->eip = 0xab962fu; recomp_jump(c, 0x403394u); return;  /* 00ab962f JMP 0x403394 */
}
void fn_00ab9640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9640u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab9640 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab9643u, 5u, 0xffb22aa5e9ull, 0x0ull);
    c->eip = 0xab9643u; recomp_jump(c, 0x5dc0edu); return;  /* 00ab9643 JMP 0x5dc0ed */
}
void fn_00ab9648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9648u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab9648 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab964bu, 5u, 0xff94cc8fe9ull, 0x0ull);
    c->eip = 0xab964bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab964b JMP 0x4062df */
}
void fn_00ab9650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9650u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab9650 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab9653u, 5u, 0xffb22a95e9ull, 0x0ull);
    c->eip = 0xab9653u; recomp_jump(c, 0x5dc0edu); return;  /* 00ab9653 JMP 0x5dc0ed */
}
void fn_00ab9658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9658u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab9658 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab965bu, 5u, 0xff94cc7fe9ull, 0x0ull);
    c->eip = 0xab965bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab965b JMP 0x4062df */
}
void fn_00ab9660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9660u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab9660 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9663u, 5u, 0xff94cc77e9ull, 0x0ull);
    c->eip = 0xab9663u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9663 JMP 0x4062df */
}
void fn_00ab9668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9668u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab9668 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab966bu, 5u, 0xff94cc6fe9ull, 0x0ull);
    c->eip = 0xab966bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab966b JMP 0x4062df */
}
void fn_00ab9670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9670u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab9670 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab9673u, 5u, 0xff94cc67e9ull, 0x0ull);
    c->eip = 0xab9673u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9673 JMP 0x4062df */
}
void fn_00ab9678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9678u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab9678 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab967bu, 5u, 0xff94cc5fe9ull, 0x0ull);
    c->eip = 0xab967bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab967b JMP 0x4062df */
}
void fn_00ab968c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab968cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ab968c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ab968fu, 5u, 0xff94cc4be9ull, 0x0ull);
    c->eip = 0xab968fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab968f JMP 0x4062df */
}
void fn_00ab9694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9694u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab9694 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9697u, 5u, 0xff94cc43e9ull, 0x0ull);
    c->eip = 0xab9697u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9697 JMP 0x4062df */
}
void fn_00ab969c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab969cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab969c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab969fu, 5u, 0xff94cc3be9ull, 0x0ull);
    c->eip = 0xab969fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab969f JMP 0x4062df */
}
void fn_00ab96a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab96a4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab96a4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab96a7u, 5u, 0xff94cc33e9ull, 0x0ull);
    c->eip = 0xab96a7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab96a7 JMP 0x4062df */
}
void fn_00ab96b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab96b8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab96b8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab96bbu, 5u, 0xff96eb6ee9ull, 0x0ull);
    c->eip = 0xab96bbu; recomp_jump(c, 0x42822eu); return;  /* 00ab96bb JMP 0x42822e */
}
void fn_00ab96cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab96ccu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab96cc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab96cfu, 5u, 0xffb22a19e9ull, 0x0ull);
    c->eip = 0xab96cfu; recomp_jump(c, 0x5dc0edu); return;  /* 00ab96cf JMP 0x5dc0ed */
}
void fn_00ab96d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab96d4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab96d4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab96d7u, 5u, 0xff94cc03e9ull, 0x0ull);
    c->eip = 0xab96d7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab96d7 JMP 0x4062df */
}
void fn_00ab96e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab96e8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab96e8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab96ebu, 5u, 0xff96c44de9ull, 0x0ull);
    c->eip = 0xab96ebu; recomp_jump(c, 0x425b3du); return;  /* 00ab96eb JMP 0x425b3d */
}
void fn_00ab96f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab96f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab96f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab96f3u, 5u, 0xff948f66e9ull, 0x0ull);
    c->eip = 0xab96f3u; recomp_jump(c, 0x40265eu); return;  /* 00ab96f3 JMP 0x40265e */
}
void fn_00ab96f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab96f8u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ab96f8 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab96fbu, 5u, 0xff948f12e8ull, 0x0ull);
    {   /* 00ab96fb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab9700u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab9700u);
    s3_instruction(c, 0x00ab9700u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab9700 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab9701u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab9701 RET */
}
void fn_00ab9702(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9702u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9702 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab9705u, 5u, 0xff95aebce9ull, 0x0ull);
    c->eip = 0xab9705u; recomp_jump(c, 0x4145c6u); return;  /* 00ab9705 JMP 0x4145c6 */
}
void fn_00ab970a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab970au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab970a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab970du, 5u, 0xff94a211e9ull, 0x0ull);
    c->eip = 0xab970du; recomp_jump(c, 0x403923u); return;  /* 00ab970d JMP 0x403923 */
}
void fn_00ab9712(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9712u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab9712 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab9715u, 5u, 0xff95aeace9ull, 0x0ull);
    c->eip = 0xab9715u; recomp_jump(c, 0x4145c6u); return;  /* 00ab9715 JMP 0x4145c6 */
}
void fn_00ab971a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab971au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab971a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab971du, 5u, 0xff95aea4e9ull, 0x0ull);
    c->eip = 0xab971du; recomp_jump(c, 0x4145c6u); return;  /* 00ab971d JMP 0x4145c6 */
}
void fn_00ab9722(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9722u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9722 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab9725u, 5u, 0xff94cbb5e9ull, 0x0ull);
    c->eip = 0xab9725u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9725 JMP 0x4062df */
}
void fn_00ab972a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab972au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab972a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab972du, 5u, 0xff94cbade9ull, 0x0ull);
    c->eip = 0xab972du; recomp_jump(c, 0x4062dfu); return;  /* 00ab972d JMP 0x4062df */
}
void fn_00ab9732(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9732u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9732 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab9735u, 5u, 0xff94cba5e9ull, 0x0ull);
    c->eip = 0xab9735u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9735 JMP 0x4062df */
}
void fn_00ab973a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab973au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab973a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab973du, 5u, 0xff94cb9de9ull, 0x0ull);
    c->eip = 0xab973du; recomp_jump(c, 0x4062dfu); return;  /* 00ab973d JMP 0x4062df */
}
void fn_00ab9742(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9742u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9742 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab9745u, 5u, 0xff94cb95e9ull, 0x0ull);
    c->eip = 0xab9745u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9745 JMP 0x4062df */
}
void fn_00ab974a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab974au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab974a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab974du, 5u, 0xff94cb8de9ull, 0x0ull);
    c->eip = 0xab974du; recomp_jump(c, 0x4062dfu); return;  /* 00ab974d JMP 0x4062df */
}
void fn_00ab9752(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9752u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9752 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab9755u, 5u, 0xff94cb85e9ull, 0x0ull);
    c->eip = 0xab9755u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9755 JMP 0x4062df */
}
void fn_00ab975a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab975au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab975a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab975du, 5u, 0xff94cb7de9ull, 0x0ull);
    c->eip = 0xab975du; recomp_jump(c, 0x4062dfu); return;  /* 00ab975d JMP 0x4062df */
}
void fn_00ab9762(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9762u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9762 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab9765u, 5u, 0xff94cb75e9ull, 0x0ull);
    c->eip = 0xab9765u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9765 JMP 0x4062df */
}
void fn_00ab976a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab976au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab976a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab976du, 5u, 0xff94cb6de9ull, 0x0ull);
    c->eip = 0xab976du; recomp_jump(c, 0x4062dfu); return;  /* 00ab976d JMP 0x4062df */
}
void fn_00ab9772(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9772u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9772 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab9775u, 5u, 0xff94cb65e9ull, 0x0ull);
    c->eip = 0xab9775u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9775 JMP 0x4062df */
}
void fn_00ab977a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab977au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab977a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab977du, 5u, 0xff94cb5de9ull, 0x0ull);
    c->eip = 0xab977du; recomp_jump(c, 0x4062dfu); return;  /* 00ab977d JMP 0x4062df */
}
void fn_00ab9782(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9782u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9782 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab9785u, 5u, 0xff94cb55e9ull, 0x0ull);
    c->eip = 0xab9785u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9785 JMP 0x4062df */
}
void fn_00ab978a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab978au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab978a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab978du, 5u, 0xff94cb4de9ull, 0x0ull);
    c->eip = 0xab978du; recomp_jump(c, 0x4062dfu); return;  /* 00ab978d JMP 0x4062df */
}
void fn_00ab9792(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9792u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9792 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab9795u, 5u, 0xff94cb45e9ull, 0x0ull);
    c->eip = 0xab9795u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9795 JMP 0x4062df */
}
void fn_00ab979a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab979au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab979a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab979du, 5u, 0xff94cb3de9ull, 0x0ull);
    c->eip = 0xab979du; recomp_jump(c, 0x4062dfu); return;  /* 00ab979d JMP 0x4062df */
}
void fn_00ab97a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab97a2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab97a2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab97a5u, 5u, 0xff94cb35e9ull, 0x0ull);
    c->eip = 0xab97a5u; recomp_jump(c, 0x4062dfu); return;  /* 00ab97a5 JMP 0x4062df */
}
void fn_00ab97aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab97aau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab97aa LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab97adu, 5u, 0xff94cb2de9ull, 0x0ull);
    c->eip = 0xab97adu; recomp_jump(c, 0x4062dfu); return;  /* 00ab97ad JMP 0x4062df */
}
void fn_00ab97b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab97b2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab97b2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab97b5u, 5u, 0xff94cb25e9ull, 0x0ull);
    c->eip = 0xab97b5u; recomp_jump(c, 0x4062dfu); return;  /* 00ab97b5 JMP 0x4062df */
}
void fn_00ab97ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab97bau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab97ba LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab97bdu, 5u, 0xff94cb1de9ull, 0x0ull);
    c->eip = 0xab97bdu; recomp_jump(c, 0x4062dfu); return;  /* 00ab97bd JMP 0x4062df */
}
void fn_00ab97c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab97c2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab97c2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab97c5u, 5u, 0xff94cb15e9ull, 0x0ull);
    c->eip = 0xab97c5u; recomp_jump(c, 0x4062dfu); return;  /* 00ab97c5 JMP 0x4062df */
}
void fn_00ab97ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab97cau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab97ca LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab97cdu, 5u, 0xff94cb0de9ull, 0x0ull);
    c->eip = 0xab97cdu; recomp_jump(c, 0x4062dfu); return;  /* 00ab97cd JMP 0x4062df */
}
void fn_00ab97d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab97d2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab97d2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab97d5u, 5u, 0xff94cb05e9ull, 0x0ull);
    c->eip = 0xab97d5u; recomp_jump(c, 0x4062dfu); return;  /* 00ab97d5 JMP 0x4062df */
}
void fn_00ab97da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab97dau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab97da LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab97ddu, 5u, 0xff94cafde9ull, 0x0ull);
    c->eip = 0xab97ddu; recomp_jump(c, 0x4062dfu); return;  /* 00ab97dd JMP 0x4062df */
}
void fn_00ab97e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab97e2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab97e2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab97e5u, 5u, 0xff94caf5e9ull, 0x0ull);
    c->eip = 0xab97e5u; recomp_jump(c, 0x4062dfu); return;  /* 00ab97e5 JMP 0x4062df */
}
void fn_00ab97ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab97eau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab97ea LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab97edu, 5u, 0xff94caede9ull, 0x0ull);
    c->eip = 0xab97edu; recomp_jump(c, 0x4062dfu); return;  /* 00ab97ed JMP 0x4062df */
}
void fn_00ab97f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab97f2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab97f2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab97f5u, 5u, 0xff94cae5e9ull, 0x0ull);
    c->eip = 0xab97f5u; recomp_jump(c, 0x4062dfu); return;  /* 00ab97f5 JMP 0x4062df */
}
void fn_00ab97fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab97fau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab97fa LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab97fdu, 5u, 0xff94cadde9ull, 0x0ull);
    c->eip = 0xab97fdu; recomp_jump(c, 0x4062dfu); return;  /* 00ab97fd JMP 0x4062df */
}
void fn_00ab9802(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9802u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9802 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab9805u, 5u, 0xff94cad5e9ull, 0x0ull);
    c->eip = 0xab9805u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9805 JMP 0x4062df */
}
void fn_00ab980a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab980au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab980a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab980du, 5u, 0xff94cacde9ull, 0x0ull);
    c->eip = 0xab980du; recomp_jump(c, 0x4062dfu); return;  /* 00ab980d JMP 0x4062df */
}
void fn_00ab9812(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9812u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9812 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab9815u, 5u, 0xff94cac5e9ull, 0x0ull);
    c->eip = 0xab9815u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9815 JMP 0x4062df */
}
void fn_00ab981a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab981au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab981a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab981du, 5u, 0xff94cabde9ull, 0x0ull);
    c->eip = 0xab981du; recomp_jump(c, 0x4062dfu); return;  /* 00ab981d JMP 0x4062df */
}
void fn_00ab9822(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9822u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9822 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab9825u, 5u, 0xff94cab5e9ull, 0x0ull);
    c->eip = 0xab9825u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9825 JMP 0x4062df */
}
void fn_00ab982a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab982au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab982a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab982du, 5u, 0xff94caade9ull, 0x0ull);
    c->eip = 0xab982du; recomp_jump(c, 0x4062dfu); return;  /* 00ab982d JMP 0x4062df */
}
void fn_00ab9832(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9832u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9832 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab9835u, 5u, 0xff94caa5e9ull, 0x0ull);
    c->eip = 0xab9835u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9835 JMP 0x4062df */
}
void fn_00ab983a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab983au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab983a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab983du, 5u, 0xff94ca9de9ull, 0x0ull);
    c->eip = 0xab983du; recomp_jump(c, 0x4062dfu); return;  /* 00ab983d JMP 0x4062df */
}
void fn_00ab984c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab984cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab984c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab984fu, 5u, 0xff95ad15e9ull, 0x0ull);
    c->eip = 0xab984fu; recomp_jump(c, 0x414569u); return;  /* 00ab984f JMP 0x414569 */
}
void fn_00ab9854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9854u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab9854 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab9857u, 5u, 0xff94ca83e9ull, 0x0ull);
    c->eip = 0xab9857u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9857 JMP 0x4062df */
}
void fn_00ab985c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab985cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ab985c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ab985fu, 5u, 0xff94a0bfe9ull, 0x0ull);
    c->eip = 0xab985fu; recomp_jump(c, 0x403923u); return;  /* 00ab985f JMP 0x403923 */
}
void fn_00ab9864(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9864u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ab9864 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ab986au, 5u, 0xff94a0b4e9ull, 0x0ull);
    c->eip = 0xab986au; recomp_jump(c, 0x403923u); return;  /* 00ab986a JMP 0x403923 */
}
void fn_00ab986f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab986fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab986f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab9872u, 5u, 0xff949b1de9ull, 0x0ull);
    c->eip = 0xab9872u; recomp_jump(c, 0x403394u); return;  /* 00ab9872 JMP 0x403394 */
}
void fn_00ab9877(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9877u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ab9877 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ab987du, 5u, 0xff94a0a1e9ull, 0x0ull);
    c->eip = 0xab987du; recomp_jump(c, 0x403923u); return;  /* 00ab987d JMP 0x403923 */
}
void fn_00ab9882(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9882u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab9882 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab9885u, 5u, 0xff95acdfe9ull, 0x0ull);
    c->eip = 0xab9885u; recomp_jump(c, 0x414569u); return;  /* 00ab9885 JMP 0x414569 */
}
void fn_00ab988a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab988au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab988a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab988du, 5u, 0xff94a091e9ull, 0x0ull);
    c->eip = 0xab988du; recomp_jump(c, 0x403923u); return;  /* 00ab988d JMP 0x403923 */
}
void fn_00ab9892(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9892u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab9892 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab9895u, 5u, 0xff94a089e9ull, 0x0ull);
    c->eip = 0xab9895u; recomp_jump(c, 0x403923u); return;  /* 00ab9895 JMP 0x403923 */
}
void fn_00ab989a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab989au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab989a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab989du, 5u, 0xff96ebf6e9ull, 0x0ull);
    c->eip = 0xab989du; recomp_jump(c, 0x428498u); return;  /* 00ab989d JMP 0x428498 */
}
void fn_00ab98a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab98a2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab98a2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab98a5u, 5u, 0xff94ca35e9ull, 0x0ull);
    c->eip = 0xab98a5u; recomp_jump(c, 0x4062dfu); return;  /* 00ab98a5 JMP 0x4062df */
}
void fn_00ab98aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab98aau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab98aa LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab98adu, 5u, 0xff94ca2de9ull, 0x0ull);
    c->eip = 0xab98adu; recomp_jump(c, 0x4062dfu); return;  /* 00ab98ad JMP 0x4062df */
}
void fn_00ab98b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab98b2u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ab98b2 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab98b5u, 5u, 0xff949adae9ull, 0x0ull);
    c->eip = 0xab98b5u; recomp_jump(c, 0x403394u); return;  /* 00ab98b5 JMP 0x403394 */
}
void fn_00ab98ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab98bau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab98ba LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab98bdu, 5u, 0xff94a061e9ull, 0x0ull);
    c->eip = 0xab98bdu; recomp_jump(c, 0x403923u); return;  /* 00ab98bd JMP 0x403923 */
}
void fn_00ab98c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab98c2u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab98c2 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab98c5u, 5u, 0xff94a059e9ull, 0x0ull);
    c->eip = 0xab98c5u; recomp_jump(c, 0x403923u); return;  /* 00ab98c5 JMP 0x403923 */
}
void fn_00ab98ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab98cau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab98ca LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab98cdu, 5u, 0xff94a051e9ull, 0x0ull);
    c->eip = 0xab98cdu; recomp_jump(c, 0x403923u); return;  /* 00ab98cd JMP 0x403923 */
}
void fn_00ab98d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab98d2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab98d2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab98d5u, 5u, 0xff96ebbee9ull, 0x0ull);
    c->eip = 0xab98d5u; recomp_jump(c, 0x428498u); return;  /* 00ab98d5 JMP 0x428498 */
}
void fn_00ab98da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab98dau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab98da LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab98ddu, 5u, 0xff94c9fde9ull, 0x0ull);
    c->eip = 0xab98ddu; recomp_jump(c, 0x4062dfu); return;  /* 00ab98dd JMP 0x4062df */
}
void fn_00ab98e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab98e2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab98e2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab98e5u, 5u, 0xff94c9f5e9ull, 0x0ull);
    c->eip = 0xab98e5u; recomp_jump(c, 0x4062dfu); return;  /* 00ab98e5 JMP 0x4062df */
}
void fn_00ab98ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab98eau, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ab98ea MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab98edu, 5u, 0xff949aa2e9ull, 0x0ull);
    c->eip = 0xab98edu; recomp_jump(c, 0x403394u); return;  /* 00ab98ed JMP 0x403394 */
}
void fn_00ab98f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab98f2u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab98f2 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab98f5u, 5u, 0xff94a029e9ull, 0x0ull);
    c->eip = 0xab98f5u; recomp_jump(c, 0x403923u); return;  /* 00ab98f5 JMP 0x403923 */
}
void fn_00ab98fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab98fau, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab98fa LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab98fdu, 5u, 0xff94a021e9ull, 0x0ull);
    c->eip = 0xab98fdu; recomp_jump(c, 0x403923u); return;  /* 00ab98fd JMP 0x403923 */
}
void fn_00ab9902(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9902u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab9902 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab9905u, 5u, 0xff94a019e9ull, 0x0ull);
    c->eip = 0xab9905u; recomp_jump(c, 0x403923u); return;  /* 00ab9905 JMP 0x403923 */
}
void fn_00ab990a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab990au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab990a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab990du, 5u, 0xff96eb86e9ull, 0x0ull);
    c->eip = 0xab990du; recomp_jump(c, 0x428498u); return;  /* 00ab990d JMP 0x428498 */
}
void fn_00ab9912(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9912u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9912 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab9915u, 5u, 0xff94c9c5e9ull, 0x0ull);
    c->eip = 0xab9915u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9915 JMP 0x4062df */
}
void fn_00ab991a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab991au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab991a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab991du, 5u, 0xff94c9bde9ull, 0x0ull);
    c->eip = 0xab991du; recomp_jump(c, 0x4062dfu); return;  /* 00ab991d JMP 0x4062df */
}
void fn_00ab9922(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9922u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ab9922 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab9925u, 5u, 0xff949a6ae9ull, 0x0ull);
    c->eip = 0xab9925u; recomp_jump(c, 0x403394u); return;  /* 00ab9925 JMP 0x403394 */
}
void fn_00ab992a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab992au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab992a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab992du, 5u, 0xff949ff1e9ull, 0x0ull);
    c->eip = 0xab992du; recomp_jump(c, 0x403923u); return;  /* 00ab992d JMP 0x403923 */
}
void fn_00ab9932(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9932u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab9932 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab9935u, 5u, 0xff949fe9e9ull, 0x0ull);
    c->eip = 0xab9935u; recomp_jump(c, 0x403923u); return;  /* 00ab9935 JMP 0x403923 */
}
void fn_00ab993a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab993au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab993a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab993du, 5u, 0xff949fe1e9ull, 0x0ull);
    c->eip = 0xab993du; recomp_jump(c, 0x403923u); return;  /* 00ab993d JMP 0x403923 */
}
void fn_00ab9942(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9942u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab9942 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab9945u, 5u, 0xff96eb4ee9ull, 0x0ull);
    c->eip = 0xab9945u; recomp_jump(c, 0x428498u); return;  /* 00ab9945 JMP 0x428498 */
}
void fn_00ab994a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab994au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab994a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab994du, 5u, 0xff94c98de9ull, 0x0ull);
    c->eip = 0xab994du; recomp_jump(c, 0x4062dfu); return;  /* 00ab994d JMP 0x4062df */
}
void fn_00ab9952(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9952u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab9952 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab9955u, 5u, 0xff94c985e9ull, 0x0ull);
    c->eip = 0xab9955u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9955 JMP 0x4062df */
}
void fn_00ab995a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab995au, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ab995a MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab995du, 5u, 0xff949a32e9ull, 0x0ull);
    c->eip = 0xab995du; recomp_jump(c, 0x403394u); return;  /* 00ab995d JMP 0x403394 */
}
void fn_00ab9962(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9962u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab9962 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab9965u, 5u, 0xff949fb9e9ull, 0x0ull);
    c->eip = 0xab9965u; recomp_jump(c, 0x403923u); return;  /* 00ab9965 JMP 0x403923 */
}
void fn_00ab996a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab996au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab996a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab996du, 5u, 0xff949fb1e9ull, 0x0ull);
    c->eip = 0xab996du; recomp_jump(c, 0x403923u); return;  /* 00ab996d JMP 0x403923 */
}
void fn_00ab9972(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9972u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab9972 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab9975u, 5u, 0xff949fa9e9ull, 0x0ull);
    c->eip = 0xab9975u; recomp_jump(c, 0x403923u); return;  /* 00ab9975 JMP 0x403923 */
}
void fn_00ab997a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab997au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab997a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab997du, 5u, 0xff96eb16e9ull, 0x0ull);
    c->eip = 0xab997du; recomp_jump(c, 0x428498u); return;  /* 00ab997d JMP 0x428498 */
}
void fn_00ab9982(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9982u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ab9982 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab9985u, 5u, 0xff949a0ae9ull, 0x0ull);
    c->eip = 0xab9985u; recomp_jump(c, 0x403394u); return;  /* 00ab9985 JMP 0x403394 */
}
void fn_00ab998a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab998au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab998a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab998du, 5u, 0xff949f91e9ull, 0x0ull);
    c->eip = 0xab998du; recomp_jump(c, 0x403923u); return;  /* 00ab998d JMP 0x403923 */
}
void fn_00ab9992(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9992u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab9992 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab9995u, 5u, 0xff949f89e9ull, 0x0ull);
    c->eip = 0xab9995u; recomp_jump(c, 0x403923u); return;  /* 00ab9995 JMP 0x403923 */
}
void fn_00ab999a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab999au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab999a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab999du, 5u, 0xff949f81e9ull, 0x0ull);
    c->eip = 0xab999du; recomp_jump(c, 0x403923u); return;  /* 00ab999d JMP 0x403923 */
}
void fn_00ab99a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab99a2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab99a2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab99a5u, 5u, 0xff96eaeee9ull, 0x0ull);
    c->eip = 0xab99a5u; recomp_jump(c, 0x428498u); return;  /* 00ab99a5 JMP 0x428498 */
}
void fn_00ab99aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab99aau, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ab99aa MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab99adu, 5u, 0xff9499e2e9ull, 0x0ull);
    c->eip = 0xab99adu; recomp_jump(c, 0x403394u); return;  /* 00ab99ad JMP 0x403394 */
}
void fn_00ab99b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab99b2u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab99b2 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab99b5u, 5u, 0xff949f69e9ull, 0x0ull);
    c->eip = 0xab99b5u; recomp_jump(c, 0x403923u); return;  /* 00ab99b5 JMP 0x403923 */
}
void fn_00ab99ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab99bau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab99ba LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab99bdu, 5u, 0xff949f61e9ull, 0x0ull);
    c->eip = 0xab99bdu; recomp_jump(c, 0x403923u); return;  /* 00ab99bd JMP 0x403923 */
}
void fn_00ab99c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab99c2u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab99c2 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab99c5u, 5u, 0xff949f59e9ull, 0x0ull);
    c->eip = 0xab99c5u; recomp_jump(c, 0x403923u); return;  /* 00ab99c5 JMP 0x403923 */
}
void fn_00ab99ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab99cau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab99ca LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab99cdu, 5u, 0xff96eac6e9ull, 0x0ull);
    c->eip = 0xab99cdu; recomp_jump(c, 0x428498u); return;  /* 00ab99cd JMP 0x428498 */
}
void fn_00ab99d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab99d2u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ab99d2 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab99d5u, 5u, 0xff9499bae9ull, 0x0ull);
    c->eip = 0xab99d5u; recomp_jump(c, 0x403394u); return;  /* 00ab99d5 JMP 0x403394 */
}
void fn_00ab99da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab99dau, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab99da LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab99ddu, 5u, 0xff949f41e9ull, 0x0ull);
    c->eip = 0xab99ddu; recomp_jump(c, 0x403923u); return;  /* 00ab99dd JMP 0x403923 */
}
void fn_00ab99e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab99e2u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab99e2 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab99e5u, 5u, 0xff949f39e9ull, 0x0ull);
    c->eip = 0xab99e5u; recomp_jump(c, 0x403923u); return;  /* 00ab99e5 JMP 0x403923 */
}
void fn_00ab99ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab99eau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab99ea LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab99edu, 5u, 0xff949f31e9ull, 0x0ull);
    c->eip = 0xab99edu; recomp_jump(c, 0x403923u); return;  /* 00ab99ed JMP 0x403923 */
}
void fn_00ab99f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab99f2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab99f2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab99f5u, 5u, 0xff96ea9ee9ull, 0x0ull);
    c->eip = 0xab99f5u; recomp_jump(c, 0x428498u); return;  /* 00ab99f5 JMP 0x428498 */
}
void fn_00ab99fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab99fau, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ab99fa MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab99fdu, 5u, 0xff949992e9ull, 0x0ull);
    c->eip = 0xab99fdu; recomp_jump(c, 0x403394u); return;  /* 00ab99fd JMP 0x403394 */
}
void fn_00ab9a02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9a02u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab9a02 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab9a05u, 5u, 0xff949f19e9ull, 0x0ull);
    c->eip = 0xab9a05u; recomp_jump(c, 0x403923u); return;  /* 00ab9a05 JMP 0x403923 */
}
void fn_00ab9a0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9a0au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab9a0a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab9a0du, 5u, 0xff949f11e9ull, 0x0ull);
    c->eip = 0xab9a0du; recomp_jump(c, 0x403923u); return;  /* 00ab9a0d JMP 0x403923 */
}
void fn_00ab9a12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9a12u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab9a12 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab9a15u, 5u, 0xff949f09e9ull, 0x0ull);
    c->eip = 0xab9a15u; recomp_jump(c, 0x403923u); return;  /* 00ab9a15 JMP 0x403923 */
}
void fn_00ab9a1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9a1au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9a1a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab9a1du, 5u, 0xff96ea76e9ull, 0x0ull);
    c->eip = 0xab9a1du; recomp_jump(c, 0x428498u); return;  /* 00ab9a1d JMP 0x428498 */
}
