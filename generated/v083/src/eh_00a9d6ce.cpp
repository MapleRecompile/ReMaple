#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a9d6ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d6ceu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a9d6ce LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a9d6d4u, 5u, 0xff96624ae9ull, 0x0ull);
    c->eip = 0xa9d6d4u; recomp_jump(c, 0x403923u); return;  /* 00a9d6d4 JMP 0x403923 */
}
void fn_00a9d6d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d6d9u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a9d6d9 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a9d6dcu, 5u, 0xff966242e9ull, 0x0ull);
    c->eip = 0xa9d6dcu; recomp_jump(c, 0x403923u); return;  /* 00a9d6dc JMP 0x403923 */
}
void fn_00a9d6e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d6e1u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9d6e1 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9d6e4u, 5u, 0xff96623ae9ull, 0x0ull);
    c->eip = 0xa9d6e4u; recomp_jump(c, 0x403923u); return;  /* 00a9d6e4 JMP 0x403923 */
}
void fn_00a9d6e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d6e9u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a9d6e9 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a9d6efu, 5u, 0xff96622fe9ull, 0x0ull);
    c->eip = 0xa9d6efu; recomp_jump(c, 0x403923u); return;  /* 00a9d6ef JMP 0x403923 */
}
void fn_00a9d6f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d6f4u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00a9d6f4 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00a9d6fau, 5u, 0xff966224e9ull, 0x0ull);
    c->eip = 0xa9d6fau; recomp_jump(c, 0x403923u); return;  /* 00a9d6fa JMP 0x403923 */
}
void fn_00a9d6ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d6ffu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a9d6ff LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a9d702u, 5u, 0xff96621ce9ull, 0x0ull);
    c->eip = 0xa9d702u; recomp_jump(c, 0x403923u); return;  /* 00a9d702 JMP 0x403923 */
}
void fn_00a9d707(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d707u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a9d707 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a9d70du, 5u, 0xff966211e9ull, 0x0ull);
    c->eip = 0xa9d70du; recomp_jump(c, 0x403923u); return;  /* 00a9d70d JMP 0x403923 */
}
void fn_00a9d712(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d712u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9d712 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9d715u, 5u, 0xff964f44e9ull, 0x0ull);
    c->eip = 0xa9d715u; recomp_jump(c, 0x40265eu); return;  /* 00a9d715 JMP 0x40265e */
}
void fn_00a9d71a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d71au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9d71a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d71du, 5u, 0xff965c72e9ull, 0x0ull);
    c->eip = 0xa9d71du; recomp_jump(c, 0x403394u); return;  /* 00a9d71d JMP 0x403394 */
}
void fn_00a9d722(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d722u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00a9d722 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00a9d728u, 5u, 0xff9661f6e9ull, 0x0ull);
    c->eip = 0xa9d728u; recomp_jump(c, 0x403923u); return;  /* 00a9d728 JMP 0x403923 */
}
void fn_00a9d72d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d72du, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9d72d LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9d730u, 5u, 0xff964f29e9ull, 0x0ull);
    c->eip = 0xa9d730u; recomp_jump(c, 0x40265eu); return;  /* 00a9d730 JMP 0x40265e */
}
void fn_00a9d735(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d735u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d735 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d738u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a9d738 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9d73bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9d73b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9d73du, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9d74b; }  /* 00a9d73d JE 0xa9d74b */
    s3_instruction(c, 0x00a9d743u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9d743 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9d746u, 5u, 0xff964f13e9ull, 0x0ull);
    c->eip = 0xa9d746u; recomp_jump(c, 0x40265eu); return;  /* 00a9d746 JMP 0x40265e */
L_00a9d74b: ;
    s3_instruction(c, 0x00a9d74bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9d74b RET */
}
void fn_00a9d74c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d74cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9d74c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9d74fu, 5u, 0xff965c40e9ull, 0x0ull);
    c->eip = 0xa9d74fu; recomp_jump(c, 0x403394u); return;  /* 00a9d74f JMP 0x403394 */
}
void fn_00a9d754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d754u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d754 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d757u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a9d757 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9d75au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9d75a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9d75cu, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9d76d; }  /* 00a9d75c JE 0xa9d76d */
    s3_instruction(c, 0x00a9d762u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00a9d762 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00a9d768u, 5u, 0xff9661b6e9ull, 0x0ull);
    c->eip = 0xa9d768u; recomp_jump(c, 0x403923u); return;  /* 00a9d768 JMP 0x403923 */
L_00a9d76d: ;
    s3_instruction(c, 0x00a9d76du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9d76d RET */
}
void fn_00a9d76e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d76eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9d76e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9d771u, 5u, 0xff964eb8e9ull, 0x0ull);
    c->eip = 0xa9d771u; recomp_jump(c, 0x40262eu); return;  /* 00a9d771 JMP 0x40262e */
}
void fn_00a9d776(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d776u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9d776 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9d779u, 5u, 0xff965c16e9ull, 0x0ull);
    c->eip = 0xa9d779u; recomp_jump(c, 0x403394u); return;  /* 00a9d779 JMP 0x403394 */
}
void fn_00a9d77e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d77eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9d77e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9d781u, 5u, 0xff96619de9ull, 0x0ull);
    c->eip = 0xa9d781u; recomp_jump(c, 0x403923u); return;  /* 00a9d781 JMP 0x403923 */
}
void fn_00a9d786(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d786u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9d786 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9d789u, 5u, 0xff965c06e9ull, 0x0ull);
    c->eip = 0xa9d789u; recomp_jump(c, 0x403394u); return;  /* 00a9d789 JMP 0x403394 */
}
void fn_00a9d78e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d78eu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a9d78e LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a9d794u, 5u, 0xff96618ae9ull, 0x0ull);
    c->eip = 0xa9d794u; recomp_jump(c, 0x403923u); return;  /* 00a9d794 JMP 0x403923 */
}
void fn_00a9d799(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d799u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a9d799 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a9d79fu, 5u, 0xff976e22e9ull, 0x0ull);
    c->eip = 0xa9d79fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9d79f JMP 0x4145c6 */
}
void fn_00a9d7a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d7a4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9d7a4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d7a7u, 5u, 0xff976d91e9ull, 0x0ull);
    c->eip = 0xa9d7a7u; recomp_jump(c, 0x41453du); return;  /* 00a9d7a7 JMP 0x41453d */
}
void fn_00a9d7ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d7acu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9d7ac MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9d7afu, 5u, 0xff965be0e9ull, 0x0ull);
    c->eip = 0xa9d7afu; recomp_jump(c, 0x403394u); return;  /* 00a9d7af JMP 0x403394 */
}
void fn_00a9d7b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d7b4u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00a9d7b4 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00a9d7bau, 5u, 0xff966164e9ull, 0x0ull);
    c->eip = 0xa9d7bau; recomp_jump(c, 0x403923u); return;  /* 00a9d7ba JMP 0x403923 */
}
void fn_00a9d7cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d7ccu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9d7cc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9d7cfu, 5u, 0xff964e5ae9ull, 0x0ull);
    c->eip = 0xa9d7cfu; recomp_jump(c, 0x40262eu); return;  /* 00a9d7cf JMP 0x40262e */
}
void fn_00a9d7d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d7d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9d7d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d7d7u, 5u, 0xff976d61e9ull, 0x0ull);
    c->eip = 0xa9d7d7u; recomp_jump(c, 0x41453du); return;  /* 00a9d7d7 JMP 0x41453d */
}
void fn_00a9d7dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d7dcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9d7dc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9d7dfu, 5u, 0xff964e7ae9ull, 0x0ull);
    c->eip = 0xa9d7dfu; recomp_jump(c, 0x40265eu); return;  /* 00a9d7df JMP 0x40265e */
}
void fn_00a9d7e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d7e4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9d7e4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d7e7u, 5u, 0xff976ddae9ull, 0x0ull);
    c->eip = 0xa9d7e7u; recomp_jump(c, 0x4145c6u); return;  /* 00a9d7e7 JMP 0x4145c6 */
}
void fn_00a9d7ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d7ecu, 3u, 0x304d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x30u));  /* 00a9d7ec MOV ECX,dword ptr [EBP + 0x30] */
    s3_instruction(c, 0x00a9d7efu, 5u, 0xff965ba0e9ull, 0x0ull);
    c->eip = 0xa9d7efu; recomp_jump(c, 0x403394u); return;  /* 00a9d7ef JMP 0x403394 */
}
void fn_00a9d7f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d7f4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9d7f4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9d7f7u, 5u, 0xff966127e9ull, 0x0ull);
    c->eip = 0xa9d7f7u; recomp_jump(c, 0x403923u); return;  /* 00a9d7f7 JMP 0x403923 */
}
void fn_00a9d7fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d7fcu, 3u, 0x304d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x30u));  /* 00a9d7fc MOV ECX,dword ptr [EBP + 0x30] */
    s3_instruction(c, 0x00a9d7ffu, 5u, 0xff965b90e9ull, 0x0ull);
    c->eip = 0xa9d7ffu; recomp_jump(c, 0x403394u); return;  /* 00a9d7ff JMP 0x403394 */
}
void fn_00a9d804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d804u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9d804 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9d807u, 5u, 0xff966117e9ull, 0x0ull);
    c->eip = 0xa9d807u; recomp_jump(c, 0x403923u); return;  /* 00a9d807 JMP 0x403923 */
}
void fn_00a9d80c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d80cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9d80c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9d80fu, 5u, 0xff96610fe9ull, 0x0ull);
    c->eip = 0xa9d80fu; recomp_jump(c, 0x403923u); return;  /* 00a9d80f JMP 0x403923 */
}
void fn_00a9d814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d814u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9d814 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9d817u, 5u, 0xff966107e9ull, 0x0ull);
    c->eip = 0xa9d817u; recomp_jump(c, 0x403923u); return;  /* 00a9d817 JMP 0x403923 */
}
void fn_00a9d81c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d81cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9d81c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9d81fu, 5u, 0xff9660ffe9ull, 0x0ull);
    c->eip = 0xa9d81fu; recomp_jump(c, 0x403923u); return;  /* 00a9d81f JMP 0x403923 */
}
void fn_00a9d824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d824u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9d824 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9d827u, 5u, 0xff9660f7e9ull, 0x0ull);
    c->eip = 0xa9d827u; recomp_jump(c, 0x403923u); return;  /* 00a9d827 JMP 0x403923 */
}
void fn_00a9d82c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d82cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9d82c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9d82fu, 5u, 0xff9660efe9ull, 0x0ull);
    c->eip = 0xa9d82fu; recomp_jump(c, 0x403923u); return;  /* 00a9d82f JMP 0x403923 */
}
void fn_00a9d834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d834u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9d834 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9d837u, 5u, 0xff9660e7e9ull, 0x0ull);
    c->eip = 0xa9d837u; recomp_jump(c, 0x403923u); return;  /* 00a9d837 JMP 0x403923 */
}
void fn_00a9d83c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d83cu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9d83c MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9d83fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a9d83f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9d842u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9d842 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9d844u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9d852; }  /* 00a9d844 JE 0xa9d852 */
    s3_instruction(c, 0x00a9d84au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a9d84a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9d84du, 5u, 0xff976d74e9ull, 0x0ull);
    c->eip = 0xa9d84du; recomp_jump(c, 0x4145c6u); return;  /* 00a9d84d JMP 0x4145c6 */
L_00a9d852: ;
    s3_instruction(c, 0x00a9d852u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9d852 RET */
}
void fn_00a9d860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d860u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9d860 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9d863u, 5u, 0xff976d5ee9ull, 0x0ull);
    c->eip = 0xa9d863u; recomp_jump(c, 0x4145c6u); return;  /* 00a9d863 JMP 0x4145c6 */
}
void fn_00a9d868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d868u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9d868 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9d86bu, 5u, 0xff964dbee9ull, 0x0ull);
    c->eip = 0xa9d86bu; recomp_jump(c, 0x40262eu); return;  /* 00a9d86b JMP 0x40262e */
}
void fn_00a9d870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d870u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d870 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d873u, 5u, 0xff965b1ce9ull, 0x0ull);
    c->eip = 0xa9d873u; recomp_jump(c, 0x403394u); return;  /* 00a9d873 JMP 0x403394 */
}
void fn_00a9d878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d878u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9d878 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9d87bu, 5u, 0xff9660a3e9ull, 0x0ull);
    c->eip = 0xa9d87bu; recomp_jump(c, 0x403923u); return;  /* 00a9d87b JMP 0x403923 */
}
void fn_00a9d880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d880u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9d880 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9d883u, 5u, 0xff964d8ae8ull, 0x0ull);
    {   /* 00a9d883 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9d888u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9d888u);
    s3_instruction(c, 0x00a9d888u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9d888 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9d889u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9d889 RET */
}
void fn_00a9d88a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d88au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9d88a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9d88du, 5u, 0xffba760fe9ull, 0x0ull);
    c->eip = 0xa9d88du; recomp_jump(c, 0x644ea1u); return;  /* 00a9d88d JMP 0x644ea1 */
}
void fn_00a9d892(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d892u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9d892 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9d895u, 5u, 0xff965afae9ull, 0x0ull);
    c->eip = 0xa9d895u; recomp_jump(c, 0x403394u); return;  /* 00a9d895 JMP 0x403394 */
}
void fn_00a9d89a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d89au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9d89a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9d89du, 5u, 0xff966081e9ull, 0x0ull);
    c->eip = 0xa9d89du; recomp_jump(c, 0x403923u); return;  /* 00a9d89d JMP 0x403923 */
}
void fn_00a9d8a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d8a2u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9d8a2 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9d8a5u, 5u, 0xff965aeae9ull, 0x0ull);
    c->eip = 0xa9d8a5u; recomp_jump(c, 0x403394u); return;  /* 00a9d8a5 JMP 0x403394 */
}
void fn_00a9d8aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d8aau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9d8aa LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9d8adu, 5u, 0xff966071e9ull, 0x0ull);
    c->eip = 0xa9d8adu; recomp_jump(c, 0x403923u); return;  /* 00a9d8ad JMP 0x403923 */
}
void fn_00a9d8b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d8b2u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9d8b2 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9d8b5u, 5u, 0xff965adae9ull, 0x0ull);
    c->eip = 0xa9d8b5u; recomp_jump(c, 0x403394u); return;  /* 00a9d8b5 JMP 0x403394 */
}
void fn_00a9d8ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d8bau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9d8ba LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9d8bdu, 5u, 0xff966061e9ull, 0x0ull);
    c->eip = 0xa9d8bdu; recomp_jump(c, 0x403923u); return;  /* 00a9d8bd JMP 0x403923 */
}
void fn_00a9d8c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d8c2u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9d8c2 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9d8c5u, 5u, 0xff965acae9ull, 0x0ull);
    c->eip = 0xa9d8c5u; recomp_jump(c, 0x403394u); return;  /* 00a9d8c5 JMP 0x403394 */
}
void fn_00a9d8ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d8cau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9d8ca LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9d8cdu, 5u, 0xff966051e9ull, 0x0ull);
    c->eip = 0xa9d8cdu; recomp_jump(c, 0x403923u); return;  /* 00a9d8cd JMP 0x403923 */
}
void fn_00a9d8d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d8d2u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9d8d2 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9d8d5u, 5u, 0xff965abae9ull, 0x0ull);
    c->eip = 0xa9d8d5u; recomp_jump(c, 0x403394u); return;  /* 00a9d8d5 JMP 0x403394 */
}
void fn_00a9d8da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d8dau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9d8da LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9d8ddu, 5u, 0xff966041e9ull, 0x0ull);
    c->eip = 0xa9d8ddu; recomp_jump(c, 0x403923u); return;  /* 00a9d8dd JMP 0x403923 */
}
void fn_00a9d8e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d8e2u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9d8e2 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9d8e5u, 5u, 0xff965aaae9ull, 0x0ull);
    c->eip = 0xa9d8e5u; recomp_jump(c, 0x403394u); return;  /* 00a9d8e5 JMP 0x403394 */
}
void fn_00a9d8ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d8eau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9d8ea LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9d8edu, 5u, 0xff966031e9ull, 0x0ull);
    c->eip = 0xa9d8edu; recomp_jump(c, 0x403923u); return;  /* 00a9d8ed JMP 0x403923 */
}
void fn_00a9d8f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d8f2u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9d8f2 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9d8f5u, 5u, 0xff965a9ae9ull, 0x0ull);
    c->eip = 0xa9d8f5u; recomp_jump(c, 0x403394u); return;  /* 00a9d8f5 JMP 0x403394 */
}
void fn_00a9d8fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d8fau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9d8fa LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9d8fdu, 5u, 0xff966021e9ull, 0x0ull);
    c->eip = 0xa9d8fdu; recomp_jump(c, 0x403923u); return;  /* 00a9d8fd JMP 0x403923 */
}
void fn_00a9d90c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d90cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d90c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d90fu, 5u, 0xff966336e9ull, 0x0ull);
    c->eip = 0xa9d90fu; recomp_jump(c, 0x403c4au); return;  /* 00a9d90f JMP 0x403c4a */
}
void fn_00a9d914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d914u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9d914 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d917u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a9d917 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a9d91au, 5u, 0xff976ca7e9ull, 0x0ull);
    c->eip = 0xa9d91au; recomp_jump(c, 0x4145c6u); return;  /* 00a9d91a JMP 0x4145c6 */
}
void fn_00a9d92c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d92cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9d92c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9d92fu, 5u, 0xff965a60e9ull, 0x0ull);
    c->eip = 0xa9d92fu; recomp_jump(c, 0x403394u); return;  /* 00a9d92f JMP 0x403394 */
}
void fn_00a9d934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d934u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9d934 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9d937u, 5u, 0xff965fe7e9ull, 0x0ull);
    c->eip = 0xa9d937u; recomp_jump(c, 0x403923u); return;  /* 00a9d937 JMP 0x403923 */
}
void fn_00a9d93c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d93cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9d93c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9d93fu, 5u, 0xff964ceae9ull, 0x0ull);
    c->eip = 0xa9d93fu; recomp_jump(c, 0x40262eu); return;  /* 00a9d93f JMP 0x40262e */
}
void fn_00a9d944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d944u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9d944 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9d947u, 5u, 0xff965a48e9ull, 0x0ull);
    c->eip = 0xa9d947u; recomp_jump(c, 0x403394u); return;  /* 00a9d947 JMP 0x403394 */
}
void fn_00a9d94c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d94cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9d94c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9d94fu, 5u, 0xff965fcfe9ull, 0x0ull);
    c->eip = 0xa9d94fu; recomp_jump(c, 0x403923u); return;  /* 00a9d94f JMP 0x403923 */
}
void fn_00a9d954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d954u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9d954 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9d957u, 5u, 0xff964cd2e9ull, 0x0ull);
    c->eip = 0xa9d957u; recomp_jump(c, 0x40262eu); return;  /* 00a9d957 JMP 0x40262e */
}
void fn_00a9d968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d968u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9d968 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9d96bu, 5u, 0xff964cbee9ull, 0x0ull);
    c->eip = 0xa9d96bu; recomp_jump(c, 0x40262eu); return;  /* 00a9d96b JMP 0x40262e */
}
void fn_00a9d970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d970u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9d970 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9d973u, 5u, 0xff965a1ce9ull, 0x0ull);
    c->eip = 0xa9d973u; recomp_jump(c, 0x403394u); return;  /* 00a9d973 JMP 0x403394 */
}
void fn_00a9d978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d978u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00a9d978 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00a9d97eu, 5u, 0xff965fa0e9ull, 0x0ull);
    c->eip = 0xa9d97eu; recomp_jump(c, 0x403923u); return;  /* 00a9d97e JMP 0x403923 */
}
void fn_00a9d983(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d983u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9d983 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9d986u, 5u, 0xff965a09e9ull, 0x0ull);
    c->eip = 0xa9d986u; recomp_jump(c, 0x403394u); return;  /* 00a9d986 JMP 0x403394 */
}
void fn_00a9d98b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d98bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9d98b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9d98eu, 5u, 0xff964ccbe9ull, 0x0ull);
    c->eip = 0xa9d98eu; recomp_jump(c, 0x40265eu); return;  /* 00a9d98e JMP 0x40265e */
}
void fn_00a9d993(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d993u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a9d993 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a9d999u, 5u, 0xff965f85e9ull, 0x0ull);
    c->eip = 0xa9d999u; recomp_jump(c, 0x403923u); return;  /* 00a9d999 JMP 0x403923 */
}
void fn_00a9d99e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d99eu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a9d99e LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a9d9a4u, 5u, 0xff965f7ae9ull, 0x0ull);
    c->eip = 0xa9d9a4u; recomp_jump(c, 0x403923u); return;  /* 00a9d9a4 JMP 0x403923 */
}
void fn_00a9d9a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d9a9u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9d9a9 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9d9acu, 5u, 0xff9659e3e9ull, 0x0ull);
    c->eip = 0xa9d9acu; recomp_jump(c, 0x403394u); return;  /* 00a9d9ac JMP 0x403394 */
}
void fn_00a9d9b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d9b1u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00a9d9b1 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00a9d9b7u, 5u, 0xff965f67e9ull, 0x0ull);
    c->eip = 0xa9d9b7u; recomp_jump(c, 0x403923u); return;  /* 00a9d9b7 JMP 0x403923 */
}
void fn_00a9d9bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d9bcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9d9bc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9d9bfu, 5u, 0xff964c6ae9ull, 0x0ull);
    c->eip = 0xa9d9bfu; recomp_jump(c, 0x40262eu); return;  /* 00a9d9bf JMP 0x40262e */
}
void fn_00a9d9c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d9c4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9d9c4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9d9c7u, 5u, 0xff9659c8e9ull, 0x0ull);
    c->eip = 0xa9d9c7u; recomp_jump(c, 0x403394u); return;  /* 00a9d9c7 JMP 0x403394 */
}
void fn_00a9d9cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d9ccu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9d9cc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9d9cfu, 5u, 0xff965f4fe9ull, 0x0ull);
    c->eip = 0xa9d9cfu; recomp_jump(c, 0x403923u); return;  /* 00a9d9cf JMP 0x403923 */
}
void fn_00a9d9d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d9d4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9d9d4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9d9d7u, 5u, 0xff9659b8e9ull, 0x0ull);
    c->eip = 0xa9d9d7u; recomp_jump(c, 0x403394u); return;  /* 00a9d9d7 JMP 0x403394 */
}
void fn_00a9d9dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d9dcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9d9dc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9d9dfu, 5u, 0xff965f3fe9ull, 0x0ull);
    c->eip = 0xa9d9dfu; recomp_jump(c, 0x403923u); return;  /* 00a9d9df JMP 0x403923 */
}
void fn_00a9d9e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d9e4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9d9e4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9d9e7u, 5u, 0xff9659a8e9ull, 0x0ull);
    c->eip = 0xa9d9e7u; recomp_jump(c, 0x403394u); return;  /* 00a9d9e7 JMP 0x403394 */
}
void fn_00a9d9ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d9ecu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9d9ec LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9d9efu, 5u, 0xff965f2fe9ull, 0x0ull);
    c->eip = 0xa9d9efu; recomp_jump(c, 0x403923u); return;  /* 00a9d9ef JMP 0x403923 */
}
void fn_00a9d9f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d9f4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9d9f4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9d9f7u, 5u, 0xff965998e9ull, 0x0ull);
    c->eip = 0xa9d9f7u; recomp_jump(c, 0x403394u); return;  /* 00a9d9f7 JMP 0x403394 */
}
void fn_00a9d9fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9d9fcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9d9fc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9d9ffu, 5u, 0xff965f1fe9ull, 0x0ull);
    c->eip = 0xa9d9ffu; recomp_jump(c, 0x403923u); return;  /* 00a9d9ff JMP 0x403923 */
}
void fn_00a9da04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9da04u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9da04 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9da07u, 5u, 0xff965988e9ull, 0x0ull);
    c->eip = 0xa9da07u; recomp_jump(c, 0x403394u); return;  /* 00a9da07 JMP 0x403394 */
}
void fn_00a9da0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9da0cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9da0c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9da0fu, 5u, 0xff965f0fe9ull, 0x0ull);
    c->eip = 0xa9da0fu; recomp_jump(c, 0x403923u); return;  /* 00a9da0f JMP 0x403923 */
}
void fn_00a9da14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9da14u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9da14 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9da17u, 5u, 0xff965978e9ull, 0x0ull);
    c->eip = 0xa9da17u; recomp_jump(c, 0x403394u); return;  /* 00a9da17 JMP 0x403394 */
}
void fn_00a9da1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9da1cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9da1c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9da1fu, 5u, 0xff965effe9ull, 0x0ull);
    c->eip = 0xa9da1fu; recomp_jump(c, 0x403923u); return;  /* 00a9da1f JMP 0x403923 */
}
void fn_00a9da24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9da24u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9da24 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9da27u, 5u, 0xff965968e9ull, 0x0ull);
    c->eip = 0xa9da27u; recomp_jump(c, 0x403394u); return;  /* 00a9da27 JMP 0x403394 */
}
void fn_00a9da2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9da2cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9da2c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9da2fu, 5u, 0xff965eefe9ull, 0x0ull);
    c->eip = 0xa9da2fu; recomp_jump(c, 0x403923u); return;  /* 00a9da2f JMP 0x403923 */
}
void fn_00a9da34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9da34u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9da34 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9da37u, 5u, 0xff965958e9ull, 0x0ull);
    c->eip = 0xa9da37u; recomp_jump(c, 0x403394u); return;  /* 00a9da37 JMP 0x403394 */
}
void fn_00a9da3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9da3cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9da3c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9da3fu, 5u, 0xff965edfe9ull, 0x0ull);
    c->eip = 0xa9da3fu; recomp_jump(c, 0x403923u); return;  /* 00a9da3f JMP 0x403923 */
}
void fn_00a9da44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9da44u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9da44 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9da47u, 5u, 0xff965948e9ull, 0x0ull);
    c->eip = 0xa9da47u; recomp_jump(c, 0x403394u); return;  /* 00a9da47 JMP 0x403394 */
}
void fn_00a9da4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9da4cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9da4c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9da4fu, 5u, 0xff965ecfe9ull, 0x0ull);
    c->eip = 0xa9da4fu; recomp_jump(c, 0x403923u); return;  /* 00a9da4f JMP 0x403923 */
}
void fn_00a9da54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9da54u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9da54 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9da57u, 5u, 0xff965938e9ull, 0x0ull);
    c->eip = 0xa9da57u; recomp_jump(c, 0x403394u); return;  /* 00a9da57 JMP 0x403394 */
}
void fn_00a9da5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9da5cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9da5c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9da5fu, 5u, 0xff965ebfe9ull, 0x0ull);
    c->eip = 0xa9da5fu; recomp_jump(c, 0x403923u); return;  /* 00a9da5f JMP 0x403923 */
}
void fn_00a9da64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9da64u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9da64 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9da67u, 5u, 0xff965928e9ull, 0x0ull);
    c->eip = 0xa9da67u; recomp_jump(c, 0x403394u); return;  /* 00a9da67 JMP 0x403394 */
}
void fn_00a9da6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9da6cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9da6c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9da6fu, 5u, 0xff965eafe9ull, 0x0ull);
    c->eip = 0xa9da6fu; recomp_jump(c, 0x403923u); return;  /* 00a9da6f JMP 0x403923 */
}
void fn_00a9da74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9da74u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9da74 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9da77u, 5u, 0xff964be2e9ull, 0x0ull);
    c->eip = 0xa9da77u; recomp_jump(c, 0x40265eu); return;  /* 00a9da77 JMP 0x40265e */
}
void fn_00a9da7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9da7cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9da7c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9da7fu, 5u, 0xff976b42e9ull, 0x0ull);
    c->eip = 0xa9da7fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9da7f JMP 0x4145c6 */
}
void fn_00a9da84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9da84u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a9da84 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a9da87u, 5u, 0xffa9b05ee9ull, 0x0ull);
    c->eip = 0xa9da87u; recomp_jump(c, 0x538aeau); return;  /* 00a9da87 JMP 0x538aea */
}
void fn_00a9da8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9da8cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9da8c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9da8fu, 5u, 0xff976aa9e9ull, 0x0ull);
    c->eip = 0xa9da8fu; recomp_jump(c, 0x41453du); return;  /* 00a9da8f JMP 0x41453d */
}
void fn_00a9da94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9da94u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9da94 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9da97u, 5u, 0xff964bc2e9ull, 0x0ull);
    c->eip = 0xa9da97u; recomp_jump(c, 0x40265eu); return;  /* 00a9da97 JMP 0x40265e */
}
void fn_00a9da9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9da9cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9da9c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9da9fu, 5u, 0xff976a99e9ull, 0x0ull);
    c->eip = 0xa9da9fu; recomp_jump(c, 0x41453du); return;  /* 00a9da9f JMP 0x41453d */
}
void fn_00a9daa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9daa4u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9daa4 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9daa7u, 5u, 0xff965e77e9ull, 0x0ull);
    c->eip = 0xa9daa7u; recomp_jump(c, 0x403923u); return;  /* 00a9daa7 JMP 0x403923 */
}
void fn_00a9daac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9daacu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9daac MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9daafu, 5u, 0xff9658e0e9ull, 0x0ull);
    c->eip = 0xa9daafu; recomp_jump(c, 0x403394u); return;  /* 00a9daaf JMP 0x403394 */
}
void fn_00a9dab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dab4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9dab4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9dab7u, 5u, 0xff965e67e9ull, 0x0ull);
    c->eip = 0xa9dab7u; recomp_jump(c, 0x403923u); return;  /* 00a9dab7 JMP 0x403923 */
}
void fn_00a9dabc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dabcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9dabc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9dabfu, 5u, 0xff964b9ae9ull, 0x0ull);
    c->eip = 0xa9dabfu; recomp_jump(c, 0x40265eu); return;  /* 00a9dabf JMP 0x40265e */
}
void fn_00a9dac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dac4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9dac4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9dac7u, 5u, 0xff9658c8e9ull, 0x0ull);
    c->eip = 0xa9dac7u; recomp_jump(c, 0x403394u); return;  /* 00a9dac7 JMP 0x403394 */
}
void fn_00a9dacc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9daccu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a9dacc LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a9dad2u, 5u, 0xff965e4ce9ull, 0x0ull);
    c->eip = 0xa9dad2u; recomp_jump(c, 0x403923u); return;  /* 00a9dad2 JMP 0x403923 */
}
void fn_00a9dad7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dad7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9dad7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9dadau, 5u, 0xff976a8ae9ull, 0x0ull);
    c->eip = 0xa9dadau; recomp_jump(c, 0x414569u); return;  /* 00a9dada JMP 0x414569 */
}
void fn_00a9dadf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dadfu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9dadf LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9dae2u, 5u, 0xff965e3ce9ull, 0x0ull);
    c->eip = 0xa9dae2u; recomp_jump(c, 0x403923u); return;  /* 00a9dae2 JMP 0x403923 */
}
void fn_00a9dae7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dae7u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9dae7 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9daeau, 5u, 0xff965e34e9ull, 0x0ull);
    c->eip = 0xa9daeau; recomp_jump(c, 0x403923u); return;  /* 00a9daea JMP 0x403923 */
}
void fn_00a9daef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9daefu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9daef LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9daf2u, 5u, 0xff965e2ce9ull, 0x0ull);
    c->eip = 0xa9daf2u; recomp_jump(c, 0x403923u); return;  /* 00a9daf2 JMP 0x403923 */
}
void fn_00a9daf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9daf7u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9daf7 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9dafau, 5u, 0xff965e24e9ull, 0x0ull);
    c->eip = 0xa9dafau; recomp_jump(c, 0x403923u); return;  /* 00a9dafa JMP 0x403923 */
}
void fn_00a9daff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9daffu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9daff LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9db02u, 5u, 0xff976a36e9ull, 0x0ull);
    c->eip = 0xa9db02u; recomp_jump(c, 0x41453du); return;  /* 00a9db02 JMP 0x41453d */
}
void fn_00a9db07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9db07u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a9db07 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9db0au, 5u, 0xff965885e9ull, 0x0ull);
    c->eip = 0xa9db0au; recomp_jump(c, 0x403394u); return;  /* 00a9db0a JMP 0x403394 */
}
void fn_00a9db0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9db0fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9db0f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9db12u, 5u, 0xff964b17e9ull, 0x0ull);
    c->eip = 0xa9db12u; recomp_jump(c, 0x40262eu); return;  /* 00a9db12 JMP 0x40262e */
}
void fn_00a9db17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9db17u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9db17 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9db1au, 5u, 0xff965e04e9ull, 0x0ull);
    c->eip = 0xa9db1au; recomp_jump(c, 0x403923u); return;  /* 00a9db1a JMP 0x403923 */
}
void fn_00a9db1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9db1fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9db1f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9db22u, 5u, 0xff96586de9ull, 0x0ull);
    c->eip = 0xa9db22u; recomp_jump(c, 0x403394u); return;  /* 00a9db22 JMP 0x403394 */
}
void fn_00a9db27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9db27u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a9db27 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a9db2du, 5u, 0xff965df1e9ull, 0x0ull);
    c->eip = 0xa9db2du; recomp_jump(c, 0x403923u); return;  /* 00a9db2d JMP 0x403923 */
}
void fn_00a9db32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9db32u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9db32 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9db35u, 5u, 0xff964b24e9ull, 0x0ull);
    c->eip = 0xa9db35u; recomp_jump(c, 0x40265eu); return;  /* 00a9db35 JMP 0x40265e */
}
void fn_00a9db3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9db3au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a9db3a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9db3du, 5u, 0xff965852e9ull, 0x0ull);
    c->eip = 0xa9db3du; recomp_jump(c, 0x403394u); return;  /* 00a9db3d JMP 0x403394 */
}
void fn_00a9db42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9db42u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a9db42 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a9db48u, 5u, 0xff965dd6e9ull, 0x0ull);
    c->eip = 0xa9db48u; recomp_jump(c, 0x403923u); return;  /* 00a9db48 JMP 0x403923 */
}
void fn_00a9db4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9db4du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9db4d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9db50u, 5u, 0xff964ad9e9ull, 0x0ull);
    c->eip = 0xa9db50u; recomp_jump(c, 0x40262eu); return;  /* 00a9db50 JMP 0x40262e */
}
void fn_00a9db55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9db55u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a9db55 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9db58u, 5u, 0xff965837e9ull, 0x0ull);
    c->eip = 0xa9db58u; recomp_jump(c, 0x403394u); return;  /* 00a9db58 JMP 0x403394 */
}
void fn_00a9db5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9db5du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a9db5d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9db60u, 5u, 0xff96582fe9ull, 0x0ull);
    c->eip = 0xa9db60u; recomp_jump(c, 0x403394u); return;  /* 00a9db60 JMP 0x403394 */
}
void fn_00a9db65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9db65u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9db65 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9db68u, 5u, 0xff965db6e9ull, 0x0ull);
    c->eip = 0xa9db68u; recomp_jump(c, 0x403923u); return;  /* 00a9db68 JMP 0x403923 */
}
void fn_00a9db6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9db6du, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9db6d LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9db70u, 5u, 0xff965daee9ull, 0x0ull);
    c->eip = 0xa9db70u; recomp_jump(c, 0x403923u); return;  /* 00a9db70 JMP 0x403923 */
}
void fn_00a9db75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9db75u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9db75 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9db78u, 5u, 0xff965da6e9ull, 0x0ull);
    c->eip = 0xa9db78u; recomp_jump(c, 0x403923u); return;  /* 00a9db78 JMP 0x403923 */
}
void fn_00a9db7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9db7du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9db7d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9db80u, 5u, 0xff965d9ee9ull, 0x0ull);
    c->eip = 0xa9db80u; recomp_jump(c, 0x403923u); return;  /* 00a9db80 JMP 0x403923 */
}
void fn_00a9db85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9db85u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9db85 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9db88u, 5u, 0xff9769dce9ull, 0x0ull);
    c->eip = 0xa9db88u; recomp_jump(c, 0x414569u); return;  /* 00a9db88 JMP 0x414569 */
}
void fn_00a9db8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9db8du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9db8d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9db90u, 5u, 0xff965d8ee9ull, 0x0ull);
    c->eip = 0xa9db90u; recomp_jump(c, 0x403923u); return;  /* 00a9db90 JMP 0x403923 */
}
void fn_00a9db95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9db95u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9db95 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9db98u, 5u, 0xff9769cce9ull, 0x0ull);
    c->eip = 0xa9db98u; recomp_jump(c, 0x414569u); return;  /* 00a9db98 JMP 0x414569 */
}
void fn_00a9db9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9db9du, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9db9d LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9dba0u, 5u, 0xff965d7ee9ull, 0x0ull);
    c->eip = 0xa9dba0u; recomp_jump(c, 0x403923u); return;  /* 00a9dba0 JMP 0x403923 */
}
void fn_00a9dba5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dba5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9dba5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9dba8u, 5u, 0xff965d76e9ull, 0x0ull);
    c->eip = 0xa9dba8u; recomp_jump(c, 0x403923u); return;  /* 00a9dba8 JMP 0x403923 */
}
void fn_00a9dbad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dbadu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9dbad LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9dbb0u, 5u, 0xff976988e9ull, 0x0ull);
    c->eip = 0xa9dbb0u; recomp_jump(c, 0x41453du); return;  /* 00a9dbb0 JMP 0x41453d */
}
void fn_00a9dbb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dbb5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9dbb5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9dbb8u, 5u, 0xff965d66e9ull, 0x0ull);
    c->eip = 0xa9dbb8u; recomp_jump(c, 0x403923u); return;  /* 00a9dbb8 JMP 0x403923 */
}
void fn_00a9dbbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dbbdu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9dbbd LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9dbc0u, 5u, 0xff965d5ee9ull, 0x0ull);
    c->eip = 0xa9dbc0u; recomp_jump(c, 0x403923u); return;  /* 00a9dbc0 JMP 0x403923 */
}
void fn_00a9dbc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dbc5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9dbc5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9dbc8u, 5u, 0xff965d56e9ull, 0x0ull);
    c->eip = 0xa9dbc8u; recomp_jump(c, 0x403923u); return;  /* 00a9dbc8 JMP 0x403923 */
}
void fn_00a9dbcd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dbcdu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9dbcd LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9dbd0u, 5u, 0xff965d4ee9ull, 0x0ull);
    c->eip = 0xa9dbd0u; recomp_jump(c, 0x403923u); return;  /* 00a9dbd0 JMP 0x403923 */
}
void fn_00a9dbd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dbd5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9dbd5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9dbd8u, 5u, 0xff965d46e9ull, 0x0ull);
    c->eip = 0xa9dbd8u; recomp_jump(c, 0x403923u); return;  /* 00a9dbd8 JMP 0x403923 */
}
void fn_00a9dbdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dbddu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9dbdd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9dbe0u, 5u, 0xff976958e9ull, 0x0ull);
    c->eip = 0xa9dbe0u; recomp_jump(c, 0x41453du); return;  /* 00a9dbe0 JMP 0x41453d */
}
void fn_00a9dbe5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dbe5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9dbe5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9dbe8u, 5u, 0xff976950e9ull, 0x0ull);
    c->eip = 0xa9dbe8u; recomp_jump(c, 0x41453du); return;  /* 00a9dbe8 JMP 0x41453d */
}
void fn_00a9dbed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dbedu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9dbed LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9dbf0u, 5u, 0xff965d2ee9ull, 0x0ull);
    c->eip = 0xa9dbf0u; recomp_jump(c, 0x403923u); return;  /* 00a9dbf0 JMP 0x403923 */
}
void fn_00a9dc00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dc00u, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 00a9dc00 LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00a9dc03u, 5u, 0xffa9aee2e9ull, 0x0ull);
    c->eip = 0xa9dc03u; recomp_jump(c, 0x538aeau); return;  /* 00a9dc03 JMP 0x538aea */
}
void fn_00a9dc08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dc08u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9dc08 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9dc0bu, 5u, 0xff9769b6e9ull, 0x0ull);
    c->eip = 0xa9dc0bu; recomp_jump(c, 0x4145c6u); return;  /* 00a9dc0b JMP 0x4145c6 */
}
void fn_00a9dc10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dc10u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00a9dc10 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00a9dc16u, 5u, 0xff965d08e9ull, 0x0ull);
    c->eip = 0xa9dc16u; recomp_jump(c, 0x403923u); return;  /* 00a9dc16 JMP 0x403923 */
}
void fn_00a9dc1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dc1bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9dc1b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9dc1eu, 5u, 0xff976946e9ull, 0x0ull);
    c->eip = 0xa9dc1eu; recomp_jump(c, 0x414569u); return;  /* 00a9dc1e JMP 0x414569 */
}
void fn_00a9dc23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dc23u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a9dc23 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a9dc29u, 5u, 0xff965cf5e9ull, 0x0ull);
    c->eip = 0xa9dc29u; recomp_jump(c, 0x403923u); return;  /* 00a9dc29 JMP 0x403923 */
}
void fn_00a9dc2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dc2eu, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00a9dc2e LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00a9dc34u, 5u, 0xff965ceae9ull, 0x0ull);
    c->eip = 0xa9dc34u; recomp_jump(c, 0x403923u); return;  /* 00a9dc34 JMP 0x403923 */
}
void fn_00a9dc39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dc39u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9dc39 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9dc3cu, 5u, 0xff976985e9ull, 0x0ull);
    c->eip = 0xa9dc3cu; recomp_jump(c, 0x4145c6u); return;  /* 00a9dc3c JMP 0x4145c6 */
}
void fn_00a9dc41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dc41u, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00a9dc41 LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00a9dc47u, 5u, 0xff965cd7e9ull, 0x0ull);
    c->eip = 0xa9dc47u; recomp_jump(c, 0x403923u); return;  /* 00a9dc47 JMP 0x403923 */
}
void fn_00a9dc4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dc4cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9dc4c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9dc4fu, 5u, 0xff976915e9ull, 0x0ull);
    c->eip = 0xa9dc4fu; recomp_jump(c, 0x414569u); return;  /* 00a9dc4f JMP 0x414569 */
}
void fn_00a9dc54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dc54u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9dc54 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9dc57u, 5u, 0xff965738e9ull, 0x0ull);
    c->eip = 0xa9dc57u; recomp_jump(c, 0x403394u); return;  /* 00a9dc57 JMP 0x403394 */
}
void fn_00a9dc5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dc5cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a9dc5c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a9dc5fu, 5u, 0xff9649cae9ull, 0x0ull);
    c->eip = 0xa9dc5fu; recomp_jump(c, 0x40262eu); return;  /* 00a9dc5f JMP 0x40262e */
}
void fn_00a9dc64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dc64u, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 00a9dc64 LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00a9dc6au, 5u, 0xff965cb4e9ull, 0x0ull);
    c->eip = 0xa9dc6au; recomp_jump(c, 0x403923u); return;  /* 00a9dc6a JMP 0x403923 */
}
void fn_00a9dc6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dc6fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9dc6f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9dc72u, 5u, 0xff96571de9ull, 0x0ull);
    c->eip = 0xa9dc72u; recomp_jump(c, 0x403394u); return;  /* 00a9dc72 JMP 0x403394 */
}
void fn_00a9dc77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dc77u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9dc77 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9dc7au, 5u, 0xff9649afe9ull, 0x0ull);
    c->eip = 0xa9dc7au; recomp_jump(c, 0x40262eu); return;  /* 00a9dc7a JMP 0x40262e */
}
void fn_00a9dc7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dc7fu, 6u, 0xfffffe2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 00a9dc7f LEA ECX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00a9dc85u, 5u, 0xff965c99e9ull, 0x0ull);
    c->eip = 0xa9dc85u; recomp_jump(c, 0x403923u); return;  /* 00a9dc85 JMP 0x403923 */
}
void fn_00a9dc8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dc8au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9dc8a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9dc8du, 5u, 0xff965702e9ull, 0x0ull);
    c->eip = 0xa9dc8du; recomp_jump(c, 0x403394u); return;  /* 00a9dc8d JMP 0x403394 */
}
void fn_00a9dc92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dc92u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9dc92 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9dc95u, 5u, 0xff964994e9ull, 0x0ull);
    c->eip = 0xa9dc95u; recomp_jump(c, 0x40262eu); return;  /* 00a9dc95 JMP 0x40262e */
}
void fn_00a9dc9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dc9au, 6u, 0xfffffe4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe4cu);  /* 00a9dc9a LEA ECX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x00a9dca0u, 5u, 0xff965c7ee9ull, 0x0ull);
    c->eip = 0xa9dca0u; recomp_jump(c, 0x403923u); return;  /* 00a9dca0 JMP 0x403923 */
}
void fn_00a9dca5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dca5u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00a9dca5 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00a9dcabu, 5u, 0xff965c73e9ull, 0x0ull);
    c->eip = 0xa9dcabu; recomp_jump(c, 0x403923u); return;  /* 00a9dcab JMP 0x403923 */
}
void fn_00a9dcb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dcb0u, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 00a9dcb0 LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00a9dcb6u, 5u, 0xff965c68e9ull, 0x0ull);
    c->eip = 0xa9dcb6u; recomp_jump(c, 0x403923u); return;  /* 00a9dcb6 JMP 0x403923 */
}
void fn_00a9dcbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dcbbu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a9dcbb LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a9dcc1u, 5u, 0xff965c5de9ull, 0x0ull);
    c->eip = 0xa9dcc1u; recomp_jump(c, 0x403923u); return;  /* 00a9dcc1 JMP 0x403923 */
}
void fn_00a9dcc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dcc6u, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 00a9dcc6 LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00a9dcccu, 5u, 0xff965c52e9ull, 0x0ull);
    c->eip = 0xa9dcccu; recomp_jump(c, 0x403923u); return;  /* 00a9dccc JMP 0x403923 */
}
void fn_00a9dcd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dcd1u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a9dcd1 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a9dcd7u, 5u, 0xff965c47e9ull, 0x0ull);
    c->eip = 0xa9dcd7u; recomp_jump(c, 0x403923u); return;  /* 00a9dcd7 JMP 0x403923 */
}
void fn_00a9dcdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dcdcu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9dcdc LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9dcdfu, 5u, 0xff976859e9ull, 0x0ull);
    c->eip = 0xa9dcdfu; recomp_jump(c, 0x41453du); return;  /* 00a9dcdf JMP 0x41453d */
}
void fn_00a9dce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dce4u, 6u, 0xfffffe1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe1cu);  /* 00a9dce4 LEA ECX,dword ptr [EBP + -0x1e4] */
    s3_instruction(c, 0x00a9dceau, 5u, 0xff965c34e9ull, 0x0ull);
    c->eip = 0xa9dceau; recomp_jump(c, 0x403923u); return;  /* 00a9dcea JMP 0x403923 */
}
void fn_00a9dcef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dcefu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9dcef LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9dcf2u, 5u, 0xff976846e9ull, 0x0ull);
    c->eip = 0xa9dcf2u; recomp_jump(c, 0x41453du); return;  /* 00a9dcf2 JMP 0x41453d */
}
void fn_00a9dcf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dcf7u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00a9dcf7 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00a9dcfdu, 5u, 0xff965c21e9ull, 0x0ull);
    c->eip = 0xa9dcfdu; recomp_jump(c, 0x403923u); return;  /* 00a9dcfd JMP 0x403923 */
}
void fn_00a9dd02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dd02u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00a9dd02 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00a9dd08u, 5u, 0xff965c16e9ull, 0x0ull);
    c->eip = 0xa9dd08u; recomp_jump(c, 0x403923u); return;  /* 00a9dd08 JMP 0x403923 */
}
void fn_00a9dd0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dd0du, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9dd0d LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9dd10u, 5u, 0xff976828e9ull, 0x0ull);
    c->eip = 0xa9dd10u; recomp_jump(c, 0x41453du); return;  /* 00a9dd10 JMP 0x41453d */
}
void fn_00a9dd15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dd15u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a9dd15 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a9dd1bu, 5u, 0xff965c03e9ull, 0x0ull);
    c->eip = 0xa9dd1bu; recomp_jump(c, 0x403923u); return;  /* 00a9dd1b JMP 0x403923 */
}
void fn_00a9dd20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dd20u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9dd20 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9dd23u, 5u, 0xff976815e9ull, 0x0ull);
    c->eip = 0xa9dd23u; recomp_jump(c, 0x41453du); return;  /* 00a9dd23 JMP 0x41453d */
}
void fn_00a9dd28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dd28u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a9dd28 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a9dd2eu, 5u, 0xff965bf0e9ull, 0x0ull);
    c->eip = 0xa9dd2eu; recomp_jump(c, 0x403923u); return;  /* 00a9dd2e JMP 0x403923 */
}
void fn_00a9dd33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dd33u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a9dd33 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a9dd36u, 5u, 0xff976802e9ull, 0x0ull);
    c->eip = 0xa9dd36u; recomp_jump(c, 0x41453du); return;  /* 00a9dd36 JMP 0x41453d */
}
void fn_00a9dd3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dd3bu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a9dd3b LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a9dd41u, 5u, 0xff965bdde9ull, 0x0ull);
    c->eip = 0xa9dd41u; recomp_jump(c, 0x403923u); return;  /* 00a9dd41 JMP 0x403923 */
}
void fn_00a9dd46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dd46u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00a9dd46 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00a9dd4cu, 5u, 0xff965bd2e9ull, 0x0ull);
    c->eip = 0xa9dd4cu; recomp_jump(c, 0x403923u); return;  /* 00a9dd4c JMP 0x403923 */
}
void fn_00a9dd51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dd51u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00a9dd51 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00a9dd57u, 5u, 0xff965bc7e9ull, 0x0ull);
    c->eip = 0xa9dd57u; recomp_jump(c, 0x403923u); return;  /* 00a9dd57 JMP 0x403923 */
}
void fn_00a9dd5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dd5cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a9dd5c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a9dd5fu, 5u, 0xff9767d9e9ull, 0x0ull);
    c->eip = 0xa9dd5fu; recomp_jump(c, 0x41453du); return;  /* 00a9dd5f JMP 0x41453d */
}
void fn_00a9dd64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dd64u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00a9dd64 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00a9dd6au, 5u, 0xff965bb4e9ull, 0x0ull);
    c->eip = 0xa9dd6au; recomp_jump(c, 0x403923u); return;  /* 00a9dd6a JMP 0x403923 */
}
void fn_00a9dd6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dd6fu, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00a9dd6f LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00a9dd75u, 5u, 0xff965ba9e9ull, 0x0ull);
    c->eip = 0xa9dd75u; recomp_jump(c, 0x403923u); return;  /* 00a9dd75 JMP 0x403923 */
}
void fn_00a9dd84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dd84u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9dd84 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9dd87u, 5u, 0xff9767b1e9ull, 0x0ull);
    c->eip = 0xa9dd87u; recomp_jump(c, 0x41453du); return;  /* 00a9dd87 JMP 0x41453d */
}
void fn_00a9dd8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dd8cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9dd8c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9dd8fu, 5u, 0xff976832e9ull, 0x0ull);
    c->eip = 0xa9dd8fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9dd8f JMP 0x4145c6 */
}
void fn_00a9dd94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dd94u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9dd94 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9dd97u, 5u, 0xff965b87e9ull, 0x0ull);
    c->eip = 0xa9dd97u; recomp_jump(c, 0x403923u); return;  /* 00a9dd97 JMP 0x403923 */
}
void fn_00a9dd9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dd9cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9dd9c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9dd9fu, 5u, 0xff9767c5e9ull, 0x0ull);
    c->eip = 0xa9dd9fu; recomp_jump(c, 0x414569u); return;  /* 00a9dd9f JMP 0x414569 */
}
void fn_00a9dda4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dda4u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a9dda4 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9dda7u, 5u, 0xff9655e8e9ull, 0x0ull);
    c->eip = 0xa9dda7u; recomp_jump(c, 0x403394u); return;  /* 00a9dda7 JMP 0x403394 */
}
void fn_00a9ddac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ddacu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9ddac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9ddafu, 5u, 0xff96487ae9ull, 0x0ull);
    c->eip = 0xa9ddafu; recomp_jump(c, 0x40262eu); return;  /* 00a9ddaf JMP 0x40262e */
}
void fn_00a9ddb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ddb4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9ddb4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9ddb7u, 5u, 0xff965b67e9ull, 0x0ull);
    c->eip = 0xa9ddb7u; recomp_jump(c, 0x403923u); return;  /* 00a9ddb7 JMP 0x403923 */
}
void fn_00a9ddbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ddbcu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a9ddbc MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9ddbfu, 5u, 0xff9655d0e9ull, 0x0ull);
    c->eip = 0xa9ddbfu; recomp_jump(c, 0x403394u); return;  /* 00a9ddbf JMP 0x403394 */
}
void fn_00a9ddc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ddc4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9ddc4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9ddc7u, 5u, 0xff964862e9ull, 0x0ull);
    c->eip = 0xa9ddc7u; recomp_jump(c, 0x40262eu); return;  /* 00a9ddc7 JMP 0x40262e */
}
void fn_00a9ddcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ddccu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9ddcc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9ddcfu, 5u, 0xff965b4fe9ull, 0x0ull);
    c->eip = 0xa9ddcfu; recomp_jump(c, 0x403923u); return;  /* 00a9ddcf JMP 0x403923 */
}
void fn_00a9ddd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ddd4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9ddd4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9ddd7u, 5u, 0xff965b47e9ull, 0x0ull);
    c->eip = 0xa9ddd7u; recomp_jump(c, 0x403923u); return;  /* 00a9ddd7 JMP 0x403923 */
}
void fn_00a9dddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dddcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9dddc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9dddfu, 5u, 0xff976759e9ull, 0x0ull);
    c->eip = 0xa9dddfu; recomp_jump(c, 0x41453du); return;  /* 00a9dddf JMP 0x41453d */
}
void fn_00a9dde4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dde4u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a9dde4 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9dde7u, 5u, 0xff9655a8e9ull, 0x0ull);
    c->eip = 0xa9dde7u; recomp_jump(c, 0x403394u); return;  /* 00a9dde7 JMP 0x403394 */
}
void fn_00a9ddec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ddecu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9ddec LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9ddefu, 5u, 0xff96483ae9ull, 0x0ull);
    c->eip = 0xa9ddefu; recomp_jump(c, 0x40262eu); return;  /* 00a9ddef JMP 0x40262e */
}
void fn_00a9ddf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ddf4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9ddf4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9ddf7u, 5u, 0xff965b27e9ull, 0x0ull);
    c->eip = 0xa9ddf7u; recomp_jump(c, 0x403923u); return;  /* 00a9ddf7 JMP 0x403923 */
}
void fn_00a9ddfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ddfcu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a9ddfc MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9ddffu, 5u, 0xff965590e9ull, 0x0ull);
    c->eip = 0xa9ddffu; recomp_jump(c, 0x403394u); return;  /* 00a9ddff JMP 0x403394 */
}
void fn_00a9de04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9de04u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9de04 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9de07u, 5u, 0xff964822e9ull, 0x0ull);
    c->eip = 0xa9de07u; recomp_jump(c, 0x40262eu); return;  /* 00a9de07 JMP 0x40262e */
}
void fn_00a9de0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9de0cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9de0c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9de0fu, 5u, 0xff965b0fe9ull, 0x0ull);
    c->eip = 0xa9de0fu; recomp_jump(c, 0x403923u); return;  /* 00a9de0f JMP 0x403923 */
}
void fn_00a9de14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9de14u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a9de14 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9de17u, 5u, 0xff965578e9ull, 0x0ull);
    c->eip = 0xa9de17u; recomp_jump(c, 0x403394u); return;  /* 00a9de17 JMP 0x403394 */
}
void fn_00a9de1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9de1cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9de1c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9de1fu, 5u, 0xff96480ae9ull, 0x0ull);
    c->eip = 0xa9de1fu; recomp_jump(c, 0x40262eu); return;  /* 00a9de1f JMP 0x40262e */
}
void fn_00a9de24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9de24u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9de24 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9de27u, 5u, 0xff965af7e9ull, 0x0ull);
    c->eip = 0xa9de27u; recomp_jump(c, 0x403923u); return;  /* 00a9de27 JMP 0x403923 */
}
void fn_00a9de2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9de2cu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a9de2c MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9de2fu, 5u, 0xff965560e9ull, 0x0ull);
    c->eip = 0xa9de2fu; recomp_jump(c, 0x403394u); return;  /* 00a9de2f JMP 0x403394 */
}
void fn_00a9de34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9de34u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9de34 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9de37u, 5u, 0xff9647f2e9ull, 0x0ull);
    c->eip = 0xa9de37u; recomp_jump(c, 0x40262eu); return;  /* 00a9de37 JMP 0x40262e */
}
void fn_00a9de3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9de3cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9de3c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9de3fu, 5u, 0xff965adfe9ull, 0x0ull);
    c->eip = 0xa9de3fu; recomp_jump(c, 0x403923u); return;  /* 00a9de3f JMP 0x403923 */
}
void fn_00a9de44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9de44u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9de44 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9de47u, 5u, 0xff9766f1e9ull, 0x0ull);
    c->eip = 0xa9de47u; recomp_jump(c, 0x41453du); return;  /* 00a9de47 JMP 0x41453d */
}
void fn_00a9de4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9de4cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9de4c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9de4fu, 5u, 0xff96480ae9ull, 0x0ull);
    c->eip = 0xa9de4fu; recomp_jump(c, 0x40265eu); return;  /* 00a9de4f JMP 0x40265e */
}
void fn_00a9de54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9de54u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9de54 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9de57u, 5u, 0xff9766e1e9ull, 0x0ull);
    c->eip = 0xa9de57u; recomp_jump(c, 0x41453du); return;  /* 00a9de57 JMP 0x41453d */
}
void fn_00a9de5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9de5cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9de5c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9de5fu, 5u, 0xff9766d9e9ull, 0x0ull);
    c->eip = 0xa9de5fu; recomp_jump(c, 0x41453du); return;  /* 00a9de5f JMP 0x41453d */
}
void fn_00a9de64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9de64u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9de64 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9de67u, 5u, 0xff965ab7e9ull, 0x0ull);
    c->eip = 0xa9de67u; recomp_jump(c, 0x403923u); return;  /* 00a9de67 JMP 0x403923 */
}
void fn_00a9de6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9de6cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9de6c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9de6fu, 5u, 0xff9766c9e9ull, 0x0ull);
    c->eip = 0xa9de6fu; recomp_jump(c, 0x41453du); return;  /* 00a9de6f JMP 0x41453d */
}
void fn_00a9de80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9de80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9de80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9de83u, 5u, 0xff9647a6e9ull, 0x0ull);
    c->eip = 0xa9de83u; recomp_jump(c, 0x40262eu); return;  /* 00a9de83 JMP 0x40262e */
}
void fn_00a9de88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9de88u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9de88 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9de8bu, 5u, 0xff965504e9ull, 0x0ull);
    c->eip = 0xa9de8bu; recomp_jump(c, 0x403394u); return;  /* 00a9de8b JMP 0x403394 */
}
void fn_00a9de90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9de90u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9de90 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9de93u, 5u, 0xff965a8be9ull, 0x0ull);
    c->eip = 0xa9de93u; recomp_jump(c, 0x403923u); return;  /* 00a9de93 JMP 0x403923 */
}
void fn_00a9dea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dea4u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00a9dea4 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00a9deaau, 5u, 0xff965a74e9ull, 0x0ull);
    c->eip = 0xa9deaau; recomp_jump(c, 0x403923u); return;  /* 00a9deaa JMP 0x403923 */
}
void fn_00a9deaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9deafu, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00a9deaf LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00a9deb5u, 5u, 0xff965a69e9ull, 0x0ull);
    c->eip = 0xa9deb5u; recomp_jump(c, 0x403923u); return;  /* 00a9deb5 JMP 0x403923 */
}
void fn_00a9deba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9debau, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a9deba MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9debdu, 5u, 0xff9654d2e9ull, 0x0ull);
    c->eip = 0xa9debdu; recomp_jump(c, 0x403394u); return;  /* 00a9debd JMP 0x403394 */
}
void fn_00a9dec2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dec2u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00a9dec2 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00a9dec8u, 5u, 0xff965a56e9ull, 0x0ull);
    c->eip = 0xa9dec8u; recomp_jump(c, 0x403923u); return;  /* 00a9dec8 JMP 0x403923 */
}
void fn_00a9decd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9decdu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9decd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9ded0u, 5u, 0xff964759e9ull, 0x0ull);
    c->eip = 0xa9ded0u; recomp_jump(c, 0x40262eu); return;  /* 00a9ded0 JMP 0x40262e */
}
void fn_00a9ded5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ded5u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a9ded5 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9ded8u, 5u, 0xff9654b7e9ull, 0x0ull);
    c->eip = 0xa9ded8u; recomp_jump(c, 0x403394u); return;  /* 00a9ded8 JMP 0x403394 */
}
void fn_00a9dedd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9deddu, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00a9dedd LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00a9dee3u, 5u, 0xff965a3be9ull, 0x0ull);
    c->eip = 0xa9dee3u; recomp_jump(c, 0x403923u); return;  /* 00a9dee3 JMP 0x403923 */
}
void fn_00a9dee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dee8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9dee8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9deebu, 5u, 0xff976679e9ull, 0x0ull);
    c->eip = 0xa9deebu; recomp_jump(c, 0x414569u); return;  /* 00a9deeb JMP 0x414569 */
}
void fn_00a9def0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9def0u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a9def0 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a9def3u, 5u, 0xff965a2be9ull, 0x0ull);
    c->eip = 0xa9def3u; recomp_jump(c, 0x403923u); return;  /* 00a9def3 JMP 0x403923 */
}
void fn_00a9def8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9def8u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a9def8 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a9defeu, 5u, 0xff965a20e9ull, 0x0ull);
    c->eip = 0xa9defeu; recomp_jump(c, 0x403923u); return;  /* 00a9defe JMP 0x403923 */
}
void fn_00a9df03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9df03u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9df03 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9df06u, 5u, 0xff9766bbe9ull, 0x0ull);
    c->eip = 0xa9df06u; recomp_jump(c, 0x4145c6u); return;  /* 00a9df06 JMP 0x4145c6 */
}
void fn_00a9df0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9df0bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9df0b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9df0eu, 5u, 0xff97662ae9ull, 0x0ull);
    c->eip = 0xa9df0eu; recomp_jump(c, 0x41453du); return;  /* 00a9df0e JMP 0x41453d */
}
void fn_00a9df13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9df13u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9df13 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9df16u, 5u, 0xff964743e9ull, 0x0ull);
    c->eip = 0xa9df16u; recomp_jump(c, 0x40265eu); return;  /* 00a9df16 JMP 0x40265e */
}
void fn_00a9df1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9df1bu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a9df1b LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a9df21u, 5u, 0xff9659fde9ull, 0x0ull);
    c->eip = 0xa9df21u; recomp_jump(c, 0x403923u); return;  /* 00a9df21 JMP 0x403923 */
}
void fn_00a9df26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9df26u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00a9df26 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00a9df2cu, 5u, 0xff9659f2e9ull, 0x0ull);
    c->eip = 0xa9df2cu; recomp_jump(c, 0x403923u); return;  /* 00a9df2c JMP 0x403923 */
}
void fn_00a9df31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9df31u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00a9df31 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00a9df37u, 5u, 0xff9659e7e9ull, 0x0ull);
    c->eip = 0xa9df37u; recomp_jump(c, 0x403923u); return;  /* 00a9df37 JMP 0x403923 */
}
void fn_00a9df3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9df3cu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a9df3c LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a9df42u, 5u, 0xff9659dce9ull, 0x0ull);
    c->eip = 0xa9df42u; recomp_jump(c, 0x403923u); return;  /* 00a9df42 JMP 0x403923 */
}
void fn_00a9df47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9df47u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9df47 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9df4au, 5u, 0xff9765eee9ull, 0x0ull);
    c->eip = 0xa9df4au; recomp_jump(c, 0x41453du); return;  /* 00a9df4a JMP 0x41453d */
}
void fn_00a9df4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9df4fu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a9df4f LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a9df55u, 5u, 0xff9659c9e9ull, 0x0ull);
    c->eip = 0xa9df55u; recomp_jump(c, 0x403923u); return;  /* 00a9df55 JMP 0x403923 */
}
void fn_00a9df5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9df5au, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a9df5a LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a9df60u, 5u, 0xff9659bee9ull, 0x0ull);
    c->eip = 0xa9df60u; recomp_jump(c, 0x403923u); return;  /* 00a9df60 JMP 0x403923 */
}
void fn_00a9df65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9df65u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9df65 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9df68u, 5u, 0xff9765d0e9ull, 0x0ull);
    c->eip = 0xa9df68u; recomp_jump(c, 0x41453du); return;  /* 00a9df68 JMP 0x41453d */
}
void fn_00a9df6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9df6du, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00a9df6d LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00a9df73u, 5u, 0xff9659abe9ull, 0x0ull);
    c->eip = 0xa9df73u; recomp_jump(c, 0x403923u); return;  /* 00a9df73 JMP 0x403923 */
}
void fn_00a9df78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9df78u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a9df78 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a9df7eu, 5u, 0xff9659a0e9ull, 0x0ull);
    c->eip = 0xa9df7eu; recomp_jump(c, 0x403923u); return;  /* 00a9df7e JMP 0x403923 */
}
void fn_00a9df90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9df90u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9df90 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9df93u, 5u, 0xff9646c6e9ull, 0x0ull);
    c->eip = 0xa9df93u; recomp_jump(c, 0x40265eu); return;  /* 00a9df93 JMP 0x40265e */
}
void fn_00a9df98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9df98u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9df98 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9df9bu, 5u, 0xff9765c9e9ull, 0x0ull);
    c->eip = 0xa9df9bu; recomp_jump(c, 0x414569u); return;  /* 00a9df9b JMP 0x414569 */
}
void fn_00a9dfa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dfa0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9dfa0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9dfa3u, 5u, 0xffa13fc2e9ull, 0x0ull);
    c->eip = 0xa9dfa3u; recomp_jump(c, 0x4b1f6au); return;  /* 00a9dfa3 JMP 0x4b1f6a */
}
void fn_00a9dfa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dfa8u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a9dfa8 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a9dfaeu, 5u, 0xff965970e9ull, 0x0ull);
    c->eip = 0xa9dfaeu; recomp_jump(c, 0x403923u); return;  /* 00a9dfae JMP 0x403923 */
}
void fn_00a9dfb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dfb3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9dfb3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9dfb6u, 5u, 0xff965968e9ull, 0x0ull);
    c->eip = 0xa9dfb6u; recomp_jump(c, 0x403923u); return;  /* 00a9dfb6 JMP 0x403923 */
}
void fn_00a9dfbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dfbbu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a9dfbb MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9dfbeu, 5u, 0xff9653d1e9ull, 0x0ull);
    c->eip = 0xa9dfbeu; recomp_jump(c, 0x403394u); return;  /* 00a9dfbe JMP 0x403394 */
}
void fn_00a9dfc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dfc3u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00a9dfc3 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00a9dfc9u, 5u, 0xff965955e9ull, 0x0ull);
    c->eip = 0xa9dfc9u; recomp_jump(c, 0x403923u); return;  /* 00a9dfc9 JMP 0x403923 */
}
void fn_00a9dfce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dfceu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9dfce LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9dfd1u, 5u, 0xff964658e9ull, 0x0ull);
    c->eip = 0xa9dfd1u; recomp_jump(c, 0x40262eu); return;  /* 00a9dfd1 JMP 0x40262e */
}
void fn_00a9dfd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dfd6u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a9dfd6 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9dfd9u, 5u, 0xff9653b6e9ull, 0x0ull);
    c->eip = 0xa9dfd9u; recomp_jump(c, 0x403394u); return;  /* 00a9dfd9 JMP 0x403394 */
}
void fn_00a9dfde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dfdeu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9dfde LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9dfe1u, 5u, 0xff96593de9ull, 0x0ull);
    c->eip = 0xa9dfe1u; recomp_jump(c, 0x403923u); return;  /* 00a9dfe1 JMP 0x403923 */
}
void fn_00a9dfe6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dfe6u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a9dfe6 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9dfe9u, 5u, 0xff9653a6e9ull, 0x0ull);
    c->eip = 0xa9dfe9u; recomp_jump(c, 0x403394u); return;  /* 00a9dfe9 JMP 0x403394 */
}
void fn_00a9dfee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dfeeu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9dfee LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9dff1u, 5u, 0xff96592de9ull, 0x0ull);
    c->eip = 0xa9dff1u; recomp_jump(c, 0x403923u); return;  /* 00a9dff1 JMP 0x403923 */
}
void fn_00a9dff6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dff6u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a9dff6 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9dff9u, 5u, 0xff965396e9ull, 0x0ull);
    c->eip = 0xa9dff9u; recomp_jump(c, 0x403394u); return;  /* 00a9dff9 JMP 0x403394 */
}
void fn_00a9dffe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9dffeu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9dffe LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9e001u, 5u, 0xff96591de9ull, 0x0ull);
    c->eip = 0xa9e001u; recomp_jump(c, 0x403923u); return;  /* 00a9e001 JMP 0x403923 */
}
void fn_00a9e006(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e006u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a9e006 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9e009u, 5u, 0xff965386e9ull, 0x0ull);
    c->eip = 0xa9e009u; recomp_jump(c, 0x403394u); return;  /* 00a9e009 JMP 0x403394 */
}
void fn_00a9e00e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e00eu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9e00e LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9e011u, 5u, 0xff96590de9ull, 0x0ull);
    c->eip = 0xa9e011u; recomp_jump(c, 0x403923u); return;  /* 00a9e011 JMP 0x403923 */
}
void fn_00a9e016(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e016u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a9e016 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9e019u, 5u, 0xff965376e9ull, 0x0ull);
    c->eip = 0xa9e019u; recomp_jump(c, 0x403394u); return;  /* 00a9e019 JMP 0x403394 */
}
void fn_00a9e01e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e01eu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9e01e LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9e021u, 5u, 0xff9658fde9ull, 0x0ull);
    c->eip = 0xa9e021u; recomp_jump(c, 0x403923u); return;  /* 00a9e021 JMP 0x403923 */
}
void fn_00a9e026(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e026u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a9e026 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9e029u, 5u, 0xff965366e9ull, 0x0ull);
    c->eip = 0xa9e029u; recomp_jump(c, 0x403394u); return;  /* 00a9e029 JMP 0x403394 */
}
void fn_00a9e02e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e02eu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9e02e LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9e031u, 5u, 0xff9658ede9ull, 0x0ull);
    c->eip = 0xa9e031u; recomp_jump(c, 0x403923u); return;  /* 00a9e031 JMP 0x403923 */
}
void fn_00a9e036(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e036u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a9e036 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9e039u, 5u, 0xff965356e9ull, 0x0ull);
    c->eip = 0xa9e039u; recomp_jump(c, 0x403394u); return;  /* 00a9e039 JMP 0x403394 */
}
void fn_00a9e03e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e03eu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9e03e LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9e041u, 5u, 0xff9658dde9ull, 0x0ull);
    c->eip = 0xa9e041u; recomp_jump(c, 0x403923u); return;  /* 00a9e041 JMP 0x403923 */
}
void fn_00a9e046(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e046u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00a9e046 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00a9e04cu, 5u, 0xff9658d2e9ull, 0x0ull);
    c->eip = 0xa9e04cu; recomp_jump(c, 0x403923u); return;  /* 00a9e04c JMP 0x403923 */
}
void fn_00a9e051(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e051u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00a9e051 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00a9e057u, 5u, 0xff9658c7e9ull, 0x0ull);
    c->eip = 0xa9e057u; recomp_jump(c, 0x403923u); return;  /* 00a9e057 JMP 0x403923 */
}
void fn_00a9e05c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e05cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a9e05c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9e05fu, 5u, 0xff976562e9ull, 0x0ull);
    c->eip = 0xa9e05fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9e05f JMP 0x4145c6 */
}
void fn_00a9e064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e064u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9e064 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9e067u, 5u, 0xff9658b7e9ull, 0x0ull);
    c->eip = 0xa9e067u; recomp_jump(c, 0x403923u); return;  /* 00a9e067 JMP 0x403923 */
}
void fn_00a9e06c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e06cu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a9e06c LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a9e072u, 5u, 0xff9658ace9ull, 0x0ull);
    c->eip = 0xa9e072u; recomp_jump(c, 0x403923u); return;  /* 00a9e072 JMP 0x403923 */
}
void fn_00a9e077(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e077u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9e077 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9e07au, 5u, 0xff9764bee9ull, 0x0ull);
    c->eip = 0xa9e07au; recomp_jump(c, 0x41453du); return;  /* 00a9e07a JMP 0x41453d */
}
void fn_00a9e07f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e07fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9e07f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e082u, 5u, 0xff97653fe9ull, 0x0ull);
    c->eip = 0xa9e082u; recomp_jump(c, 0x4145c6u); return;  /* 00a9e082 JMP 0x4145c6 */
}
void fn_00a9e087(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e087u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00a9e087 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00a9e08du, 5u, 0xff965891e9ull, 0x0ull);
    c->eip = 0xa9e08du; recomp_jump(c, 0x403923u); return;  /* 00a9e08d JMP 0x403923 */
}
void fn_00a9e092(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e092u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00a9e092 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00a9e098u, 5u, 0xff965886e9ull, 0x0ull);
    c->eip = 0xa9e098u; recomp_jump(c, 0x403923u); return;  /* 00a9e098 JMP 0x403923 */
}
void fn_00a9e09d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e09du, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a9e09d MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9e0a0u, 5u, 0xff9652efe9ull, 0x0ull);
    c->eip = 0xa9e0a0u; recomp_jump(c, 0x403394u); return;  /* 00a9e0a0 JMP 0x403394 */
}
void fn_00a9e0a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e0a5u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a9e0a5 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a9e0abu, 5u, 0xff96457ee9ull, 0x0ull);
    c->eip = 0xa9e0abu; recomp_jump(c, 0x40262eu); return;  /* 00a9e0ab JMP 0x40262e */
}
void fn_00a9e0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e0b0u, 6u, 0xfffffd388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd38u);  /* 00a9e0b0 LEA ECX,dword ptr [EBP + -0x2c8] */
    s3_instruction(c, 0x00a9e0b6u, 5u, 0xff965868e9ull, 0x0ull);
    c->eip = 0xa9e0b6u; recomp_jump(c, 0x403923u); return;  /* 00a9e0b6 JMP 0x403923 */
}
void fn_00a9e0bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e0bbu, 6u, 0xfffffd588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd58u);  /* 00a9e0bb LEA ECX,dword ptr [EBP + -0x2a8] */
    s3_instruction(c, 0x00a9e0c1u, 5u, 0xff96585de9ull, 0x0ull);
    c->eip = 0xa9e0c1u; recomp_jump(c, 0x403923u); return;  /* 00a9e0c1 JMP 0x403923 */
}
void fn_00a9e0c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e0c6u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a9e0c6 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a9e0ccu, 5u, 0xff965852e9ull, 0x0ull);
    c->eip = 0xa9e0ccu; recomp_jump(c, 0x403923u); return;  /* 00a9e0cc JMP 0x403923 */
}
void fn_00a9e0d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e0d1u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00a9e0d1 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00a9e0d7u, 5u, 0xff976461e9ull, 0x0ull);
    c->eip = 0xa9e0d7u; recomp_jump(c, 0x41453du); return;  /* 00a9e0d7 JMP 0x41453d */
}
void fn_00a9e0dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e0dcu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a9e0dc MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9e0dfu, 5u, 0xff9652b0e9ull, 0x0ull);
    c->eip = 0xa9e0dfu; recomp_jump(c, 0x403394u); return;  /* 00a9e0df JMP 0x403394 */
}
void fn_00a9e0e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e0e4u, 6u, 0xfffffd288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd28u);  /* 00a9e0e4 LEA ECX,dword ptr [EBP + -0x2d8] */
    s3_instruction(c, 0x00a9e0eau, 5u, 0xff965834e9ull, 0x0ull);
    c->eip = 0xa9e0eau; recomp_jump(c, 0x403923u); return;  /* 00a9e0ea JMP 0x403923 */
}
void fn_00a9e0ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e0efu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9e0ef LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9e0f2u, 5u, 0xff964537e9ull, 0x0ull);
    c->eip = 0xa9e0f2u; recomp_jump(c, 0x40262eu); return;  /* 00a9e0f2 JMP 0x40262e */
}
void fn_00a9e0f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e0f7u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a9e0f7 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9e0fau, 5u, 0xff965295e9ull, 0x0ull);
    c->eip = 0xa9e0fau; recomp_jump(c, 0x403394u); return;  /* 00a9e0fa JMP 0x403394 */
}
void fn_00a9e0ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e0ffu, 6u, 0xfffffd188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd18u);  /* 00a9e0ff LEA ECX,dword ptr [EBP + -0x2e8] */
    s3_instruction(c, 0x00a9e105u, 5u, 0xff965819e9ull, 0x0ull);
    c->eip = 0xa9e105u; recomp_jump(c, 0x403923u); return;  /* 00a9e105 JMP 0x403923 */
}
void fn_00a9e10a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e10au, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a9e10a LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a9e10du, 5u, 0xff96451ce9ull, 0x0ull);
    c->eip = 0xa9e10du; recomp_jump(c, 0x40262eu); return;  /* 00a9e10d JMP 0x40262e */
}
void fn_00a9e112(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e112u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a9e112 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9e115u, 5u, 0xff9764ace9ull, 0x0ull);
    c->eip = 0xa9e115u; recomp_jump(c, 0x4145c6u); return;  /* 00a9e115 JMP 0x4145c6 */
}
void fn_00a9e11a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e11au, 6u, 0xfffffd788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 00a9e11a LEA ECX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x00a9e120u, 5u, 0xff9657fee9ull, 0x0ull);
    c->eip = 0xa9e120u; recomp_jump(c, 0x403923u); return;  /* 00a9e120 JMP 0x403923 */
}
void fn_00a9e125(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e125u, 6u, 0xfffffd988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd98u);  /* 00a9e125 LEA ECX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x00a9e12bu, 5u, 0xff9657f3e9ull, 0x0ull);
    c->eip = 0xa9e12bu; recomp_jump(c, 0x403923u); return;  /* 00a9e12b JMP 0x403923 */
}
void fn_00a9e130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e130u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00a9e130 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00a9e136u, 5u, 0xff9657e8e9ull, 0x0ull);
    c->eip = 0xa9e136u; recomp_jump(c, 0x403923u); return;  /* 00a9e136 JMP 0x403923 */
}
void fn_00a9e13b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e13bu, 6u, 0xfffffde88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde8u);  /* 00a9e13b LEA ECX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x00a9e141u, 5u, 0xff9657dde9ull, 0x0ull);
    c->eip = 0xa9e141u; recomp_jump(c, 0x403923u); return;  /* 00a9e141 JMP 0x403923 */
}
void fn_00a9e146(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e146u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a9e146 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a9e14cu, 5u, 0xff9763ece9ull, 0x0ull);
    c->eip = 0xa9e14cu; recomp_jump(c, 0x41453du); return;  /* 00a9e14c JMP 0x41453d */
}
void fn_00a9e151(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e151u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9e151 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9e154u, 5u, 0xff9763e4e9ull, 0x0ull);
    c->eip = 0xa9e154u; recomp_jump(c, 0x41453du); return;  /* 00a9e154 JMP 0x41453d */
}
void fn_00a9e159(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e159u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9e159 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9e15cu, 5u, 0xff9763dce9ull, 0x0ull);
    c->eip = 0xa9e15cu; recomp_jump(c, 0x41453du); return;  /* 00a9e15c JMP 0x41453d */
}
void fn_00a9e161(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e161u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9e161 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9e164u, 5u, 0xff9763d4e9ull, 0x0ull);
    c->eip = 0xa9e164u; recomp_jump(c, 0x41453du); return;  /* 00a9e164 JMP 0x41453d */
}
void fn_00a9e169(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e169u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9e169 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9e16cu, 5u, 0xff9763cce9ull, 0x0ull);
    c->eip = 0xa9e16cu; recomp_jump(c, 0x41453du); return;  /* 00a9e16c JMP 0x41453d */
}
void fn_00a9e171(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e171u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a9e171 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a9e177u, 5u, 0xff9644e2e9ull, 0x0ull);
    c->eip = 0xa9e177u; recomp_jump(c, 0x40265eu); return;  /* 00a9e177 JMP 0x40265e */
}
void fn_00a9e17c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e17cu, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00a9e17c LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00a9e182u, 5u, 0xff9644d7e9ull, 0x0ull);
    c->eip = 0xa9e182u; recomp_jump(c, 0x40265eu); return;  /* 00a9e182 JMP 0x40265e */
}
void fn_00a9e187(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e187u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a9e187 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a9e18du, 5u, 0xff9644cce9ull, 0x0ull);
    c->eip = 0xa9e18du; recomp_jump(c, 0x40265eu); return;  /* 00a9e18d JMP 0x40265e */
}
void fn_00a9e192(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e192u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00a9e192 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00a9e198u, 5u, 0xff9644c1e9ull, 0x0ull);
    c->eip = 0xa9e198u; recomp_jump(c, 0x40265eu); return;  /* 00a9e198 JMP 0x40265e */
}
void fn_00a9e19d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e19du, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00a9e19d LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00a9e1a3u, 5u, 0xff96577be9ull, 0x0ull);
    c->eip = 0xa9e1a3u; recomp_jump(c, 0x403923u); return;  /* 00a9e1a3 JMP 0x403923 */
}
void fn_00a9e1a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e1a8u, 6u, 0xfffffdc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc8u);  /* 00a9e1a8 LEA ECX,dword ptr [EBP + -0x238] */
    s3_instruction(c, 0x00a9e1aeu, 5u, 0xff965770e9ull, 0x0ull);
    c->eip = 0xa9e1aeu; recomp_jump(c, 0x403923u); return;  /* 00a9e1ae JMP 0x403923 */
}
void fn_00a9e1b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e1b3u, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00a9e1b3 LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00a9e1b9u, 5u, 0xff965765e9ull, 0x0ull);
    c->eip = 0xa9e1b9u; recomp_jump(c, 0x403923u); return;  /* 00a9e1b9 JMP 0x403923 */
}
void fn_00a9e1be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e1beu, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00a9e1be LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00a9e1c4u, 5u, 0xff96575ae9ull, 0x0ull);
    c->eip = 0xa9e1c4u; recomp_jump(c, 0x403923u); return;  /* 00a9e1c4 JMP 0x403923 */
}
void fn_00a9e1c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e1c9u, 6u, 0xfffffd688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd68u);  /* 00a9e1c9 LEA ECX,dword ptr [EBP + -0x298] */
    s3_instruction(c, 0x00a9e1cfu, 5u, 0xff96574fe9ull, 0x0ull);
    c->eip = 0xa9e1cfu; recomp_jump(c, 0x403923u); return;  /* 00a9e1cf JMP 0x403923 */
}
void fn_00a9e1d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e1d4u, 6u, 0xfffffda88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda8u);  /* 00a9e1d4 LEA ECX,dword ptr [EBP + -0x258] */
    s3_instruction(c, 0x00a9e1dau, 5u, 0xff965744e9ull, 0x0ull);
    c->eip = 0xa9e1dau; recomp_jump(c, 0x403923u); return;  /* 00a9e1da JMP 0x403923 */
}
void fn_00a9e1df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e1dfu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00a9e1df LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00a9e1e5u, 5u, 0xff976353e9ull, 0x0ull);
    c->eip = 0xa9e1e5u; recomp_jump(c, 0x41453du); return;  /* 00a9e1e5 JMP 0x41453d */
}
void fn_00a9e1ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e1eau, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 00a9e1ea LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00a9e1f0u, 5u, 0xff96572ee9ull, 0x0ull);
    c->eip = 0xa9e1f0u; recomp_jump(c, 0x403923u); return;  /* 00a9e1f0 JMP 0x403923 */
}
void fn_00a9e1f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e1f5u, 6u, 0xfffffd488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd48u);  /* 00a9e1f5 LEA ECX,dword ptr [EBP + -0x2b8] */
    s3_instruction(c, 0x00a9e1fbu, 5u, 0xff965723e9ull, 0x0ull);
    c->eip = 0xa9e1fbu; recomp_jump(c, 0x403923u); return;  /* 00a9e1fb JMP 0x403923 */
}
void fn_00a9e200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e200u, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00a9e200 LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00a9e206u, 5u, 0xff965718e9ull, 0x0ull);
    c->eip = 0xa9e206u; recomp_jump(c, 0x403923u); return;  /* 00a9e206 JMP 0x403923 */
}
void fn_00a9e20b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e20bu, 6u, 0xfffffe088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe08u);  /* 00a9e20b LEA ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x00a9e211u, 5u, 0xff96570de9ull, 0x0ull);
    c->eip = 0xa9e211u; recomp_jump(c, 0x403923u); return;  /* 00a9e211 JMP 0x403923 */
}
void fn_00a9e216(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e216u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a9e216 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a9e21cu, 5u, 0xff97631ce9ull, 0x0ull);
    c->eip = 0xa9e21cu; recomp_jump(c, 0x41453du); return;  /* 00a9e21c JMP 0x41453d */
}
void fn_00a9e221(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e221u, 6u, 0xfffffd888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd88u);  /* 00a9e221 LEA ECX,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x00a9e227u, 5u, 0xff9656f7e9ull, 0x0ull);
    c->eip = 0xa9e227u; recomp_jump(c, 0x403923u); return;  /* 00a9e227 JMP 0x403923 */
}
void fn_00a9e22c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e22cu, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00a9e22c LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00a9e232u, 5u, 0xff9656ece9ull, 0x0ull);
    c->eip = 0xa9e232u; recomp_jump(c, 0x403923u); return;  /* 00a9e232 JMP 0x403923 */
}
void fn_00a9e237(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e237u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00a9e237 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00a9e23du, 5u, 0xff9656e1e9ull, 0x0ull);
    c->eip = 0xa9e23du; recomp_jump(c, 0x403923u); return;  /* 00a9e23d JMP 0x403923 */
}
void fn_00a9e242(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e242u, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00a9e242 LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00a9e248u, 5u, 0xff9656d6e9ull, 0x0ull);
    c->eip = 0xa9e248u; recomp_jump(c, 0x403923u); return;  /* 00a9e248 JMP 0x403923 */
}
void fn_00a9e24d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e24du, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a9e24d LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a9e253u, 5u, 0xff9762e5e9ull, 0x0ull);
    c->eip = 0xa9e253u; recomp_jump(c, 0x41453du); return;  /* 00a9e253 JMP 0x41453d */
}
void fn_00a9e258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e258u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00a9e258 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00a9e25eu, 5u, 0xff9656c0e9ull, 0x0ull);
    c->eip = 0xa9e25eu; recomp_jump(c, 0x403923u); return;  /* 00a9e25e JMP 0x403923 */
}
void fn_00a9e263(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e263u, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00a9e263 LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00a9e269u, 5u, 0xff9656b5e9ull, 0x0ull);
    c->eip = 0xa9e269u; recomp_jump(c, 0x403923u); return;  /* 00a9e269 JMP 0x403923 */
}
void fn_00a9e26e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e26eu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a9e26e LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a9e274u, 5u, 0xff9762c4e9ull, 0x0ull);
    c->eip = 0xa9e274u; recomp_jump(c, 0x41453du); return;  /* 00a9e274 JMP 0x41453d */
}
void fn_00a9e279(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e279u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a9e279 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a9e27fu, 5u, 0xff9762b9e9ull, 0x0ull);
    c->eip = 0xa9e27fu; recomp_jump(c, 0x41453du); return;  /* 00a9e27f JMP 0x41453d */
}
void fn_00a9e284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e284u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a9e284 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a9e28au, 5u, 0xff9762aee9ull, 0x0ull);
    c->eip = 0xa9e28au; recomp_jump(c, 0x41453du); return;  /* 00a9e28a JMP 0x41453d */
}
void fn_00a9e28f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e28fu, 6u, 0xfffffe388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe38u);  /* 00a9e28f LEA ECX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00a9e295u, 5u, 0xff965689e9ull, 0x0ull);
    c->eip = 0xa9e295u; recomp_jump(c, 0x403923u); return;  /* 00a9e295 JMP 0x403923 */
}
void fn_00a9e29a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e29au, 6u, 0xfffffdf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf8u);  /* 00a9e29a LEA ECX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00a9e2a0u, 5u, 0xff96567ee9ull, 0x0ull);
    c->eip = 0xa9e2a0u; recomp_jump(c, 0x403923u); return;  /* 00a9e2a0 JMP 0x403923 */
}
void fn_00a9e2a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e2a5u, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 00a9e2a5 LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00a9e2abu, 5u, 0xff965673e9ull, 0x0ull);
    c->eip = 0xa9e2abu; recomp_jump(c, 0x403923u); return;  /* 00a9e2ab JMP 0x403923 */
}
void fn_00a9e2b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e2b0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9e2b0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9e2b3u, 5u, 0xff976285e9ull, 0x0ull);
    c->eip = 0xa9e2b3u; recomp_jump(c, 0x41453du); return;  /* 00a9e2b3 JMP 0x41453d */
}
void fn_00a9e2b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e2b8u, 6u, 0xfffffdb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb8u);  /* 00a9e2b8 LEA ECX,dword ptr [EBP + -0x248] */
    s3_instruction(c, 0x00a9e2beu, 5u, 0xff965660e9ull, 0x0ull);
    c->eip = 0xa9e2beu; recomp_jump(c, 0x403923u); return;  /* 00a9e2be JMP 0x403923 */
}
void fn_00a9e2c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e2c3u, 6u, 0xfffffdd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd8u);  /* 00a9e2c3 LEA ECX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00a9e2c9u, 5u, 0xff965655e9ull, 0x0ull);
    c->eip = 0xa9e2c9u; recomp_jump(c, 0x403923u); return;  /* 00a9e2c9 JMP 0x403923 */
}
void fn_00a9e2ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e2ceu, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00a9e2ce LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00a9e2d4u, 5u, 0xff96564ae9ull, 0x0ull);
    c->eip = 0xa9e2d4u; recomp_jump(c, 0x403923u); return;  /* 00a9e2d4 JMP 0x403923 */
}
void fn_00a9e2d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e2d9u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9e2d9 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9e2dcu, 5u, 0xff965642e9ull, 0x0ull);
    c->eip = 0xa9e2dcu; recomp_jump(c, 0x403923u); return;  /* 00a9e2dc JMP 0x403923 */
}
void fn_00a9e2ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e2ecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9e2ec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9e2efu, 5u, 0xff96436ae9ull, 0x0ull);
    c->eip = 0xa9e2efu; recomp_jump(c, 0x40265eu); return;  /* 00a9e2ef JMP 0x40265e */
}
void fn_00a9e2f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e2f4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9e2f4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e2f7u, 5u, 0xff964362e9ull, 0x0ull);
    c->eip = 0xa9e2f7u; recomp_jump(c, 0x40265eu); return;  /* 00a9e2f7 JMP 0x40265e */
}
void fn_00a9e2fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e2fcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9e2fc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9e2ffu, 5u, 0xff96435ae9ull, 0x0ull);
    c->eip = 0xa9e2ffu; recomp_jump(c, 0x40265eu); return;  /* 00a9e2ff JMP 0x40265e */
}
void fn_00a9e310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e310u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9e310 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9e313u, 5u, 0xff964346e9ull, 0x0ull);
    c->eip = 0xa9e313u; recomp_jump(c, 0x40265eu); return;  /* 00a9e313 JMP 0x40265e */
}
void fn_00a9e318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e318u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9e318 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e31bu, 5u, 0xff96433ee9ull, 0x0ull);
    c->eip = 0xa9e31bu; recomp_jump(c, 0x40265eu); return;  /* 00a9e31b JMP 0x40265e */
}
void fn_00a9e320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e320u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9e320 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9e323u, 5u, 0xff964336e9ull, 0x0ull);
    c->eip = 0xa9e323u; recomp_jump(c, 0x40265eu); return;  /* 00a9e323 JMP 0x40265e */
}
void fn_00a9e328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e328u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9e328 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e32bu, 5u, 0xff96432ee9ull, 0x0ull);
    c->eip = 0xa9e32bu; recomp_jump(c, 0x40265eu); return;  /* 00a9e32b JMP 0x40265e */
}
void fn_00a9e330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e330u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9e330 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9e333u, 5u, 0xff964326e9ull, 0x0ull);
    c->eip = 0xa9e333u; recomp_jump(c, 0x40265eu); return;  /* 00a9e333 JMP 0x40265e */
}
void fn_00a9e338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e338u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9e338 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9e33bu, 5u, 0xff96431ee9ull, 0x0ull);
    c->eip = 0xa9e33bu; recomp_jump(c, 0x40265eu); return;  /* 00a9e33b JMP 0x40265e */
}
void fn_00a9e34c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e34cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9e34c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9e34fu, 5u, 0xff976272e9ull, 0x0ull);
    c->eip = 0xa9e34fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9e34f JMP 0x4145c6 */
}
void fn_00a9e354(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e354u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9e354 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9e357u, 5u, 0xff9655c7e9ull, 0x0ull);
    c->eip = 0xa9e357u; recomp_jump(c, 0x403923u); return;  /* 00a9e357 JMP 0x403923 */
}
void fn_00a9e35c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e35cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9e35c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9e35fu, 5u, 0xff9655bfe9ull, 0x0ull);
    c->eip = 0xa9e35fu; recomp_jump(c, 0x403923u); return;  /* 00a9e35f JMP 0x403923 */
}
void fn_00a9e364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e364u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9e364 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e367u, 5u, 0xff9761d1e9ull, 0x0ull);
    c->eip = 0xa9e367u; recomp_jump(c, 0x41453du); return;  /* 00a9e367 JMP 0x41453d */
}
void fn_00a9e378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e378u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9e378 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e37bu, 5u, 0xff9642aee9ull, 0x0ull);
    c->eip = 0xa9e37bu; recomp_jump(c, 0x40262eu); return;  /* 00a9e37b JMP 0x40262e */
}
void fn_00a9e380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e380u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9e380 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9e383u, 5u, 0xff96500ce9ull, 0x0ull);
    c->eip = 0xa9e383u; recomp_jump(c, 0x403394u); return;  /* 00a9e383 JMP 0x403394 */
}
void fn_00a9e388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e388u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9e388 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9e38bu, 5u, 0xff965593e9ull, 0x0ull);
    c->eip = 0xa9e38bu; recomp_jump(c, 0x403923u); return;  /* 00a9e38b JMP 0x403923 */
}
void fn_00a9e390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e390u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9e390 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e393u, 5u, 0xff9642c6e9ull, 0x0ull);
    c->eip = 0xa9e393u; recomp_jump(c, 0x40265eu); return;  /* 00a9e393 JMP 0x40265e */
}
void fn_00a9e3a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e3a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9e3a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e3a7u, 5u, 0xff964282e9ull, 0x0ull);
    c->eip = 0xa9e3a7u; recomp_jump(c, 0x40262eu); return;  /* 00a9e3a7 JMP 0x40262e */
}
void fn_00a9e3ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e3acu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9e3ac MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e3afu, 5u, 0xff964fe0e9ull, 0x0ull);
    c->eip = 0xa9e3afu; recomp_jump(c, 0x403394u); return;  /* 00a9e3af JMP 0x403394 */
}
void fn_00a9e3b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e3b4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9e3b4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9e3b7u, 5u, 0xff965567e9ull, 0x0ull);
    c->eip = 0xa9e3b7u; recomp_jump(c, 0x403923u); return;  /* 00a9e3b7 JMP 0x403923 */
}
void fn_00a9e3bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e3bcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9e3bc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e3bfu, 5u, 0xff964fd0e9ull, 0x0ull);
    c->eip = 0xa9e3bfu; recomp_jump(c, 0x403394u); return;  /* 00a9e3bf JMP 0x403394 */
}
void fn_00a9e3c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e3c4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9e3c4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9e3c7u, 5u, 0xff965557e9ull, 0x0ull);
    c->eip = 0xa9e3c7u; recomp_jump(c, 0x403923u); return;  /* 00a9e3c7 JMP 0x403923 */
}
void fn_00a9e3cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e3ccu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9e3cc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e3cfu, 5u, 0xff964fc0e9ull, 0x0ull);
    c->eip = 0xa9e3cfu; recomp_jump(c, 0x403394u); return;  /* 00a9e3cf JMP 0x403394 */
}
void fn_00a9e3d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e3d4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9e3d4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9e3d7u, 5u, 0xff965547e9ull, 0x0ull);
    c->eip = 0xa9e3d7u; recomp_jump(c, 0x403923u); return;  /* 00a9e3d7 JMP 0x403923 */
}
void fn_00a9e3dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e3dcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9e3dc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e3dfu, 5u, 0xff964fb0e9ull, 0x0ull);
    c->eip = 0xa9e3dfu; recomp_jump(c, 0x403394u); return;  /* 00a9e3df JMP 0x403394 */
}
void fn_00a9e3e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e3e4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9e3e4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9e3e7u, 5u, 0xff965537e9ull, 0x0ull);
    c->eip = 0xa9e3e7u; recomp_jump(c, 0x403923u); return;  /* 00a9e3e7 JMP 0x403923 */
}
void fn_00a9e3f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e3f8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9e3f8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e3fbu, 5u, 0xff96422ee9ull, 0x0ull);
    c->eip = 0xa9e3fbu; recomp_jump(c, 0x40262eu); return;  /* 00a9e3fb JMP 0x40262e */
}
void fn_00a9e400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e400u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9e400 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9e403u, 5u, 0xff964f8ce9ull, 0x0ull);
    c->eip = 0xa9e403u; recomp_jump(c, 0x403394u); return;  /* 00a9e403 JMP 0x403394 */
}
void fn_00a9e408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e408u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9e408 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9e40bu, 5u, 0xff965513e9ull, 0x0ull);
    c->eip = 0xa9e40bu; recomp_jump(c, 0x403923u); return;  /* 00a9e40b JMP 0x403923 */
}
void fn_00a9e410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e410u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9e410 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e413u, 5u, 0xff964246e9ull, 0x0ull);
    c->eip = 0xa9e413u; recomp_jump(c, 0x40265eu); return;  /* 00a9e413 JMP 0x40265e */
}
void fn_00a9e424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e424u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9e424 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9e427u, 5u, 0xff97619ae9ull, 0x0ull);
    c->eip = 0xa9e427u; recomp_jump(c, 0x4145c6u); return;  /* 00a9e427 JMP 0x4145c6 */
}
void fn_00a9e42c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e42cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a9e42c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a9e42fu, 5u, 0xff9654efe9ull, 0x0ull);
    c->eip = 0xa9e42fu; recomp_jump(c, 0x403923u); return;  /* 00a9e42f JMP 0x403923 */
}
void fn_00a9e434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e434u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9e434 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9e437u, 5u, 0xff97612de9ull, 0x0ull);
    c->eip = 0xa9e437u; recomp_jump(c, 0x414569u); return;  /* 00a9e437 JMP 0x414569 */
}
void fn_00a9e43c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e43cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9e43c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9e43fu, 5u, 0xff9641eae9ull, 0x0ull);
    c->eip = 0xa9e43fu; recomp_jump(c, 0x40262eu); return;  /* 00a9e43f JMP 0x40262e */
}
void fn_00a9e444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e444u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9e444 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9e447u, 5u, 0xff964f48e9ull, 0x0ull);
    c->eip = 0xa9e447u; recomp_jump(c, 0x403394u); return;  /* 00a9e447 JMP 0x403394 */
}
void fn_00a9e44c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e44cu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a9e44c LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a9e452u, 5u, 0xff9654cce9ull, 0x0ull);
    c->eip = 0xa9e452u; recomp_jump(c, 0x403923u); return;  /* 00a9e452 JMP 0x403923 */
}
void fn_00a9e457(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e457u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9e457 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e45au, 5u, 0xff9760dee9ull, 0x0ull);
    c->eip = 0xa9e45au; recomp_jump(c, 0x41453du); return;  /* 00a9e45a JMP 0x41453d */
}
void fn_00a9e45f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e45fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9e45f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9e462u, 5u, 0xff964f2de9ull, 0x0ull);
    c->eip = 0xa9e462u; recomp_jump(c, 0x403394u); return;  /* 00a9e462 JMP 0x403394 */
}
void fn_00a9e467(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e467u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a9e467 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a9e46du, 5u, 0xff9654b1e9ull, 0x0ull);
    c->eip = 0xa9e46du; recomp_jump(c, 0x403923u); return;  /* 00a9e46d JMP 0x403923 */
}
void fn_00a9e472(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e472u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9e472 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e475u, 5u, 0xff9760c3e9ull, 0x0ull);
    c->eip = 0xa9e475u; recomp_jump(c, 0x41453du); return;  /* 00a9e475 JMP 0x41453d */
}
void fn_00a9e47a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e47au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9e47a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9e47du, 5u, 0xff9760bbe9ull, 0x0ull);
    c->eip = 0xa9e47du; recomp_jump(c, 0x41453du); return;  /* 00a9e47d JMP 0x41453d */
}
void fn_00a9e482(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e482u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9e482 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9e485u, 5u, 0xff964f0ae9ull, 0x0ull);
    c->eip = 0xa9e485u; recomp_jump(c, 0x403394u); return;  /* 00a9e485 JMP 0x403394 */
}
void fn_00a9e48a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e48au, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9e48a LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9e48du, 5u, 0xff965491e9ull, 0x0ull);
    c->eip = 0xa9e48du; recomp_jump(c, 0x403923u); return;  /* 00a9e48d JMP 0x403923 */
}
void fn_00a9e49c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e49cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9e49c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9e49fu, 5u, 0xff98a17fe9ull, 0x0ull);
    c->eip = 0xa9e49fu; recomp_jump(c, 0x428623u); return;  /* 00a9e49f JMP 0x428623 */
}
void fn_00a9e4b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e4b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9e4b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e4b3u, 5u, 0xff976085e9ull, 0x0ull);
    c->eip = 0xa9e4b3u; recomp_jump(c, 0x41453du); return;  /* 00a9e4b3 JMP 0x41453d */
}
void fn_00a9e4b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e4b8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9e4b8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e4bbu, 5u, 0xff97607de9ull, 0x0ull);
    c->eip = 0xa9e4bbu; recomp_jump(c, 0x41453du); return;  /* 00a9e4bb JMP 0x41453d */
}
void fn_00a9e4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e4c0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9e4c0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9e4c3u, 5u, 0xff976075e9ull, 0x0ull);
    c->eip = 0xa9e4c3u; recomp_jump(c, 0x41453du); return;  /* 00a9e4c3 JMP 0x41453d */
}
void fn_00a9e4d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e4d4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9e4d4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9e4d7u, 5u, 0xff965447e9ull, 0x0ull);
    c->eip = 0xa9e4d7u; recomp_jump(c, 0x403923u); return;  /* 00a9e4d7 JMP 0x403923 */
}
void fn_00a9e4dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e4dcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9e4dc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9e4dfu, 5u, 0xff96543fe9ull, 0x0ull);
    c->eip = 0xa9e4dfu; recomp_jump(c, 0x403923u); return;  /* 00a9e4df JMP 0x403923 */
}
void fn_00a9e4e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e4e4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9e4e4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e4e7u, 5u, 0xff976051e9ull, 0x0ull);
    c->eip = 0xa9e4e7u; recomp_jump(c, 0x41453du); return;  /* 00a9e4e7 JMP 0x41453d */
}
void fn_00a9e4ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e4ecu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9e4ec LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9e4efu, 5u, 0xff976049e9ull, 0x0ull);
    c->eip = 0xa9e4efu; recomp_jump(c, 0x41453du); return;  /* 00a9e4ef JMP 0x41453d */
}
void fn_00a9e4f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e4f4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9e4f4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9e4f7u, 5u, 0xff965427e9ull, 0x0ull);
    c->eip = 0xa9e4f7u; recomp_jump(c, 0x403923u); return;  /* 00a9e4f7 JMP 0x403923 */
}
void fn_00a9e4fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e4fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9e4fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e4ffu, 5u, 0xff976039e9ull, 0x0ull);
    c->eip = 0xa9e4ffu; recomp_jump(c, 0x41453du); return;  /* 00a9e4ff JMP 0x41453d */
}
void fn_00a9e504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e504u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9e504 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9e507u, 5u, 0xff965417e9ull, 0x0ull);
    c->eip = 0xa9e507u; recomp_jump(c, 0x403923u); return;  /* 00a9e507 JMP 0x403923 */
}
void fn_00a9e50c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e50cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9e50c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9e50fu, 5u, 0xff96540fe9ull, 0x0ull);
    c->eip = 0xa9e50fu; recomp_jump(c, 0x403923u); return;  /* 00a9e50f JMP 0x403923 */
}
void fn_00a9e520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e520u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9e520 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e523u, 5u, 0xff97609ee9ull, 0x0ull);
    c->eip = 0xa9e523u; recomp_jump(c, 0x4145c6u); return;  /* 00a9e523 JMP 0x4145c6 */
}
void fn_00a9e528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e528u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9e528 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9e52bu, 5u, 0xff97600de9ull, 0x0ull);
    c->eip = 0xa9e52bu; recomp_jump(c, 0x41453du); return;  /* 00a9e52b JMP 0x41453d */
}
void fn_00a9e530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e530u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9e530 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9e533u, 5u, 0xff9653ebe9ull, 0x0ull);
    c->eip = 0xa9e533u; recomp_jump(c, 0x403923u); return;  /* 00a9e533 JMP 0x403923 */
}
void fn_00a9e538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e538u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9e538 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9e53bu, 5u, 0xff976029e9ull, 0x0ull);
    c->eip = 0xa9e53bu; recomp_jump(c, 0x414569u); return;  /* 00a9e53b JMP 0x414569 */
}
void fn_00a9e540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e540u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9e540 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9e543u, 5u, 0xff9640e6e9ull, 0x0ull);
    c->eip = 0xa9e543u; recomp_jump(c, 0x40262eu); return;  /* 00a9e543 JMP 0x40262e */
}
void fn_00a9e548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e548u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a9e548 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9e54bu, 5u, 0xff964e44e9ull, 0x0ull);
    c->eip = 0xa9e54bu; recomp_jump(c, 0x403394u); return;  /* 00a9e54b JMP 0x403394 */
}
void fn_00a9e550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e550u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9e550 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9e553u, 5u, 0xff9653cbe9ull, 0x0ull);
    c->eip = 0xa9e553u; recomp_jump(c, 0x403923u); return;  /* 00a9e553 JMP 0x403923 */
}
void fn_00a9e558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e558u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9e558 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9e55bu, 5u, 0xff975fdde9ull, 0x0ull);
    c->eip = 0xa9e55bu; recomp_jump(c, 0x41453du); return;  /* 00a9e55b JMP 0x41453d */
}
void fn_00a9e560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e560u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9e560 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9e563u, 5u, 0xff964e2ce9ull, 0x0ull);
    c->eip = 0xa9e563u; recomp_jump(c, 0x403394u); return;  /* 00a9e563 JMP 0x403394 */
}
void fn_00a9e568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e568u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9e568 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9e56bu, 5u, 0xff9653b3e9ull, 0x0ull);
    c->eip = 0xa9e56bu; recomp_jump(c, 0x403923u); return;  /* 00a9e56b JMP 0x403923 */
}
void fn_00a9e570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e570u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9e570 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9e573u, 5u, 0xff975fc5e9ull, 0x0ull);
    c->eip = 0xa9e573u; recomp_jump(c, 0x41453du); return;  /* 00a9e573 JMP 0x41453d */
}
void fn_00a9e584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e584u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9e584 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9e587u, 5u, 0xff97603ae9ull, 0x0ull);
    c->eip = 0xa9e587u; recomp_jump(c, 0x4145c6u); return;  /* 00a9e587 JMP 0x4145c6 */
}
void fn_00a9e58c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e58cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9e58c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9e58fu, 5u, 0xff96538fe9ull, 0x0ull);
    c->eip = 0xa9e58fu; recomp_jump(c, 0x403923u); return;  /* 00a9e58f JMP 0x403923 */
}
void fn_00a9e594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e594u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9e594 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9e597u, 5u, 0xff965387e9ull, 0x0ull);
    c->eip = 0xa9e597u; recomp_jump(c, 0x403923u); return;  /* 00a9e597 JMP 0x403923 */
}
void fn_00a9e59c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e59cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9e59c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9e59fu, 5u, 0xff96537fe9ull, 0x0ull);
    c->eip = 0xa9e59fu; recomp_jump(c, 0x403923u); return;  /* 00a9e59f JMP 0x403923 */
}
void fn_00a9e5a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e5a4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9e5a4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9e5a7u, 5u, 0xff965377e9ull, 0x0ull);
    c->eip = 0xa9e5a7u; recomp_jump(c, 0x403923u); return;  /* 00a9e5a7 JMP 0x403923 */
}
void fn_00a9e5ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e5acu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9e5ac LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9e5afu, 5u, 0xff96536fe9ull, 0x0ull);
    c->eip = 0xa9e5afu; recomp_jump(c, 0x403923u); return;  /* 00a9e5af JMP 0x403923 */
}
void fn_00a9e5b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e5b4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9e5b4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9e5b7u, 5u, 0xff965367e9ull, 0x0ull);
    c->eip = 0xa9e5b7u; recomp_jump(c, 0x403923u); return;  /* 00a9e5b7 JMP 0x403923 */
}
void fn_00a9e5c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e5c8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9e5c8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9e5cbu, 5u, 0xff975f99e9ull, 0x0ull);
    c->eip = 0xa9e5cbu; recomp_jump(c, 0x414569u); return;  /* 00a9e5cb JMP 0x414569 */
}
void fn_00a9e5d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e5d0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9e5d0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9e5d3u, 5u, 0xff96534be9ull, 0x0ull);
    c->eip = 0xa9e5d3u; recomp_jump(c, 0x403923u); return;  /* 00a9e5d3 JMP 0x403923 */
}
void fn_00a9e5d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e5d8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a9e5d8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9e5dbu, 5u, 0xff975f89e9ull, 0x0ull);
    c->eip = 0xa9e5dbu; recomp_jump(c, 0x414569u); return;  /* 00a9e5db JMP 0x414569 */
}
void fn_00a9e5e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e5e0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9e5e0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9e5e3u, 5u, 0xff96533be9ull, 0x0ull);
    c->eip = 0xa9e5e3u; recomp_jump(c, 0x403923u); return;  /* 00a9e5e3 JMP 0x403923 */
}
void fn_00a9e5e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e5e8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9e5e8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9e5ebu, 5u, 0xff975f79e9ull, 0x0ull);
    c->eip = 0xa9e5ebu; recomp_jump(c, 0x414569u); return;  /* 00a9e5eb JMP 0x414569 */
}
void fn_00a9e5f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e5f0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9e5f0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9e5f3u, 5u, 0xff96532be9ull, 0x0ull);
    c->eip = 0xa9e5f3u; recomp_jump(c, 0x403923u); return;  /* 00a9e5f3 JMP 0x403923 */
}
void fn_00a9e5f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e5f8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a9e5f8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9e5fbu, 5u, 0xff975f69e9ull, 0x0ull);
    c->eip = 0xa9e5fbu; recomp_jump(c, 0x414569u); return;  /* 00a9e5fb JMP 0x414569 */
}
void fn_00a9e600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e600u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9e600 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9e603u, 5u, 0xff96531be9ull, 0x0ull);
    c->eip = 0xa9e603u; recomp_jump(c, 0x403923u); return;  /* 00a9e603 JMP 0x403923 */
}
void fn_00a9e608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e608u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9e608 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9e60bu, 5u, 0xff975f59e9ull, 0x0ull);
    c->eip = 0xa9e60bu; recomp_jump(c, 0x414569u); return;  /* 00a9e60b JMP 0x414569 */
}
void fn_00a9e61c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e61cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9e61c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9e61fu, 5u, 0xff975fa2e9ull, 0x0ull);
    c->eip = 0xa9e61fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9e61f JMP 0x4145c6 */
}
void fn_00a9e624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e624u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9e624 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9e627u, 5u, 0xff975f3de9ull, 0x0ull);
    c->eip = 0xa9e627u; recomp_jump(c, 0x414569u); return;  /* 00a9e627 JMP 0x414569 */
}
void fn_00a9e62c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e62cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9e62c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9e62fu, 5u, 0xff9652efe9ull, 0x0ull);
    c->eip = 0xa9e62fu; recomp_jump(c, 0x403923u); return;  /* 00a9e62f JMP 0x403923 */
}
void fn_00a9e634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e634u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9e634 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9e637u, 5u, 0xff975f2de9ull, 0x0ull);
    c->eip = 0xa9e637u; recomp_jump(c, 0x414569u); return;  /* 00a9e637 JMP 0x414569 */
}
void fn_00a9e63c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e63cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9e63c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9e63fu, 5u, 0xff9652dfe9ull, 0x0ull);
    c->eip = 0xa9e63fu; recomp_jump(c, 0x403923u); return;  /* 00a9e63f JMP 0x403923 */
}
void fn_00a9e644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e644u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9e644 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9e647u, 5u, 0xff975f1de9ull, 0x0ull);
    c->eip = 0xa9e647u; recomp_jump(c, 0x414569u); return;  /* 00a9e647 JMP 0x414569 */
}
void fn_00a9e64c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e64cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9e64c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9e64fu, 5u, 0xff9652cfe9ull, 0x0ull);
    c->eip = 0xa9e64fu; recomp_jump(c, 0x403923u); return;  /* 00a9e64f JMP 0x403923 */
}
void fn_00a9e654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e654u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9e654 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9e657u, 5u, 0xff9652c7e9ull, 0x0ull);
    c->eip = 0xa9e657u; recomp_jump(c, 0x403923u); return;  /* 00a9e657 JMP 0x403923 */
}
void fn_00a9e65c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e65cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9e65c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9e65fu, 5u, 0xff9652bfe9ull, 0x0ull);
    c->eip = 0xa9e65fu; recomp_jump(c, 0x403923u); return;  /* 00a9e65f JMP 0x403923 */
}
void fn_00a9e664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e664u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9e664 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9e667u, 5u, 0xff975efde9ull, 0x0ull);
    c->eip = 0xa9e667u; recomp_jump(c, 0x414569u); return;  /* 00a9e667 JMP 0x414569 */
}
void fn_00a9e66c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e66cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9e66c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9e66fu, 5u, 0xff975ef5e9ull, 0x0ull);
    c->eip = 0xa9e66fu; recomp_jump(c, 0x414569u); return;  /* 00a9e66f JMP 0x414569 */
}
void fn_00a9e674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e674u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a9e674 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a9e67au, 5u, 0xff9652a4e9ull, 0x0ull);
    c->eip = 0xa9e67au; recomp_jump(c, 0x403923u); return;  /* 00a9e67a JMP 0x403923 */
}
void fn_00a9e67f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e67fu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a9e67f LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a9e682u, 5u, 0xff96529ce9ull, 0x0ull);
    c->eip = 0xa9e682u; recomp_jump(c, 0x403923u); return;  /* 00a9e682 JMP 0x403923 */
}
void fn_00a9e687(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e687u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a9e687 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e68au, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a9e68a AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9e68du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9e68d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9e68fu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9e69d; }  /* 00a9e68f JE 0xa9e69d */
    s3_instruction(c, 0x00a9e695u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9e695 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9e698u, 5u, 0xff965286e9ull, 0x0ull);
    c->eip = 0xa9e698u; recomp_jump(c, 0x403923u); return;  /* 00a9e698 JMP 0x403923 */
L_00a9e69d: ;
    s3_instruction(c, 0x00a9e69du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9e69d RET */
}
void fn_00a9e69e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e69eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a9e69e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e6a1u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a9e6a1 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9e6a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9e6a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9e6a6u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9e6b4; }  /* 00a9e6a6 JE 0xa9e6b4 */
    s3_instruction(c, 0x00a9e6acu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9e6ac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9e6afu, 5u, 0xff975eb5e9ull, 0x0ull);
    c->eip = 0xa9e6afu; recomp_jump(c, 0x414569u); return;  /* 00a9e6af JMP 0x414569 */
L_00a9e6b4: ;
    s3_instruction(c, 0x00a9e6b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9e6b4 RET */
}
void fn_00a9e6b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e6b5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a9e6b5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e6b8u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a9e6b8 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9e6bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9e6bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9e6bdu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9e6cb; }  /* 00a9e6bd JE 0xa9e6cb */
    s3_instruction(c, 0x00a9e6c3u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9e6c3 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9e6c6u, 5u, 0xff965258e9ull, 0x0ull);
    c->eip = 0xa9e6c6u; recomp_jump(c, 0x403923u); return;  /* 00a9e6c6 JMP 0x403923 */
L_00a9e6cb: ;
    s3_instruction(c, 0x00a9e6cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9e6cb RET */
}
void fn_00a9e6cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e6ccu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a9e6cc MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e6cfu, 3u, 0x8e083ull, 0x0ull);
    {   /* 00a9e6cf AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9e6d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9e6d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9e6d4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9e6e2; }  /* 00a9e6d4 JE 0xa9e6e2 */
    s3_instruction(c, 0x00a9e6dau, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9e6da LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9e6ddu, 5u, 0xff975e87e9ull, 0x0ull);
    c->eip = 0xa9e6ddu; recomp_jump(c, 0x414569u); return;  /* 00a9e6dd JMP 0x414569 */
L_00a9e6e2: ;
    s3_instruction(c, 0x00a9e6e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9e6e2 RET */
}
void fn_00a9e6e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e6e3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9e6e3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9e6e6u, 5u, 0xff965238e9ull, 0x0ull);
    c->eip = 0xa9e6e6u; recomp_jump(c, 0x403923u); return;  /* 00a9e6e6 JMP 0x403923 */
}
void fn_00a9e6eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e6ebu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9e6eb LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9e6eeu, 5u, 0xff965230e9ull, 0x0ull);
    c->eip = 0xa9e6eeu; recomp_jump(c, 0x403923u); return;  /* 00a9e6ee JMP 0x403923 */
}
void fn_00a9e6f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e6f3u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9e6f3 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9e6f6u, 5u, 0xff975e6ee9ull, 0x0ull);
    c->eip = 0xa9e6f6u; recomp_jump(c, 0x414569u); return;  /* 00a9e6f6 JMP 0x414569 */
}
void fn_00a9e6fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e6fbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9e6fb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9e6feu, 5u, 0xff975e66e9ull, 0x0ull);
    c->eip = 0xa9e6feu; recomp_jump(c, 0x414569u); return;  /* 00a9e6fe JMP 0x414569 */
}
void fn_00a9e703(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e703u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9e703 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9e706u, 5u, 0xff975e5ee9ull, 0x0ull);
    c->eip = 0xa9e706u; recomp_jump(c, 0x414569u); return;  /* 00a9e706 JMP 0x414569 */
}
void fn_00a9e718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e718u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9e718 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9e71bu, 5u, 0xffba6767e9ull, 0x0ull);
    c->eip = 0xa9e71bu; recomp_jump(c, 0x644e87u); return;  /* 00a9e71b JMP 0x644e87 */
}
void fn_00a9e720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e720u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9e720 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9e723u, 5u, 0xff9651fbe9ull, 0x0ull);
    c->eip = 0xa9e723u; recomp_jump(c, 0x403923u); return;  /* 00a9e723 JMP 0x403923 */
}
void fn_00a9e728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e728u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9e728 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9e72bu, 5u, 0xff975e39e9ull, 0x0ull);
    c->eip = 0xa9e72bu; recomp_jump(c, 0x414569u); return;  /* 00a9e72b JMP 0x414569 */
}
void fn_00a9e730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e730u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a9e730 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a9e736u, 5u, 0xff9651e8e9ull, 0x0ull);
    c->eip = 0xa9e736u; recomp_jump(c, 0x403923u); return;  /* 00a9e736 JMP 0x403923 */
}
void fn_00a9e73b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e73bu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9e73b LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9e73eu, 5u, 0xff9651e0e9ull, 0x0ull);
    c->eip = 0xa9e73eu; recomp_jump(c, 0x403923u); return;  /* 00a9e73e JMP 0x403923 */
}
void fn_00a9e743(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e743u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a9e743 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a9e746u, 5u, 0xff9651d8e9ull, 0x0ull);
    c->eip = 0xa9e746u; recomp_jump(c, 0x403923u); return;  /* 00a9e746 JMP 0x403923 */
}
void fn_00a9e74b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e74bu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9e74b LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9e74eu, 5u, 0xff9651d0e9ull, 0x0ull);
    c->eip = 0xa9e74eu; recomp_jump(c, 0x403923u); return;  /* 00a9e74e JMP 0x403923 */
}
void fn_00a9e753(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e753u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9e753 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9e756u, 5u, 0xff9651c8e9ull, 0x0ull);
    c->eip = 0xa9e756u; recomp_jump(c, 0x403923u); return;  /* 00a9e756 JMP 0x403923 */
}
void fn_00a9e768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e768u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9e768 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e76bu, 5u, 0xff975dcde9ull, 0x0ull);
    c->eip = 0xa9e76bu; recomp_jump(c, 0x41453du); return;  /* 00a9e76b JMP 0x41453d */
}
void fn_00a9e770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e770u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9e770 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e773u, 5u, 0xff975dc5e9ull, 0x0ull);
    c->eip = 0xa9e773u; recomp_jump(c, 0x41453du); return;  /* 00a9e773 JMP 0x41453d */
}
void fn_00a9e778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e778u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9e778 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9e77bu, 5u, 0xff975dbde9ull, 0x0ull);
    c->eip = 0xa9e77bu; recomp_jump(c, 0x41453du); return;  /* 00a9e77b JMP 0x41453d */
}
void fn_00a9e78c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e78cu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a9e78c LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a9e792u, 5u, 0xffba61e0e9ull, 0x0ull);
    c->eip = 0xa9e792u; recomp_jump(c, 0x644977u); return;  /* 00a9e792 JMP 0x644977 */
}
void fn_00a9e797(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e797u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9e797 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9e79au, 5u, 0xffa9a34be9ull, 0x0ull);
    c->eip = 0xa9e79au; recomp_jump(c, 0x538aeau); return;  /* 00a9e79a JMP 0x538aea */
}
void fn_00a9e79f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e79fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9e79f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9e7a2u, 5u, 0xff975e1fe9ull, 0x0ull);
    c->eip = 0xa9e7a2u; recomp_jump(c, 0x4145c6u); return;  /* 00a9e7a2 JMP 0x4145c6 */
}
void fn_00a9e7a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e7a7u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9e7a7 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9e7aau, 5u, 0xff965174e9ull, 0x0ull);
    c->eip = 0xa9e7aau; recomp_jump(c, 0x403923u); return;  /* 00a9e7aa JMP 0x403923 */
}
void fn_00a9e7af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e7afu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9e7af LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9e7b2u, 5u, 0xff96516ce9ull, 0x0ull);
    c->eip = 0xa9e7b2u; recomp_jump(c, 0x403923u); return;  /* 00a9e7b2 JMP 0x403923 */
}
void fn_00a9e7b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e7b7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9e7b7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9e7bau, 5u, 0xff975d7ee9ull, 0x0ull);
    c->eip = 0xa9e7bau; recomp_jump(c, 0x41453du); return;  /* 00a9e7ba JMP 0x41453d */
}
void fn_00a9e7bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e7bfu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9e7bf LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9e7c2u, 5u, 0xffa9a323e9ull, 0x0ull);
    c->eip = 0xa9e7c2u; recomp_jump(c, 0x538aeau); return;  /* 00a9e7c2 JMP 0x538aea */
}
void fn_00a9e7c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e7c7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9e7c7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9e7cau, 5u, 0xff975df7e9ull, 0x0ull);
    c->eip = 0xa9e7cau; recomp_jump(c, 0x4145c6u); return;  /* 00a9e7ca JMP 0x4145c6 */
}
void fn_00a9e7cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e7cfu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9e7cf LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9e7d2u, 5u, 0xff96514ce9ull, 0x0ull);
    c->eip = 0xa9e7d2u; recomp_jump(c, 0x403923u); return;  /* 00a9e7d2 JMP 0x403923 */
}
void fn_00a9e7d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e7d7u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9e7d7 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9e7dau, 5u, 0xff965144e9ull, 0x0ull);
    c->eip = 0xa9e7dau; recomp_jump(c, 0x403923u); return;  /* 00a9e7da JMP 0x403923 */
}
void fn_00a9e7df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e7dfu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9e7df LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9e7e2u, 5u, 0xff975d56e9ull, 0x0ull);
    c->eip = 0xa9e7e2u; recomp_jump(c, 0x41453du); return;  /* 00a9e7e2 JMP 0x41453d */
}
void fn_00a9e7f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e7f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9e7f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e7f7u, 5u, 0xff967ae3e9ull, 0x0ull);
    c->eip = 0xa9e7f7u; recomp_jump(c, 0x4062dfu); return;  /* 00a9e7f7 JMP 0x4062df */
}
void fn_00a9e808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e808u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9e808 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9e80bu, 5u, 0xff967acfe9ull, 0x0ull);
    c->eip = 0xa9e80bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9e80b JMP 0x4062df */
}
void fn_00a9e810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e810u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9e810 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9e813u, 5u, 0xffa9a2d2e9ull, 0x0ull);
    c->eip = 0xa9e813u; recomp_jump(c, 0x538aeau); return;  /* 00a9e813 JMP 0x538aea */
}
void fn_00a9e824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e824u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9e824 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9e827u, 5u, 0xffa9a2bee9ull, 0x0ull);
    c->eip = 0xa9e827u; recomp_jump(c, 0x538aeau); return;  /* 00a9e827 JMP 0x538aea */
}
void fn_00a9e82c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e82cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9e82c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e82fu, 5u, 0xff975d92e9ull, 0x0ull);
    c->eip = 0xa9e82fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9e82f JMP 0x4145c6 */
}
void fn_00a9e840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e840u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9e840 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9e843u, 5u, 0xff967a97e9ull, 0x0ull);
    c->eip = 0xa9e843u; recomp_jump(c, 0x4062dfu); return;  /* 00a9e843 JMP 0x4062df */
}
void fn_00a9e848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e848u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9e848 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e84bu, 5u, 0xff967a8fe9ull, 0x0ull);
    c->eip = 0xa9e84bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9e84b JMP 0x4062df */
}
void fn_00a9e850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e850u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9e850 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9e853u, 5u, 0xff9650cbe9ull, 0x0ull);
    c->eip = 0xa9e853u; recomp_jump(c, 0x403923u); return;  /* 00a9e853 JMP 0x403923 */
}
void fn_00a9e858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e858u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9e858 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9e85bu, 5u, 0xff9650c3e9ull, 0x0ull);
    c->eip = 0xa9e85bu; recomp_jump(c, 0x403923u); return;  /* 00a9e85b JMP 0x403923 */
}
void fn_00a9e860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e860u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9e860 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9e863u, 5u, 0xff964b2ce9ull, 0x0ull);
    c->eip = 0xa9e863u; recomp_jump(c, 0x403394u); return;  /* 00a9e863 JMP 0x403394 */
}
void fn_00a9e868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e868u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9e868 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9e86bu, 5u, 0xff9650b3e9ull, 0x0ull);
    c->eip = 0xa9e86bu; recomp_jump(c, 0x403923u); return;  /* 00a9e86b JMP 0x403923 */
}
void fn_00a9e870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e870u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9e870 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e873u, 5u, 0xff9a66bce9ull, 0x0ull);
    c->eip = 0xa9e873u; recomp_jump(c, 0x444f34u); return;  /* 00a9e873 JMP 0x444f34 */
}
void fn_00a9e884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e884u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a9e884 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9e887u, 5u, 0xffba6ba5e8ull, 0x0ull);
    {   /* 00a9e887 CALL 0x645431 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9e88cu);
        recomp_call(c, 0x645431u);
    }
    s3_verify_return(c, 0x00a9e88cu);
    s3_instruction(c, 0x00a9e88cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9e88c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9e88du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9e88d RET */
}
void fn_00a9e88e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e88eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a9e88e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e891u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a9e891 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9e894u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9e894 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9e896u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9e8a4; }  /* 00a9e896 JE 0xa9e8a4 */
    s3_instruction(c, 0x00a9e89cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9e89c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e89fu, 5u, 0xff967a3be9ull, 0x0ull);
    c->eip = 0xa9e89fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9e89f JMP 0x4062df */
L_00a9e8a4: ;
    s3_instruction(c, 0x00a9e8a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9e8a4 RET */
}
void fn_00a9e8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e8b0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a9e8b0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9e8b3u, 5u, 0xffba6db9e8ull, 0x0ull);
    {   /* 00a9e8b3 CALL 0x645671 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9e8b8u);
        recomp_call(c, 0x645671u);
    }
    s3_verify_return(c, 0x00a9e8b8u);
    s3_instruction(c, 0x00a9e8b8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9e8b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9e8b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9e8b9 RET */
}
void fn_00a9e8ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e8bau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a9e8ba MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9e8bdu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a9e8bd AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9e8c0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9e8c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9e8c2u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9e8d0; }  /* 00a9e8c2 JE 0xa9e8d0 */
    s3_instruction(c, 0x00a9e8c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9e8c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e8cbu, 5u, 0xff967a0fe9ull, 0x0ull);
    c->eip = 0xa9e8cbu; recomp_jump(c, 0x4062dfu); return;  /* 00a9e8cb JMP 0x4062df */
L_00a9e8d0: ;
    s3_instruction(c, 0x00a9e8d0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9e8d0 RET */
}
void fn_00a9e8d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e8d1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9e8d1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9e8d4u, 5u, 0xffba6d6fe9ull, 0x0ull);
    c->eip = 0xa9e8d4u; recomp_jump(c, 0x645648u); return;  /* 00a9e8d4 JMP 0x645648 */
}
void fn_00a9e8e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e8e4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9e8e4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9e8e7u, 5u, 0xffba70c7e8ull, 0x0ull);
    {   /* 00a9e8e7 CALL 0x6459b3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9e8ecu);
        recomp_call(c, 0x6459b3u);
    }
    s3_verify_return(c, 0x00a9e8ecu);
    s3_instruction(c, 0x00a9e8ecu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9e8ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9e8edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9e8ed RET */
}
void fn_00a9e8f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e8f8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9e8f8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9e8fbu, 5u, 0xffba70f8e8ull, 0x0ull);
    {   /* 00a9e8fb CALL 0x6459f8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9e900u);
        recomp_call(c, 0x6459f8u);
    }
    s3_verify_return(c, 0x00a9e900u);
    s3_instruction(c, 0x00a9e900u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9e900 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9e901u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9e901 RET */
}
void fn_00a9e90c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e90cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9e90c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e90fu, 5u, 0xff965336e9ull, 0x0ull);
    c->eip = 0xa9e90fu; recomp_jump(c, 0x403c4au); return;  /* 00a9e90f JMP 0x403c4a */
}
void fn_00a9e914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e914u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9e914 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e917u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9e917 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e91au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a9e91a ADD EAX,0xc */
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
    s3_instruction(c, 0x00a9e91du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a9e91d NEG ECX */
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
    s3_instruction(c, 0x00a9e91fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a9e91f SBB ECX,ECX */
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
    s3_instruction(c, 0x00a9e921u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a9e921 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9e923u, 5u, 0xffba8aa8e9ull, 0x0ull);
    c->eip = 0xa9e923u; recomp_jump(c, 0x6473d0u); return;  /* 00a9e923 JMP 0x6473d0 */
}
void fn_00a9e934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e934u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9e934 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e937u, 5u, 0xff96530ee9ull, 0x0ull);
    c->eip = 0xa9e937u; recomp_jump(c, 0x403c4au); return;  /* 00a9e937 JMP 0x403c4a */
}
void fn_00a9e93c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e93cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9e93c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e93fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9e93f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e942u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a9e942 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a9e945u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a9e945 NEG ECX */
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
    s3_instruction(c, 0x00a9e947u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a9e947 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a9e949u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a9e949 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9e94bu, 5u, 0xffba8acbe9ull, 0x0ull);
    c->eip = 0xa9e94bu; recomp_jump(c, 0x64741bu); return;  /* 00a9e94b JMP 0x64741b */
}
void fn_00a9e95c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e95cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9e95c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e95fu, 5u, 0xff975c62e9ull, 0x0ull);
    c->eip = 0xa9e95fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9e95f JMP 0x4145c6 */
}
void fn_00a9e964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e964u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9e964 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e967u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a9e967 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a9e96au, 5u, 0xff975bfae9ull, 0x0ull);
    c->eip = 0xa9e96au; recomp_jump(c, 0x414569u); return;  /* 00a9e96a JMP 0x414569 */
}
void fn_00a9e96f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e96fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9e96f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e972u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9e972 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9e975u, 5u, 0xff975befe9ull, 0x0ull);
    c->eip = 0xa9e975u; recomp_jump(c, 0x414569u); return;  /* 00a9e975 JMP 0x414569 */
}
void fn_00a9e984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e984u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9e984 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e987u, 5u, 0xffba8b48e9ull, 0x0ull);
    c->eip = 0xa9e987u; recomp_jump(c, 0x6474d4u); return;  /* 00a9e987 JMP 0x6474d4 */
}
void fn_00a9e998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e998u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9e998 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e99bu, 5u, 0xffba8b34e9ull, 0x0ull);
    c->eip = 0xa9e99bu; recomp_jump(c, 0x6474d4u); return;  /* 00a9e99b JMP 0x6474d4 */
}
void fn_00a9e9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e9a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9e9a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e9a3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9e9a3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9e9a6u, 5u, 0xff967934e9ull, 0x0ull);
    c->eip = 0xa9e9a6u; recomp_jump(c, 0x4062dfu); return;  /* 00a9e9a6 JMP 0x4062df */
}
void fn_00a9e9b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e9b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9e9b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e9bbu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a9e9bb ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a9e9beu, 5u, 0xff9649d1e9ull, 0x0ull);
    c->eip = 0xa9e9beu; recomp_jump(c, 0x403394u); return;  /* 00a9e9be JMP 0x403394 */
}
void fn_00a9e9d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e9d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9e9d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e9d3u, 5u, 0xffba6c70e9ull, 0x0ull);
    c->eip = 0xa9e9d3u; recomp_jump(c, 0x645648u); return;  /* 00a9e9d3 JMP 0x645648 */
}
void fn_00a9e9d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e9d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9e9d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e9dbu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9e9db ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9e9deu, 5u, 0xff9678fce9ull, 0x0ull);
    c->eip = 0xa9e9deu; recomp_jump(c, 0x4062dfu); return;  /* 00a9e9de JMP 0x4062df */
}
void fn_00a9e9f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9e9f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9e9f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9e9f3u, 5u, 0xffba8cf1e9ull, 0x0ull);
    c->eip = 0xa9e9f3u; recomp_jump(c, 0x6476e9u); return;  /* 00a9e9f3 JMP 0x6476e9 */
}
void fn_00a9ea04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ea04u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9ea04 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ea07u, 5u, 0xff96477fe9ull, 0x0ull);
    c->eip = 0xa9ea07u; recomp_jump(c, 0x40318bu); return;  /* 00a9ea07 JMP 0x40318b */
}
void fn_00a9ea18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ea18u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9ea18 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ea1bu, 5u, 0xff96476be9ull, 0x0ull);
    c->eip = 0xa9ea1bu; recomp_jump(c, 0x40318bu); return;  /* 00a9ea1b JMP 0x40318b */
}
void fn_00a9ea2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ea2cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9ea2c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ea2fu, 5u, 0xff964757e9ull, 0x0ull);
    c->eip = 0xa9ea2fu; recomp_jump(c, 0x40318bu); return;  /* 00a9ea2f JMP 0x40318b */
}
void fn_00a9ea40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ea40u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9ea40 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ea43u, 5u, 0xff964743e9ull, 0x0ull);
    c->eip = 0xa9ea43u; recomp_jump(c, 0x40318bu); return;  /* 00a9ea43 JMP 0x40318b */
}
void fn_00a9ea54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ea54u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9ea54 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ea57u, 5u, 0xff96472fe9ull, 0x0ull);
    c->eip = 0xa9ea57u; recomp_jump(c, 0x40318bu); return;  /* 00a9ea57 JMP 0x40318b */
}
void fn_00a9ea68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ea68u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a9ea68 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ea6bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9ea6b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ea6eu, 5u, 0xff98006ee8ull, 0x0ull);
    {   /* 00a9ea6e CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9ea73u);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00a9ea73u);
    s3_instruction(c, 0x00a9ea73u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9ea73 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9ea74u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9ea74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9ea75u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9ea75 RET */
}
void fn_00a9ea80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ea80u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9ea80 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ea83u, 5u, 0xffbaaf3be8ull, 0x0ull);
    {   /* 00a9ea83 CALL 0x6499c3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9ea88u);
        recomp_call(c, 0x6499c3u);
    }
    s3_verify_return(c, 0x00a9ea88u);
    s3_instruction(c, 0x00a9ea88u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9ea88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9ea89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9ea89 RET */
}
void fn_00a9ea94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ea94u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9ea94 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ea97u, 5u, 0xffbaaf93e8ull, 0x0ull);
    {   /* 00a9ea97 CALL 0x649a2f */
        c->r[4] -= 4; wr32(c->r[4], 0xa9ea9cu);
        recomp_call(c, 0x649a2fu);
    }
    s3_verify_return(c, 0x00a9ea9cu);
    s3_instruction(c, 0x00a9ea9cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9ea9c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9ea9du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9ea9d RET */
}
void fn_00a9eaa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eaa8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9eaa8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9eaabu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a9eaab ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a9eaaeu, 5u, 0xff9648e1e9ull, 0x0ull);
    c->eip = 0xa9eaaeu; recomp_jump(c, 0x403394u); return;  /* 00a9eaae JMP 0x403394 */
}
void fn_00a9eac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eac0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9eac0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9eac3u, 5u, 0xff965182e9ull, 0x0ull);
    c->eip = 0xa9eac3u; recomp_jump(c, 0x403c4au); return;  /* 00a9eac3 JMP 0x403c4a */
}
void fn_00a9eac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eac8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9eac8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9eacbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9eacb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9eaceu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a9eace ADD EAX,0xc */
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
    s3_instruction(c, 0x00a9ead1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a9ead1 NEG ECX */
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
    s3_instruction(c, 0x00a9ead3u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a9ead3 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a9ead5u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a9ead5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9ead7u, 5u, 0xffbab121e9ull, 0x0ull);
    c->eip = 0xa9ead7u; recomp_jump(c, 0x649bfdu); return;  /* 00a9ead7 JMP 0x649bfd */
}
void fn_00a9eae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eae8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9eae8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9eaebu, 5u, 0xff96515ae9ull, 0x0ull);
    c->eip = 0xa9eaebu; recomp_jump(c, 0x403c4au); return;  /* 00a9eaeb JMP 0x403c4a */
}
void fn_00a9eaf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eaf0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9eaf0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9eaf3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9eaf3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9eaf6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a9eaf6 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a9eaf9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a9eaf9 NEG ECX */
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
    s3_instruction(c, 0x00a9eafbu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a9eafb SBB ECX,ECX */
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
    s3_instruction(c, 0x00a9eafdu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a9eafd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9eaffu, 5u, 0xffbab154e9ull, 0x0ull);
    c->eip = 0xa9eaffu; recomp_jump(c, 0x649c58u); return;  /* 00a9eaff JMP 0x649c58 */
}
void fn_00a9eb10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eb10u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9eb10 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9eb13u, 5u, 0xff964673e9ull, 0x0ull);
    c->eip = 0xa9eb13u; recomp_jump(c, 0x40318bu); return;  /* 00a9eb13 JMP 0x40318b */
}
void fn_00a9eb24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eb24u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9eb24 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9eb27u, 5u, 0xff96465fe9ull, 0x0ull);
    c->eip = 0xa9eb27u; recomp_jump(c, 0x40318bu); return;  /* 00a9eb27 JMP 0x40318b */
}
void fn_00a9eb38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eb38u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9eb38 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9eb3bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9eb3b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9eb3eu, 5u, 0xffa4ef08e9ull, 0x0ull);
    c->eip = 0xa9eb3eu; recomp_jump(c, 0x4eda4bu); return;  /* 00a9eb3e JMP 0x4eda4b */
}
void fn_00a9eb43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eb43u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9eb43 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9eb46u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a9eb46 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a9eb49u, 5u, 0xff989a44e9ull, 0x0ull);
    c->eip = 0xa9eb49u; recomp_jump(c, 0x428592u); return;  /* 00a9eb49 JMP 0x428592 */
}
void fn_00a9eb4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eb4eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9eb4e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9eb51u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a9eb51 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a9eb57u, 5u, 0xff98999ee9ull, 0x0ull);
    c->eip = 0xa9eb57u; recomp_jump(c, 0x4284fau); return;  /* 00a9eb57 JMP 0x4284fa */
}
void fn_00a9eb5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eb5cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9eb5c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9eb5fu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a9eb5f ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a9eb65u, 5u, 0xff989990e9ull, 0x0ull);
    c->eip = 0xa9eb65u; recomp_jump(c, 0x4284fau); return;  /* 00a9eb65 JMP 0x4284fa */
}
void fn_00a9eb6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eb6au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9eb6a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9eb6du, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a9eb6d ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a9eb73u, 5u, 0xff963ab6e9ull, 0x0ull);
    c->eip = 0xa9eb73u; recomp_jump(c, 0x40262eu); return;  /* 00a9eb73 JMP 0x40262e */
}
void fn_00a9eb78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eb78u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9eb78 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9eb7bu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a9eb7b ADD ECX,0x98 */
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
    s3_instruction(c, 0x00a9eb81u, 5u, 0xff9759e3e9ull, 0x0ull);
    c->eip = 0xa9eb81u; recomp_jump(c, 0x414569u); return;  /* 00a9eb81 JMP 0x414569 */
}
void fn_00a9eb86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eb86u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9eb86 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9eb89u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00a9eb89 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00a9eb8fu, 5u, 0xff9759d5e9ull, 0x0ull);
    c->eip = 0xa9eb8fu; recomp_jump(c, 0x414569u); return;  /* 00a9eb8f JMP 0x414569 */
}
void fn_00a9eb94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eb94u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9eb94 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9eb97u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00a9eb97 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00a9eb9du, 5u, 0xff9759c7e9ull, 0x0ull);
    c->eip = 0xa9eb9du; recomp_jump(c, 0x414569u); return;  /* 00a9eb9d JMP 0x414569 */
}
void fn_00a9eba2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eba2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9eba2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9eba5u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00a9eba5 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00a9ebabu, 5u, 0xff9759b9e9ull, 0x0ull);
    c->eip = 0xa9ebabu; recomp_jump(c, 0x414569u); return;  /* 00a9ebab JMP 0x414569 */
}
void fn_00a9ebb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ebb0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9ebb0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9ebb3u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00a9ebb3 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00a9ebb9u, 5u, 0xff9898dae9ull, 0x0ull);
    c->eip = 0xa9ebb9u; recomp_jump(c, 0x428498u); return;  /* 00a9ebb9 JMP 0x428498 */
}
void fn_00a9ebbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ebbeu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9ebbe MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9ebc1u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00a9ebc1 ADD ECX,0xac */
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
    s3_instruction(c, 0x00a9ebc7u, 5u, 0xff9898cce9ull, 0x0ull);
    c->eip = 0xa9ebc7u; recomp_jump(c, 0x428498u); return;  /* 00a9ebc7 JMP 0x428498 */
}
void fn_00a9ebcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ebccu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9ebcc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9ebcfu, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00a9ebcf ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00a9ebd5u, 5u, 0xff9898bee9ull, 0x0ull);
    c->eip = 0xa9ebd5u; recomp_jump(c, 0x428498u); return;  /* 00a9ebd5 JMP 0x428498 */
}
void fn_00a9ebda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ebdau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9ebda MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9ebddu, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00a9ebdd ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00a9ebe3u, 5u, 0xff9898b0e9ull, 0x0ull);
    c->eip = 0xa9ebe3u; recomp_jump(c, 0x428498u); return;  /* 00a9ebe3 JMP 0x428498 */
}
void fn_00a9ebe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ebe8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9ebe8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9ebebu, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00a9ebeb ADD ECX,0xb8 */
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
    s3_instruction(c, 0x00a9ebf1u, 5u, 0xff9898a2e9ull, 0x0ull);
    c->eip = 0xa9ebf1u; recomp_jump(c, 0x428498u); return;  /* 00a9ebf1 JMP 0x428498 */
}
void fn_00a9ebf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ebf6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9ebf6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9ebf9u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00a9ebf9 ADD ECX,0xbc */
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
    s3_instruction(c, 0x00a9ebffu, 5u, 0xffbad0cce9ull, 0x0ull);
    c->eip = 0xa9ebffu; recomp_jump(c, 0x64bcd0u); return;  /* 00a9ebff JMP 0x64bcd0 */
}
void fn_00a9ec04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ec04u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9ec04 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ec07u, 5u, 0xff964788e9ull, 0x0ull);
    c->eip = 0xa9ec07u; recomp_jump(c, 0x403394u); return;  /* 00a9ec07 JMP 0x403394 */
}
void fn_00a9ec18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ec18u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ec18 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ec1bu, 5u, 0xffa4ee2be9ull, 0x0ull);
    c->eip = 0xa9ec1bu; recomp_jump(c, 0x4eda4bu); return;  /* 00a9ec1b JMP 0x4eda4b */
}
void fn_00a9ec20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ec20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ec20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ec23u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a9ec23 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a9ec26u, 5u, 0xff989967e9ull, 0x0ull);
    c->eip = 0xa9ec26u; recomp_jump(c, 0x428592u); return;  /* 00a9ec26 JMP 0x428592 */
}
void fn_00a9ec2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ec2bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ec2b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ec2eu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a9ec2e ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a9ec31u, 5u, 0xff9898c4e9ull, 0x0ull);
    c->eip = 0xa9ec31u; recomp_jump(c, 0x4284fau); return;  /* 00a9ec31 JMP 0x4284fa */
}
void fn_00a9ec36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ec36u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ec36 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ec39u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a9ec39 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a9ec3fu, 5u, 0xff9898b6e9ull, 0x0ull);
    c->eip = 0xa9ec3fu; recomp_jump(c, 0x4284fau); return;  /* 00a9ec3f JMP 0x4284fa */
}
void fn_00a9ec44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ec44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ec44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ec47u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a9ec47 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a9ec4du, 5u, 0xff9639dce9ull, 0x0ull);
    c->eip = 0xa9ec4du; recomp_jump(c, 0x40262eu); return;  /* 00a9ec4d JMP 0x40262e */
}
void fn_00a9ec52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ec52u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ec52 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ec55u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a9ec55 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00a9ec5bu, 5u, 0xff975909e9ull, 0x0ull);
    c->eip = 0xa9ec5bu; recomp_jump(c, 0x414569u); return;  /* 00a9ec5b JMP 0x414569 */
}
void fn_00a9ec60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ec60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ec60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ec63u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a9ec63 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a9ec69u, 5u, 0xff9758fbe9ull, 0x0ull);
    c->eip = 0xa9ec69u; recomp_jump(c, 0x414569u); return;  /* 00a9ec69 JMP 0x414569 */
}
void fn_00a9ec6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ec6eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ec6e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ec71u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a9ec71 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00a9ec77u, 5u, 0xff9758ede9ull, 0x0ull);
    c->eip = 0xa9ec77u; recomp_jump(c, 0x414569u); return;  /* 00a9ec77 JMP 0x414569 */
}
void fn_00a9ec7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ec7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ec7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ec7fu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00a9ec7f ADD ECX,0x9c */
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
    s3_instruction(c, 0x00a9ec85u, 5u, 0xff9758dfe9ull, 0x0ull);
    c->eip = 0xa9ec85u; recomp_jump(c, 0x414569u); return;  /* 00a9ec85 JMP 0x414569 */
}
void fn_00a9ec8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ec8au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ec8a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ec8du, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00a9ec8d ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00a9ec93u, 5u, 0xff989800e9ull, 0x0ull);
    c->eip = 0xa9ec93u; recomp_jump(c, 0x428498u); return;  /* 00a9ec93 JMP 0x428498 */
}
void fn_00a9ec98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ec98u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ec98 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ec9bu, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00a9ec9b ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00a9eca1u, 5u, 0xff9897f2e9ull, 0x0ull);
    c->eip = 0xa9eca1u; recomp_jump(c, 0x428498u); return;  /* 00a9eca1 JMP 0x428498 */
}
void fn_00a9eca6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eca6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9eca6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9eca9u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00a9eca9 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00a9ecafu, 5u, 0xff9897e4e9ull, 0x0ull);
    c->eip = 0xa9ecafu; recomp_jump(c, 0x428498u); return;  /* 00a9ecaf JMP 0x428498 */
}
void fn_00a9ecb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ecb4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ecb4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ecb7u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00a9ecb7 ADD ECX,0xac */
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
    s3_instruction(c, 0x00a9ecbdu, 5u, 0xff9897d6e9ull, 0x0ull);
    c->eip = 0xa9ecbdu; recomp_jump(c, 0x428498u); return;  /* 00a9ecbd JMP 0x428498 */
}
void fn_00a9ecc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ecc2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9ecc2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ecc5u, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00a9ecc5 ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00a9eccbu, 5u, 0xff9897c8e9ull, 0x0ull);
    c->eip = 0xa9eccbu; recomp_jump(c, 0x428498u); return;  /* 00a9eccb JMP 0x428498 */
}
void fn_00a9ecdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ecdcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9ecdc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9ecdfu, 5u, 0xff96397ae9ull, 0x0ull);
    c->eip = 0xa9ecdfu; recomp_jump(c, 0x40265eu); return;  /* 00a9ecdf JMP 0x40265e */
}
void fn_00a9ece4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ece4u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9ece4 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9ece7u, 5u, 0xff964c37e9ull, 0x0ull);
    c->eip = 0xa9ece7u; recomp_jump(c, 0x403923u); return;  /* 00a9ece7 JMP 0x403923 */
}
void fn_00a9ecec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ececu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a9ecec MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9ecefu, 5u, 0xff9646a0e9ull, 0x0ull);
    c->eip = 0xa9ecefu; recomp_jump(c, 0x403394u); return;  /* 00a9ecef JMP 0x403394 */
}
void fn_00a9ecf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ecf4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9ecf4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9ecf7u, 5u, 0xff963962e9ull, 0x0ull);
    c->eip = 0xa9ecf7u; recomp_jump(c, 0x40265eu); return;  /* 00a9ecf7 JMP 0x40265e */
}
void fn_00a9ecfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ecfcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9ecfc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9ecffu, 5u, 0xff964690e9ull, 0x0ull);
    c->eip = 0xa9ecffu; recomp_jump(c, 0x403394u); return;  /* 00a9ecff JMP 0x403394 */
}
void fn_00a9ed04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ed04u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9ed04 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9ed07u, 5u, 0xff964c17e9ull, 0x0ull);
    c->eip = 0xa9ed07u; recomp_jump(c, 0x403923u); return;  /* 00a9ed07 JMP 0x403923 */
}
void fn_00a9ed0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ed0cu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a9ed0c MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9ed0fu, 5u, 0xff964680e9ull, 0x0ull);
    c->eip = 0xa9ed0fu; recomp_jump(c, 0x403394u); return;  /* 00a9ed0f JMP 0x403394 */
}
void fn_00a9ed14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ed14u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9ed14 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9ed17u, 5u, 0xff963942e9ull, 0x0ull);
    c->eip = 0xa9ed17u; recomp_jump(c, 0x40265eu); return;  /* 00a9ed17 JMP 0x40265e */
}
void fn_00a9ed1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ed1cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9ed1c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9ed1fu, 5u, 0xff964bffe9ull, 0x0ull);
    c->eip = 0xa9ed1fu; recomp_jump(c, 0x403923u); return;  /* 00a9ed1f JMP 0x403923 */
}
void fn_00a9ed24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ed24u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a9ed24 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9ed27u, 5u, 0xff964668e9ull, 0x0ull);
    c->eip = 0xa9ed27u; recomp_jump(c, 0x403394u); return;  /* 00a9ed27 JMP 0x403394 */
}
void fn_00a9ed2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ed2cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9ed2c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9ed2fu, 5u, 0xff964befe9ull, 0x0ull);
    c->eip = 0xa9ed2fu; recomp_jump(c, 0x403923u); return;  /* 00a9ed2f JMP 0x403923 */
}
void fn_00a9ed34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ed34u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a9ed34 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a9ed37u, 5u, 0xff964be7e9ull, 0x0ull);
    c->eip = 0xa9ed37u; recomp_jump(c, 0x403923u); return;  /* 00a9ed37 JMP 0x403923 */
}
void fn_00a9ed3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ed3cu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a9ed3c MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9ed3fu, 5u, 0xff964650e9ull, 0x0ull);
    c->eip = 0xa9ed3fu; recomp_jump(c, 0x403394u); return;  /* 00a9ed3f JMP 0x403394 */
}
void fn_00a9ed44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ed44u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a9ed44 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a9ed47u, 5u, 0xff964bd7e9ull, 0x0ull);
    c->eip = 0xa9ed47u; recomp_jump(c, 0x403923u); return;  /* 00a9ed47 JMP 0x403923 */
}
void fn_00a9ed4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ed4cu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a9ed4c MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9ed4fu, 5u, 0xff964640e9ull, 0x0ull);
    c->eip = 0xa9ed4fu; recomp_jump(c, 0x403394u); return;  /* 00a9ed4f JMP 0x403394 */
}
void fn_00a9ed54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ed54u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a9ed54 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a9ed57u, 5u, 0xff964bc7e9ull, 0x0ull);
    c->eip = 0xa9ed57u; recomp_jump(c, 0x403923u); return;  /* 00a9ed57 JMP 0x403923 */
}
void fn_00a9ed5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ed5cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9ed5c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9ed5fu, 5u, 0xff9638bde9ull, 0x0ull);
    c->eip = 0xa9ed5fu; recomp_jump(c, 0x402621u); return;  /* 00a9ed5f JMP 0x402621 */
}
void fn_00a9ed64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ed64u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a9ed64 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9ed67u, 5u, 0xff964628e9ull, 0x0ull);
    c->eip = 0xa9ed67u; recomp_jump(c, 0x403394u); return;  /* 00a9ed67 JMP 0x403394 */
}
void fn_00a9ed6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ed6cu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a9ed6c LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a9ed6fu, 5u, 0xff964bafe9ull, 0x0ull);
    c->eip = 0xa9ed6fu; recomp_jump(c, 0x403923u); return;  /* 00a9ed6f JMP 0x403923 */
}
void fn_00a9ed74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ed74u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9ed74 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9ed77u, 5u, 0xff9638a5e9ull, 0x0ull);
    c->eip = 0xa9ed77u; recomp_jump(c, 0x402621u); return;  /* 00a9ed77 JMP 0x402621 */
}
void fn_00a9ed7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ed7cu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a9ed7c MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9ed7fu, 5u, 0xff964610e9ull, 0x0ull);
    c->eip = 0xa9ed7fu; recomp_jump(c, 0x403394u); return;  /* 00a9ed7f JMP 0x403394 */
}
void fn_00a9ed84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ed84u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a9ed84 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a9ed87u, 5u, 0xff964b97e9ull, 0x0ull);
    c->eip = 0xa9ed87u; recomp_jump(c, 0x403923u); return;  /* 00a9ed87 JMP 0x403923 */
}
void fn_00a9ed8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ed8cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9ed8c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9ed8fu, 5u, 0xff96388de9ull, 0x0ull);
    c->eip = 0xa9ed8fu; recomp_jump(c, 0x402621u); return;  /* 00a9ed8f JMP 0x402621 */
}
void fn_00a9ed94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ed94u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a9ed94 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9ed97u, 5u, 0xff9645f8e9ull, 0x0ull);
    c->eip = 0xa9ed97u; recomp_jump(c, 0x403394u); return;  /* 00a9ed97 JMP 0x403394 */
}
void fn_00a9ed9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ed9cu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a9ed9c LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a9ed9fu, 5u, 0xff964b7fe9ull, 0x0ull);
    c->eip = 0xa9ed9fu; recomp_jump(c, 0x403923u); return;  /* 00a9ed9f JMP 0x403923 */
}
void fn_00a9eda4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eda4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9eda4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9eda7u, 5u, 0xff963875e9ull, 0x0ull);
    c->eip = 0xa9eda7u; recomp_jump(c, 0x402621u); return;  /* 00a9eda7 JMP 0x402621 */
}
void fn_00a9edac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9edacu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9edac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9edafu, 5u, 0xff9638aae9ull, 0x0ull);
    c->eip = 0xa9edafu; recomp_jump(c, 0x40265eu); return;  /* 00a9edaf JMP 0x40265e */
}
void fn_00a9edb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9edb4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9edb4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9edb7u, 5u, 0xff9638a2e9ull, 0x0ull);
    c->eip = 0xa9edb7u; recomp_jump(c, 0x40265eu); return;  /* 00a9edb7 JMP 0x40265e */
}
void fn_00a9edbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9edbcu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a9edbc LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a9edbfu, 5u, 0xff964b5fe9ull, 0x0ull);
    c->eip = 0xa9edbfu; recomp_jump(c, 0x403923u); return;  /* 00a9edbf JMP 0x403923 */
}
void fn_00a9edc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9edc4u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a9edc4 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9edc7u, 5u, 0xff9645c8e9ull, 0x0ull);
    c->eip = 0xa9edc7u; recomp_jump(c, 0x403394u); return;  /* 00a9edc7 JMP 0x403394 */
}
void fn_00a9edcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9edccu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9edcc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9edcfu, 5u, 0xff96388ae9ull, 0x0ull);
    c->eip = 0xa9edcfu; recomp_jump(c, 0x40265eu); return;  /* 00a9edcf JMP 0x40265e */
}
void fn_00a9edd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9edd4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9edd4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9edd7u, 5u, 0xff9645b8e9ull, 0x0ull);
    c->eip = 0xa9edd7u; recomp_jump(c, 0x403394u); return;  /* 00a9edd7 JMP 0x403394 */
}
void fn_00a9eddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eddcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9eddc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9eddfu, 5u, 0xff9674fbe9ull, 0x0ull);
    c->eip = 0xa9eddfu; recomp_jump(c, 0x4062dfu); return;  /* 00a9eddf JMP 0x4062df */
}
void fn_00a9ede4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ede4u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a9ede4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ede7u, 5u, 0xff963826e8ull, 0x0ull);
    {   /* 00a9ede7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9edecu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9edecu);
    s3_instruction(c, 0x00a9edecu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9edec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9ededu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9eded RET */
}
void fn_00a9edee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9edeeu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9edee LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9edf1u, 5u, 0xff986d47e9ull, 0x0ull);
    c->eip = 0xa9edf1u; recomp_jump(c, 0x425b3du); return;  /* 00a9edf1 JMP 0x425b3d */
}
void fn_00a9edf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9edf6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9edf6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9edf9u, 5u, 0xff963860e9ull, 0x0ull);
    c->eip = 0xa9edf9u; recomp_jump(c, 0x40265eu); return;  /* 00a9edf9 JMP 0x40265e */
}
void fn_00a9edfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9edfeu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a9edfe PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ee01u, 5u, 0xff96380ce8ull, 0x0ull);
    {   /* 00a9ee01 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9ee06u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9ee06u);
    s3_instruction(c, 0x00a9ee06u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9ee06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9ee07u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9ee07 RET */
}
void fn_00a9ee08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ee08u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9ee08 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9ee0bu, 5u, 0xff96384ee9ull, 0x0ull);
    c->eip = 0xa9ee0bu; recomp_jump(c, 0x40265eu); return;  /* 00a9ee0b JMP 0x40265e */
}
void fn_00a9ee10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ee10u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a9ee10 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9ee13u, 5u, 0xff9637fae8ull, 0x0ull);
    {   /* 00a9ee13 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9ee18u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9ee18u);
    s3_instruction(c, 0x00a9ee18u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9ee18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9ee19u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9ee19 RET */
}
void fn_00a9ee24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ee24u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9ee24 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9ee27u, 5u, 0xff9858d8e9ull, 0x0ull);
    c->eip = 0xa9ee27u; recomp_jump(c, 0x424704u); return;  /* 00a9ee27 JMP 0x424704 */
}
void fn_00a9ee2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ee2cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9ee2c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9ee2fu, 5u, 0xff9674abe9ull, 0x0ull);
    c->eip = 0xa9ee2fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9ee2f JMP 0x4062df */
}
void fn_00a9ee40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ee40u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9ee40 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9ee43u, 5u, 0xff975721e9ull, 0x0ull);
    c->eip = 0xa9ee43u; recomp_jump(c, 0x414569u); return;  /* 00a9ee43 JMP 0x414569 */
}
void fn_00a9ee48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ee48u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9ee48 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9ee4bu, 5u, 0xff964ad3e9ull, 0x0ull);
    c->eip = 0xa9ee4bu; recomp_jump(c, 0x403923u); return;  /* 00a9ee4b JMP 0x403923 */
}
void fn_00a9ee50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ee50u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a9ee50 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9ee53u, 5u, 0xff96453ce9ull, 0x0ull);
    c->eip = 0xa9ee53u; recomp_jump(c, 0x403394u); return;  /* 00a9ee53 JMP 0x403394 */
}
void fn_00a9ee58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ee58u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9ee58 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9ee5bu, 5u, 0xff96747fe9ull, 0x0ull);
    c->eip = 0xa9ee5bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9ee5b JMP 0x4062df */
}
void fn_00a9ee60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ee60u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9ee60 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9ee63u, 5u, 0xff967477e9ull, 0x0ull);
    c->eip = 0xa9ee63u; recomp_jump(c, 0x4062dfu); return;  /* 00a9ee63 JMP 0x4062df */
}
void fn_00a9ee68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ee68u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9ee68 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9ee6bu, 5u, 0xff964ab3e9ull, 0x0ull);
    c->eip = 0xa9ee6bu; recomp_jump(c, 0x403923u); return;  /* 00a9ee6b JMP 0x403923 */
}
void fn_00a9ee70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ee70u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9ee70 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9ee73u, 5u, 0xff96451ce9ull, 0x0ull);
    c->eip = 0xa9ee73u; recomp_jump(c, 0x403394u); return;  /* 00a9ee73 JMP 0x403394 */
}
void fn_00a9ee78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ee78u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9ee78 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9ee7bu, 5u, 0xff964aa3e9ull, 0x0ull);
    c->eip = 0xa9ee7bu; recomp_jump(c, 0x403923u); return;  /* 00a9ee7b JMP 0x403923 */
}
void fn_00a9ee80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ee80u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9ee80 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9ee83u, 5u, 0xff964a9be9ull, 0x0ull);
    c->eip = 0xa9ee83u; recomp_jump(c, 0x403923u); return;  /* 00a9ee83 JMP 0x403923 */
}
void fn_00a9ee88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ee88u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9ee88 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9ee8bu, 5u, 0xff964504e9ull, 0x0ull);
    c->eip = 0xa9ee8bu; recomp_jump(c, 0x403394u); return;  /* 00a9ee8b JMP 0x403394 */
}
void fn_00a9ee90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ee90u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9ee90 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9ee93u, 5u, 0xff964a8be9ull, 0x0ull);
    c->eip = 0xa9ee93u; recomp_jump(c, 0x403923u); return;  /* 00a9ee93 JMP 0x403923 */
}
void fn_00a9ee98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ee98u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9ee98 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9ee9bu, 5u, 0xff964a83e9ull, 0x0ull);
    c->eip = 0xa9ee9bu; recomp_jump(c, 0x403923u); return;  /* 00a9ee9b JMP 0x403923 */
}
void fn_00a9eea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eea0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9eea0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9eea3u, 5u, 0xff9644ece9ull, 0x0ull);
    c->eip = 0xa9eea3u; recomp_jump(c, 0x403394u); return;  /* 00a9eea3 JMP 0x403394 */
}
void fn_00a9eea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eea8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9eea8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9eeabu, 5u, 0xff964a73e9ull, 0x0ull);
    c->eip = 0xa9eeabu; recomp_jump(c, 0x403923u); return;  /* 00a9eeab JMP 0x403923 */
}
void fn_00a9eeb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eeb0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9eeb0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9eeb3u, 5u, 0xff964a6be9ull, 0x0ull);
    c->eip = 0xa9eeb3u; recomp_jump(c, 0x403923u); return;  /* 00a9eeb3 JMP 0x403923 */
}
void fn_00a9eeb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eeb8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9eeb8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9eebbu, 5u, 0xff9644d4e9ull, 0x0ull);
    c->eip = 0xa9eebbu; recomp_jump(c, 0x403394u); return;  /* 00a9eebb JMP 0x403394 */
}
void fn_00a9eec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eec0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9eec0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9eec3u, 5u, 0xff9756a1e9ull, 0x0ull);
    c->eip = 0xa9eec3u; recomp_jump(c, 0x414569u); return;  /* 00a9eec3 JMP 0x414569 */
}
void fn_00a9eec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eec8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9eec8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9eecbu, 5u, 0xff96378ee9ull, 0x0ull);
    c->eip = 0xa9eecbu; recomp_jump(c, 0x40265eu); return;  /* 00a9eecb JMP 0x40265e */
}
void fn_00a9eed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eed0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9eed0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9eed3u, 5u, 0xff964a4be9ull, 0x0ull);
    c->eip = 0xa9eed3u; recomp_jump(c, 0x403923u); return;  /* 00a9eed3 JMP 0x403923 */
}
void fn_00a9eed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eed8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9eed8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9eedbu, 5u, 0xff964a43e9ull, 0x0ull);
    c->eip = 0xa9eedbu; recomp_jump(c, 0x403923u); return;  /* 00a9eedb JMP 0x403923 */
}
void fn_00a9eee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eee0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9eee0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9eee3u, 5u, 0xff964a3be9ull, 0x0ull);
    c->eip = 0xa9eee3u; recomp_jump(c, 0x403923u); return;  /* 00a9eee3 JMP 0x403923 */
}
void fn_00a9eef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eef4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9eef4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9eef7u, 5u, 0xff97566de9ull, 0x0ull);
    c->eip = 0xa9eef7u; recomp_jump(c, 0x414569u); return;  /* 00a9eef7 JMP 0x414569 */
}
void fn_00a9eefc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eefcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9eefc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9eeffu, 5u, 0xff964a1fe9ull, 0x0ull);
    c->eip = 0xa9eeffu; recomp_jump(c, 0x403923u); return;  /* 00a9eeff JMP 0x403923 */
}
void fn_00a9ef04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ef04u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9ef04 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9ef07u, 5u, 0xff964a17e9ull, 0x0ull);
    c->eip = 0xa9ef07u; recomp_jump(c, 0x403923u); return;  /* 00a9ef07 JMP 0x403923 */
}
void fn_00a9ef0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ef0cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9ef0c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9ef0fu, 5u, 0xff964a0fe9ull, 0x0ull);
    c->eip = 0xa9ef0fu; recomp_jump(c, 0x403923u); return;  /* 00a9ef0f JMP 0x403923 */
}
void fn_00a9ef14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ef14u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9ef14 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9ef17u, 5u, 0xff964478e9ull, 0x0ull);
    c->eip = 0xa9ef17u; recomp_jump(c, 0x403394u); return;  /* 00a9ef17 JMP 0x403394 */
}
void fn_00a9ef1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ef1cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9ef1c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9ef1fu, 5u, 0xff964470e9ull, 0x0ull);
    c->eip = 0xa9ef1fu; recomp_jump(c, 0x403394u); return;  /* 00a9ef1f JMP 0x403394 */
}
void fn_00a9ef24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ef24u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9ef24 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9ef27u, 5u, 0xff9649f7e9ull, 0x0ull);
    c->eip = 0xa9ef27u; recomp_jump(c, 0x403923u); return;  /* 00a9ef27 JMP 0x403923 */
}
void fn_00a9ef2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ef2cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9ef2c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9ef2fu, 5u, 0xff9636fae9ull, 0x0ull);
    c->eip = 0xa9ef2fu; recomp_jump(c, 0x40262eu); return;  /* 00a9ef2f JMP 0x40262e */
}
void fn_00a9ef34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ef34u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9ef34 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9ef37u, 5u, 0xff9649e7e9ull, 0x0ull);
    c->eip = 0xa9ef37u; recomp_jump(c, 0x403923u); return;  /* 00a9ef37 JMP 0x403923 */
}
void fn_00a9ef3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ef3cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9ef3c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9ef3fu, 5u, 0xff96739be9ull, 0x0ull);
    c->eip = 0xa9ef3fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9ef3f JMP 0x4062df */
}
void fn_00a9ef44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ef44u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9ef44 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9ef47u, 5u, 0xff9649d7e9ull, 0x0ull);
    c->eip = 0xa9ef47u; recomp_jump(c, 0x403923u); return;  /* 00a9ef47 JMP 0x403923 */
}
void fn_00a9ef4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ef4cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9ef4c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9ef4fu, 5u, 0xff9649cfe9ull, 0x0ull);
    c->eip = 0xa9ef4fu; recomp_jump(c, 0x403923u); return;  /* 00a9ef4f JMP 0x403923 */
}
void fn_00a9ef54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ef54u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9ef54 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9ef57u, 5u, 0xff967383e9ull, 0x0ull);
    c->eip = 0xa9ef57u; recomp_jump(c, 0x4062dfu); return;  /* 00a9ef57 JMP 0x4062df */
}
void fn_00a9ef5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ef5cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9ef5c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9ef5fu, 5u, 0xff964430e9ull, 0x0ull);
    c->eip = 0xa9ef5fu; recomp_jump(c, 0x403394u); return;  /* 00a9ef5f JMP 0x403394 */
}
void fn_00a9ef64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ef64u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a9ef64 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a9ef6au, 5u, 0xff9649b4e9ull, 0x0ull);
    c->eip = 0xa9ef6au; recomp_jump(c, 0x403923u); return;  /* 00a9ef6a JMP 0x403923 */
}
void fn_00a9ef6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ef6fu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a9ef6f LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a9ef75u, 5u, 0xff9649a9e9ull, 0x0ull);
    c->eip = 0xa9ef75u; recomp_jump(c, 0x403923u); return;  /* 00a9ef75 JMP 0x403923 */
}
void fn_00a9ef7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ef7au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9ef7a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9ef7du, 5u, 0xff964412e9ull, 0x0ull);
    c->eip = 0xa9ef7du; recomp_jump(c, 0x403394u); return;  /* 00a9ef7d JMP 0x403394 */
}
void fn_00a9ef82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ef82u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9ef82 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9ef85u, 5u, 0xff96440ae9ull, 0x0ull);
    c->eip = 0xa9ef85u; recomp_jump(c, 0x403394u); return;  /* 00a9ef85 JMP 0x403394 */
}
void fn_00a9ef8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ef8au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9ef8a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9ef8du, 5u, 0xff964402e9ull, 0x0ull);
    c->eip = 0xa9ef8du; recomp_jump(c, 0x403394u); return;  /* 00a9ef8d JMP 0x403394 */
}
void fn_00a9ef92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ef92u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9ef92 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9ef95u, 5u, 0xff9643fae9ull, 0x0ull);
    c->eip = 0xa9ef95u; recomp_jump(c, 0x403394u); return;  /* 00a9ef95 JMP 0x403394 */
}
void fn_00a9ef9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ef9au, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9ef9a LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9ef9du, 5u, 0xff9643f2e9ull, 0x0ull);
    c->eip = 0xa9ef9du; recomp_jump(c, 0x403394u); return;  /* 00a9ef9d JMP 0x403394 */
}
void fn_00a9efa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9efa2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9efa2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9efa5u, 5u, 0xff9643eae9ull, 0x0ull);
    c->eip = 0xa9efa5u; recomp_jump(c, 0x403394u); return;  /* 00a9efa5 JMP 0x403394 */
}
void fn_00a9efaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9efaau, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a9efaa LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a9efb0u, 5u, 0xff96496ee9ull, 0x0ull);
    c->eip = 0xa9efb0u; recomp_jump(c, 0x403923u); return;  /* 00a9efb0 JMP 0x403923 */
}
void fn_00a9efb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9efb5u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a9efb5 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a9efbbu, 5u, 0xff964963e9ull, 0x0ull);
    c->eip = 0xa9efbbu; recomp_jump(c, 0x403923u); return;  /* 00a9efbb JMP 0x403923 */
}
void fn_00a9efc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9efc0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9efc0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9efc3u, 5u, 0xff96495be9ull, 0x0ull);
    c->eip = 0xa9efc3u; recomp_jump(c, 0x403923u); return;  /* 00a9efc3 JMP 0x403923 */
}
void fn_00a9efc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9efc8u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9efc8 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9efcbu, 5u, 0xff964953e9ull, 0x0ull);
    c->eip = 0xa9efcbu; recomp_jump(c, 0x403923u); return;  /* 00a9efcb JMP 0x403923 */
}
void fn_00a9efd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9efd0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9efd0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9efd3u, 5u, 0xff9643bce9ull, 0x0ull);
    c->eip = 0xa9efd3u; recomp_jump(c, 0x403394u); return;  /* 00a9efd3 JMP 0x403394 */
}
void fn_00a9efd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9efd8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9efd8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9efdbu, 5u, 0xff964943e9ull, 0x0ull);
    c->eip = 0xa9efdbu; recomp_jump(c, 0x403923u); return;  /* 00a9efdb JMP 0x403923 */
}
void fn_00a9efe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9efe0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9efe0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9efe3u, 5u, 0xff96493be9ull, 0x0ull);
    c->eip = 0xa9efe3u; recomp_jump(c, 0x403923u); return;  /* 00a9efe3 JMP 0x403923 */
}
void fn_00a9efe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9efe8u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a9efe8 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a9efeeu, 5u, 0xff964930e9ull, 0x0ull);
    c->eip = 0xa9efeeu; recomp_jump(c, 0x403923u); return;  /* 00a9efee JMP 0x403923 */
}
void fn_00a9eff3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9eff3u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a9eff3 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9eff6u, 5u, 0xff964399e9ull, 0x0ull);
    c->eip = 0xa9eff6u; recomp_jump(c, 0x403394u); return;  /* 00a9eff6 JMP 0x403394 */
}
void fn_00a9effb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9effbu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9effb LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9effeu, 5u, 0xff964920e9ull, 0x0ull);
    c->eip = 0xa9effeu; recomp_jump(c, 0x403923u); return;  /* 00a9effe JMP 0x403923 */
}
void fn_00a9f003(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f003u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a9f003 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9f006u, 5u, 0xff964918e9ull, 0x0ull);
    c->eip = 0xa9f006u; recomp_jump(c, 0x403923u); return;  /* 00a9f006 JMP 0x403923 */
}
void fn_00a9f018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f018u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9f018 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9f01bu, 5u, 0xff964374e9ull, 0x0ull);
    c->eip = 0xa9f01bu; recomp_jump(c, 0x403394u); return;  /* 00a9f01b JMP 0x403394 */
}
void fn_00a9f02c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f02cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f02c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f02fu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a9f02f ADD ECX,0xc */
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
    s3_instruction(c, 0x00a9f032u, 5u, 0xff96435de9ull, 0x0ull);
    c->eip = 0xa9f032u; recomp_jump(c, 0x403394u); return;  /* 00a9f032 JMP 0x403394 */
}
void fn_00a9f037(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f037u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f037 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f03au, 3u, 0x10c183ull, 0x0ull);
    {   /* 00a9f03a ADD ECX,0x10 */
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
    s3_instruction(c, 0x00a9f03du, 5u, 0xff96729de9ull, 0x0ull);
    c->eip = 0xa9f03du; recomp_jump(c, 0x4062dfu); return;  /* 00a9f03d JMP 0x4062df */
}
void fn_00a9f04c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f04cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f04c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f04fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a9f04f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a9f052u, 5u, 0xffbbed14e9ull, 0x0ull);
    c->eip = 0xa9f052u; recomp_jump(c, 0x65dd6bu); return;  /* 00a9f052 JMP 0x65dd6b */
}
void fn_00a9f057(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f057u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f057 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f05au, 6u, 0x180c181ull, 0x0ull);
    {   /* 00a9f05a ADD ECX,0x180 */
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
    s3_instruction(c, 0x00a9f060u, 5u, 0xff989495e9ull, 0x0ull);
    c->eip = 0xa9f060u; recomp_jump(c, 0x4284fau); return;  /* 00a9f060 JMP 0x4284fa */
}
void fn_00a9f065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f065u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f065 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f068u, 6u, 0x188c181ull, 0x0ull);
    {   /* 00a9f068 ADD ECX,0x188 */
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
    s3_instruction(c, 0x00a9f06eu, 5u, 0xff989487e9ull, 0x0ull);
    c->eip = 0xa9f06eu; recomp_jump(c, 0x4284fau); return;  /* 00a9f06e JMP 0x4284fa */
}
void fn_00a9f073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f073u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f073 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f076u, 6u, 0x190c181ull, 0x0ull);
    {   /* 00a9f076 ADD ECX,0x190 */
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
    s3_instruction(c, 0x00a9f07cu, 5u, 0xff989479e9ull, 0x0ull);
    c->eip = 0xa9f07cu; recomp_jump(c, 0x4284fau); return;  /* 00a9f07c JMP 0x4284fa */
}
void fn_00a9f081(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f081u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f081 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f084u, 6u, 0x198c181ull, 0x0ull);
    {   /* 00a9f084 ADD ECX,0x198 */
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
    s3_instruction(c, 0x00a9f08au, 5u, 0xff98946be9ull, 0x0ull);
    c->eip = 0xa9f08au; recomp_jump(c, 0x4284fau); return;  /* 00a9f08a JMP 0x4284fa */
}
void fn_00a9f08f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f08fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f08f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f092u, 6u, 0x1a0c181ull, 0x0ull);
    {   /* 00a9f092 ADD ECX,0x1a0 */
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
    s3_instruction(c, 0x00a9f098u, 5u, 0xff98945de9ull, 0x0ull);
    c->eip = 0xa9f098u; recomp_jump(c, 0x4284fau); return;  /* 00a9f098 JMP 0x4284fa */
}
void fn_00a9f09d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f09du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f09d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f0a0u, 6u, 0x1a8c181ull, 0x0ull);
    {   /* 00a9f0a0 ADD ECX,0x1a8 */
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
    s3_instruction(c, 0x00a9f0a6u, 5u, 0xff98944fe9ull, 0x0ull);
    c->eip = 0xa9f0a6u; recomp_jump(c, 0x4284fau); return;  /* 00a9f0a6 JMP 0x4284fa */
}
void fn_00a9f0ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f0abu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f0ab MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f0aeu, 6u, 0x1b0c181ull, 0x0ull);
    {   /* 00a9f0ae ADD ECX,0x1b0 */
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
    s3_instruction(c, 0x00a9f0b4u, 5u, 0xff989441e9ull, 0x0ull);
    c->eip = 0xa9f0b4u; recomp_jump(c, 0x4284fau); return;  /* 00a9f0b4 JMP 0x4284fa */
}
void fn_00a9f0b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f0b9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f0b9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f0bcu, 6u, 0x1b8c181ull, 0x0ull);
    {   /* 00a9f0bc ADD ECX,0x1b8 */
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
    s3_instruction(c, 0x00a9f0c2u, 5u, 0xff989433e9ull, 0x0ull);
    c->eip = 0xa9f0c2u; recomp_jump(c, 0x4284fau); return;  /* 00a9f0c2 JMP 0x4284fa */
}
void fn_00a9f0c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f0c7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f0c7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f0cau, 6u, 0x1c0c181ull, 0x0ull);
    {   /* 00a9f0ca ADD ECX,0x1c0 */
        uint32_t a_ = c->r[1], b_ = 0x1c0u;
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
    s3_instruction(c, 0x00a9f0d0u, 5u, 0xff989425e9ull, 0x0ull);
    c->eip = 0xa9f0d0u; recomp_jump(c, 0x4284fau); return;  /* 00a9f0d0 JMP 0x4284fa */
}
void fn_00a9f0d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f0d5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f0d5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f0d8u, 6u, 0x1c8c181ull, 0x0ull);
    {   /* 00a9f0d8 ADD ECX,0x1c8 */
        uint32_t a_ = c->r[1], b_ = 0x1c8u;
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
    s3_instruction(c, 0x00a9f0deu, 5u, 0xff9d486ee9ull, 0x0ull);
    c->eip = 0xa9f0deu; recomp_jump(c, 0x473951u); return;  /* 00a9f0de JMP 0x473951 */
}
void fn_00a9f0e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f0e3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f0e3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f0e6u, 6u, 0x1d8c181ull, 0x0ull);
    {   /* 00a9f0e6 ADD ECX,0x1d8 */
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
    s3_instruction(c, 0x00a9f0ecu, 5u, 0xff96353de9ull, 0x0ull);
    c->eip = 0xa9f0ecu; recomp_jump(c, 0x40262eu); return;  /* 00a9f0ec JMP 0x40262e */
}
void fn_00a9f0f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f0f1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f0f1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f0f4u, 6u, 0x1dcc181ull, 0x0ull);
    {   /* 00a9f0f4 ADD ECX,0x1dc */
        uint32_t a_ = c->r[1], b_ = 0x1dcu;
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
    s3_instruction(c, 0x00a9f0fau, 5u, 0xff96352fe9ull, 0x0ull);
    c->eip = 0xa9f0fau; recomp_jump(c, 0x40262eu); return;  /* 00a9f0fa JMP 0x40262e */
}
void fn_00a9f0ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f0ffu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f0ff MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f102u, 6u, 0x1e0c181ull, 0x0ull);
    {   /* 00a9f102 ADD ECX,0x1e0 */
        uint32_t a_ = c->r[1], b_ = 0x1e0u;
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
    s3_instruction(c, 0x00a9f108u, 5u, 0xff963521e9ull, 0x0ull);
    c->eip = 0xa9f108u; recomp_jump(c, 0x40262eu); return;  /* 00a9f108 JMP 0x40262e */
}
void fn_00a9f10d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f10du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f10d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f110u, 6u, 0x1e4c181ull, 0x0ull);
    {   /* 00a9f110 ADD ECX,0x1e4 */
        uint32_t a_ = c->r[1], b_ = 0x1e4u;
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
    s3_instruction(c, 0x00a9f116u, 5u, 0xff97544ee9ull, 0x0ull);
    c->eip = 0xa9f116u; recomp_jump(c, 0x414569u); return;  /* 00a9f116 JMP 0x414569 */
}
void fn_00a9f11b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f11bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f11b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f11eu, 6u, 0x1e8c181ull, 0x0ull);
    {   /* 00a9f11e ADD ECX,0x1e8 */
        uint32_t a_ = c->r[1], b_ = 0x1e8u;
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
    s3_instruction(c, 0x00a9f124u, 5u, 0xff975440e9ull, 0x0ull);
    c->eip = 0xa9f124u; recomp_jump(c, 0x414569u); return;  /* 00a9f124 JMP 0x414569 */
}
void fn_00a9f129(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f129u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f129 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f12cu, 6u, 0x1ecc181ull, 0x0ull);
    {   /* 00a9f12c ADD ECX,0x1ec */
        uint32_t a_ = c->r[1], b_ = 0x1ecu;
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
    s3_instruction(c, 0x00a9f132u, 5u, 0xff975432e9ull, 0x0ull);
    c->eip = 0xa9f132u; recomp_jump(c, 0x414569u); return;  /* 00a9f132 JMP 0x414569 */
}
void fn_00a9f137(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f137u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f137 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f13au, 6u, 0x1f0c181ull, 0x0ull);
    {   /* 00a9f13a ADD ECX,0x1f0 */
        uint32_t a_ = c->r[1], b_ = 0x1f0u;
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
    s3_instruction(c, 0x00a9f140u, 5u, 0xff975424e9ull, 0x0ull);
    c->eip = 0xa9f140u; recomp_jump(c, 0x414569u); return;  /* 00a9f140 JMP 0x414569 */
}
void fn_00a9f145(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f145u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f145 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f148u, 6u, 0x1f4c181ull, 0x0ull);
    {   /* 00a9f148 ADD ECX,0x1f4 */
        uint32_t a_ = c->r[1], b_ = 0x1f4u;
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
    s3_instruction(c, 0x00a9f14eu, 5u, 0xff975473e9ull, 0x0ull);
    c->eip = 0xa9f14eu; recomp_jump(c, 0x4145c6u); return;  /* 00a9f14e JMP 0x4145c6 */
}
void fn_00a9f153(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f153u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f153 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f156u, 6u, 0x1f8c181ull, 0x0ull);
    {   /* 00a9f156 ADD ECX,0x1f8 */
        uint32_t a_ = c->r[1], b_ = 0x1f8u;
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
    s3_instruction(c, 0x00a9f15cu, 5u, 0xff975465e9ull, 0x0ull);
    c->eip = 0xa9f15cu; recomp_jump(c, 0x4145c6u); return;  /* 00a9f15c JMP 0x4145c6 */
}
void fn_00a9f161(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f161u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f161 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f164u, 6u, 0x1fcc181ull, 0x0ull);
    {   /* 00a9f164 ADD ECX,0x1fc */
        uint32_t a_ = c->r[1], b_ = 0x1fcu;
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
    s3_instruction(c, 0x00a9f16au, 5u, 0xff975457e9ull, 0x0ull);
    c->eip = 0xa9f16au; recomp_jump(c, 0x4145c6u); return;  /* 00a9f16a JMP 0x4145c6 */
}
void fn_00a9f16f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f16fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f16f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f172u, 6u, 0x200c181ull, 0x0ull);
    {   /* 00a9f172 ADD ECX,0x200 */
        uint32_t a_ = c->r[1], b_ = 0x200u;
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
    s3_instruction(c, 0x00a9f178u, 5u, 0xff975449e9ull, 0x0ull);
    c->eip = 0xa9f178u; recomp_jump(c, 0x4145c6u); return;  /* 00a9f178 JMP 0x4145c6 */
}
void fn_00a9f17d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f17du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f17d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f180u, 6u, 0x204c181ull, 0x0ull);
    {   /* 00a9f180 ADD ECX,0x204 */
        uint32_t a_ = c->r[1], b_ = 0x204u;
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
    s3_instruction(c, 0x00a9f186u, 5u, 0xff97543be9ull, 0x0ull);
    c->eip = 0xa9f186u; recomp_jump(c, 0x4145c6u); return;  /* 00a9f186 JMP 0x4145c6 */
}
void fn_00a9f18b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f18bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f18b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f18eu, 6u, 0x208c181ull, 0x0ull);
    {   /* 00a9f18e ADD ECX,0x208 */
        uint32_t a_ = c->r[1], b_ = 0x208u;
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
    s3_instruction(c, 0x00a9f194u, 5u, 0xff97542de9ull, 0x0ull);
    c->eip = 0xa9f194u; recomp_jump(c, 0x4145c6u); return;  /* 00a9f194 JMP 0x4145c6 */
}
void fn_00a9f199(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f199u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f199 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f19cu, 6u, 0x20cc181ull, 0x0ull);
    {   /* 00a9f19c ADD ECX,0x20c */
        uint32_t a_ = c->r[1], b_ = 0x20cu;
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
    s3_instruction(c, 0x00a9f1a2u, 5u, 0xff97541fe9ull, 0x0ull);
    c->eip = 0xa9f1a2u; recomp_jump(c, 0x4145c6u); return;  /* 00a9f1a2 JMP 0x4145c6 */
}
void fn_00a9f1a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f1a7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f1a7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f1aau, 6u, 0x210c181ull, 0x0ull);
    {   /* 00a9f1aa ADD ECX,0x210 */
        uint32_t a_ = c->r[1], b_ = 0x210u;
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
    s3_instruction(c, 0x00a9f1b0u, 5u, 0xff9b805fe9ull, 0x0ull);
    c->eip = 0xa9f1b0u; recomp_jump(c, 0x457214u); return;  /* 00a9f1b0 JMP 0x457214 */
}
void fn_00a9f1b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f1b5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f1b5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f1b8u, 6u, 0x214c181ull, 0x0ull);
    {   /* 00a9f1b8 ADD ECX,0x214 */
        uint32_t a_ = c->r[1], b_ = 0x214u;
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
    s3_instruction(c, 0x00a9f1beu, 5u, 0xff9a5e7ae9ull, 0x0ull);
    c->eip = 0xa9f1beu; recomp_jump(c, 0x44503du); return;  /* 00a9f1be JMP 0x44503d */
}
void fn_00a9f1c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f1c3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f1c3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f1c6u, 6u, 0x218c181ull, 0x0ull);
    {   /* 00a9f1c6 ADD ECX,0x218 */
        uint32_t a_ = c->r[1], b_ = 0x218u;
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
    s3_instruction(c, 0x00a9f1ccu, 5u, 0xff9892c7e9ull, 0x0ull);
    c->eip = 0xa9f1ccu; recomp_jump(c, 0x428498u); return;  /* 00a9f1cc JMP 0x428498 */
}
void fn_00a9f1d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f1d1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f1d1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f1d4u, 6u, 0x21cc181ull, 0x0ull);
    {   /* 00a9f1d4 ADD ECX,0x21c */
        uint32_t a_ = c->r[1], b_ = 0x21cu;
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
    s3_instruction(c, 0x00a9f1dau, 5u, 0xffe479c4e9ull, 0x0ull);
    c->eip = 0xa9f1dau; recomp_jump(c, 0x8e6ba3u); return;  /* 00a9f1da JMP 0x8e6ba3 */
}
void fn_00a9f1df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f1dfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f1df MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f1e2u, 6u, 0x754c181ull, 0x0ull);
    {   /* 00a9f1e2 ADD ECX,0x754 */
        uint32_t a_ = c->r[1], b_ = 0x754u;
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
    s3_instruction(c, 0x00a9f1e8u, 5u, 0xff9670f2e9ull, 0x0ull);
    c->eip = 0xa9f1e8u; recomp_jump(c, 0x4062dfu); return;  /* 00a9f1e8 JMP 0x4062df */
}
void fn_00a9f1ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f1edu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9f1ed MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f1f0u, 6u, 0x758c181ull, 0x0ull);
    {   /* 00a9f1f0 ADD ECX,0x758 */
        uint32_t a_ = c->r[1], b_ = 0x758u;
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
    s3_instruction(c, 0x00a9f1f6u, 5u, 0xff9670e4e9ull, 0x0ull);
    c->eip = 0xa9f1f6u; recomp_jump(c, 0x4062dfu); return;  /* 00a9f1f6 JMP 0x4062df */
}
void fn_00a9f1fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f1fbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f1fb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f1feu, 5u, 0xff96345be9ull, 0x0ull);
    c->eip = 0xa9f1feu; recomp_jump(c, 0x40265eu); return;  /* 00a9f1fe JMP 0x40265e */
}
void fn_00a9f203(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f203u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9f203 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9f206u, 5u, 0xff964718e9ull, 0x0ull);
    c->eip = 0xa9f206u; recomp_jump(c, 0x403923u); return;  /* 00a9f206 JMP 0x403923 */
}
void fn_00a9f20b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f20bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9f20b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9f20eu, 5u, 0xff964710e9ull, 0x0ull);
    c->eip = 0xa9f20eu; recomp_jump(c, 0x403923u); return;  /* 00a9f20e JMP 0x403923 */
}
void fn_00a9f213(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f213u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f213 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f216u, 5u, 0xff964179e9ull, 0x0ull);
    c->eip = 0xa9f216u; recomp_jump(c, 0x403394u); return;  /* 00a9f216 JMP 0x403394 */
}
void fn_00a9f21b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f21bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9f21b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9f21eu, 5u, 0xff964700e9ull, 0x0ull);
    c->eip = 0xa9f21eu; recomp_jump(c, 0x403923u); return;  /* 00a9f21e JMP 0x403923 */
}
void fn_00a9f223(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f223u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9f223 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9f226u, 5u, 0xff9646f8e9ull, 0x0ull);
    c->eip = 0xa9f226u; recomp_jump(c, 0x403923u); return;  /* 00a9f226 JMP 0x403923 */
}
void fn_00a9f22b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f22bu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9f22b LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9f22eu, 5u, 0xff9646f0e9ull, 0x0ull);
    c->eip = 0xa9f22eu; recomp_jump(c, 0x403923u); return;  /* 00a9f22e JMP 0x403923 */
}
void fn_00a9f233(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f233u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f233 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f236u, 5u, 0xff964159e9ull, 0x0ull);
    c->eip = 0xa9f236u; recomp_jump(c, 0x403394u); return;  /* 00a9f236 JMP 0x403394 */
}
void fn_00a9f23b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f23bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9f23b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9f23eu, 5u, 0xff9646e0e9ull, 0x0ull);
    c->eip = 0xa9f23eu; recomp_jump(c, 0x403923u); return;  /* 00a9f23e JMP 0x403923 */
}
void fn_00a9f243(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f243u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9f243 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9f246u, 5u, 0xff9646d8e9ull, 0x0ull);
    c->eip = 0xa9f246u; recomp_jump(c, 0x403923u); return;  /* 00a9f246 JMP 0x403923 */
}
void fn_00a9f24b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f24bu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9f24b LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9f24eu, 5u, 0xff9646d0e9ull, 0x0ull);
    c->eip = 0xa9f24eu; recomp_jump(c, 0x403923u); return;  /* 00a9f24e JMP 0x403923 */
}
void fn_00a9f253(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f253u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f253 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f256u, 5u, 0xff964139e9ull, 0x0ull);
    c->eip = 0xa9f256u; recomp_jump(c, 0x403394u); return;  /* 00a9f256 JMP 0x403394 */
}
void fn_00a9f25b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f25bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9f25b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9f25eu, 5u, 0xff9646c0e9ull, 0x0ull);
    c->eip = 0xa9f25eu; recomp_jump(c, 0x403923u); return;  /* 00a9f25e JMP 0x403923 */
}
void fn_00a9f263(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f263u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f263 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f266u, 5u, 0xff964129e9ull, 0x0ull);
    c->eip = 0xa9f266u; recomp_jump(c, 0x403394u); return;  /* 00a9f266 JMP 0x403394 */
}
void fn_00a9f26b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f26bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9f26b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9f26eu, 5u, 0xff9646b0e9ull, 0x0ull);
    c->eip = 0xa9f26eu; recomp_jump(c, 0x403923u); return;  /* 00a9f26e JMP 0x403923 */
}
void fn_00a9f273(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f273u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f273 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f276u, 5u, 0xff964119e9ull, 0x0ull);
    c->eip = 0xa9f276u; recomp_jump(c, 0x403394u); return;  /* 00a9f276 JMP 0x403394 */
}
void fn_00a9f27b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f27bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9f27b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9f27eu, 5u, 0xff9646a0e9ull, 0x0ull);
    c->eip = 0xa9f27eu; recomp_jump(c, 0x403923u); return;  /* 00a9f27e JMP 0x403923 */
}
void fn_00a9f283(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f283u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f283 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f286u, 5u, 0xff964109e9ull, 0x0ull);
    c->eip = 0xa9f286u; recomp_jump(c, 0x403394u); return;  /* 00a9f286 JMP 0x403394 */
}
void fn_00a9f28b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f28bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9f28b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9f28eu, 5u, 0xff964690e9ull, 0x0ull);
    c->eip = 0xa9f28eu; recomp_jump(c, 0x403923u); return;  /* 00a9f28e JMP 0x403923 */
}
void fn_00a9f293(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f293u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f293 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f296u, 5u, 0xff9640f9e9ull, 0x0ull);
    c->eip = 0xa9f296u; recomp_jump(c, 0x403394u); return;  /* 00a9f296 JMP 0x403394 */
}
void fn_00a9f29b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f29bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9f29b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9f29eu, 5u, 0xff964680e9ull, 0x0ull);
    c->eip = 0xa9f29eu; recomp_jump(c, 0x403923u); return;  /* 00a9f29e JMP 0x403923 */
}
void fn_00a9f2b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f2b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f2b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f2b3u, 5u, 0xffbbeab3e9ull, 0x0ull);
    c->eip = 0xa9f2b3u; recomp_jump(c, 0x65dd6bu); return;  /* 00a9f2b3 JMP 0x65dd6b */
}
void fn_00a9f2b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f2b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f2b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f2bbu, 6u, 0x178c181ull, 0x0ull);
    {   /* 00a9f2bb ADD ECX,0x178 */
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
    s3_instruction(c, 0x00a9f2c1u, 5u, 0xff989234e9ull, 0x0ull);
    c->eip = 0xa9f2c1u; recomp_jump(c, 0x4284fau); return;  /* 00a9f2c1 JMP 0x4284fa */
}
void fn_00a9f2c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f2c6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f2c6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f2c9u, 6u, 0x180c181ull, 0x0ull);
    {   /* 00a9f2c9 ADD ECX,0x180 */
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
    s3_instruction(c, 0x00a9f2cfu, 5u, 0xff989226e9ull, 0x0ull);
    c->eip = 0xa9f2cfu; recomp_jump(c, 0x4284fau); return;  /* 00a9f2cf JMP 0x4284fa */
}
void fn_00a9f2d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f2d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f2d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f2d7u, 6u, 0x188c181ull, 0x0ull);
    {   /* 00a9f2d7 ADD ECX,0x188 */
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
    s3_instruction(c, 0x00a9f2ddu, 5u, 0xff989218e9ull, 0x0ull);
    c->eip = 0xa9f2ddu; recomp_jump(c, 0x4284fau); return;  /* 00a9f2dd JMP 0x4284fa */
}
void fn_00a9f2e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f2e2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f2e2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f2e5u, 6u, 0x190c181ull, 0x0ull);
    {   /* 00a9f2e5 ADD ECX,0x190 */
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
    s3_instruction(c, 0x00a9f2ebu, 5u, 0xff98920ae9ull, 0x0ull);
    c->eip = 0xa9f2ebu; recomp_jump(c, 0x4284fau); return;  /* 00a9f2eb JMP 0x4284fa */
}
void fn_00a9f2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f2f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f2f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f2f3u, 6u, 0x198c181ull, 0x0ull);
    {   /* 00a9f2f3 ADD ECX,0x198 */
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
    s3_instruction(c, 0x00a9f2f9u, 5u, 0xff9891fce9ull, 0x0ull);
    c->eip = 0xa9f2f9u; recomp_jump(c, 0x4284fau); return;  /* 00a9f2f9 JMP 0x4284fa */
}
void fn_00a9f2fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f2feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f2fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f301u, 6u, 0x1a0c181ull, 0x0ull);
    {   /* 00a9f301 ADD ECX,0x1a0 */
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
    s3_instruction(c, 0x00a9f307u, 5u, 0xff9891eee9ull, 0x0ull);
    c->eip = 0xa9f307u; recomp_jump(c, 0x4284fau); return;  /* 00a9f307 JMP 0x4284fa */
}
void fn_00a9f30c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f30cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f30c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f30fu, 6u, 0x1a8c181ull, 0x0ull);
    {   /* 00a9f30f ADD ECX,0x1a8 */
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
    s3_instruction(c, 0x00a9f315u, 5u, 0xff9891e0e9ull, 0x0ull);
    c->eip = 0xa9f315u; recomp_jump(c, 0x4284fau); return;  /* 00a9f315 JMP 0x4284fa */
}
void fn_00a9f31a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f31au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f31a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f31du, 6u, 0x1b0c181ull, 0x0ull);
    {   /* 00a9f31d ADD ECX,0x1b0 */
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
    s3_instruction(c, 0x00a9f323u, 5u, 0xff9891d2e9ull, 0x0ull);
    c->eip = 0xa9f323u; recomp_jump(c, 0x4284fau); return;  /* 00a9f323 JMP 0x4284fa */
}
void fn_00a9f328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f328u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f328 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f32bu, 6u, 0x1b8c181ull, 0x0ull);
    {   /* 00a9f32b ADD ECX,0x1b8 */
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
    s3_instruction(c, 0x00a9f331u, 5u, 0xff9891c4e9ull, 0x0ull);
    c->eip = 0xa9f331u; recomp_jump(c, 0x4284fau); return;  /* 00a9f331 JMP 0x4284fa */
}
void fn_00a9f336(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f336u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f336 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f339u, 6u, 0x1c0c181ull, 0x0ull);
    {   /* 00a9f339 ADD ECX,0x1c0 */
        uint32_t a_ = c->r[1], b_ = 0x1c0u;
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
    s3_instruction(c, 0x00a9f33fu, 5u, 0xff9d460de9ull, 0x0ull);
    c->eip = 0xa9f33fu; recomp_jump(c, 0x473951u); return;  /* 00a9f33f JMP 0x473951 */
}
void fn_00a9f344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f344u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f344 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f347u, 6u, 0x1d0c181ull, 0x0ull);
    {   /* 00a9f347 ADD ECX,0x1d0 */
        uint32_t a_ = c->r[1], b_ = 0x1d0u;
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
    s3_instruction(c, 0x00a9f34du, 5u, 0xff9632dce9ull, 0x0ull);
    c->eip = 0xa9f34du; recomp_jump(c, 0x40262eu); return;  /* 00a9f34d JMP 0x40262e */
}
void fn_00a9f352(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f352u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f352 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f355u, 6u, 0x1d4c181ull, 0x0ull);
    {   /* 00a9f355 ADD ECX,0x1d4 */
        uint32_t a_ = c->r[1], b_ = 0x1d4u;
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
    s3_instruction(c, 0x00a9f35bu, 5u, 0xff9632cee9ull, 0x0ull);
    c->eip = 0xa9f35bu; recomp_jump(c, 0x40262eu); return;  /* 00a9f35b JMP 0x40262e */
}
void fn_00a9f360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f360u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f360 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f363u, 6u, 0x1d8c181ull, 0x0ull);
    {   /* 00a9f363 ADD ECX,0x1d8 */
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
    s3_instruction(c, 0x00a9f369u, 5u, 0xff9632c0e9ull, 0x0ull);
    c->eip = 0xa9f369u; recomp_jump(c, 0x40262eu); return;  /* 00a9f369 JMP 0x40262e */
}
void fn_00a9f36e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f36eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f36e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f371u, 6u, 0x1dcc181ull, 0x0ull);
    {   /* 00a9f371 ADD ECX,0x1dc */
        uint32_t a_ = c->r[1], b_ = 0x1dcu;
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
    s3_instruction(c, 0x00a9f377u, 5u, 0xff9751ede9ull, 0x0ull);
    c->eip = 0xa9f377u; recomp_jump(c, 0x414569u); return;  /* 00a9f377 JMP 0x414569 */
}
void fn_00a9f37c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f37cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f37c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f37fu, 6u, 0x1e0c181ull, 0x0ull);
    {   /* 00a9f37f ADD ECX,0x1e0 */
        uint32_t a_ = c->r[1], b_ = 0x1e0u;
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
    s3_instruction(c, 0x00a9f385u, 5u, 0xff9751dfe9ull, 0x0ull);
    c->eip = 0xa9f385u; recomp_jump(c, 0x414569u); return;  /* 00a9f385 JMP 0x414569 */
}
void fn_00a9f38a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f38au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f38a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f38du, 6u, 0x1e4c181ull, 0x0ull);
    {   /* 00a9f38d ADD ECX,0x1e4 */
        uint32_t a_ = c->r[1], b_ = 0x1e4u;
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
    s3_instruction(c, 0x00a9f393u, 5u, 0xff9751d1e9ull, 0x0ull);
    c->eip = 0xa9f393u; recomp_jump(c, 0x414569u); return;  /* 00a9f393 JMP 0x414569 */
}
void fn_00a9f398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f398u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f398 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f39bu, 6u, 0x1e8c181ull, 0x0ull);
    {   /* 00a9f39b ADD ECX,0x1e8 */
        uint32_t a_ = c->r[1], b_ = 0x1e8u;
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
    s3_instruction(c, 0x00a9f3a1u, 5u, 0xff9751c3e9ull, 0x0ull);
    c->eip = 0xa9f3a1u; recomp_jump(c, 0x414569u); return;  /* 00a9f3a1 JMP 0x414569 */
}
void fn_00a9f3a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f3a6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f3a6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f3a9u, 6u, 0x1ecc181ull, 0x0ull);
    {   /* 00a9f3a9 ADD ECX,0x1ec */
        uint32_t a_ = c->r[1], b_ = 0x1ecu;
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
    s3_instruction(c, 0x00a9f3afu, 5u, 0xff975212e9ull, 0x0ull);
    c->eip = 0xa9f3afu; recomp_jump(c, 0x4145c6u); return;  /* 00a9f3af JMP 0x4145c6 */
}
void fn_00a9f3b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f3b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f3b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f3b7u, 6u, 0x1f0c181ull, 0x0ull);
    {   /* 00a9f3b7 ADD ECX,0x1f0 */
        uint32_t a_ = c->r[1], b_ = 0x1f0u;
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
    s3_instruction(c, 0x00a9f3bdu, 5u, 0xff975204e9ull, 0x0ull);
    c->eip = 0xa9f3bdu; recomp_jump(c, 0x4145c6u); return;  /* 00a9f3bd JMP 0x4145c6 */
}
void fn_00a9f3c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f3c2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f3c2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f3c5u, 6u, 0x1f4c181ull, 0x0ull);
    {   /* 00a9f3c5 ADD ECX,0x1f4 */
        uint32_t a_ = c->r[1], b_ = 0x1f4u;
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
    s3_instruction(c, 0x00a9f3cbu, 5u, 0xff9751f6e9ull, 0x0ull);
    c->eip = 0xa9f3cbu; recomp_jump(c, 0x4145c6u); return;  /* 00a9f3cb JMP 0x4145c6 */
}
void fn_00a9f3d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f3d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f3d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f3d3u, 6u, 0x1f8c181ull, 0x0ull);
    {   /* 00a9f3d3 ADD ECX,0x1f8 */
        uint32_t a_ = c->r[1], b_ = 0x1f8u;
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
    s3_instruction(c, 0x00a9f3d9u, 5u, 0xff9751e8e9ull, 0x0ull);
    c->eip = 0xa9f3d9u; recomp_jump(c, 0x4145c6u); return;  /* 00a9f3d9 JMP 0x4145c6 */
}
void fn_00a9f3de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f3deu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f3de MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f3e1u, 6u, 0x1fcc181ull, 0x0ull);
    {   /* 00a9f3e1 ADD ECX,0x1fc */
        uint32_t a_ = c->r[1], b_ = 0x1fcu;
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
    s3_instruction(c, 0x00a9f3e7u, 5u, 0xff9751dae9ull, 0x0ull);
    c->eip = 0xa9f3e7u; recomp_jump(c, 0x4145c6u); return;  /* 00a9f3e7 JMP 0x4145c6 */
}
void fn_00a9f3ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f3ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f3ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f3efu, 6u, 0x200c181ull, 0x0ull);
    {   /* 00a9f3ef ADD ECX,0x200 */
        uint32_t a_ = c->r[1], b_ = 0x200u;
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
    s3_instruction(c, 0x00a9f3f5u, 5u, 0xff9751cce9ull, 0x0ull);
    c->eip = 0xa9f3f5u; recomp_jump(c, 0x4145c6u); return;  /* 00a9f3f5 JMP 0x4145c6 */
}
void fn_00a9f3fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f3fau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f3fa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f3fdu, 6u, 0x204c181ull, 0x0ull);
    {   /* 00a9f3fd ADD ECX,0x204 */
        uint32_t a_ = c->r[1], b_ = 0x204u;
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
    s3_instruction(c, 0x00a9f403u, 5u, 0xff9751bee9ull, 0x0ull);
    c->eip = 0xa9f403u; recomp_jump(c, 0x4145c6u); return;  /* 00a9f403 JMP 0x4145c6 */
}
void fn_00a9f408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f408u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f408 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f40bu, 6u, 0x208c181ull, 0x0ull);
    {   /* 00a9f40b ADD ECX,0x208 */
        uint32_t a_ = c->r[1], b_ = 0x208u;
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
    s3_instruction(c, 0x00a9f411u, 5u, 0xff9b7dfee9ull, 0x0ull);
    c->eip = 0xa9f411u; recomp_jump(c, 0x457214u); return;  /* 00a9f411 JMP 0x457214 */
}
void fn_00a9f416(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f416u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f416 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f419u, 6u, 0x20cc181ull, 0x0ull);
    {   /* 00a9f419 ADD ECX,0x20c */
        uint32_t a_ = c->r[1], b_ = 0x20cu;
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
    s3_instruction(c, 0x00a9f41fu, 5u, 0xff9a5c19e9ull, 0x0ull);
    c->eip = 0xa9f41fu; recomp_jump(c, 0x44503du); return;  /* 00a9f41f JMP 0x44503d */
}
void fn_00a9f424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f424u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f424 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f427u, 6u, 0x210c181ull, 0x0ull);
    {   /* 00a9f427 ADD ECX,0x210 */
        uint32_t a_ = c->r[1], b_ = 0x210u;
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
    s3_instruction(c, 0x00a9f42du, 5u, 0xff989066e9ull, 0x0ull);
    c->eip = 0xa9f42du; recomp_jump(c, 0x428498u); return;  /* 00a9f42d JMP 0x428498 */
}
void fn_00a9f432(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f432u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f432 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f435u, 6u, 0x214c181ull, 0x0ull);
    {   /* 00a9f435 ADD ECX,0x214 */
        uint32_t a_ = c->r[1], b_ = 0x214u;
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
    s3_instruction(c, 0x00a9f43bu, 5u, 0xffe47763e9ull, 0x0ull);
    c->eip = 0xa9f43bu; recomp_jump(c, 0x8e6ba3u); return;  /* 00a9f43b JMP 0x8e6ba3 */
}
void fn_00a9f440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f440u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f440 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f443u, 6u, 0x74cc181ull, 0x0ull);
    {   /* 00a9f443 ADD ECX,0x74c */
        uint32_t a_ = c->r[1], b_ = 0x74cu;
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
    s3_instruction(c, 0x00a9f449u, 5u, 0xff966e91e9ull, 0x0ull);
    c->eip = 0xa9f449u; recomp_jump(c, 0x4062dfu); return;  /* 00a9f449 JMP 0x4062df */
}
void fn_00a9f458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f458u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9f458 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9f45bu, 5u, 0xff9852a4e9ull, 0x0ull);
    c->eip = 0xa9f45bu; recomp_jump(c, 0x424704u); return;  /* 00a9f45b JMP 0x424704 */
}
void fn_00a9f460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f460u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9f460 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9f463u, 5u, 0xff966e77e9ull, 0x0ull);
    c->eip = 0xa9f463u; recomp_jump(c, 0x4062dfu); return;  /* 00a9f463 JMP 0x4062df */
}
void fn_00a9f468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f468u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f468 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f46bu, 5u, 0xff966e6fe9ull, 0x0ull);
    c->eip = 0xa9f46bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9f46b JMP 0x4062df */
}
void fn_00a9f47c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f47cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9f47c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9f47fu, 5u, 0xff966e5be9ull, 0x0ull);
    c->eip = 0xa9f47fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9f47f JMP 0x4062df */
}
void fn_00a9f484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f484u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f484 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f487u, 5u, 0xff966e53e9ull, 0x0ull);
    c->eip = 0xa9f487u; recomp_jump(c, 0x4062dfu); return;  /* 00a9f487 JMP 0x4062df */
}
void fn_00a9f48c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f48cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9f48c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9f48fu, 5u, 0xff966e4be9ull, 0x0ull);
    c->eip = 0xa9f48fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9f48f JMP 0x4062df */
}
void fn_00a9f494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f494u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9f494 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9f497u, 5u, 0xff9631c2e9ull, 0x0ull);
    c->eip = 0xa9f497u; recomp_jump(c, 0x40265eu); return;  /* 00a9f497 JMP 0x40265e */
}
void fn_00a9f4a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f4a8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9f4a8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f4abu, 5u, 0xff966e2fe9ull, 0x0ull);
    c->eip = 0xa9f4abu; recomp_jump(c, 0x4062dfu); return;  /* 00a9f4ab JMP 0x4062df */
}
void fn_00a9f4b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f4b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f4b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f4b3u, 5u, 0xff966e27e9ull, 0x0ull);
    c->eip = 0xa9f4b3u; recomp_jump(c, 0x4062dfu); return;  /* 00a9f4b3 JMP 0x4062df */
}
void fn_00a9f4b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f4b8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9f4b8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9f4bbu, 5u, 0xff966e1fe9ull, 0x0ull);
    c->eip = 0xa9f4bbu; recomp_jump(c, 0x4062dfu); return;  /* 00a9f4bb JMP 0x4062df */
}
void fn_00a9f4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f4c0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9f4c0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9f4c3u, 5u, 0xff966e17e9ull, 0x0ull);
    c->eip = 0xa9f4c3u; recomp_jump(c, 0x4062dfu); return;  /* 00a9f4c3 JMP 0x4062df */
}
void fn_00a9f4c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f4c8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9f4c8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9f4cbu, 5u, 0xff966e0fe9ull, 0x0ull);
    c->eip = 0xa9f4cbu; recomp_jump(c, 0x4062dfu); return;  /* 00a9f4cb JMP 0x4062df */
}
void fn_00a9f4d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f4d0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9f4d0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9f4d3u, 5u, 0xff966e07e9ull, 0x0ull);
    c->eip = 0xa9f4d3u; recomp_jump(c, 0x4062dfu); return;  /* 00a9f4d3 JMP 0x4062df */
}
void fn_00a9f4e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f4e4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9f4e4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f4e7u, 5u, 0xff966df3e9ull, 0x0ull);
    c->eip = 0xa9f4e7u; recomp_jump(c, 0x4062dfu); return;  /* 00a9f4e7 JMP 0x4062df */
}
void fn_00a9f4ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f4ecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9f4ec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9f4efu, 5u, 0xff96316ae9ull, 0x0ull);
    c->eip = 0xa9f4efu; recomp_jump(c, 0x40265eu); return;  /* 00a9f4ef JMP 0x40265e */
}
void fn_00a9f4f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f4f4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9f4f4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9f4f7u, 5u, 0xff963162e9ull, 0x0ull);
    c->eip = 0xa9f4f7u; recomp_jump(c, 0x40265eu); return;  /* 00a9f4f7 JMP 0x40265e */
}
void fn_00a9f508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f508u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9f508 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9f50bu, 5u, 0xff9851f4e9ull, 0x0ull);
    c->eip = 0xa9f50bu; recomp_jump(c, 0x424704u); return;  /* 00a9f50b JMP 0x424704 */
}
void fn_00a9f51c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f51cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f51c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f51fu, 5u, 0xff96313ae9ull, 0x0ull);
    c->eip = 0xa9f51fu; recomp_jump(c, 0x40265eu); return;  /* 00a9f51f JMP 0x40265e */
}
void fn_00a9f524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f524u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f524 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f527u, 5u, 0xff963132e9ull, 0x0ull);
    c->eip = 0xa9f527u; recomp_jump(c, 0x40265eu); return;  /* 00a9f527 JMP 0x40265e */
}
void fn_00a9f52c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f52cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9f52c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9f52fu, 5u, 0xff96312ae9ull, 0x0ull);
    c->eip = 0xa9f52fu; recomp_jump(c, 0x40265eu); return;  /* 00a9f52f JMP 0x40265e */
}
void fn_00a9f540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f540u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f540 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f543u, 5u, 0xff975021e9ull, 0x0ull);
    c->eip = 0xa9f543u; recomp_jump(c, 0x414569u); return;  /* 00a9f543 JMP 0x414569 */
}
void fn_00a9f554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f554u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9f554 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9f557u, 5u, 0xff9865e1e9ull, 0x0ull);
    c->eip = 0xa9f557u; recomp_jump(c, 0x425b3du); return;  /* 00a9f557 JMP 0x425b3d */
}
void fn_00a9f55c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f55cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9f55c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9f55fu, 5u, 0xff9d25f2e9ull, 0x0ull);
    c->eip = 0xa9f55fu; recomp_jump(c, 0x471b56u); return;  /* 00a9f55f JMP 0x471b56 */
}
void fn_00a9f564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f564u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9f564 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9f567u, 5u, 0xff9630a6e8ull, 0x0ull);
    {   /* 00a9f567 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9f56cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9f56cu);
    s3_instruction(c, 0x00a9f56cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9f56c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9f56du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9f56d RET */
}
void fn_00a9f56e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f56eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f56e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f571u, 5u, 0xff9630e8e9ull, 0x0ull);
    c->eip = 0xa9f571u; recomp_jump(c, 0x40265eu); return;  /* 00a9f571 JMP 0x40265e */
}
void fn_00a9f576(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f576u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9f576 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9f579u, 5u, 0xff963094e8ull, 0x0ull);
    {   /* 00a9f579 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9f57eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9f57eu);
    s3_instruction(c, 0x00a9f57eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9f57e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9f57fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9f57f RET */
}
void fn_00a9f580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f580u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f580 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f583u, 5u, 0xff9630d6e9ull, 0x0ull);
    c->eip = 0xa9f583u; recomp_jump(c, 0x40265eu); return;  /* 00a9f583 JMP 0x40265e */
}
void fn_00a9f588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f588u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9f588 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9f58bu, 5u, 0xff963082e8ull, 0x0ull);
    {   /* 00a9f58b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9f590u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9f590u);
    s3_instruction(c, 0x00a9f590u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9f590 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9f591u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9f591 RET */
}
void fn_00a9f592(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f592u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f592 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f595u, 5u, 0xff9630c4e9ull, 0x0ull);
    c->eip = 0xa9f595u; recomp_jump(c, 0x40265eu); return;  /* 00a9f595 JMP 0x40265e */
}
void fn_00a9f59a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f59au, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9f59a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9f59du, 5u, 0xff963070e8ull, 0x0ull);
    {   /* 00a9f59d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9f5a2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9f5a2u);
    s3_instruction(c, 0x00a9f5a2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9f5a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9f5a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9f5a3 RET */
}
void fn_00a9f5a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f5a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f5a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f5a7u, 5u, 0xff9630b2e9ull, 0x0ull);
    c->eip = 0xa9f5a7u; recomp_jump(c, 0x40265eu); return;  /* 00a9f5a7 JMP 0x40265e */
}
void fn_00a9f5ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f5acu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9f5ac PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9f5afu, 5u, 0xff96305ee8ull, 0x0ull);
    {   /* 00a9f5af CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9f5b4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9f5b4u);
    s3_instruction(c, 0x00a9f5b4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9f5b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9f5b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9f5b5 RET */
}
void fn_00a9f5b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f5b6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f5b6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f5b9u, 5u, 0xff9630a0e9ull, 0x0ull);
    c->eip = 0xa9f5b9u; recomp_jump(c, 0x40265eu); return;  /* 00a9f5b9 JMP 0x40265e */
}
void fn_00a9f5be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f5beu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9f5be PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9f5c1u, 5u, 0xff96304ce8ull, 0x0ull);
    {   /* 00a9f5c1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9f5c6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9f5c6u);
    s3_instruction(c, 0x00a9f5c6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9f5c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9f5c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9f5c7 RET */
}
void fn_00a9f5c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f5c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f5c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f5cbu, 5u, 0xff96308ee9ull, 0x0ull);
    c->eip = 0xa9f5cbu; recomp_jump(c, 0x40265eu); return;  /* 00a9f5cb JMP 0x40265e */
}
void fn_00a9f5d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f5d0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9f5d0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9f5d3u, 5u, 0xff96303ae8ull, 0x0ull);
    {   /* 00a9f5d3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9f5d8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9f5d8u);
    s3_instruction(c, 0x00a9f5d8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a9f5d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9f5d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9f5d9 RET */
}
void fn_00a9f5da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f5dau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f5da LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f5ddu, 5u, 0xff96307ce9ull, 0x0ull);
    c->eip = 0xa9f5ddu; recomp_jump(c, 0x40265eu); return;  /* 00a9f5dd JMP 0x40265e */
}
void fn_00a9f5e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f5e2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a9f5e2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9f5e5u, 5u, 0xff963028e8ull, 0x0ull);
    {   /* 00a9f5e5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9f5eau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9f5eau);
    s3_instruction(c, 0x00a9f5eau, 1u, 0x59ull, 0x0ull);
    {   /* 00a9f5ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9f5ebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9f5eb RET */
}
void fn_00a9f5f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f5f8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9f5f8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9f5fbu, 5u, 0xff985104e9ull, 0x0ull);
    c->eip = 0xa9f5fbu; recomp_jump(c, 0x424704u); return;  /* 00a9f5fb JMP 0x424704 */
}
void fn_00a9f60c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f60cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9f60c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9f60fu, 5u, 0xff966ccbe9ull, 0x0ull);
    c->eip = 0xa9f60fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9f60f JMP 0x4062df */
}
void fn_00a9f620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f620u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f620 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f623u, 5u, 0xff963036e9ull, 0x0ull);
    c->eip = 0xa9f623u; recomp_jump(c, 0x40265eu); return;  /* 00a9f623 JMP 0x40265e */
}
void fn_00a9f628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f628u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9f628 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9f62bu, 5u, 0xff9850d4e9ull, 0x0ull);
    c->eip = 0xa9f62bu; recomp_jump(c, 0x424704u); return;  /* 00a9f62b JMP 0x424704 */
}
void fn_00a9f63c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f63cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9f63c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9f63fu, 5u, 0xff974f25e9ull, 0x0ull);
    c->eip = 0xa9f63fu; recomp_jump(c, 0x414569u); return;  /* 00a9f63f JMP 0x414569 */
}
void fn_00a9f644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f644u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f644 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f647u, 5u, 0xff9642d7e9ull, 0x0ull);
    c->eip = 0xa9f647u; recomp_jump(c, 0x403923u); return;  /* 00a9f647 JMP 0x403923 */
}
void fn_00a9f64c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f64cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f64c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f64fu, 5u, 0xff9642cfe9ull, 0x0ull);
    c->eip = 0xa9f64fu; recomp_jump(c, 0x403923u); return;  /* 00a9f64f JMP 0x403923 */
}
void fn_00a9f654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f654u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f654 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f657u, 5u, 0xff9642c7e9ull, 0x0ull);
    c->eip = 0xa9f657u; recomp_jump(c, 0x403923u); return;  /* 00a9f657 JMP 0x403923 */
}
void fn_00a9f65c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f65cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f65c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f65fu, 5u, 0xff9642bfe9ull, 0x0ull);
    c->eip = 0xa9f65fu; recomp_jump(c, 0x403923u); return;  /* 00a9f65f JMP 0x403923 */
}
void fn_00a9f664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f664u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9f664 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9f667u, 5u, 0xff9642b7e9ull, 0x0ull);
    c->eip = 0xa9f667u; recomp_jump(c, 0x403923u); return;  /* 00a9f667 JMP 0x403923 */
}
void fn_00a9f66c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f66cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f66c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f66fu, 5u, 0xff9642afe9ull, 0x0ull);
    c->eip = 0xa9f66fu; recomp_jump(c, 0x403923u); return;  /* 00a9f66f JMP 0x403923 */
}
void fn_00a9f674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f674u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f674 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f677u, 5u, 0xff963d18e9ull, 0x0ull);
    c->eip = 0xa9f677u; recomp_jump(c, 0x403394u); return;  /* 00a9f677 JMP 0x403394 */
}
void fn_00a9f67c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f67cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9f67c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9f67fu, 5u, 0xff966c5be9ull, 0x0ull);
    c->eip = 0xa9f67fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9f67f JMP 0x4062df */
}
void fn_00a9f684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f684u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9f684 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9f687u, 5u, 0xff966c53e9ull, 0x0ull);
    c->eip = 0xa9f687u; recomp_jump(c, 0x4062dfu); return;  /* 00a9f687 JMP 0x4062df */
}
void fn_00a9f68c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f68cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f68c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f68fu, 5u, 0xff966c4be9ull, 0x0ull);
    c->eip = 0xa9f68fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9f68f JMP 0x4062df */
}
void fn_00a9f694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f694u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f694 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f697u, 5u, 0xff964287e9ull, 0x0ull);
    c->eip = 0xa9f697u; recomp_jump(c, 0x403923u); return;  /* 00a9f697 JMP 0x403923 */
}
void fn_00a9f69c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f69cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f69c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f69fu, 5u, 0xff963cf0e9ull, 0x0ull);
    c->eip = 0xa9f69fu; recomp_jump(c, 0x403394u); return;  /* 00a9f69f JMP 0x403394 */
}
void fn_00a9f6a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f6a4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f6a4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f6a7u, 5u, 0xff964277e9ull, 0x0ull);
    c->eip = 0xa9f6a7u; recomp_jump(c, 0x403923u); return;  /* 00a9f6a7 JMP 0x403923 */
}
void fn_00a9f6ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f6acu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f6ac MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f6afu, 5u, 0xff963ce0e9ull, 0x0ull);
    c->eip = 0xa9f6afu; recomp_jump(c, 0x403394u); return;  /* 00a9f6af JMP 0x403394 */
}
void fn_00a9f6b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f6b4u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9f6b4 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9f6b7u, 5u, 0xff964267e9ull, 0x0ull);
    c->eip = 0xa9f6b7u; recomp_jump(c, 0x403923u); return;  /* 00a9f6b7 JMP 0x403923 */
}
void fn_00a9f6bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f6bcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f6bc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f6bfu, 5u, 0xff96425fe9ull, 0x0ull);
    c->eip = 0xa9f6bfu; recomp_jump(c, 0x403923u); return;  /* 00a9f6bf JMP 0x403923 */
}
void fn_00a9f6c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f6c4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f6c4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f6c7u, 5u, 0xff963cc8e9ull, 0x0ull);
    c->eip = 0xa9f6c7u; recomp_jump(c, 0x403394u); return;  /* 00a9f6c7 JMP 0x403394 */
}
void fn_00a9f6cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f6ccu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9f6cc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9f6cfu, 5u, 0xff966c0be9ull, 0x0ull);
    c->eip = 0xa9f6cfu; recomp_jump(c, 0x4062dfu); return;  /* 00a9f6cf JMP 0x4062df */
}
void fn_00a9f6d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f6d4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9f6d4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9f6d7u, 5u, 0xff966c03e9ull, 0x0ull);
    c->eip = 0xa9f6d7u; recomp_jump(c, 0x4062dfu); return;  /* 00a9f6d7 JMP 0x4062df */
}
void fn_00a9f6dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f6dcu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9f6dc LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9f6dfu, 5u, 0xff966bfbe9ull, 0x0ull);
    c->eip = 0xa9f6dfu; recomp_jump(c, 0x4062dfu); return;  /* 00a9f6df JMP 0x4062df */
}
void fn_00a9f6e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f6e4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9f6e4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9f6e7u, 5u, 0xff966bf3e9ull, 0x0ull);
    c->eip = 0xa9f6e7u; recomp_jump(c, 0x4062dfu); return;  /* 00a9f6e7 JMP 0x4062df */
}
void fn_00a9f6ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f6ecu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9f6ec LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9f6efu, 5u, 0xff96422fe9ull, 0x0ull);
    c->eip = 0xa9f6efu; recomp_jump(c, 0x403923u); return;  /* 00a9f6ef JMP 0x403923 */
}
void fn_00a9f6f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f6f4u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9f6f4 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9f6f7u, 5u, 0xff964227e9ull, 0x0ull);
    c->eip = 0xa9f6f7u; recomp_jump(c, 0x403923u); return;  /* 00a9f6f7 JMP 0x403923 */
}
void fn_00a9f6fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f6fcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f6fc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f6ffu, 5u, 0xff96421fe9ull, 0x0ull);
    c->eip = 0xa9f6ffu; recomp_jump(c, 0x403923u); return;  /* 00a9f6ff JMP 0x403923 */
}
void fn_00a9f704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f704u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f704 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f707u, 5u, 0xff963c88e9ull, 0x0ull);
    c->eip = 0xa9f707u; recomp_jump(c, 0x403394u); return;  /* 00a9f707 JMP 0x403394 */
}
void fn_00a9f70c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f70cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f70c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f70fu, 5u, 0xff963c80e9ull, 0x0ull);
    c->eip = 0xa9f70fu; recomp_jump(c, 0x403394u); return;  /* 00a9f70f JMP 0x403394 */
}
void fn_00a9f714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f714u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9f714 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9f717u, 5u, 0xff964207e9ull, 0x0ull);
    c->eip = 0xa9f717u; recomp_jump(c, 0x403923u); return;  /* 00a9f717 JMP 0x403923 */
}
void fn_00a9f71c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f71cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9f71c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9f71fu, 5u, 0xff9641ffe9ull, 0x0ull);
    c->eip = 0xa9f71fu; recomp_jump(c, 0x403923u); return;  /* 00a9f71f JMP 0x403923 */
}
void fn_00a9f724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f724u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f724 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f727u, 5u, 0xff9641f7e9ull, 0x0ull);
    c->eip = 0xa9f727u; recomp_jump(c, 0x403923u); return;  /* 00a9f727 JMP 0x403923 */
}
void fn_00a9f72c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f72cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f72c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f72fu, 5u, 0xff963c60e9ull, 0x0ull);
    c->eip = 0xa9f72fu; recomp_jump(c, 0x403394u); return;  /* 00a9f72f JMP 0x403394 */
}
void fn_00a9f734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f734u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f734 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f737u, 5u, 0xff963c58e9ull, 0x0ull);
    c->eip = 0xa9f737u; recomp_jump(c, 0x403394u); return;  /* 00a9f737 JMP 0x403394 */
}
void fn_00a9f73c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f73cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9f73c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9f73fu, 5u, 0xff9641dfe9ull, 0x0ull);
    c->eip = 0xa9f73fu; recomp_jump(c, 0x403923u); return;  /* 00a9f73f JMP 0x403923 */
}
void fn_00a9f744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f744u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9f744 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9f747u, 5u, 0xff9641d7e9ull, 0x0ull);
    c->eip = 0xa9f747u; recomp_jump(c, 0x403923u); return;  /* 00a9f747 JMP 0x403923 */
}
void fn_00a9f74c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f74cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f74c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f74fu, 5u, 0xff9641cfe9ull, 0x0ull);
    c->eip = 0xa9f74fu; recomp_jump(c, 0x403923u); return;  /* 00a9f74f JMP 0x403923 */
}
void fn_00a9f754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f754u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f754 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f757u, 5u, 0xff963c38e9ull, 0x0ull);
    c->eip = 0xa9f757u; recomp_jump(c, 0x403394u); return;  /* 00a9f757 JMP 0x403394 */
}
void fn_00a9f75c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f75cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f75c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f75fu, 5u, 0xff963c30e9ull, 0x0ull);
    c->eip = 0xa9f75fu; recomp_jump(c, 0x403394u); return;  /* 00a9f75f JMP 0x403394 */
}
void fn_00a9f764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f764u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9f764 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9f767u, 5u, 0xff9641b7e9ull, 0x0ull);
    c->eip = 0xa9f767u; recomp_jump(c, 0x403923u); return;  /* 00a9f767 JMP 0x403923 */
}
void fn_00a9f76c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f76cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9f76c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9f76fu, 5u, 0xff9641afe9ull, 0x0ull);
    c->eip = 0xa9f76fu; recomp_jump(c, 0x403923u); return;  /* 00a9f76f JMP 0x403923 */
}
void fn_00a9f774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f774u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f774 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f777u, 5u, 0xff9641a7e9ull, 0x0ull);
    c->eip = 0xa9f777u; recomp_jump(c, 0x403923u); return;  /* 00a9f777 JMP 0x403923 */
}
void fn_00a9f77c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f77cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f77c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f77fu, 5u, 0xff963c10e9ull, 0x0ull);
    c->eip = 0xa9f77fu; recomp_jump(c, 0x403394u); return;  /* 00a9f77f JMP 0x403394 */
}
void fn_00a9f784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f784u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f784 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f787u, 5u, 0xff963c08e9ull, 0x0ull);
    c->eip = 0xa9f787u; recomp_jump(c, 0x403394u); return;  /* 00a9f787 JMP 0x403394 */
}
void fn_00a9f78c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f78cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f78c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f78fu, 5u, 0xff96418fe9ull, 0x0ull);
    c->eip = 0xa9f78fu; recomp_jump(c, 0x403923u); return;  /* 00a9f78f JMP 0x403923 */
}
void fn_00a9f794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f794u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f794 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f797u, 5u, 0xff966b43e9ull, 0x0ull);
    c->eip = 0xa9f797u; recomp_jump(c, 0x4062dfu); return;  /* 00a9f797 JMP 0x4062df */
}
void fn_00a9f79c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f79cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f79c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f79fu, 5u, 0xff96417fe9ull, 0x0ull);
    c->eip = 0xa9f79fu; recomp_jump(c, 0x403923u); return;  /* 00a9f79f JMP 0x403923 */
}
void fn_00a9f7a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f7a4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f7a4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f7a7u, 5u, 0xff963be8e9ull, 0x0ull);
    c->eip = 0xa9f7a7u; recomp_jump(c, 0x403394u); return;  /* 00a9f7a7 JMP 0x403394 */
}
void fn_00a9f7ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f7acu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f7ac LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f7afu, 5u, 0xff96416fe9ull, 0x0ull);
    c->eip = 0xa9f7afu; recomp_jump(c, 0x403923u); return;  /* 00a9f7af JMP 0x403923 */
}
void fn_00a9f7b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f7b4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f7b4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f7b7u, 5u, 0xff963bd8e9ull, 0x0ull);
    c->eip = 0xa9f7b7u; recomp_jump(c, 0x403394u); return;  /* 00a9f7b7 JMP 0x403394 */
}
void fn_00a9f7bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f7bcu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9f7bc LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9f7bfu, 5u, 0xff96415fe9ull, 0x0ull);
    c->eip = 0xa9f7bfu; recomp_jump(c, 0x403923u); return;  /* 00a9f7bf JMP 0x403923 */
}
void fn_00a9f7c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f7c4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f7c4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f7c7u, 5u, 0xff964157e9ull, 0x0ull);
    c->eip = 0xa9f7c7u; recomp_jump(c, 0x403923u); return;  /* 00a9f7c7 JMP 0x403923 */
}
void fn_00a9f7cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f7ccu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f7cc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f7cfu, 5u, 0xff963bc0e9ull, 0x0ull);
    c->eip = 0xa9f7cfu; recomp_jump(c, 0x403394u); return;  /* 00a9f7cf JMP 0x403394 */
}
void fn_00a9f7d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f7d4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9f7d4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9f7d7u, 5u, 0xff964147e9ull, 0x0ull);
    c->eip = 0xa9f7d7u; recomp_jump(c, 0x403923u); return;  /* 00a9f7d7 JMP 0x403923 */
}
void fn_00a9f7dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f7dcu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9f7dc LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9f7dfu, 5u, 0xff96413fe9ull, 0x0ull);
    c->eip = 0xa9f7dfu; recomp_jump(c, 0x403923u); return;  /* 00a9f7df JMP 0x403923 */
}
void fn_00a9f7e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f7e4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f7e4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f7e7u, 5u, 0xff964137e9ull, 0x0ull);
    c->eip = 0xa9f7e7u; recomp_jump(c, 0x403923u); return;  /* 00a9f7e7 JMP 0x403923 */
}
void fn_00a9f7ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f7ecu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f7ec MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f7efu, 5u, 0xff963ba0e9ull, 0x0ull);
    c->eip = 0xa9f7efu; recomp_jump(c, 0x403394u); return;  /* 00a9f7ef JMP 0x403394 */
}
void fn_00a9f7f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f7f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f7f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f7f7u, 5u, 0xff963b98e9ull, 0x0ull);
    c->eip = 0xa9f7f7u; recomp_jump(c, 0x403394u); return;  /* 00a9f7f7 JMP 0x403394 */
}
void fn_00a9f7fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f7fcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9f7fc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9f7ffu, 5u, 0xff96411fe9ull, 0x0ull);
    c->eip = 0xa9f7ffu; recomp_jump(c, 0x403923u); return;  /* 00a9f7ff JMP 0x403923 */
}
void fn_00a9f804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f804u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9f804 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9f807u, 5u, 0xff964117e9ull, 0x0ull);
    c->eip = 0xa9f807u; recomp_jump(c, 0x403923u); return;  /* 00a9f807 JMP 0x403923 */
}
void fn_00a9f80c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f80cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f80c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f80fu, 5u, 0xff96410fe9ull, 0x0ull);
    c->eip = 0xa9f80fu; recomp_jump(c, 0x403923u); return;  /* 00a9f80f JMP 0x403923 */
}
void fn_00a9f814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f814u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f814 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f817u, 5u, 0xff963b78e9ull, 0x0ull);
    c->eip = 0xa9f817u; recomp_jump(c, 0x403394u); return;  /* 00a9f817 JMP 0x403394 */
}
void fn_00a9f81c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f81cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f81c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f81fu, 5u, 0xff963b70e9ull, 0x0ull);
    c->eip = 0xa9f81fu; recomp_jump(c, 0x403394u); return;  /* 00a9f81f JMP 0x403394 */
}
void fn_00a9f824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f824u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9f824 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9f827u, 5u, 0xff9640f7e9ull, 0x0ull);
    c->eip = 0xa9f827u; recomp_jump(c, 0x403923u); return;  /* 00a9f827 JMP 0x403923 */
}
void fn_00a9f82c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f82cu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9f82c LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9f82fu, 5u, 0xff9640efe9ull, 0x0ull);
    c->eip = 0xa9f82fu; recomp_jump(c, 0x403923u); return;  /* 00a9f82f JMP 0x403923 */
}
void fn_00a9f834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f834u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a9f834 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a9f83au, 5u, 0xff9640e4e9ull, 0x0ull);
    c->eip = 0xa9f83au; recomp_jump(c, 0x403923u); return;  /* 00a9f83a JMP 0x403923 */
}
void fn_00a9f83f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f83fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f83f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f842u, 5u, 0xff963b4de9ull, 0x0ull);
    c->eip = 0xa9f842u; recomp_jump(c, 0x403394u); return;  /* 00a9f842 JMP 0x403394 */
}
void fn_00a9f847(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f847u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f847 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f84au, 5u, 0xff963b45e9ull, 0x0ull);
    c->eip = 0xa9f84au; recomp_jump(c, 0x403394u); return;  /* 00a9f84a JMP 0x403394 */
}
void fn_00a9f84f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f84fu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a9f84f LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a9f855u, 5u, 0xff9640c9e9ull, 0x0ull);
    c->eip = 0xa9f855u; recomp_jump(c, 0x403923u); return;  /* 00a9f855 JMP 0x403923 */
}
void fn_00a9f85a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f85au, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9f85a LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9f85du, 5u, 0xff9640c1e9ull, 0x0ull);
    c->eip = 0xa9f85du; recomp_jump(c, 0x403923u); return;  /* 00a9f85d JMP 0x403923 */
}
void fn_00a9f862(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f862u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9f862 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9f865u, 5u, 0xff9640b9e9ull, 0x0ull);
    c->eip = 0xa9f865u; recomp_jump(c, 0x403923u); return;  /* 00a9f865 JMP 0x403923 */
}
void fn_00a9f86a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f86au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f86a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f86du, 5u, 0xff963b22e9ull, 0x0ull);
    c->eip = 0xa9f86du; recomp_jump(c, 0x403394u); return;  /* 00a9f86d JMP 0x403394 */
}
void fn_00a9f872(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f872u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9f872 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f875u, 5u, 0xff963b1ae9ull, 0x0ull);
    c->eip = 0xa9f875u; recomp_jump(c, 0x403394u); return;  /* 00a9f875 JMP 0x403394 */
}
void fn_00a9f87a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f87au, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a9f87a LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a9f87du, 5u, 0xff966a5de9ull, 0x0ull);
    c->eip = 0xa9f87du; recomp_jump(c, 0x4062dfu); return;  /* 00a9f87d JMP 0x4062df */
}
void fn_00a9f882(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f882u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9f882 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9f885u, 5u, 0xff966a55e9ull, 0x0ull);
    c->eip = 0xa9f885u; recomp_jump(c, 0x4062dfu); return;  /* 00a9f885 JMP 0x4062df */
}
void fn_00a9f88a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f88au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f88a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f88du, 5u, 0xff966a4de9ull, 0x0ull);
    c->eip = 0xa9f88du; recomp_jump(c, 0x4062dfu); return;  /* 00a9f88d JMP 0x4062df */
}
void fn_00a9f892(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f892u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f892 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f895u, 5u, 0xff966a45e9ull, 0x0ull);
    c->eip = 0xa9f895u; recomp_jump(c, 0x4062dfu); return;  /* 00a9f895 JMP 0x4062df */
}
void fn_00a9f89a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f89au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9f89a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9f89du, 5u, 0xff966a3de9ull, 0x0ull);
    c->eip = 0xa9f89du; recomp_jump(c, 0x4062dfu); return;  /* 00a9f89d JMP 0x4062df */
}
void fn_00a9f8a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f8a2u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9f8a2 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9f8a5u, 5u, 0xff964079e9ull, 0x0ull);
    c->eip = 0xa9f8a5u; recomp_jump(c, 0x403923u); return;  /* 00a9f8a5 JMP 0x403923 */
}
void fn_00a9f8aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f8aau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9f8aa LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9f8adu, 5u, 0xff964071e9ull, 0x0ull);
    c->eip = 0xa9f8adu; recomp_jump(c, 0x403923u); return;  /* 00a9f8ad JMP 0x403923 */
}
void fn_00a9f8b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f8b2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f8b2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f8b5u, 5u, 0xff963adae9ull, 0x0ull);
    c->eip = 0xa9f8b5u; recomp_jump(c, 0x403394u); return;  /* 00a9f8b5 JMP 0x403394 */
}
void fn_00a9f8ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f8bau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9f8ba LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f8bdu, 5u, 0xff966a1de9ull, 0x0ull);
    c->eip = 0xa9f8bdu; recomp_jump(c, 0x4062dfu); return;  /* 00a9f8bd JMP 0x4062df */
}
void fn_00a9f8c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f8c2u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9f8c2 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9f8c5u, 5u, 0xff964059e9ull, 0x0ull);
    c->eip = 0xa9f8c5u; recomp_jump(c, 0x403923u); return;  /* 00a9f8c5 JMP 0x403923 */
}
void fn_00a9f8ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f8cau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9f8ca LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9f8cdu, 5u, 0xff964051e9ull, 0x0ull);
    c->eip = 0xa9f8cdu; recomp_jump(c, 0x403923u); return;  /* 00a9f8cd JMP 0x403923 */
}
void fn_00a9f8d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f8d2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9f8d2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f8d5u, 5u, 0xff963abae9ull, 0x0ull);
    c->eip = 0xa9f8d5u; recomp_jump(c, 0x403394u); return;  /* 00a9f8d5 JMP 0x403394 */
}
void fn_00a9f8da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f8dau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9f8da LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9f8ddu, 5u, 0xff964041e9ull, 0x0ull);
    c->eip = 0xa9f8ddu; recomp_jump(c, 0x403923u); return;  /* 00a9f8dd JMP 0x403923 */
}
void fn_00a9f8e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f8e2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f8e2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f8e5u, 5u, 0xff964039e9ull, 0x0ull);
    c->eip = 0xa9f8e5u; recomp_jump(c, 0x403923u); return;  /* 00a9f8e5 JMP 0x403923 */
}
void fn_00a9f8ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f8eau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9f8ea LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f8edu, 5u, 0xff974cd4e9ull, 0x0ull);
    c->eip = 0xa9f8edu; recomp_jump(c, 0x4145c6u); return;  /* 00a9f8ed JMP 0x4145c6 */
}
void fn_00a9f8f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f8f2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f8f2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f8f5u, 5u, 0xff974ccce9ull, 0x0ull);
    c->eip = 0xa9f8f5u; recomp_jump(c, 0x4145c6u); return;  /* 00a9f8f5 JMP 0x4145c6 */
}
void fn_00a9f8fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f8fau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9f8fa LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9f8fdu, 5u, 0xff964021e9ull, 0x0ull);
    c->eip = 0xa9f8fdu; recomp_jump(c, 0x403923u); return;  /* 00a9f8fd JMP 0x403923 */
}
void fn_00a9f902(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f902u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f902 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f905u, 5u, 0xff974cbce9ull, 0x0ull);
    c->eip = 0xa9f905u; recomp_jump(c, 0x4145c6u); return;  /* 00a9f905 JMP 0x4145c6 */
}
void fn_00a9f90a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f90au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9f90a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9f90du, 5u, 0xff964011e9ull, 0x0ull);
    c->eip = 0xa9f90du; recomp_jump(c, 0x403923u); return;  /* 00a9f90d JMP 0x403923 */
}
void fn_00a9f912(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f912u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f912 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f915u, 5u, 0xff964009e9ull, 0x0ull);
    c->eip = 0xa9f915u; recomp_jump(c, 0x403923u); return;  /* 00a9f915 JMP 0x403923 */
}
void fn_00a9f91a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f91au, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9f91a LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9f91du, 5u, 0xff964001e9ull, 0x0ull);
    c->eip = 0xa9f91du; recomp_jump(c, 0x403923u); return;  /* 00a9f91d JMP 0x403923 */
}
void fn_00a9f922(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f922u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a9f922 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a9f928u, 5u, 0xff963ff6e9ull, 0x0ull);
    c->eip = 0xa9f928u; recomp_jump(c, 0x403923u); return;  /* 00a9f928 JMP 0x403923 */
}
void fn_00a9f92d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f92du, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9f92d LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9f930u, 5u, 0xff963feee9ull, 0x0ull);
    c->eip = 0xa9f930u; recomp_jump(c, 0x403923u); return;  /* 00a9f930 JMP 0x403923 */
}
void fn_00a9f935(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f935u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9f935 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9f938u, 5u, 0xff963fe6e9ull, 0x0ull);
    c->eip = 0xa9f938u; recomp_jump(c, 0x403923u); return;  /* 00a9f938 JMP 0x403923 */
}
void fn_00a9f93d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f93du, 6u, 0xffffff708d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff70u));  /* 00a9f93d MOV ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a9f943u, 5u, 0xff963a4ce9ull, 0x0ull);
    c->eip = 0xa9f943u; recomp_jump(c, 0x403394u); return;  /* 00a9f943 JMP 0x403394 */
}
void fn_00a9f948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f948u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a9f948 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a9f94eu, 5u, 0xff963fd0e9ull, 0x0ull);
    c->eip = 0xa9f94eu; recomp_jump(c, 0x403923u); return;  /* 00a9f94e JMP 0x403923 */
}
void fn_00a9f953(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f953u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f953 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f956u, 5u, 0xff974c0ee9ull, 0x0ull);
    c->eip = 0xa9f956u; recomp_jump(c, 0x414569u); return;  /* 00a9f956 JMP 0x414569 */
}
void fn_00a9f95b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f95bu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9f95b LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9f95eu, 5u, 0xff963fc0e9ull, 0x0ull);
    c->eip = 0xa9f95eu; recomp_jump(c, 0x403923u); return;  /* 00a9f95e JMP 0x403923 */
}
void fn_00a9f963(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f963u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f963 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f966u, 5u, 0xff963fb8e9ull, 0x0ull);
    c->eip = 0xa9f966u; recomp_jump(c, 0x403923u); return;  /* 00a9f966 JMP 0x403923 */
}
void fn_00a9f96b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f96bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9f96b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9f96eu, 5u, 0xff963fb0e9ull, 0x0ull);
    c->eip = 0xa9f96eu; recomp_jump(c, 0x403923u); return;  /* 00a9f96e JMP 0x403923 */
}
void fn_00a9f980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f980u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9f980 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9f983u, 5u, 0xff974c3ee9ull, 0x0ull);
    c->eip = 0xa9f983u; recomp_jump(c, 0x4145c6u); return;  /* 00a9f983 JMP 0x4145c6 */
}
void fn_00a9f988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f988u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9f988 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9f98bu, 5u, 0xff96694fe9ull, 0x0ull);
    c->eip = 0xa9f98bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9f98b JMP 0x4062df */
}
void fn_00a9f990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f990u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9f990 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9f993u, 5u, 0xff966947e9ull, 0x0ull);
    c->eip = 0xa9f993u; recomp_jump(c, 0x4062dfu); return;  /* 00a9f993 JMP 0x4062df */
}
void fn_00a9f998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f998u, 6u, 0xfffffd588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd58u);  /* 00a9f998 LEA ECX,dword ptr [EBP + -0x2a8] */
    s3_instruction(c, 0x00a9f99eu, 5u, 0xff963f80e9ull, 0x0ull);
    c->eip = 0xa9f99eu; recomp_jump(c, 0x403923u); return;  /* 00a9f99e JMP 0x403923 */
}
void fn_00a9f9a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f9a3u, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00a9f9a3 LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00a9f9a9u, 5u, 0xff963f75e9ull, 0x0ull);
    c->eip = 0xa9f9a9u; recomp_jump(c, 0x403923u); return;  /* 00a9f9a9 JMP 0x403923 */
}
void fn_00a9f9ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f9aeu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9f9ae LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9f9b1u, 5u, 0xff974c10e9ull, 0x0ull);
    c->eip = 0xa9f9b1u; recomp_jump(c, 0x4145c6u); return;  /* 00a9f9b1 JMP 0x4145c6 */
}
void fn_00a9f9b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f9b6u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a9f9b6 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a9f9bcu, 5u, 0xff963f62e9ull, 0x0ull);
    c->eip = 0xa9f9bcu; recomp_jump(c, 0x403923u); return;  /* 00a9f9bc JMP 0x403923 */
}
void fn_00a9f9c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f9c1u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9f9c1 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9f9c4u, 5u, 0xff974bfde9ull, 0x0ull);
    c->eip = 0xa9f9c4u; recomp_jump(c, 0x4145c6u); return;  /* 00a9f9c4 JMP 0x4145c6 */
}
void fn_00a9f9c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f9c9u, 6u, 0xfffffdc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc8u);  /* 00a9f9c9 LEA ECX,dword ptr [EBP + -0x238] */
    s3_instruction(c, 0x00a9f9cfu, 5u, 0xff963f4fe9ull, 0x0ull);
    c->eip = 0xa9f9cfu; recomp_jump(c, 0x403923u); return;  /* 00a9f9cf JMP 0x403923 */
}
void fn_00a9f9d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f9d4u, 6u, 0xfffffd388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd38u);  /* 00a9f9d4 LEA ECX,dword ptr [EBP + -0x2c8] */
    s3_instruction(c, 0x00a9f9dau, 5u, 0xff963f44e9ull, 0x0ull);
    c->eip = 0xa9f9dau; recomp_jump(c, 0x403923u); return;  /* 00a9f9da JMP 0x403923 */
}
void fn_00a9f9df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f9dfu, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00a9f9df LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00a9f9e5u, 5u, 0xff963f39e9ull, 0x0ull);
    c->eip = 0xa9f9e5u; recomp_jump(c, 0x403923u); return;  /* 00a9f9e5 JMP 0x403923 */
}
void fn_00a9f9ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f9eau, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00a9f9ea LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00a9f9f0u, 5u, 0xff963f2ee9ull, 0x0ull);
    c->eip = 0xa9f9f0u; recomp_jump(c, 0x403923u); return;  /* 00a9f9f0 JMP 0x403923 */
}
void fn_00a9f9f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9f9f5u, 6u, 0xfffffd888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd88u);  /* 00a9f9f5 LEA ECX,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x00a9f9fbu, 5u, 0xff963f23e9ull, 0x0ull);
    c->eip = 0xa9f9fbu; recomp_jump(c, 0x403923u); return;  /* 00a9f9fb JMP 0x403923 */
}
void fn_00a9fa00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fa00u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00a9fa00 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00a9fa06u, 5u, 0xff963f18e9ull, 0x0ull);
    c->eip = 0xa9fa06u; recomp_jump(c, 0x403923u); return;  /* 00a9fa06 JMP 0x403923 */
}
void fn_00a9fa0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fa0bu, 6u, 0xfffffd188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd18u);  /* 00a9fa0b LEA ECX,dword ptr [EBP + -0x2e8] */
    s3_instruction(c, 0x00a9fa11u, 5u, 0xff963f0de9ull, 0x0ull);
    c->eip = 0xa9fa11u; recomp_jump(c, 0x403923u); return;  /* 00a9fa11 JMP 0x403923 */
}
void fn_00a9fa16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fa16u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00a9fa16 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00a9fa1cu, 5u, 0xff963f02e9ull, 0x0ull);
    c->eip = 0xa9fa1cu; recomp_jump(c, 0x403923u); return;  /* 00a9fa1c JMP 0x403923 */
}
void fn_00a9fa21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fa21u, 6u, 0xfffffda88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda8u);  /* 00a9fa21 LEA ECX,dword ptr [EBP + -0x258] */
    s3_instruction(c, 0x00a9fa27u, 5u, 0xff963ef7e9ull, 0x0ull);
    c->eip = 0xa9fa27u; recomp_jump(c, 0x403923u); return;  /* 00a9fa27 JMP 0x403923 */
}
void fn_00a9fa2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fa2cu, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00a9fa2c LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00a9fa32u, 5u, 0xff963eece9ull, 0x0ull);
    c->eip = 0xa9fa32u; recomp_jump(c, 0x403923u); return;  /* 00a9fa32 JMP 0x403923 */
}
void fn_00a9fa37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fa37u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9fa37 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9fa3au, 5u, 0xff963955e9ull, 0x0ull);
    c->eip = 0xa9fa3au; recomp_jump(c, 0x403394u); return;  /* 00a9fa3a JMP 0x403394 */
}
void fn_00a9fa3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fa3fu, 6u, 0xfffffcc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcc8u);  /* 00a9fa3f LEA ECX,dword ptr [EBP + -0x338] */
    s3_instruction(c, 0x00a9fa45u, 5u, 0xff963ed9e9ull, 0x0ull);
    c->eip = 0xa9fa45u; recomp_jump(c, 0x403923u); return;  /* 00a9fa45 JMP 0x403923 */
}
void fn_00a9fa4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fa4au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9fa4a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9fa4du, 5u, 0xff974b17e9ull, 0x0ull);
    c->eip = 0xa9fa4du; recomp_jump(c, 0x414569u); return;  /* 00a9fa4d JMP 0x414569 */
}
void fn_00a9fa52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fa52u, 6u, 0xfffffd488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd48u);  /* 00a9fa52 LEA ECX,dword ptr [EBP + -0x2b8] */
    s3_instruction(c, 0x00a9fa58u, 5u, 0xff963ec6e9ull, 0x0ull);
    c->eip = 0xa9fa58u; recomp_jump(c, 0x403923u); return;  /* 00a9fa58 JMP 0x403923 */
}
void fn_00a9fa5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fa5du, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 00a9fa5d LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00a9fa63u, 5u, 0xff963ebbe9ull, 0x0ull);
    c->eip = 0xa9fa63u; recomp_jump(c, 0x403923u); return;  /* 00a9fa63 JMP 0x403923 */
}
void fn_00a9fa68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fa68u, 6u, 0xfffffd288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd28u);  /* 00a9fa68 LEA ECX,dword ptr [EBP + -0x2d8] */
    s3_instruction(c, 0x00a9fa6eu, 5u, 0xff963eb0e9ull, 0x0ull);
    c->eip = 0xa9fa6eu; recomp_jump(c, 0x403923u); return;  /* 00a9fa6e JMP 0x403923 */
}
void fn_00a9fa73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fa73u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00a9fa73 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00a9fa79u, 5u, 0xff963ea5e9ull, 0x0ull);
    c->eip = 0xa9fa79u; recomp_jump(c, 0x403923u); return;  /* 00a9fa79 JMP 0x403923 */
}
void fn_00a9fa7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fa7eu, 6u, 0xfffffd688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd68u);  /* 00a9fa7e LEA ECX,dword ptr [EBP + -0x298] */
    s3_instruction(c, 0x00a9fa84u, 5u, 0xff963e9ae9ull, 0x0ull);
    c->eip = 0xa9fa84u; recomp_jump(c, 0x403923u); return;  /* 00a9fa84 JMP 0x403923 */
}
void fn_00a9fa89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fa89u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a9fa89 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a9fa8fu, 5u, 0xff963e8fe9ull, 0x0ull);
    c->eip = 0xa9fa8fu; recomp_jump(c, 0x403923u); return;  /* 00a9fa8f JMP 0x403923 */
}
void fn_00a9fa94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fa94u, 6u, 0xfffffcf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcf8u);  /* 00a9fa94 LEA ECX,dword ptr [EBP + -0x308] */
    s3_instruction(c, 0x00a9fa9au, 5u, 0xff963e84e9ull, 0x0ull);
    c->eip = 0xa9fa9au; recomp_jump(c, 0x403923u); return;  /* 00a9fa9a JMP 0x403923 */
}
void fn_00a9fa9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fa9fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9fa9f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9faa2u, 5u, 0xff9638ede9ull, 0x0ull);
    c->eip = 0xa9faa2u; recomp_jump(c, 0x403394u); return;  /* 00a9faa2 JMP 0x403394 */
}
void fn_00a9faa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9faa7u, 6u, 0xfffffca88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffca8u);  /* 00a9faa7 LEA ECX,dword ptr [EBP + -0x358] */
    s3_instruction(c, 0x00a9faadu, 5u, 0xff963e71e9ull, 0x0ull);
    c->eip = 0xa9faadu; recomp_jump(c, 0x403923u); return;  /* 00a9faad JMP 0x403923 */
}
void fn_00a9fab2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fab2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9fab2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9fab5u, 5u, 0xff974aafe9ull, 0x0ull);
    c->eip = 0xa9fab5u; recomp_jump(c, 0x414569u); return;  /* 00a9fab5 JMP 0x414569 */
}
void fn_00a9faba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fabau, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a9faba LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a9fac0u, 5u, 0xff963e5ee9ull, 0x0ull);
    c->eip = 0xa9fac0u; recomp_jump(c, 0x403923u); return;  /* 00a9fac0 JMP 0x403923 */
}
void fn_00a9fac5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fac5u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a9fac5 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a9facbu, 5u, 0xff963e53e9ull, 0x0ull);
    c->eip = 0xa9facbu; recomp_jump(c, 0x403923u); return;  /* 00a9facb JMP 0x403923 */
}
void fn_00a9fad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fad0u, 6u, 0xfffffde88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde8u);  /* 00a9fad0 LEA ECX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x00a9fad6u, 5u, 0xff963e48e9ull, 0x0ull);
    c->eip = 0xa9fad6u; recomp_jump(c, 0x403923u); return;  /* 00a9fad6 JMP 0x403923 */
}
void fn_00a9fadb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fadbu, 6u, 0xfffffd788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 00a9fadb LEA ECX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x00a9fae1u, 5u, 0xff963e3de9ull, 0x0ull);
    c->eip = 0xa9fae1u; recomp_jump(c, 0x403923u); return;  /* 00a9fae1 JMP 0x403923 */
}
void fn_00a9fae6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fae6u, 6u, 0xfffffe088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe08u);  /* 00a9fae6 LEA ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x00a9faecu, 5u, 0xff963e32e9ull, 0x0ull);
    c->eip = 0xa9faecu; recomp_jump(c, 0x403923u); return;  /* 00a9faec JMP 0x403923 */
}
void fn_00a9faf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9faf1u, 6u, 0xfffffd088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd08u);  /* 00a9faf1 LEA ECX,dword ptr [EBP + -0x2f8] */
    s3_instruction(c, 0x00a9faf7u, 5u, 0xff963e27e9ull, 0x0ull);
    c->eip = 0xa9faf7u; recomp_jump(c, 0x403923u); return;  /* 00a9faf7 JMP 0x403923 */
}
void fn_00a9fafc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fafcu, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00a9fafc LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00a9fb02u, 5u, 0xff963e1ce9ull, 0x0ull);
    c->eip = 0xa9fb02u; recomp_jump(c, 0x403923u); return;  /* 00a9fb02 JMP 0x403923 */
}
void fn_00a9fb07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fb07u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9fb07 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9fb0au, 5u, 0xff963885e9ull, 0x0ull);
    c->eip = 0xa9fb0au; recomp_jump(c, 0x403394u); return;  /* 00a9fb0a JMP 0x403394 */
}
void fn_00a9fb0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fb0fu, 6u, 0xfffffcd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcd8u);  /* 00a9fb0f LEA ECX,dword ptr [EBP + -0x328] */
    s3_instruction(c, 0x00a9fb15u, 5u, 0xff963e09e9ull, 0x0ull);
    c->eip = 0xa9fb15u; recomp_jump(c, 0x403923u); return;  /* 00a9fb15 JMP 0x403923 */
}
void fn_00a9fb1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fb1au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9fb1a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9fb1du, 5u, 0xff974a47e9ull, 0x0ull);
    c->eip = 0xa9fb1du; recomp_jump(c, 0x414569u); return;  /* 00a9fb1d JMP 0x414569 */
}
void fn_00a9fb22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fb22u, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00a9fb22 LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00a9fb28u, 5u, 0xff963df6e9ull, 0x0ull);
    c->eip = 0xa9fb28u; recomp_jump(c, 0x403923u); return;  /* 00a9fb28 JMP 0x403923 */
}
void fn_00a9fb2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fb2du, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00a9fb2d LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00a9fb33u, 5u, 0xff963debe9ull, 0x0ull);
    c->eip = 0xa9fb33u; recomp_jump(c, 0x403923u); return;  /* 00a9fb33 JMP 0x403923 */
}
void fn_00a9fb38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fb38u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00a9fb38 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00a9fb3eu, 5u, 0xff963de0e9ull, 0x0ull);
    c->eip = 0xa9fb3eu; recomp_jump(c, 0x403923u); return;  /* 00a9fb3e JMP 0x403923 */
}
void fn_00a9fb43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fb43u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00a9fb43 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00a9fb49u, 5u, 0xff963dd5e9ull, 0x0ull);
    c->eip = 0xa9fb49u; recomp_jump(c, 0x403923u); return;  /* 00a9fb49 JMP 0x403923 */
}
void fn_00a9fb4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fb4eu, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00a9fb4e LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00a9fb54u, 5u, 0xff963dcae9ull, 0x0ull);
    c->eip = 0xa9fb54u; recomp_jump(c, 0x403923u); return;  /* 00a9fb54 JMP 0x403923 */
}
void fn_00a9fb59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fb59u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00a9fb59 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00a9fb5fu, 5u, 0xff963dbfe9ull, 0x0ull);
    c->eip = 0xa9fb5fu; recomp_jump(c, 0x403923u); return;  /* 00a9fb5f JMP 0x403923 */
}
void fn_00a9fb64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fb64u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00a9fb64 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00a9fb6au, 5u, 0xff963db4e9ull, 0x0ull);
    c->eip = 0xa9fb6au; recomp_jump(c, 0x403923u); return;  /* 00a9fb6a JMP 0x403923 */
}
void fn_00a9fb6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fb6fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9fb6f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9fb72u, 5u, 0xff96381de9ull, 0x0ull);
    c->eip = 0xa9fb72u; recomp_jump(c, 0x403394u); return;  /* 00a9fb72 JMP 0x403394 */
}
void fn_00a9fb77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fb77u, 6u, 0xfffffc988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc98u);  /* 00a9fb77 LEA ECX,dword ptr [EBP + -0x368] */
    s3_instruction(c, 0x00a9fb7du, 5u, 0xff963da1e9ull, 0x0ull);
    c->eip = 0xa9fb7du; recomp_jump(c, 0x403923u); return;  /* 00a9fb7d JMP 0x403923 */
}
void fn_00a9fb82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fb82u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9fb82 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9fb85u, 5u, 0xff9749dfe9ull, 0x0ull);
    c->eip = 0xa9fb85u; recomp_jump(c, 0x414569u); return;  /* 00a9fb85 JMP 0x414569 */
}
void fn_00a9fb8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fb8au, 6u, 0xfffffd988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd98u);  /* 00a9fb8a LEA ECX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x00a9fb90u, 5u, 0xff963d8ee9ull, 0x0ull);
    c->eip = 0xa9fb90u; recomp_jump(c, 0x403923u); return;  /* 00a9fb90 JMP 0x403923 */
}
void fn_00a9fb95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fb95u, 6u, 0xfffffdb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb8u);  /* 00a9fb95 LEA ECX,dword ptr [EBP + -0x248] */
    s3_instruction(c, 0x00a9fb9bu, 5u, 0xff963d83e9ull, 0x0ull);
    c->eip = 0xa9fb9bu; recomp_jump(c, 0x403923u); return;  /* 00a9fb9b JMP 0x403923 */
}
void fn_00a9fba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fba0u, 6u, 0xfffffdd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd8u);  /* 00a9fba0 LEA ECX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00a9fba6u, 5u, 0xff963d78e9ull, 0x0ull);
    c->eip = 0xa9fba6u; recomp_jump(c, 0x403923u); return;  /* 00a9fba6 JMP 0x403923 */
}
void fn_00a9fbab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fbabu, 6u, 0xfffffdf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf8u);  /* 00a9fbab LEA ECX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00a9fbb1u, 5u, 0xff963d6de9ull, 0x0ull);
    c->eip = 0xa9fbb1u; recomp_jump(c, 0x403923u); return;  /* 00a9fbb1 JMP 0x403923 */
}
void fn_00a9fbb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fbb6u, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 00a9fbb6 LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00a9fbbcu, 5u, 0xff963d62e9ull, 0x0ull);
    c->eip = 0xa9fbbcu; recomp_jump(c, 0x403923u); return;  /* 00a9fbbc JMP 0x403923 */
}
void fn_00a9fbc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fbc1u, 6u, 0xfffffe388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe38u);  /* 00a9fbc1 LEA ECX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00a9fbc7u, 5u, 0xff963d57e9ull, 0x0ull);
    c->eip = 0xa9fbc7u; recomp_jump(c, 0x403923u); return;  /* 00a9fbc7 JMP 0x403923 */
}
void fn_00a9fbcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fbccu, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00a9fbcc LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00a9fbd2u, 5u, 0xff963d4ce9ull, 0x0ull);
    c->eip = 0xa9fbd2u; recomp_jump(c, 0x403923u); return;  /* 00a9fbd2 JMP 0x403923 */
}
void fn_00a9fbd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fbd7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9fbd7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9fbdau, 5u, 0xff9637b5e9ull, 0x0ull);
    c->eip = 0xa9fbdau; recomp_jump(c, 0x403394u); return;  /* 00a9fbda JMP 0x403394 */
}
void fn_00a9fbdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fbdfu, 6u, 0xfffffc588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc58u);  /* 00a9fbdf LEA ECX,dword ptr [EBP + -0x3a8] */
    s3_instruction(c, 0x00a9fbe5u, 5u, 0xff963d39e9ull, 0x0ull);
    c->eip = 0xa9fbe5u; recomp_jump(c, 0x403923u); return;  /* 00a9fbe5 JMP 0x403923 */
}
void fn_00a9fbea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fbeau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9fbea LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9fbedu, 5u, 0xff974977e9ull, 0x0ull);
    c->eip = 0xa9fbedu; recomp_jump(c, 0x414569u); return;  /* 00a9fbed JMP 0x414569 */
}
void fn_00a9fbf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fbf2u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a9fbf2 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a9fbf5u, 5u, 0xff963d29e9ull, 0x0ull);
    c->eip = 0xa9fbf5u; recomp_jump(c, 0x403923u); return;  /* 00a9fbf5 JMP 0x403923 */
}
void fn_00a9fbfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fbfau, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9fbfa LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9fbfdu, 5u, 0xff963d21e9ull, 0x0ull);
    c->eip = 0xa9fbfdu; recomp_jump(c, 0x403923u); return;  /* 00a9fbfd JMP 0x403923 */
}
void fn_00a9fc02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fc02u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9fc02 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9fc05u, 5u, 0xff9749bce9ull, 0x0ull);
    c->eip = 0xa9fc05u; recomp_jump(c, 0x4145c6u); return;  /* 00a9fc05 JMP 0x4145c6 */
}
void fn_00a9fc14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fc14u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9fc14 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9fc17u, 5u, 0xff9666c3e9ull, 0x0ull);
    c->eip = 0xa9fc17u; recomp_jump(c, 0x4062dfu); return;  /* 00a9fc17 JMP 0x4062df */
}
void fn_00a9fc1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fc1cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a9fc1c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9fc1fu, 5u, 0xff9666bbe9ull, 0x0ull);
    c->eip = 0xa9fc1fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9fc1f JMP 0x4062df */
}
void fn_00a9fc24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fc24u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9fc24 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9fc27u, 5u, 0xff963cf7e9ull, 0x0ull);
    c->eip = 0xa9fc27u; recomp_jump(c, 0x403923u); return;  /* 00a9fc27 JMP 0x403923 */
}
void fn_00a9fc2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fc2cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9fc2c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9fc2fu, 5u, 0xff963cefe9ull, 0x0ull);
    c->eip = 0xa9fc2fu; recomp_jump(c, 0x403923u); return;  /* 00a9fc2f JMP 0x403923 */
}
void fn_00a9fc34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fc34u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9fc34 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9fc37u, 5u, 0xff97498ae9ull, 0x0ull);
    c->eip = 0xa9fc37u; recomp_jump(c, 0x4145c6u); return;  /* 00a9fc37 JMP 0x4145c6 */
}
void fn_00a9fc3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fc3cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9fc3c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9fc3fu, 5u, 0xff963cdfe9ull, 0x0ull);
    c->eip = 0xa9fc3fu; recomp_jump(c, 0x403923u); return;  /* 00a9fc3f JMP 0x403923 */
}
void fn_00a9fc44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fc44u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9fc44 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9fc47u, 5u, 0xff97497ae9ull, 0x0ull);
    c->eip = 0xa9fc47u; recomp_jump(c, 0x4145c6u); return;  /* 00a9fc47 JMP 0x4145c6 */
}
void fn_00a9fc4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fc4cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9fc4c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9fc4fu, 5u, 0xff963ccfe9ull, 0x0ull);
    c->eip = 0xa9fc4fu; recomp_jump(c, 0x403923u); return;  /* 00a9fc4f JMP 0x403923 */
}
void fn_00a9fc54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fc54u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9fc54 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9fc57u, 5u, 0xff963cc7e9ull, 0x0ull);
    c->eip = 0xa9fc57u; recomp_jump(c, 0x403923u); return;  /* 00a9fc57 JMP 0x403923 */
}
void fn_00a9fc5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fc5cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9fc5c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9fc5fu, 5u, 0xff963cbfe9ull, 0x0ull);
    c->eip = 0xa9fc5fu; recomp_jump(c, 0x403923u); return;  /* 00a9fc5f JMP 0x403923 */
}
void fn_00a9fc64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fc64u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9fc64 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9fc67u, 5u, 0xff966673e9ull, 0x0ull);
    c->eip = 0xa9fc67u; recomp_jump(c, 0x4062dfu); return;  /* 00a9fc67 JMP 0x4062df */
}
void fn_00a9fc6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fc6cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9fc6c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9fc6fu, 5u, 0xff963cafe9ull, 0x0ull);
    c->eip = 0xa9fc6fu; recomp_jump(c, 0x403923u); return;  /* 00a9fc6f JMP 0x403923 */
}
void fn_00a9fc74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fc74u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9fc74 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9fc77u, 5u, 0xff963ca7e9ull, 0x0ull);
    c->eip = 0xa9fc77u; recomp_jump(c, 0x403923u); return;  /* 00a9fc77 JMP 0x403923 */
}
void fn_00a9fc7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fc7cu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9fc7c LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9fc7fu, 5u, 0xff963c9fe9ull, 0x0ull);
    c->eip = 0xa9fc7fu; recomp_jump(c, 0x403923u); return;  /* 00a9fc7f JMP 0x403923 */
}
void fn_00a9fc84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fc84u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9fc84 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9fc87u, 5u, 0xff963c97e9ull, 0x0ull);
    c->eip = 0xa9fc87u; recomp_jump(c, 0x403923u); return;  /* 00a9fc87 JMP 0x403923 */
}
void fn_00a9fc8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fc8cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9fc8c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9fc8fu, 5u, 0xff963c8fe9ull, 0x0ull);
    c->eip = 0xa9fc8fu; recomp_jump(c, 0x403923u); return;  /* 00a9fc8f JMP 0x403923 */
}
void fn_00a9fc94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fc94u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9fc94 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9fc97u, 5u, 0xff9636f8e9ull, 0x0ull);
    c->eip = 0xa9fc97u; recomp_jump(c, 0x403394u); return;  /* 00a9fc97 JMP 0x403394 */
}
void fn_00a9fc9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fc9cu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a9fc9c LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a9fca2u, 5u, 0xff963c7ce9ull, 0x0ull);
    c->eip = 0xa9fca2u; recomp_jump(c, 0x403923u); return;  /* 00a9fca2 JMP 0x403923 */
}
void fn_00a9fca7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fca7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9fca7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9fcaau, 5u, 0xff9748bae9ull, 0x0ull);
    c->eip = 0xa9fcaau; recomp_jump(c, 0x414569u); return;  /* 00a9fcaa JMP 0x414569 */
}
void fn_00a9fcaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fcafu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9fcaf LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9fcb2u, 5u, 0xff963c6ce9ull, 0x0ull);
    c->eip = 0xa9fcb2u; recomp_jump(c, 0x403923u); return;  /* 00a9fcb2 JMP 0x403923 */
}
void fn_00a9fcb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fcb7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9fcb7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9fcbau, 5u, 0xff963c64e9ull, 0x0ull);
    c->eip = 0xa9fcbau; recomp_jump(c, 0x403923u); return;  /* 00a9fcba JMP 0x403923 */
}
void fn_00a9fcbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fcbfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9fcbf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9fcc2u, 5u, 0xff9748ffe9ull, 0x0ull);
    c->eip = 0xa9fcc2u; recomp_jump(c, 0x4145c6u); return;  /* 00a9fcc2 JMP 0x4145c6 */
}
void fn_00a9fcc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fcc7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9fcc7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9fccau, 5u, 0xff963c54e9ull, 0x0ull);
    c->eip = 0xa9fccau; recomp_jump(c, 0x403923u); return;  /* 00a9fcca JMP 0x403923 */
}
void fn_00a9fccf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fccfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9fccf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9fcd2u, 5u, 0xff9748efe9ull, 0x0ull);
    c->eip = 0xa9fcd2u; recomp_jump(c, 0x4145c6u); return;  /* 00a9fcd2 JMP 0x4145c6 */
}
void fn_00a9fcd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fcd7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9fcd7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9fcdau, 5u, 0xff963c44e9ull, 0x0ull);
    c->eip = 0xa9fcdau; recomp_jump(c, 0x403923u); return;  /* 00a9fcda JMP 0x403923 */
}
void fn_00a9fcdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fcdfu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9fcdf LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9fce2u, 5u, 0xff963c3ce9ull, 0x0ull);
    c->eip = 0xa9fce2u; recomp_jump(c, 0x403923u); return;  /* 00a9fce2 JMP 0x403923 */
}
void fn_00a9fce7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fce7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9fce7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9fceau, 5u, 0xff963c34e9ull, 0x0ull);
    c->eip = 0xa9fceau; recomp_jump(c, 0x403923u); return;  /* 00a9fcea JMP 0x403923 */
}
void fn_00a9fcef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fcefu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9fcef LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9fcf2u, 5u, 0xff9665e8e9ull, 0x0ull);
    c->eip = 0xa9fcf2u; recomp_jump(c, 0x4062dfu); return;  /* 00a9fcf2 JMP 0x4062df */
}
void fn_00a9fcf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fcf7u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9fcf7 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9fcfau, 5u, 0xff963c24e9ull, 0x0ull);
    c->eip = 0xa9fcfau; recomp_jump(c, 0x403923u); return;  /* 00a9fcfa JMP 0x403923 */
}
void fn_00a9fcff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fcffu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9fcff LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9fd02u, 5u, 0xff963c1ce9ull, 0x0ull);
    c->eip = 0xa9fd02u; recomp_jump(c, 0x403923u); return;  /* 00a9fd02 JMP 0x403923 */
}
void fn_00a9fd07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fd07u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a9fd07 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a9fd0au, 5u, 0xff963c14e9ull, 0x0ull);
    c->eip = 0xa9fd0au; recomp_jump(c, 0x403923u); return;  /* 00a9fd0a JMP 0x403923 */
}
void fn_00a9fd0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fd0fu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9fd0f LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9fd12u, 5u, 0xff963c0ce9ull, 0x0ull);
    c->eip = 0xa9fd12u; recomp_jump(c, 0x403923u); return;  /* 00a9fd12 JMP 0x403923 */
}
void fn_00a9fd17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fd17u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9fd17 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9fd1au, 5u, 0xff963c04e9ull, 0x0ull);
    c->eip = 0xa9fd1au; recomp_jump(c, 0x403923u); return;  /* 00a9fd1a JMP 0x403923 */
}
void fn_00a9fd1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fd1fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a9fd1f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9fd22u, 5u, 0xff96366de9ull, 0x0ull);
    c->eip = 0xa9fd22u; recomp_jump(c, 0x403394u); return;  /* 00a9fd22 JMP 0x403394 */
}
void fn_00a9fd27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fd27u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a9fd27 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a9fd2du, 5u, 0xff963bf1e9ull, 0x0ull);
    c->eip = 0xa9fd2du; recomp_jump(c, 0x403923u); return;  /* 00a9fd2d JMP 0x403923 */
}
void fn_00a9fd32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fd32u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9fd32 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9fd35u, 5u, 0xff97482fe9ull, 0x0ull);
    c->eip = 0xa9fd35u; recomp_jump(c, 0x414569u); return;  /* 00a9fd35 JMP 0x414569 */
}
void fn_00a9fd44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fd44u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9fd44 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9fd47u, 5u, 0xff97481de9ull, 0x0ull);
    c->eip = 0xa9fd47u; recomp_jump(c, 0x414569u); return;  /* 00a9fd47 JMP 0x414569 */
}
void fn_00a9fd4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fd4cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9fd4c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9fd4fu, 5u, 0xff963bcfe9ull, 0x0ull);
    c->eip = 0xa9fd4fu; recomp_jump(c, 0x403923u); return;  /* 00a9fd4f JMP 0x403923 */
}
void fn_00a9fd54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fd54u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9fd54 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9fd57u, 5u, 0xff963bc7e9ull, 0x0ull);
    c->eip = 0xa9fd57u; recomp_jump(c, 0x403923u); return;  /* 00a9fd57 JMP 0x403923 */
}
void fn_00a9fd5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fd5cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9fd5c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9fd5fu, 5u, 0xff974862e9ull, 0x0ull);
    c->eip = 0xa9fd5fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9fd5f JMP 0x4145c6 */
}
void fn_00a9fd64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fd64u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9fd64 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9fd67u, 5u, 0xff963bb7e9ull, 0x0ull);
    c->eip = 0xa9fd67u; recomp_jump(c, 0x403923u); return;  /* 00a9fd67 JMP 0x403923 */
}
void fn_00a9fd6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fd6cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9fd6c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9fd6fu, 5u, 0xff974852e9ull, 0x0ull);
    c->eip = 0xa9fd6fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9fd6f JMP 0x4145c6 */
}
void fn_00a9fd74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fd74u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9fd74 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9fd77u, 5u, 0xff963ba7e9ull, 0x0ull);
    c->eip = 0xa9fd77u; recomp_jump(c, 0x403923u); return;  /* 00a9fd77 JMP 0x403923 */
}
void fn_00a9fd7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fd7cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9fd7c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9fd7fu, 5u, 0xff963b9fe9ull, 0x0ull);
    c->eip = 0xa9fd7fu; recomp_jump(c, 0x403923u); return;  /* 00a9fd7f JMP 0x403923 */
}
void fn_00a9fd84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fd84u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9fd84 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9fd87u, 5u, 0xff963b97e9ull, 0x0ull);
    c->eip = 0xa9fd87u; recomp_jump(c, 0x403923u); return;  /* 00a9fd87 JMP 0x403923 */
}
void fn_00a9fd8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fd8cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9fd8c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9fd8fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a9fd8f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9fd92u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9fd92 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9fd94u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9fda2; }  /* 00a9fd94 JE 0xa9fda2 */
    s3_instruction(c, 0x00a9fd9au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9fd9a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9fd9du, 5u, 0xff9635f2e9ull, 0x0ull);
    c->eip = 0xa9fd9du; recomp_jump(c, 0x403394u); return;  /* 00a9fd9d JMP 0x403394 */
L_00a9fda2: ;
    s3_instruction(c, 0x00a9fda2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9fda2 RET */
}
void fn_00a9fda3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fda3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9fda3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9fda6u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a9fda6 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9fda9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9fda9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9fdabu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9fdb9; }  /* 00a9fdab JE 0xa9fdb9 */
    s3_instruction(c, 0x00a9fdb1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9fdb1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9fdb4u, 5u, 0xff9635dbe9ull, 0x0ull);
    c->eip = 0xa9fdb4u; recomp_jump(c, 0x403394u); return;  /* 00a9fdb4 JMP 0x403394 */
L_00a9fdb9: ;
    s3_instruction(c, 0x00a9fdb9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9fdb9 RET */
}
void fn_00a9fdba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fdbau, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9fdba MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9fdbdu, 5u, 0xff9635d2e9ull, 0x0ull);
    c->eip = 0xa9fdbdu; recomp_jump(c, 0x403394u); return;  /* 00a9fdbd JMP 0x403394 */
}
void fn_00a9fdc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fdc2u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9fdc2 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9fdc5u, 5u, 0xff963b59e9ull, 0x0ull);
    c->eip = 0xa9fdc5u; recomp_jump(c, 0x403923u); return;  /* 00a9fdc5 JMP 0x403923 */
}
void fn_00a9fdca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fdcau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9fdca LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9fdcdu, 5u, 0xff963b51e9ull, 0x0ull);
    c->eip = 0xa9fdcdu; recomp_jump(c, 0x403923u); return;  /* 00a9fdcd JMP 0x403923 */
}
void fn_00a9fdd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fdd2u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9fdd2 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9fdd5u, 5u, 0xff963b49e9ull, 0x0ull);
    c->eip = 0xa9fdd5u; recomp_jump(c, 0x403923u); return;  /* 00a9fdd5 JMP 0x403923 */
}
void fn_00a9fdda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fddau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9fdda LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9fdddu, 5u, 0xff9747e4e9ull, 0x0ull);
    c->eip = 0xa9fdddu; recomp_jump(c, 0x4145c6u); return;  /* 00a9fddd JMP 0x4145c6 */
}
void fn_00a9fde2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fde2u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9fde2 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9fde5u, 5u, 0xff963b39e9ull, 0x0ull);
    c->eip = 0xa9fde5u; recomp_jump(c, 0x403923u); return;  /* 00a9fde5 JMP 0x403923 */
}
void fn_00a9fdea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fdeau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9fdea LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9fdedu, 5u, 0xff9747d4e9ull, 0x0ull);
    c->eip = 0xa9fdedu; recomp_jump(c, 0x4145c6u); return;  /* 00a9fded JMP 0x4145c6 */
}
void fn_00a9fdf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fdf2u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9fdf2 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9fdf5u, 5u, 0xff963b29e9ull, 0x0ull);
    c->eip = 0xa9fdf5u; recomp_jump(c, 0x403923u); return;  /* 00a9fdf5 JMP 0x403923 */
}
void fn_00a9fdfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fdfau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9fdfa LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9fdfdu, 5u, 0xff963b21e9ull, 0x0ull);
    c->eip = 0xa9fdfdu; recomp_jump(c, 0x403923u); return;  /* 00a9fdfd JMP 0x403923 */
}
void fn_00a9fe02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fe02u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9fe02 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9fe05u, 5u, 0xff963b19e9ull, 0x0ull);
    c->eip = 0xa9fe05u; recomp_jump(c, 0x403923u); return;  /* 00a9fe05 JMP 0x403923 */
}
void fn_00a9fe0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fe0au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9fe0a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9fe0du, 5u, 0xff963b11e9ull, 0x0ull);
    c->eip = 0xa9fe0du; recomp_jump(c, 0x403923u); return;  /* 00a9fe0d JMP 0x403923 */
}
void fn_00a9fe12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fe12u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9fe12 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9fe15u, 5u, 0xff963b09e9ull, 0x0ull);
    c->eip = 0xa9fe15u; recomp_jump(c, 0x403923u); return;  /* 00a9fe15 JMP 0x403923 */
}
void fn_00a9fe1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fe1au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9fe1a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9fe1du, 5u, 0xff97471be9ull, 0x0ull);
    c->eip = 0xa9fe1du; recomp_jump(c, 0x41453du); return;  /* 00a9fe1d JMP 0x41453d */
}
void fn_00a9fe22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fe22u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9fe22 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9fe25u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a9fe25 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9fe28u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9fe28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9fe2au, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9fe38; }  /* 00a9fe2a JE 0xa9fe38 */
    s3_instruction(c, 0x00a9fe30u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9fe30 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9fe33u, 5u, 0xff96355ce9ull, 0x0ull);
    c->eip = 0xa9fe33u; recomp_jump(c, 0x403394u); return;  /* 00a9fe33 JMP 0x403394 */
L_00a9fe38: ;
    s3_instruction(c, 0x00a9fe38u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9fe38 RET */
}
void fn_00a9fe39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fe39u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9fe39 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9fe3cu, 3u, 0x8e083ull, 0x0ull);
    {   /* 00a9fe3c AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9fe3fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9fe3f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9fe41u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9fe4f; }  /* 00a9fe41 JE 0xa9fe4f */
    s3_instruction(c, 0x00a9fe47u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9fe47 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9fe4au, 5u, 0xff963545e9ull, 0x0ull);
    c->eip = 0xa9fe4au; recomp_jump(c, 0x403394u); return;  /* 00a9fe4a JMP 0x403394 */
L_00a9fe4f: ;
    s3_instruction(c, 0x00a9fe4fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9fe4f RET */
}
void fn_00a9fe50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fe50u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9fe50 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9fe53u, 3u, 0x10e083ull, 0x0ull);
    {   /* 00a9fe53 AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9fe56u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9fe56 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9fe58u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9fe66; }  /* 00a9fe58 JE 0xa9fe66 */
    s3_instruction(c, 0x00a9fe5eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9fe5e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9fe61u, 5u, 0xff96352ee9ull, 0x0ull);
    c->eip = 0xa9fe61u; recomp_jump(c, 0x403394u); return;  /* 00a9fe61 JMP 0x403394 */
L_00a9fe66: ;
    s3_instruction(c, 0x00a9fe66u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9fe66 RET */
}
void fn_00a9fe67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fe67u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9fe67 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9fe6au, 5u, 0xff963525e9ull, 0x0ull);
    c->eip = 0xa9fe6au; recomp_jump(c, 0x403394u); return;  /* 00a9fe6a JMP 0x403394 */
}
void fn_00a9fe6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fe6fu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9fe6f LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9fe72u, 5u, 0xff963aace9ull, 0x0ull);
    c->eip = 0xa9fe72u; recomp_jump(c, 0x403923u); return;  /* 00a9fe72 JMP 0x403923 */
}
void fn_00a9fe84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fe84u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9fe84 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9fe87u, 5u, 0xff963a97e9ull, 0x0ull);
    c->eip = 0xa9fe87u; recomp_jump(c, 0x403923u); return;  /* 00a9fe87 JMP 0x403923 */
}
void fn_00a9fe8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fe8cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9fe8c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9fe8fu, 5u, 0xff963a8fe9ull, 0x0ull);
    c->eip = 0xa9fe8fu; recomp_jump(c, 0x403923u); return;  /* 00a9fe8f JMP 0x403923 */
}
void fn_00a9fe94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fe94u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9fe94 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9fe97u, 5u, 0xff963a87e9ull, 0x0ull);
    c->eip = 0xa9fe97u; recomp_jump(c, 0x403923u); return;  /* 00a9fe97 JMP 0x403923 */
}
void fn_00a9fe9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fe9cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9fe9c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9fe9fu, 5u, 0xff974722e9ull, 0x0ull);
    c->eip = 0xa9fe9fu; recomp_jump(c, 0x4145c6u); return;  /* 00a9fe9f JMP 0x4145c6 */
}
void fn_00a9fea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fea4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9fea4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9fea7u, 5u, 0xff963a77e9ull, 0x0ull);
    c->eip = 0xa9fea7u; recomp_jump(c, 0x403923u); return;  /* 00a9fea7 JMP 0x403923 */
}
void fn_00a9feac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9feacu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9feac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9feafu, 5u, 0xff974712e9ull, 0x0ull);
    c->eip = 0xa9feafu; recomp_jump(c, 0x4145c6u); return;  /* 00a9feaf JMP 0x4145c6 */
}
void fn_00a9feb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9feb4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9feb4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9feb7u, 5u, 0xff963a67e9ull, 0x0ull);
    c->eip = 0xa9feb7u; recomp_jump(c, 0x403923u); return;  /* 00a9feb7 JMP 0x403923 */
}
void fn_00a9febc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9febcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9febc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9febfu, 5u, 0xff963a5fe9ull, 0x0ull);
    c->eip = 0xa9febfu; recomp_jump(c, 0x403923u); return;  /* 00a9febf JMP 0x403923 */
}
void fn_00a9fec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fec4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a9fec4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9fec7u, 5u, 0xff963a57e9ull, 0x0ull);
    c->eip = 0xa9fec7u; recomp_jump(c, 0x403923u); return;  /* 00a9fec7 JMP 0x403923 */
}
void fn_00a9fecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9feccu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9fecc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9fecfu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a9fecf AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9fed2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9fed2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9fed4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9fee2; }  /* 00a9fed4 JE 0xa9fee2 */
    s3_instruction(c, 0x00a9fedau, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9feda LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9feddu, 5u, 0xff9634b2e9ull, 0x0ull);
    c->eip = 0xa9feddu; recomp_jump(c, 0x403394u); return;  /* 00a9fedd JMP 0x403394 */
L_00a9fee2: ;
    s3_instruction(c, 0x00a9fee2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9fee2 RET */
}
void fn_00a9fee3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fee3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9fee3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9fee6u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a9fee6 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9fee9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9fee9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9feebu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9fef9; }  /* 00a9feeb JE 0xa9fef9 */
    s3_instruction(c, 0x00a9fef1u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9fef1 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9fef4u, 5u, 0xff96349be9ull, 0x0ull);
    c->eip = 0xa9fef4u; recomp_jump(c, 0x403394u); return;  /* 00a9fef4 JMP 0x403394 */
L_00a9fef9: ;
    s3_instruction(c, 0x00a9fef9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9fef9 RET */
}
void fn_00a9fefa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9fefau, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9fefa MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9fefdu, 5u, 0xff963492e9ull, 0x0ull);
    c->eip = 0xa9fefdu; recomp_jump(c, 0x403394u); return;  /* 00a9fefd JMP 0x403394 */
}
void fn_00a9ff02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ff02u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9ff02 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9ff05u, 5u, 0xff963a19e9ull, 0x0ull);
    c->eip = 0xa9ff05u; recomp_jump(c, 0x403923u); return;  /* 00a9ff05 JMP 0x403923 */
}
void fn_00a9ff14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ff14u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9ff14 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9ff17u, 5u, 0xff9847e8e9ull, 0x0ull);
    c->eip = 0xa9ff17u; recomp_jump(c, 0x424704u); return;  /* 00a9ff17 JMP 0x424704 */
}
void fn_00a9ff28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ff28u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9ff28 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9ff2bu, 5u, 0xff9847d4e9ull, 0x0ull);
    c->eip = 0xa9ff2bu; recomp_jump(c, 0x424704u); return;  /* 00a9ff2b JMP 0x424704 */
}
void fn_00a9ff3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ff3cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9ff3c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9ff3fu, 5u, 0xff9847c0e9ull, 0x0ull);
    c->eip = 0xa9ff3fu; recomp_jump(c, 0x424704u); return;  /* 00a9ff3f JMP 0x424704 */
}
void fn_00a9ff50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9ff50u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9ff50 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9ff53u, 5u, 0xff9847ace9ull, 0x0ull);
    c->eip = 0xa9ff53u; recomp_jump(c, 0x424704u); return;  /* 00a9ff53 JMP 0x424704 */
}
