#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00acc3f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc3f6u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00acc3f6 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00acc3f9u, 5u, 0xff937525e9ull, 0x0ull);
    c->eip = 0xacc3f9u; recomp_jump(c, 0x403923u); return;  /* 00acc3f9 JMP 0x403923 */
}
void fn_00acc3fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc3feu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00acc3fe LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00acc401u, 5u, 0xff93751de9ull, 0x0ull);
    c->eip = 0xacc401u; recomp_jump(c, 0x403923u); return;  /* 00acc401 JMP 0x403923 */
}
void fn_00acc406(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc406u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acc406 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc409u, 5u, 0xff936f86e9ull, 0x0ull);
    c->eip = 0xacc409u; recomp_jump(c, 0x403394u); return;  /* 00acc409 JMP 0x403394 */
}
void fn_00acc40e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc40eu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00acc40e LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00acc414u, 5u, 0xff93750ae9ull, 0x0ull);
    c->eip = 0xacc414u; recomp_jump(c, 0x403923u); return;  /* 00acc414 JMP 0x403923 */
}
void fn_00acc419(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc419u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acc419 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acc41cu, 5u, 0xff93620de9ull, 0x0ull);
    c->eip = 0xacc41cu; recomp_jump(c, 0x40262eu); return;  /* 00acc41c JMP 0x40262e */
}
void fn_00acc421(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc421u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00acc421 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00acc424u, 5u, 0xff9374fae9ull, 0x0ull);
    c->eip = 0xacc424u; recomp_jump(c, 0x403923u); return;  /* 00acc424 JMP 0x403923 */
}
void fn_00acc429(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc429u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00acc429 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00acc42fu, 5u, 0xff9374efe9ull, 0x0ull);
    c->eip = 0xacc42fu; recomp_jump(c, 0x403923u); return;  /* 00acc42f JMP 0x403923 */
}
void fn_00acc434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc434u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acc434 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc437u, 5u, 0xff936f58e9ull, 0x0ull);
    c->eip = 0xacc437u; recomp_jump(c, 0x403394u); return;  /* 00acc437 JMP 0x403394 */
}
void fn_00acc43c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc43cu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00acc43c LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00acc442u, 5u, 0xff9374dce9ull, 0x0ull);
    c->eip = 0xacc442u; recomp_jump(c, 0x403923u); return;  /* 00acc442 JMP 0x403923 */
}
void fn_00acc447(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc447u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acc447 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acc44au, 5u, 0xff9361dfe9ull, 0x0ull);
    c->eip = 0xacc44au; recomp_jump(c, 0x40262eu); return;  /* 00acc44a JMP 0x40262e */
}
void fn_00acc44f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc44fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acc44f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc452u, 5u, 0xff936f3de9ull, 0x0ull);
    c->eip = 0xacc452u; recomp_jump(c, 0x403394u); return;  /* 00acc452 JMP 0x403394 */
}
void fn_00acc457(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc457u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acc457 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acc45au, 5u, 0xff9374c4e9ull, 0x0ull);
    c->eip = 0xacc45au; recomp_jump(c, 0x403923u); return;  /* 00acc45a JMP 0x403923 */
}
void fn_00acc45f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc45fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acc45f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc462u, 5u, 0xff936f2de9ull, 0x0ull);
    c->eip = 0xacc462u; recomp_jump(c, 0x403394u); return;  /* 00acc462 JMP 0x403394 */
}
void fn_00acc467(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc467u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00acc467 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00acc46au, 5u, 0xff9374b4e9ull, 0x0ull);
    c->eip = 0xacc46au; recomp_jump(c, 0x403923u); return;  /* 00acc46a JMP 0x403923 */
}
void fn_00acc46f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc46fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acc46f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc472u, 5u, 0xff9480f2e9ull, 0x0ull);
    c->eip = 0xacc472u; recomp_jump(c, 0x414569u); return;  /* 00acc472 JMP 0x414569 */
}
void fn_00acc477(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc477u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc477 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc47au, 5u, 0xff9480eae9ull, 0x0ull);
    c->eip = 0xacc47au; recomp_jump(c, 0x414569u); return;  /* 00acc47a JMP 0x414569 */
}
void fn_00acc47f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc47fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acc47f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc482u, 5u, 0xff94813fe9ull, 0x0ull);
    c->eip = 0xacc482u; recomp_jump(c, 0x4145c6u); return;  /* 00acc482 JMP 0x4145c6 */
}
void fn_00acc487(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc487u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acc487 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc48au, 5u, 0xff948137e9ull, 0x0ull);
    c->eip = 0xacc48au; recomp_jump(c, 0x4145c6u); return;  /* 00acc48a JMP 0x4145c6 */
}
void fn_00acc48f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc48fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acc48f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acc492u, 5u, 0xff94812fe9ull, 0x0ull);
    c->eip = 0xacc492u; recomp_jump(c, 0x4145c6u); return;  /* 00acc492 JMP 0x4145c6 */
}
void fn_00acc497(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc497u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00acc497 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00acc49au, 5u, 0xff937484e9ull, 0x0ull);
    c->eip = 0xacc49au; recomp_jump(c, 0x403923u); return;  /* 00acc49a JMP 0x403923 */
}
void fn_00acc49f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc49fu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acc49f LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acc4a2u, 5u, 0xff93747ce9ull, 0x0ull);
    c->eip = 0xacc4a2u; recomp_jump(c, 0x403923u); return;  /* 00acc4a2 JMP 0x403923 */
}
void fn_00acc4a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc4a7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acc4a7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acc4aau, 5u, 0xff9361afe9ull, 0x0ull);
    c->eip = 0xacc4aau; recomp_jump(c, 0x40265eu); return;  /* 00acc4aa JMP 0x40265e */
}
void fn_00acc4af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc4afu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acc4af LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc4b2u, 5u, 0xff9361a7e9ull, 0x0ull);
    c->eip = 0xacc4b2u; recomp_jump(c, 0x40265eu); return;  /* 00acc4b2 JMP 0x40265e */
}
void fn_00acc4b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc4b7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acc4b7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acc4bau, 5u, 0xff93619fe9ull, 0x0ull);
    c->eip = 0xacc4bau; recomp_jump(c, 0x40265eu); return;  /* 00acc4ba JMP 0x40265e */
}
void fn_00acc4cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc4ccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acc4cc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc4cfu, 5u, 0xff948069e9ull, 0x0ull);
    c->eip = 0xacc4cfu; recomp_jump(c, 0x41453du); return;  /* 00acc4cf JMP 0x41453d */
}
void fn_00acc4e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc4e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acc4e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc4e3u, 5u, 0xff948055e9ull, 0x0ull);
    c->eip = 0xacc4e3u; recomp_jump(c, 0x41453du); return;  /* 00acc4e3 JMP 0x41453d */
}
void fn_00acc4f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc4f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc4f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc4f7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00acc4f7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00acc4fau, 5u, 0xfff11f39e9ull, 0x0ull);
    c->eip = 0xacc4fau; recomp_jump(c, 0x9de438u); return;  /* 00acc4fa JMP 0x9de438 */
}
void fn_00acc4ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc4ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc4ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc502u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00acc502 ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00acc505u, 5u, 0xffdcbd7ae9ull, 0x0ull);
    c->eip = 0xacc505u; recomp_jump(c, 0x898284u); return;  /* 00acc505 JMP 0x898284 */
}
void fn_00acc50a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc50au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc50a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc50du, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00acc50d ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00acc510u, 5u, 0xff95bfe5e9ull, 0x0ull);
    c->eip = 0xacc510u; recomp_jump(c, 0x4284fau); return;  /* 00acc510 JMP 0x4284fa */
}
void fn_00acc515(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc515u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc515 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc518u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00acc518 ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00acc51bu, 5u, 0xff95bfdae9ull, 0x0ull);
    c->eip = 0xacc51bu; recomp_jump(c, 0x4284fau); return;  /* 00acc51b JMP 0x4284fa */
}
void fn_00acc520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc520u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc520 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc523u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00acc523 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00acc526u, 5u, 0xff95bfcfe9ull, 0x0ull);
    c->eip = 0xacc526u; recomp_jump(c, 0x4284fau); return;  /* 00acc526 JMP 0x4284fa */
}
void fn_00acc52b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc52bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc52b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc52eu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00acc52e ADD ECX,0x84 */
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
    s3_instruction(c, 0x00acc534u, 5u, 0xff9a72c0e9ull, 0x0ull);
    c->eip = 0xacc534u; recomp_jump(c, 0x4737f9u); return;  /* 00acc534 JMP 0x4737f9 */
}
void fn_00acc544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc544u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc544 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc547u, 5u, 0xfff11eece9ull, 0x0ull);
    c->eip = 0xacc547u; recomp_jump(c, 0x9de438u); return;  /* 00acc547 JMP 0x9de438 */
}
void fn_00acc54c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc54cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc54c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc54fu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00acc54f SUB ECX,0x8 */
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
    s3_instruction(c, 0x00acc552u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc552 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc555u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00acc555 ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x00acc558u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00acc558 NEG ECX */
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
    s3_instruction(c, 0x00acc55au, 2u, 0xc91bull, 0x0ull);
    {   /* 00acc55a SBB ECX,ECX */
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
    s3_instruction(c, 0x00acc55cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00acc55c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acc55eu, 5u, 0xffdcbd21e9ull, 0x0ull);
    c->eip = 0xacc55eu; recomp_jump(c, 0x898284u); return;  /* 00acc55e JMP 0x898284 */
}
void fn_00acc563(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc563u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc563 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc566u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00acc566 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00acc569u, 5u, 0xff95bf8ce9ull, 0x0ull);
    c->eip = 0xacc569u; recomp_jump(c, 0x4284fau); return;  /* 00acc569 JMP 0x4284fa */
}
void fn_00acc56e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc56eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc56e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc571u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00acc571 ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00acc574u, 5u, 0xff95bf81e9ull, 0x0ull);
    c->eip = 0xacc574u; recomp_jump(c, 0x4284fau); return;  /* 00acc574 JMP 0x4284fa */
}
void fn_00acc579(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc579u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc579 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc57cu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00acc57c ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00acc57fu, 5u, 0xff95bf76e9ull, 0x0ull);
    c->eip = 0xacc57fu; recomp_jump(c, 0x4284fau); return;  /* 00acc57f JMP 0x4284fa */
}
void fn_00acc590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc590u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acc590 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acc593u, 5u, 0xff9595a5e9ull, 0x0ull);
    c->eip = 0xacc593u; recomp_jump(c, 0x425b3du); return;  /* 00acc593 JMP 0x425b3d */
}
void fn_00acc598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc598u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acc598 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc59bu, 5u, 0xff9360bee9ull, 0x0ull);
    c->eip = 0xacc59bu; recomp_jump(c, 0x40265eu); return;  /* 00acc59b JMP 0x40265e */
}
void fn_00acc5a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc5a0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00acc5a0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acc5a3u, 5u, 0xff93606ae8ull, 0x0ull);
    {   /* 00acc5a3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacc5a8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acc5a8u);
    s3_instruction(c, 0x00acc5a8u, 1u, 0x59ull, 0x0ull);
    {   /* 00acc5a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acc5a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acc5a9 RET */
}
void fn_00acc5aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc5aau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acc5aa LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc5adu, 5u, 0xff9360ace9ull, 0x0ull);
    c->eip = 0xacc5adu; recomp_jump(c, 0x40265eu); return;  /* 00acc5ad JMP 0x40265e */
}
void fn_00acc5b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc5b2u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00acc5b2 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acc5b5u, 5u, 0xff936058e8ull, 0x0ull);
    {   /* 00acc5b5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacc5bau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acc5bau);
    s3_instruction(c, 0x00acc5bau, 1u, 0x59ull, 0x0ull);
    {   /* 00acc5ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acc5bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acc5bb RET */
}
void fn_00acc5bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc5bcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acc5bc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acc5bfu, 5u, 0xff959579e9ull, 0x0ull);
    c->eip = 0xacc5bfu; recomp_jump(c, 0x425b3du); return;  /* 00acc5bf JMP 0x425b3d */
}
void fn_00acc5c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc5c4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acc5c4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc5c7u, 5u, 0xff936092e9ull, 0x0ull);
    c->eip = 0xacc5c7u; recomp_jump(c, 0x40265eu); return;  /* 00acc5c7 JMP 0x40265e */
}
void fn_00acc5cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc5ccu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00acc5cc PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acc5cfu, 5u, 0xff93603ee8ull, 0x0ull);
    {   /* 00acc5cf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacc5d4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acc5d4u);
    s3_instruction(c, 0x00acc5d4u, 1u, 0x59ull, 0x0ull);
    {   /* 00acc5d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acc5d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acc5d5 RET */
}
void fn_00acc5d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc5d6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acc5d6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc5d9u, 5u, 0xff936080e9ull, 0x0ull);
    c->eip = 0xacc5d9u; recomp_jump(c, 0x40265eu); return;  /* 00acc5d9 JMP 0x40265e */
}
void fn_00acc5de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc5deu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00acc5de PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acc5e1u, 5u, 0xff93602ce8ull, 0x0ull);
    {   /* 00acc5e1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacc5e6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acc5e6u);
    s3_instruction(c, 0x00acc5e6u, 1u, 0x59ull, 0x0ull);
    {   /* 00acc5e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acc5e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acc5e7 RET */
}
void fn_00acc5e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc5e8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00acc5e8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acc5ebu, 5u, 0xff95954de9ull, 0x0ull);
    c->eip = 0xacc5ebu; recomp_jump(c, 0x425b3du); return;  /* 00acc5eb JMP 0x425b3d */
}
void fn_00acc5f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc5f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acc5f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc5f3u, 5u, 0xff936066e9ull, 0x0ull);
    c->eip = 0xacc5f3u; recomp_jump(c, 0x40265eu); return;  /* 00acc5f3 JMP 0x40265e */
}
void fn_00acc5f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc5f8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00acc5f8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acc5fbu, 5u, 0xff936012e8ull, 0x0ull);
    {   /* 00acc5fb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacc600u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acc600u);
    s3_instruction(c, 0x00acc600u, 1u, 0x59ull, 0x0ull);
    {   /* 00acc600 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acc601u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acc601 RET */
}
void fn_00acc602(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc602u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acc602 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc605u, 5u, 0xff936054e9ull, 0x0ull);
    c->eip = 0xacc605u; recomp_jump(c, 0x40265eu); return;  /* 00acc605 JMP 0x40265e */
}
void fn_00acc60a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc60au, 3u, 0xec75ffull, 0x0ull);
    {   /* 00acc60a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acc60du, 5u, 0xff936000e8ull, 0x0ull);
    {   /* 00acc60d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacc612u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acc612u);
    s3_instruction(c, 0x00acc612u, 1u, 0x59ull, 0x0ull);
    {   /* 00acc612 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acc613u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acc613 RET */
}
void fn_00acc614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc614u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acc614 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acc617u, 5u, 0xff959521e9ull, 0x0ull);
    c->eip = 0xacc617u; recomp_jump(c, 0x425b3du); return;  /* 00acc617 JMP 0x425b3d */
}
void fn_00acc61c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc61cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acc61c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc61fu, 5u, 0xff93603ae9ull, 0x0ull);
    c->eip = 0xacc61fu; recomp_jump(c, 0x40265eu); return;  /* 00acc61f JMP 0x40265e */
}
void fn_00acc624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc624u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00acc624 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acc627u, 5u, 0xff935fe6e8ull, 0x0ull);
    {   /* 00acc627 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacc62cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acc62cu);
    s3_instruction(c, 0x00acc62cu, 1u, 0x59ull, 0x0ull);
    {   /* 00acc62c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acc62du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acc62d RET */
}
void fn_00acc638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc638u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00acc638 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acc63bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00acc63b ADD ECX,0x4 */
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
    s3_instruction(c, 0x00acc63eu, 5u, 0xffdcf449e9ull, 0x0ull);
    c->eip = 0xacc63eu; recomp_jump(c, 0x89ba8cu); return;  /* 00acc63e JMP 0x89ba8c */
}
void fn_00acc643(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc643u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00acc643 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acc646u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00acc646 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00acc649u, 5u, 0xffb787a8e9ull, 0x0ull);
    c->eip = 0xacc649u; recomp_jump(c, 0x644df6u); return;  /* 00acc649 JMP 0x644df6 */
}
void fn_00acc64e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc64eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acc64e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acc651u, 5u, 0xff9372cde9ull, 0x0ull);
    c->eip = 0xacc651u; recomp_jump(c, 0x403923u); return;  /* 00acc651 JMP 0x403923 */
}
void fn_00acc656(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc656u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acc656 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acc659u, 5u, 0xff9372c5e9ull, 0x0ull);
    c->eip = 0xacc659u; recomp_jump(c, 0x403923u); return;  /* 00acc659 JMP 0x403923 */
}
void fn_00acc65e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc65eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acc65e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc661u, 5u, 0xff947f60e9ull, 0x0ull);
    c->eip = 0xacc661u; recomp_jump(c, 0x4145c6u); return;  /* 00acc661 JMP 0x4145c6 */
}
void fn_00acc666(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc666u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acc666 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acc669u, 5u, 0xff947ecfe9ull, 0x0ull);
    c->eip = 0xacc669u; recomp_jump(c, 0x41453du); return;  /* 00acc669 JMP 0x41453d */
}
void fn_00acc66e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc66eu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acc66e LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acc671u, 5u, 0xff9372ade9ull, 0x0ull);
    c->eip = 0xacc671u; recomp_jump(c, 0x403923u); return;  /* 00acc671 JMP 0x403923 */
}
void fn_00acc676(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc676u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acc676 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acc679u, 5u, 0xff9372a5e9ull, 0x0ull);
    c->eip = 0xacc679u; recomp_jump(c, 0x403923u); return;  /* 00acc679 JMP 0x403923 */
}
void fn_00acc67e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc67eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acc67e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc681u, 5u, 0xff947ee3e9ull, 0x0ull);
    c->eip = 0xacc681u; recomp_jump(c, 0x414569u); return;  /* 00acc681 JMP 0x414569 */
}
void fn_00acc690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc690u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc690 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc693u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc693 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc696u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00acc696 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00acc699u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00acc699 NEG ECX */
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
    s3_instruction(c, 0x00acc69bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00acc69b SBB ECX,ECX */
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
    s3_instruction(c, 0x00acc69du, 2u, 0xc823ull, 0x0ull);
    {   /* 00acc69d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acc69fu, 5u, 0xffdcf3e8e9ull, 0x0ull);
    c->eip = 0xacc69fu; recomp_jump(c, 0x89ba8cu); return;  /* 00acc69f JMP 0x89ba8c */
}
void fn_00acc6a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc6a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc6a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc6a7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00acc6a7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00acc6aau, 5u, 0xffb78747e9ull, 0x0ull);
    c->eip = 0xacc6aau; recomp_jump(c, 0x644df6u); return;  /* 00acc6aa JMP 0x644df6 */
}
void fn_00acc6bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc6bcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acc6bc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc6bfu, 5u, 0xff947f02e9ull, 0x0ull);
    c->eip = 0xacc6bfu; recomp_jump(c, 0x4145c6u); return;  /* 00acc6bf JMP 0x4145c6 */
}
void fn_00acc6c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc6c4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acc6c4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acc6c7u, 5u, 0xff937257e9ull, 0x0ull);
    c->eip = 0xacc6c7u; recomp_jump(c, 0x403923u); return;  /* 00acc6c7 JMP 0x403923 */
}
void fn_00acc6cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc6ccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acc6cc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc6cfu, 5u, 0xff947e95e9ull, 0x0ull);
    c->eip = 0xacc6cfu; recomp_jump(c, 0x414569u); return;  /* 00acc6cf JMP 0x414569 */
}
void fn_00acc6d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc6d4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acc6d4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acc6d7u, 5u, 0xff937247e9ull, 0x0ull);
    c->eip = 0xacc6d7u; recomp_jump(c, 0x403923u); return;  /* 00acc6d7 JMP 0x403923 */
}
void fn_00acc6dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc6dcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acc6dc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc6dfu, 5u, 0xff936cb0e9ull, 0x0ull);
    c->eip = 0xacc6dfu; recomp_jump(c, 0x403394u); return;  /* 00acc6df JMP 0x403394 */
}
void fn_00acc6e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc6e4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acc6e4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acc6e7u, 5u, 0xff95bdace9ull, 0x0ull);
    c->eip = 0xacc6e7u; recomp_jump(c, 0x428498u); return;  /* 00acc6e7 JMP 0x428498 */
}
void fn_00acc6ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc6ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acc6ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc6efu, 5u, 0xff947ed2e9ull, 0x0ull);
    c->eip = 0xacc6efu; recomp_jump(c, 0x4145c6u); return;  /* 00acc6ef JMP 0x4145c6 */
}
void fn_00acc6f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc6f4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acc6f4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acc6f7u, 5u, 0xff937227e9ull, 0x0ull);
    c->eip = 0xacc6f7u; recomp_jump(c, 0x403923u); return;  /* 00acc6f7 JMP 0x403923 */
}
void fn_00acc6fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc6fcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acc6fc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acc6ffu, 5u, 0xff947e65e9ull, 0x0ull);
    c->eip = 0xacc6ffu; recomp_jump(c, 0x414569u); return;  /* 00acc6ff JMP 0x414569 */
}
void fn_00acc704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc704u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acc704 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acc707u, 5u, 0xff937217e9ull, 0x0ull);
    c->eip = 0xacc707u; recomp_jump(c, 0x403923u); return;  /* 00acc707 JMP 0x403923 */
}
void fn_00acc70c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc70cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acc70c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acc70fu, 5u, 0xff93720fe9ull, 0x0ull);
    c->eip = 0xacc70fu; recomp_jump(c, 0x403923u); return;  /* 00acc70f JMP 0x403923 */
}
void fn_00acc714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc714u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acc714 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acc717u, 5u, 0xff95bd7ce9ull, 0x0ull);
    c->eip = 0xacc717u; recomp_jump(c, 0x428498u); return;  /* 00acc717 JMP 0x428498 */
}
void fn_00acc71c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc71cu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00acc71c MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00acc71fu, 5u, 0xff936c70e9ull, 0x0ull);
    c->eip = 0xacc71fu; recomp_jump(c, 0x403394u); return;  /* 00acc71f JMP 0x403394 */
}
void fn_00acc724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc724u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acc724 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acc727u, 5u, 0xff9371f7e9ull, 0x0ull);
    c->eip = 0xacc727u; recomp_jump(c, 0x403923u); return;  /* 00acc727 JMP 0x403923 */
}
void fn_00acc72c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc72cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acc72c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acc72fu, 5u, 0xff9371efe9ull, 0x0ull);
    c->eip = 0xacc72fu; recomp_jump(c, 0x403923u); return;  /* 00acc72f JMP 0x403923 */
}
void fn_00acc734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc734u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00acc734 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00acc737u, 5u, 0xff95bd5ce9ull, 0x0ull);
    c->eip = 0xacc737u; recomp_jump(c, 0x428498u); return;  /* 00acc737 JMP 0x428498 */
}
void fn_00acc73c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc73cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00acc73c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00acc73fu, 5u, 0xff936c50e9ull, 0x0ull);
    c->eip = 0xacc73fu; recomp_jump(c, 0x403394u); return;  /* 00acc73f JMP 0x403394 */
}
void fn_00acc744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc744u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acc744 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acc747u, 5u, 0xff9371d7e9ull, 0x0ull);
    c->eip = 0xacc747u; recomp_jump(c, 0x403923u); return;  /* 00acc747 JMP 0x403923 */
}
void fn_00acc74c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc74cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acc74c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acc74fu, 5u, 0xff9371cfe9ull, 0x0ull);
    c->eip = 0xacc74fu; recomp_jump(c, 0x403923u); return;  /* 00acc74f JMP 0x403923 */
}
void fn_00acc754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc754u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00acc754 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00acc757u, 5u, 0xff947de1e9ull, 0x0ull);
    c->eip = 0xacc757u; recomp_jump(c, 0x41453du); return;  /* 00acc757 JMP 0x41453d */
}
void fn_00acc75c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc75cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acc75c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acc75fu, 5u, 0xff9371bfe9ull, 0x0ull);
    c->eip = 0xacc75fu; recomp_jump(c, 0x403923u); return;  /* 00acc75f JMP 0x403923 */
}
void fn_00acc764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc764u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acc764 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acc767u, 5u, 0xff9371b7e9ull, 0x0ull);
    c->eip = 0xacc767u; recomp_jump(c, 0x403923u); return;  /* 00acc767 JMP 0x403923 */
}
void fn_00acc76c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc76cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acc76c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acc76fu, 5u, 0xff947dc9e9ull, 0x0ull);
    c->eip = 0xacc76fu; recomp_jump(c, 0x41453du); return;  /* 00acc76f JMP 0x41453d */
}
void fn_00acc780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc780u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acc780 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc783u, 5u, 0xff947e3ee9ull, 0x0ull);
    c->eip = 0xacc783u; recomp_jump(c, 0x4145c6u); return;  /* 00acc783 JMP 0x4145c6 */
}
void fn_00acc788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc788u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00acc788 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acc78bu, 5u, 0xff937193e9ull, 0x0ull);
    c->eip = 0xacc78bu; recomp_jump(c, 0x403923u); return;  /* 00acc78b JMP 0x403923 */
}
void fn_00acc790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc790u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acc790 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acc793u, 5u, 0xff93718be9ull, 0x0ull);
    c->eip = 0xacc793u; recomp_jump(c, 0x403923u); return;  /* 00acc793 JMP 0x403923 */
}
void fn_00acc7a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc7a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acc7a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc7a7u, 5u, 0xff947e1ae9ull, 0x0ull);
    c->eip = 0xacc7a7u; recomp_jump(c, 0x4145c6u); return;  /* 00acc7a7 JMP 0x4145c6 */
}
void fn_00acc7ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc7acu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acc7ac LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acc7afu, 5u, 0xff947d89e9ull, 0x0ull);
    c->eip = 0xacc7afu; recomp_jump(c, 0x41453du); return;  /* 00acc7af JMP 0x41453d */
}
void fn_00acc7b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc7b4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acc7b4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acc7b7u, 5u, 0xff947d81e9ull, 0x0ull);
    c->eip = 0xacc7b7u; recomp_jump(c, 0x41453du); return;  /* 00acc7b7 JMP 0x41453d */
}
void fn_00acc7bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc7bcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acc7bc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acc7bfu, 5u, 0xff947d79e9ull, 0x0ull);
    c->eip = 0xacc7bfu; recomp_jump(c, 0x41453du); return;  /* 00acc7bf JMP 0x41453d */
}
void fn_00acc7c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc7c4u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00acc7c4 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00acc7cau, 5u, 0xff937154e9ull, 0x0ull);
    c->eip = 0xacc7cau; recomp_jump(c, 0x403923u); return;  /* 00acc7ca JMP 0x403923 */
}
void fn_00acc7cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc7cfu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acc7cf LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acc7d2u, 5u, 0xff947d66e9ull, 0x0ull);
    c->eip = 0xacc7d2u; recomp_jump(c, 0x41453du); return;  /* 00acc7d2 JMP 0x41453d */
}
void fn_00acc7d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc7d7u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acc7d7 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acc7dau, 5u, 0xff947d5ee9ull, 0x0ull);
    c->eip = 0xacc7dau; recomp_jump(c, 0x41453du); return;  /* 00acc7da JMP 0x41453d */
}
void fn_00acc7df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc7dfu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acc7df LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acc7e2u, 5u, 0xff93713ce9ull, 0x0ull);
    c->eip = 0xacc7e2u; recomp_jump(c, 0x403923u); return;  /* 00acc7e2 JMP 0x403923 */
}
void fn_00acc7e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc7e7u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acc7e7 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acc7eau, 5u, 0xff937134e9ull, 0x0ull);
    c->eip = 0xacc7eau; recomp_jump(c, 0x403923u); return;  /* 00acc7ea JMP 0x403923 */
}
void fn_00acc7ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc7efu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acc7ef LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acc7f2u, 5u, 0xff947d46e9ull, 0x0ull);
    c->eip = 0xacc7f2u; recomp_jump(c, 0x41453du); return;  /* 00acc7f2 JMP 0x41453d */
}
void fn_00acc7f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc7f7u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00acc7f7 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acc7fau, 5u, 0xff937124e9ull, 0x0ull);
    c->eip = 0xacc7fau; recomp_jump(c, 0x403923u); return;  /* 00acc7fa JMP 0x403923 */
}
void fn_00acc7ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc7ffu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acc7ff LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acc802u, 5u, 0xff93711ce9ull, 0x0ull);
    c->eip = 0xacc802u; recomp_jump(c, 0x403923u); return;  /* 00acc802 JMP 0x403923 */
}
void fn_00acc814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc814u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acc814 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acc817u, 5u, 0xff959321e9ull, 0x0ull);
    c->eip = 0xacc817u; recomp_jump(c, 0x425b3du); return;  /* 00acc817 JMP 0x425b3d */
}
void fn_00acc81c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc81cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acc81c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc81fu, 5u, 0xff935e3ae9ull, 0x0ull);
    c->eip = 0xacc81fu; recomp_jump(c, 0x40265eu); return;  /* 00acc81f JMP 0x40265e */
}
void fn_00acc824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc824u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00acc824 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acc827u, 5u, 0xff935de6e8ull, 0x0ull);
    {   /* 00acc827 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacc82cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acc82cu);
    s3_instruction(c, 0x00acc82cu, 1u, 0x59ull, 0x0ull);
    {   /* 00acc82c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acc82du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acc82d RET */
}
void fn_00acc82e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc82eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acc82e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc831u, 5u, 0xff935e28e9ull, 0x0ull);
    c->eip = 0xacc831u; recomp_jump(c, 0x40265eu); return;  /* 00acc831 JMP 0x40265e */
}
void fn_00acc836(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc836u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00acc836 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acc839u, 5u, 0xff935dd4e8ull, 0x0ull);
    {   /* 00acc839 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacc83eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acc83eu);
    s3_instruction(c, 0x00acc83eu, 1u, 0x59ull, 0x0ull);
    {   /* 00acc83e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acc83fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acc83f RET */
}
void fn_00acc840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc840u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acc840 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc843u, 5u, 0xff935e16e9ull, 0x0ull);
    c->eip = 0xacc843u; recomp_jump(c, 0x40265eu); return;  /* 00acc843 JMP 0x40265e */
}
void fn_00acc848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc848u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00acc848 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acc84bu, 5u, 0xff935dc2e8ull, 0x0ull);
    {   /* 00acc84b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacc850u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acc850u);
    s3_instruction(c, 0x00acc850u, 1u, 0x59ull, 0x0ull);
    {   /* 00acc850 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acc851u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acc851 RET */
}
void fn_00acc852(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc852u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acc852 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc855u, 5u, 0xff935e04e9ull, 0x0ull);
    c->eip = 0xacc855u; recomp_jump(c, 0x40265eu); return;  /* 00acc855 JMP 0x40265e */
}
void fn_00acc85a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc85au, 3u, 0xe875ffull, 0x0ull);
    {   /* 00acc85a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acc85du, 5u, 0xff935db0e8ull, 0x0ull);
    {   /* 00acc85d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacc862u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acc862u);
    s3_instruction(c, 0x00acc862u, 1u, 0x59ull, 0x0ull);
    {   /* 00acc862 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acc863u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acc863 RET */
}
void fn_00acc864(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc864u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00acc864 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00acc86au, 5u, 0xff99f1c9e9ull, 0x0ull);
    c->eip = 0xacc86au; recomp_jump(c, 0x46ba38u); return;  /* 00acc86a JMP 0x46ba38 */
}
void fn_00acc86f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc86fu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00acc86f PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acc872u, 5u, 0xff935d9be8ull, 0x0ull);
    {   /* 00acc872 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacc877u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acc877u);
    s3_instruction(c, 0x00acc877u, 1u, 0x59ull, 0x0ull);
    {   /* 00acc877 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acc878u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acc878 RET */
}
void fn_00acc879(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc879u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00acc879 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00acc87cu, 5u, 0xff9370a2e9ull, 0x0ull);
    c->eip = 0xacc87cu; recomp_jump(c, 0x403923u); return;  /* 00acc87c JMP 0x403923 */
}
void fn_00acc881(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc881u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00acc881 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acc884u, 5u, 0xff93709ae9ull, 0x0ull);
    c->eip = 0xacc884u; recomp_jump(c, 0x403923u); return;  /* 00acc884 JMP 0x403923 */
}
void fn_00acc889(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc889u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acc889 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc88cu, 5u, 0xff936b03e9ull, 0x0ull);
    c->eip = 0xacc88cu; recomp_jump(c, 0x403394u); return;  /* 00acc88c JMP 0x403394 */
}
void fn_00acc891(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc891u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00acc891 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00acc894u, 5u, 0xff93708ae9ull, 0x0ull);
    c->eip = 0xacc894u; recomp_jump(c, 0x403923u); return;  /* 00acc894 JMP 0x403923 */
}
void fn_00acc899(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc899u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acc899 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc89cu, 5u, 0xff947d25e9ull, 0x0ull);
    c->eip = 0xacc89cu; recomp_jump(c, 0x4145c6u); return;  /* 00acc89c JMP 0x4145c6 */
}
void fn_00acc8a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc8a1u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00acc8a1 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00acc8a4u, 5u, 0xff93707ae9ull, 0x0ull);
    c->eip = 0xacc8a4u; recomp_jump(c, 0x403923u); return;  /* 00acc8a4 JMP 0x403923 */
}
void fn_00acc8a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc8a9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acc8a9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc8acu, 5u, 0xff947d15e9ull, 0x0ull);
    c->eip = 0xacc8acu; recomp_jump(c, 0x4145c6u); return;  /* 00acc8ac JMP 0x4145c6 */
}
void fn_00acc8b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc8b1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acc8b1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc8b4u, 5u, 0xff947d0de9ull, 0x0ull);
    c->eip = 0xacc8b4u; recomp_jump(c, 0x4145c6u); return;  /* 00acc8b4 JMP 0x4145c6 */
}
void fn_00acc8c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc8c4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acc8c4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acc8c7u, 5u, 0xff947c9de9ull, 0x0ull);
    c->eip = 0xacc8c7u; recomp_jump(c, 0x414569u); return;  /* 00acc8c7 JMP 0x414569 */
}
void fn_00acc8cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc8ccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acc8cc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc8cfu, 5u, 0xff939a0be9ull, 0x0ull);
    c->eip = 0xacc8cfu; recomp_jump(c, 0x4062dfu); return;  /* 00acc8cf JMP 0x4062df */
}
void fn_00acc8d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc8d4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acc8d4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acc8d7u, 5u, 0xff937047e9ull, 0x0ull);
    c->eip = 0xacc8d7u; recomp_jump(c, 0x403923u); return;  /* 00acc8d7 JMP 0x403923 */
}
void fn_00acc8dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc8dcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acc8dc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acc8dfu, 5u, 0xff9399fbe9ull, 0x0ull);
    c->eip = 0xacc8dfu; recomp_jump(c, 0x4062dfu); return;  /* 00acc8df JMP 0x4062df */
}
void fn_00acc8e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc8e4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00acc8e4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00acc8e7u, 5u, 0xff937037e9ull, 0x0ull);
    c->eip = 0xacc8e7u; recomp_jump(c, 0x403923u); return;  /* 00acc8e7 JMP 0x403923 */
}
void fn_00acc8ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc8ecu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acc8ec LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acc8efu, 5u, 0xff93702fe9ull, 0x0ull);
    c->eip = 0xacc8efu; recomp_jump(c, 0x403923u); return;  /* 00acc8ef JMP 0x403923 */
}
void fn_00acc8f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc8f4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acc8f4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acc8f7u, 5u, 0xff95bb9ce9ull, 0x0ull);
    c->eip = 0xacc8f7u; recomp_jump(c, 0x428498u); return;  /* 00acc8f7 JMP 0x428498 */
}
void fn_00acc8fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc8fcu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00acc8fc MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acc8ffu, 5u, 0xff936a90e9ull, 0x0ull);
    c->eip = 0xacc8ffu; recomp_jump(c, 0x403394u); return;  /* 00acc8ff JMP 0x403394 */
}
void fn_00acc904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc904u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acc904 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acc907u, 5u, 0xff937017e9ull, 0x0ull);
    c->eip = 0xacc907u; recomp_jump(c, 0x403923u); return;  /* 00acc907 JMP 0x403923 */
}
void fn_00acc90c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc90cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00acc90c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00acc90fu, 5u, 0xff93700fe9ull, 0x0ull);
    c->eip = 0xacc90fu; recomp_jump(c, 0x403923u); return;  /* 00acc90f JMP 0x403923 */
}
void fn_00acc914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc914u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acc914 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acc917u, 5u, 0xff95bb7ce9ull, 0x0ull);
    c->eip = 0xacc917u; recomp_jump(c, 0x428498u); return;  /* 00acc917 JMP 0x428498 */
}
void fn_00acc91c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc91cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00acc91c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acc91fu, 5u, 0xff936a70e9ull, 0x0ull);
    c->eip = 0xacc91fu; recomp_jump(c, 0x403394u); return;  /* 00acc91f JMP 0x403394 */
}
void fn_00acc930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc930u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acc930 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acc933u, 5u, 0xffb0f7b5e9ull, 0x0ull);
    c->eip = 0xacc933u; recomp_jump(c, 0x5dc0edu); return;  /* 00acc933 JMP 0x5dc0ed */
}
void fn_00acc938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc938u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00acc938 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acc93bu, 5u, 0xff93999fe9ull, 0x0ull);
    c->eip = 0xacc93bu; recomp_jump(c, 0x4062dfu); return;  /* 00acc93b JMP 0x4062df */
}
void fn_00acc940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc940u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acc940 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acc943u, 5u, 0xffb0f7a5e9ull, 0x0ull);
    c->eip = 0xacc943u; recomp_jump(c, 0x5dc0edu); return;  /* 00acc943 JMP 0x5dc0ed */
}
void fn_00acc948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc948u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00acc948 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acc94bu, 5u, 0xff93998fe9ull, 0x0ull);
    c->eip = 0xacc94bu; recomp_jump(c, 0x4062dfu); return;  /* 00acc94b JMP 0x4062df */
}
void fn_00acc950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc950u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acc950 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc953u, 5u, 0xff939987e9ull, 0x0ull);
    c->eip = 0xacc953u; recomp_jump(c, 0x4062dfu); return;  /* 00acc953 JMP 0x4062df */
}
void fn_00acc958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc958u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc958 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc95bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00acc95b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acc95eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00acc95e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acc960u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00acc96e; }  /* 00acc960 JE 0xacc96e */
    s3_instruction(c, 0x00acc966u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acc966 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acc969u, 5u, 0xff939971e9ull, 0x0ull);
    c->eip = 0xacc969u; recomp_jump(c, 0x4062dfu); return;  /* 00acc969 JMP 0x4062df */
L_00acc96e: ;
    s3_instruction(c, 0x00acc96eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acc96e RET */
}
void fn_00acc96f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc96fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc96f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc972u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00acc972 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acc975u, 2u, 0xc085ull, 0x0ull);
    {   /* 00acc975 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acc977u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00acc985; }  /* 00acc977 JE 0xacc985 */
    s3_instruction(c, 0x00acc97du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acc97d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acc980u, 5u, 0xff93995ae9ull, 0x0ull);
    c->eip = 0xacc980u; recomp_jump(c, 0x4062dfu); return;  /* 00acc980 JMP 0x4062df */
L_00acc985: ;
    s3_instruction(c, 0x00acc985u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acc985 RET */
}
void fn_00acc986(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc986u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acc986 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acc989u, 5u, 0xff939951e9ull, 0x0ull);
    c->eip = 0xacc989u; recomp_jump(c, 0x4062dfu); return;  /* 00acc989 JMP 0x4062df */
}
void fn_00acc98e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc98eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acc98e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc991u, 5u, 0xff939949e9ull, 0x0ull);
    c->eip = 0xacc991u; recomp_jump(c, 0x4062dfu); return;  /* 00acc991 JMP 0x4062df */
}
void fn_00acc996(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc996u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acc996 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acc999u, 5u, 0xff939941e9ull, 0x0ull);
    c->eip = 0xacc999u; recomp_jump(c, 0x4062dfu); return;  /* 00acc999 JMP 0x4062df */
}
void fn_00acc9a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc9a8u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00acc9a8 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00acc9abu, 5u, 0xff93992fe9ull, 0x0ull);
    c->eip = 0xacc9abu; recomp_jump(c, 0x4062dfu); return;  /* 00acc9ab JMP 0x4062df */
}
void fn_00acc9b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc9b0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc9b0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc9b3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00acc9b3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acc9b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00acc9b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acc9b8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00acc9c6; }  /* 00acc9b8 JE 0xacc9c6 */
    s3_instruction(c, 0x00acc9beu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acc9be LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acc9c1u, 5u, 0xff939919e9ull, 0x0ull);
    c->eip = 0xacc9c1u; recomp_jump(c, 0x4062dfu); return;  /* 00acc9c1 JMP 0x4062df */
L_00acc9c6: ;
    s3_instruction(c, 0x00acc9c6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acc9c6 RET */
}
void fn_00acc9c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc9c7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acc9c7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acc9cau, 3u, 0x2e083ull, 0x0ull);
    {   /* 00acc9ca AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acc9cdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00acc9cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acc9cfu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00acc9dd; }  /* 00acc9cf JE 0xacc9dd */
    s3_instruction(c, 0x00acc9d5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acc9d5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acc9d8u, 5u, 0xff939902e9ull, 0x0ull);
    c->eip = 0xacc9d8u; recomp_jump(c, 0x4062dfu); return;  /* 00acc9d8 JMP 0x4062df */
L_00acc9dd: ;
    s3_instruction(c, 0x00acc9ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acc9dd RET */
}
void fn_00acc9de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc9deu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acc9de LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acc9e1u, 5u, 0xff9398f9e9ull, 0x0ull);
    c->eip = 0xacc9e1u; recomp_jump(c, 0x4062dfu); return;  /* 00acc9e1 JMP 0x4062df */
}
void fn_00acc9e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc9e6u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00acc9e6 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00acc9e9u, 5u, 0xff9398f1e9ull, 0x0ull);
    c->eip = 0xacc9e9u; recomp_jump(c, 0x4062dfu); return;  /* 00acc9e9 JMP 0x4062df */
}
void fn_00acc9ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acc9eeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acc9ee LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acc9f1u, 5u, 0xff9398e9e9ull, 0x0ull);
    c->eip = 0xacc9f1u; recomp_jump(c, 0x4062dfu); return;  /* 00acc9f1 JMP 0x4062df */
}
void fn_00acca00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acca00u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acca00 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acca03u, 5u, 0xff95b826e9ull, 0x0ull);
    c->eip = 0xacca03u; recomp_jump(c, 0x42822eu); return;  /* 00acca03 JMP 0x42822e */
}
void fn_00acca14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acca14u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acca14 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acca17u, 5u, 0xffb0f6d1e9ull, 0x0ull);
    c->eip = 0xacca17u; recomp_jump(c, 0x5dc0edu); return;  /* 00acca17 JMP 0x5dc0ed */
}
void fn_00acca1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acca1cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acca1c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acca1fu, 5u, 0xff9398bbe9ull, 0x0ull);
    c->eip = 0xacca1fu; recomp_jump(c, 0x4062dfu); return;  /* 00acca1f JMP 0x4062df */
}
void fn_00acca30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acca30u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acca30 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acca33u, 5u, 0xff959105e9ull, 0x0ull);
    c->eip = 0xacca33u; recomp_jump(c, 0x425b3du); return;  /* 00acca33 JMP 0x425b3d */
}
void fn_00acca38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acca38u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acca38 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acca3bu, 5u, 0xff935c1ee9ull, 0x0ull);
    c->eip = 0xacca3bu; recomp_jump(c, 0x40265eu); return;  /* 00acca3b JMP 0x40265e */
}
void fn_00acca40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acca40u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00acca40 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acca43u, 5u, 0xff935bcae8ull, 0x0ull);
    {   /* 00acca43 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacca48u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acca48u);
    s3_instruction(c, 0x00acca48u, 1u, 0x59ull, 0x0ull);
    {   /* 00acca48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acca49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acca49 RET */
}
void fn_00acca4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acca4au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acca4a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acca4du, 5u, 0xff935c0ce9ull, 0x0ull);
    c->eip = 0xacca4du; recomp_jump(c, 0x40265eu); return;  /* 00acca4d JMP 0x40265e */
}
void fn_00acca52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acca52u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00acca52 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acca55u, 5u, 0xff935bb8e8ull, 0x0ull);
    {   /* 00acca55 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacca5au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acca5au);
    s3_instruction(c, 0x00acca5au, 1u, 0x59ull, 0x0ull);
    {   /* 00acca5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acca5bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acca5b RET */
}
void fn_00acca5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acca5cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acca5c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acca5fu, 5u, 0xff935bfae9ull, 0x0ull);
    c->eip = 0xacca5fu; recomp_jump(c, 0x40265eu); return;  /* 00acca5f JMP 0x40265e */
}
void fn_00acca64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acca64u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00acca64 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acca67u, 5u, 0xff935ba6e8ull, 0x0ull);
    {   /* 00acca67 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacca6cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acca6cu);
    s3_instruction(c, 0x00acca6cu, 1u, 0x59ull, 0x0ull);
    {   /* 00acca6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acca6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acca6d RET */
}
void fn_00acca6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acca6eu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acca6e LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acca71u, 5u, 0xff99efc2e9ull, 0x0ull);
    c->eip = 0xacca71u; recomp_jump(c, 0x46ba38u); return;  /* 00acca71 JMP 0x46ba38 */
}
void fn_00acca76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acca76u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00acca76 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acca79u, 5u, 0xff935b94e8ull, 0x0ull);
    {   /* 00acca79 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacca7eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acca7eu);
    s3_instruction(c, 0x00acca7eu, 1u, 0x59ull, 0x0ull);
    {   /* 00acca7e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acca7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acca7f RET */
}
void fn_00acca80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acca80u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acca80 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acca83u, 5u, 0xff947b3ee9ull, 0x0ull);
    c->eip = 0xacca83u; recomp_jump(c, 0x4145c6u); return;  /* 00acca83 JMP 0x4145c6 */
}
void fn_00acca88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acca88u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00acca88 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acca8bu, 5u, 0xff936e93e9ull, 0x0ull);
    c->eip = 0xacca8bu; recomp_jump(c, 0x403923u); return;  /* 00acca8b JMP 0x403923 */
}
void fn_00acca90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acca90u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acca90 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acca93u, 5u, 0xff947b2ee9ull, 0x0ull);
    c->eip = 0xacca93u; recomp_jump(c, 0x4145c6u); return;  /* 00acca93 JMP 0x4145c6 */
}
void fn_00acca98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acca98u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acca98 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acca9bu, 5u, 0xff947b26e9ull, 0x0ull);
    c->eip = 0xacca9bu; recomp_jump(c, 0x4145c6u); return;  /* 00acca9b JMP 0x4145c6 */
}
void fn_00accaac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accaacu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00accaac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00accaafu, 5u, 0xff947ab5e9ull, 0x0ull);
    c->eip = 0xaccaafu; recomp_jump(c, 0x414569u); return;  /* 00accaaf JMP 0x414569 */
}
void fn_00accab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accab4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00accab4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00accab7u, 5u, 0xff939823e9ull, 0x0ull);
    c->eip = 0xaccab7u; recomp_jump(c, 0x4062dfu); return;  /* 00accab7 JMP 0x4062df */
}
void fn_00accabc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accabcu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00accabc MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00accabfu, 5u, 0xff947aa5e9ull, 0x0ull);
    c->eip = 0xaccabfu; recomp_jump(c, 0x414569u); return;  /* 00accabf JMP 0x414569 */
}
void fn_00accac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accac4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00accac4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00accac7u, 5u, 0xff939813e9ull, 0x0ull);
    c->eip = 0xaccac7u; recomp_jump(c, 0x4062dfu); return;  /* 00accac7 JMP 0x4062df */
}
void fn_00accacc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accaccu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00accacc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00accacfu, 5u, 0xff936e4fe9ull, 0x0ull);
    c->eip = 0xaccacfu; recomp_jump(c, 0x403923u); return;  /* 00accacf JMP 0x403923 */
}
void fn_00accad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accad4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00accad4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00accad7u, 5u, 0xff936e47e9ull, 0x0ull);
    c->eip = 0xaccad7u; recomp_jump(c, 0x403923u); return;  /* 00accad7 JMP 0x403923 */
}
void fn_00accadc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accadcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00accadc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00accadfu, 5u, 0xff95b9b4e9ull, 0x0ull);
    c->eip = 0xaccadfu; recomp_jump(c, 0x428498u); return;  /* 00accadf JMP 0x428498 */
}
void fn_00accae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accae4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00accae4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00accae7u, 5u, 0xff9368a8e9ull, 0x0ull);
    c->eip = 0xaccae7u; recomp_jump(c, 0x403394u); return;  /* 00accae7 JMP 0x403394 */
}
void fn_00accaec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accaecu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00accaec LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00accaefu, 5u, 0xff936e2fe9ull, 0x0ull);
    c->eip = 0xaccaefu; recomp_jump(c, 0x403923u); return;  /* 00accaef JMP 0x403923 */
}
void fn_00accaf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accaf4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00accaf4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00accaf7u, 5u, 0xff936e27e9ull, 0x0ull);
    c->eip = 0xaccaf7u; recomp_jump(c, 0x403923u); return;  /* 00accaf7 JMP 0x403923 */
}
void fn_00accafc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accafcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00accafc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00accaffu, 5u, 0xff95b994e9ull, 0x0ull);
    c->eip = 0xaccaffu; recomp_jump(c, 0x428498u); return;  /* 00accaff JMP 0x428498 */
}
void fn_00accb04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accb04u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00accb04 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00accb07u, 5u, 0xff936888e9ull, 0x0ull);
    c->eip = 0xaccb07u; recomp_jump(c, 0x403394u); return;  /* 00accb07 JMP 0x403394 */
}
void fn_00accb18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accb18u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00accb18 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00accb1bu, 5u, 0xff95b70ee9ull, 0x0ull);
    c->eip = 0xaccb1bu; recomp_jump(c, 0x42822eu); return;  /* 00accb1b JMP 0x42822e */
}
void fn_00accb2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accb2cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00accb2c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00accb2fu, 5u, 0xff9397abe9ull, 0x0ull);
    c->eip = 0xaccb2fu; recomp_jump(c, 0x4062dfu); return;  /* 00accb2f JMP 0x4062df */
}
void fn_00accb34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accb34u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00accb34 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00accb37u, 5u, 0xff9397a3e9ull, 0x0ull);
    c->eip = 0xaccb37u; recomp_jump(c, 0x4062dfu); return;  /* 00accb37 JMP 0x4062df */
}
void fn_00accb3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accb3cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00accb3c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00accb3fu, 5u, 0xff93979be9ull, 0x0ull);
    c->eip = 0xaccb3fu; recomp_jump(c, 0x4062dfu); return;  /* 00accb3f JMP 0x4062df */
}
void fn_00accb44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accb44u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00accb44 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00accb47u, 5u, 0xff939793e9ull, 0x0ull);
    c->eip = 0xaccb47u; recomp_jump(c, 0x4062dfu); return;  /* 00accb47 JMP 0x4062df */
}
void fn_00accb4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accb4cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00accb4c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00accb4fu, 5u, 0xff93978be9ull, 0x0ull);
    c->eip = 0xaccb4fu; recomp_jump(c, 0x4062dfu); return;  /* 00accb4f JMP 0x4062df */
}
void fn_00accb60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accb60u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00accb60 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00accb63u, 5u, 0xff958fd5e9ull, 0x0ull);
    c->eip = 0xaccb63u; recomp_jump(c, 0x425b3du); return;  /* 00accb63 JMP 0x425b3d */
}
void fn_00accb68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accb68u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00accb68 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00accb6bu, 5u, 0xff935aeee9ull, 0x0ull);
    c->eip = 0xaccb6bu; recomp_jump(c, 0x40265eu); return;  /* 00accb6b JMP 0x40265e */
}
void fn_00accb70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accb70u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00accb70 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00accb73u, 5u, 0xff935a9ae8ull, 0x0ull);
    {   /* 00accb73 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaccb78u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00accb78u);
    s3_instruction(c, 0x00accb78u, 1u, 0x59ull, 0x0ull);
    {   /* 00accb78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00accb79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00accb79 RET */
}
void fn_00accb7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accb7au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accb7a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accb7du, 5u, 0xff947a44e9ull, 0x0ull);
    c->eip = 0xaccb7du; recomp_jump(c, 0x4145c6u); return;  /* 00accb7d JMP 0x4145c6 */
}
void fn_00accb82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accb82u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00accb82 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00accb85u, 5u, 0xff936d99e9ull, 0x0ull);
    c->eip = 0xaccb85u; recomp_jump(c, 0x403923u); return;  /* 00accb85 JMP 0x403923 */
}
void fn_00accb8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accb8au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00accb8a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00accb8du, 5u, 0xff947a34e9ull, 0x0ull);
    c->eip = 0xaccb8du; recomp_jump(c, 0x4145c6u); return;  /* 00accb8d JMP 0x4145c6 */
}
void fn_00accb92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accb92u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accb92 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accb95u, 5u, 0xff947a2ce9ull, 0x0ull);
    c->eip = 0xaccb95u; recomp_jump(c, 0x4145c6u); return;  /* 00accb95 JMP 0x4145c6 */
}
void fn_00accb9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accb9au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accb9a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accb9du, 5u, 0xff93973de9ull, 0x0ull);
    c->eip = 0xaccb9du; recomp_jump(c, 0x4062dfu); return;  /* 00accb9d JMP 0x4062df */
}
void fn_00accba2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accba2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accba2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accba5u, 5u, 0xff939735e9ull, 0x0ull);
    c->eip = 0xaccba5u; recomp_jump(c, 0x4062dfu); return;  /* 00accba5 JMP 0x4062df */
}
void fn_00accbaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accbaau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accbaa LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accbadu, 5u, 0xff93972de9ull, 0x0ull);
    c->eip = 0xaccbadu; recomp_jump(c, 0x4062dfu); return;  /* 00accbad JMP 0x4062df */
}
void fn_00accbb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accbb2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accbb2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accbb5u, 5u, 0xff939725e9ull, 0x0ull);
    c->eip = 0xaccbb5u; recomp_jump(c, 0x4062dfu); return;  /* 00accbb5 JMP 0x4062df */
}
void fn_00accbba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accbbau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accbba LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accbbdu, 5u, 0xff93971de9ull, 0x0ull);
    c->eip = 0xaccbbdu; recomp_jump(c, 0x4062dfu); return;  /* 00accbbd JMP 0x4062df */
}
void fn_00accbc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accbc2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accbc2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accbc5u, 5u, 0xff939715e9ull, 0x0ull);
    c->eip = 0xaccbc5u; recomp_jump(c, 0x4062dfu); return;  /* 00accbc5 JMP 0x4062df */
}
void fn_00accbca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accbcau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accbca LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accbcdu, 5u, 0xff93970de9ull, 0x0ull);
    c->eip = 0xaccbcdu; recomp_jump(c, 0x4062dfu); return;  /* 00accbcd JMP 0x4062df */
}
void fn_00accbd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accbd2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accbd2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accbd5u, 5u, 0xff939705e9ull, 0x0ull);
    c->eip = 0xaccbd5u; recomp_jump(c, 0x4062dfu); return;  /* 00accbd5 JMP 0x4062df */
}
void fn_00accbda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accbdau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accbda LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accbddu, 5u, 0xff9396fde9ull, 0x0ull);
    c->eip = 0xaccbddu; recomp_jump(c, 0x4062dfu); return;  /* 00accbdd JMP 0x4062df */
}
void fn_00accbe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accbe2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accbe2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accbe5u, 5u, 0xff9396f5e9ull, 0x0ull);
    c->eip = 0xaccbe5u; recomp_jump(c, 0x4062dfu); return;  /* 00accbe5 JMP 0x4062df */
}
void fn_00accbea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accbeau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accbea LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accbedu, 5u, 0xff9396ede9ull, 0x0ull);
    c->eip = 0xaccbedu; recomp_jump(c, 0x4062dfu); return;  /* 00accbed JMP 0x4062df */
}
void fn_00accbf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accbf2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accbf2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accbf5u, 5u, 0xff9396e5e9ull, 0x0ull);
    c->eip = 0xaccbf5u; recomp_jump(c, 0x4062dfu); return;  /* 00accbf5 JMP 0x4062df */
}
void fn_00accbfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accbfau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accbfa LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accbfdu, 5u, 0xff9396dde9ull, 0x0ull);
    c->eip = 0xaccbfdu; recomp_jump(c, 0x4062dfu); return;  /* 00accbfd JMP 0x4062df */
}
void fn_00accc02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accc02u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accc02 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accc05u, 5u, 0xff9396d5e9ull, 0x0ull);
    c->eip = 0xaccc05u; recomp_jump(c, 0x4062dfu); return;  /* 00accc05 JMP 0x4062df */
}
void fn_00accc0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accc0au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accc0a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accc0du, 5u, 0xff9396cde9ull, 0x0ull);
    c->eip = 0xaccc0du; recomp_jump(c, 0x4062dfu); return;  /* 00accc0d JMP 0x4062df */
}
void fn_00accc12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accc12u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accc12 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accc15u, 5u, 0xff9396c5e9ull, 0x0ull);
    c->eip = 0xaccc15u; recomp_jump(c, 0x4062dfu); return;  /* 00accc15 JMP 0x4062df */
}
void fn_00accc1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accc1au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accc1a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accc1du, 5u, 0xff9396bde9ull, 0x0ull);
    c->eip = 0xaccc1du; recomp_jump(c, 0x4062dfu); return;  /* 00accc1d JMP 0x4062df */
}
void fn_00accc22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accc22u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accc22 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accc25u, 5u, 0xff9396b5e9ull, 0x0ull);
    c->eip = 0xaccc25u; recomp_jump(c, 0x4062dfu); return;  /* 00accc25 JMP 0x4062df */
}
void fn_00accc2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accc2au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accc2a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accc2du, 5u, 0xff9396ade9ull, 0x0ull);
    c->eip = 0xaccc2du; recomp_jump(c, 0x4062dfu); return;  /* 00accc2d JMP 0x4062df */
}
void fn_00accc32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accc32u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accc32 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accc35u, 5u, 0xff9396a5e9ull, 0x0ull);
    c->eip = 0xaccc35u; recomp_jump(c, 0x4062dfu); return;  /* 00accc35 JMP 0x4062df */
}
void fn_00accc3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accc3au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accc3a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accc3du, 5u, 0xff93969de9ull, 0x0ull);
    c->eip = 0xaccc3du; recomp_jump(c, 0x4062dfu); return;  /* 00accc3d JMP 0x4062df */
}
void fn_00accc42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accc42u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accc42 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accc45u, 5u, 0xff939695e9ull, 0x0ull);
    c->eip = 0xaccc45u; recomp_jump(c, 0x4062dfu); return;  /* 00accc45 JMP 0x4062df */
}
void fn_00accc4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accc4au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accc4a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accc4du, 5u, 0xff93968de9ull, 0x0ull);
    c->eip = 0xaccc4du; recomp_jump(c, 0x4062dfu); return;  /* 00accc4d JMP 0x4062df */
}
void fn_00accc52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accc52u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accc52 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accc55u, 5u, 0xff939685e9ull, 0x0ull);
    c->eip = 0xaccc55u; recomp_jump(c, 0x4062dfu); return;  /* 00accc55 JMP 0x4062df */
}
void fn_00accc5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accc5au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accc5a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accc5du, 5u, 0xff93967de9ull, 0x0ull);
    c->eip = 0xaccc5du; recomp_jump(c, 0x4062dfu); return;  /* 00accc5d JMP 0x4062df */
}
void fn_00accc62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accc62u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accc62 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accc65u, 5u, 0xff939675e9ull, 0x0ull);
    c->eip = 0xaccc65u; recomp_jump(c, 0x4062dfu); return;  /* 00accc65 JMP 0x4062df */
}
void fn_00accc6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accc6au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accc6a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accc6du, 5u, 0xff93966de9ull, 0x0ull);
    c->eip = 0xaccc6du; recomp_jump(c, 0x4062dfu); return;  /* 00accc6d JMP 0x4062df */
}
void fn_00accc72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accc72u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accc72 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accc75u, 5u, 0xff939665e9ull, 0x0ull);
    c->eip = 0xaccc75u; recomp_jump(c, 0x4062dfu); return;  /* 00accc75 JMP 0x4062df */
}
void fn_00accc7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accc7au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accc7a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accc7du, 5u, 0xff93965de9ull, 0x0ull);
    c->eip = 0xaccc7du; recomp_jump(c, 0x4062dfu); return;  /* 00accc7d JMP 0x4062df */
}
void fn_00accc82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accc82u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accc82 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accc85u, 5u, 0xff939655e9ull, 0x0ull);
    c->eip = 0xaccc85u; recomp_jump(c, 0x4062dfu); return;  /* 00accc85 JMP 0x4062df */
}
void fn_00accc8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accc8au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accc8a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accc8du, 5u, 0xff93964de9ull, 0x0ull);
    c->eip = 0xaccc8du; recomp_jump(c, 0x4062dfu); return;  /* 00accc8d JMP 0x4062df */
}
void fn_00accc92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accc92u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accc92 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accc95u, 5u, 0xff939645e9ull, 0x0ull);
    c->eip = 0xaccc95u; recomp_jump(c, 0x4062dfu); return;  /* 00accc95 JMP 0x4062df */
}
void fn_00accc9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accc9au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accc9a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accc9du, 5u, 0xff93963de9ull, 0x0ull);
    c->eip = 0xaccc9du; recomp_jump(c, 0x4062dfu); return;  /* 00accc9d JMP 0x4062df */
}
void fn_00accca2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accca2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accca2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accca5u, 5u, 0xff939635e9ull, 0x0ull);
    c->eip = 0xaccca5u; recomp_jump(c, 0x4062dfu); return;  /* 00accca5 JMP 0x4062df */
}
void fn_00acccaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acccaau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acccaa LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acccadu, 5u, 0xff93962de9ull, 0x0ull);
    c->eip = 0xacccadu; recomp_jump(c, 0x4062dfu); return;  /* 00acccad JMP 0x4062df */
}
void fn_00acccb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acccb2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acccb2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acccb5u, 5u, 0xff939625e9ull, 0x0ull);
    c->eip = 0xacccb5u; recomp_jump(c, 0x4062dfu); return;  /* 00acccb5 JMP 0x4062df */
}
void fn_00acccc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acccc4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acccc4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acccc7u, 5u, 0xff94789de9ull, 0x0ull);
    c->eip = 0xacccc7u; recomp_jump(c, 0x414569u); return;  /* 00acccc7 JMP 0x414569 */
}
void fn_00accccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acccccu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00accccc LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00accccfu, 5u, 0xff93960be9ull, 0x0ull);
    c->eip = 0xaccccfu; recomp_jump(c, 0x4062dfu); return;  /* 00accccf JMP 0x4062df */
}
void fn_00acccd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acccd4u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00acccd4 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00acccd7u, 5u, 0xff936c47e9ull, 0x0ull);
    c->eip = 0xacccd7u; recomp_jump(c, 0x403923u); return;  /* 00acccd7 JMP 0x403923 */
}
void fn_00acccdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acccdcu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00acccdc LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00accce2u, 5u, 0xff936c3ce9ull, 0x0ull);
    c->eip = 0xaccce2u; recomp_jump(c, 0x403923u); return;  /* 00accce2 JMP 0x403923 */
}
void fn_00accce7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accce7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00accce7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00accceau, 5u, 0xff9366a5e9ull, 0x0ull);
    c->eip = 0xaccceau; recomp_jump(c, 0x403394u); return;  /* 00acccea JMP 0x403394 */
}
void fn_00acccef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acccefu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00acccef LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00acccf5u, 5u, 0xff936c29e9ull, 0x0ull);
    c->eip = 0xacccf5u; recomp_jump(c, 0x403923u); return;  /* 00acccf5 JMP 0x403923 */
}
void fn_00acccfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acccfau, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acccfa LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acccfdu, 5u, 0xff947867e9ull, 0x0ull);
    c->eip = 0xacccfdu; recomp_jump(c, 0x414569u); return;  /* 00acccfd JMP 0x414569 */
}
void fn_00accd02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accd02u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00accd02 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00accd05u, 5u, 0xff936c19e9ull, 0x0ull);
    c->eip = 0xaccd05u; recomp_jump(c, 0x403923u); return;  /* 00accd05 JMP 0x403923 */
}
void fn_00accd0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accd0au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00accd0a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00accd0du, 5u, 0xff936c11e9ull, 0x0ull);
    c->eip = 0xaccd0du; recomp_jump(c, 0x403923u); return;  /* 00accd0d JMP 0x403923 */
}
void fn_00accd12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accd12u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00accd12 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00accd15u, 5u, 0xff95b77ee9ull, 0x0ull);
    c->eip = 0xaccd15u; recomp_jump(c, 0x428498u); return;  /* 00accd15 JMP 0x428498 */
}
void fn_00accd1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accd1au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accd1a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accd1du, 5u, 0xff9395bde9ull, 0x0ull);
    c->eip = 0xaccd1du; recomp_jump(c, 0x4062dfu); return;  /* 00accd1d JMP 0x4062df */
}
void fn_00accd22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accd22u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00accd22 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00accd25u, 5u, 0xff9395b5e9ull, 0x0ull);
    c->eip = 0xaccd25u; recomp_jump(c, 0x4062dfu); return;  /* 00accd25 JMP 0x4062df */
}
void fn_00accd2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accd2au, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00accd2a MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00accd2du, 5u, 0xff936662e9ull, 0x0ull);
    c->eip = 0xaccd2du; recomp_jump(c, 0x403394u); return;  /* 00accd2d JMP 0x403394 */
}
void fn_00accd32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accd32u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00accd32 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00accd35u, 5u, 0xff936be9e9ull, 0x0ull);
    c->eip = 0xaccd35u; recomp_jump(c, 0x403923u); return;  /* 00accd35 JMP 0x403923 */
}
void fn_00accd3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accd3au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00accd3a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00accd3du, 5u, 0xff936be1e9ull, 0x0ull);
    c->eip = 0xaccd3du; recomp_jump(c, 0x403923u); return;  /* 00accd3d JMP 0x403923 */
}
void fn_00accd42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accd42u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00accd42 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00accd45u, 5u, 0xff936bd9e9ull, 0x0ull);
    c->eip = 0xaccd45u; recomp_jump(c, 0x403923u); return;  /* 00accd45 JMP 0x403923 */
}
void fn_00accd4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accd4au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00accd4a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00accd4du, 5u, 0xff95b746e9ull, 0x0ull);
    c->eip = 0xaccd4du; recomp_jump(c, 0x428498u); return;  /* 00accd4d JMP 0x428498 */
}
void fn_00accd52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accd52u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accd52 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accd55u, 5u, 0xff939585e9ull, 0x0ull);
    c->eip = 0xaccd55u; recomp_jump(c, 0x4062dfu); return;  /* 00accd55 JMP 0x4062df */
}
void fn_00accd5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accd5au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00accd5a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00accd5du, 5u, 0xff93957de9ull, 0x0ull);
    c->eip = 0xaccd5du; recomp_jump(c, 0x4062dfu); return;  /* 00accd5d JMP 0x4062df */
}
void fn_00accd62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accd62u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00accd62 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00accd65u, 5u, 0xff93662ae9ull, 0x0ull);
    c->eip = 0xaccd65u; recomp_jump(c, 0x403394u); return;  /* 00accd65 JMP 0x403394 */
}
void fn_00accd6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accd6au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00accd6a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00accd6du, 5u, 0xff936bb1e9ull, 0x0ull);
    c->eip = 0xaccd6du; recomp_jump(c, 0x403923u); return;  /* 00accd6d JMP 0x403923 */
}
void fn_00accd72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accd72u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00accd72 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00accd75u, 5u, 0xff936ba9e9ull, 0x0ull);
    c->eip = 0xaccd75u; recomp_jump(c, 0x403923u); return;  /* 00accd75 JMP 0x403923 */
}
void fn_00accd7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accd7au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00accd7a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00accd7du, 5u, 0xff936ba1e9ull, 0x0ull);
    c->eip = 0xaccd7du; recomp_jump(c, 0x403923u); return;  /* 00accd7d JMP 0x403923 */
}
void fn_00accd82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accd82u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00accd82 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00accd85u, 5u, 0xff95b70ee9ull, 0x0ull);
    c->eip = 0xaccd85u; recomp_jump(c, 0x428498u); return;  /* 00accd85 JMP 0x428498 */
}
void fn_00accd8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accd8au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accd8a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accd8du, 5u, 0xff93954de9ull, 0x0ull);
    c->eip = 0xaccd8du; recomp_jump(c, 0x4062dfu); return;  /* 00accd8d JMP 0x4062df */
}
void fn_00accd92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accd92u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00accd92 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00accd95u, 5u, 0xff939545e9ull, 0x0ull);
    c->eip = 0xaccd95u; recomp_jump(c, 0x4062dfu); return;  /* 00accd95 JMP 0x4062df */
}
void fn_00accd9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accd9au, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00accd9a MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00accd9du, 5u, 0xff9365f2e9ull, 0x0ull);
    c->eip = 0xaccd9du; recomp_jump(c, 0x403394u); return;  /* 00accd9d JMP 0x403394 */
}
void fn_00accda2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accda2u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00accda2 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00accda5u, 5u, 0xff936b79e9ull, 0x0ull);
    c->eip = 0xaccda5u; recomp_jump(c, 0x403923u); return;  /* 00accda5 JMP 0x403923 */
}
void fn_00accdaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accdaau, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00accdaa LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00accdadu, 5u, 0xff936b71e9ull, 0x0ull);
    c->eip = 0xaccdadu; recomp_jump(c, 0x403923u); return;  /* 00accdad JMP 0x403923 */
}
void fn_00accdb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accdb2u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00accdb2 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00accdb5u, 5u, 0xff936b69e9ull, 0x0ull);
    c->eip = 0xaccdb5u; recomp_jump(c, 0x403923u); return;  /* 00accdb5 JMP 0x403923 */
}
void fn_00accdba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accdbau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00accdba LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00accdbdu, 5u, 0xff95b6d6e9ull, 0x0ull);
    c->eip = 0xaccdbdu; recomp_jump(c, 0x428498u); return;  /* 00accdbd JMP 0x428498 */
}
void fn_00accdc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accdc2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accdc2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accdc5u, 5u, 0xff939515e9ull, 0x0ull);
    c->eip = 0xaccdc5u; recomp_jump(c, 0x4062dfu); return;  /* 00accdc5 JMP 0x4062df */
}
void fn_00accdca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accdcau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00accdca LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00accdcdu, 5u, 0xff93950de9ull, 0x0ull);
    c->eip = 0xaccdcdu; recomp_jump(c, 0x4062dfu); return;  /* 00accdcd JMP 0x4062df */
}
void fn_00accdd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accdd2u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00accdd2 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00accdd5u, 5u, 0xff9365bae9ull, 0x0ull);
    c->eip = 0xaccdd5u; recomp_jump(c, 0x403394u); return;  /* 00accdd5 JMP 0x403394 */
}
void fn_00accdda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accddau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00accdda LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00accdddu, 5u, 0xff936b41e9ull, 0x0ull);
    c->eip = 0xaccdddu; recomp_jump(c, 0x403923u); return;  /* 00accddd JMP 0x403923 */
}
void fn_00accde2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accde2u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00accde2 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00accde5u, 5u, 0xff936b39e9ull, 0x0ull);
    c->eip = 0xaccde5u; recomp_jump(c, 0x403923u); return;  /* 00accde5 JMP 0x403923 */
}
void fn_00accdea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accdeau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00accdea LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00accdedu, 5u, 0xff936b31e9ull, 0x0ull);
    c->eip = 0xaccdedu; recomp_jump(c, 0x403923u); return;  /* 00accded JMP 0x403923 */
}
void fn_00accdf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accdf2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accdf2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accdf5u, 5u, 0xff95b69ee9ull, 0x0ull);
    c->eip = 0xaccdf5u; recomp_jump(c, 0x428498u); return;  /* 00accdf5 JMP 0x428498 */
}
void fn_00accdfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accdfau, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00accdfa MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00accdfdu, 5u, 0xff936592e9ull, 0x0ull);
    c->eip = 0xaccdfdu; recomp_jump(c, 0x403394u); return;  /* 00accdfd JMP 0x403394 */
}
void fn_00acce02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acce02u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00acce02 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00acce05u, 5u, 0xff936b19e9ull, 0x0ull);
    c->eip = 0xacce05u; recomp_jump(c, 0x403923u); return;  /* 00acce05 JMP 0x403923 */
}
void fn_00acce0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acce0au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acce0a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acce0du, 5u, 0xff936b11e9ull, 0x0ull);
    c->eip = 0xacce0du; recomp_jump(c, 0x403923u); return;  /* 00acce0d JMP 0x403923 */
}
void fn_00acce12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acce12u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00acce12 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00acce15u, 5u, 0xff936b09e9ull, 0x0ull);
    c->eip = 0xacce15u; recomp_jump(c, 0x403923u); return;  /* 00acce15 JMP 0x403923 */
}
void fn_00acce1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acce1au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acce1a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acce1du, 5u, 0xff95b676e9ull, 0x0ull);
    c->eip = 0xacce1du; recomp_jump(c, 0x428498u); return;  /* 00acce1d JMP 0x428498 */
}
void fn_00acce22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acce22u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00acce22 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acce25u, 5u, 0xff93656ae9ull, 0x0ull);
    c->eip = 0xacce25u; recomp_jump(c, 0x403394u); return;  /* 00acce25 JMP 0x403394 */
}
void fn_00acce2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acce2au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acce2a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acce2du, 5u, 0xff936af1e9ull, 0x0ull);
    c->eip = 0xacce2du; recomp_jump(c, 0x403923u); return;  /* 00acce2d JMP 0x403923 */
}
void fn_00acce32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acce32u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acce32 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acce35u, 5u, 0xff936ae9e9ull, 0x0ull);
    c->eip = 0xacce35u; recomp_jump(c, 0x403923u); return;  /* 00acce35 JMP 0x403923 */
}
void fn_00acce3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acce3au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acce3a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acce3du, 5u, 0xff936ae1e9ull, 0x0ull);
    c->eip = 0xacce3du; recomp_jump(c, 0x403923u); return;  /* 00acce3d JMP 0x403923 */
}
void fn_00acce42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acce42u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acce42 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acce45u, 5u, 0xff95b64ee9ull, 0x0ull);
    c->eip = 0xacce45u; recomp_jump(c, 0x428498u); return;  /* 00acce45 JMP 0x428498 */
}
void fn_00acce4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acce4au, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00acce4a MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acce4du, 5u, 0xff936542e9ull, 0x0ull);
    c->eip = 0xacce4du; recomp_jump(c, 0x403394u); return;  /* 00acce4d JMP 0x403394 */
}
void fn_00acce52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acce52u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00acce52 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00acce55u, 5u, 0xff936ac9e9ull, 0x0ull);
    c->eip = 0xacce55u; recomp_jump(c, 0x403923u); return;  /* 00acce55 JMP 0x403923 */
}
void fn_00acce5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acce5au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acce5a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acce5du, 5u, 0xff936ac1e9ull, 0x0ull);
    c->eip = 0xacce5du; recomp_jump(c, 0x403923u); return;  /* 00acce5d JMP 0x403923 */
}
void fn_00acce62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acce62u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acce62 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acce65u, 5u, 0xff936ab9e9ull, 0x0ull);
    c->eip = 0xacce65u; recomp_jump(c, 0x403923u); return;  /* 00acce65 JMP 0x403923 */
}
void fn_00acce6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acce6au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acce6a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acce6du, 5u, 0xff95b626e9ull, 0x0ull);
    c->eip = 0xacce6du; recomp_jump(c, 0x428498u); return;  /* 00acce6d JMP 0x428498 */
}
void fn_00acce72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acce72u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00acce72 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acce75u, 5u, 0xff93651ae9ull, 0x0ull);
    c->eip = 0xacce75u; recomp_jump(c, 0x403394u); return;  /* 00acce75 JMP 0x403394 */
}
void fn_00acce7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acce7au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00acce7a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00acce7du, 5u, 0xff936aa1e9ull, 0x0ull);
    c->eip = 0xacce7du; recomp_jump(c, 0x403923u); return;  /* 00acce7d JMP 0x403923 */
}
void fn_00acce82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acce82u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acce82 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acce85u, 5u, 0xff936a99e9ull, 0x0ull);
    c->eip = 0xacce85u; recomp_jump(c, 0x403923u); return;  /* 00acce85 JMP 0x403923 */
}
void fn_00acce8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acce8au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acce8a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acce8du, 5u, 0xff936a91e9ull, 0x0ull);
    c->eip = 0xacce8du; recomp_jump(c, 0x403923u); return;  /* 00acce8d JMP 0x403923 */
}
void fn_00acce92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acce92u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acce92 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acce95u, 5u, 0xff95b5fee9ull, 0x0ull);
    c->eip = 0xacce95u; recomp_jump(c, 0x428498u); return;  /* 00acce95 JMP 0x428498 */
}
void fn_00acce9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acce9au, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00acce9a MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acce9du, 5u, 0xff9364f2e9ull, 0x0ull);
    c->eip = 0xacce9du; recomp_jump(c, 0x403394u); return;  /* 00acce9d JMP 0x403394 */
}
void fn_00accea2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accea2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00accea2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00accea5u, 5u, 0xff936a79e9ull, 0x0ull);
    c->eip = 0xaccea5u; recomp_jump(c, 0x403923u); return;  /* 00accea5 JMP 0x403923 */
}
void fn_00acceaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acceaau, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acceaa LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acceadu, 5u, 0xff936a71e9ull, 0x0ull);
    c->eip = 0xacceadu; recomp_jump(c, 0x403923u); return;  /* 00accead JMP 0x403923 */
}
void fn_00acceb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acceb2u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acceb2 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acceb5u, 5u, 0xff936a69e9ull, 0x0ull);
    c->eip = 0xacceb5u; recomp_jump(c, 0x403923u); return;  /* 00acceb5 JMP 0x403923 */
}
void fn_00acceba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accebau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acceba LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00accebdu, 5u, 0xff95b5d6e9ull, 0x0ull);
    c->eip = 0xaccebdu; recomp_jump(c, 0x428498u); return;  /* 00accebd JMP 0x428498 */
}
void fn_00accec2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accec2u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00accec2 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00accec5u, 5u, 0xff9364cae9ull, 0x0ull);
    c->eip = 0xaccec5u; recomp_jump(c, 0x403394u); return;  /* 00accec5 JMP 0x403394 */
}
void fn_00acceca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accecau, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00acceca LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00accecdu, 5u, 0xff936a51e9ull, 0x0ull);
    c->eip = 0xaccecdu; recomp_jump(c, 0x403923u); return;  /* 00accecd JMP 0x403923 */
}
void fn_00acced2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acced2u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acced2 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acced5u, 5u, 0xff936a49e9ull, 0x0ull);
    c->eip = 0xacced5u; recomp_jump(c, 0x403923u); return;  /* 00acced5 JMP 0x403923 */
}
void fn_00acceda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accedau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00acceda LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acceddu, 5u, 0xff936a41e9ull, 0x0ull);
    c->eip = 0xacceddu; recomp_jump(c, 0x403923u); return;  /* 00accedd JMP 0x403923 */
}
void fn_00accee2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accee2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00accee2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00accee5u, 5u, 0xff95b5aee9ull, 0x0ull);
    c->eip = 0xaccee5u; recomp_jump(c, 0x428498u); return;  /* 00accee5 JMP 0x428498 */
}
void fn_00acceea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acceeau, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00acceea MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acceedu, 5u, 0xff9364a2e9ull, 0x0ull);
    c->eip = 0xacceedu; recomp_jump(c, 0x403394u); return;  /* 00acceed JMP 0x403394 */
}
void fn_00accef2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accef2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00accef2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00accef5u, 5u, 0xff936a29e9ull, 0x0ull);
    c->eip = 0xaccef5u; recomp_jump(c, 0x403923u); return;  /* 00accef5 JMP 0x403923 */
}
void fn_00accf04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accf04u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00accf04 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00accf07u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00accf07 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00accf0au, 5u, 0xfff11529e9ull, 0x0ull);
    c->eip = 0xaccf0au; recomp_jump(c, 0x9de438u); return;  /* 00accf0a JMP 0x9de438 */
}
void fn_00accf0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accf0fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00accf0f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00accf12u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00accf12 ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00accf15u, 5u, 0xffdd81e9e9ull, 0x0ull);
    c->eip = 0xaccf15u; recomp_jump(c, 0x8a5103u); return;  /* 00accf15 JMP 0x8a5103 */
}
void fn_00accf1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accf1au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00accf1a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00accf1du, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00accf1d ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00accf20u, 5u, 0xff98a2efe9ull, 0x0ull);
    c->eip = 0xaccf20u; recomp_jump(c, 0x457214u); return;  /* 00accf20 JMP 0x457214 */
}
void fn_00accf25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accf25u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00accf25 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00accf28u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00accf28 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00accf2eu, 5u, 0xff9393ace9ull, 0x0ull);
    c->eip = 0xaccf2eu; recomp_jump(c, 0x4062dfu); return;  /* 00accf2e JMP 0x4062df */
}
void fn_00accf33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accf33u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00accf33 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00accf36u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00accf36 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00accf3cu, 5u, 0xff95b5b9e9ull, 0x0ull);
    c->eip = 0xaccf3cu; recomp_jump(c, 0x4284fau); return;  /* 00accf3c JMP 0x4284fa */
}
void fn_00accf41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accf41u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00accf41 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00accf44u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00accf44 ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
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
    s3_instruction(c, 0x00accf4au, 5u, 0xff95b5abe9ull, 0x0ull);
    c->eip = 0xaccf4au; recomp_jump(c, 0x4284fau); return;  /* 00accf4a JMP 0x4284fa */
}
void fn_00accf4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accf4fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00accf4f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00accf52u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00accf52 ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00accf58u, 5u, 0xff95b59de9ull, 0x0ull);
    c->eip = 0xaccf58u; recomp_jump(c, 0x4284fau); return;  /* 00accf58 JMP 0x4284fa */
}
void fn_00accf5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accf5du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00accf5d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00accf60u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00accf60 ADD ECX,0xa4 */
        uint32_t a_ = c->r[1], b_ = 0xa4u;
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
    s3_instruction(c, 0x00accf66u, 5u, 0xff95b58fe9ull, 0x0ull);
    c->eip = 0xaccf66u; recomp_jump(c, 0x4284fau); return;  /* 00accf66 JMP 0x4284fa */
}
void fn_00accf6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accf6bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00accf6b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00accf6eu, 6u, 0xacc181ull, 0x0ull);
    {   /* 00accf6e ADD ECX,0xac */
        uint32_t a_ = c->r[1], b_ = 0xacu;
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
    s3_instruction(c, 0x00accf74u, 5u, 0xff9a69d8e9ull, 0x0ull);
    c->eip = 0xaccf74u; recomp_jump(c, 0x473951u); return;  /* 00accf74 JMP 0x473951 */
}
void fn_00accf79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accf79u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00accf79 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00accf7cu, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00accf7c ADD ECX,0xb4 */
        uint32_t a_ = c->r[1], b_ = 0xb4u;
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
    s3_instruction(c, 0x00accf82u, 5u, 0xffdd818ae9ull, 0x0ull);
    c->eip = 0xaccf82u; recomp_jump(c, 0x8a5111u); return;  /* 00accf82 JMP 0x8a5111 */
}
void fn_00accf87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accf87u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00accf87 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00accf8au, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00accf8a ADD ECX,0xbc */
        uint32_t a_ = c->r[1], b_ = 0xbcu;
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
    s3_instruction(c, 0x00accf90u, 5u, 0xffdd81cae9ull, 0x0ull);
    c->eip = 0xaccf90u; recomp_jump(c, 0x8a515fu); return;  /* 00accf90 JMP 0x8a515f */
}
void fn_00accf95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accf95u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00accf95 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00accf98u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00accf98 ADD ECX,0xc4 */
        uint32_t a_ = c->r[1], b_ = 0xc4u;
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
    s3_instruction(c, 0x00accf9eu, 5u, 0xffdd820ae9ull, 0x0ull);
    c->eip = 0xaccf9eu; recomp_jump(c, 0x8a51adu); return;  /* 00accf9e JMP 0x8a51ad */
}
void fn_00accfa3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accfa3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00accfa3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00accfa6u, 6u, 0xccc181ull, 0x0ull);
    {   /* 00accfa6 ADD ECX,0xcc */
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
    s3_instruction(c, 0x00accfacu, 5u, 0xff957753e9ull, 0x0ull);
    c->eip = 0xaccfacu; recomp_jump(c, 0x424704u); return;  /* 00accfac JMP 0x424704 */
}
void fn_00accfbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accfbcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00accfbc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00accfbfu, 5u, 0xfff11474e9ull, 0x0ull);
    c->eip = 0xaccfbfu; recomp_jump(c, 0x9de438u); return;  /* 00accfbf JMP 0x9de438 */
}
void fn_00accfc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accfc4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00accfc4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00accfc7u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00accfc7 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00accfcau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00accfca MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00accfcdu, 3u, 0x64c083ull, 0x0ull);
    {   /* 00accfcd ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x00accfd0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00accfd0 NEG ECX */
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
    s3_instruction(c, 0x00accfd2u, 2u, 0xc91bull, 0x0ull);
    {   /* 00accfd2 SBB ECX,ECX */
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
    s3_instruction(c, 0x00accfd4u, 2u, 0xc823ull, 0x0ull);
    {   /* 00accfd4 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00accfd6u, 5u, 0xffdd8128e9ull, 0x0ull);
    c->eip = 0xaccfd6u; recomp_jump(c, 0x8a5103u); return;  /* 00accfd6 JMP 0x8a5103 */
}
void fn_00accfdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accfdbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00accfdb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00accfdeu, 3u, 0x64c183ull, 0x0ull);
    {   /* 00accfde ADD ECX,0x64 */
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
    s3_instruction(c, 0x00accfe1u, 5u, 0xff98a22ee9ull, 0x0ull);
    c->eip = 0xaccfe1u; recomp_jump(c, 0x457214u); return;  /* 00accfe1 JMP 0x457214 */
}
void fn_00accfe6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accfe6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00accfe6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00accfe9u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00accfe9 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00accfefu, 5u, 0xff9392ebe9ull, 0x0ull);
    c->eip = 0xaccfefu; recomp_jump(c, 0x4062dfu); return;  /* 00accfef JMP 0x4062df */
}
void fn_00accff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00accff4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00accff4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00accff7u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00accff7 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00accffdu, 5u, 0xff95b4f8e9ull, 0x0ull);
    c->eip = 0xaccffdu; recomp_jump(c, 0x4284fau); return;  /* 00accffd JMP 0x4284fa */
}
void fn_00acd002(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd002u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd002 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd005u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00acd005 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00acd00bu, 5u, 0xff95b4eae9ull, 0x0ull);
    c->eip = 0xacd00bu; recomp_jump(c, 0x4284fau); return;  /* 00acd00b JMP 0x4284fa */
}
void fn_00acd010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd010u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd010 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd013u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00acd013 ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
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
    s3_instruction(c, 0x00acd019u, 5u, 0xff95b4dce9ull, 0x0ull);
    c->eip = 0xacd019u; recomp_jump(c, 0x4284fau); return;  /* 00acd019 JMP 0x4284fa */
}
void fn_00acd01e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd01eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd01e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd021u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00acd021 ADD ECX,0x9c */
        uint32_t a_ = c->r[1], b_ = 0x9cu;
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
    s3_instruction(c, 0x00acd027u, 5u, 0xff95b4cee9ull, 0x0ull);
    c->eip = 0xacd027u; recomp_jump(c, 0x4284fau); return;  /* 00acd027 JMP 0x4284fa */
}
void fn_00acd02c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd02cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd02c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd02fu, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00acd02f ADD ECX,0xa4 */
        uint32_t a_ = c->r[1], b_ = 0xa4u;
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
    s3_instruction(c, 0x00acd035u, 5u, 0xff9a6917e9ull, 0x0ull);
    c->eip = 0xacd035u; recomp_jump(c, 0x473951u); return;  /* 00acd035 JMP 0x473951 */
}
void fn_00acd03a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd03au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd03a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd03du, 6u, 0xacc181ull, 0x0ull);
    {   /* 00acd03d ADD ECX,0xac */
        uint32_t a_ = c->r[1], b_ = 0xacu;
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
    s3_instruction(c, 0x00acd043u, 5u, 0xffdd80c9e9ull, 0x0ull);
    c->eip = 0xacd043u; recomp_jump(c, 0x8a5111u); return;  /* 00acd043 JMP 0x8a5111 */
}
void fn_00acd048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd048u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd048 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd04bu, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00acd04b ADD ECX,0xb4 */
        uint32_t a_ = c->r[1], b_ = 0xb4u;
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
    s3_instruction(c, 0x00acd051u, 5u, 0xffdd8109e9ull, 0x0ull);
    c->eip = 0xacd051u; recomp_jump(c, 0x8a515fu); return;  /* 00acd051 JMP 0x8a515f */
}
void fn_00acd056(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd056u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd056 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd059u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00acd059 ADD ECX,0xbc */
        uint32_t a_ = c->r[1], b_ = 0xbcu;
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
    s3_instruction(c, 0x00acd05fu, 5u, 0xffdd8149e9ull, 0x0ull);
    c->eip = 0xacd05fu; recomp_jump(c, 0x8a51adu); return;  /* 00acd05f JMP 0x8a51ad */
}
void fn_00acd070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd070u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acd070 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acd073u, 5u, 0xff95768ce9ull, 0x0ull);
    c->eip = 0xacd073u; recomp_jump(c, 0x424704u); return;  /* 00acd073 JMP 0x424704 */
}
void fn_00acd084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd084u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acd084 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acd087u, 5u, 0xff939253e9ull, 0x0ull);
    c->eip = 0xacd087u; recomp_jump(c, 0x4062dfu); return;  /* 00acd087 JMP 0x4062df */
}
void fn_00acd098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd098u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acd098 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acd09bu, 5u, 0xff936883e9ull, 0x0ull);
    c->eip = 0xacd09bu; recomp_jump(c, 0x403923u); return;  /* 00acd09b JMP 0x403923 */
}
void fn_00acd0a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd0a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acd0a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acd0a3u, 5u, 0xff94751ee9ull, 0x0ull);
    c->eip = 0xacd0a3u; recomp_jump(c, 0x4145c6u); return;  /* 00acd0a3 JMP 0x4145c6 */
}
void fn_00acd0a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd0a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acd0a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd0abu, 5u, 0xff9474b9e9ull, 0x0ull);
    c->eip = 0xacd0abu; recomp_jump(c, 0x414569u); return;  /* 00acd0ab JMP 0x414569 */
}
void fn_00acd0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd0b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acd0b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acd0b3u, 5u, 0xff9355a6e9ull, 0x0ull);
    c->eip = 0xacd0b3u; recomp_jump(c, 0x40265eu); return;  /* 00acd0b3 JMP 0x40265e */
}
void fn_00acd0b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd0b8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acd0b8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acd0bbu, 5u, 0xff936863e9ull, 0x0ull);
    c->eip = 0xacd0bbu; recomp_jump(c, 0x403923u); return;  /* 00acd0bb JMP 0x403923 */
}
void fn_00acd0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd0c0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acd0c0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acd0c3u, 5u, 0xff93685be9ull, 0x0ull);
    c->eip = 0xacd0c3u; recomp_jump(c, 0x403923u); return;  /* 00acd0c3 JMP 0x403923 */
}
void fn_00acd0c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd0c8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00acd0c8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00acd0cbu, 5u, 0xff936853e9ull, 0x0ull);
    c->eip = 0xacd0cbu; recomp_jump(c, 0x403923u); return;  /* 00acd0cb JMP 0x403923 */
}
void fn_00acd0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd0d0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00acd0d0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00acd0d3u, 5u, 0xff93684be9ull, 0x0ull);
    c->eip = 0xacd0d3u; recomp_jump(c, 0x403923u); return;  /* 00acd0d3 JMP 0x403923 */
}
void fn_00acd0d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd0d8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00acd0d8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00acd0dbu, 5u, 0xff936843e9ull, 0x0ull);
    c->eip = 0xacd0dbu; recomp_jump(c, 0x403923u); return;  /* 00acd0db JMP 0x403923 */
}
void fn_00acd0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd0e0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acd0e0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acd0e3u, 5u, 0xff93683be9ull, 0x0ull);
    c->eip = 0xacd0e3u; recomp_jump(c, 0x403923u); return;  /* 00acd0e3 JMP 0x403923 */
}
void fn_00acd0e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd0e8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acd0e8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acd0ebu, 5u, 0xff936833e9ull, 0x0ull);
    c->eip = 0xacd0ebu; recomp_jump(c, 0x403923u); return;  /* 00acd0eb JMP 0x403923 */
}
void fn_00acd0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd0f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acd0f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acd0f3u, 5u, 0xff9474cee9ull, 0x0ull);
    c->eip = 0xacd0f3u; recomp_jump(c, 0x4145c6u); return;  /* 00acd0f3 JMP 0x4145c6 */
}
void fn_00acd0f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd0f8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00acd0f8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00acd0fbu, 5u, 0xff936823e9ull, 0x0ull);
    c->eip = 0xacd0fbu; recomp_jump(c, 0x403923u); return;  /* 00acd0fb JMP 0x403923 */
}
void fn_00acd100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd100u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00acd100 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00acd103u, 5u, 0xff93681be9ull, 0x0ull);
    c->eip = 0xacd103u; recomp_jump(c, 0x403923u); return;  /* 00acd103 JMP 0x403923 */
}
void fn_00acd108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd108u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acd108 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acd10bu, 5u, 0xff9474b6e9ull, 0x0ull);
    c->eip = 0xacd10bu; recomp_jump(c, 0x4145c6u); return;  /* 00acd10b JMP 0x4145c6 */
}
void fn_00acd11c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd11cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acd11c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acd11fu, 5u, 0xff958a19e9ull, 0x0ull);
    c->eip = 0xacd11fu; recomp_jump(c, 0x425b3du); return;  /* 00acd11f JMP 0x425b3d */
}
void fn_00acd124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd124u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acd124 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd127u, 5u, 0xff935532e9ull, 0x0ull);
    c->eip = 0xacd127u; recomp_jump(c, 0x40265eu); return;  /* 00acd127 JMP 0x40265e */
}
void fn_00acd12c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd12cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00acd12c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd12fu, 5u, 0xff9354dee8ull, 0x0ull);
    {   /* 00acd12f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacd134u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acd134u);
    s3_instruction(c, 0x00acd134u, 1u, 0x59ull, 0x0ull);
    {   /* 00acd134 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acd135u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acd135 RET */
}
void fn_00acd136(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd136u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acd136 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd139u, 5u, 0xff935520e9ull, 0x0ull);
    c->eip = 0xacd139u; recomp_jump(c, 0x40265eu); return;  /* 00acd139 JMP 0x40265e */
}
void fn_00acd13e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd13eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00acd13e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd141u, 5u, 0xff9354cce8ull, 0x0ull);
    {   /* 00acd141 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacd146u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acd146u);
    s3_instruction(c, 0x00acd146u, 1u, 0x59ull, 0x0ull);
    {   /* 00acd146 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acd147u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acd147 RET */
}
void fn_00acd148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd148u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acd148 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd14bu, 5u, 0xff93550ee9ull, 0x0ull);
    c->eip = 0xacd14bu; recomp_jump(c, 0x40265eu); return;  /* 00acd14b JMP 0x40265e */
}
void fn_00acd150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd150u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00acd150 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd153u, 5u, 0xff9354bae8ull, 0x0ull);
    {   /* 00acd153 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacd158u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acd158u);
    s3_instruction(c, 0x00acd158u, 1u, 0x59ull, 0x0ull);
    {   /* 00acd158 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acd159u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acd159 RET */
}
void fn_00acd15a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd15au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acd15a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd15du, 5u, 0xff9354fce9ull, 0x0ull);
    c->eip = 0xacd15du; recomp_jump(c, 0x40265eu); return;  /* 00acd15d JMP 0x40265e */
}
void fn_00acd162(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd162u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00acd162 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd165u, 5u, 0xff9354a8e8ull, 0x0ull);
    {   /* 00acd165 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacd16au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acd16au);
    s3_instruction(c, 0x00acd16au, 1u, 0x59ull, 0x0ull);
    {   /* 00acd16a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acd16bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acd16b RET */
}
void fn_00acd16c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd16cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00acd16c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00acd16fu, 5u, 0xff9a49e2e9ull, 0x0ull);
    c->eip = 0xacd16fu; recomp_jump(c, 0x471b56u); return;  /* 00acd16f JMP 0x471b56 */
}
void fn_00acd174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd174u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00acd174 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd177u, 5u, 0xff935496e8ull, 0x0ull);
    {   /* 00acd177 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacd17cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acd17cu);
    s3_instruction(c, 0x00acd17cu, 1u, 0x59ull, 0x0ull);
    {   /* 00acd17c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acd17du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acd17d RET */
}
void fn_00acd188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd188u, 3u, 0x875ffull, 0x0ull);
    {   /* 00acd188 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd18bu, 5u, 0xff935482e8ull, 0x0ull);
    {   /* 00acd18b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacd190u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acd190u);
    s3_instruction(c, 0x00acd190u, 1u, 0x59ull, 0x0ull);
    {   /* 00acd190 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acd191u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acd191 RET */
}
void fn_00acd192(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd192u, 3u, 0x875ffull, 0x0ull);
    {   /* 00acd192 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd195u, 5u, 0xff935478e8ull, 0x0ull);
    {   /* 00acd195 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacd19au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acd19au);
    s3_instruction(c, 0x00acd19au, 1u, 0x59ull, 0x0ull);
    {   /* 00acd19a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acd19bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acd19b RET */
}
void fn_00acd19c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd19cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00acd19c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd19fu, 5u, 0xff93546ee8ull, 0x0ull);
    {   /* 00acd19f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacd1a4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acd1a4u);
    s3_instruction(c, 0x00acd1a4u, 1u, 0x59ull, 0x0ull);
    {   /* 00acd1a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acd1a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acd1a5 RET */
}
void fn_00acd1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd1b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd1b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd1b3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00acd1b3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00acd1b6u, 5u, 0xfff1127de9ull, 0x0ull);
    c->eip = 0xacd1b6u; recomp_jump(c, 0x9de438u); return;  /* 00acd1b6 JMP 0x9de438 */
}
void fn_00acd1bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd1bbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd1bb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd1beu, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00acd1be ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00acd1c1u, 5u, 0xffdd7f25e9ull, 0x0ull);
    c->eip = 0xacd1c1u; recomp_jump(c, 0x8a50ebu); return;  /* 00acd1c1 JMP 0x8a50eb */
}
void fn_00acd1c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd1c6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd1c6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd1c9u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00acd1c9 ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00acd1ccu, 5u, 0xff95b329e9ull, 0x0ull);
    c->eip = 0xacd1ccu; recomp_jump(c, 0x4284fau); return;  /* 00acd1cc JMP 0x4284fa */
}
void fn_00acd1d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd1d1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd1d1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd1d4u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00acd1d4 ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00acd1d7u, 5u, 0xff95b31ee9ull, 0x0ull);
    c->eip = 0xacd1d7u; recomp_jump(c, 0x4284fau); return;  /* 00acd1d7 JMP 0x4284fa */
}
void fn_00acd1dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd1dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd1dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd1dfu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00acd1df ADD ECX,0x7c */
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
    s3_instruction(c, 0x00acd1e2u, 5u, 0xff95b313e9ull, 0x0ull);
    c->eip = 0xacd1e2u; recomp_jump(c, 0x4284fau); return;  /* 00acd1e2 JMP 0x4284fa */
}
void fn_00acd1e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd1e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd1e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd1eau, 6u, 0x84c181ull, 0x0ull);
    {   /* 00acd1ea ADD ECX,0x84 */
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
    s3_instruction(c, 0x00acd1f0u, 5u, 0xff95b305e9ull, 0x0ull);
    c->eip = 0xacd1f0u; recomp_jump(c, 0x4284fau); return;  /* 00acd1f0 JMP 0x4284fa */
}
void fn_00acd1f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd1f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd1f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd1f8u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00acd1f8 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00acd1feu, 5u, 0xff9a67b2e9ull, 0x0ull);
    c->eip = 0xacd1feu; recomp_jump(c, 0x4739b5u); return;  /* 00acd1fe JMP 0x4739b5 */
}
void fn_00acd203(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd203u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd203 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd206u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00acd206 ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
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
    s3_instruction(c, 0x00acd20cu, 5u, 0xff947358e9ull, 0x0ull);
    c->eip = 0xacd20cu; recomp_jump(c, 0x414569u); return;  /* 00acd20c JMP 0x414569 */
}
void fn_00acd211(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd211u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd211 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd214u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00acd214 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00acd21au, 5u, 0xff977d70e9ull, 0x0ull);
    c->eip = 0xacd21au; recomp_jump(c, 0x444f8fu); return;  /* 00acd21a JMP 0x444f8f */
}
void fn_00acd21f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd21fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd21f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd222u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00acd222 ADD ECX,0xb4 */
        uint32_t a_ = c->r[1], b_ = 0xb4u;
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
    s3_instruction(c, 0x00acd228u, 5u, 0xff977d62e9ull, 0x0ull);
    c->eip = 0xacd228u; recomp_jump(c, 0x444f8fu); return;  /* 00acd228 JMP 0x444f8f */
}
void fn_00acd22d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd22du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd22d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd230u, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00acd230 ADD ECX,0xc8 */
        uint32_t a_ = c->r[1], b_ = 0xc8u;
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
    s3_instruction(c, 0x00acd236u, 5u, 0xff977d54e9ull, 0x0ull);
    c->eip = 0xacd236u; recomp_jump(c, 0x444f8fu); return;  /* 00acd236 JMP 0x444f8f */
}
void fn_00acd23b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd23bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd23b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd23eu, 6u, 0xecc181ull, 0x0ull);
    {   /* 00acd23e ADD ECX,0xec */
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
    s3_instruction(c, 0x00acd244u, 5u, 0xffe1995ae9ull, 0x0ull);
    c->eip = 0xacd244u; recomp_jump(c, 0x8e6ba3u); return;  /* 00acd244 JMP 0x8e6ba3 */
}
void fn_00acd249(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd249u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd249 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd24cu, 6u, 0x600c181ull, 0x0ull);
    {   /* 00acd24c ADD ECX,0x600 */
        uint32_t a_ = c->r[1], b_ = 0x600u;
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
    s3_instruction(c, 0x00acd252u, 5u, 0xffd0308de9ull, 0x0ull);
    c->eip = 0xacd252u; recomp_jump(c, 0x7d02e4u); return;  /* 00acd252 JMP 0x7d02e4 */
}
void fn_00acd264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd264u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd264 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd267u, 5u, 0xfff111cce9ull, 0x0ull);
    c->eip = 0xacd267u; recomp_jump(c, 0x9de438u); return;  /* 00acd267 JMP 0x9de438 */
}
void fn_00acd26c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd26cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd26c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd26fu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00acd26f SUB ECX,0x8 */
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
    s3_instruction(c, 0x00acd272u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd272 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd275u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00acd275 ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x00acd278u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00acd278 NEG ECX */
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
    s3_instruction(c, 0x00acd27au, 2u, 0xc91bull, 0x0ull);
    {   /* 00acd27a SBB ECX,ECX */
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
    s3_instruction(c, 0x00acd27cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00acd27c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acd27eu, 5u, 0xffdd7e68e9ull, 0x0ull);
    c->eip = 0xacd27eu; recomp_jump(c, 0x8a50ebu); return;  /* 00acd27e JMP 0x8a50eb */
}
void fn_00acd283(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd283u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd283 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd286u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00acd286 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00acd289u, 5u, 0xff95b26ce9ull, 0x0ull);
    c->eip = 0xacd289u; recomp_jump(c, 0x4284fau); return;  /* 00acd289 JMP 0x4284fa */
}
void fn_00acd28e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd28eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd28e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd291u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00acd291 ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00acd294u, 5u, 0xff95b261e9ull, 0x0ull);
    c->eip = 0xacd294u; recomp_jump(c, 0x4284fau); return;  /* 00acd294 JMP 0x4284fa */
}
void fn_00acd299(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd299u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd299 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd29cu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00acd29c ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00acd29fu, 5u, 0xff95b256e9ull, 0x0ull);
    c->eip = 0xacd29fu; recomp_jump(c, 0x4284fau); return;  /* 00acd29f JMP 0x4284fa */
}
void fn_00acd2a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd2a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd2a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd2a7u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00acd2a7 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00acd2aau, 5u, 0xff95b24be9ull, 0x0ull);
    c->eip = 0xacd2aau; recomp_jump(c, 0x4284fau); return;  /* 00acd2aa JMP 0x4284fa */
}
void fn_00acd2af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd2afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd2af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd2b2u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00acd2b2 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00acd2b8u, 5u, 0xff9a66f8e9ull, 0x0ull);
    c->eip = 0xacd2b8u; recomp_jump(c, 0x4739b5u); return;  /* 00acd2b8 JMP 0x4739b5 */
}
void fn_00acd2bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd2bdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd2bd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd2c0u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00acd2c0 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00acd2c6u, 5u, 0xff94729ee9ull, 0x0ull);
    c->eip = 0xacd2c6u; recomp_jump(c, 0x414569u); return;  /* 00acd2c6 JMP 0x414569 */
}
void fn_00acd2cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd2cbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd2cb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd2ceu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00acd2ce ADD ECX,0x98 */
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
    s3_instruction(c, 0x00acd2d4u, 5u, 0xff977cb6e9ull, 0x0ull);
    c->eip = 0xacd2d4u; recomp_jump(c, 0x444f8fu); return;  /* 00acd2d4 JMP 0x444f8f */
}
void fn_00acd2d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd2d9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd2d9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd2dcu, 6u, 0xacc181ull, 0x0ull);
    {   /* 00acd2dc ADD ECX,0xac */
        uint32_t a_ = c->r[1], b_ = 0xacu;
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
    s3_instruction(c, 0x00acd2e2u, 5u, 0xff977ca8e9ull, 0x0ull);
    c->eip = 0xacd2e2u; recomp_jump(c, 0x444f8fu); return;  /* 00acd2e2 JMP 0x444f8f */
}
void fn_00acd2e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd2e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd2e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd2eau, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00acd2ea ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00acd2f0u, 5u, 0xff977c9ae9ull, 0x0ull);
    c->eip = 0xacd2f0u; recomp_jump(c, 0x444f8fu); return;  /* 00acd2f0 JMP 0x444f8f */
}
void fn_00acd2f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd2f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd2f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd2f8u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00acd2f8 ADD ECX,0xe4 */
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
    s3_instruction(c, 0x00acd2feu, 5u, 0xffe198a0e9ull, 0x0ull);
    c->eip = 0xacd2feu; recomp_jump(c, 0x8e6ba3u); return;  /* 00acd2fe JMP 0x8e6ba3 */
}
void fn_00acd310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd310u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd310 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd313u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00acd313 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00acd316u, 5u, 0xfff1111de9ull, 0x0ull);
    c->eip = 0xacd316u; recomp_jump(c, 0x9de438u); return;  /* 00acd316 JMP 0x9de438 */
}
void fn_00acd31b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd31bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd31b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd31eu, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00acd31e ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00acd321u, 5u, 0xffdd7dcde9ull, 0x0ull);
    c->eip = 0xacd321u; recomp_jump(c, 0x8a50f3u); return;  /* 00acd321 JMP 0x8a50f3 */
}
void fn_00acd326(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd326u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd326 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd329u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00acd329 ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00acd32cu, 5u, 0xff95b1c9e9ull, 0x0ull);
    c->eip = 0xacd32cu; recomp_jump(c, 0x4284fau); return;  /* 00acd32c JMP 0x4284fa */
}
void fn_00acd331(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd331u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd331 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd334u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00acd334 ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00acd337u, 5u, 0xff95b1bee9ull, 0x0ull);
    c->eip = 0xacd337u; recomp_jump(c, 0x4284fau); return;  /* 00acd337 JMP 0x4284fa */
}
void fn_00acd33c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd33cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd33c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd33fu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00acd33f ADD ECX,0x7c */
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
    s3_instruction(c, 0x00acd342u, 5u, 0xff95b1b3e9ull, 0x0ull);
    c->eip = 0xacd342u; recomp_jump(c, 0x4284fau); return;  /* 00acd342 JMP 0x4284fa */
}
void fn_00acd347(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd347u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd347 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd34au, 6u, 0x84c181ull, 0x0ull);
    {   /* 00acd34a ADD ECX,0x84 */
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
    s3_instruction(c, 0x00acd350u, 5u, 0xff9a6660e9ull, 0x0ull);
    c->eip = 0xacd350u; recomp_jump(c, 0x4739b5u); return;  /* 00acd350 JMP 0x4739b5 */
}
void fn_00acd355(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd355u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd355 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd358u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00acd358 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00acd35eu, 5u, 0xffe19840e9ull, 0x0ull);
    c->eip = 0xacd35eu; recomp_jump(c, 0x8e6ba3u); return;  /* 00acd35e JMP 0x8e6ba3 */
}
void fn_00acd370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd370u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd370 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd373u, 5u, 0xfff110c0e9ull, 0x0ull);
    c->eip = 0xacd373u; recomp_jump(c, 0x9de438u); return;  /* 00acd373 JMP 0x9de438 */
}
void fn_00acd378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd378u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd378 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd37bu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00acd37b SUB ECX,0x8 */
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
    s3_instruction(c, 0x00acd37eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd37e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd381u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00acd381 ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x00acd384u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00acd384 NEG ECX */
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
    s3_instruction(c, 0x00acd386u, 2u, 0xc91bull, 0x0ull);
    {   /* 00acd386 SBB ECX,ECX */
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
    s3_instruction(c, 0x00acd388u, 2u, 0xc823ull, 0x0ull);
    {   /* 00acd388 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acd38au, 5u, 0xffdd7d64e9ull, 0x0ull);
    c->eip = 0xacd38au; recomp_jump(c, 0x8a50f3u); return;  /* 00acd38a JMP 0x8a50f3 */
}
void fn_00acd38f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd38fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd38f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd392u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00acd392 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00acd395u, 5u, 0xff95b160e9ull, 0x0ull);
    c->eip = 0xacd395u; recomp_jump(c, 0x4284fau); return;  /* 00acd395 JMP 0x4284fa */
}
void fn_00acd39a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd39au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd39a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd39du, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00acd39d ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00acd3a0u, 5u, 0xff95b155e9ull, 0x0ull);
    c->eip = 0xacd3a0u; recomp_jump(c, 0x4284fau); return;  /* 00acd3a0 JMP 0x4284fa */
}
void fn_00acd3a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd3a5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd3a5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd3a8u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00acd3a8 ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00acd3abu, 5u, 0xff95b14ae9ull, 0x0ull);
    c->eip = 0xacd3abu; recomp_jump(c, 0x4284fau); return;  /* 00acd3ab JMP 0x4284fa */
}
void fn_00acd3b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd3b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd3b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd3b3u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00acd3b3 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00acd3b6u, 5u, 0xff9a65fae9ull, 0x0ull);
    c->eip = 0xacd3b6u; recomp_jump(c, 0x4739b5u); return;  /* 00acd3b6 JMP 0x4739b5 */
}
void fn_00acd3c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd3c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd3c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd3cbu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00acd3cb ADD ECX,0x8 */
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
    s3_instruction(c, 0x00acd3ceu, 5u, 0xfff11065e9ull, 0x0ull);
    c->eip = 0xacd3ceu; recomp_jump(c, 0x9de438u); return;  /* 00acd3ce JMP 0x9de438 */
}
void fn_00acd3d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd3d3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd3d3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd3d6u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00acd3d6 ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00acd3d9u, 5u, 0xffdd7d1de9ull, 0x0ull);
    c->eip = 0xacd3d9u; recomp_jump(c, 0x8a50fbu); return;  /* 00acd3d9 JMP 0x8a50fb */
}
void fn_00acd3de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd3deu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd3de MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd3e1u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00acd3e1 ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00acd3e4u, 5u, 0xff95b111e9ull, 0x0ull);
    c->eip = 0xacd3e4u; recomp_jump(c, 0x4284fau); return;  /* 00acd3e4 JMP 0x4284fa */
}
void fn_00acd3e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd3e9u, 5u, 0x4737f968ull, 0x0ull);
    {   /* 00acd3e9 PUSH 0x4737f9 */
        uint32_t v_ = 0x4737f9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd3eeu, 2u, 0x56aull, 0x0ull);
    {   /* 00acd3ee PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd3f0u, 2u, 0x46aull, 0x0ull);
    {   /* 00acd3f0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd3f2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd3f2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd3f5u, 3u, 0x74c083ull, 0x0ull);
    {   /* 00acd3f5 ADD EAX,0x74 */
        uint32_t a_ = c->r[0], b_ = 0x74u;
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
    s3_instruction(c, 0x00acd3f8u, 1u, 0x50ull, 0x0ull);
    {   /* 00acd3f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd3f9u, 5u, 0xfff93c9ae8ull, 0x0ull);
    {   /* 00acd3f9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xacd3feu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00acd3feu);
    s3_instruction(c, 0x00acd3feu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acd3fe RET */
}
void fn_00acd40c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd40cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd40c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd40fu, 5u, 0xfff11024e9ull, 0x0ull);
    c->eip = 0xacd40fu; recomp_jump(c, 0x9de438u); return;  /* 00acd40f JMP 0x9de438 */
}
void fn_00acd414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd414u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd414 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd417u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00acd417 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00acd41au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd41a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd41du, 3u, 0x64c083ull, 0x0ull);
    {   /* 00acd41d ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x00acd420u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00acd420 NEG ECX */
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
    s3_instruction(c, 0x00acd422u, 2u, 0xc91bull, 0x0ull);
    {   /* 00acd422 SBB ECX,ECX */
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
    s3_instruction(c, 0x00acd424u, 2u, 0xc823ull, 0x0ull);
    {   /* 00acd424 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acd426u, 5u, 0xffdd7cd0e9ull, 0x0ull);
    c->eip = 0xacd426u; recomp_jump(c, 0x8a50fbu); return;  /* 00acd426 JMP 0x8a50fb */
}
void fn_00acd42b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd42bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd42b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd42eu, 3u, 0x64c183ull, 0x0ull);
    {   /* 00acd42e ADD ECX,0x64 */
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
    s3_instruction(c, 0x00acd431u, 5u, 0xff95b0c4e9ull, 0x0ull);
    c->eip = 0xacd431u; recomp_jump(c, 0x4284fau); return;  /* 00acd431 JMP 0x4284fa */
}
void fn_00acd440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd440u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acd440 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acd443u, 5u, 0xff94717ee9ull, 0x0ull);
    c->eip = 0xacd443u; recomp_jump(c, 0x4145c6u); return;  /* 00acd443 JMP 0x4145c6 */
}
void fn_00acd448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd448u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acd448 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acd44bu, 5u, 0xff9470ede9ull, 0x0ull);
    c->eip = 0xacd44bu; recomp_jump(c, 0x41453du); return;  /* 00acd44b JMP 0x41453d */
}
void fn_00acd450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd450u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acd450 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acd453u, 5u, 0xff9470e5e9ull, 0x0ull);
    c->eip = 0xacd453u; recomp_jump(c, 0x41453du); return;  /* 00acd453 JMP 0x41453d */
}
void fn_00acd458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd458u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acd458 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acd45bu, 5u, 0xff9470dde9ull, 0x0ull);
    c->eip = 0xacd45bu; recomp_jump(c, 0x41453du); return;  /* 00acd45b JMP 0x41453d */
}
void fn_00acd460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd460u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00acd460 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00acd463u, 5u, 0xff9364bbe9ull, 0x0ull);
    c->eip = 0xacd463u; recomp_jump(c, 0x403923u); return;  /* 00acd463 JMP 0x403923 */
}
void fn_00acd468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd468u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acd468 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acd46bu, 5u, 0xff9470cde9ull, 0x0ull);
    c->eip = 0xacd46bu; recomp_jump(c, 0x41453du); return;  /* 00acd46b JMP 0x41453d */
}
void fn_00acd470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd470u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acd470 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acd473u, 5u, 0xff9470c5e9ull, 0x0ull);
    c->eip = 0xacd473u; recomp_jump(c, 0x41453du); return;  /* 00acd473 JMP 0x41453d */
}
void fn_00acd478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd478u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acd478 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acd47bu, 5u, 0xff9364a3e9ull, 0x0ull);
    c->eip = 0xacd47bu; recomp_jump(c, 0x403923u); return;  /* 00acd47b JMP 0x403923 */
}
void fn_00acd480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd480u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acd480 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acd483u, 5u, 0xff93649be9ull, 0x0ull);
    c->eip = 0xacd483u; recomp_jump(c, 0x403923u); return;  /* 00acd483 JMP 0x403923 */
}
void fn_00acd488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd488u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acd488 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acd48bu, 5u, 0xff9470ade9ull, 0x0ull);
    c->eip = 0xacd48bu; recomp_jump(c, 0x41453du); return;  /* 00acd48b JMP 0x41453d */
}
void fn_00acd490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd490u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acd490 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acd493u, 5u, 0xff93648be9ull, 0x0ull);
    c->eip = 0xacd493u; recomp_jump(c, 0x403923u); return;  /* 00acd493 JMP 0x403923 */
}
void fn_00acd498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd498u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acd498 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acd49bu, 5u, 0xff936483e9ull, 0x0ull);
    c->eip = 0xacd49bu; recomp_jump(c, 0x403923u); return;  /* 00acd49b JMP 0x403923 */
}
void fn_00acd4ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd4acu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acd4ac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acd4afu, 5u, 0xff938e2be9ull, 0x0ull);
    c->eip = 0xacd4afu; recomp_jump(c, 0x4062dfu); return;  /* 00acd4af JMP 0x4062df */
}
void fn_00acd4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd4c0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acd4c0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acd4c3u, 5u, 0xff938e17e9ull, 0x0ull);
    c->eip = 0xacd4c3u; recomp_jump(c, 0x4062dfu); return;  /* 00acd4c3 JMP 0x4062df */
}
void fn_00acd4c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd4c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acd4c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acd4cbu, 5u, 0xff938e0fe9ull, 0x0ull);
    c->eip = 0xacd4cbu; recomp_jump(c, 0x4062dfu); return;  /* 00acd4cb JMP 0x4062df */
}
void fn_00acd4dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd4dcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00acd4dc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00acd4dfu, 5u, 0xff938dfbe9ull, 0x0ull);
    c->eip = 0xacd4dfu; recomp_jump(c, 0x4062dfu); return;  /* 00acd4df JMP 0x4062df */
}
void fn_00acd4f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd4f0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acd4f0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acd4f3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00acd4f3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00acd4f6u, 5u, 0xff956f28e9ull, 0x0ull);
    c->eip = 0xacd4f6u; recomp_jump(c, 0x424423u); return;  /* 00acd4f6 JMP 0x424423 */
}
void fn_00acd4fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd4fbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acd4fb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acd4feu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00acd4fe ADD ECX,0x80 */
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
    s3_instruction(c, 0x00acd504u, 5u, 0xff95aff1e9ull, 0x0ull);
    c->eip = 0xacd504u; recomp_jump(c, 0x4284fau); return;  /* 00acd504 JMP 0x4284fa */
}
void fn_00acd509(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd509u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00acd509 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd50eu, 2u, 0x86aull, 0x0ull);
    {   /* 00acd50e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd510u, 2u, 0x86aull, 0x0ull);
    {   /* 00acd510 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd512u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00acd512 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acd515u, 5u, 0x8805ull, 0x0ull);
    {   /* 00acd515 ADD EAX,0x88 */
        uint32_t a_ = c->r[0], b_ = 0x88u;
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
    s3_instruction(c, 0x00acd51au, 1u, 0x50ull, 0x0ull);
    {   /* 00acd51a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd51bu, 5u, 0xfff93b78e8ull, 0x0ull);
    {   /* 00acd51b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xacd520u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00acd520u);
    s3_instruction(c, 0x00acd520u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acd520 RET */
}
void fn_00acd521(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd521u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acd521 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acd524u, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00acd524 ADD ECX,0xc8 */
        uint32_t a_ = c->r[1], b_ = 0xc8u;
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
    s3_instruction(c, 0x00acd52au, 5u, 0xff95afcbe9ull, 0x0ull);
    c->eip = 0xacd52au; recomp_jump(c, 0x4284fau); return;  /* 00acd52a JMP 0x4284fa */
}
void fn_00acd52f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd52fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acd52f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acd532u, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00acd532 ADD ECX,0xd0 */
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
    s3_instruction(c, 0x00acd538u, 5u, 0xff95afbde9ull, 0x0ull);
    c->eip = 0xacd538u; recomp_jump(c, 0x4284fau); return;  /* 00acd538 JMP 0x4284fa */
}
void fn_00acd53d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd53du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acd53d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acd540u, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00acd540 ADD ECX,0xd8 */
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
    s3_instruction(c, 0x00acd546u, 5u, 0xffdd7cb0e9ull, 0x0ull);
    c->eip = 0xacd546u; recomp_jump(c, 0x8a51fbu); return;  /* 00acd546 JMP 0x8a51fb */
}
void fn_00acd54b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd54bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acd54b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acd54eu, 6u, 0xecc181ull, 0x0ull);
    {   /* 00acd54e ADD ECX,0xec */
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
    s3_instruction(c, 0x00acd554u, 5u, 0xffdd7cade9ull, 0x0ull);
    c->eip = 0xacd554u; recomp_jump(c, 0x8a5206u); return;  /* 00acd554 JMP 0x8a5206 */
}
void fn_00acd559(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd559u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acd559 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acd55cu, 6u, 0xf0c181ull, 0x0ull);
    {   /* 00acd55c ADD ECX,0xf0 */
        uint32_t a_ = c->r[1], b_ = 0xf0u;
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
    s3_instruction(c, 0x00acd562u, 5u, 0xffdd7ca4e9ull, 0x0ull);
    c->eip = 0xacd562u; recomp_jump(c, 0x8a520bu); return;  /* 00acd562 JMP 0x8a520b */
}
void fn_00acd567(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd567u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acd567 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acd56au, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00acd56a ADD ECX,0xf8 */
        uint32_t a_ = c->r[1], b_ = 0xf8u;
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
    s3_instruction(c, 0x00acd570u, 5u, 0xffe1962ee9ull, 0x0ull);
    c->eip = 0xacd570u; recomp_jump(c, 0x8e6ba3u); return;  /* 00acd570 JMP 0x8e6ba3 */
}
void fn_00acd575(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd575u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00acd575 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acd578u, 6u, 0x618c181ull, 0x0ull);
    {   /* 00acd578 ADD ECX,0x618 */
        uint32_t a_ = c->r[1], b_ = 0x618u;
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
    s3_instruction(c, 0x00acd57eu, 5u, 0xff95af15e9ull, 0x0ull);
    c->eip = 0xacd57eu; recomp_jump(c, 0x428498u); return;  /* 00acd57e JMP 0x428498 */
}
void fn_00acd583(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd583u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acd583 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd586u, 5u, 0xff9350d3e9ull, 0x0ull);
    c->eip = 0xacd586u; recomp_jump(c, 0x40265eu); return;  /* 00acd586 JMP 0x40265e */
}
void fn_00acd598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd598u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd598 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd59bu, 5u, 0xff956e83e9ull, 0x0ull);
    c->eip = 0xacd59bu; recomp_jump(c, 0x424423u); return;  /* 00acd59b JMP 0x424423 */
}
void fn_00acd5a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd5a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd5a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd5a3u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00acd5a3 ADD ECX,0x78 */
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
    s3_instruction(c, 0x00acd5a6u, 5u, 0xff95af4fe9ull, 0x0ull);
    c->eip = 0xacd5a6u; recomp_jump(c, 0x4284fau); return;  /* 00acd5a6 JMP 0x4284fa */
}
void fn_00acd5ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd5abu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00acd5ab PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd5b0u, 2u, 0x86aull, 0x0ull);
    {   /* 00acd5b0 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd5b2u, 2u, 0x86aull, 0x0ull);
    {   /* 00acd5b2 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd5b4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd5b4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd5b7u, 5u, 0x8005ull, 0x0ull);
    {   /* 00acd5b7 ADD EAX,0x80 */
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
    s3_instruction(c, 0x00acd5bcu, 1u, 0x50ull, 0x0ull);
    {   /* 00acd5bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd5bdu, 5u, 0xfff93ad6e8ull, 0x0ull);
    {   /* 00acd5bd CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xacd5c2u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00acd5c2u);
    s3_instruction(c, 0x00acd5c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acd5c2 RET */
}
void fn_00acd5c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd5c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd5c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd5c6u, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00acd5c6 ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00acd5ccu, 5u, 0xff95af29e9ull, 0x0ull);
    c->eip = 0xacd5ccu; recomp_jump(c, 0x4284fau); return;  /* 00acd5cc JMP 0x4284fa */
}
void fn_00acd5d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd5d1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd5d1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd5d4u, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00acd5d4 ADD ECX,0xc8 */
        uint32_t a_ = c->r[1], b_ = 0xc8u;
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
    s3_instruction(c, 0x00acd5dau, 5u, 0xff95af1be9ull, 0x0ull);
    c->eip = 0xacd5dau; recomp_jump(c, 0x4284fau); return;  /* 00acd5da JMP 0x4284fa */
}
void fn_00acd5df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd5dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd5df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd5e2u, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00acd5e2 ADD ECX,0xd0 */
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
    s3_instruction(c, 0x00acd5e8u, 5u, 0xffdd7c0ee9ull, 0x0ull);
    c->eip = 0xacd5e8u; recomp_jump(c, 0x8a51fbu); return;  /* 00acd5e8 JMP 0x8a51fb */
}
void fn_00acd5ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd5edu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd5ed MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd5f0u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00acd5f0 ADD ECX,0xe4 */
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
    s3_instruction(c, 0x00acd5f6u, 5u, 0xffdd7c0be9ull, 0x0ull);
    c->eip = 0xacd5f6u; recomp_jump(c, 0x8a5206u); return;  /* 00acd5f6 JMP 0x8a5206 */
}
void fn_00acd5fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd5fbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd5fb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd5feu, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00acd5fe ADD ECX,0xe8 */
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
    s3_instruction(c, 0x00acd604u, 5u, 0xffdd7c02e9ull, 0x0ull);
    c->eip = 0xacd604u; recomp_jump(c, 0x8a520bu); return;  /* 00acd604 JMP 0x8a520b */
}
void fn_00acd609(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd609u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd609 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd60cu, 6u, 0xf0c181ull, 0x0ull);
    {   /* 00acd60c ADD ECX,0xf0 */
        uint32_t a_ = c->r[1], b_ = 0xf0u;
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
    s3_instruction(c, 0x00acd612u, 5u, 0xffe1958ce9ull, 0x0ull);
    c->eip = 0xacd612u; recomp_jump(c, 0x8e6ba3u); return;  /* 00acd612 JMP 0x8e6ba3 */
}
void fn_00acd624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd624u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acd624 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acd627u, 5u, 0xff958511e9ull, 0x0ull);
    c->eip = 0xacd627u; recomp_jump(c, 0x425b3du); return;  /* 00acd627 JMP 0x425b3d */
}
void fn_00acd62c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd62cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acd62c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acd62fu, 5u, 0xff93502ae9ull, 0x0ull);
    c->eip = 0xacd62fu; recomp_jump(c, 0x40265eu); return;  /* 00acd62f JMP 0x40265e */
}
void fn_00acd634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd634u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00acd634 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd637u, 5u, 0xff934fd6e8ull, 0x0ull);
    {   /* 00acd637 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacd63cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acd63cu);
    s3_instruction(c, 0x00acd63cu, 1u, 0x59ull, 0x0ull);
    {   /* 00acd63c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acd63du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acd63d RET */
}
void fn_00acd63e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd63eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acd63e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acd641u, 5u, 0xff935018e9ull, 0x0ull);
    c->eip = 0xacd641u; recomp_jump(c, 0x40265eu); return;  /* 00acd641 JMP 0x40265e */
}
void fn_00acd646(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd646u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00acd646 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd649u, 5u, 0xff934fc4e8ull, 0x0ull);
    {   /* 00acd649 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacd64eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acd64eu);
    s3_instruction(c, 0x00acd64eu, 1u, 0x59ull, 0x0ull);
    {   /* 00acd64e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acd64fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acd64f RET */
}
void fn_00acd650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd650u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acd650 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acd653u, 5u, 0xff935006e9ull, 0x0ull);
    c->eip = 0xacd653u; recomp_jump(c, 0x40265eu); return;  /* 00acd653 JMP 0x40265e */
}
void fn_00acd658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd658u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00acd658 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd65bu, 5u, 0xff934fb2e8ull, 0x0ull);
    {   /* 00acd65b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacd660u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acd660u);
    s3_instruction(c, 0x00acd660u, 1u, 0x59ull, 0x0ull);
    {   /* 00acd660 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acd661u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acd661 RET */
}
void fn_00acd662(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd662u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acd662 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acd665u, 5u, 0xff934ff4e9ull, 0x0ull);
    c->eip = 0xacd665u; recomp_jump(c, 0x40265eu); return;  /* 00acd665 JMP 0x40265e */
}
void fn_00acd66a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd66au, 3u, 0xe075ffull, 0x0ull);
    {   /* 00acd66a PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acd66du, 5u, 0xff934fa0e8ull, 0x0ull);
    {   /* 00acd66d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacd672u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acd672u);
    s3_instruction(c, 0x00acd672u, 1u, 0x59ull, 0x0ull);
    {   /* 00acd672 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acd673u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acd673 RET */
}
void fn_00acd674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd674u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acd674 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acd677u, 5u, 0xff934fe2e9ull, 0x0ull);
    c->eip = 0xacd677u; recomp_jump(c, 0x40265eu); return;  /* 00acd677 JMP 0x40265e */
}
void fn_00acd67c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd67cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acd67c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acd67fu, 5u, 0xff935d10e9ull, 0x0ull);
    c->eip = 0xacd67fu; recomp_jump(c, 0x403394u); return;  /* 00acd67f JMP 0x403394 */
}
void fn_00acd684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd684u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acd684 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acd687u, 5u, 0xff936297e9ull, 0x0ull);
    c->eip = 0xacd687u; recomp_jump(c, 0x403923u); return;  /* 00acd687 JMP 0x403923 */
}
void fn_00acd68c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd68cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acd68c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acd68fu, 5u, 0xff935d00e9ull, 0x0ull);
    c->eip = 0xacd68fu; recomp_jump(c, 0x403394u); return;  /* 00acd68f JMP 0x403394 */
}
void fn_00acd6a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd6a0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acd6a0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acd6a3u, 5u, 0xff946ec1e9ull, 0x0ull);
    c->eip = 0xacd6a3u; recomp_jump(c, 0x414569u); return;  /* 00acd6a3 JMP 0x414569 */
}
void fn_00acd6a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd6a8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acd6a8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acd6abu, 5u, 0xff936273e9ull, 0x0ull);
    c->eip = 0xacd6abu; recomp_jump(c, 0x403923u); return;  /* 00acd6ab JMP 0x403923 */
}
void fn_00acd6b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd6b0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acd6b0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acd6b3u, 5u, 0xff93626be9ull, 0x0ull);
    c->eip = 0xacd6b3u; recomp_jump(c, 0x403923u); return;  /* 00acd6b3 JMP 0x403923 */
}
void fn_00acd6b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd6b8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00acd6b8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00acd6bbu, 5u, 0xff95add8e9ull, 0x0ull);
    c->eip = 0xacd6bbu; recomp_jump(c, 0x428498u); return;  /* 00acd6bb JMP 0x428498 */
}
void fn_00acd6c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd6c0u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00acd6c0 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00acd6c3u, 5u, 0xff938c17e9ull, 0x0ull);
    c->eip = 0xacd6c3u; recomp_jump(c, 0x4062dfu); return;  /* 00acd6c3 JMP 0x4062df */
}
void fn_00acd6c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd6c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acd6c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acd6cbu, 5u, 0xff938c0fe9ull, 0x0ull);
    c->eip = 0xacd6cbu; recomp_jump(c, 0x4062dfu); return;  /* 00acd6cb JMP 0x4062df */
}
void fn_00acd6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd6d0u, 3u, 0x8c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff8cu));  /* 00acd6d0 MOV ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acd6d3u, 5u, 0xff935cbce9ull, 0x0ull);
    c->eip = 0xacd6d3u; recomp_jump(c, 0x403394u); return;  /* 00acd6d3 JMP 0x403394 */
}
void fn_00acd6d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd6d8u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00acd6d8 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00acd6deu, 5u, 0xff936240e9ull, 0x0ull);
    c->eip = 0xacd6deu; recomp_jump(c, 0x403923u); return;  /* 00acd6de JMP 0x403923 */
}
void fn_00acd6e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd6e3u, 6u, 0xfffffe148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe14u);  /* 00acd6e3 LEA ECX,dword ptr [EBP + -0x1ec] */
    s3_instruction(c, 0x00acd6e9u, 5u, 0xff936235e9ull, 0x0ull);
    c->eip = 0xacd6e9u; recomp_jump(c, 0x403923u); return;  /* 00acd6e9 JMP 0x403923 */
}
void fn_00acd6ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd6eeu, 3u, 0x8c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff8cu));  /* 00acd6ee MOV ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acd6f1u, 5u, 0xff935c9ee9ull, 0x0ull);
    c->eip = 0xacd6f1u; recomp_jump(c, 0x403394u); return;  /* 00acd6f1 JMP 0x403394 */
}
void fn_00acd6f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd6f6u, 6u, 0xfffffdc48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc4u);  /* 00acd6f6 LEA ECX,dword ptr [EBP + -0x23c] */
    s3_instruction(c, 0x00acd6fcu, 5u, 0xff936222e9ull, 0x0ull);
    c->eip = 0xacd6fcu; recomp_jump(c, 0x403923u); return;  /* 00acd6fc JMP 0x403923 */
}
void fn_00acd701(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd701u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00acd701 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00acd704u, 5u, 0xff946e60e9ull, 0x0ull);
    c->eip = 0xacd704u; recomp_jump(c, 0x414569u); return;  /* 00acd704 JMP 0x414569 */
}
void fn_00acd709(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd709u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00acd709 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00acd70cu, 5u, 0xff95ad87e9ull, 0x0ull);
    c->eip = 0xacd70cu; recomp_jump(c, 0x428498u); return;  /* 00acd70c JMP 0x428498 */
}
void fn_00acd711(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd711u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00acd711 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00acd714u, 5u, 0xff938bc6e9ull, 0x0ull);
    c->eip = 0xacd714u; recomp_jump(c, 0x4062dfu); return;  /* 00acd714 JMP 0x4062df */
}
void fn_00acd719(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd719u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00acd719 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00acd71cu, 5u, 0xff938bbee9ull, 0x0ull);
    c->eip = 0xacd71cu; recomp_jump(c, 0x4062dfu); return;  /* 00acd71c JMP 0x4062df */
}
void fn_00acd721(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd721u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00acd721 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00acd727u, 5u, 0xff9361f7e9ull, 0x0ull);
    c->eip = 0xacd727u; recomp_jump(c, 0x403923u); return;  /* 00acd727 JMP 0x403923 */
}
void fn_00acd72c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd72cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acd72c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acd72fu, 5u, 0xff9361efe9ull, 0x0ull);
    c->eip = 0xacd72fu; recomp_jump(c, 0x403923u); return;  /* 00acd72f JMP 0x403923 */
}
void fn_00acd734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd734u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00acd734 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00acd73au, 5u, 0xff95ad59e9ull, 0x0ull);
    c->eip = 0xacd73au; recomp_jump(c, 0x428498u); return;  /* 00acd73a JMP 0x428498 */
}
void fn_00acd73f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd73fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acd73f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acd742u, 5u, 0xff935c4de9ull, 0x0ull);
    c->eip = 0xacd742u; recomp_jump(c, 0x403394u); return;  /* 00acd742 JMP 0x403394 */
}
void fn_00acd747(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd747u, 6u, 0xfffffed48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 00acd747 LEA ECX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00acd74du, 5u, 0xff9361d1e9ull, 0x0ull);
    c->eip = 0xacd74du; recomp_jump(c, 0x403923u); return;  /* 00acd74d JMP 0x403923 */
}
void fn_00acd752(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd752u, 6u, 0xfffffe548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe54u);  /* 00acd752 LEA ECX,dword ptr [EBP + -0x1ac] */
    s3_instruction(c, 0x00acd758u, 5u, 0xff9361c6e9ull, 0x0ull);
    c->eip = 0xacd758u; recomp_jump(c, 0x403923u); return;  /* 00acd758 JMP 0x403923 */
}
void fn_00acd75d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd75du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acd75d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acd760u, 5u, 0xff935c2fe9ull, 0x0ull);
    c->eip = 0xacd760u; recomp_jump(c, 0x403394u); return;  /* 00acd760 JMP 0x403394 */
}
void fn_00acd765(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd765u, 6u, 0xfffffeb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb4u);  /* 00acd765 LEA ECX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x00acd76bu, 5u, 0xff9361b3e9ull, 0x0ull);
    c->eip = 0xacd76bu; recomp_jump(c, 0x403923u); return;  /* 00acd76b JMP 0x403923 */
}
void fn_00acd770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd770u, 6u, 0xfffffdd48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd4u);  /* 00acd770 LEA ECX,dword ptr [EBP + -0x22c] */
    s3_instruction(c, 0x00acd776u, 5u, 0xff9361a8e9ull, 0x0ull);
    c->eip = 0xacd776u; recomp_jump(c, 0x403923u); return;  /* 00acd776 JMP 0x403923 */
}
void fn_00acd77b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd77bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acd77b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acd77eu, 5u, 0xff935c11e9ull, 0x0ull);
    c->eip = 0xacd77eu; recomp_jump(c, 0x403394u); return;  /* 00acd77e JMP 0x403394 */
}
void fn_00acd783(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd783u, 6u, 0xfffffe348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe34u);  /* 00acd783 LEA ECX,dword ptr [EBP + -0x1cc] */
    s3_instruction(c, 0x00acd789u, 5u, 0xff936195e9ull, 0x0ull);
    c->eip = 0xacd789u; recomp_jump(c, 0x403923u); return;  /* 00acd789 JMP 0x403923 */
}
void fn_00acd78e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd78eu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00acd78e LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00acd794u, 5u, 0xff938b46e9ull, 0x0ull);
    c->eip = 0xacd794u; recomp_jump(c, 0x4062dfu); return;  /* 00acd794 JMP 0x4062df */
}
void fn_00acd799(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd799u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00acd799 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00acd79fu, 5u, 0xff938b3be9ull, 0x0ull);
    c->eip = 0xacd79fu; recomp_jump(c, 0x4062dfu); return;  /* 00acd79f JMP 0x4062df */
}
void fn_00acd7a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd7a4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acd7a4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acd7a7u, 5u, 0xff935be8e9ull, 0x0ull);
    c->eip = 0xacd7a7u; recomp_jump(c, 0x403394u); return;  /* 00acd7a7 JMP 0x403394 */
}
void fn_00acd7ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd7acu, 6u, 0xfffffdf48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf4u);  /* 00acd7ac LEA ECX,dword ptr [EBP + -0x20c] */
    s3_instruction(c, 0x00acd7b2u, 5u, 0xff93616ce9ull, 0x0ull);
    c->eip = 0xacd7b2u; recomp_jump(c, 0x403923u); return;  /* 00acd7b2 JMP 0x403923 */
}
void fn_00acd7b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd7b7u, 6u, 0xfffffe948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 00acd7b7 LEA ECX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x00acd7bdu, 5u, 0xff936161e9ull, 0x0ull);
    c->eip = 0xacd7bdu; recomp_jump(c, 0x403923u); return;  /* 00acd7bd JMP 0x403923 */
}
void fn_00acd7c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd7c2u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00acd7c2 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00acd7c8u, 5u, 0xff938b12e9ull, 0x0ull);
    c->eip = 0xacd7c8u; recomp_jump(c, 0x4062dfu); return;  /* 00acd7c8 JMP 0x4062df */
}
void fn_00acd7cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd7cdu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00acd7cd LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00acd7d3u, 5u, 0xff938b07e9ull, 0x0ull);
    c->eip = 0xacd7d3u; recomp_jump(c, 0x4062dfu); return;  /* 00acd7d3 JMP 0x4062df */
}
void fn_00acd7d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd7d8u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00acd7d8 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acd7dbu, 5u, 0xff935bb4e9ull, 0x0ull);
    c->eip = 0xacd7dbu; recomp_jump(c, 0x403394u); return;  /* 00acd7db JMP 0x403394 */
}
void fn_00acd7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd7e0u, 6u, 0xfffffe748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe74u);  /* 00acd7e0 LEA ECX,dword ptr [EBP + -0x18c] */
    s3_instruction(c, 0x00acd7e6u, 5u, 0xff936138e9ull, 0x0ull);
    c->eip = 0xacd7e6u; recomp_jump(c, 0x403923u); return;  /* 00acd7e6 JMP 0x403923 */
}
void fn_00acd7eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd7ebu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00acd7eb LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00acd7f1u, 5u, 0xff938ae9e9ull, 0x0ull);
    c->eip = 0xacd7f1u; recomp_jump(c, 0x4062dfu); return;  /* 00acd7f1 JMP 0x4062df */
}
void fn_00acd7f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd7f6u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00acd7f6 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00acd7fcu, 5u, 0xff938adee9ull, 0x0ull);
    c->eip = 0xacd7fcu; recomp_jump(c, 0x4062dfu); return;  /* 00acd7fc JMP 0x4062df */
}
void fn_00acd801(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd801u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acd801 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acd804u, 5u, 0xff935b8be9ull, 0x0ull);
    c->eip = 0xacd804u; recomp_jump(c, 0x403394u); return;  /* 00acd804 JMP 0x403394 */
}
void fn_00acd809(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd809u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00acd809 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00acd80fu, 5u, 0xff93610fe9ull, 0x0ull);
    c->eip = 0xacd80fu; recomp_jump(c, 0x403923u); return;  /* 00acd80f JMP 0x403923 */
}
void fn_00acd814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd814u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00acd814 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00acd81au, 5u, 0xff936104e9ull, 0x0ull);
    c->eip = 0xacd81au; recomp_jump(c, 0x403923u); return;  /* 00acd81a JMP 0x403923 */
}
void fn_00acd81f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd81fu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00acd81f LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00acd825u, 5u, 0xff938ab5e9ull, 0x0ull);
    c->eip = 0xacd825u; recomp_jump(c, 0x4062dfu); return;  /* 00acd825 JMP 0x4062df */
}
void fn_00acd82a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd82au, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00acd82a LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00acd830u, 5u, 0xff938aaae9ull, 0x0ull);
    c->eip = 0xacd830u; recomp_jump(c, 0x4062dfu); return;  /* 00acd830 JMP 0x4062df */
}
void fn_00acd835(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd835u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acd835 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acd838u, 5u, 0xff935b57e9ull, 0x0ull);
    c->eip = 0xacd838u; recomp_jump(c, 0x403394u); return;  /* 00acd838 JMP 0x403394 */
}
void fn_00acd83d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd83du, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00acd83d LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00acd843u, 5u, 0xff9360dbe9ull, 0x0ull);
    c->eip = 0xacd843u; recomp_jump(c, 0x403923u); return;  /* 00acd843 JMP 0x403923 */
}
void fn_00acd848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd848u, 6u, 0xfffffea48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 00acd848 LEA ECX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00acd84eu, 5u, 0xff9360d0e9ull, 0x0ull);
    c->eip = 0xacd84eu; recomp_jump(c, 0x403923u); return;  /* 00acd84e JMP 0x403923 */
}
void fn_00acd853(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd853u, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00acd853 LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00acd859u, 5u, 0xff9360c5e9ull, 0x0ull);
    c->eip = 0xacd859u; recomp_jump(c, 0x403923u); return;  /* 00acd859 JMP 0x403923 */
}
void fn_00acd85e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd85eu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00acd85e LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00acd864u, 5u, 0xff95ac2fe9ull, 0x0ull);
    c->eip = 0xacd864u; recomp_jump(c, 0x428498u); return;  /* 00acd864 JMP 0x428498 */
}
void fn_00acd869(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd869u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00acd869 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00acd86fu, 5u, 0xff938a6be9ull, 0x0ull);
    c->eip = 0xacd86fu; recomp_jump(c, 0x4062dfu); return;  /* 00acd86f JMP 0x4062df */
}
void fn_00acd874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd874u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acd874 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acd877u, 5u, 0xff935b18e9ull, 0x0ull);
    c->eip = 0xacd877u; recomp_jump(c, 0x403394u); return;  /* 00acd877 JMP 0x403394 */
}
void fn_00acd87c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd87cu, 6u, 0xfffffe648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe64u);  /* 00acd87c LEA ECX,dword ptr [EBP + -0x19c] */
    s3_instruction(c, 0x00acd882u, 5u, 0xff93609ce9ull, 0x0ull);
    c->eip = 0xacd882u; recomp_jump(c, 0x403923u); return;  /* 00acd882 JMP 0x403923 */
}
void fn_00acd887(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd887u, 6u, 0xfffffe848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe84u);  /* 00acd887 LEA ECX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x00acd88du, 5u, 0xff936091e9ull, 0x0ull);
    c->eip = 0xacd88du; recomp_jump(c, 0x403923u); return;  /* 00acd88d JMP 0x403923 */
}
void fn_00acd892(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd892u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00acd892 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acd895u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00acd895 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acd898u, 2u, 0xc085ull, 0x0ull);
    {   /* 00acd898 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acd89au, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00acd8ab; }  /* 00acd89a JE 0xacd8ab */
    s3_instruction(c, 0x00acd8a0u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00acd8a0 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00acd8a6u, 5u, 0xff938a34e9ull, 0x0ull);
    c->eip = 0xacd8a6u; recomp_jump(c, 0x4062dfu); return;  /* 00acd8a6 JMP 0x4062df */
L_00acd8ab: ;
    s3_instruction(c, 0x00acd8abu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acd8ab RET */
}
void fn_00acd8ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd8acu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00acd8ac MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00acd8afu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00acd8af AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acd8b2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00acd8b2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acd8b4u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00acd8c5; }  /* 00acd8b4 JE 0xacd8c5 */
    s3_instruction(c, 0x00acd8bau, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00acd8ba LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00acd8c0u, 5u, 0xff938a1ae9ull, 0x0ull);
    c->eip = 0xacd8c0u; recomp_jump(c, 0x4062dfu); return;  /* 00acd8c0 JMP 0x4062df */
L_00acd8c5: ;
    s3_instruction(c, 0x00acd8c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acd8c5 RET */
}
void fn_00acd8c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd8c6u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00acd8c6 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00acd8ccu, 5u, 0xff95abc7e9ull, 0x0ull);
    c->eip = 0xacd8ccu; recomp_jump(c, 0x428498u); return;  /* 00acd8cc JMP 0x428498 */
}
void fn_00acd8d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd8d1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acd8d1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acd8d4u, 5u, 0xff935abbe9ull, 0x0ull);
    c->eip = 0xacd8d4u; recomp_jump(c, 0x403394u); return;  /* 00acd8d4 JMP 0x403394 */
}
void fn_00acd8d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd8d9u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00acd8d9 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00acd8dcu, 5u, 0xff9389fee9ull, 0x0ull);
    c->eip = 0xacd8dcu; recomp_jump(c, 0x4062dfu); return;  /* 00acd8dc JMP 0x4062df */
}
void fn_00acd8e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd8e1u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acd8e1 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acd8e4u, 5u, 0xff9389f6e9ull, 0x0ull);
    c->eip = 0xacd8e4u; recomp_jump(c, 0x4062dfu); return;  /* 00acd8e4 JMP 0x4062df */
}
void fn_00acd8e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd8e9u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00acd8e9 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00acd8ecu, 5u, 0xff9389eee9ull, 0x0ull);
    c->eip = 0xacd8ecu; recomp_jump(c, 0x4062dfu); return;  /* 00acd8ec JMP 0x4062df */
}
void fn_00acd8f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd8f1u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00acd8f1 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acd8f4u, 5u, 0xff95ab9fe9ull, 0x0ull);
    c->eip = 0xacd8f4u; recomp_jump(c, 0x428498u); return;  /* 00acd8f4 JMP 0x428498 */
}
void fn_00acd8f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd8f9u, 6u, 0xfffffe448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe44u);  /* 00acd8f9 LEA ECX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x00acd8ffu, 5u, 0xff93601fe9ull, 0x0ull);
    c->eip = 0xacd8ffu; recomp_jump(c, 0x403923u); return;  /* 00acd8ff JMP 0x403923 */
}
void fn_00acd904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd904u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acd904 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acd907u, 5u, 0xff935a88e9ull, 0x0ull);
    c->eip = 0xacd907u; recomp_jump(c, 0x403394u); return;  /* 00acd907 JMP 0x403394 */
}
void fn_00acd90c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd90cu, 6u, 0xfffffe048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe04u);  /* 00acd90c LEA ECX,dword ptr [EBP + -0x1fc] */
    s3_instruction(c, 0x00acd912u, 5u, 0xff93600ce9ull, 0x0ull);
    c->eip = 0xacd912u; recomp_jump(c, 0x403923u); return;  /* 00acd912 JMP 0x403923 */
}
void fn_00acd917(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd917u, 6u, 0xfffffe248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe24u);  /* 00acd917 LEA ECX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x00acd91du, 5u, 0xff936001e9ull, 0x0ull);
    c->eip = 0xacd91du; recomp_jump(c, 0x403923u); return;  /* 00acd91d JMP 0x403923 */
}
void fn_00acd922(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd922u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00acd922 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acd925u, 5u, 0xff95ab6ee9ull, 0x0ull);
    c->eip = 0xacd925u; recomp_jump(c, 0x428498u); return;  /* 00acd925 JMP 0x428498 */
}
void fn_00acd92a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd92au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acd92a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acd92du, 5u, 0xff935a62e9ull, 0x0ull);
    c->eip = 0xacd92du; recomp_jump(c, 0x403394u); return;  /* 00acd92d JMP 0x403394 */
}
void fn_00acd932(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd932u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acd932 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acd935u, 5u, 0xff935fe9e9ull, 0x0ull);
    c->eip = 0xacd935u; recomp_jump(c, 0x403923u); return;  /* 00acd935 JMP 0x403923 */
}
void fn_00acd93a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd93au, 6u, 0xfffffde48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde4u);  /* 00acd93a LEA ECX,dword ptr [EBP + -0x21c] */
    s3_instruction(c, 0x00acd940u, 5u, 0xff935fdee9ull, 0x0ull);
    c->eip = 0xacd940u; recomp_jump(c, 0x403923u); return;  /* 00acd940 JMP 0x403923 */
}
void fn_00acd945(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd945u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00acd945 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acd948u, 5u, 0xff935a47e9ull, 0x0ull);
    c->eip = 0xacd948u; recomp_jump(c, 0x403394u); return;  /* 00acd948 JMP 0x403394 */
}
void fn_00acd94d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd94du, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00acd94d LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acd950u, 5u, 0xff93898ae9ull, 0x0ull);
    c->eip = 0xacd950u; recomp_jump(c, 0x4062dfu); return;  /* 00acd950 JMP 0x4062df */
}
void fn_00acd955(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd955u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00acd955 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00acd958u, 5u, 0xff938982e9ull, 0x0ull);
    c->eip = 0xacd958u; recomp_jump(c, 0x4062dfu); return;  /* 00acd958 JMP 0x4062df */
}
void fn_00acd95d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd95du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acd95d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acd960u, 5u, 0xff93897ae9ull, 0x0ull);
    c->eip = 0xacd960u; recomp_jump(c, 0x4062dfu); return;  /* 00acd960 JMP 0x4062df */
}
void fn_00acd965(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd965u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acd965 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acd968u, 5u, 0xff935fb6e9ull, 0x0ull);
    c->eip = 0xacd968u; recomp_jump(c, 0x403923u); return;  /* 00acd968 JMP 0x403923 */
}
void fn_00acd96d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd96du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acd96d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acd970u, 5u, 0xff935faee9ull, 0x0ull);
    c->eip = 0xacd970u; recomp_jump(c, 0x403923u); return;  /* 00acd970 JMP 0x403923 */
}
void fn_00acd975(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd975u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acd975 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd978u, 5u, 0xff95ab1be9ull, 0x0ull);
    c->eip = 0xacd978u; recomp_jump(c, 0x428498u); return;  /* 00acd978 JMP 0x428498 */
}
void fn_00acd97d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd97du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acd97d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acd980u, 5u, 0xff935a0fe9ull, 0x0ull);
    c->eip = 0xacd980u; recomp_jump(c, 0x403394u); return;  /* 00acd980 JMP 0x403394 */
}
void fn_00acd985(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd985u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acd985 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acd988u, 5u, 0xff935f96e9ull, 0x0ull);
    c->eip = 0xacd988u; recomp_jump(c, 0x403923u); return;  /* 00acd988 JMP 0x403923 */
}
void fn_00acd98d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd98du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acd98d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acd990u, 5u, 0xff9359ffe9ull, 0x0ull);
    c->eip = 0xacd990u; recomp_jump(c, 0x403394u); return;  /* 00acd990 JMP 0x403394 */
}
void fn_00acd995(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd995u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acd995 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd998u, 5u, 0xff95aafbe9ull, 0x0ull);
    c->eip = 0xacd998u; recomp_jump(c, 0x428498u); return;  /* 00acd998 JMP 0x428498 */
}
void fn_00acd99d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd99du, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00acd99d LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00acd9a0u, 5u, 0xff93893ae9ull, 0x0ull);
    c->eip = 0xacd9a0u; recomp_jump(c, 0x4062dfu); return;  /* 00acd9a0 JMP 0x4062df */
}
void fn_00acd9a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd9a5u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acd9a5 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acd9a8u, 5u, 0xff938932e9ull, 0x0ull);
    c->eip = 0xacd9a8u; recomp_jump(c, 0x4062dfu); return;  /* 00acd9a8 JMP 0x4062df */
}
void fn_00acd9ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd9adu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acd9ad LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acd9b0u, 5u, 0xff93892ae9ull, 0x0ull);
    c->eip = 0xacd9b0u; recomp_jump(c, 0x4062dfu); return;  /* 00acd9b0 JMP 0x4062df */
}
void fn_00acd9b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd9b5u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acd9b5 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acd9b8u, 5u, 0xff935f66e9ull, 0x0ull);
    c->eip = 0xacd9b8u; recomp_jump(c, 0x403923u); return;  /* 00acd9b8 JMP 0x403923 */
}
void fn_00acd9bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd9bdu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acd9bd LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acd9c0u, 5u, 0xff935f5ee9ull, 0x0ull);
    c->eip = 0xacd9c0u; recomp_jump(c, 0x403923u); return;  /* 00acd9c0 JMP 0x403923 */
}
void fn_00acd9c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd9c5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd9c5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd9c8u, 5u, 0xff9359c7e9ull, 0x0ull);
    c->eip = 0xacd9c8u; recomp_jump(c, 0x403394u); return;  /* 00acd9c8 JMP 0x403394 */
}
void fn_00acd9cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd9cdu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acd9cd LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acd9d0u, 5u, 0xff935f4ee9ull, 0x0ull);
    c->eip = 0xacd9d0u; recomp_jump(c, 0x403923u); return;  /* 00acd9d0 JMP 0x403923 */
}
void fn_00acd9d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd9d5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acd9d5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd9d8u, 5u, 0xff9359b7e9ull, 0x0ull);
    c->eip = 0xacd9d8u; recomp_jump(c, 0x403394u); return;  /* 00acd9d8 JMP 0x403394 */
}
void fn_00acd9dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd9ddu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acd9dd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acd9e0u, 5u, 0xff9388fae9ull, 0x0ull);
    c->eip = 0xacd9e0u; recomp_jump(c, 0x4062dfu); return;  /* 00acd9e0 JMP 0x4062df */
}
void fn_00acd9e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd9e5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acd9e5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acd9e8u, 5u, 0xff9388f2e9ull, 0x0ull);
    c->eip = 0xacd9e8u; recomp_jump(c, 0x4062dfu); return;  /* 00acd9e8 JMP 0x4062df */
}
void fn_00acd9ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd9edu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acd9ed LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acd9f0u, 5u, 0xff935f2ee9ull, 0x0ull);
    c->eip = 0xacd9f0u; recomp_jump(c, 0x403923u); return;  /* 00acd9f0 JMP 0x403923 */
}
void fn_00acd9f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd9f5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acd9f5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acd9f8u, 5u, 0xff935f26e9ull, 0x0ull);
    c->eip = 0xacd9f8u; recomp_jump(c, 0x403923u); return;  /* 00acd9f8 JMP 0x403923 */
}
void fn_00acd9fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acd9fdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acd9fd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acda00u, 5u, 0xff95aa93e9ull, 0x0ull);
    c->eip = 0xacda00u; recomp_jump(c, 0x428498u); return;  /* 00acda00 JMP 0x428498 */
}
void fn_00acda05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acda05u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acda05 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acda08u, 5u, 0xff935987e9ull, 0x0ull);
    c->eip = 0xacda08u; recomp_jump(c, 0x403394u); return;  /* 00acda08 JMP 0x403394 */
}
void fn_00acda0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acda0du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acda0d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acda10u, 5u, 0xff9388cae9ull, 0x0ull);
    c->eip = 0xacda10u; recomp_jump(c, 0x4062dfu); return;  /* 00acda10 JMP 0x4062df */
}
void fn_00acda15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acda15u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acda15 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acda18u, 5u, 0xff9388c2e9ull, 0x0ull);
    c->eip = 0xacda18u; recomp_jump(c, 0x4062dfu); return;  /* 00acda18 JMP 0x4062df */
}
void fn_00acda1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acda1du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acda1d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acda20u, 5u, 0xff935efee9ull, 0x0ull);
    c->eip = 0xacda20u; recomp_jump(c, 0x403923u); return;  /* 00acda20 JMP 0x403923 */
}
void fn_00acda25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acda25u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acda25 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acda28u, 5u, 0xff935ef6e9ull, 0x0ull);
    c->eip = 0xacda28u; recomp_jump(c, 0x403923u); return;  /* 00acda28 JMP 0x403923 */
}
void fn_00acda2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acda2du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acda2d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acda30u, 5u, 0xff95aa63e9ull, 0x0ull);
    c->eip = 0xacda30u; recomp_jump(c, 0x428498u); return;  /* 00acda30 JMP 0x428498 */
}
void fn_00acda35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acda35u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acda35 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acda38u, 5u, 0xff935957e9ull, 0x0ull);
    c->eip = 0xacda38u; recomp_jump(c, 0x403394u); return;  /* 00acda38 JMP 0x403394 */
}
void fn_00acda3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acda3du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acda3d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acda40u, 5u, 0xff935edee9ull, 0x0ull);
    c->eip = 0xacda40u; recomp_jump(c, 0x403923u); return;  /* 00acda40 JMP 0x403923 */
}
void fn_00acda45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acda45u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acda45 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acda48u, 5u, 0xff935947e9ull, 0x0ull);
    c->eip = 0xacda48u; recomp_jump(c, 0x403394u); return;  /* 00acda48 JMP 0x403394 */
}
void fn_00acda4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acda4du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acda4d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acda50u, 5u, 0xff95aa43e9ull, 0x0ull);
    c->eip = 0xacda50u; recomp_jump(c, 0x428498u); return;  /* 00acda50 JMP 0x428498 */
}
void fn_00acda55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acda55u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acda55 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acda58u, 5u, 0xff938882e9ull, 0x0ull);
    c->eip = 0xacda58u; recomp_jump(c, 0x4062dfu); return;  /* 00acda58 JMP 0x4062df */
}
void fn_00acda5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acda5du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acda5d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acda60u, 5u, 0xff93887ae9ull, 0x0ull);
    c->eip = 0xacda60u; recomp_jump(c, 0x4062dfu); return;  /* 00acda60 JMP 0x4062df */
}
void fn_00acda65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acda65u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acda65 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acda68u, 5u, 0xff935eb6e9ull, 0x0ull);
    c->eip = 0xacda68u; recomp_jump(c, 0x403923u); return;  /* 00acda68 JMP 0x403923 */
}
void fn_00acda6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acda6du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acda6d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acda70u, 5u, 0xff935eaee9ull, 0x0ull);
    c->eip = 0xacda70u; recomp_jump(c, 0x403923u); return;  /* 00acda70 JMP 0x403923 */
}
void fn_00acda75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acda75u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acda75 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acda78u, 5u, 0xff95aa1be9ull, 0x0ull);
    c->eip = 0xacda78u; recomp_jump(c, 0x428498u); return;  /* 00acda78 JMP 0x428498 */
}
void fn_00acda7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acda7du, 3u, 0x884d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff88u));  /* 00acda7d MOV ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00acda80u, 5u, 0xff93590fe9ull, 0x0ull);
    c->eip = 0xacda80u; recomp_jump(c, 0x403394u); return;  /* 00acda80 JMP 0x403394 */
}
void fn_00acda85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acda85u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acda85 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acda88u, 5u, 0xff935e96e9ull, 0x0ull);
    c->eip = 0xacda88u; recomp_jump(c, 0x403923u); return;  /* 00acda88 JMP 0x403923 */
}
void fn_00acda8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acda8du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acda8d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acda90u, 5u, 0xff9358ffe9ull, 0x0ull);
    c->eip = 0xacda90u; recomp_jump(c, 0x403394u); return;  /* 00acda90 JMP 0x403394 */
}
void fn_00acda95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acda95u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acda95 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acda98u, 5u, 0xff95a9fbe9ull, 0x0ull);
    c->eip = 0xacda98u; recomp_jump(c, 0x428498u); return;  /* 00acda98 JMP 0x428498 */
}
void fn_00acda9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acda9du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acda9d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acdaa0u, 5u, 0xff93883ae9ull, 0x0ull);
    c->eip = 0xacdaa0u; recomp_jump(c, 0x4062dfu); return;  /* 00acdaa0 JMP 0x4062df */
}
void fn_00acdaa5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdaa5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acdaa5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acdaa8u, 5u, 0xff938832e9ull, 0x0ull);
    c->eip = 0xacdaa8u; recomp_jump(c, 0x4062dfu); return;  /* 00acdaa8 JMP 0x4062df */
}
void fn_00acdaad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdaadu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acdaad LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acdab0u, 5u, 0xff935e6ee9ull, 0x0ull);
    c->eip = 0xacdab0u; recomp_jump(c, 0x403923u); return;  /* 00acdab0 JMP 0x403923 */
}
void fn_00acdab5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdab5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acdab5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acdab8u, 5u, 0xff935e66e9ull, 0x0ull);
    c->eip = 0xacdab8u; recomp_jump(c, 0x403923u); return;  /* 00acdab8 JMP 0x403923 */
}
void fn_00acdabd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdabdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acdabd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acdac0u, 5u, 0xff95a9d3e9ull, 0x0ull);
    c->eip = 0xacdac0u; recomp_jump(c, 0x428498u); return;  /* 00acdac0 JMP 0x428498 */
}
void fn_00acdac5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdac5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acdac5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acdac8u, 5u, 0xff9358c7e9ull, 0x0ull);
    c->eip = 0xacdac8u; recomp_jump(c, 0x403394u); return;  /* 00acdac8 JMP 0x403394 */
}
void fn_00acdacd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdacdu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acdacd LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acdad0u, 5u, 0xff935e4ee9ull, 0x0ull);
    c->eip = 0xacdad0u; recomp_jump(c, 0x403923u); return;  /* 00acdad0 JMP 0x403923 */
}
void fn_00acdad5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdad5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acdad5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acdad8u, 5u, 0xff9358b7e9ull, 0x0ull);
    c->eip = 0xacdad8u; recomp_jump(c, 0x403394u); return;  /* 00acdad8 JMP 0x403394 */
}
void fn_00acdadd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdaddu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acdadd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acdae0u, 5u, 0xff95a9b3e9ull, 0x0ull);
    c->eip = 0xacdae0u; recomp_jump(c, 0x428498u); return;  /* 00acdae0 JMP 0x428498 */
}
void fn_00acdae5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdae5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acdae5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acdae8u, 5u, 0xff9387f2e9ull, 0x0ull);
    c->eip = 0xacdae8u; recomp_jump(c, 0x4062dfu); return;  /* 00acdae8 JMP 0x4062df */
}
void fn_00acdaed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdaedu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acdaed LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acdaf0u, 5u, 0xff9387eae9ull, 0x0ull);
    c->eip = 0xacdaf0u; recomp_jump(c, 0x4062dfu); return;  /* 00acdaf0 JMP 0x4062df */
}
void fn_00acdaf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdaf5u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acdaf5 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acdaf8u, 5u, 0xff935e26e9ull, 0x0ull);
    c->eip = 0xacdaf8u; recomp_jump(c, 0x403923u); return;  /* 00acdaf8 JMP 0x403923 */
}
void fn_00acdafd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdafdu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acdafd LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acdb00u, 5u, 0xff935e1ee9ull, 0x0ull);
    c->eip = 0xacdb00u; recomp_jump(c, 0x403923u); return;  /* 00acdb00 JMP 0x403923 */
}
void fn_00acdb05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdb05u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acdb05 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acdb08u, 5u, 0xff95a98be9ull, 0x0ull);
    c->eip = 0xacdb08u; recomp_jump(c, 0x428498u); return;  /* 00acdb08 JMP 0x428498 */
}
void fn_00acdb0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdb0du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00acdb0d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acdb10u, 5u, 0xff93587fe9ull, 0x0ull);
    c->eip = 0xacdb10u; recomp_jump(c, 0x403394u); return;  /* 00acdb10 JMP 0x403394 */
}
void fn_00acdb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdb20u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acdb20 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acdb23u, 5u, 0xff9387b7e9ull, 0x0ull);
    c->eip = 0xacdb23u; recomp_jump(c, 0x4062dfu); return;  /* 00acdb23 JMP 0x4062df */
}
void fn_00acdb28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdb28u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acdb28 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acdb2bu, 5u, 0xff956bd4e9ull, 0x0ull);
    c->eip = 0xacdb2bu; recomp_jump(c, 0x424704u); return;  /* 00acdb2b JMP 0x424704 */
}
void fn_00acdb30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdb30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acdb30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acdb33u, 5u, 0xffdd76d3e9ull, 0x0ull);
    c->eip = 0xacdb33u; recomp_jump(c, 0x8a520bu); return;  /* 00acdb33 JMP 0x8a520b */
}
void fn_00acdb44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdb44u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00acdb44 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00acdb47u, 5u, 0xff938793e9ull, 0x0ull);
    c->eip = 0xacdb47u; recomp_jump(c, 0x4062dfu); return;  /* 00acdb47 JMP 0x4062df */
}
void fn_00acdb4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdb4cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00acdb4c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00acdb4fu, 5u, 0xff93878be9ull, 0x0ull);
    c->eip = 0xacdb4fu; recomp_jump(c, 0x4062dfu); return;  /* 00acdb4f JMP 0x4062df */
}
void fn_00acdb54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdb54u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00acdb54 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00acdb57u, 5u, 0xff938783e9ull, 0x0ull);
    c->eip = 0xacdb57u; recomp_jump(c, 0x4062dfu); return;  /* 00acdb57 JMP 0x4062df */
}
void fn_00acdb5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdb5cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acdb5c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acdb5fu, 5u, 0xff95a6cae9ull, 0x0ull);
    c->eip = 0xacdb5fu; recomp_jump(c, 0x42822eu); return;  /* 00acdb5f JMP 0x42822e */
}
void fn_00acdb64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdb64u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acdb64 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acdb67u, 5u, 0xffdd769fe9ull, 0x0ull);
    c->eip = 0xacdb67u; recomp_jump(c, 0x8a520bu); return;  /* 00acdb67 JMP 0x8a520b */
}
void fn_00acdb6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdb6cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acdb6c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acdb6fu, 5u, 0xff93876be9ull, 0x0ull);
    c->eip = 0xacdb6fu; recomp_jump(c, 0x4062dfu); return;  /* 00acdb6f JMP 0x4062df */
}
void fn_00acdb74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdb74u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acdb74 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acdb77u, 5u, 0xff938763e9ull, 0x0ull);
    c->eip = 0xacdb77u; recomp_jump(c, 0x4062dfu); return;  /* 00acdb77 JMP 0x4062df */
}
void fn_00acdb7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdb7cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acdb7c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acdb7fu, 5u, 0xff934adae9ull, 0x0ull);
    c->eip = 0xacdb7fu; recomp_jump(c, 0x40265eu); return;  /* 00acdb7f JMP 0x40265e */
}
void fn_00acdb84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdb84u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acdb84 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acdb87u, 5u, 0xff935d97e9ull, 0x0ull);
    c->eip = 0xacdb87u; recomp_jump(c, 0x403923u); return;  /* 00acdb87 JMP 0x403923 */
}
void fn_00acdb8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdb8cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00acdb8c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00acdb8fu, 5u, 0xff935800e9ull, 0x0ull);
    c->eip = 0xacdb8fu; recomp_jump(c, 0x403394u); return;  /* 00acdb8f JMP 0x403394 */
}
void fn_00acdb94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdb94u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acdb94 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acdb97u, 5u, 0xff95a8fce9ull, 0x0ull);
    c->eip = 0xacdb97u; recomp_jump(c, 0x428498u); return;  /* 00acdb97 JMP 0x428498 */
}
void fn_00acdb9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdb9cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acdb9c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acdb9fu, 5u, 0xff93873be9ull, 0x0ull);
    c->eip = 0xacdb9fu; recomp_jump(c, 0x4062dfu); return;  /* 00acdb9f JMP 0x4062df */
}
void fn_00acdba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdba4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00acdba4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00acdba7u, 5u, 0xff938733e9ull, 0x0ull);
    c->eip = 0xacdba7u; recomp_jump(c, 0x4062dfu); return;  /* 00acdba7 JMP 0x4062df */
}
void fn_00acdbac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdbacu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acdbac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acdbafu, 5u, 0xff934aaae9ull, 0x0ull);
    c->eip = 0xacdbafu; recomp_jump(c, 0x40265eu); return;  /* 00acdbaf JMP 0x40265e */
}
void fn_00acdbb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdbb4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acdbb4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acdbb7u, 5u, 0xff935d67e9ull, 0x0ull);
    c->eip = 0xacdbb7u; recomp_jump(c, 0x403923u); return;  /* 00acdbb7 JMP 0x403923 */
}
void fn_00acdbbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdbbcu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00acdbbc MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00acdbbfu, 5u, 0xff9357d0e9ull, 0x0ull);
    c->eip = 0xacdbbfu; recomp_jump(c, 0x403394u); return;  /* 00acdbbf JMP 0x403394 */
}
void fn_00acdbc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdbc4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acdbc4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acdbc7u, 5u, 0xff95a8cce9ull, 0x0ull);
    c->eip = 0xacdbc7u; recomp_jump(c, 0x428498u); return;  /* 00acdbc7 JMP 0x428498 */
}
void fn_00acdbcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdbccu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acdbcc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acdbcfu, 5u, 0xff93870be9ull, 0x0ull);
    c->eip = 0xacdbcfu; recomp_jump(c, 0x4062dfu); return;  /* 00acdbcf JMP 0x4062df */
}
void fn_00acdbd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdbd4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acdbd4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acdbd7u, 5u, 0xff938703e9ull, 0x0ull);
    c->eip = 0xacdbd7u; recomp_jump(c, 0x4062dfu); return;  /* 00acdbd7 JMP 0x4062df */
}
void fn_00acdbe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdbe8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acdbe8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acdbebu, 5u, 0xffdd761be9ull, 0x0ull);
    c->eip = 0xacdbebu; recomp_jump(c, 0x8a520bu); return;  /* 00acdbeb JMP 0x8a520b */
}
void fn_00acdbf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdbf0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00acdbf0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acdbf3u, 5u, 0xff957f45e9ull, 0x0ull);
    c->eip = 0xacdbf3u; recomp_jump(c, 0x425b3du); return;  /* 00acdbf3 JMP 0x425b3d */
}
void fn_00acdbf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdbf8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acdbf8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acdbfbu, 5u, 0xff934a5ee9ull, 0x0ull);
    c->eip = 0xacdbfbu; recomp_jump(c, 0x40265eu); return;  /* 00acdbfb JMP 0x40265e */
}
void fn_00acdc00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdc00u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00acdc00 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acdc03u, 5u, 0xff934a0ae8ull, 0x0ull);
    {   /* 00acdc03 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacdc08u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acdc08u);
    s3_instruction(c, 0x00acdc08u, 1u, 0x59ull, 0x0ull);
    {   /* 00acdc08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acdc09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acdc09 RET */
}
void fn_00acdc14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdc14u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acdc14 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acdc17u, 5u, 0xff9386c3e9ull, 0x0ull);
    c->eip = 0xacdc17u; recomp_jump(c, 0x4062dfu); return;  /* 00acdc17 JMP 0x4062df */
}
void fn_00acdc1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdc1cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acdc1c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acdc1fu, 5u, 0xff9386bbe9ull, 0x0ull);
    c->eip = 0xacdc1fu; recomp_jump(c, 0x4062dfu); return;  /* 00acdc1f JMP 0x4062df */
}
void fn_00acdc24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdc24u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acdc24 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acdc27u, 5u, 0xff9386b3e9ull, 0x0ull);
    c->eip = 0xacdc27u; recomp_jump(c, 0x4062dfu); return;  /* 00acdc27 JMP 0x4062df */
}
void fn_00acdc2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdc2cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acdc2c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acdc2fu, 5u, 0xff9386abe9ull, 0x0ull);
    c->eip = 0xacdc2fu; recomp_jump(c, 0x4062dfu); return;  /* 00acdc2f JMP 0x4062df */
}
void fn_00acdc34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdc34u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acdc34 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acdc37u, 5u, 0xff9386a3e9ull, 0x0ull);
    c->eip = 0xacdc37u; recomp_jump(c, 0x4062dfu); return;  /* 00acdc37 JMP 0x4062df */
}
void fn_00acdc3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdc3cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acdc3c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acdc3fu, 5u, 0xff93869be9ull, 0x0ull);
    c->eip = 0xacdc3fu; recomp_jump(c, 0x4062dfu); return;  /* 00acdc3f JMP 0x4062df */
}
void fn_00acdc44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdc44u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00acdc44 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acdc47u, 5u, 0xff938693e9ull, 0x0ull);
    c->eip = 0xacdc47u; recomp_jump(c, 0x4062dfu); return;  /* 00acdc47 JMP 0x4062df */
}
void fn_00acdc4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdc4cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acdc4c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acdc4fu, 5u, 0xff93868be9ull, 0x0ull);
    c->eip = 0xacdc4fu; recomp_jump(c, 0x4062dfu); return;  /* 00acdc4f JMP 0x4062df */
}
void fn_00acdc54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdc54u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acdc54 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acdc57u, 5u, 0xff938683e9ull, 0x0ull);
    c->eip = 0xacdc57u; recomp_jump(c, 0x4062dfu); return;  /* 00acdc57 JMP 0x4062df */
}
void fn_00acdc5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdc5cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00acdc5c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00acdc5fu, 5u, 0xff93867be9ull, 0x0ull);
    c->eip = 0xacdc5fu; recomp_jump(c, 0x4062dfu); return;  /* 00acdc5f JMP 0x4062df */
}
void fn_00acdc70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdc70u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00acdc70 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acdc73u, 5u, 0xffdda6bbe8ull, 0x0ull);
    {   /* 00acdc73 CALL 0x8a8333 */
        c->r[4] -= 4; wr32(c->r[4], 0xacdc78u);
        recomp_call(c, 0x8a8333u);
    }
    s3_verify_return(c, 0x00acdc78u);
    s3_instruction(c, 0x00acdc78u, 1u, 0x59ull, 0x0ull);
    {   /* 00acdc78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acdc79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acdc79 RET */
}
void fn_00acdc84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdc84u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acdc84 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acdc87u, 5u, 0xff935fbee9ull, 0x0ull);
    c->eip = 0xacdc87u; recomp_jump(c, 0x403c4au); return;  /* 00acdc87 JMP 0x403c4a */
}
void fn_00acdc8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdc8cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00acdc8c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acdc8fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00acdc8f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acdc92u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00acdc92 ADD EAX,0xc */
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
    s3_instruction(c, 0x00acdc95u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00acdc95 NEG ECX */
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
    s3_instruction(c, 0x00acdc97u, 2u, 0xc91bull, 0x0ull);
    {   /* 00acdc97 SBB ECX,ECX */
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
    s3_instruction(c, 0x00acdc99u, 2u, 0xc823ull, 0x0ull);
    {   /* 00acdc99 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00acdc9bu, 5u, 0xffdda793e9ull, 0x0ull);
    c->eip = 0xacdc9bu; recomp_jump(c, 0x8a8433u); return;  /* 00acdc9b JMP 0x8a8433 */
}
void fn_00acdcac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdcacu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acdcac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acdcafu, 5u, 0xff9354d7e9ull, 0x0ull);
    c->eip = 0xacdcafu; recomp_jump(c, 0x40318bu); return;  /* 00acdcaf JMP 0x40318b */
}
void fn_00acdcc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdcc0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00acdcc0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acdcc3u, 5u, 0xff93494ae8ull, 0x0ull);
    {   /* 00acdcc3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacdcc8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acdcc8u);
    s3_instruction(c, 0x00acdcc8u, 1u, 0x59ull, 0x0ull);
    {   /* 00acdcc8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acdcc9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acdcc9 RET */
}
void fn_00acdcca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdccau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00acdcca LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acdccdu, 5u, 0xff957e6be9ull, 0x0ull);
    c->eip = 0xacdccdu; recomp_jump(c, 0x425b3du); return;  /* 00acdccd JMP 0x425b3d */
}
void fn_00acdcd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdcd2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acdcd2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acdcd5u, 5u, 0xff934984e9ull, 0x0ull);
    c->eip = 0xacdcd5u; recomp_jump(c, 0x40265eu); return;  /* 00acdcd5 JMP 0x40265e */
}
void fn_00acdcda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdcdau, 3u, 0xf075ffull, 0x0ull);
    {   /* 00acdcda PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acdcddu, 5u, 0xff934930e8ull, 0x0ull);
    {   /* 00acdcdd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacdce2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acdce2u);
    s3_instruction(c, 0x00acdce2u, 1u, 0x59ull, 0x0ull);
    {   /* 00acdce2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acdce3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acdce3 RET */
}
void fn_00acdce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdce4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00acdce4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00acdce7u, 5u, 0xff9385f3e9ull, 0x0ull);
    c->eip = 0xacdce7u; recomp_jump(c, 0x4062dfu); return;  /* 00acdce7 JMP 0x4062df */
}
void fn_00acdcec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdcecu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00acdcec LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00acdcefu, 5u, 0xff99dd44e9ull, 0x0ull);
    c->eip = 0xacdcefu; recomp_jump(c, 0x46ba38u); return;  /* 00acdcef JMP 0x46ba38 */
}
void fn_00acdcf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdcf4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00acdcf4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acdcf7u, 5u, 0xff934916e8ull, 0x0ull);
    {   /* 00acdcf7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacdcfcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acdcfcu);
    s3_instruction(c, 0x00acdcfcu, 1u, 0x59ull, 0x0ull);
    {   /* 00acdcfc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acdcfdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acdcfd RET */
}
void fn_00acdcfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdcfeu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00acdcfe LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00acdd04u, 5u, 0xff9a3e4de9ull, 0x0ull);
    c->eip = 0xacdd04u; recomp_jump(c, 0x471b56u); return;  /* 00acdd04 JMP 0x471b56 */
}
void fn_00acdd09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdd09u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00acdd09 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acdd0cu, 5u, 0xff934901e8ull, 0x0ull);
    {   /* 00acdd0c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacdd11u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acdd11u);
    s3_instruction(c, 0x00acdd11u, 1u, 0x59ull, 0x0ull);
    {   /* 00acdd11 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acdd12u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acdd12 RET */
}
void fn_00acdd13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdd13u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acdd13 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acdd16u, 5u, 0xff9468abe9ull, 0x0ull);
    c->eip = 0xacdd16u; recomp_jump(c, 0x4145c6u); return;  /* 00acdd16 JMP 0x4145c6 */
}
void fn_00acdd1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdd1bu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00acdd1b LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00acdd1eu, 5u, 0xff935c00e9ull, 0x0ull);
    c->eip = 0xacdd1eu; recomp_jump(c, 0x403923u); return;  /* 00acdd1e JMP 0x403923 */
}
void fn_00acdd23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdd23u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acdd23 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acdd26u, 5u, 0xff94689be9ull, 0x0ull);
    c->eip = 0xacdd26u; recomp_jump(c, 0x4145c6u); return;  /* 00acdd26 JMP 0x4145c6 */
}
void fn_00acdd2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdd2bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acdd2b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acdd2eu, 5u, 0xff946893e9ull, 0x0ull);
    c->eip = 0xacdd2eu; recomp_jump(c, 0x4145c6u); return;  /* 00acdd2e JMP 0x4145c6 */
}
void fn_00acdd40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdd40u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acdd40 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acdd43u, 5u, 0xff946821e9ull, 0x0ull);
    c->eip = 0xacdd43u; recomp_jump(c, 0x414569u); return;  /* 00acdd43 JMP 0x414569 */
}
void fn_00acdd48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdd48u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00acdd48 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00acdd4bu, 5u, 0xff935bd3e9ull, 0x0ull);
    c->eip = 0xacdd4bu; recomp_jump(c, 0x403923u); return;  /* 00acdd4b JMP 0x403923 */
}
void fn_00acdd50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdd50u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acdd50 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acdd53u, 5u, 0xff935bcbe9ull, 0x0ull);
    c->eip = 0xacdd53u; recomp_jump(c, 0x403923u); return;  /* 00acdd53 JMP 0x403923 */
}
void fn_00acdd58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdd58u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00acdd58 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acdd5bu, 5u, 0xff935634e9ull, 0x0ull);
    c->eip = 0xacdd5bu; recomp_jump(c, 0x403394u); return;  /* 00acdd5b JMP 0x403394 */
}
void fn_00acdd60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdd60u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00acdd60 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acdd63u, 5u, 0xff935bbbe9ull, 0x0ull);
    c->eip = 0xacdd63u; recomp_jump(c, 0x403923u); return;  /* 00acdd63 JMP 0x403923 */
}
void fn_00acdd68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdd68u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acdd68 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acdd6bu, 5u, 0xff9467f9e9ull, 0x0ull);
    c->eip = 0xacdd6bu; recomp_jump(c, 0x414569u); return;  /* 00acdd6b JMP 0x414569 */
}
void fn_00acdd70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdd70u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00acdd70 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00acdd76u, 5u, 0xff935ba8e9ull, 0x0ull);
    c->eip = 0xacdd76u; recomp_jump(c, 0x403923u); return;  /* 00acdd76 JMP 0x403923 */
}
void fn_00acdd7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdd7bu, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00acdd7b LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00acdd81u, 5u, 0xff935b9de9ull, 0x0ull);
    c->eip = 0xacdd81u; recomp_jump(c, 0x403923u); return;  /* 00acdd81 JMP 0x403923 */
}
void fn_00acdd86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdd86u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00acdd86 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00acdd8cu, 5u, 0xff935b92e9ull, 0x0ull);
    c->eip = 0xacdd8cu; recomp_jump(c, 0x403923u); return;  /* 00acdd8c JMP 0x403923 */
}
void fn_00acdd91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdd91u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00acdd91 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acdd94u, 5u, 0xff9355fbe9ull, 0x0ull);
    c->eip = 0xacdd94u; recomp_jump(c, 0x403394u); return;  /* 00acdd94 JMP 0x403394 */
}
void fn_00acdd99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdd99u, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00acdd99 LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00acdd9fu, 5u, 0xff935b7fe9ull, 0x0ull);
    c->eip = 0xacdd9fu; recomp_jump(c, 0x403923u); return;  /* 00acdd9f JMP 0x403923 */
}
void fn_00acdda4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdda4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acdda4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acdda7u, 5u, 0xff9467bde9ull, 0x0ull);
    c->eip = 0xacdda7u; recomp_jump(c, 0x414569u); return;  /* 00acdda7 JMP 0x414569 */
}
void fn_00acddac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acddacu, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00acddac LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00acddb2u, 5u, 0xff935b6ce9ull, 0x0ull);
    c->eip = 0xacddb2u; recomp_jump(c, 0x403923u); return;  /* 00acddb2 JMP 0x403923 */
}
void fn_00acddb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acddb7u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00acddb7 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00acddbdu, 5u, 0xff935b61e9ull, 0x0ull);
    c->eip = 0xacddbdu; recomp_jump(c, 0x403923u); return;  /* 00acddbd JMP 0x403923 */
}
void fn_00acddc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acddc2u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00acddc2 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acddc5u, 5u, 0xff9355cae9ull, 0x0ull);
    c->eip = 0xacddc5u; recomp_jump(c, 0x403394u); return;  /* 00acddc5 JMP 0x403394 */
}
void fn_00acddca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acddcau, 6u, 0xfffffe908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe90u);  /* 00acddca LEA ECX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x00acddd0u, 5u, 0xff935b4ee9ull, 0x0ull);
    c->eip = 0xacddd0u; recomp_jump(c, 0x403923u); return;  /* 00acddd0 JMP 0x403923 */
}
void fn_00acddd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acddd5u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00acddd5 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00acddd8u, 5u, 0xff94678ce9ull, 0x0ull);
    c->eip = 0xacddd8u; recomp_jump(c, 0x414569u); return;  /* 00acddd8 JMP 0x414569 */
}
void fn_00acdddd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acddddu, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00acdddd LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00acdde3u, 5u, 0xff935b3be9ull, 0x0ull);
    c->eip = 0xacdde3u; recomp_jump(c, 0x403923u); return;  /* 00acdde3 JMP 0x403923 */
}
void fn_00acdde8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdde8u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00acdde8 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00acddeeu, 5u, 0xff935b30e9ull, 0x0ull);
    c->eip = 0xacddeeu; recomp_jump(c, 0x403923u); return;  /* 00acddee JMP 0x403923 */
}
void fn_00acddf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acddf3u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00acddf3 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acddf6u, 5u, 0xff935599e9ull, 0x0ull);
    c->eip = 0xacddf6u; recomp_jump(c, 0x403394u); return;  /* 00acddf6 JMP 0x403394 */
}
void fn_00acddfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acddfbu, 6u, 0xfffffea08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea0u);  /* 00acddfb LEA ECX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x00acde01u, 5u, 0xff935b1de9ull, 0x0ull);
    c->eip = 0xacde01u; recomp_jump(c, 0x403923u); return;  /* 00acde01 JMP 0x403923 */
}
void fn_00acde06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acde06u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acde06 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acde09u, 5u, 0xff94675be9ull, 0x0ull);
    c->eip = 0xacde09u; recomp_jump(c, 0x414569u); return;  /* 00acde09 JMP 0x414569 */
}
void fn_00acde0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acde0eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acde0e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acde11u, 5u, 0xff935b0de9ull, 0x0ull);
    c->eip = 0xacde11u; recomp_jump(c, 0x403923u); return;  /* 00acde11 JMP 0x403923 */
}
void fn_00acde16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acde16u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00acde16 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00acde19u, 5u, 0xff935b05e9ull, 0x0ull);
    c->eip = 0xacde19u; recomp_jump(c, 0x403923u); return;  /* 00acde19 JMP 0x403923 */
}
void fn_00acde1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acde1eu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00acde1e LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00acde24u, 5u, 0xff935afae9ull, 0x0ull);
    c->eip = 0xacde24u; recomp_jump(c, 0x403923u); return;  /* 00acde24 JMP 0x403923 */
}
void fn_00acde29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acde29u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00acde29 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00acde2fu, 5u, 0xff935aefe9ull, 0x0ull);
    c->eip = 0xacde2fu; recomp_jump(c, 0x403923u); return;  /* 00acde2f JMP 0x403923 */
}
void fn_00acde34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acde34u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00acde34 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00acde3au, 5u, 0xff935ae4e9ull, 0x0ull);
    c->eip = 0xacde3au; recomp_jump(c, 0x403923u); return;  /* 00acde3a JMP 0x403923 */
}
void fn_00acde3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acde3fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00acde3f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acde42u, 5u, 0xff93554de9ull, 0x0ull);
    c->eip = 0xacde42u; recomp_jump(c, 0x403394u); return;  /* 00acde42 JMP 0x403394 */
}
void fn_00acde47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acde47u, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00acde47 LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00acde4du, 5u, 0xff935ad1e9ull, 0x0ull);
    c->eip = 0xacde4du; recomp_jump(c, 0x403923u); return;  /* 00acde4d JMP 0x403923 */
}
void fn_00acde52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acde52u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00acde52 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00acde55u, 5u, 0xff94670fe9ull, 0x0ull);
    c->eip = 0xacde55u; recomp_jump(c, 0x414569u); return;  /* 00acde55 JMP 0x414569 */
}
void fn_00acde5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acde5au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acde5a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acde5du, 5u, 0xff935ac1e9ull, 0x0ull);
    c->eip = 0xacde5du; recomp_jump(c, 0x403923u); return;  /* 00acde5d JMP 0x403923 */
}
void fn_00acde62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acde62u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00acde62 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00acde65u, 5u, 0xff935ab9e9ull, 0x0ull);
    c->eip = 0xacde65u; recomp_jump(c, 0x403923u); return;  /* 00acde65 JMP 0x403923 */
}
void fn_00acde6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acde6au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acde6a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acde6du, 5u, 0xff935ab1e9ull, 0x0ull);
    c->eip = 0xacde6du; recomp_jump(c, 0x403923u); return;  /* 00acde6d JMP 0x403923 */
}
void fn_00acde72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acde72u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00acde72 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acde75u, 5u, 0xff93551ae9ull, 0x0ull);
    c->eip = 0xacde75u; recomp_jump(c, 0x403394u); return;  /* 00acde75 JMP 0x403394 */
}
void fn_00acde7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acde7au, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00acde7a LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acde7du, 5u, 0xff935aa1e9ull, 0x0ull);
    c->eip = 0xacde7du; recomp_jump(c, 0x403923u); return;  /* 00acde7d JMP 0x403923 */
}
void fn_00acde82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acde82u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acde82 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acde85u, 5u, 0xff9466dfe9ull, 0x0ull);
    c->eip = 0xacde85u; recomp_jump(c, 0x414569u); return;  /* 00acde85 JMP 0x414569 */
}
void fn_00acde8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acde8au, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00acde8a LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00acde90u, 5u, 0xff935a8ee9ull, 0x0ull);
    c->eip = 0xacde90u; recomp_jump(c, 0x403923u); return;  /* 00acde90 JMP 0x403923 */
}
void fn_00acde95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acde95u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acde95 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acde98u, 5u, 0xff938442e9ull, 0x0ull);
    c->eip = 0xacde98u; recomp_jump(c, 0x4062dfu); return;  /* 00acde98 JMP 0x4062df */
}
void fn_00acde9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acde9du, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00acde9d LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00acdea0u, 5u, 0xff93843ae9ull, 0x0ull);
    c->eip = 0xacdea0u; recomp_jump(c, 0x4062dfu); return;  /* 00acdea0 JMP 0x4062df */
}
void fn_00acdea5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdea5u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00acdea5 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00acdea8u, 5u, 0xff935a76e9ull, 0x0ull);
    c->eip = 0xacdea8u; recomp_jump(c, 0x403923u); return;  /* 00acdea8 JMP 0x403923 */
}
void fn_00acdead(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdeadu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acdead LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acdeb0u, 5u, 0xff935a6ee9ull, 0x0ull);
    c->eip = 0xacdeb0u; recomp_jump(c, 0x403923u); return;  /* 00acdeb0 JMP 0x403923 */
}
void fn_00acdeb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdeb5u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00acdeb5 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00acdebbu, 5u, 0xff935a63e9ull, 0x0ull);
    c->eip = 0xacdebbu; recomp_jump(c, 0x403923u); return;  /* 00acdebb JMP 0x403923 */
}
void fn_00acdec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdec0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00acdec0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acdec3u, 5u, 0xff9354cce9ull, 0x0ull);
    c->eip = 0xacdec3u; recomp_jump(c, 0x403394u); return;  /* 00acdec3 JMP 0x403394 */
}
void fn_00acdec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdec8u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00acdec8 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00acdeceu, 5u, 0xff935a50e9ull, 0x0ull);
    c->eip = 0xacdeceu; recomp_jump(c, 0x403923u); return;  /* 00acdece JMP 0x403923 */
}
void fn_00acded3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acded3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acded3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acded6u, 5u, 0xff94668ee9ull, 0x0ull);
    c->eip = 0xacded6u; recomp_jump(c, 0x414569u); return;  /* 00acded6 JMP 0x414569 */
}
void fn_00acdedb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdedbu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00acdedb LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acdedeu, 5u, 0xff935a40e9ull, 0x0ull);
    c->eip = 0xacdedeu; recomp_jump(c, 0x403923u); return;  /* 00acdede JMP 0x403923 */
}
void fn_00acdee3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdee3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acdee3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acdee6u, 5u, 0xff9383f4e9ull, 0x0ull);
    c->eip = 0xacdee6u; recomp_jump(c, 0x4062dfu); return;  /* 00acdee6 JMP 0x4062df */
}
void fn_00acdeeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdeebu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acdeeb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acdeeeu, 5u, 0xff9383ece9ull, 0x0ull);
    c->eip = 0xacdeeeu; recomp_jump(c, 0x4062dfu); return;  /* 00acdeee JMP 0x4062df */
}
void fn_00acdef3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdef3u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00acdef3 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00acdef6u, 5u, 0xff935a28e9ull, 0x0ull);
    c->eip = 0xacdef6u; recomp_jump(c, 0x403923u); return;  /* 00acdef6 JMP 0x403923 */
}
void fn_00acdefb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdefbu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00acdefb LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00acdefeu, 5u, 0xff935a20e9ull, 0x0ull);
    c->eip = 0xacdefeu; recomp_jump(c, 0x403923u); return;  /* 00acdefe JMP 0x403923 */
}
void fn_00acdf03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdf03u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00acdf03 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00acdf06u, 5u, 0xff935a18e9ull, 0x0ull);
    c->eip = 0xacdf06u; recomp_jump(c, 0x403923u); return;  /* 00acdf06 JMP 0x403923 */
}
void fn_00acdf0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdf0bu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00acdf0b MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acdf0eu, 5u, 0xff935481e9ull, 0x0ull);
    c->eip = 0xacdf0eu; recomp_jump(c, 0x403394u); return;  /* 00acdf0e JMP 0x403394 */
}
void fn_00acdf13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdf13u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00acdf13 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00acdf19u, 5u, 0xff935a05e9ull, 0x0ull);
    c->eip = 0xacdf19u; recomp_jump(c, 0x403923u); return;  /* 00acdf19 JMP 0x403923 */
}
void fn_00acdf1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdf1eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acdf1e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acdf21u, 5u, 0xff946643e9ull, 0x0ull);
    c->eip = 0xacdf21u; recomp_jump(c, 0x414569u); return;  /* 00acdf21 JMP 0x414569 */
}
void fn_00acdf30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdf30u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acdf30 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acdf33u, 5u, 0xff9383a7e9ull, 0x0ull);
    c->eip = 0xacdf33u; recomp_jump(c, 0x4062dfu); return;  /* 00acdf33 JMP 0x4062df */
}
void fn_00acdf44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdf44u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00acdf44 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00acdf47u, 5u, 0xff94661de9ull, 0x0ull);
    c->eip = 0xacdf47u; recomp_jump(c, 0x414569u); return;  /* 00acdf47 JMP 0x414569 */
}
void fn_00acdf4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdf4cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acdf4c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acdf4fu, 5u, 0xff93838be9ull, 0x0ull);
    c->eip = 0xacdf4fu; recomp_jump(c, 0x4062dfu); return;  /* 00acdf4f JMP 0x4062df */
}
void fn_00acdf54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdf54u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acdf54 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acdf57u, 5u, 0xff938383e9ull, 0x0ull);
    c->eip = 0xacdf57u; recomp_jump(c, 0x4062dfu); return;  /* 00acdf57 JMP 0x4062df */
}
void fn_00acdf5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdf5cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acdf5c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acdf5fu, 5u, 0xff9359bfe9ull, 0x0ull);
    c->eip = 0xacdf5fu; recomp_jump(c, 0x403923u); return;  /* 00acdf5f JMP 0x403923 */
}
void fn_00acdf64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdf64u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acdf64 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acdf67u, 5u, 0xff9359b7e9ull, 0x0ull);
    c->eip = 0xacdf67u; recomp_jump(c, 0x403923u); return;  /* 00acdf67 JMP 0x403923 */
}
void fn_00acdf6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdf6cu, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00acdf6c MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00acdf6fu, 5u, 0xff935420e9ull, 0x0ull);
    c->eip = 0xacdf6fu; recomp_jump(c, 0x403394u); return;  /* 00acdf6f JMP 0x403394 */
}
void fn_00acdf74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdf74u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00acdf74 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00acdf77u, 5u, 0xff9359a7e9ull, 0x0ull);
    c->eip = 0xacdf77u; recomp_jump(c, 0x403923u); return;  /* 00acdf77 JMP 0x403923 */
}
void fn_00acdf7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdf7cu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00acdf7c LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00acdf7fu, 5u, 0xff93599fe9ull, 0x0ull);
    c->eip = 0xacdf7fu; recomp_jump(c, 0x403923u); return;  /* 00acdf7f JMP 0x403923 */
}
void fn_00acdf84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdf84u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00acdf84 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00acdf8au, 5u, 0xff935994e9ull, 0x0ull);
    c->eip = 0xacdf8au; recomp_jump(c, 0x403923u); return;  /* 00acdf8a JMP 0x403923 */
}
void fn_00acdf8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdf8fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acdf8f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acdf92u, 5u, 0xff94662fe9ull, 0x0ull);
    c->eip = 0xacdf92u; recomp_jump(c, 0x4145c6u); return;  /* 00acdf92 JMP 0x4145c6 */
}
void fn_00acdf97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdf97u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00acdf97 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00acdf9au, 5u, 0xff935984e9ull, 0x0ull);
    c->eip = 0xacdf9au; recomp_jump(c, 0x403923u); return;  /* 00acdf9a JMP 0x403923 */
}
void fn_00acdf9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdf9fu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00acdf9f LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00acdfa2u, 5u, 0xff93597ce9ull, 0x0ull);
    c->eip = 0xacdfa2u; recomp_jump(c, 0x403923u); return;  /* 00acdfa2 JMP 0x403923 */
}
void fn_00acdfa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdfa7u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00acdfa7 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00acdfadu, 5u, 0xff935971e9ull, 0x0ull);
    c->eip = 0xacdfadu; recomp_jump(c, 0x403923u); return;  /* 00acdfad JMP 0x403923 */
}
void fn_00acdfb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdfb2u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acdfb2 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acdfb5u, 5u, 0xff935969e9ull, 0x0ull);
    c->eip = 0xacdfb5u; recomp_jump(c, 0x403923u); return;  /* 00acdfb5 JMP 0x403923 */
}
void fn_00acdfba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdfbau, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acdfba LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acdfbdu, 5u, 0xff935961e9ull, 0x0ull);
    c->eip = 0xacdfbdu; recomp_jump(c, 0x403923u); return;  /* 00acdfbd JMP 0x403923 */
}
void fn_00acdfc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdfc2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acdfc2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acdfc5u, 5u, 0xff9465fce9ull, 0x0ull);
    c->eip = 0xacdfc5u; recomp_jump(c, 0x4145c6u); return;  /* 00acdfc5 JMP 0x4145c6 */
}
void fn_00acdfca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdfcau, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00acdfca LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00acdfcdu, 5u, 0xff935951e9ull, 0x0ull);
    c->eip = 0xacdfcdu; recomp_jump(c, 0x403923u); return;  /* 00acdfcd JMP 0x403923 */
}
void fn_00acdfd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdfd2u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acdfd2 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acdfd5u, 5u, 0xff935949e9ull, 0x0ull);
    c->eip = 0xacdfd5u; recomp_jump(c, 0x403923u); return;  /* 00acdfd5 JMP 0x403923 */
}
void fn_00acdfda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdfdau, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00acdfda LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00acdfddu, 5u, 0xff935941e9ull, 0x0ull);
    c->eip = 0xacdfddu; recomp_jump(c, 0x403923u); return;  /* 00acdfdd JMP 0x403923 */
}
void fn_00acdfe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdfe2u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00acdfe2 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acdfe5u, 5u, 0xff934628e8ull, 0x0ull);
    {   /* 00acdfe5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacdfeau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acdfeau);
    s3_instruction(c, 0x00acdfeau, 1u, 0x59ull, 0x0ull);
    {   /* 00acdfea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acdfebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acdfeb RET */
}
void fn_00acdfec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acdfecu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00acdfec LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00acdfefu, 5u, 0xff93466ae9ull, 0x0ull);
    c->eip = 0xacdfefu; recomp_jump(c, 0x40265eu); return;  /* 00acdfef JMP 0x40265e */
}
void fn_00ace000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace000u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ace000 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace003u, 5u, 0xff9465bee9ull, 0x0ull);
    c->eip = 0xace003u; recomp_jump(c, 0x4145c6u); return;  /* 00ace003 JMP 0x4145c6 */
}
void fn_00ace008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace008u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ace008 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ace00bu, 5u, 0xff94652de9ull, 0x0ull);
    c->eip = 0xace00bu; recomp_jump(c, 0x41453du); return;  /* 00ace00b JMP 0x41453d */
}
void fn_00ace010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace010u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ace010 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ace013u, 5u, 0xff9382c7e9ull, 0x0ull);
    c->eip = 0xace013u; recomp_jump(c, 0x4062dfu); return;  /* 00ace013 JMP 0x4062df */
}
void fn_00ace018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace018u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ace018 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ace01bu, 5u, 0xff9382bfe9ull, 0x0ull);
    c->eip = 0xace01bu; recomp_jump(c, 0x4062dfu); return;  /* 00ace01b JMP 0x4062df */
}
void fn_00ace02c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace02cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ace02c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ace02fu, 5u, 0xff9382abe9ull, 0x0ull);
    c->eip = 0xace02fu; recomp_jump(c, 0x4062dfu); return;  /* 00ace02f JMP 0x4062df */
}
void fn_00ace034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace034u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace034 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace037u, 5u, 0xff9382a3e9ull, 0x0ull);
    c->eip = 0xace037u; recomp_jump(c, 0x4062dfu); return;  /* 00ace037 JMP 0x4062df */
}
void fn_00ace048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace048u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ace048 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace04bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ace04b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ace04eu, 5u, 0xfff103e5e9ull, 0x0ull);
    c->eip = 0xace04eu; recomp_jump(c, 0x9de438u); return;  /* 00ace04e JMP 0x9de438 */
}
void fn_00ace053(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace053u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ace053 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace056u, 5u, 0xff934603e9ull, 0x0ull);
    c->eip = 0xace056u; recomp_jump(c, 0x40265eu); return;  /* 00ace056 JMP 0x40265e */
}
void fn_00ace05b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace05bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ace05b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ace05eu, 5u, 0xff9358c0e9ull, 0x0ull);
    c->eip = 0xace05eu; recomp_jump(c, 0x403923u); return;  /* 00ace05e JMP 0x403923 */
}
void fn_00ace063(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace063u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ace063 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ace066u, 5u, 0xff9358b8e9ull, 0x0ull);
    c->eip = 0xace066u; recomp_jump(c, 0x403923u); return;  /* 00ace066 JMP 0x403923 */
}
void fn_00ace06b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace06bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ace06b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ace06eu, 5u, 0xff935321e9ull, 0x0ull);
    c->eip = 0xace06eu; recomp_jump(c, 0x403394u); return;  /* 00ace06e JMP 0x403394 */
}
void fn_00ace073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace073u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ace073 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ace076u, 5u, 0xff9358a8e9ull, 0x0ull);
    c->eip = 0xace076u; recomp_jump(c, 0x403923u); return;  /* 00ace076 JMP 0x403923 */
}
void fn_00ace07b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace07bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ace07b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace07eu, 5u, 0xff9464e6e9ull, 0x0ull);
    c->eip = 0xace07eu; recomp_jump(c, 0x414569u); return;  /* 00ace07e JMP 0x414569 */
}
void fn_00ace083(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace083u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ace083 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ace086u, 5u, 0xff935898e9ull, 0x0ull);
    c->eip = 0xace086u; recomp_jump(c, 0x403923u); return;  /* 00ace086 JMP 0x403923 */
}
void fn_00ace08b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace08bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ace08b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ace08eu, 5u, 0xff9464d6e9ull, 0x0ull);
    c->eip = 0xace08eu; recomp_jump(c, 0x414569u); return;  /* 00ace08e JMP 0x414569 */
}
void fn_00ace0a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace0a0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ace0a0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace0a3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ace0a3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ace0a6u, 5u, 0xffe5e1c7e9ull, 0x0ull);
    c->eip = 0xace0a6u; recomp_jump(c, 0x92c272u); return;  /* 00ace0a6 JMP 0x92c272 */
}
void fn_00ace0ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace0abu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ace0ab MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace0aeu, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ace0ae ADD ECX,0x5b0 */
        uint32_t a_ = c->r[1], b_ = 0x5b0u;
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
    s3_instruction(c, 0x00ace0b4u, 5u, 0xffddfe21e9ull, 0x0ull);
    c->eip = 0xace0b4u; recomp_jump(c, 0x8adedau); return;  /* 00ace0b4 JMP 0x8adeda */
}
void fn_00ace0b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace0b9u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ace0b9 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace0bcu, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ace0bc ADD ECX,0x5b0 */
        uint32_t a_ = c->r[1], b_ = 0x5b0u;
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
    s3_instruction(c, 0x00ace0c2u, 5u, 0xff98914de9ull, 0x0ull);
    c->eip = 0xace0c2u; recomp_jump(c, 0x457214u); return;  /* 00ace0c2 JMP 0x457214 */
}
void fn_00ace0c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace0c7u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ace0c7 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace0cau, 6u, 0x5b4c181ull, 0x0ull);
    {   /* 00ace0ca ADD ECX,0x5b4 */
        uint32_t a_ = c->r[1], b_ = 0x5b4u;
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
    s3_instruction(c, 0x00ace0d0u, 5u, 0xff95a46fe9ull, 0x0ull);
    c->eip = 0xace0d0u; recomp_jump(c, 0x428544u); return;  /* 00ace0d0 JMP 0x428544 */
}
void fn_00ace0d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace0d5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ace0d5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace0d8u, 6u, 0x5bcc181ull, 0x0ull);
    {   /* 00ace0d8 ADD ECX,0x5bc */
        uint32_t a_ = c->r[1], b_ = 0x5bcu;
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
    s3_instruction(c, 0x00ace0deu, 5u, 0xff95a4afe9ull, 0x0ull);
    c->eip = 0xace0deu; recomp_jump(c, 0x428592u); return;  /* 00ace0de JMP 0x428592 */
}
void fn_00ace0e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace0e3u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ace0e3 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace0e8u, 2u, 0x46aull, 0x0ull);
    {   /* 00ace0e8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace0eau, 2u, 0x86aull, 0x0ull);
    {   /* 00ace0ea PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace0ecu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00ace0ec MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace0efu, 5u, 0x5c405ull, 0x0ull);
    {   /* 00ace0ef ADD EAX,0x5c4 */
        uint32_t a_ = c->r[0], b_ = 0x5c4u;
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
    s3_instruction(c, 0x00ace0f4u, 1u, 0x50ull, 0x0ull);
    {   /* 00ace0f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace0f5u, 5u, 0xfff92f9ee8ull, 0x0ull);
    {   /* 00ace0f5 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xace0fau);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ace0fau);
    s3_instruction(c, 0x00ace0fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace0fa RET */
}
void fn_00ace0fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace0fbu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ace0fb MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace0feu, 6u, 0x5e4c181ull, 0x0ull);
    {   /* 00ace0fe ADD ECX,0x5e4 */
        uint32_t a_ = c->r[1], b_ = 0x5e4u;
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
    s3_instruction(c, 0x00ace104u, 5u, 0xff95a3f1e9ull, 0x0ull);
    c->eip = 0xace104u; recomp_jump(c, 0x4284fau); return;  /* 00ace104 JMP 0x4284fa */
}
void fn_00ace109(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace109u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ace109 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace10cu, 6u, 0x5ecc181ull, 0x0ull);
    {   /* 00ace10c ADD ECX,0x5ec */
        uint32_t a_ = c->r[1], b_ = 0x5ecu;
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
    s3_instruction(c, 0x00ace112u, 5u, 0xffc9b44de9ull, 0x0ull);
    c->eip = 0xace112u; recomp_jump(c, 0x769564u); return;  /* 00ace112 JMP 0x769564 */
}
void fn_00ace117(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace117u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ace117 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace11cu, 2u, 0x26aull, 0x0ull);
    {   /* 00ace11c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace11eu, 2u, 0x46aull, 0x0ull);
    {   /* 00ace11e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace120u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00ace120 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace123u, 5u, 0x5fc05ull, 0x0ull);
    {   /* 00ace123 ADD EAX,0x5fc */
        uint32_t a_ = c->r[0], b_ = 0x5fcu;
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
    s3_instruction(c, 0x00ace128u, 1u, 0x50ull, 0x0ull);
    {   /* 00ace128 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace129u, 5u, 0xfff92f6ae8ull, 0x0ull);
    {   /* 00ace129 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xace12eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ace12eu);
    s3_instruction(c, 0x00ace12eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace12e RET */
}
void fn_00ace12f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace12fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ace12f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace132u, 6u, 0x604c181ull, 0x0ull);
    {   /* 00ace132 ADD ECX,0x604 */
        uint32_t a_ = c->r[1], b_ = 0x604u;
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
    s3_instruction(c, 0x00ace138u, 5u, 0xff94642ce9ull, 0x0ull);
    c->eip = 0xace138u; recomp_jump(c, 0x414569u); return;  /* 00ace138 JMP 0x414569 */
}
void fn_00ace13d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace13du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ace13d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace140u, 6u, 0x608c181ull, 0x0ull);
    {   /* 00ace140 ADD ECX,0x608 */
        uint32_t a_ = c->r[1], b_ = 0x608u;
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
    s3_instruction(c, 0x00ace146u, 5u, 0xff94641ee9ull, 0x0ull);
    c->eip = 0xace146u; recomp_jump(c, 0x414569u); return;  /* 00ace146 JMP 0x414569 */
}
void fn_00ace14b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace14bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ace14b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace14eu, 6u, 0x60cc181ull, 0x0ull);
    {   /* 00ace14e ADD ECX,0x60c */
        uint32_t a_ = c->r[1], b_ = 0x60cu;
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
    s3_instruction(c, 0x00ace154u, 5u, 0xff95a33fe9ull, 0x0ull);
    c->eip = 0xace154u; recomp_jump(c, 0x428498u); return;  /* 00ace154 JMP 0x428498 */
}
void fn_00ace159(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace159u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ace159 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace15cu, 6u, 0x610c181ull, 0x0ull);
    {   /* 00ace15c ADD ECX,0x610 */
        uint32_t a_ = c->r[1], b_ = 0x610u;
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
    s3_instruction(c, 0x00ace162u, 5u, 0xff95a331e9ull, 0x0ull);
    c->eip = 0xace162u; recomp_jump(c, 0x428498u); return;  /* 00ace162 JMP 0x428498 */
}
void fn_00ace167(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace167u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ace167 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace16au, 6u, 0x614c181ull, 0x0ull);
    {   /* 00ace16a ADD ECX,0x614 */
        uint32_t a_ = c->r[1], b_ = 0x614u;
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
    s3_instruction(c, 0x00ace170u, 5u, 0xff95a323e9ull, 0x0ull);
    c->eip = 0xace170u; recomp_jump(c, 0x428498u); return;  /* 00ace170 JMP 0x428498 */
}
void fn_00ace175(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace175u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ace175 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace178u, 6u, 0x618c181ull, 0x0ull);
    {   /* 00ace178 ADD ECX,0x618 */
        uint32_t a_ = c->r[1], b_ = 0x618u;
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
    s3_instruction(c, 0x00ace17eu, 5u, 0xff95a315e9ull, 0x0ull);
    c->eip = 0xace17eu; recomp_jump(c, 0x428498u); return;  /* 00ace17e JMP 0x428498 */
}
void fn_00ace183(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace183u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00ace183 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace188u, 2u, 0x36aull, 0x0ull);
    {   /* 00ace188 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace18au, 2u, 0x46aull, 0x0ull);
    {   /* 00ace18a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace18cu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00ace18c MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace18fu, 5u, 0x62405ull, 0x0ull);
    {   /* 00ace18f ADD EAX,0x624 */
        uint32_t a_ = c->r[0], b_ = 0x624u;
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
    s3_instruction(c, 0x00ace194u, 1u, 0x50ull, 0x0ull);
    {   /* 00ace194 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace195u, 5u, 0xfff92efee8ull, 0x0ull);
    {   /* 00ace195 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xace19au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ace19au);
    s3_instruction(c, 0x00ace19au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace19a RET */
}
void fn_00ace19b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace19bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ace19b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace19eu, 6u, 0x634c181ull, 0x0ull);
    {   /* 00ace19e ADD ECX,0x634 */
        uint32_t a_ = c->r[1], b_ = 0x634u;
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
    s3_instruction(c, 0x00ace1a4u, 5u, 0xffddfd39e9ull, 0x0ull);
    c->eip = 0xace1a4u; recomp_jump(c, 0x8adee2u); return;  /* 00ace1a4 JMP 0x8adee2 */
}
void fn_00ace1a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace1a9u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ace1a9 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace1aeu, 2u, 0x56aull, 0x0ull);
    {   /* 00ace1ae PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace1b0u, 2u, 0x86aull, 0x0ull);
    {   /* 00ace1b0 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace1b2u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00ace1b2 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace1b5u, 5u, 0x64005ull, 0x0ull);
    {   /* 00ace1b5 ADD EAX,0x640 */
        uint32_t a_ = c->r[0], b_ = 0x640u;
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
    s3_instruction(c, 0x00ace1bau, 1u, 0x50ull, 0x0ull);
    {   /* 00ace1ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace1bbu, 5u, 0xfff92ed8e8ull, 0x0ull);
    {   /* 00ace1bb CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xace1c0u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ace1c0u);
    s3_instruction(c, 0x00ace1c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace1c0 RET */
}
void fn_00ace1c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace1c1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ace1c1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace1c4u, 6u, 0x668c181ull, 0x0ull);
    {   /* 00ace1c4 ADD ECX,0x668 */
        uint32_t a_ = c->r[1], b_ = 0x668u;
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
    s3_instruction(c, 0x00ace1cau, 5u, 0xffddfd5de9ull, 0x0ull);
    c->eip = 0xace1cau; recomp_jump(c, 0x8adf2cu); return;  /* 00ace1ca JMP 0x8adf2c */
}
void fn_00ace1cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace1cfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ace1cf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace1d2u, 5u, 0xff95a2c1e9ull, 0x0ull);
    c->eip = 0xace1d2u; recomp_jump(c, 0x428498u); return;  /* 00ace1d2 JMP 0x428498 */
}
void fn_00ace1d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace1d7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ace1d7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace1dau, 5u, 0xff95a2b9e9ull, 0x0ull);
    c->eip = 0xace1dau; recomp_jump(c, 0x428498u); return;  /* 00ace1da JMP 0x428498 */
}
void fn_00ace1df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace1dfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ace1df LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace1e2u, 5u, 0xff934477e9ull, 0x0ull);
    c->eip = 0xace1e2u; recomp_jump(c, 0x40265eu); return;  /* 00ace1e2 JMP 0x40265e */
}
void fn_00ace1e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace1e7u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ace1e7 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ace1eau, 5u, 0xff935734e9ull, 0x0ull);
    c->eip = 0xace1eau; recomp_jump(c, 0x403923u); return;  /* 00ace1ea JMP 0x403923 */
}
void fn_00ace1ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace1efu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ace1ef MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace1f2u, 5u, 0xff93519de9ull, 0x0ull);
    c->eip = 0xace1f2u; recomp_jump(c, 0x403394u); return;  /* 00ace1f2 JMP 0x403394 */
}
void fn_00ace204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace204u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace204 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace207u, 5u, 0xffe5e066e9ull, 0x0ull);
    c->eip = 0xace207u; recomp_jump(c, 0x92c272u); return;  /* 00ace207 JMP 0x92c272 */
}
void fn_00ace20c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace20cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace20c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace20fu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ace20f SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ace212u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace212 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace215u, 5u, 0x5a805ull, 0x0ull);
    {   /* 00ace215 ADD EAX,0x5a8 */
        uint32_t a_ = c->r[0], b_ = 0x5a8u;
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
    s3_instruction(c, 0x00ace21au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ace21a NEG ECX */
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
    s3_instruction(c, 0x00ace21cu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ace21c SBB ECX,ECX */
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
    s3_instruction(c, 0x00ace21eu, 2u, 0xc823ull, 0x0ull);
    {   /* 00ace21e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ace220u, 5u, 0xffddfcb5e9ull, 0x0ull);
    c->eip = 0xace220u; recomp_jump(c, 0x8adedau); return;  /* 00ace220 JMP 0x8adeda */
}
void fn_00ace225(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace225u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace225 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace228u, 6u, 0x5a8c181ull, 0x0ull);
    {   /* 00ace228 ADD ECX,0x5a8 */
        uint32_t a_ = c->r[1], b_ = 0x5a8u;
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
    s3_instruction(c, 0x00ace22eu, 5u, 0xff988fe1e9ull, 0x0ull);
    c->eip = 0xace22eu; recomp_jump(c, 0x457214u); return;  /* 00ace22e JMP 0x457214 */
}
void fn_00ace233(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace233u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace233 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace236u, 6u, 0x5acc181ull, 0x0ull);
    {   /* 00ace236 ADD ECX,0x5ac */
        uint32_t a_ = c->r[1], b_ = 0x5acu;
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
    s3_instruction(c, 0x00ace23cu, 5u, 0xff95a303e9ull, 0x0ull);
    c->eip = 0xace23cu; recomp_jump(c, 0x428544u); return;  /* 00ace23c JMP 0x428544 */
}
void fn_00ace241(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace241u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace241 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace244u, 6u, 0x5b4c181ull, 0x0ull);
    {   /* 00ace244 ADD ECX,0x5b4 */
        uint32_t a_ = c->r[1], b_ = 0x5b4u;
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
    s3_instruction(c, 0x00ace24au, 5u, 0xff95a343e9ull, 0x0ull);
    c->eip = 0xace24au; recomp_jump(c, 0x428592u); return;  /* 00ace24a JMP 0x428592 */
}
void fn_00ace24f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace24fu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ace24f PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace254u, 2u, 0x46aull, 0x0ull);
    {   /* 00ace254 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace256u, 2u, 0x86aull, 0x0ull);
    {   /* 00ace256 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace258u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace258 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace25bu, 5u, 0x5bc05ull, 0x0ull);
    {   /* 00ace25b ADD EAX,0x5bc */
        uint32_t a_ = c->r[0], b_ = 0x5bcu;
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
    s3_instruction(c, 0x00ace260u, 1u, 0x50ull, 0x0ull);
    {   /* 00ace260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace261u, 5u, 0xfff92e32e8ull, 0x0ull);
    {   /* 00ace261 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xace266u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ace266u);
    s3_instruction(c, 0x00ace266u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace266 RET */
}
void fn_00ace267(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace267u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace267 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace26au, 6u, 0x5dcc181ull, 0x0ull);
    {   /* 00ace26a ADD ECX,0x5dc */
        uint32_t a_ = c->r[1], b_ = 0x5dcu;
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
    s3_instruction(c, 0x00ace270u, 5u, 0xff95a285e9ull, 0x0ull);
    c->eip = 0xace270u; recomp_jump(c, 0x4284fau); return;  /* 00ace270 JMP 0x4284fa */
}
void fn_00ace275(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace275u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace275 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace278u, 6u, 0x5e4c181ull, 0x0ull);
    {   /* 00ace278 ADD ECX,0x5e4 */
        uint32_t a_ = c->r[1], b_ = 0x5e4u;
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
    s3_instruction(c, 0x00ace27eu, 5u, 0xffc9b2e1e9ull, 0x0ull);
    c->eip = 0xace27eu; recomp_jump(c, 0x769564u); return;  /* 00ace27e JMP 0x769564 */
}
void fn_00ace283(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace283u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ace283 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace288u, 2u, 0x26aull, 0x0ull);
    {   /* 00ace288 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace28au, 2u, 0x46aull, 0x0ull);
    {   /* 00ace28a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace28cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace28c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace28fu, 5u, 0x5f405ull, 0x0ull);
    {   /* 00ace28f ADD EAX,0x5f4 */
        uint32_t a_ = c->r[0], b_ = 0x5f4u;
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
    s3_instruction(c, 0x00ace294u, 1u, 0x50ull, 0x0ull);
    {   /* 00ace294 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace295u, 5u, 0xfff92dfee8ull, 0x0ull);
    {   /* 00ace295 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xace29au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ace29au);
    s3_instruction(c, 0x00ace29au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace29a RET */
}
void fn_00ace29b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace29bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace29b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace29eu, 6u, 0x5fcc181ull, 0x0ull);
    {   /* 00ace29e ADD ECX,0x5fc */
        uint32_t a_ = c->r[1], b_ = 0x5fcu;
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
    s3_instruction(c, 0x00ace2a4u, 5u, 0xff9462c0e9ull, 0x0ull);
    c->eip = 0xace2a4u; recomp_jump(c, 0x414569u); return;  /* 00ace2a4 JMP 0x414569 */
}
void fn_00ace2a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace2a9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace2a9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace2acu, 6u, 0x600c181ull, 0x0ull);
    {   /* 00ace2ac ADD ECX,0x600 */
        uint32_t a_ = c->r[1], b_ = 0x600u;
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
    s3_instruction(c, 0x00ace2b2u, 5u, 0xff9462b2e9ull, 0x0ull);
    c->eip = 0xace2b2u; recomp_jump(c, 0x414569u); return;  /* 00ace2b2 JMP 0x414569 */
}
void fn_00ace2b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace2b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace2b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace2bau, 6u, 0x604c181ull, 0x0ull);
    {   /* 00ace2ba ADD ECX,0x604 */
        uint32_t a_ = c->r[1], b_ = 0x604u;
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
    s3_instruction(c, 0x00ace2c0u, 5u, 0xff95a1d3e9ull, 0x0ull);
    c->eip = 0xace2c0u; recomp_jump(c, 0x428498u); return;  /* 00ace2c0 JMP 0x428498 */
}
void fn_00ace2c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace2c5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace2c5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace2c8u, 6u, 0x608c181ull, 0x0ull);
    {   /* 00ace2c8 ADD ECX,0x608 */
        uint32_t a_ = c->r[1], b_ = 0x608u;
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
    s3_instruction(c, 0x00ace2ceu, 5u, 0xff95a1c5e9ull, 0x0ull);
    c->eip = 0xace2ceu; recomp_jump(c, 0x428498u); return;  /* 00ace2ce JMP 0x428498 */
}
void fn_00ace2d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace2d3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace2d3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace2d6u, 6u, 0x60cc181ull, 0x0ull);
    {   /* 00ace2d6 ADD ECX,0x60c */
        uint32_t a_ = c->r[1], b_ = 0x60cu;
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
    s3_instruction(c, 0x00ace2dcu, 5u, 0xff95a1b7e9ull, 0x0ull);
    c->eip = 0xace2dcu; recomp_jump(c, 0x428498u); return;  /* 00ace2dc JMP 0x428498 */
}
void fn_00ace2e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace2e1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace2e1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace2e4u, 6u, 0x610c181ull, 0x0ull);
    {   /* 00ace2e4 ADD ECX,0x610 */
        uint32_t a_ = c->r[1], b_ = 0x610u;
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
    s3_instruction(c, 0x00ace2eau, 5u, 0xff95a1a9e9ull, 0x0ull);
    c->eip = 0xace2eau; recomp_jump(c, 0x428498u); return;  /* 00ace2ea JMP 0x428498 */
}
void fn_00ace2ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace2efu, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00ace2ef PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace2f4u, 2u, 0x36aull, 0x0ull);
    {   /* 00ace2f4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace2f6u, 2u, 0x46aull, 0x0ull);
    {   /* 00ace2f6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace2f8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace2f8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace2fbu, 5u, 0x61c05ull, 0x0ull);
    {   /* 00ace2fb ADD EAX,0x61c */
        uint32_t a_ = c->r[0], b_ = 0x61cu;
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
    s3_instruction(c, 0x00ace300u, 1u, 0x50ull, 0x0ull);
    {   /* 00ace300 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace301u, 5u, 0xfff92d92e8ull, 0x0ull);
    {   /* 00ace301 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xace306u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ace306u);
    s3_instruction(c, 0x00ace306u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace306 RET */
}
void fn_00ace307(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace307u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace307 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace30au, 6u, 0x62cc181ull, 0x0ull);
    {   /* 00ace30a ADD ECX,0x62c */
        uint32_t a_ = c->r[1], b_ = 0x62cu;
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
    s3_instruction(c, 0x00ace310u, 5u, 0xffddfbcde9ull, 0x0ull);
    c->eip = 0xace310u; recomp_jump(c, 0x8adee2u); return;  /* 00ace310 JMP 0x8adee2 */
}
void fn_00ace315(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace315u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ace315 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace31au, 2u, 0x56aull, 0x0ull);
    {   /* 00ace31a PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace31cu, 2u, 0x86aull, 0x0ull);
    {   /* 00ace31c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace31eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace31e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace321u, 5u, 0x63805ull, 0x0ull);
    {   /* 00ace321 ADD EAX,0x638 */
        uint32_t a_ = c->r[0], b_ = 0x638u;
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
    s3_instruction(c, 0x00ace326u, 1u, 0x50ull, 0x0ull);
    {   /* 00ace326 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace327u, 5u, 0xfff92d6ce8ull, 0x0ull);
    {   /* 00ace327 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xace32cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ace32cu);
    s3_instruction(c, 0x00ace32cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace32c RET */
}
void fn_00ace338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace338u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ace338 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace33bu, 5u, 0xff9342d2e8ull, 0x0ull);
    {   /* 00ace33b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xace340u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ace340u);
    s3_instruction(c, 0x00ace340u, 1u, 0x59ull, 0x0ull);
    {   /* 00ace340 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ace341u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace341 RET */
}
void fn_00ace342(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace342u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ace342 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ace345u, 5u, 0xff9355d9e9ull, 0x0ull);
    c->eip = 0xace345u; recomp_jump(c, 0x403923u); return;  /* 00ace345 JMP 0x403923 */
}
void fn_00ace34a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace34au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ace34a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ace34du, 5u, 0xff9355d1e9ull, 0x0ull);
    c->eip = 0xace34du; recomp_jump(c, 0x403923u); return;  /* 00ace34d JMP 0x403923 */
}
void fn_00ace352(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace352u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ace352 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace355u, 5u, 0xff94626ce9ull, 0x0ull);
    c->eip = 0xace355u; recomp_jump(c, 0x4145c6u); return;  /* 00ace355 JMP 0x4145c6 */
}
void fn_00ace35a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace35au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ace35a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace35du, 5u, 0xff9461dbe9ull, 0x0ull);
    c->eip = 0xace35du; recomp_jump(c, 0x41453du); return;  /* 00ace35d JMP 0x41453d */
}
void fn_00ace362(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace362u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ace362 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace365u, 5u, 0xff9342a8e8ull, 0x0ull);
    {   /* 00ace365 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xace36au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ace36au);
    s3_instruction(c, 0x00ace36au, 1u, 0x59ull, 0x0ull);
    {   /* 00ace36a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ace36bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace36b RET */
}
void fn_00ace36c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace36cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ace36c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace36fu, 5u, 0xff93429ee8ull, 0x0ull);
    {   /* 00ace36f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xace374u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ace374u);
    s3_instruction(c, 0x00ace374u, 1u, 0x59ull, 0x0ull);
    {   /* 00ace374 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ace375u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace375 RET */
}
void fn_00ace376(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace376u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ace376 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ace379u, 5u, 0xff9577bfe9ull, 0x0ull);
    c->eip = 0xace379u; recomp_jump(c, 0x425b3du); return;  /* 00ace379 JMP 0x425b3d */
}
void fn_00ace37e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace37eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ace37e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ace381u, 5u, 0xff9342d8e9ull, 0x0ull);
    c->eip = 0xace381u; recomp_jump(c, 0x40265eu); return;  /* 00ace381 JMP 0x40265e */
}
void fn_00ace386(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace386u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ace386 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace389u, 5u, 0xff934284e8ull, 0x0ull);
    {   /* 00ace389 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xace38eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ace38eu);
    s3_instruction(c, 0x00ace38eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ace38e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ace38fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace38f RET */
}
void fn_00ace390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace390u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ace390 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ace393u, 5u, 0xff9342c6e9ull, 0x0ull);
    c->eip = 0xace393u; recomp_jump(c, 0x40265eu); return;  /* 00ace393 JMP 0x40265e */
}
void fn_00ace398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace398u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ace398 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace39bu, 5u, 0xff934272e8ull, 0x0ull);
    {   /* 00ace39b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xace3a0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ace3a0u);
    s3_instruction(c, 0x00ace3a0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ace3a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ace3a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace3a1 RET */
}
void fn_00ace3a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace3a2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ace3a2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ace3a5u, 5u, 0xff937f35e9ull, 0x0ull);
    c->eip = 0xace3a5u; recomp_jump(c, 0x4062dfu); return;  /* 00ace3a5 JMP 0x4062df */
}
void fn_00ace3aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace3aau, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ace3aa LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ace3adu, 5u, 0xff935571e9ull, 0x0ull);
    c->eip = 0xace3adu; recomp_jump(c, 0x403923u); return;  /* 00ace3ad JMP 0x403923 */
}
void fn_00ace3b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace3b2u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ace3b2 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ace3b5u, 5u, 0xff935569e9ull, 0x0ull);
    c->eip = 0xace3b5u; recomp_jump(c, 0x403923u); return;  /* 00ace3b5 JMP 0x403923 */
}
void fn_00ace3ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace3bau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ace3ba MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ace3bdu, 5u, 0xff934fd2e9ull, 0x0ull);
    c->eip = 0xace3bdu; recomp_jump(c, 0x403394u); return;  /* 00ace3bd JMP 0x403394 */
}
void fn_00ace3c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace3c2u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ace3c2 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ace3c5u, 5u, 0xff935559e9ull, 0x0ull);
    c->eip = 0xace3c5u; recomp_jump(c, 0x403923u); return;  /* 00ace3c5 JMP 0x403923 */
}
void fn_00ace3ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace3cau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ace3ca LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ace3cdu, 5u, 0xff935551e9ull, 0x0ull);
    c->eip = 0xace3cdu; recomp_jump(c, 0x403923u); return;  /* 00ace3cd JMP 0x403923 */
}
void fn_00ace3d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace3d2u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ace3d2 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ace3d5u, 5u, 0xff935549e9ull, 0x0ull);
    c->eip = 0xace3d5u; recomp_jump(c, 0x403923u); return;  /* 00ace3d5 JMP 0x403923 */
}
void fn_00ace3da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace3dau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ace3da MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ace3ddu, 5u, 0xff934fb2e9ull, 0x0ull);
    c->eip = 0xace3ddu; recomp_jump(c, 0x403394u); return;  /* 00ace3dd JMP 0x403394 */
}
void fn_00ace3e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace3e2u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ace3e2 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ace3e5u, 5u, 0xff935539e9ull, 0x0ull);
    c->eip = 0xace3e5u; recomp_jump(c, 0x403923u); return;  /* 00ace3e5 JMP 0x403923 */
}
void fn_00ace3ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace3eau, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ace3ea LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ace3edu, 5u, 0xff935531e9ull, 0x0ull);
    c->eip = 0xace3edu; recomp_jump(c, 0x403923u); return;  /* 00ace3ed JMP 0x403923 */
}
void fn_00ace3f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace3f2u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ace3f2 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ace3f5u, 5u, 0xff935529e9ull, 0x0ull);
    c->eip = 0xace3f5u; recomp_jump(c, 0x403923u); return;  /* 00ace3f5 JMP 0x403923 */
}
void fn_00ace3fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace3fau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ace3fa MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ace3fdu, 5u, 0xff934f92e9ull, 0x0ull);
    c->eip = 0xace3fdu; recomp_jump(c, 0x403394u); return;  /* 00ace3fd JMP 0x403394 */
}
void fn_00ace402(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace402u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ace402 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ace405u, 5u, 0xff935519e9ull, 0x0ull);
    c->eip = 0xace405u; recomp_jump(c, 0x403923u); return;  /* 00ace405 JMP 0x403923 */
}
void fn_00ace40a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace40au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ace40a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ace40du, 5u, 0xff935511e9ull, 0x0ull);
    c->eip = 0xace40du; recomp_jump(c, 0x403923u); return;  /* 00ace40d JMP 0x403923 */
}
void fn_00ace412(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace412u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ace412 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ace415u, 5u, 0xff935509e9ull, 0x0ull);
    c->eip = 0xace415u; recomp_jump(c, 0x403923u); return;  /* 00ace415 JMP 0x403923 */
}
void fn_00ace41a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace41au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ace41a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ace41du, 5u, 0xff934f72e9ull, 0x0ull);
    c->eip = 0xace41du; recomp_jump(c, 0x403394u); return;  /* 00ace41d JMP 0x403394 */
}
void fn_00ace422(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace422u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ace422 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ace425u, 5u, 0xff9354f9e9ull, 0x0ull);
    c->eip = 0xace425u; recomp_jump(c, 0x403923u); return;  /* 00ace425 JMP 0x403923 */
}
void fn_00ace434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace434u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace434 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace437u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ace437 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ace43au, 5u, 0xfff0fff9e9ull, 0x0ull);
    c->eip = 0xace43au; recomp_jump(c, 0x9de438u); return;  /* 00ace43a JMP 0x9de438 */
}
void fn_00ace43f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace43fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace43f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace442u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ace442 ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00ace445u, 5u, 0xffddfa88e9ull, 0x0ull);
    c->eip = 0xace445u; recomp_jump(c, 0x8aded2u); return;  /* 00ace445 JMP 0x8aded2 */
}
void fn_00ace44a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace44au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace44a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace44du, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ace44d ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00ace450u, 5u, 0xff95a0a5e9ull, 0x0ull);
    c->eip = 0xace450u; recomp_jump(c, 0x4284fau); return;  /* 00ace450 JMP 0x4284fa */
}
void fn_00ace455(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace455u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace455 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace458u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ace458 ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00ace45bu, 5u, 0xff95a132e9ull, 0x0ull);
    c->eip = 0xace45bu; recomp_jump(c, 0x428592u); return;  /* 00ace45b JMP 0x428592 */
}
void fn_00ace460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace460u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace460 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace463u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ace463 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ace466u, 5u, 0xff9a554ae9ull, 0x0ull);
    c->eip = 0xace466u; recomp_jump(c, 0x4739b5u); return;  /* 00ace466 JMP 0x4739b5 */
}
void fn_00ace46b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace46bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace46b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace46eu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ace46e ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ace474u, 5u, 0xff9a54d8e9ull, 0x0ull);
    c->eip = 0xace474u; recomp_jump(c, 0x473951u); return;  /* 00ace474 JMP 0x473951 */
}
void fn_00ace479(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace479u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace479 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace47cu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ace47c ADD ECX,0x8c */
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
    s3_instruction(c, 0x00ace482u, 5u, 0xffe1871ce9ull, 0x0ull);
    c->eip = 0xace482u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ace482 JMP 0x8e6ba3 */
}
void fn_00ace494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace494u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace494 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace497u, 5u, 0xfff0ff9ce9ull, 0x0ull);
    c->eip = 0xace497u; recomp_jump(c, 0x9de438u); return;  /* 00ace497 JMP 0x9de438 */
}
void fn_00ace49c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace49cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace49c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace49fu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ace49f SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ace4a2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace4a2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace4a5u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00ace4a5 ADD EAX,0x64 */
        uint32_t a_ = c->r[0], b_ = 0x64u;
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
    s3_instruction(c, 0x00ace4a8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ace4a8 NEG ECX */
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
    s3_instruction(c, 0x00ace4aau, 2u, 0xc91bull, 0x0ull);
    {   /* 00ace4aa SBB ECX,ECX */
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
    s3_instruction(c, 0x00ace4acu, 2u, 0xc823ull, 0x0ull);
    {   /* 00ace4ac AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ace4aeu, 5u, 0xffddfa1fe9ull, 0x0ull);
    c->eip = 0xace4aeu; recomp_jump(c, 0x8aded2u); return;  /* 00ace4ae JMP 0x8aded2 */
}
void fn_00ace4b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace4b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace4b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace4b6u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ace4b6 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00ace4b9u, 5u, 0xff95a03ce9ull, 0x0ull);
    c->eip = 0xace4b9u; recomp_jump(c, 0x4284fau); return;  /* 00ace4b9 JMP 0x4284fa */
}
void fn_00ace4be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace4beu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace4be MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace4c1u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ace4c1 ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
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
    s3_instruction(c, 0x00ace4c4u, 5u, 0xff95a0c9e9ull, 0x0ull);
    c->eip = 0xace4c4u; recomp_jump(c, 0x428592u); return;  /* 00ace4c4 JMP 0x428592 */
}
void fn_00ace4c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace4c9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace4c9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace4ccu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ace4cc ADD ECX,0x74 */
        uint32_t a_ = c->r[1], b_ = 0x74u;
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
    s3_instruction(c, 0x00ace4cfu, 5u, 0xff9a54e1e9ull, 0x0ull);
    c->eip = 0xace4cfu; recomp_jump(c, 0x4739b5u); return;  /* 00ace4cf JMP 0x4739b5 */
}
void fn_00ace4d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace4d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace4d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace4d7u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ace4d7 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ace4dau, 5u, 0xff9a5472e9ull, 0x0ull);
    c->eip = 0xace4dau; recomp_jump(c, 0x473951u); return;  /* 00ace4da JMP 0x473951 */
}
void fn_00ace4ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace4ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ace4ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace4efu, 5u, 0xff9460d2e9ull, 0x0ull);
    c->eip = 0xace4efu; recomp_jump(c, 0x4145c6u); return;  /* 00ace4ef JMP 0x4145c6 */
}
void fn_00ace4f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace4f4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ace4f4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ace4f7u, 5u, 0xff935427e9ull, 0x0ull);
    c->eip = 0xace4f7u; recomp_jump(c, 0x403923u); return;  /* 00ace4f7 JMP 0x403923 */
}
void fn_00ace4fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace4fcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ace4fc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ace4ffu, 5u, 0xff93541fe9ull, 0x0ull);
    c->eip = 0xace4ffu; recomp_jump(c, 0x403923u); return;  /* 00ace4ff JMP 0x403923 */
}
void fn_00ace504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace504u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ace504 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ace507u, 5u, 0xff946031e9ull, 0x0ull);
    c->eip = 0xace507u; recomp_jump(c, 0x41453du); return;  /* 00ace507 JMP 0x41453d */
}
void fn_00ace50c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace50cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ace50c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ace50fu, 5u, 0xff93540fe9ull, 0x0ull);
    c->eip = 0xace50fu; recomp_jump(c, 0x403923u); return;  /* 00ace50f JMP 0x403923 */
}
void fn_00ace514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace514u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ace514 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ace517u, 5u, 0xff935407e9ull, 0x0ull);
    c->eip = 0xace517u; recomp_jump(c, 0x403923u); return;  /* 00ace517 JMP 0x403923 */
}
void fn_00ace51c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace51cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ace51c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ace51fu, 5u, 0xff946019e9ull, 0x0ull);
    c->eip = 0xace51fu; recomp_jump(c, 0x41453du); return;  /* 00ace51f JMP 0x41453d */
}
void fn_00ace524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace524u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ace524 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ace527u, 5u, 0xff946011e9ull, 0x0ull);
    c->eip = 0xace527u; recomp_jump(c, 0x41453du); return;  /* 00ace527 JMP 0x41453d */
}
void fn_00ace52c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace52cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ace52c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ace52fu, 5u, 0xff946009e9ull, 0x0ull);
    c->eip = 0xace52fu; recomp_jump(c, 0x41453du); return;  /* 00ace52f JMP 0x41453d */
}
void fn_00ace534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace534u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ace534 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ace537u, 5u, 0xff9353e7e9ull, 0x0ull);
    c->eip = 0xace537u; recomp_jump(c, 0x403923u); return;  /* 00ace537 JMP 0x403923 */
}
void fn_00ace53c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace53cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ace53c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ace53fu, 5u, 0xff9353dfe9ull, 0x0ull);
    c->eip = 0xace53fu; recomp_jump(c, 0x403923u); return;  /* 00ace53f JMP 0x403923 */
}
void fn_00ace544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace544u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ace544 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ace547u, 5u, 0xff945ff1e9ull, 0x0ull);
    c->eip = 0xace547u; recomp_jump(c, 0x41453du); return;  /* 00ace547 JMP 0x41453d */
}
void fn_00ace54c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace54cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ace54c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ace54fu, 5u, 0xff9353cfe9ull, 0x0ull);
    c->eip = 0xace54fu; recomp_jump(c, 0x403923u); return;  /* 00ace54f JMP 0x403923 */
}
void fn_00ace554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace554u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ace554 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ace557u, 5u, 0xff9353c7e9ull, 0x0ull);
    c->eip = 0xace557u; recomp_jump(c, 0x403923u); return;  /* 00ace557 JMP 0x403923 */
}
void fn_00ace568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace568u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ace568 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace56bu, 5u, 0xff9340a2e8ull, 0x0ull);
    {   /* 00ace56b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xace570u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ace570u);
    s3_instruction(c, 0x00ace570u, 1u, 0x59ull, 0x0ull);
    {   /* 00ace570 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ace571u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace571 RET */
}
void fn_00ace57c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace57cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ace57c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ace57fu, 5u, 0xff93539fe9ull, 0x0ull);
    c->eip = 0xace57fu; recomp_jump(c, 0x403923u); return;  /* 00ace57f JMP 0x403923 */
}
void fn_00ace584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace584u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ace584 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ace587u, 5u, 0xff935397e9ull, 0x0ull);
    c->eip = 0xace587u; recomp_jump(c, 0x403923u); return;  /* 00ace587 JMP 0x403923 */
}
void fn_00ace58c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace58cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ace58c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ace58fu, 5u, 0xff946032e9ull, 0x0ull);
    c->eip = 0xace58fu; recomp_jump(c, 0x4145c6u); return;  /* 00ace58f JMP 0x4145c6 */
}
void fn_00ace594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace594u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ace594 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace597u, 5u, 0xff945fcde9ull, 0x0ull);
    c->eip = 0xace597u; recomp_jump(c, 0x414569u); return;  /* 00ace597 JMP 0x414569 */
}
void fn_00ace59c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace59cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ace59c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ace59fu, 5u, 0xff93537fe9ull, 0x0ull);
    c->eip = 0xace59fu; recomp_jump(c, 0x403923u); return;  /* 00ace59f JMP 0x403923 */
}
void fn_00ace5a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace5a4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ace5a4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ace5a7u, 5u, 0xff935377e9ull, 0x0ull);
    c->eip = 0xace5a7u; recomp_jump(c, 0x403923u); return;  /* 00ace5a7 JMP 0x403923 */
}
void fn_00ace5ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace5acu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ace5ac LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ace5afu, 5u, 0xff93536fe9ull, 0x0ull);
    c->eip = 0xace5afu; recomp_jump(c, 0x403923u); return;  /* 00ace5af JMP 0x403923 */
}
void fn_00ace5b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace5b4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ace5b4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ace5b7u, 5u, 0xff935367e9ull, 0x0ull);
    c->eip = 0xace5b7u; recomp_jump(c, 0x403923u); return;  /* 00ace5b7 JMP 0x403923 */
}
void fn_00ace5bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace5bcu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ace5bc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ace5bfu, 5u, 0xff93535fe9ull, 0x0ull);
    c->eip = 0xace5bfu; recomp_jump(c, 0x403923u); return;  /* 00ace5bf JMP 0x403923 */
}
void fn_00ace5c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace5c4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ace5c4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ace5c7u, 5u, 0xff945ffae9ull, 0x0ull);
    c->eip = 0xace5c7u; recomp_jump(c, 0x4145c6u); return;  /* 00ace5c7 JMP 0x4145c6 */
}
void fn_00ace5cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace5ccu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ace5cc LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ace5cfu, 5u, 0xff93534fe9ull, 0x0ull);
    c->eip = 0xace5cfu; recomp_jump(c, 0x403923u); return;  /* 00ace5cf JMP 0x403923 */
}
void fn_00ace5d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace5d4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ace5d4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ace5d7u, 5u, 0xff935347e9ull, 0x0ull);
    c->eip = 0xace5d7u; recomp_jump(c, 0x403923u); return;  /* 00ace5d7 JMP 0x403923 */
}
void fn_00ace5dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace5dcu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ace5dc LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ace5dfu, 5u, 0xff93533fe9ull, 0x0ull);
    c->eip = 0xace5dfu; recomp_jump(c, 0x403923u); return;  /* 00ace5df JMP 0x403923 */
}
void fn_00ace5e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace5e4u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00ace5e4 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace5e7u, 5u, 0xff934026e8ull, 0x0ull);
    {   /* 00ace5e7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xace5ecu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ace5ecu);
    s3_instruction(c, 0x00ace5ecu, 1u, 0x59ull, 0x0ull);
    {   /* 00ace5ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ace5edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace5ed RET */
}
void fn_00ace5ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace5eeu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ace5ee LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ace5f1u, 5u, 0xff934068e9ull, 0x0ull);
    c->eip = 0xace5f1u; recomp_jump(c, 0x40265eu); return;  /* 00ace5f1 JMP 0x40265e */
}
void fn_00ace600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace600u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ace600 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace603u, 5u, 0xff937cd7e9ull, 0x0ull);
    c->eip = 0xace603u; recomp_jump(c, 0x4062dfu); return;  /* 00ace603 JMP 0x4062df */
}
void fn_00ace608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace608u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ace608 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ace60bu, 5u, 0xff934d84e9ull, 0x0ull);
    c->eip = 0xace60bu; recomp_jump(c, 0x403394u); return;  /* 00ace60b JMP 0x403394 */
}
void fn_00ace610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace610u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ace610 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ace613u, 5u, 0xff93530be9ull, 0x0ull);
    c->eip = 0xace613u; recomp_jump(c, 0x403923u); return;  /* 00ace613 JMP 0x403923 */
}
void fn_00ace618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace618u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ace618 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ace61bu, 5u, 0xff935303e9ull, 0x0ull);
    c->eip = 0xace61bu; recomp_jump(c, 0x403923u); return;  /* 00ace61b JMP 0x403923 */
}
void fn_00ace620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace620u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ace620 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ace623u, 5u, 0xff934d6ce9ull, 0x0ull);
    c->eip = 0xace623u; recomp_jump(c, 0x403394u); return;  /* 00ace623 JMP 0x403394 */
}
void fn_00ace628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace628u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ace628 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ace62bu, 5u, 0xff9352f3e9ull, 0x0ull);
    c->eip = 0xace62bu; recomp_jump(c, 0x403923u); return;  /* 00ace62b JMP 0x403923 */
}
void fn_00ace630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace630u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ace630 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace633u, 5u, 0xff933ff6e9ull, 0x0ull);
    c->eip = 0xace633u; recomp_jump(c, 0x40262eu); return;  /* 00ace633 JMP 0x40262e */
}
void fn_00ace638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace638u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ace638 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ace63bu, 5u, 0xff9352e3e9ull, 0x0ull);
    c->eip = 0xace63bu; recomp_jump(c, 0x403923u); return;  /* 00ace63b JMP 0x403923 */
}
void fn_00ace640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace640u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ace640 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ace643u, 5u, 0xff933fd9e9ull, 0x0ull);
    c->eip = 0xace643u; recomp_jump(c, 0x402621u); return;  /* 00ace643 JMP 0x402621 */
}
void fn_00ace648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace648u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ace648 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ace64bu, 5u, 0xff934001e9ull, 0x0ull);
    c->eip = 0xace64bu; recomp_jump(c, 0x402651u); return;  /* 00ace64b JMP 0x402651 */
}
void fn_00ace650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace650u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ace650 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ace653u, 5u, 0xff934d3ce9ull, 0x0ull);
    c->eip = 0xace653u; recomp_jump(c, 0x403394u); return;  /* 00ace653 JMP 0x403394 */
}
void fn_00ace658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace658u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ace658 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ace65bu, 5u, 0xff934d34e9ull, 0x0ull);
    c->eip = 0xace65bu; recomp_jump(c, 0x403394u); return;  /* 00ace65b JMP 0x403394 */
}
void fn_00ace660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace660u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ace660 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ace666u, 5u, 0xff9352b8e9ull, 0x0ull);
    c->eip = 0xace666u; recomp_jump(c, 0x403923u); return;  /* 00ace666 JMP 0x403923 */
}
void fn_00ace678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace678u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ace678 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ace67bu, 5u, 0xff945ee9e9ull, 0x0ull);
    c->eip = 0xace67bu; recomp_jump(c, 0x414569u); return;  /* 00ace67b JMP 0x414569 */
}
void fn_00ace680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace680u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ace680 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ace683u, 5u, 0xff959f9be9ull, 0x0ull);
    c->eip = 0xace683u; recomp_jump(c, 0x428623u); return;  /* 00ace683 JMP 0x428623 */
}
void fn_00ace688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace688u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ace688 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ace68bu, 5u, 0xff935293e9ull, 0x0ull);
    c->eip = 0xace68bu; recomp_jump(c, 0x403923u); return;  /* 00ace68b JMP 0x403923 */
}
void fn_00ace690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace690u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ace690 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ace693u, 5u, 0xff934cfce9ull, 0x0ull);
    c->eip = 0xace693u; recomp_jump(c, 0x403394u); return;  /* 00ace693 JMP 0x403394 */
}
void fn_00ace698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace698u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ace698 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ace69bu, 5u, 0xff935283e9ull, 0x0ull);
    c->eip = 0xace69bu; recomp_jump(c, 0x403923u); return;  /* 00ace69b JMP 0x403923 */
}
void fn_00ace6a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace6a0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ace6a0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ace6a3u, 5u, 0xff93527be9ull, 0x0ull);
    c->eip = 0xace6a3u; recomp_jump(c, 0x403923u); return;  /* 00ace6a3 JMP 0x403923 */
}
void fn_00ace6a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace6a8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ace6a8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ace6abu, 5u, 0xff934ce4e9ull, 0x0ull);
    c->eip = 0xace6abu; recomp_jump(c, 0x403394u); return;  /* 00ace6ab JMP 0x403394 */
}
void fn_00ace6b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace6b0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ace6b0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ace6b3u, 5u, 0xff93526be9ull, 0x0ull);
    c->eip = 0xace6b3u; recomp_jump(c, 0x403923u); return;  /* 00ace6b3 JMP 0x403923 */
}
void fn_00ace6b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace6b8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ace6b8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ace6bbu, 5u, 0xff937c1fe9ull, 0x0ull);
    c->eip = 0xace6bbu; recomp_jump(c, 0x4062dfu); return;  /* 00ace6bb JMP 0x4062df */
}
void fn_00ace6c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace6c0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ace6c0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ace6c3u, 5u, 0xff93525be9ull, 0x0ull);
    c->eip = 0xace6c3u; recomp_jump(c, 0x403923u); return;  /* 00ace6c3 JMP 0x403923 */
}
void fn_00ace6c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace6c8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ace6c8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ace6cbu, 5u, 0xff934cc4e9ull, 0x0ull);
    c->eip = 0xace6cbu; recomp_jump(c, 0x403394u); return;  /* 00ace6cb JMP 0x403394 */
}
void fn_00ace6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace6d0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ace6d0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ace6d3u, 5u, 0xff93524be9ull, 0x0ull);
    c->eip = 0xace6d3u; recomp_jump(c, 0x403923u); return;  /* 00ace6d3 JMP 0x403923 */
}
void fn_00ace6d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace6d8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ace6d8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ace6dbu, 5u, 0xff935243e9ull, 0x0ull);
    c->eip = 0xace6dbu; recomp_jump(c, 0x403923u); return;  /* 00ace6db JMP 0x403923 */
}
void fn_00ace6e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace6e0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ace6e0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ace6e3u, 5u, 0xff934cace9ull, 0x0ull);
    c->eip = 0xace6e3u; recomp_jump(c, 0x403394u); return;  /* 00ace6e3 JMP 0x403394 */
}
void fn_00ace6e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace6e8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ace6e8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ace6ebu, 5u, 0xff935233e9ull, 0x0ull);
    c->eip = 0xace6ebu; recomp_jump(c, 0x403923u); return;  /* 00ace6eb JMP 0x403923 */
}
void fn_00ace6f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace6f0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ace6f0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ace6f3u, 5u, 0xff93522be9ull, 0x0ull);
    c->eip = 0xace6f3u; recomp_jump(c, 0x403923u); return;  /* 00ace6f3 JMP 0x403923 */
}
void fn_00ace6f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace6f8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ace6f8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ace6fbu, 5u, 0xff934c94e9ull, 0x0ull);
    c->eip = 0xace6fbu; recomp_jump(c, 0x403394u); return;  /* 00ace6fb JMP 0x403394 */
}
void fn_00ace700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace700u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00ace700 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00ace706u, 5u, 0xff935218e9ull, 0x0ull);
    c->eip = 0xace706u; recomp_jump(c, 0x403923u); return;  /* 00ace706 JMP 0x403923 */
}
void fn_00ace70b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace70bu, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00ace70b LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00ace711u, 5u, 0xff93520de9ull, 0x0ull);
    c->eip = 0xace711u; recomp_jump(c, 0x403923u); return;  /* 00ace711 JMP 0x403923 */
}
void fn_00ace716(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace716u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ace716 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace719u, 5u, 0xff937bc1e9ull, 0x0ull);
    c->eip = 0xace719u; recomp_jump(c, 0x4062dfu); return;  /* 00ace719 JMP 0x4062df */
}
void fn_00ace71e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace71eu, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00ace71e LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00ace724u, 5u, 0xff9351fae9ull, 0x0ull);
    c->eip = 0xace724u; recomp_jump(c, 0x403923u); return;  /* 00ace724 JMP 0x403923 */
}
void fn_00ace729(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace729u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ace729 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ace72fu, 5u, 0xff9351efe9ull, 0x0ull);
    c->eip = 0xace72fu; recomp_jump(c, 0x403923u); return;  /* 00ace72f JMP 0x403923 */
}
void fn_00ace734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace734u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ace734 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace737u, 5u, 0xff934c58e9ull, 0x0ull);
    c->eip = 0xace737u; recomp_jump(c, 0x403394u); return;  /* 00ace737 JMP 0x403394 */
}
void fn_00ace73c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace73cu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ace73c LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ace742u, 5u, 0xff9351dce9ull, 0x0ull);
    c->eip = 0xace742u; recomp_jump(c, 0x403923u); return;  /* 00ace742 JMP 0x403923 */
}
void fn_00ace747(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace747u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ace747 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ace74du, 5u, 0xff9351d1e9ull, 0x0ull);
    c->eip = 0xace74du; recomp_jump(c, 0x403923u); return;  /* 00ace74d JMP 0x403923 */
}
void fn_00ace752(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace752u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ace752 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace755u, 5u, 0xff934c3ae9ull, 0x0ull);
    c->eip = 0xace755u; recomp_jump(c, 0x403394u); return;  /* 00ace755 JMP 0x403394 */
}
void fn_00ace75a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace75au, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ace75a LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ace75du, 5u, 0xff937b7de9ull, 0x0ull);
    c->eip = 0xace75du; recomp_jump(c, 0x4062dfu); return;  /* 00ace75d JMP 0x4062df */
}
void fn_00ace762(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace762u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ace762 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ace768u, 5u, 0xff9351b6e9ull, 0x0ull);
    c->eip = 0xace768u; recomp_jump(c, 0x403923u); return;  /* 00ace768 JMP 0x403923 */
}
void fn_00ace76d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace76du, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ace76d LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ace773u, 5u, 0xff9351abe9ull, 0x0ull);
    c->eip = 0xace773u; recomp_jump(c, 0x403923u); return;  /* 00ace773 JMP 0x403923 */
}
void fn_00ace778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace778u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ace778 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace77bu, 5u, 0xff934c14e9ull, 0x0ull);
    c->eip = 0xace77bu; recomp_jump(c, 0x403394u); return;  /* 00ace77b JMP 0x403394 */
}
void fn_00ace780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace780u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ace780 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ace783u, 5u, 0xff93519be9ull, 0x0ull);
    c->eip = 0xace783u; recomp_jump(c, 0x403923u); return;  /* 00ace783 JMP 0x403923 */
}
void fn_00ace788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace788u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ace788 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ace78eu, 5u, 0xff935190e9ull, 0x0ull);
    c->eip = 0xace78eu; recomp_jump(c, 0x403923u); return;  /* 00ace78e JMP 0x403923 */
}
void fn_00ace793(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace793u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ace793 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace796u, 5u, 0xff934bf9e9ull, 0x0ull);
    c->eip = 0xace796u; recomp_jump(c, 0x403394u); return;  /* 00ace796 JMP 0x403394 */
}
void fn_00ace79b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace79bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ace79b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ace79eu, 5u, 0xff945dc6e9ull, 0x0ull);
    c->eip = 0xace79eu; recomp_jump(c, 0x414569u); return;  /* 00ace79e JMP 0x414569 */
}
void fn_00ace7a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace7a3u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00ace7a3 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00ace7a9u, 5u, 0xff935175e9ull, 0x0ull);
    c->eip = 0xace7a9u; recomp_jump(c, 0x403923u); return;  /* 00ace7a9 JMP 0x403923 */
}
void fn_00ace7ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace7aeu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ace7ae LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ace7b1u, 5u, 0xff93516de9ull, 0x0ull);
    c->eip = 0xace7b1u; recomp_jump(c, 0x403923u); return;  /* 00ace7b1 JMP 0x403923 */
}
void fn_00ace7c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace7c0u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ace7c0 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ace7c3u, 5u, 0xff93515be9ull, 0x0ull);
    c->eip = 0xace7c3u; recomp_jump(c, 0x403923u); return;  /* 00ace7c3 JMP 0x403923 */
}
void fn_00ace7c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace7c8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ace7c8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ace7cbu, 5u, 0xff935153e9ull, 0x0ull);
    c->eip = 0xace7cbu; recomp_jump(c, 0x403923u); return;  /* 00ace7cb JMP 0x403923 */
}
void fn_00ace7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace7d0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ace7d0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ace7d3u, 5u, 0xff934bbce9ull, 0x0ull);
    c->eip = 0xace7d3u; recomp_jump(c, 0x403394u); return;  /* 00ace7d3 JMP 0x403394 */
}
void fn_00ace7d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace7d8u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ace7d8 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ace7deu, 5u, 0xff935140e9ull, 0x0ull);
    c->eip = 0xace7deu; recomp_jump(c, 0x403923u); return;  /* 00ace7de JMP 0x403923 */
}
void fn_00ace7e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace7e3u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ace7e3 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ace7e6u, 5u, 0xff933e43e9ull, 0x0ull);
    c->eip = 0xace7e6u; recomp_jump(c, 0x40262eu); return;  /* 00ace7e6 JMP 0x40262e */
}
void fn_00ace7eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace7ebu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ace7eb LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ace7eeu, 5u, 0xff935130e9ull, 0x0ull);
    c->eip = 0xace7eeu; recomp_jump(c, 0x403923u); return;  /* 00ace7ee JMP 0x403923 */
}
void fn_00ace7f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace7f3u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ace7f3 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ace7f6u, 5u, 0xff935128e9ull, 0x0ull);
    c->eip = 0xace7f6u; recomp_jump(c, 0x403923u); return;  /* 00ace7f6 JMP 0x403923 */
}
void fn_00ace7fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace7fbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ace7fb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace7feu, 5u, 0xff934b91e9ull, 0x0ull);
    c->eip = 0xace7feu; recomp_jump(c, 0x403394u); return;  /* 00ace7fe JMP 0x403394 */
}
void fn_00ace803(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace803u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ace803 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ace809u, 5u, 0xff935115e9ull, 0x0ull);
    c->eip = 0xace809u; recomp_jump(c, 0x403923u); return;  /* 00ace809 JMP 0x403923 */
}
void fn_00ace80e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace80eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ace80e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ace811u, 5u, 0xff933e18e9ull, 0x0ull);
    c->eip = 0xace811u; recomp_jump(c, 0x40262eu); return;  /* 00ace811 JMP 0x40262e */
}
void fn_00ace816(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace816u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ace816 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace819u, 5u, 0xff937ac1e9ull, 0x0ull);
    c->eip = 0xace819u; recomp_jump(c, 0x4062dfu); return;  /* 00ace819 JMP 0x4062df */
}
void fn_00ace81e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace81eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ace81e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ace821u, 5u, 0xff934b6ee9ull, 0x0ull);
    c->eip = 0xace821u; recomp_jump(c, 0x403394u); return;  /* 00ace821 JMP 0x403394 */
}
void fn_00ace826(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace826u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ace826 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ace82cu, 5u, 0xff9350f2e9ull, 0x0ull);
    c->eip = 0xace82cu; recomp_jump(c, 0x403923u); return;  /* 00ace82c JMP 0x403923 */
}
void fn_00ace831(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace831u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ace831 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ace834u, 5u, 0xff934b5be9ull, 0x0ull);
    c->eip = 0xace834u; recomp_jump(c, 0x403394u); return;  /* 00ace834 JMP 0x403394 */
}
void fn_00ace839(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace839u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ace839 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ace83cu, 5u, 0xff9350e2e9ull, 0x0ull);
    c->eip = 0xace83cu; recomp_jump(c, 0x403923u); return;  /* 00ace83c JMP 0x403923 */
}
void fn_00ace841(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace841u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ace841 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ace844u, 5u, 0xff945d20e9ull, 0x0ull);
    c->eip = 0xace844u; recomp_jump(c, 0x414569u); return;  /* 00ace844 JMP 0x414569 */
}
void fn_00ace849(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace849u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ace849 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ace84cu, 5u, 0xff945d18e9ull, 0x0ull);
    c->eip = 0xace84cu; recomp_jump(c, 0x414569u); return;  /* 00ace84c JMP 0x414569 */
}
void fn_00ace851(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace851u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ace851 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ace854u, 5u, 0xff9572e4e9ull, 0x0ull);
    c->eip = 0xace854u; recomp_jump(c, 0x425b3du); return;  /* 00ace854 JMP 0x425b3d */
}
void fn_00ace859(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace859u, 3u, 0xc475ffull, 0x0ull);
    {   /* 00ace859 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace85cu, 5u, 0xff933db1e8ull, 0x0ull);
    {   /* 00ace85c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xace861u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ace861u);
    s3_instruction(c, 0x00ace861u, 1u, 0x59ull, 0x0ull);
    {   /* 00ace861 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ace862u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace862 RET */
}
void fn_00ace870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace870u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ace870 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace873u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ace873 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ace876u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ace876 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ace878u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ace886; }  /* 00ace878 JE 0xace886 */
    s3_instruction(c, 0x00ace87eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ace87e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ace881u, 5u, 0xff959d9de9ull, 0x0ull);
    c->eip = 0xace881u; recomp_jump(c, 0x428623u); return;  /* 00ace881 JMP 0x428623 */
L_00ace886: ;
    s3_instruction(c, 0x00ace886u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace886 RET */
}
void fn_00ace894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace894u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ace894 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ace897u, 5u, 0xff9a4f5de9ull, 0x0ull);
    c->eip = 0xace897u; recomp_jump(c, 0x4737f9u); return;  /* 00ace897 JMP 0x4737f9 */
}
void fn_00ace89c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace89cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ace89c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace89fu, 5u, 0xff937a3be9ull, 0x0ull);
    c->eip = 0xace89fu; recomp_jump(c, 0x4062dfu); return;  /* 00ace89f JMP 0x4062df */
}
void fn_00ace8a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace8a4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ace8a4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace8a7u, 5u, 0xff937a33e9ull, 0x0ull);
    c->eip = 0xace8a7u; recomp_jump(c, 0x4062dfu); return;  /* 00ace8a7 JMP 0x4062df */
}
void fn_00ace8ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace8acu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ace8ac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace8afu, 5u, 0xff937a2be9ull, 0x0ull);
    c->eip = 0xace8afu; recomp_jump(c, 0x4062dfu); return;  /* 00ace8af JMP 0x4062df */
}
void fn_00ace8b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace8b4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ace8b4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace8b7u, 5u, 0xff937a23e9ull, 0x0ull);
    c->eip = 0xace8b7u; recomp_jump(c, 0x4062dfu); return;  /* 00ace8b7 JMP 0x4062df */
}
void fn_00ace8bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace8bcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ace8bc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace8bfu, 5u, 0xff937a1be9ull, 0x0ull);
    c->eip = 0xace8bfu; recomp_jump(c, 0x4062dfu); return;  /* 00ace8bf JMP 0x4062df */
}
void fn_00ace8c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace8c4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ace8c4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace8c7u, 5u, 0xff937a13e9ull, 0x0ull);
    c->eip = 0xace8c7u; recomp_jump(c, 0x4062dfu); return;  /* 00ace8c7 JMP 0x4062df */
}
void fn_00ace8cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace8ccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ace8cc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace8cfu, 5u, 0xff937a0be9ull, 0x0ull);
    c->eip = 0xace8cfu; recomp_jump(c, 0x4062dfu); return;  /* 00ace8cf JMP 0x4062df */
}
void fn_00ace8d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace8d4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ace8d4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace8d7u, 5u, 0xff937a03e9ull, 0x0ull);
    c->eip = 0xace8d7u; recomp_jump(c, 0x4062dfu); return;  /* 00ace8d7 JMP 0x4062df */
}
void fn_00ace8dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace8dcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ace8dc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace8dfu, 5u, 0xff9379fbe9ull, 0x0ull);
    c->eip = 0xace8dfu; recomp_jump(c, 0x4062dfu); return;  /* 00ace8df JMP 0x4062df */
}
void fn_00ace8e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace8e4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ace8e4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace8e7u, 5u, 0xff9379f3e9ull, 0x0ull);
    c->eip = 0xace8e7u; recomp_jump(c, 0x4062dfu); return;  /* 00ace8e7 JMP 0x4062df */
}
void fn_00ace8ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace8ecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ace8ec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace8efu, 5u, 0xff9379ebe9ull, 0x0ull);
    c->eip = 0xace8efu; recomp_jump(c, 0x4062dfu); return;  /* 00ace8ef JMP 0x4062df */
}
void fn_00ace8f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace8f4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ace8f4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ace8f7u, 5u, 0xff9379e3e9ull, 0x0ull);
    c->eip = 0xace8f7u; recomp_jump(c, 0x4062dfu); return;  /* 00ace8f7 JMP 0x4062df */
}
void fn_00ace908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace908u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ace908 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace90bu, 5u, 0xff933d02e8ull, 0x0ull);
    {   /* 00ace90b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xace910u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ace910u);
    s3_instruction(c, 0x00ace910u, 1u, 0x59ull, 0x0ull);
    {   /* 00ace910 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ace911u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace911 RET */
}
void fn_00ace912(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace912u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ace912 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace915u, 5u, 0xff933cf8e8ull, 0x0ull);
    {   /* 00ace915 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xace91au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ace91au);
    s3_instruction(c, 0x00ace91au, 1u, 0x59ull, 0x0ull);
    {   /* 00ace91a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ace91bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace91b RET */
}
void fn_00ace91c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace91cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ace91c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ace91fu, 5u, 0xff957219e9ull, 0x0ull);
    c->eip = 0xace91fu; recomp_jump(c, 0x425b3du); return;  /* 00ace91f JMP 0x425b3d */
}
void fn_00ace924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace924u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ace924 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ace927u, 5u, 0xff933d32e9ull, 0x0ull);
    c->eip = 0xace927u; recomp_jump(c, 0x40265eu); return;  /* 00ace927 JMP 0x40265e */
}
void fn_00ace92c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace92cu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ace92c PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace92fu, 5u, 0xff933cdee8ull, 0x0ull);
    {   /* 00ace92f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xace934u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ace934u);
    s3_instruction(c, 0x00ace934u, 1u, 0x59ull, 0x0ull);
    {   /* 00ace934 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ace935u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace935 RET */
}
void fn_00ace936(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace936u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ace936 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ace939u, 5u, 0xff933d20e9ull, 0x0ull);
    c->eip = 0xace939u; recomp_jump(c, 0x40265eu); return;  /* 00ace939 JMP 0x40265e */
}
void fn_00ace93e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace93eu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ace93e PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ace941u, 5u, 0xff933ccce8ull, 0x0ull);
    {   /* 00ace941 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xace946u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ace946u);
    s3_instruction(c, 0x00ace946u, 1u, 0x59ull, 0x0ull);
    {   /* 00ace946 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ace947u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ace947 RET */
}
void fn_00ace954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace954u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ace954 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ace957u, 5u, 0xff945c0de9ull, 0x0ull);
    c->eip = 0xace957u; recomp_jump(c, 0x414569u); return;  /* 00ace957 JMP 0x414569 */
}
void fn_00ace95c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace95cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ace95c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ace95fu, 5u, 0xff959b34e9ull, 0x0ull);
    c->eip = 0xace95fu; recomp_jump(c, 0x428498u); return;  /* 00ace95f JMP 0x428498 */
}
void fn_00ace964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace964u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00ace964 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00ace96au, 5u, 0xff934fb4e9ull, 0x0ull);
    c->eip = 0xace96au; recomp_jump(c, 0x403923u); return;  /* 00ace96a JMP 0x403923 */
}
void fn_00ace96f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace96fu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ace96f LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ace975u, 5u, 0xff934fa9e9ull, 0x0ull);
    c->eip = 0xace975u; recomp_jump(c, 0x403923u); return;  /* 00ace975 JMP 0x403923 */
}
void fn_00ace97a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace97au, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ace97a MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ace97du, 5u, 0xff934a12e9ull, 0x0ull);
    c->eip = 0xace97du; recomp_jump(c, 0x403394u); return;  /* 00ace97d JMP 0x403394 */
}
void fn_00ace982(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace982u, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00ace982 LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00ace988u, 5u, 0xff934f96e9ull, 0x0ull);
    c->eip = 0xace988u; recomp_jump(c, 0x403923u); return;  /* 00ace988 JMP 0x403923 */
}
void fn_00ace98d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace98du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ace98d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ace990u, 5u, 0xff945bd4e9ull, 0x0ull);
    c->eip = 0xace990u; recomp_jump(c, 0x414569u); return;  /* 00ace990 JMP 0x414569 */
}
void fn_00ace995(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace995u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00ace995 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00ace99bu, 5u, 0xff934f83e9ull, 0x0ull);
    c->eip = 0xace99bu; recomp_jump(c, 0x403923u); return;  /* 00ace99b JMP 0x403923 */
}
void fn_00ace9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace9a0u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00ace9a0 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00ace9a6u, 5u, 0xff934f78e9ull, 0x0ull);
    c->eip = 0xace9a6u; recomp_jump(c, 0x403923u); return;  /* 00ace9a6 JMP 0x403923 */
}
void fn_00ace9ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace9abu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ace9ab MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ace9aeu, 5u, 0xff9349e1e9ull, 0x0ull);
    c->eip = 0xace9aeu; recomp_jump(c, 0x403394u); return;  /* 00ace9ae JMP 0x403394 */
}
void fn_00ace9b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace9b3u, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00ace9b3 LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00ace9b9u, 5u, 0xff934f65e9ull, 0x0ull);
    c->eip = 0xace9b9u; recomp_jump(c, 0x403923u); return;  /* 00ace9b9 JMP 0x403923 */
}
void fn_00ace9be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace9beu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ace9be LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ace9c1u, 5u, 0xff945ba3e9ull, 0x0ull);
    c->eip = 0xace9c1u; recomp_jump(c, 0x414569u); return;  /* 00ace9c1 JMP 0x414569 */
}
void fn_00ace9c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace9c6u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00ace9c6 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00ace9ccu, 5u, 0xff934f52e9ull, 0x0ull);
    c->eip = 0xace9ccu; recomp_jump(c, 0x403923u); return;  /* 00ace9cc JMP 0x403923 */
}
void fn_00ace9d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace9d1u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00ace9d1 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00ace9d7u, 5u, 0xff934f47e9ull, 0x0ull);
    c->eip = 0xace9d7u; recomp_jump(c, 0x403923u); return;  /* 00ace9d7 JMP 0x403923 */
}
void fn_00ace9dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace9dcu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ace9dc MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ace9dfu, 5u, 0xff9349b0e9ull, 0x0ull);
    c->eip = 0xace9dfu; recomp_jump(c, 0x403394u); return;  /* 00ace9df JMP 0x403394 */
}
void fn_00ace9e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace9e4u, 6u, 0xfffffea08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea0u);  /* 00ace9e4 LEA ECX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x00ace9eau, 5u, 0xff934f34e9ull, 0x0ull);
    c->eip = 0xace9eau; recomp_jump(c, 0x403923u); return;  /* 00ace9ea JMP 0x403923 */
}
void fn_00ace9ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace9efu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ace9ef LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ace9f2u, 5u, 0xff945b72e9ull, 0x0ull);
    c->eip = 0xace9f2u; recomp_jump(c, 0x414569u); return;  /* 00ace9f2 JMP 0x414569 */
}
void fn_00ace9f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ace9f7u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ace9f7 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ace9fdu, 5u, 0xff934f21e9ull, 0x0ull);
    c->eip = 0xace9fdu; recomp_jump(c, 0x403923u); return;  /* 00ace9fd JMP 0x403923 */
}
void fn_00acea02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acea02u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00acea02 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00acea08u, 5u, 0xff934f16e9ull, 0x0ull);
    c->eip = 0xacea08u; recomp_jump(c, 0x403923u); return;  /* 00acea08 JMP 0x403923 */
}
void fn_00acea0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acea0du, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00acea0d MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acea10u, 5u, 0xff93497fe9ull, 0x0ull);
    c->eip = 0xacea10u; recomp_jump(c, 0x403394u); return;  /* 00acea10 JMP 0x403394 */
}
void fn_00acea15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acea15u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00acea15 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00acea1bu, 5u, 0xff934f03e9ull, 0x0ull);
    c->eip = 0xacea1bu; recomp_jump(c, 0x403923u); return;  /* 00acea1b JMP 0x403923 */
}
void fn_00acea20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acea20u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00acea20 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00acea23u, 5u, 0xff945b41e9ull, 0x0ull);
    c->eip = 0xacea23u; recomp_jump(c, 0x414569u); return;  /* 00acea23 JMP 0x414569 */
}
void fn_00acea28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acea28u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acea28 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acea2bu, 5u, 0xff934ef3e9ull, 0x0ull);
    c->eip = 0xacea2bu; recomp_jump(c, 0x403923u); return;  /* 00acea2b JMP 0x403923 */
}
void fn_00acea30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acea30u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00acea30 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00acea33u, 5u, 0xff934eebe9ull, 0x0ull);
    c->eip = 0xacea33u; recomp_jump(c, 0x403923u); return;  /* 00acea33 JMP 0x403923 */
}
void fn_00acea38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acea38u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00acea38 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00acea3bu, 5u, 0xff934ee3e9ull, 0x0ull);
    c->eip = 0xacea3bu; recomp_jump(c, 0x403923u); return;  /* 00acea3b JMP 0x403923 */
}
void fn_00acea40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acea40u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acea40 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acea43u, 5u, 0xff934edbe9ull, 0x0ull);
    c->eip = 0xacea43u; recomp_jump(c, 0x403923u); return;  /* 00acea43 JMP 0x403923 */
}
void fn_00acea48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acea48u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00acea48 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acea4bu, 5u, 0xff934944e9ull, 0x0ull);
    c->eip = 0xacea4bu; recomp_jump(c, 0x403394u); return;  /* 00acea4b JMP 0x403394 */
}
void fn_00acea50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acea50u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00acea50 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acea53u, 5u, 0xff93493ce9ull, 0x0ull);
    c->eip = 0xacea53u; recomp_jump(c, 0x403394u); return;  /* 00acea53 JMP 0x403394 */
}
void fn_00acea58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acea58u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00acea58 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00acea5bu, 5u, 0xff934ec3e9ull, 0x0ull);
    c->eip = 0xacea5bu; recomp_jump(c, 0x403923u); return;  /* 00acea5b JMP 0x403923 */
}
void fn_00acea60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acea60u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00acea60 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00acea63u, 5u, 0xff934ebbe9ull, 0x0ull);
    c->eip = 0xacea63u; recomp_jump(c, 0x403923u); return;  /* 00acea63 JMP 0x403923 */
}
void fn_00acea68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acea68u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acea68 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acea6bu, 5u, 0xff934eb3e9ull, 0x0ull);
    c->eip = 0xacea6bu; recomp_jump(c, 0x403923u); return;  /* 00acea6b JMP 0x403923 */
}
void fn_00acea70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acea70u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00acea70 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acea73u, 5u, 0xff93491ce9ull, 0x0ull);
    c->eip = 0xacea73u; recomp_jump(c, 0x403394u); return;  /* 00acea73 JMP 0x403394 */
}
void fn_00acea78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acea78u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00acea78 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acea7bu, 5u, 0xff934914e9ull, 0x0ull);
    c->eip = 0xacea7bu; recomp_jump(c, 0x403394u); return;  /* 00acea7b JMP 0x403394 */
}
void fn_00acea80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acea80u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00acea80 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00acea83u, 5u, 0xff934e9be9ull, 0x0ull);
    c->eip = 0xacea83u; recomp_jump(c, 0x403923u); return;  /* 00acea83 JMP 0x403923 */
}
void fn_00acea88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acea88u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00acea88 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00acea8bu, 5u, 0xff934e93e9ull, 0x0ull);
    c->eip = 0xacea8bu; recomp_jump(c, 0x403923u); return;  /* 00acea8b JMP 0x403923 */
}
void fn_00acea90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acea90u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00acea90 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00acea93u, 5u, 0xff934e8be9ull, 0x0ull);
    c->eip = 0xacea93u; recomp_jump(c, 0x403923u); return;  /* 00acea93 JMP 0x403923 */
}
void fn_00acea98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acea98u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00acea98 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00acea9bu, 5u, 0xff9348f4e9ull, 0x0ull);
    c->eip = 0xacea9bu; recomp_jump(c, 0x403394u); return;  /* 00acea9b JMP 0x403394 */
}
void fn_00aceaa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceaa0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aceaa0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aceaa3u, 5u, 0xff9348ece9ull, 0x0ull);
    c->eip = 0xaceaa3u; recomp_jump(c, 0x403394u); return;  /* 00aceaa3 JMP 0x403394 */
}
void fn_00aceaa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceaa8u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00aceaa8 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00aceaaeu, 5u, 0xff934e70e9ull, 0x0ull);
    c->eip = 0xaceaaeu; recomp_jump(c, 0x403923u); return;  /* 00aceaae JMP 0x403923 */
}
void fn_00aceab3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceab3u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aceab3 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aceab6u, 5u, 0xff937824e9ull, 0x0ull);
    c->eip = 0xaceab6u; recomp_jump(c, 0x4062dfu); return;  /* 00aceab6 JMP 0x4062df */
}
void fn_00aceabb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceabbu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aceabb LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aceabeu, 5u, 0xff934e60e9ull, 0x0ull);
    c->eip = 0xaceabeu; recomp_jump(c, 0x403923u); return;  /* 00aceabe JMP 0x403923 */
}
void fn_00aceac3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceac3u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aceac3 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aceac6u, 5u, 0xff934e58e9ull, 0x0ull);
    c->eip = 0xaceac6u; recomp_jump(c, 0x403923u); return;  /* 00aceac6 JMP 0x403923 */
}
void fn_00aceacb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceacbu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aceacb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aceaceu, 5u, 0xff9348c1e9ull, 0x0ull);
    c->eip = 0xaceaceu; recomp_jump(c, 0x403394u); return;  /* 00aceace JMP 0x403394 */
}
void fn_00acead3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acead3u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00acead3 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00acead9u, 5u, 0xff934e45e9ull, 0x0ull);
    c->eip = 0xacead9u; recomp_jump(c, 0x403923u); return;  /* 00acead9 JMP 0x403923 */
}
void fn_00aceade(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceadeu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aceade LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aceae1u, 5u, 0xff934e3de9ull, 0x0ull);
    c->eip = 0xaceae1u; recomp_jump(c, 0x403923u); return;  /* 00aceae1 JMP 0x403923 */
}
void fn_00aceae6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceae6u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aceae6 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aceae9u, 5u, 0xff9348a6e9ull, 0x0ull);
    c->eip = 0xaceae9u; recomp_jump(c, 0x403394u); return;  /* 00aceae9 JMP 0x403394 */
}
void fn_00aceaee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceaeeu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aceaee LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aceaf1u, 5u, 0xff945a73e9ull, 0x0ull);
    c->eip = 0xaceaf1u; recomp_jump(c, 0x414569u); return;  /* 00aceaf1 JMP 0x414569 */
}
void fn_00aceaf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceaf6u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00aceaf6 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00aceafcu, 5u, 0xff934e22e9ull, 0x0ull);
    c->eip = 0xaceafcu; recomp_jump(c, 0x403923u); return;  /* 00aceafc JMP 0x403923 */
}
void fn_00aceb01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceb01u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aceb01 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aceb07u, 5u, 0xff934e17e9ull, 0x0ull);
    c->eip = 0xaceb07u; recomp_jump(c, 0x403923u); return;  /* 00aceb07 JMP 0x403923 */
}
void fn_00aceb18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceb18u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aceb18 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aceb1bu, 5u, 0xff934e03e9ull, 0x0ull);
    c->eip = 0xaceb1bu; recomp_jump(c, 0x403923u); return;  /* 00aceb1b JMP 0x403923 */
}
void fn_00aceb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceb20u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aceb20 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aceb23u, 5u, 0xff934dfbe9ull, 0x0ull);
    c->eip = 0xaceb23u; recomp_jump(c, 0x403923u); return;  /* 00aceb23 JMP 0x403923 */
}
void fn_00aceb28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceb28u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aceb28 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aceb2bu, 5u, 0xff934864e9ull, 0x0ull);
    c->eip = 0xaceb2bu; recomp_jump(c, 0x403394u); return;  /* 00aceb2b JMP 0x403394 */
}
void fn_00aceb30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceb30u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aceb30 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aceb36u, 5u, 0xff934de8e9ull, 0x0ull);
    c->eip = 0xaceb36u; recomp_jump(c, 0x403923u); return;  /* 00aceb36 JMP 0x403923 */
}
void fn_00aceb3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceb3bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aceb3b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aceb3eu, 5u, 0xff933aebe9ull, 0x0ull);
    c->eip = 0xaceb3eu; recomp_jump(c, 0x40262eu); return;  /* 00aceb3e JMP 0x40262e */
}
void fn_00aceb43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceb43u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aceb43 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aceb46u, 5u, 0xff934dd8e9ull, 0x0ull);
    c->eip = 0xaceb46u; recomp_jump(c, 0x403923u); return;  /* 00aceb46 JMP 0x403923 */
}
void fn_00aceb4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceb4bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aceb4b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aceb4eu, 5u, 0xff934dd0e9ull, 0x0ull);
    c->eip = 0xaceb4eu; recomp_jump(c, 0x403923u); return;  /* 00aceb4e JMP 0x403923 */
}
void fn_00aceb53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceb53u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aceb53 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aceb56u, 5u, 0xff934839e9ull, 0x0ull);
    c->eip = 0xaceb56u; recomp_jump(c, 0x403394u); return;  /* 00aceb56 JMP 0x403394 */
}
void fn_00aceb5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceb5bu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00aceb5b LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00aceb61u, 5u, 0xff934dbde9ull, 0x0ull);
    c->eip = 0xaceb61u; recomp_jump(c, 0x403923u); return;  /* 00aceb61 JMP 0x403923 */
}
void fn_00aceb66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceb66u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aceb66 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aceb69u, 5u, 0xff933ac0e9ull, 0x0ull);
    c->eip = 0xaceb69u; recomp_jump(c, 0x40262eu); return;  /* 00aceb69 JMP 0x40262e */
}
void fn_00aceb6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceb6eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aceb6e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aceb71u, 5u, 0xff93481ee9ull, 0x0ull);
    c->eip = 0xaceb71u; recomp_jump(c, 0x403394u); return;  /* 00aceb71 JMP 0x403394 */
}
void fn_00aceb76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceb76u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00aceb76 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00aceb7cu, 5u, 0xff934da2e9ull, 0x0ull);
    c->eip = 0xaceb7cu; recomp_jump(c, 0x403923u); return;  /* 00aceb7c JMP 0x403923 */
}
void fn_00aceb81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceb81u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aceb81 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aceb84u, 5u, 0xff93480be9ull, 0x0ull);
    c->eip = 0xaceb84u; recomp_jump(c, 0x403394u); return;  /* 00aceb84 JMP 0x403394 */
}
void fn_00aceb89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceb89u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aceb89 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aceb8fu, 5u, 0xff934d8fe9ull, 0x0ull);
    c->eip = 0xaceb8fu; recomp_jump(c, 0x403923u); return;  /* 00aceb8f JMP 0x403923 */
}
void fn_00aceb94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceb94u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aceb94 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aceb97u, 5u, 0xff9459cde9ull, 0x0ull);
    c->eip = 0xaceb97u; recomp_jump(c, 0x414569u); return;  /* 00aceb97 JMP 0x414569 */
}
void fn_00aceb9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aceb9cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aceb9c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aceb9fu, 5u, 0xff9459c5e9ull, 0x0ull);
    c->eip = 0xaceb9fu; recomp_jump(c, 0x414569u); return;  /* 00aceb9f JMP 0x414569 */
}
void fn_00acebb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acebb0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00acebb0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acebb3u, 5u, 0xff933a5ae8ull, 0x0ull);
    {   /* 00acebb3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacebb8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acebb8u);
    s3_instruction(c, 0x00acebb8u, 1u, 0x59ull, 0x0ull);
    {   /* 00acebb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acebb9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acebb9 RET */
}
void fn_00acebba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acebbau, 3u, 0xe875ffull, 0x0ull);
    {   /* 00acebba PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acebbdu, 5u, 0xff933a50e8ull, 0x0ull);
    {   /* 00acebbd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacebc2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acebc2u);
    s3_instruction(c, 0x00acebc2u, 1u, 0x59ull, 0x0ull);
    {   /* 00acebc2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acebc3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acebc3 RET */
}
void fn_00acebc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acebc4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00acebc4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00acebc7u, 5u, 0xff956f71e9ull, 0x0ull);
    c->eip = 0xacebc7u; recomp_jump(c, 0x425b3du); return;  /* 00acebc7 JMP 0x425b3d */
}
void fn_00acebcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acebccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acebcc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acebcfu, 5u, 0xff933a8ae9ull, 0x0ull);
    c->eip = 0xacebcfu; recomp_jump(c, 0x40265eu); return;  /* 00acebcf JMP 0x40265e */
}
void fn_00acebd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acebd4u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00acebd4 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acebd7u, 5u, 0xff933a36e8ull, 0x0ull);
    {   /* 00acebd7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacebdcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acebdcu);
    s3_instruction(c, 0x00acebdcu, 1u, 0x59ull, 0x0ull);
    {   /* 00acebdc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acebddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acebdd RET */
}
void fn_00acebde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acebdeu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00acebde LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00acebe1u, 5u, 0xff933a78e9ull, 0x0ull);
    c->eip = 0xacebe1u; recomp_jump(c, 0x40265eu); return;  /* 00acebe1 JMP 0x40265e */
}
void fn_00acebe6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acebe6u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00acebe6 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00acebe9u, 5u, 0xff933a24e8ull, 0x0ull);
    {   /* 00acebe9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xacebeeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00acebeeu);
    s3_instruction(c, 0x00acebeeu, 1u, 0x59ull, 0x0ull);
    {   /* 00acebee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00acebefu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00acebef RET */
}
void fn_00acebfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acebfcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00acebfc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00acebffu, 5u, 0xff945965e9ull, 0x0ull);
    c->eip = 0xacebffu; recomp_jump(c, 0x414569u); return;  /* 00acebff JMP 0x414569 */
}
void fn_00acec04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acec04u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00acec04 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00acec07u, 5u, 0xff95988ce9ull, 0x0ull);
    c->eip = 0xacec07u; recomp_jump(c, 0x428498u); return;  /* 00acec07 JMP 0x428498 */
}
void fn_00acec0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acec0cu, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00acec0c LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00acec12u, 5u, 0xff934d0ce9ull, 0x0ull);
    c->eip = 0xacec12u; recomp_jump(c, 0x403923u); return;  /* 00acec12 JMP 0x403923 */
}
void fn_00acec17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acec17u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00acec17 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00acec1du, 5u, 0xff934d01e9ull, 0x0ull);
    c->eip = 0xacec1du; recomp_jump(c, 0x403923u); return;  /* 00acec1d JMP 0x403923 */
}
void fn_00acec22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acec22u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00acec22 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00acec25u, 5u, 0xff93476ae9ull, 0x0ull);
    c->eip = 0xacec25u; recomp_jump(c, 0x403394u); return;  /* 00acec25 JMP 0x403394 */
}
void fn_00acec2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acec2au, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00acec2a LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00acec30u, 5u, 0xff934ceee9ull, 0x0ull);
    c->eip = 0xacec30u; recomp_jump(c, 0x403923u); return;  /* 00acec30 JMP 0x403923 */
}
void fn_00acec35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acec35u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00acec35 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00acec38u, 5u, 0xff94592ce9ull, 0x0ull);
    c->eip = 0xacec38u; recomp_jump(c, 0x414569u); return;  /* 00acec38 JMP 0x414569 */
}
void fn_00acec3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00acec3du, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00acec3d LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00acec43u, 5u, 0xff934cdbe9ull, 0x0ull);
    c->eip = 0xacec43u; recomp_jump(c, 0x403923u); return;  /* 00acec43 JMP 0x403923 */
}
