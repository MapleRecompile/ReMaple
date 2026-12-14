#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10539a97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539a97u, 6u, 0xffffde308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffde30u);  /* 10539a97 LEA ECX,dword ptr [EBP + -0x21d0] */
    s3_instruction(c, 0x10539a9du, 5u, 0xffec82eee9ull, 0x0ull);
    c->eip = 0x10539a9du; recomp_jump(c, 0x10401d90u); return;  /* 10539a9d JMP 0x10401d90 */
}
void fn_10539aa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539aa2u, 6u, 0xffffc9748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffc974u);  /* 10539aa2 LEA ECX,dword ptr [EBP + -0x368c] */
    s3_instruction(c, 0x10539aa8u, 5u, 0xffedc1b3e9ull, 0x0ull);
    c->eip = 0x10539aa8u; recomp_jump(c, 0x10415c60u); return;  /* 10539aa8 JMP 0x10415c60 */
}
void fn_10539aad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539aadu, 6u, 0xffffc96c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffc96cu);  /* 10539aad LEA ECX,dword ptr [EBP + -0x3694] */
    s3_instruction(c, 0x10539ab3u, 5u, 0xffec82d8e9ull, 0x0ull);
    c->eip = 0x10539ab3u; recomp_jump(c, 0x10401d90u); return;  /* 10539ab3 JMP 0x10401d90 */
}
void fn_10539ab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539ab8u, 6u, 0xffffb4b08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffb4b0u);  /* 10539ab8 LEA ECX,dword ptr [EBP + -0x4b50] */
    s3_instruction(c, 0x10539abeu, 5u, 0xffedc19de9ull, 0x0ull);
    c->eip = 0x10539abeu; recomp_jump(c, 0x10415c60u); return;  /* 10539abe JMP 0x10415c60 */
}
void fn_10539ac3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539ac3u, 6u, 0xffffb4af8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffb4afu);  /* 10539ac3 LEA ECX,dword ptr [EBP + -0x4b51] */
    s3_instruction(c, 0x10539ac9u, 5u, 0xfff5be92e9ull, 0x0ull);
    c->eip = 0x10539ac9u; recomp_jump(c, 0x10495960u); return;  /* 10539ac9 JMP 0x10495960 */
}
void fn_10539ace(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539aceu, 6u, 0xfffff3088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff308u);  /* 10539ace LEA ECX,dword ptr [EBP + -0xcf8] */
    s3_instruction(c, 0x10539ad4u, 5u, 0xfff5bd67e9ull, 0x0ull);
    c->eip = 0x10539ad4u; recomp_jump(c, 0x10495840u); return;  /* 10539ad4 JMP 0x10495840 */
}
void fn_10539ad9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539ad9u, 6u, 0xffffb4a88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffb4a8u);  /* 10539ad9 LEA ECX,dword ptr [EBP + -0x4b58] */
    s3_instruction(c, 0x10539adfu, 5u, 0xffec82ace9ull, 0x0ull);
    c->eip = 0x10539adfu; recomp_jump(c, 0x10401d90u); return;  /* 10539adf JMP 0x10401d90 */
}
void fn_10539ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539ae4u, 6u, 0xffff9fec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffff9fecu);  /* 10539ae4 LEA ECX,dword ptr [EBP + -0x6014] */
    s3_instruction(c, 0x10539aeau, 5u, 0xffedc171e9ull, 0x0ull);
    c->eip = 0x10539aeau; recomp_jump(c, 0x10415c60u); return;  /* 10539aea JMP 0x10415c60 */
}
void fn_10539b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539b00u, 6u, 0xfffff32c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff32cu);  /* 10539b00 LEA ECX,dword ptr [EBP + -0xcd4] */
    s3_instruction(c, 0x10539b06u, 5u, 0xffedcf85e9ull, 0x0ull);
    c->eip = 0x10539b06u; recomp_jump(c, 0x10416a90u); return;  /* 10539b06 JMP 0x10416a90 */
}
void fn_10539b0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539b0bu, 6u, 0xfffff30c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff30cu);  /* 10539b0b LEA ECX,dword ptr [EBP + -0xcf4] */
    s3_instruction(c, 0x10539b11u, 5u, 0xffec827ae9ull, 0x0ull);
    c->eip = 0x10539b11u; recomp_jump(c, 0x10401d90u); return;  /* 10539b11 JMP 0x10401d90 */
}
void fn_10539b16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539b16u, 6u, 0xfffff3078d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff307u);  /* 10539b16 LEA ECX,dword ptr [EBP + -0xcf9] */
    s3_instruction(c, 0x10539b1cu, 5u, 0xfff5be3fe9ull, 0x0ull);
    c->eip = 0x10539b1cu; recomp_jump(c, 0x10495960u); return;  /* 10539b1c JMP 0x10495960 */
}
void fn_10539b21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539b21u, 6u, 0xfffff3208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff320u);  /* 10539b21 LEA ECX,dword ptr [EBP + -0xce0] */
    s3_instruction(c, 0x10539b27u, 5u, 0xfff5bd14e9ull, 0x0ull);
    c->eip = 0x10539b27u; recomp_jump(c, 0x10495840u); return;  /* 10539b27 JMP 0x10495840 */
}
void fn_10539b2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539b2cu, 6u, 0xfffff3008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff300u);  /* 10539b2c LEA ECX,dword ptr [EBP + -0xd00] */
    s3_instruction(c, 0x10539b32u, 5u, 0xffec8259e9ull, 0x0ull);
    c->eip = 0x10539b32u; recomp_jump(c, 0x10401d90u); return;  /* 10539b32 JMP 0x10401d90 */
}
void fn_10539b37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539b37u, 6u, 0xfffff2f48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2f4u);  /* 10539b37 LEA ECX,dword ptr [EBP + -0xd0c] */
    s3_instruction(c, 0x10539b3du, 5u, 0xffec824ee9ull, 0x0ull);
    c->eip = 0x10539b3du; recomp_jump(c, 0x10401d90u); return;  /* 10539b3d JMP 0x10401d90 */
}
void fn_10539b42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539b42u, 6u, 0xfffff2e88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2e8u);  /* 10539b42 LEA ECX,dword ptr [EBP + -0xd18] */
    s3_instruction(c, 0x10539b48u, 5u, 0xffec8243e9ull, 0x0ull);
    c->eip = 0x10539b48u; recomp_jump(c, 0x10401d90u); return;  /* 10539b48 JMP 0x10401d90 */
}
void fn_10539b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539b60u, 6u, 0xfffff3248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff324u);  /* 10539b60 LEA ECX,dword ptr [EBP + -0xcdc] */
    s3_instruction(c, 0x10539b66u, 5u, 0xffedcf25e9ull, 0x0ull);
    c->eip = 0x10539b66u; recomp_jump(c, 0x10416a90u); return;  /* 10539b66 JMP 0x10416a90 */
}
void fn_10539b6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539b6bu, 6u, 0xfffff3208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff320u);  /* 10539b6b LEA ECX,dword ptr [EBP + -0xce0] */
    s3_instruction(c, 0x10539b71u, 5u, 0xffec821ae9ull, 0x0ull);
    c->eip = 0x10539b71u; recomp_jump(c, 0x10401d90u); return;  /* 10539b71 JMP 0x10401d90 */
}
void fn_10539b76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539b76u, 6u, 0xfffff31c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff31cu);  /* 10539b76 LEA ECX,dword ptr [EBP + -0xce4] */
    s3_instruction(c, 0x10539b7cu, 5u, 0xffec820fe9ull, 0x0ull);
    c->eip = 0x10539b7cu; recomp_jump(c, 0x10401d90u); return;  /* 10539b7c JMP 0x10401d90 */
}
void fn_10539b81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539b81u, 6u, 0xfffff3188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff318u);  /* 10539b81 LEA ECX,dword ptr [EBP + -0xce8] */
    s3_instruction(c, 0x10539b87u, 5u, 0xffec8204e9ull, 0x0ull);
    c->eip = 0x10539b87u; recomp_jump(c, 0x10401d90u); return;  /* 10539b87 JMP 0x10401d90 */
}
void fn_10539ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539ba0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10539ba0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10539ba3u, 5u, 0xffec81e8e9ull, 0x0ull);
    c->eip = 0x10539ba3u; recomp_jump(c, 0x10401d90u); return;  /* 10539ba3 JMP 0x10401d90 */
}
void fn_10539bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539bc0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10539bc0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10539bc3u, 5u, 0xffec81c8e9ull, 0x0ull);
    c->eip = 0x10539bc3u; recomp_jump(c, 0x10401d90u); return;  /* 10539bc3 JMP 0x10401d90 */
}
void fn_10539be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539be0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10539be0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10539be3u, 5u, 0xffec81a8e9ull, 0x0ull);
    c->eip = 0x10539be3u; recomp_jump(c, 0x10401d90u); return;  /* 10539be3 JMP 0x10401d90 */
}
void fn_10539c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539c00u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10539c00 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10539c03u, 5u, 0xfff97588e9ull, 0x0ull);
    c->eip = 0x10539c03u; recomp_jump(c, 0x104d1190u); return;  /* 10539c03 JMP 0x104d1190 */
}
void fn_10539c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539c08u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10539c08 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10539c0bu, 5u, 0xffec8180e9ull, 0x0ull);
    c->eip = 0x10539c0bu; recomp_jump(c, 0x10401d90u); return;  /* 10539c0b JMP 0x10401d90 */
}
void fn_10539c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539c10u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10539c10 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10539c13u, 5u, 0xffec8178e9ull, 0x0ull);
    c->eip = 0x10539c13u; recomp_jump(c, 0x10401d90u); return;  /* 10539c13 JMP 0x10401d90 */
}
void fn_10539c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539c30u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 10539c30 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x10539c33u, 5u, 0xfff3af18e9ull, 0x0ull);
    c->eip = 0x10539c33u; recomp_jump(c, 0x10474b50u); return;  /* 10539c33 JMP 0x10474b50 */
}
void fn_10539c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539c50u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10539c50 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10539c53u, 5u, 0xffec8138e9ull, 0x0ull);
    c->eip = 0x10539c53u; recomp_jump(c, 0x10401d90u); return;  /* 10539c53 JMP 0x10401d90 */
}
void fn_10539c70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539c70u, 6u, 0xfffff19c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff19cu);  /* 10539c70 LEA ECX,dword ptr [EBP + -0xe64] */
    s3_instruction(c, 0x10539c76u, 5u, 0xfff3f105e9ull, 0x0ull);
    c->eip = 0x10539c76u; recomp_jump(c, 0x10478d80u); return;  /* 10539c76 JMP 0x10478d80 */
}
void fn_10539c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539c90u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10539c90 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10539c93u, 5u, 0xffec80f8e9ull, 0x0ull);
    c->eip = 0x10539c93u; recomp_jump(c, 0x10401d90u); return;  /* 10539c93 JMP 0x10401d90 */
}
void fn_10539cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539cb0u, 3u, 0xcf4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffcfu);  /* 10539cb0 LEA ECX,dword ptr [EBP + -0x31] */
    s3_instruction(c, 0x10539cb3u, 5u, 0xfff83d58e9ull, 0x0ull);
    c->eip = 0x10539cb3u; recomp_jump(c, 0x104bda10u); return;  /* 10539cb3 JMP 0x104bda10 */
}
void fn_10539cb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539cb8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10539cb8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10539cbbu, 5u, 0xfff83cd0e9ull, 0x0ull);
    c->eip = 0x10539cbbu; recomp_jump(c, 0x104bd990u); return;  /* 10539cbb JMP 0x104bd990 */
}
void fn_10539cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539cc0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 10539cc0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x10539cc3u, 5u, 0xffee5698e9ull, 0x0ull);
    c->eip = 0x10539cc3u; recomp_jump(c, 0x1041f360u); return;  /* 10539cc3 JMP 0x1041f360 */
}
void fn_10539cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539cc8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 10539cc8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x10539ccbu, 5u, 0xffee5690e9ull, 0x0ull);
    c->eip = 0x10539ccbu; recomp_jump(c, 0x1041f360u); return;  /* 10539ccb JMP 0x1041f360 */
}
void fn_10539ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539ce0u, 3u, 0xdf4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdfu);  /* 10539ce0 LEA ECX,dword ptr [EBP + -0x21] */
    s3_instruction(c, 0x10539ce3u, 5u, 0xfff84398e9ull, 0x0ull);
    c->eip = 0x10539ce3u; recomp_jump(c, 0x104be080u); return;  /* 10539ce3 JMP 0x104be080 */
}
void fn_10539ce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539ce8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10539ce8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10539cebu, 5u, 0xfff84310e9ull, 0x0ull);
    c->eip = 0x10539cebu; recomp_jump(c, 0x104be000u); return;  /* 10539ceb JMP 0x104be000 */
}
void fn_10539cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539cf0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 10539cf0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x10539cf3u, 5u, 0xffee5928e9ull, 0x0ull);
    c->eip = 0x10539cf3u; recomp_jump(c, 0x1041f620u); return;  /* 10539cf3 JMP 0x1041f620 */
}
void fn_10539d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539d10u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 10539d10 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x10539d13u, 5u, 0xffef4d18e9ull, 0x0ull);
    c->eip = 0x10539d13u; recomp_jump(c, 0x1042ea30u); return;  /* 10539d13 JMP 0x1042ea30 */
}
void fn_10539d18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539d18u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 10539d18 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x10539d1bu, 5u, 0xffef4d10e9ull, 0x0ull);
    c->eip = 0x10539d1bu; recomp_jump(c, 0x1042ea30u); return;  /* 10539d1b JMP 0x1042ea30 */
}
void fn_10539d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539d20u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 10539d20 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x10539d23u, 5u, 0xffef4d08e9ull, 0x0ull);
    c->eip = 0x10539d23u; recomp_jump(c, 0x1042ea30u); return;  /* 10539d23 JMP 0x1042ea30 */
}
void fn_10539d28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539d28u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 10539d28 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x10539d2bu, 5u, 0xfff3dee0e9ull, 0x0ull);
    c->eip = 0x10539d2bu; recomp_jump(c, 0x10477c10u); return;  /* 10539d2b JMP 0x10477c10 */
}
void fn_10539d40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539d40u, 6u, 0xfffff34c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff34cu);  /* 10539d40 LEA ECX,dword ptr [EBP + -0xcb4] */
    s3_instruction(c, 0x10539d46u, 5u, 0xffeddf95e9ull, 0x0ull);
    c->eip = 0x10539d46u; recomp_jump(c, 0x10417ce0u); return;  /* 10539d46 JMP 0x10417ce0 */
}
void fn_10539d4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539d4bu, 6u, 0xfffff344858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffff344u));  /* 10539d4b MOV EAX,dword ptr [EBP + -0xcbc] */
    s3_instruction(c, 0x10539d51u, 1u, 0x50ull, 0x0ull);
    {   /* 10539d51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539d52u, 5u, 0xfffdd66fe8ull, 0x0ull);
    {   /* 10539d52 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539d57u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539d57u);
    s3_instruction(c, 0x10539d57u, 1u, 0x59ull, 0x0ull);
    {   /* 10539d57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539d58u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539d58 RET */
}
void fn_10539d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539d70u, 6u, 0xfffff34c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff34cu);  /* 10539d70 LEA ECX,dword ptr [EBP + -0xcb4] */
    s3_instruction(c, 0x10539d76u, 5u, 0xffeddf65e9ull, 0x0ull);
    c->eip = 0x10539d76u; recomp_jump(c, 0x10417ce0u); return;  /* 10539d76 JMP 0x10417ce0 */
}
void fn_10539d7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539d7bu, 6u, 0xfffff344858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffff344u));  /* 10539d7b MOV EAX,dword ptr [EBP + -0xcbc] */
    s3_instruction(c, 0x10539d81u, 1u, 0x50ull, 0x0ull);
    {   /* 10539d81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539d82u, 5u, 0xfffdd63fe8ull, 0x0ull);
    {   /* 10539d82 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539d87u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539d87u);
    s3_instruction(c, 0x10539d87u, 1u, 0x59ull, 0x0ull);
    {   /* 10539d87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539d88u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539d88 RET */
}
void fn_10539da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539da0u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 10539da0 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10539da3u, 1u, 0x50ull, 0x0ull);
    {   /* 10539da3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539da4u, 5u, 0xfffdd61de8ull, 0x0ull);
    {   /* 10539da4 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539da9u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539da9u);
    s3_instruction(c, 0x10539da9u, 1u, 0x59ull, 0x0ull);
    {   /* 10539da9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539daau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539daa RET */
}
void fn_10539dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539dc0u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 10539dc0 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10539dc3u, 1u, 0x50ull, 0x0ull);
    {   /* 10539dc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539dc4u, 5u, 0xfffdd5fde8ull, 0x0ull);
    {   /* 10539dc4 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539dc9u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539dc9u);
    s3_instruction(c, 0x10539dc9u, 1u, 0x59ull, 0x0ull);
    {   /* 10539dc9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539dcau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539dca RET */
}
void fn_10539de0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539de0u, 6u, 0xfffff34c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff34cu);  /* 10539de0 LEA ECX,dword ptr [EBP + -0xcb4] */
    s3_instruction(c, 0x10539de6u, 5u, 0xffeddef5e9ull, 0x0ull);
    c->eip = 0x10539de6u; recomp_jump(c, 0x10417ce0u); return;  /* 10539de6 JMP 0x10417ce0 */
}
void fn_10539deb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539debu, 6u, 0xfffff344858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffff344u));  /* 10539deb MOV EAX,dword ptr [EBP + -0xcbc] */
    s3_instruction(c, 0x10539df1u, 1u, 0x50ull, 0x0ull);
    {   /* 10539df1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539df2u, 5u, 0xfffdd5cfe8ull, 0x0ull);
    {   /* 10539df2 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539df7u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539df7u);
    s3_instruction(c, 0x10539df7u, 1u, 0x59ull, 0x0ull);
    {   /* 10539df7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539df8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539df8 RET */
}
void fn_10539e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539e10u, 6u, 0xfffff2348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff234u);  /* 10539e10 LEA ECX,dword ptr [EBP + -0xdcc] */
    s3_instruction(c, 0x10539e16u, 5u, 0xfff47a85e9ull, 0x0ull);
    c->eip = 0x10539e16u; recomp_jump(c, 0x104818a0u); return;  /* 10539e16 JMP 0x104818a0 */
}
void fn_10539e1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539e1bu, 6u, 0xffffe8e48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffe8e4u);  /* 10539e1b LEA ECX,dword ptr [EBP + -0x171c] */
    s3_instruction(c, 0x10539e21u, 5u, 0xffee284ae9ull, 0x0ull);
    c->eip = 0x10539e21u; recomp_jump(c, 0x1041c670u); return;  /* 10539e21 JMP 0x1041c670 */
}
void fn_10539e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539e30u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 10539e30 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10539e33u, 5u, 0xffeff778e9ull, 0x0ull);
    c->eip = 0x10539e33u; recomp_jump(c, 0x104395b0u); return;  /* 10539e33 JMP 0x104395b0 */
}
void fn_10539e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539e50u, 6u, 0xfffff22c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff22cu);  /* 10539e50 LEA ECX,dword ptr [EBP + -0xdd4] */
    s3_instruction(c, 0x10539e56u, 5u, 0xfff485a5e9ull, 0x0ull);
    c->eip = 0x10539e56u; recomp_jump(c, 0x10482400u); return;  /* 10539e56 JMP 0x10482400 */
}
void fn_10539e5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539e5bu, 6u, 0xffffe8dc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffe8dcu);  /* 10539e5b LEA ECX,dword ptr [EBP + -0x1724] */
    s3_instruction(c, 0x10539e61u, 5u, 0xffee280ae9ull, 0x0ull);
    c->eip = 0x10539e61u; recomp_jump(c, 0x1041c670u); return;  /* 10539e61 JMP 0x1041c670 */
}
void fn_10539e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539e70u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 10539e70 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x10539e76u, 5u, 0xfff49695e9ull, 0x0ull);
    c->eip = 0x10539e76u; recomp_jump(c, 0x10483510u); return;  /* 10539e76 JMP 0x10483510 */
}
void fn_10539e7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539e7bu, 6u, 0xffffff1c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff1cu));  /* 10539e7b MOV EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x10539e81u, 1u, 0x50ull, 0x0ull);
    {   /* 10539e81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539e82u, 5u, 0xfffdd53fe8ull, 0x0ull);
    {   /* 10539e82 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539e87u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539e87u);
    s3_instruction(c, 0x10539e87u, 1u, 0x59ull, 0x0ull);
    {   /* 10539e87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539e88u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539e88 RET */
}
void fn_10539e89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539e89u, 6u, 0xffffbef8858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffbef8u));  /* 10539e89 MOV EAX,dword ptr [EBP + -0x4108] */
    s3_instruction(c, 0x10539e8fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 10539e8f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10539e92u, 6u, 0x12840full, 0x0ull);
    if (c->eflags_zf) { goto L_10539eaa; }  /* 10539e92 JE 0x10539eaa */
    s3_instruction(c, 0x10539e98u, 7u, 0xfeffffbef8a583ull, 0x0ull);
    {   /* 10539e98 AND dword ptr [EBP + -0x4108],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffbef8u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10539e9fu, 6u, 0xffffdf108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdf10u);  /* 10539e9f LEA ECX,dword ptr [EBP + -0x20f0] */
    s3_instruction(c, 0x10539ea5u, 5u, 0xffee3c26e9ull, 0x0ull);
    c->eip = 0x10539ea5u; recomp_jump(c, 0x1041dad0u); return;  /* 10539ea5 JMP 0x1041dad0 */
L_10539eaa: ;
    s3_instruction(c, 0x10539eaau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539eaa RET */
}
void fn_10539eab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539eabu, 6u, 0xffffdf08858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffdf08u));  /* 10539eab MOV EAX,dword ptr [EBP + -0x20f8] */
    s3_instruction(c, 0x10539eb1u, 1u, 0x50ull, 0x0ull);
    {   /* 10539eb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539eb2u, 5u, 0xfffdd50fe8ull, 0x0ull);
    {   /* 10539eb2 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539eb7u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539eb7u);
    s3_instruction(c, 0x10539eb7u, 1u, 0x59ull, 0x0ull);
    {   /* 10539eb7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539eb8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539eb8 RET */
}
void fn_10539eb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539eb9u, 6u, 0xffffbef8858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffbef8u));  /* 10539eb9 MOV EAX,dword ptr [EBP + -0x4108] */
    s3_instruction(c, 0x10539ebfu, 3u, 0x2e083ull, 0x0ull);
    {   /* 10539ebf AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10539ec2u, 6u, 0x12840full, 0x0ull);
    if (c->eflags_zf) { goto L_10539eda; }  /* 10539ec2 JE 0x10539eda */
    s3_instruction(c, 0x10539ec8u, 7u, 0xfdffffbef8a583ull, 0x0ull);
    {   /* 10539ec8 AND dword ptr [EBP + -0x4108],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xffffbef8u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10539ecfu, 6u, 0xffffbefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffbefcu);  /* 10539ecf LEA ECX,dword ptr [EBP + -0x4104] */
    s3_instruction(c, 0x10539ed5u, 5u, 0xffee3bf6e9ull, 0x0ull);
    c->eip = 0x10539ed5u; recomp_jump(c, 0x1041dad0u); return;  /* 10539ed5 JMP 0x1041dad0 */
L_10539eda: ;
    s3_instruction(c, 0x10539edau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539eda RET */
}
void fn_10539ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539ef0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10539ef0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10539ef3u, 5u, 0xfff97298e9ull, 0x0ull);
    c->eip = 0x10539ef3u; recomp_jump(c, 0x104d1190u); return;  /* 10539ef3 JMP 0x104d1190 */
}
void fn_10539ef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539ef8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10539ef8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10539efbu, 5u, 0xffeff6b0e9ull, 0x0ull);
    c->eip = 0x10539efbu; recomp_jump(c, 0x104395b0u); return;  /* 10539efb JMP 0x104395b0 */
}
void fn_10539f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539f10u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 10539f10 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10539f13u, 5u, 0xffeff698e9ull, 0x0ull);
    c->eip = 0x10539f13u; recomp_jump(c, 0x104395b0u); return;  /* 10539f13 JMP 0x104395b0 */
}
void fn_10539f18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539f18u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 10539f18 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x10539f1bu, 5u, 0xfff97270e9ull, 0x0ull);
    c->eip = 0x10539f1bu; recomp_jump(c, 0x104d1190u); return;  /* 10539f1b JMP 0x104d1190 */
}
void fn_10539f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539f30u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10539f30 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10539f33u, 5u, 0xffeff678e9ull, 0x0ull);
    c->eip = 0x10539f33u; recomp_jump(c, 0x104395b0u); return;  /* 10539f33 JMP 0x104395b0 */
}
void fn_10539f38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539f38u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 10539f38 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x10539f3bu, 5u, 0xfff00020e9ull, 0x0ull);
    c->eip = 0x10539f3bu; recomp_jump(c, 0x10439f60u); return;  /* 10539f3b JMP 0x10439f60 */
}
void fn_10539f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539f40u, 6u, 0xfffff58c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff58cu);  /* 10539f40 LEA ECX,dword ptr [EBP + -0xa74] */
    s3_instruction(c, 0x10539f46u, 5u, 0xffeda965e9ull, 0x0ull);
    c->eip = 0x10539f46u; recomp_jump(c, 0x104148b0u); return;  /* 10539f46 JMP 0x104148b0 */
}
void fn_10539f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539f60u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10539f60 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10539f63u, 5u, 0xffec7e28e9ull, 0x0ull);
    c->eip = 0x10539f63u; recomp_jump(c, 0x10401d90u); return;  /* 10539f63 JMP 0x10401d90 */
}
void fn_10539f68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539f68u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 10539f68 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x10539f6bu, 5u, 0xffec7e20e9ull, 0x0ull);
    c->eip = 0x10539f6bu; recomp_jump(c, 0x10401d90u); return;  /* 10539f6b JMP 0x10401d90 */
}
void fn_10539f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539f80u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 10539f80 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10539f83u, 1u, 0x50ull, 0x0ull);
    {   /* 10539f83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539f84u, 5u, 0xfffdd43de8ull, 0x0ull);
    {   /* 10539f84 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539f89u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539f89u);
    s3_instruction(c, 0x10539f89u, 1u, 0x59ull, 0x0ull);
    {   /* 10539f89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539f8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539f8a RET */
}
void fn_10539fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539fa0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10539fa0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10539fa3u, 1u, 0x50ull, 0x0ull);
    {   /* 10539fa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539fa4u, 5u, 0xfffdd41de8ull, 0x0ull);
    {   /* 10539fa4 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539fa9u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539fa9u);
    s3_instruction(c, 0x10539fa9u, 1u, 0x59ull, 0x0ull);
    {   /* 10539fa9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539faau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539faa RET */
}
void fn_10539fab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539fabu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 10539fab MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10539faeu, 1u, 0x50ull, 0x0ull);
    {   /* 10539fae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539fafu, 5u, 0xfffdd412e8ull, 0x0ull);
    {   /* 10539faf CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539fb4u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539fb4u);
    s3_instruction(c, 0x10539fb4u, 1u, 0x59ull, 0x0ull);
    {   /* 10539fb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539fb5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539fb5 RET */
}
void fn_10539fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539fc0u, 3u, 0xdf4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdfu);  /* 10539fc0 LEA ECX,dword ptr [EBP + -0x21] */
    s3_instruction(c, 0x10539fc3u, 5u, 0xffed14a8e9ull, 0x0ull);
    c->eip = 0x10539fc3u; recomp_jump(c, 0x1040b470u); return;  /* 10539fc3 JMP 0x1040b470 */
}
void fn_10539fc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539fc8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10539fc8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10539fcbu, 5u, 0xffecfa30e9ull, 0x0ull);
    c->eip = 0x10539fcbu; recomp_jump(c, 0x10409a00u); return;  /* 10539fcb JMP 0x10409a00 */
}
void fn_10539fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539fd0u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 10539fd0 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10539fd3u, 1u, 0x50ull, 0x0ull);
    {   /* 10539fd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10539fd4u, 5u, 0xfffdd3ede8ull, 0x0ull);
    {   /* 10539fd4 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10539fd9u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x10539fd9u);
    s3_instruction(c, 0x10539fd9u, 1u, 0x59ull, 0x0ull);
    {   /* 10539fd9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10539fdau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10539fda RET */
}
void fn_10539ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539ff0u, 6u, 0xfffff47c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff47cu);  /* 10539ff0 LEA ECX,dword ptr [EBP + -0xb84] */
    s3_instruction(c, 0x10539ff6u, 5u, 0xffecef15e9ull, 0x0ull);
    c->eip = 0x10539ff6u; recomp_jump(c, 0x10408f10u); return;  /* 10539ff6 JMP 0x10408f10 */
}
void fn_10539ffb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10539ffbu, 6u, 0xfffff474858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffff474u));  /* 10539ffb MOV EAX,dword ptr [EBP + -0xb8c] */
    s3_instruction(c, 0x1053a001u, 1u, 0x50ull, 0x0ull);
    {   /* 1053a001 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053a002u, 5u, 0xfffdd3bfe8ull, 0x0ull);
    {   /* 1053a002 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053a007u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053a007u);
    s3_instruction(c, 0x1053a007u, 1u, 0x59ull, 0x0ull);
    {   /* 1053a007 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053a008u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053a008 RET */
}
void fn_1053a020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a020u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1053a020 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053a023u, 1u, 0x50ull, 0x0ull);
    {   /* 1053a023 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053a024u, 5u, 0xfffdd39de8ull, 0x0ull);
    {   /* 1053a024 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053a029u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053a029u);
    s3_instruction(c, 0x1053a029u, 1u, 0x59ull, 0x0ull);
    {   /* 1053a029 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053a02au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053a02a RET */
}
void fn_1053a040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a040u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1053a040 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053a043u, 1u, 0x50ull, 0x0ull);
    {   /* 1053a043 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053a044u, 5u, 0xfffdd37de8ull, 0x0ull);
    {   /* 1053a044 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053a049u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053a049u);
    s3_instruction(c, 0x1053a049u, 1u, 0x59ull, 0x0ull);
    {   /* 1053a049 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053a04au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053a04a RET */
}
void fn_1053a060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a060u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 1053a060 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x1053a063u, 5u, 0xfff32ab8e9ull, 0x0ull);
    c->eip = 0x1053a063u; recomp_jump(c, 0x1046cb20u); return;  /* 1053a063 JMP 0x1046cb20 */
}
void fn_1053a080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a080u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1053a080 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053a083u, 5u, 0xffec7d08e9ull, 0x0ull);
    c->eip = 0x1053a083u; recomp_jump(c, 0x10401d90u); return;  /* 1053a083 JMP 0x10401d90 */
}
void fn_1053a0a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a0a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053a0a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a0a3u, 5u, 0xfff970e8e9ull, 0x0ull);
    c->eip = 0x1053a0a3u; recomp_jump(c, 0x104d1190u); return;  /* 1053a0a3 JMP 0x104d1190 */
}
void fn_1053a0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a0c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a0c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a0c3u, 5u, 0xffec8438e9ull, 0x0ull);
    c->eip = 0x1053a0c3u; recomp_jump(c, 0x10402500u); return;  /* 1053a0c3 JMP 0x10402500 */
}
void fn_1053a0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a0e0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053a0e0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053a0e3u, 5u, 0xfff84398e9ull, 0x0ull);
    c->eip = 0x1053a0e3u; recomp_jump(c, 0x104be480u); return;  /* 1053a0e3 JMP 0x104be480 */
}
void fn_1053a100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a100u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053a100 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053a103u, 5u, 0xfff84598e9ull, 0x0ull);
    c->eip = 0x1053a103u; recomp_jump(c, 0x104be6a0u); return;  /* 1053a103 JMP 0x104be6a0 */
}
void fn_1053a120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a120u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1053a120 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053a123u, 5u, 0xfff84758e9ull, 0x0ull);
    c->eip = 0x1053a123u; recomp_jump(c, 0x104be880u); return;  /* 1053a123 JMP 0x104be880 */
}
void fn_1053a140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a140u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a140 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a143u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1053a143 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1053a146u, 5u, 0xfff84705e9ull, 0x0ull);
    c->eip = 0x1053a146u; recomp_jump(c, 0x104be850u); return;  /* 1053a146 JMP 0x104be850 */
}
void fn_1053a14b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a14bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a14b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a14eu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053a14e ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053a151u, 5u, 0xffed0f2ae9ull, 0x0ull);
    c->eip = 0x1053a151u; recomp_jump(c, 0x1040b080u); return;  /* 1053a151 JMP 0x1040b080 */
}
void fn_1053a160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a160u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1053a160 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053a163u, 5u, 0xfff84898e9ull, 0x0ull);
    c->eip = 0x1053a163u; recomp_jump(c, 0x104bea00u); return;  /* 1053a163 JMP 0x104bea00 */
}
void fn_1053a180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a180u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a180 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a183u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1053a183 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1053a186u, 5u, 0xfff84845e9ull, 0x0ull);
    c->eip = 0x1053a186u; recomp_jump(c, 0x104be9d0u); return;  /* 1053a186 JMP 0x104be9d0 */
}
void fn_1053a18b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a18bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a18b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a18eu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053a18e ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053a191u, 5u, 0xffed0eeae9ull, 0x0ull);
    c->eip = 0x1053a191u; recomp_jump(c, 0x1040b080u); return;  /* 1053a191 JMP 0x1040b080 */
}
void fn_1053a1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a1a0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053a1a0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053a1a3u, 5u, 0xfff84908e9ull, 0x0ull);
    c->eip = 0x1053a1a3u; recomp_jump(c, 0x104beab0u); return;  /* 1053a1a3 JMP 0x104beab0 */
}
void fn_1053a1c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a1c0u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1053a1c0 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053a1c3u, 5u, 0xfff84ac8e9ull, 0x0ull);
    c->eip = 0x1053a1c3u; recomp_jump(c, 0x104bec90u); return;  /* 1053a1c3 JMP 0x104bec90 */
}
void fn_1053a1e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a1e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a1e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a1e3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1053a1e3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1053a1e6u, 5u, 0xfff84a75e9ull, 0x0ull);
    c->eip = 0x1053a1e6u; recomp_jump(c, 0x104bec60u); return;  /* 1053a1e6 JMP 0x104bec60 */
}
void fn_1053a1eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a1ebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a1eb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a1eeu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053a1ee ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053a1f1u, 5u, 0xffed0e8ae9ull, 0x0ull);
    c->eip = 0x1053a1f1u; recomp_jump(c, 0x1040b080u); return;  /* 1053a1f1 JMP 0x1040b080 */
}
void fn_1053a200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a200u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1053a200 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053a203u, 5u, 0xfff84b38e9ull, 0x0ull);
    c->eip = 0x1053a203u; recomp_jump(c, 0x104bed40u); return;  /* 1053a203 JMP 0x104bed40 */
}
void fn_1053a220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a220u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a220 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a223u, 5u, 0xfff83e68e9ull, 0x0ull);
    c->eip = 0x1053a223u; recomp_jump(c, 0x104be090u); return;  /* 1053a223 JMP 0x104be090 */
}
void fn_1053a240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a240u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 1053a240 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053a243u, 1u, 0x50ull, 0x0ull);
    {   /* 1053a243 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053a244u, 5u, 0xfffdd17de8ull, 0x0ull);
    {   /* 1053a244 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053a249u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053a249u);
    s3_instruction(c, 0x1053a249u, 1u, 0x59ull, 0x0ull);
    {   /* 1053a249 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053a24au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053a24a RET */
}
void fn_1053a260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a260u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053a260 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053a263u, 5u, 0xfff84d78e9ull, 0x0ull);
    c->eip = 0x1053a263u; recomp_jump(c, 0x104befe0u); return;  /* 1053a263 JMP 0x104befe0 */
}
void fn_1053a280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a280u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a280 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a283u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053a283 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053a286u, 5u, 0xfff84e25e9ull, 0x0ull);
    c->eip = 0x1053a286u; recomp_jump(c, 0x104bf0b0u); return;  /* 1053a286 JMP 0x104bf0b0 */
}
void fn_1053a2a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a2a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a2a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a2a3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053a2a3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053a2a6u, 5u, 0xfff84e25e9ull, 0x0ull);
    c->eip = 0x1053a2a6u; recomp_jump(c, 0x104bf0d0u); return;  /* 1053a2a6 JMP 0x104bf0d0 */
}
void fn_1053a2c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a2c0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053a2c0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053a2c3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1053a2c3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1053a2c6u, 5u, 0xfff84585e9ull, 0x0ull);
    c->eip = 0x1053a2c6u; recomp_jump(c, 0x104be850u); return;  /* 1053a2c6 JMP 0x104be850 */
}
void fn_1053a2cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a2cbu, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 1053a2cb LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x1053a2ceu, 5u, 0xffed162de9ull, 0x0ull);
    c->eip = 0x1053a2ceu; recomp_jump(c, 0x1040b900u); return;  /* 1053a2ce JMP 0x1040b900 */
}
void fn_1053a2d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a2d3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053a2d3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053a2d6u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053a2d6 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053a2d9u, 5u, 0xffed0da2e9ull, 0x0ull);
    c->eip = 0x1053a2d9u; recomp_jump(c, 0x1040b080u); return;  /* 1053a2d9 JMP 0x1040b080 */
}
void fn_1053a2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a2f0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053a2f0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053a2f3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1053a2f3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1053a2f6u, 5u, 0xfff846d5e9ull, 0x0ull);
    c->eip = 0x1053a2f6u; recomp_jump(c, 0x104be9d0u); return;  /* 1053a2f6 JMP 0x104be9d0 */
}
void fn_1053a2fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a2fbu, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 1053a2fb LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x1053a2feu, 5u, 0xffed15fde9ull, 0x0ull);
    c->eip = 0x1053a2feu; recomp_jump(c, 0x1040b900u); return;  /* 1053a2fe JMP 0x1040b900 */
}
void fn_1053a303(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a303u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053a303 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053a306u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053a306 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053a309u, 5u, 0xffed0d72e9ull, 0x0ull);
    c->eip = 0x1053a309u; recomp_jump(c, 0x1040b080u); return;  /* 1053a309 JMP 0x1040b080 */
}
void fn_1053a320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a320u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a320 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a323u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053a323 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053a326u, 5u, 0xfff84dc5e9ull, 0x0ull);
    c->eip = 0x1053a326u; recomp_jump(c, 0x104bf0f0u); return;  /* 1053a326 JMP 0x104bf0f0 */
}
void fn_1053a340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a340u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053a340 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053a343u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1053a343 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1053a346u, 5u, 0xfff84915e9ull, 0x0ull);
    c->eip = 0x1053a346u; recomp_jump(c, 0x104bec60u); return;  /* 1053a346 JMP 0x104bec60 */
}
void fn_1053a34b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a34bu, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 1053a34b LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x1053a34eu, 5u, 0xffed15ade9ull, 0x0ull);
    c->eip = 0x1053a34eu; recomp_jump(c, 0x1040b900u); return;  /* 1053a34e JMP 0x1040b900 */
}
void fn_1053a353(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a353u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053a353 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053a356u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053a356 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053a359u, 5u, 0xffed0d22e9ull, 0x0ull);
    c->eip = 0x1053a359u; recomp_jump(c, 0x1040b080u); return;  /* 1053a359 JMP 0x1040b080 */
}
void fn_1053a370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a370u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a370 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a373u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053a373 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053a376u, 5u, 0xfff84d95e9ull, 0x0ull);
    c->eip = 0x1053a376u; recomp_jump(c, 0x104bf110u); return;  /* 1053a376 JMP 0x104bf110 */
}
void fn_1053a390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a390u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a390 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a393u, 5u, 0xfff85478e9ull, 0x0ull);
    c->eip = 0x1053a393u; recomp_jump(c, 0x104bf810u); return;  /* 1053a393 JMP 0x104bf810 */
}
void fn_1053a3b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a3b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a3b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a3b3u, 5u, 0xfff85478e9ull, 0x0ull);
    c->eip = 0x1053a3b3u; recomp_jump(c, 0x104bf830u); return;  /* 1053a3b3 JMP 0x104bf830 */
}
void fn_1053a3d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a3d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a3d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a3d3u, 5u, 0xfff85478e9ull, 0x0ull);
    c->eip = 0x1053a3d3u; recomp_jump(c, 0x104bf850u); return;  /* 1053a3d3 JMP 0x104bf850 */
}
void fn_1053a3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a3f0u, 3u, 0xe34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe3u);  /* 1053a3f0 LEA ECX,dword ptr [EBP + -0x1d] */
    s3_instruction(c, 0x1053a3f3u, 5u, 0xfff84958e9ull, 0x0ull);
    c->eip = 0x1053a3f3u; recomp_jump(c, 0x104bed50u); return;  /* 1053a3f3 JMP 0x104bed50 */
}
void fn_1053a3f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a3f8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 1053a3f8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1053a3fbu, 5u, 0xfff83cb0e9ull, 0x0ull);
    c->eip = 0x1053a3fbu; recomp_jump(c, 0x104be0b0u); return;  /* 1053a3fb JMP 0x104be0b0 */
}
void fn_1053a410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a410u, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 1053a410 LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x1053a413u, 5u, 0xfff854f8e9ull, 0x0ull);
    c->eip = 0x1053a413u; recomp_jump(c, 0x104bf910u); return;  /* 1053a413 JMP 0x104bf910 */
}
void fn_1053a430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a430u, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 1053a430 LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x1053a433u, 5u, 0xfff85568e9ull, 0x0ull);
    c->eip = 0x1053a433u; recomp_jump(c, 0x104bf9a0u); return;  /* 1053a433 JMP 0x104bf9a0 */
}
void fn_1053a450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a450u, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 1053a450 LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x1053a453u, 5u, 0xfff855e8e9ull, 0x0ull);
    c->eip = 0x1053a453u; recomp_jump(c, 0x104bfa40u); return;  /* 1053a453 JMP 0x104bfa40 */
}
void fn_1053a480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a480u, 5u, 0x10654abca1ull, 0x0ull);
    c->r[0] = rd32(0x10654abcu);  /* 1053a480 MOV EAX,dword ptr [0x10654abc] */
    s3_instruction(c, 0x1053a485u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053a485 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053a488u, 5u, 0x10654abca3ull, 0x0ull);
    wr32(0x10654abcu, (uint32_t)(c->r[0]));  /* 1053a488 MOV dword ptr [0x10654abc],EAX */
    s3_instruction(c, 0x1053a48du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053a48d RET */
}
void fn_1053a4a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a4a0u, 5u, 0x10654b24a1ull, 0x0ull);
    c->r[0] = rd32(0x10654b24u);  /* 1053a4a0 MOV EAX,dword ptr [0x10654b24] */
    s3_instruction(c, 0x1053a4a5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053a4a5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053a4a8u, 5u, 0x10654b24a3ull, 0x0ull);
    wr32(0x10654b24u, (uint32_t)(c->r[0]));  /* 1053a4a8 MOV dword ptr [0x10654b24],EAX */
    s3_instruction(c, 0x1053a4adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053a4ad RET */
}
void fn_1053a4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a4c0u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 1053a4c0 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x1053a4c6u, 5u, 0xffedfc35e9ull, 0x0ull);
    c->eip = 0x1053a4c6u; recomp_jump(c, 0x1041a100u); return;  /* 1053a4c6 JMP 0x1041a100 */
}
void fn_1053a4cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a4cbu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 1053a4cb LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x1053a4d1u, 5u, 0xfff86d1ae9ull, 0x0ull);
    c->eip = 0x1053a4d1u; recomp_jump(c, 0x104c11f0u); return;  /* 1053a4d1 JMP 0x104c11f0 */
}
void fn_1053a510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a510u, 3u, 0xc74d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc7u);  /* 1053a510 LEA ECX,dword ptr [EBP + -0x39] */
    s3_instruction(c, 0x1053a513u, 5u, 0xfff84368e9ull, 0x0ull);
    c->eip = 0x1053a513u; recomp_jump(c, 0x104be880u); return;  /* 1053a513 JMP 0x104be880 */
}
void fn_1053a518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a518u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053a518 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053a51bu, 5u, 0xfff84330e9ull, 0x0ull);
    c->eip = 0x1053a51bu; recomp_jump(c, 0x104be850u); return;  /* 1053a51b JMP 0x104be850 */
}
void fn_1053a520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a520u, 3u, 0xc64d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc6u);  /* 1053a520 LEA ECX,dword ptr [EBP + -0x3a] */
    s3_instruction(c, 0x1053a523u, 5u, 0xffed13d8e9ull, 0x0ull);
    c->eip = 0x1053a523u; recomp_jump(c, 0x1040b900u); return;  /* 1053a523 JMP 0x1040b900 */
}
void fn_1053a528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a528u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1053a528 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1053a52bu, 5u, 0xffed0b50e9ull, 0x0ull);
    c->eip = 0x1053a52bu; recomp_jump(c, 0x1040b080u); return;  /* 1053a52b JMP 0x1040b080 */
}
void fn_1053a540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a540u, 3u, 0xc74d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc7u);  /* 1053a540 LEA ECX,dword ptr [EBP + -0x39] */
    s3_instruction(c, 0x1053a543u, 5u, 0xfff844b8e9ull, 0x0ull);
    c->eip = 0x1053a543u; recomp_jump(c, 0x104bea00u); return;  /* 1053a543 JMP 0x104bea00 */
}
void fn_1053a548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a548u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053a548 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053a54bu, 5u, 0xfff84480e9ull, 0x0ull);
    c->eip = 0x1053a54bu; recomp_jump(c, 0x104be9d0u); return;  /* 1053a54b JMP 0x104be9d0 */
}
void fn_1053a550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a550u, 3u, 0xc64d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc6u);  /* 1053a550 LEA ECX,dword ptr [EBP + -0x3a] */
    s3_instruction(c, 0x1053a553u, 5u, 0xffed13a8e9ull, 0x0ull);
    c->eip = 0x1053a553u; recomp_jump(c, 0x1040b900u); return;  /* 1053a553 JMP 0x1040b900 */
}
void fn_1053a558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a558u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1053a558 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1053a55bu, 5u, 0xffed0b20e9ull, 0x0ull);
    c->eip = 0x1053a55bu; recomp_jump(c, 0x1040b080u); return;  /* 1053a55b JMP 0x1040b080 */
}
void fn_1053a570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a570u, 3u, 0xc74d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc7u);  /* 1053a570 LEA ECX,dword ptr [EBP + -0x39] */
    s3_instruction(c, 0x1053a573u, 5u, 0xfff84718e9ull, 0x0ull);
    c->eip = 0x1053a573u; recomp_jump(c, 0x104bec90u); return;  /* 1053a573 JMP 0x104bec90 */
}
void fn_1053a578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a578u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053a578 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053a57bu, 5u, 0xfff846e0e9ull, 0x0ull);
    c->eip = 0x1053a57bu; recomp_jump(c, 0x104bec60u); return;  /* 1053a57b JMP 0x104bec60 */
}
void fn_1053a580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a580u, 3u, 0xc64d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc6u);  /* 1053a580 LEA ECX,dword ptr [EBP + -0x3a] */
    s3_instruction(c, 0x1053a583u, 5u, 0xffed1378e9ull, 0x0ull);
    c->eip = 0x1053a583u; recomp_jump(c, 0x1040b900u); return;  /* 1053a583 JMP 0x1040b900 */
}
void fn_1053a588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a588u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1053a588 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1053a58bu, 5u, 0xffed0af0e9ull, 0x0ull);
    c->eip = 0x1053a58bu; recomp_jump(c, 0x1040b080u); return;  /* 1053a58b JMP 0x1040b080 */
}
void fn_1053a5d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a5d0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1053a5d0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1053a5d3u, 1u, 0x50ull, 0x0ull);
    {   /* 1053a5d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053a5d4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053a5d4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053a5d7u, 1u, 0x51ull, 0x0ull);
    {   /* 1053a5d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053a5d8u, 5u, 0xffeca923e8ull, 0x0ull);
    {   /* 1053a5d8 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053a5ddu);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1053a5ddu);
    s3_instruction(c, 0x1053a5ddu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1053a5dd ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053a5e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053a5e0 RET */
}
void fn_1053a5f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a5f0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1053a5f0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1053a5f3u, 1u, 0x50ull, 0x0ull);
    {   /* 1053a5f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053a5f4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053a5f4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053a5f7u, 1u, 0x51ull, 0x0ull);
    {   /* 1053a5f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053a5f8u, 5u, 0xffeca903e8ull, 0x0ull);
    {   /* 1053a5f8 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053a5fdu);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1053a5fdu);
    s3_instruction(c, 0x1053a5fdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1053a5fd ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053a600u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053a600 RET */
}
void fn_1053a610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a610u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1053a610 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1053a613u, 1u, 0x50ull, 0x0ull);
    {   /* 1053a613 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053a614u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053a614 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053a617u, 1u, 0x51ull, 0x0ull);
    {   /* 1053a617 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053a618u, 5u, 0xffeca8e3e8ull, 0x0ull);
    {   /* 1053a618 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053a61du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1053a61du);
    s3_instruction(c, 0x1053a61du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1053a61d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053a620u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053a620 RET */
}
void fn_1053a630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a630u, 3u, 0xee4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffeeu);  /* 1053a630 LEA ECX,dword ptr [EBP + -0x12] */
    s3_instruction(c, 0x1053a633u, 5u, 0xfff84248e9ull, 0x0ull);
    c->eip = 0x1053a633u; recomp_jump(c, 0x104be880u); return;  /* 1053a633 JMP 0x104be880 */
}
void fn_1053a650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a650u, 3u, 0xee4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffeeu);  /* 1053a650 LEA ECX,dword ptr [EBP + -0x12] */
    s3_instruction(c, 0x1053a653u, 5u, 0xfff843a8e9ull, 0x0ull);
    c->eip = 0x1053a653u; recomp_jump(c, 0x104bea00u); return;  /* 1053a653 JMP 0x104bea00 */
}
void fn_1053a670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a670u, 3u, 0xee4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffeeu);  /* 1053a670 LEA ECX,dword ptr [EBP + -0x12] */
    s3_instruction(c, 0x1053a673u, 5u, 0xfff84618e9ull, 0x0ull);
    c->eip = 0x1053a673u; recomp_jump(c, 0x104bec90u); return;  /* 1053a673 JMP 0x104bec90 */
}
void fn_1053a6f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a6f0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1053a6f0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1053a6f3u, 1u, 0x50ull, 0x0ull);
    {   /* 1053a6f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053a6f4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053a6f4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053a6f7u, 1u, 0x51ull, 0x0ull);
    {   /* 1053a6f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053a6f8u, 5u, 0xffeca803e8ull, 0x0ull);
    {   /* 1053a6f8 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053a6fdu);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1053a6fdu);
    s3_instruction(c, 0x1053a6fdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1053a6fd ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053a700u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053a700 RET */
}
void fn_1053a710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a710u, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 1053a710 LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x1053a713u, 5u, 0xfff84168e9ull, 0x0ull);
    c->eip = 0x1053a713u; recomp_jump(c, 0x104be880u); return;  /* 1053a713 JMP 0x104be880 */
}
void fn_1053a718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a718u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053a718 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a71bu, 5u, 0xfff84130e9ull, 0x0ull);
    c->eip = 0x1053a71bu; recomp_jump(c, 0x104be850u); return;  /* 1053a71b JMP 0x104be850 */
}
void fn_1053a730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a730u, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 1053a730 LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x1053a733u, 5u, 0xfff842c8e9ull, 0x0ull);
    c->eip = 0x1053a733u; recomp_jump(c, 0x104bea00u); return;  /* 1053a733 JMP 0x104bea00 */
}
void fn_1053a738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a738u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053a738 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a73bu, 5u, 0xfff84290e9ull, 0x0ull);
    c->eip = 0x1053a73bu; recomp_jump(c, 0x104be9d0u); return;  /* 1053a73b JMP 0x104be9d0 */
}
void fn_1053a750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a750u, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 1053a750 LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x1053a753u, 5u, 0xfff84538e9ull, 0x0ull);
    c->eip = 0x1053a753u; recomp_jump(c, 0x104bec90u); return;  /* 1053a753 JMP 0x104bec90 */
}
void fn_1053a758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a758u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053a758 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a75bu, 5u, 0xfff84500e9ull, 0x0ull);
    c->eip = 0x1053a75bu; recomp_jump(c, 0x104bec60u); return;  /* 1053a75b JMP 0x104bec60 */
}
void fn_1053a770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a770u, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 1053a770 LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x1053a773u, 5u, 0xfff84108e9ull, 0x0ull);
    c->eip = 0x1053a773u; recomp_jump(c, 0x104be880u); return;  /* 1053a773 JMP 0x104be880 */
}
void fn_1053a790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a790u, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 1053a790 LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x1053a793u, 5u, 0xfff84268e9ull, 0x0ull);
    c->eip = 0x1053a793u; recomp_jump(c, 0x104bea00u); return;  /* 1053a793 JMP 0x104bea00 */
}
void fn_1053a7b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a7b0u, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 1053a7b0 LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x1053a7b3u, 5u, 0xfff844d8e9ull, 0x0ull);
    c->eip = 0x1053a7b3u; recomp_jump(c, 0x104bec90u); return;  /* 1053a7b3 JMP 0x104bec90 */
}
void fn_1053a7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a7d0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053a7d0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053a7d3u, 5u, 0xfff84b28e9ull, 0x0ull);
    c->eip = 0x1053a7d3u; recomp_jump(c, 0x104bf300u); return;  /* 1053a7d3 JMP 0x104bf300 */
}
void fn_1053a7f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a7f0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053a7f0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053a7f3u, 5u, 0xfff84c08e9ull, 0x0ull);
    c->eip = 0x1053a7f3u; recomp_jump(c, 0x104bf400u); return;  /* 1053a7f3 JMP 0x104bf400 */
}
void fn_1053a810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a810u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053a810 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053a813u, 5u, 0xfff84d48e9ull, 0x0ull);
    c->eip = 0x1053a813u; recomp_jump(c, 0x104bf560u); return;  /* 1053a813 JMP 0x104bf560 */
}
void fn_1053a830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a830u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1053a830 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053a833u, 5u, 0xffee4b28e9ull, 0x0ull);
    c->eip = 0x1053a833u; recomp_jump(c, 0x1041f360u); return;  /* 1053a833 JMP 0x1041f360 */
}
void fn_1053a860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a860u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1053a860 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1053a863u, 1u, 0x50ull, 0x0ull);
    {   /* 1053a863 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053a864u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053a864 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053a867u, 1u, 0x51ull, 0x0ull);
    {   /* 1053a867 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053a868u, 5u, 0xffeca693e8ull, 0x0ull);
    {   /* 1053a868 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053a86du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1053a86du);
    s3_instruction(c, 0x1053a86du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1053a86d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053a870u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053a870 RET */
}
void fn_1053a880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a880u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053a880 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053a883u, 5u, 0xfff8c828e9ull, 0x0ull);
    c->eip = 0x1053a883u; recomp_jump(c, 0x104c70b0u); return;  /* 1053a883 JMP 0x104c70b0 */
}
void fn_1053a888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a888u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1053a888 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053a88bu, 5u, 0xfff27a80e9ull, 0x0ull);
    c->eip = 0x1053a88bu; recomp_jump(c, 0x10462310u); return;  /* 1053a88b JMP 0x10462310 */
}
void fn_1053a8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a8a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a8a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a8a3u, 5u, 0xfff8c808e9ull, 0x0ull);
    c->eip = 0x1053a8a3u; recomp_jump(c, 0x104c70b0u); return;  /* 1053a8a3 JMP 0x104c70b0 */
}
void fn_1053a8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a8c0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053a8c0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053a8c3u, 5u, 0xfff8c7e8e9ull, 0x0ull);
    c->eip = 0x1053a8c3u; recomp_jump(c, 0x104c70b0u); return;  /* 1053a8c3 JMP 0x104c70b0 */
}
void fn_1053a8c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a8c8u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1053a8c8 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053a8cbu, 5u, 0xfff27a40e9ull, 0x0ull);
    c->eip = 0x1053a8cbu; recomp_jump(c, 0x10462310u); return;  /* 1053a8cb JMP 0x10462310 */
}
void fn_1053a8e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a8e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a8e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a8e3u, 5u, 0xfff8c7c8e9ull, 0x0ull);
    c->eip = 0x1053a8e3u; recomp_jump(c, 0x104c70b0u); return;  /* 1053a8e3 JMP 0x104c70b0 */
}
void fn_1053a900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a900u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053a900 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053a903u, 5u, 0xfff6b1d8e9ull, 0x0ull);
    c->eip = 0x1053a903u; recomp_jump(c, 0x104a5ae0u); return;  /* 1053a903 JMP 0x104a5ae0 */
}
void fn_1053a908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a908u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053a908 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053a90bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 1053a90b ADD ECX,0x4 */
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
    s3_instruction(c, 0x1053a90eu, 5u, 0xfff8d88de9ull, 0x0ull);
    c->eip = 0x1053a90eu; recomp_jump(c, 0x104c81a0u); return;  /* 1053a90e JMP 0x104c81a0 */
}
void fn_1053a913(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a913u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053a913 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053a916u, 3u, 0x10c183ull, 0x0ull);
    {   /* 1053a916 ADD ECX,0x10 */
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
    s3_instruction(c, 0x1053a919u, 5u, 0xffee04d2e9ull, 0x0ull);
    c->eip = 0x1053a919u; recomp_jump(c, 0x1041adf0u); return;  /* 1053a919 JMP 0x1041adf0 */
}
void fn_1053a91e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a91eu, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1053a91e LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053a921u, 5u, 0xffee809ae9ull, 0x0ull);
    c->eip = 0x1053a921u; recomp_jump(c, 0x104229c0u); return;  /* 1053a921 JMP 0x104229c0 */
}
void fn_1053a926(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a926u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053a926 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053a929u, 3u, 0x50c183ull, 0x0ull);
    {   /* 1053a929 ADD ECX,0x50 */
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
    s3_instruction(c, 0x1053a92cu, 5u, 0xffee7f6fe9ull, 0x0ull);
    c->eip = 0x1053a92cu; recomp_jump(c, 0x104228a0u); return;  /* 1053a92c JMP 0x104228a0 */
}
void fn_1053a931(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a931u, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 1053a931 LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x1053a934u, 5u, 0xfff69837e9ull, 0x0ull);
    c->eip = 0x1053a934u; recomp_jump(c, 0x104a4170u); return;  /* 1053a934 JMP 0x104a4170 */
}
void fn_1053a939(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a939u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053a939 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053a93cu, 3u, 0x64c183ull, 0x0ull);
    {   /* 1053a93c ADD ECX,0x64 */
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
    s3_instruction(c, 0x1053a93fu, 5u, 0xfff6972ce9ull, 0x0ull);
    c->eip = 0x1053a93fu; recomp_jump(c, 0x104a4070u); return;  /* 1053a93f JMP 0x104a4070 */
}
void fn_1053a944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a944u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053a944 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053a947u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 1053a947 ADD ECX,0x8c */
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
    s3_instruction(c, 0x1053a94du, 5u, 0xfff961aee9ull, 0x0ull);
    c->eip = 0x1053a94du; recomp_jump(c, 0x104d0b00u); return;  /* 1053a94d JMP 0x104d0b00 */
}
void fn_1053a960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a960u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a960 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a963u, 5u, 0xfff6b178e9ull, 0x0ull);
    c->eip = 0x1053a963u; recomp_jump(c, 0x104a5ae0u); return;  /* 1053a963 JMP 0x104a5ae0 */
}
void fn_1053a968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a968u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 1053a968 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053a96cu, 6u, 0xe840full, 0x0ull);
    if (c->eflags_zf) { goto L_1053a980; }  /* 1053a96c JE 0x1053a980 */
    s3_instruction(c, 0x1053a972u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a972 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a975u, 3u, 0x4c083ull, 0x0ull);
    {   /* 1053a975 ADD EAX,0x4 */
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
    s3_instruction(c, 0x1053a978u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1053a978 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1053a97bu, 5u, 0x7e9ull, 0x0ull);
    goto L_1053a987;  /* 1053a97b JMP 0x1053a987 */
L_1053a980: ;
    s3_instruction(c, 0x1053a980u, 7u, 0xec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x0u));  /* 1053a980 MOV dword ptr [EBP + -0x14],0x0 */
L_1053a987: ;
    s3_instruction(c, 0x1053a987u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053a987 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053a98au, 5u, 0xfff8d811e9ull, 0x0ull);
    c->eip = 0x1053a98au; recomp_jump(c, 0x104c81a0u); return;  /* 1053a98a JMP 0x104c81a0 */
}
void fn_1053a98f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a98fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a98f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a992u, 3u, 0x10c183ull, 0x0ull);
    {   /* 1053a992 ADD ECX,0x10 */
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
    s3_instruction(c, 0x1053a995u, 5u, 0xffee0456e9ull, 0x0ull);
    c->eip = 0x1053a995u; recomp_jump(c, 0x1041adf0u); return;  /* 1053a995 JMP 0x1041adf0 */
}
void fn_1053a99a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a99au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a99a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a99du, 3u, 0x50c183ull, 0x0ull);
    {   /* 1053a99d ADD ECX,0x50 */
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
    s3_instruction(c, 0x1053a9a0u, 5u, 0xffee7efbe9ull, 0x0ull);
    c->eip = 0x1053a9a0u; recomp_jump(c, 0x104228a0u); return;  /* 1053a9a0 JMP 0x104228a0 */
}
void fn_1053a9a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a9a5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053a9a5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a9a8u, 3u, 0x64c183ull, 0x0ull);
    {   /* 1053a9a8 ADD ECX,0x64 */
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
    s3_instruction(c, 0x1053a9abu, 5u, 0xfff696c0e9ull, 0x0ull);
    c->eip = 0x1053a9abu; recomp_jump(c, 0x104a4070u); return;  /* 1053a9ab JMP 0x104a4070 */
}
void fn_1053a9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a9c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053a9c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053a9c3u, 5u, 0xfff967c8e9ull, 0x0ull);
    c->eip = 0x1053a9c3u; recomp_jump(c, 0x104d1190u); return;  /* 1053a9c3 JMP 0x104d1190 */
}
void fn_1053a9c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a9c8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1053a9c8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1053a9cbu, 5u, 0xffefebe0e9ull, 0x0ull);
    c->eip = 0x1053a9cbu; recomp_jump(c, 0x104395b0u); return;  /* 1053a9cb JMP 0x104395b0 */
}
void fn_1053a9e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a9e0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 1053a9e0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1053a9e3u, 5u, 0xfff4bd68e9ull, 0x0ull);
    c->eip = 0x1053a9e3u; recomp_jump(c, 0x10486750u); return;  /* 1053a9e3 JMP 0x10486750 */
}
void fn_1053a9e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a9e8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 1053a9e8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x1053a9ebu, 5u, 0xfff967a0e9ull, 0x0ull);
    c->eip = 0x1053a9ebu; recomp_jump(c, 0x104d1190u); return;  /* 1053a9eb JMP 0x104d1190 */
}
void fn_1053a9f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053a9f0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 1053a9f0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x1053a9f3u, 5u, 0xfff4c568e9ull, 0x0ull);
    c->eip = 0x1053a9f3u; recomp_jump(c, 0x10486f60u); return;  /* 1053a9f3 JMP 0x10486f60 */
}
void fn_1053aa10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053aa10u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1053aa10 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053aa13u, 1u, 0x50ull, 0x0ull);
    {   /* 1053aa13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053aa14u, 5u, 0xfffdc9ade8ull, 0x0ull);
    {   /* 1053aa14 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053aa19u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053aa19u);
    s3_instruction(c, 0x1053aa19u, 1u, 0x59ull, 0x0ull);
    {   /* 1053aa19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053aa1au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053aa1a RET */
}
void fn_1053aa30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053aa30u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1053aa30 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053aa33u, 1u, 0x50ull, 0x0ull);
    {   /* 1053aa33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053aa34u, 5u, 0xfffdc98de8ull, 0x0ull);
    {   /* 1053aa34 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053aa39u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053aa39u);
    s3_instruction(c, 0x1053aa39u, 1u, 0x59ull, 0x0ull);
    {   /* 1053aa39 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053aa3au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053aa3a RET */
}
void fn_1053aa50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053aa50u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 1053aa50 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1053aa53u, 5u, 0xfff4c508e9ull, 0x0ull);
    c->eip = 0x1053aa53u; recomp_jump(c, 0x10486f60u); return;  /* 1053aa53 JMP 0x10486f60 */
}
void fn_1053aa70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053aa70u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1053aa70 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1053aa73u, 5u, 0xffefeb38e9ull, 0x0ull);
    c->eip = 0x1053aa73u; recomp_jump(c, 0x104395b0u); return;  /* 1053aa73 JMP 0x104395b0 */
}
void fn_1053aa90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053aa90u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1053aa90 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053aa93u, 1u, 0x50ull, 0x0ull);
    {   /* 1053aa93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053aa94u, 5u, 0xfffdc92de8ull, 0x0ull);
    {   /* 1053aa94 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053aa99u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053aa99u);
    s3_instruction(c, 0x1053aa99u, 1u, 0x59ull, 0x0ull);
    {   /* 1053aa99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053aa9au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053aa9a RET */
}
void fn_1053aa9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053aa9bu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 1053aa9b MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053aa9eu, 1u, 0x50ull, 0x0ull);
    {   /* 1053aa9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053aa9fu, 5u, 0xfffdc922e8ull, 0x0ull);
    {   /* 1053aa9f CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053aaa4u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053aaa4u);
    s3_instruction(c, 0x1053aaa4u, 1u, 0x59ull, 0x0ull);
    {   /* 1053aaa4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053aaa5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053aaa5 RET */
}
void fn_1053aaa6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053aaa6u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 1053aaa6 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1053aaa9u, 1u, 0x50ull, 0x0ull);
    {   /* 1053aaa9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053aaaau, 5u, 0xfffdc917e8ull, 0x0ull);
    {   /* 1053aaaa CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053aaafu);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053aaafu);
    s3_instruction(c, 0x1053aaafu, 1u, 0x59ull, 0x0ull);
    {   /* 1053aaaf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053aab0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053aab0 RET */
}
void fn_1053aac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053aac0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053aac0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053aac3u, 5u, 0xfff8e308e9ull, 0x0ull);
    c->eip = 0x1053aac3u; recomp_jump(c, 0x104c8dd0u); return;  /* 1053aac3 JMP 0x104c8dd0 */
}
void fn_1053aac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053aac8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053aac8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053aacbu, 3u, 0x4c183ull, 0x0ull);
    {   /* 1053aacb ADD ECX,0x4 */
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
    s3_instruction(c, 0x1053aaceu, 5u, 0xfffb1cdde9ull, 0x0ull);
    c->eip = 0x1053aaceu; recomp_jump(c, 0x104ec7b0u); return;  /* 1053aace JMP 0x104ec7b0 */
}
void fn_1053aad3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053aad3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053aad3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053aad6u, 3u, 0x14c183ull, 0x0ull);
    {   /* 1053aad6 ADD ECX,0x14 */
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
    s3_instruction(c, 0x1053aad9u, 5u, 0xffec72b2e9ull, 0x0ull);
    c->eip = 0x1053aad9u; recomp_jump(c, 0x10401d90u); return;  /* 1053aad9 JMP 0x10401d90 */
}
void fn_1053aaf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053aaf0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053aaf0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053aaf3u, 5u, 0xfff8e2d8e9ull, 0x0ull);
    c->eip = 0x1053aaf3u; recomp_jump(c, 0x104c8dd0u); return;  /* 1053aaf3 JMP 0x104c8dd0 */
}
void fn_1053ab10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ab10u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 1053ab10 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x1053ab13u, 5u, 0xffec7278e9ull, 0x0ull);
    c->eip = 0x1053ab13u; recomp_jump(c, 0x10401d90u); return;  /* 1053ab13 JMP 0x10401d90 */
}
void fn_1053ab18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ab18u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053ab18 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053ab1bu, 5u, 0xffec7270e9ull, 0x0ull);
    c->eip = 0x1053ab1bu; recomp_jump(c, 0x10401d90u); return;  /* 1053ab1b JMP 0x10401d90 */
}
void fn_1053ab20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ab20u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053ab20 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053ab23u, 5u, 0xffec7268e9ull, 0x0ull);
    c->eip = 0x1053ab23u; recomp_jump(c, 0x10401d90u); return;  /* 1053ab23 JMP 0x10401d90 */
}
void fn_1053ab28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ab28u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 1053ab28 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x1053ab2bu, 5u, 0xfff8df80e9ull, 0x0ull);
    c->eip = 0x1053ab2bu; recomp_jump(c, 0x104c8ab0u); return;  /* 1053ab2b JMP 0x104c8ab0 */
}
void fn_1053ab40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ab40u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 1053ab40 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x1053ab43u, 5u, 0xffec7248e9ull, 0x0ull);
    c->eip = 0x1053ab43u; recomp_jump(c, 0x10401d90u); return;  /* 1053ab43 JMP 0x10401d90 */
}
void fn_1053ab48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ab48u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053ab48 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053ab4bu, 5u, 0xffec7240e9ull, 0x0ull);
    c->eip = 0x1053ab4bu; recomp_jump(c, 0x10401d90u); return;  /* 1053ab4b JMP 0x10401d90 */
}
void fn_1053ab50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ab50u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 1053ab50 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x1053ab53u, 5u, 0xfff8df58e9ull, 0x0ull);
    c->eip = 0x1053ab53u; recomp_jump(c, 0x104c8ab0u); return;  /* 1053ab53 JMP 0x104c8ab0 */
}
void fn_1053ab70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ab70u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 1053ab70 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1053ab73u, 5u, 0xfff90438e9ull, 0x0ull);
    c->eip = 0x1053ab73u; recomp_jump(c, 0x104cafb0u); return;  /* 1053ab73 JMP 0x104cafb0 */
}
void fn_1053ab78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ab78u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 1053ab78 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1053ab7bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053ab7b ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053ab7eu, 5u, 0xffec720de9ull, 0x0ull);
    c->eip = 0x1053ab7eu; recomp_jump(c, 0x10401d90u); return;  /* 1053ab7e JMP 0x10401d90 */
}
void fn_1053ab83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ab83u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 1053ab83 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1053ab86u, 3u, 0xcc183ull, 0x0ull);
    {   /* 1053ab86 ADD ECX,0xc */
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
    s3_instruction(c, 0x1053ab89u, 5u, 0xffec7202e9ull, 0x0ull);
    c->eip = 0x1053ab89u; recomp_jump(c, 0x10401d90u); return;  /* 1053ab89 JMP 0x10401d90 */
}
void fn_1053ab8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ab8eu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 1053ab8e MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1053ab91u, 3u, 0x10c183ull, 0x0ull);
    {   /* 1053ab91 ADD ECX,0x10 */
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
    s3_instruction(c, 0x1053ab94u, 5u, 0xffec71f7e9ull, 0x0ull);
    c->eip = 0x1053ab94u; recomp_jump(c, 0x10401d90u); return;  /* 1053ab94 JMP 0x10401d90 */
}
void fn_1053ab99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ab99u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 1053ab99 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1053ab9cu, 3u, 0x14c183ull, 0x0ull);
    {   /* 1053ab9c ADD ECX,0x14 */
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
    s3_instruction(c, 0x1053ab9fu, 5u, 0xffec71ece9ull, 0x0ull);
    c->eip = 0x1053ab9fu; recomp_jump(c, 0x10401d90u); return;  /* 1053ab9f JMP 0x10401d90 */
}
void fn_1053aba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053aba4u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 1053aba4 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1053aba7u, 3u, 0x20c183ull, 0x0ull);
    {   /* 1053aba7 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053abaau, 5u, 0xfff95f51e9ull, 0x0ull);
    c->eip = 0x1053abaau; recomp_jump(c, 0x104d0b00u); return;  /* 1053abaa JMP 0x104d0b00 */
}
void fn_1053abaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053abafu, 3u, 0xd74d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd7u);  /* 1053abaf LEA ECX,dword ptr [EBP + -0x29] */
    s3_instruction(c, 0x1053abb2u, 5u, 0xfff8ffa9e9ull, 0x0ull);
    c->eip = 0x1053abb2u; recomp_jump(c, 0x104cab60u); return;  /* 1053abb2 JMP 0x104cab60 */
}
void fn_1053abb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053abb7u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 1053abb7 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1053abbau, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1053abba ADD ECX,0x3c */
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
    s3_instruction(c, 0x1053abbdu, 5u, 0xfff8fe8ee9ull, 0x0ull);
    c->eip = 0x1053abbdu; recomp_jump(c, 0x104caa50u); return;  /* 1053abbd JMP 0x104caa50 */
}
void fn_1053abd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053abd0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053abd0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053abd3u, 5u, 0xfff903d8e9ull, 0x0ull);
    c->eip = 0x1053abd3u; recomp_jump(c, 0x104cafb0u); return;  /* 1053abd3 JMP 0x104cafb0 */
}
void fn_1053abd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053abd8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053abd8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053abdbu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053abdb ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053abdeu, 5u, 0xffec71ade9ull, 0x0ull);
    c->eip = 0x1053abdeu; recomp_jump(c, 0x10401d90u); return;  /* 1053abde JMP 0x10401d90 */
}
void fn_1053abe3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053abe3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053abe3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053abe6u, 3u, 0xcc183ull, 0x0ull);
    {   /* 1053abe6 ADD ECX,0xc */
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
    s3_instruction(c, 0x1053abe9u, 5u, 0xffec71a2e9ull, 0x0ull);
    c->eip = 0x1053abe9u; recomp_jump(c, 0x10401d90u); return;  /* 1053abe9 JMP 0x10401d90 */
}
void fn_1053abee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053abeeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053abee MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053abf1u, 3u, 0x10c183ull, 0x0ull);
    {   /* 1053abf1 ADD ECX,0x10 */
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
    s3_instruction(c, 0x1053abf4u, 5u, 0xffec7197e9ull, 0x0ull);
    c->eip = 0x1053abf4u; recomp_jump(c, 0x10401d90u); return;  /* 1053abf4 JMP 0x10401d90 */
}
void fn_1053abf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053abf9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053abf9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053abfcu, 3u, 0x14c183ull, 0x0ull);
    {   /* 1053abfc ADD ECX,0x14 */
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
    s3_instruction(c, 0x1053abffu, 5u, 0xffec718ce9ull, 0x0ull);
    c->eip = 0x1053abffu; recomp_jump(c, 0x10401d90u); return;  /* 1053abff JMP 0x10401d90 */
}
void fn_1053ac04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ac04u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053ac04 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053ac07u, 3u, 0x20c183ull, 0x0ull);
    {   /* 1053ac07 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053ac0au, 5u, 0xfff95ef1e9ull, 0x0ull);
    c->eip = 0x1053ac0au; recomp_jump(c, 0x104d0b00u); return;  /* 1053ac0a JMP 0x104d0b00 */
}
void fn_1053ac0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ac0fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053ac0f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053ac12u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 1053ac12 ADD ECX,0x3c */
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
    s3_instruction(c, 0x1053ac15u, 5u, 0xfff8fe36e9ull, 0x0ull);
    c->eip = 0x1053ac15u; recomp_jump(c, 0x104caa50u); return;  /* 1053ac15 JMP 0x104caa50 */
}
void fn_1053ac30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ac30u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1053ac30 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x1053ac33u, 5u, 0xffec7158e9ull, 0x0ull);
    c->eip = 0x1053ac33u; recomp_jump(c, 0x10401d90u); return;  /* 1053ac33 JMP 0x10401d90 */
}
void fn_1053ac38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ac38u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 1053ac38 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x1053ac3bu, 5u, 0xffec7150e9ull, 0x0ull);
    c->eip = 0x1053ac3bu; recomp_jump(c, 0x10401d90u); return;  /* 1053ac3b JMP 0x10401d90 */
}
void fn_1053ac40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ac40u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 1053ac40 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x1053ac43u, 5u, 0xffec7148e9ull, 0x0ull);
    c->eip = 0x1053ac43u; recomp_jump(c, 0x10401d90u); return;  /* 1053ac43 JMP 0x10401d90 */
}
void fn_1053ac48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ac48u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 1053ac48 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x1053ac4bu, 5u, 0xffec7140e9ull, 0x0ull);
    c->eip = 0x1053ac4bu; recomp_jump(c, 0x10401d90u); return;  /* 1053ac4b JMP 0x10401d90 */
}
void fn_1053ac50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ac50u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 1053ac50 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x1053ac53u, 5u, 0xffec7138e9ull, 0x0ull);
    c->eip = 0x1053ac53u; recomp_jump(c, 0x10401d90u); return;  /* 1053ac53 JMP 0x10401d90 */
}
void fn_1053ac58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ac58u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 1053ac58 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x1053ac5bu, 5u, 0xffec7130e9ull, 0x0ull);
    c->eip = 0x1053ac5bu; recomp_jump(c, 0x10401d90u); return;  /* 1053ac5b JMP 0x10401d90 */
}
void fn_1053ac60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ac60u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 1053ac60 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x1053ac63u, 5u, 0xffec7128e9ull, 0x0ull);
    c->eip = 0x1053ac63u; recomp_jump(c, 0x10401d90u); return;  /* 1053ac63 JMP 0x10401d90 */
}
void fn_1053ac68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ac68u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 1053ac68 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x1053ac6bu, 5u, 0xffec7120e9ull, 0x0ull);
    c->eip = 0x1053ac6bu; recomp_jump(c, 0x10401d90u); return;  /* 1053ac6b JMP 0x10401d90 */
}
void fn_1053ac70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ac70u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053ac70 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053ac73u, 5u, 0xffec7118e9ull, 0x0ull);
    c->eip = 0x1053ac73u; recomp_jump(c, 0x10401d90u); return;  /* 1053ac73 JMP 0x10401d90 */
}
void fn_1053ac78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ac78u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053ac78 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053ac7bu, 5u, 0xffec7110e9ull, 0x0ull);
    c->eip = 0x1053ac7bu; recomp_jump(c, 0x10401d90u); return;  /* 1053ac7b JMP 0x10401d90 */
}
void fn_1053ac80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ac80u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1053ac80 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1053ac83u, 5u, 0xffec7108e9ull, 0x0ull);
    c->eip = 0x1053ac83u; recomp_jump(c, 0x10401d90u); return;  /* 1053ac83 JMP 0x10401d90 */
}
void fn_1053ac88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ac88u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1053ac88 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1053ac8bu, 5u, 0xffec7100e9ull, 0x0ull);
    c->eip = 0x1053ac8bu; recomp_jump(c, 0x10401d90u); return;  /* 1053ac8b JMP 0x10401d90 */
}
void fn_1053ac90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ac90u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 1053ac90 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x1053ac93u, 5u, 0xffec70f8e9ull, 0x0ull);
    c->eip = 0x1053ac93u; recomp_jump(c, 0x10401d90u); return;  /* 1053ac93 JMP 0x10401d90 */
}
void fn_1053ac98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ac98u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 1053ac98 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x1053ac9bu, 5u, 0xffec70f0e9ull, 0x0ull);
    c->eip = 0x1053ac9bu; recomp_jump(c, 0x10401d90u); return;  /* 1053ac9b JMP 0x10401d90 */
}
void fn_1053acb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053acb0u, 6u, 0xfffff7f08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7f0u);  /* 1053acb0 LEA ECX,dword ptr [EBP + -0x810] */
    s3_instruction(c, 0x1053acb6u, 5u, 0xffec70d5e9ull, 0x0ull);
    c->eip = 0x1053acb6u; recomp_jump(c, 0x10401d90u); return;  /* 1053acb6 JMP 0x10401d90 */
}
void fn_1053acd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053acd0u, 6u, 0xfffff7ac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7acu);  /* 1053acd0 LEA ECX,dword ptr [EBP + -0x854] */
    s3_instruction(c, 0x1053acd6u, 5u, 0xfff702c5e9ull, 0x0ull);
    c->eip = 0x1053acd6u; recomp_jump(c, 0x104aafa0u); return;  /* 1053acd6 JMP 0x104aafa0 */
}
void fn_1053acdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053acdbu, 6u, 0xffffef788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef78u);  /* 1053acdb LEA ECX,dword ptr [EBP + -0x1088] */
    s3_instruction(c, 0x1053ace1u, 5u, 0xfff702bae9ull, 0x0ull);
    c->eip = 0x1053ace1u; recomp_jump(c, 0x104aafa0u); return;  /* 1053ace1 JMP 0x104aafa0 */
}
void fn_1053acf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053acf0u, 6u, 0xfffff7f08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7f0u);  /* 1053acf0 LEA ECX,dword ptr [EBP + -0x810] */
    s3_instruction(c, 0x1053acf6u, 5u, 0xffec7095e9ull, 0x0ull);
    c->eip = 0x1053acf6u; recomp_jump(c, 0x10401d90u); return;  /* 1053acf6 JMP 0x10401d90 */
}
void fn_1053ad10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ad10u, 6u, 0xfffff7508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff750u);  /* 1053ad10 LEA ECX,dword ptr [EBP + -0x8b0] */
    s3_instruction(c, 0x1053ad16u, 5u, 0xfff96475e9ull, 0x0ull);
    c->eip = 0x1053ad16u; recomp_jump(c, 0x104d1190u); return;  /* 1053ad16 JMP 0x104d1190 */
}
void fn_1053ad40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ad40u, 6u, 0xfffff7488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff748u);  /* 1053ad40 LEA ECX,dword ptr [EBP + -0x8b8] */
    s3_instruction(c, 0x1053ad46u, 5u, 0xfff96445e9ull, 0x0ull);
    c->eip = 0x1053ad46u; recomp_jump(c, 0x104d1190u); return;  /* 1053ad46 JMP 0x104d1190 */
}
void fn_1053ad60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ad60u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053ad60 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053ad63u, 5u, 0xfff90268e9ull, 0x0ull);
    c->eip = 0x1053ad63u; recomp_jump(c, 0x104cafd0u); return;  /* 1053ad63 JMP 0x104cafd0 */
}
void fn_1053ad80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ad80u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1053ad80 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053ad83u, 5u, 0xfff90068e9ull, 0x0ull);
    c->eip = 0x1053ad83u; recomp_jump(c, 0x104cadf0u); return;  /* 1053ad83 JMP 0x104cadf0 */
}
void fn_1053ad88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ad88u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053ad88 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053ad8bu, 3u, 0x20c183ull, 0x0ull);
    {   /* 1053ad8b ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053ad8eu, 5u, 0xfff8ff2de9ull, 0x0ull);
    c->eip = 0x1053ad8eu; recomp_jump(c, 0x104cacc0u); return;  /* 1053ad8e JMP 0x104cacc0 */
}
void fn_1053ad93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ad93u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053ad93 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053ad96u, 3u, 0x24c183ull, 0x0ull);
    {   /* 1053ad96 ADD ECX,0x24 */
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
    s3_instruction(c, 0x1053ad99u, 5u, 0xfff8ff42e9ull, 0x0ull);
    c->eip = 0x1053ad99u; recomp_jump(c, 0x104cace0u); return;  /* 1053ad99 JMP 0x104cace0 */
}
void fn_1053adb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053adb0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053adb0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053adb3u, 3u, 0x20c183ull, 0x0ull);
    {   /* 1053adb3 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053adb6u, 5u, 0xfff8ff05e9ull, 0x0ull);
    c->eip = 0x1053adb6u; recomp_jump(c, 0x104cacc0u); return;  /* 1053adb6 JMP 0x104cacc0 */
}
void fn_1053adbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053adbbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053adbb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053adbeu, 3u, 0x24c183ull, 0x0ull);
    {   /* 1053adbe ADD ECX,0x24 */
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
    s3_instruction(c, 0x1053adc1u, 5u, 0xfff8ff1ae9ull, 0x0ull);
    c->eip = 0x1053adc1u; recomp_jump(c, 0x104cace0u); return;  /* 1053adc1 JMP 0x104cace0 */
}
void fn_1053ae00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ae00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053ae00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053ae03u, 5u, 0xfff93d78e9ull, 0x0ull);
    c->eip = 0x1053ae03u; recomp_jump(c, 0x104ceb80u); return;  /* 1053ae03 JMP 0x104ceb80 */
}
void fn_1053ae08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ae08u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053ae08 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053ae0bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 1053ae0b ADD ECX,0x4 */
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
    s3_instruction(c, 0x1053ae0eu, 5u, 0xfffb199de9ull, 0x0ull);
    c->eip = 0x1053ae0eu; recomp_jump(c, 0x104ec7b0u); return;  /* 1053ae0e JMP 0x104ec7b0 */
}
void fn_1053ae13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ae13u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053ae13 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053ae16u, 3u, 0x18c183ull, 0x0ull);
    {   /* 1053ae16 ADD ECX,0x18 */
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
    s3_instruction(c, 0x1053ae19u, 5u, 0xffec6f72e9ull, 0x0ull);
    c->eip = 0x1053ae19u; recomp_jump(c, 0x10401d90u); return;  /* 1053ae19 JMP 0x10401d90 */
}
void fn_1053ae30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ae30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053ae30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053ae33u, 5u, 0xfff93d48e9ull, 0x0ull);
    c->eip = 0x1053ae33u; recomp_jump(c, 0x104ceb80u); return;  /* 1053ae33 JMP 0x104ceb80 */
}
void fn_1053ae50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ae50u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1053ae50 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1053ae53u, 5u, 0xfff8dc58e9ull, 0x0ull);
    c->eip = 0x1053ae53u; recomp_jump(c, 0x104c8ab0u); return;  /* 1053ae53 JMP 0x104c8ab0 */
}
void fn_1053ae70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ae70u, 6u, 0xffffdfec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdfecu);  /* 1053ae70 LEA ECX,dword ptr [EBP + -0x2014] */
    s3_instruction(c, 0x1053ae76u, 5u, 0xffec6f15e9ull, 0x0ull);
    c->eip = 0x1053ae76u; recomp_jump(c, 0x10401d90u); return;  /* 1053ae76 JMP 0x10401d90 */
}
void fn_1053ae7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ae7bu, 6u, 0xffffdfd48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdfd4u);  /* 1053ae7b LEA ECX,dword ptr [EBP + -0x202c] */
    s3_instruction(c, 0x1053ae81u, 5u, 0xffec6f0ae9ull, 0x0ull);
    c->eip = 0x1053ae81u; recomp_jump(c, 0x10401d90u); return;  /* 1053ae81 JMP 0x10401d90 */
}
void fn_1053ae86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ae86u, 6u, 0xffffdfdc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdfdcu);  /* 1053ae86 LEA ECX,dword ptr [EBP + -0x2024] */
    s3_instruction(c, 0x1053ae8cu, 5u, 0xffec6effe9ull, 0x0ull);
    c->eip = 0x1053ae8cu; recomp_jump(c, 0x10401d90u); return;  /* 1053ae8c JMP 0x10401d90 */
}
void fn_1053ae91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ae91u, 6u, 0xffffdfe48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdfe4u);  /* 1053ae91 LEA ECX,dword ptr [EBP + -0x201c] */
    s3_instruction(c, 0x1053ae97u, 5u, 0xffec6ef4e9ull, 0x0ull);
    c->eip = 0x1053ae97u; recomp_jump(c, 0x10401d90u); return;  /* 1053ae97 JMP 0x10401d90 */
}
void fn_1053ae9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ae9cu, 6u, 0xffffdfe08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdfe0u);  /* 1053ae9c LEA ECX,dword ptr [EBP + -0x2020] */
    s3_instruction(c, 0x1053aea2u, 5u, 0xffec6ee9e9ull, 0x0ull);
    c->eip = 0x1053aea2u; recomp_jump(c, 0x10401d90u); return;  /* 1053aea2 JMP 0x10401d90 */
}
void fn_1053aea7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053aea7u, 6u, 0xffffdfe88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdfe8u);  /* 1053aea7 LEA ECX,dword ptr [EBP + -0x2018] */
    s3_instruction(c, 0x1053aeadu, 5u, 0xffec6edee9ull, 0x0ull);
    c->eip = 0x1053aeadu; recomp_jump(c, 0x10401d90u); return;  /* 1053aead JMP 0x10401d90 */
}
void fn_1053aeb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053aeb2u, 6u, 0xffffdfac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdfacu);  /* 1053aeb2 LEA ECX,dword ptr [EBP + -0x2054] */
    s3_instruction(c, 0x1053aeb8u, 5u, 0xffec6ed3e9ull, 0x0ull);
    c->eip = 0x1053aeb8u; recomp_jump(c, 0x10401d90u); return;  /* 1053aeb8 JMP 0x10401d90 */
}
void fn_1053aebd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053aebdu, 6u, 0xffffdfb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdfb4u);  /* 1053aebd LEA ECX,dword ptr [EBP + -0x204c] */
    s3_instruction(c, 0x1053aec3u, 5u, 0xfff8dbe8e9ull, 0x0ull);
    c->eip = 0x1053aec3u; recomp_jump(c, 0x104c8ab0u); return;  /* 1053aec3 JMP 0x104c8ab0 */
}
void fn_1053aee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053aee0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053aee0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053aee3u, 5u, 0xffec6ea8e9ull, 0x0ull);
    c->eip = 0x1053aee3u; recomp_jump(c, 0x10401d90u); return;  /* 1053aee3 JMP 0x10401d90 */
}
void fn_1053aee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053aee8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1053aee8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1053aeebu, 5u, 0xffec6ea0e9ull, 0x0ull);
    c->eip = 0x1053aeebu; recomp_jump(c, 0x10401d90u); return;  /* 1053aeeb JMP 0x10401d90 */
}
void fn_1053aef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053aef0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1053aef0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1053aef3u, 5u, 0xffec6e98e9ull, 0x0ull);
    c->eip = 0x1053aef3u; recomp_jump(c, 0x10401d90u); return;  /* 1053aef3 JMP 0x10401d90 */
}
void fn_1053aef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053aef8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053aef8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053aefbu, 5u, 0xffec6e90e9ull, 0x0ull);
    c->eip = 0x1053aefbu; recomp_jump(c, 0x10401d90u); return;  /* 1053aefb JMP 0x10401d90 */
}
void fn_1053af00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053af00u, 6u, 0xfffff2588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff258u);  /* 1053af00 LEA ECX,dword ptr [EBP + -0xda8] */
    s3_instruction(c, 0x1053af06u, 5u, 0xffedbb85e9ull, 0x0ull);
    c->eip = 0x1053af06u; recomp_jump(c, 0x10416a90u); return;  /* 1053af06 JMP 0x10416a90 */
}
void fn_1053af0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053af0bu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 1053af0b LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x1053af11u, 5u, 0xffeda8aae9ull, 0x0ull);
    c->eip = 0x1053af11u; recomp_jump(c, 0x104157c0u); return;  /* 1053af11 JMP 0x104157c0 */
}
void fn_1053af16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053af16u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 1053af16 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x1053af19u, 5u, 0xffec6e72e9ull, 0x0ull);
    c->eip = 0x1053af19u; recomp_jump(c, 0x10401d90u); return;  /* 1053af19 JMP 0x10401d90 */
}
void fn_1053af1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053af1eu, 6u, 0xfffff21c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff21cu);  /* 1053af1e LEA ECX,dword ptr [EBP + -0xde4] */
    s3_instruction(c, 0x1053af24u, 5u, 0xffec6e67e9ull, 0x0ull);
    c->eip = 0x1053af24u; recomp_jump(c, 0x10401d90u); return;  /* 1053af24 JMP 0x10401d90 */
}
void fn_1053af29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053af29u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1053af29 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x1053af2cu, 5u, 0xffec6e5fe9ull, 0x0ull);
    c->eip = 0x1053af2cu; recomp_jump(c, 0x10401d90u); return;  /* 1053af2c JMP 0x10401d90 */
}
void fn_1053af31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053af31u, 6u, 0xfffff2548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff254u);  /* 1053af31 LEA ECX,dword ptr [EBP + -0xdac] */
    s3_instruction(c, 0x1053af37u, 5u, 0xffec6e54e9ull, 0x0ull);
    c->eip = 0x1053af37u; recomp_jump(c, 0x10401d90u); return;  /* 1053af37 JMP 0x10401d90 */
}
void fn_1053af3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053af3cu, 6u, 0xfffff2508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff250u);  /* 1053af3c LEA ECX,dword ptr [EBP + -0xdb0] */
    s3_instruction(c, 0x1053af42u, 5u, 0xfff8db69e9ull, 0x0ull);
    c->eip = 0x1053af42u; recomp_jump(c, 0x104c8ab0u); return;  /* 1053af42 JMP 0x104c8ab0 */
}
void fn_1053af60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053af60u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1053af60 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1053af63u, 5u, 0xffec6e28e9ull, 0x0ull);
    c->eip = 0x1053af63u; recomp_jump(c, 0x10401d90u); return;  /* 1053af63 JMP 0x10401d90 */
}
void fn_1053af68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053af68u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053af68 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053af6bu, 5u, 0xffec6e20e9ull, 0x0ull);
    c->eip = 0x1053af6bu; recomp_jump(c, 0x10401d90u); return;  /* 1053af6b JMP 0x10401d90 */
}
void fn_1053af70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053af70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053af70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053af73u, 5u, 0xffec6e18e9ull, 0x0ull);
    c->eip = 0x1053af73u; recomp_jump(c, 0x10401d90u); return;  /* 1053af73 JMP 0x10401d90 */
}
void fn_1053af78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053af78u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 1053af78 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x1053af7eu, 5u, 0xffeda83de9ull, 0x0ull);
    c->eip = 0x1053af7eu; recomp_jump(c, 0x104157c0u); return;  /* 1053af7e JMP 0x104157c0 */
}
void fn_1053af83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053af83u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1053af83 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1053af86u, 5u, 0xffec6e05e9ull, 0x0ull);
    c->eip = 0x1053af86u; recomp_jump(c, 0x10401d90u); return;  /* 1053af86 JMP 0x10401d90 */
}
void fn_1053af8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053af8bu, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 1053af8b LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x1053af91u, 5u, 0xffec6dfae9ull, 0x0ull);
    c->eip = 0x1053af91u; recomp_jump(c, 0x10401d90u); return;  /* 1053af91 JMP 0x10401d90 */
}
void fn_1053af96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053af96u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 1053af96 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x1053af9cu, 5u, 0xfff8db0fe9ull, 0x0ull);
    c->eip = 0x1053af9cu; recomp_jump(c, 0x104c8ab0u); return;  /* 1053af9c JMP 0x104c8ab0 */
}
void fn_1053afb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053afb0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053afb0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053afb3u, 5u, 0xffec6dd8e9ull, 0x0ull);
    c->eip = 0x1053afb3u; recomp_jump(c, 0x10401d90u); return;  /* 1053afb3 JMP 0x10401d90 */
}
void fn_1053afb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053afb8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053afb8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053afbbu, 5u, 0xffec6dd0e9ull, 0x0ull);
    c->eip = 0x1053afbbu; recomp_jump(c, 0x10401d90u); return;  /* 1053afbb JMP 0x10401d90 */
}
void fn_1053afc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053afc0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1053afc0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1053afc3u, 5u, 0xfff8dae8e9ull, 0x0ull);
    c->eip = 0x1053afc3u; recomp_jump(c, 0x104c8ab0u); return;  /* 1053afc3 JMP 0x104c8ab0 */
}
void fn_1053afe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053afe0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053afe0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053afe3u, 5u, 0xffec6da8e9ull, 0x0ull);
    c->eip = 0x1053afe3u; recomp_jump(c, 0x10401d90u); return;  /* 1053afe3 JMP 0x10401d90 */
}
void fn_1053afe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053afe8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053afe8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053afebu, 5u, 0xffec6da0e9ull, 0x0ull);
    c->eip = 0x1053afebu; recomp_jump(c, 0x10401d90u); return;  /* 1053afeb JMP 0x10401d90 */
}
void fn_1053aff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053aff0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1053aff0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1053aff3u, 5u, 0xfff8dab8e9ull, 0x0ull);
    c->eip = 0x1053aff3u; recomp_jump(c, 0x104c8ab0u); return;  /* 1053aff3 JMP 0x104c8ab0 */
}
void fn_1053b010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b010u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 1053b010 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x1053b016u, 5u, 0xffeda755e9ull, 0x0ull);
    c->eip = 0x1053b016u; recomp_jump(c, 0x10415770u); return;  /* 1053b016 JMP 0x10415770 */
}
void fn_1053b01b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b01bu, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 1053b01b LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x1053b021u, 5u, 0xfff8da8ae9ull, 0x0ull);
    c->eip = 0x1053b021u; recomp_jump(c, 0x104c8ab0u); return;  /* 1053b021 JMP 0x104c8ab0 */
}
void fn_1053b030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b030u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053b030 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b033u, 5u, 0xffec6d58e9ull, 0x0ull);
    c->eip = 0x1053b033u; recomp_jump(c, 0x10401d90u); return;  /* 1053b033 JMP 0x10401d90 */
}
void fn_1053b038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b038u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1053b038 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053b03bu, 5u, 0xfff8da70e9ull, 0x0ull);
    c->eip = 0x1053b03bu; recomp_jump(c, 0x104c8ab0u); return;  /* 1053b03b JMP 0x104c8ab0 */
}
void fn_1053b050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b050u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053b050 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b053u, 5u, 0xffec6d38e9ull, 0x0ull);
    c->eip = 0x1053b053u; recomp_jump(c, 0x10401d90u); return;  /* 1053b053 JMP 0x10401d90 */
}
void fn_1053b058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b058u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1053b058 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053b05bu, 5u, 0xfff8da50e9ull, 0x0ull);
    c->eip = 0x1053b05bu; recomp_jump(c, 0x104c8ab0u); return;  /* 1053b05b JMP 0x104c8ab0 */
}
void fn_1053b070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b070u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053b070 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b073u, 5u, 0xffec6d18e9ull, 0x0ull);
    c->eip = 0x1053b073u; recomp_jump(c, 0x10401d90u); return;  /* 1053b073 JMP 0x10401d90 */
}
void fn_1053b078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b078u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1053b078 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1053b07bu, 5u, 0xffec6d10e9ull, 0x0ull);
    c->eip = 0x1053b07bu; recomp_jump(c, 0x10401d90u); return;  /* 1053b07b JMP 0x10401d90 */
}
void fn_1053b080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b080u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1053b080 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1053b083u, 5u, 0xffec6d08e9ull, 0x0ull);
    c->eip = 0x1053b083u; recomp_jump(c, 0x10401d90u); return;  /* 1053b083 JMP 0x10401d90 */
}
void fn_1053b088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b088u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1053b088 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1053b08bu, 5u, 0xffec6d00e9ull, 0x0ull);
    c->eip = 0x1053b08bu; recomp_jump(c, 0x10401d90u); return;  /* 1053b08b JMP 0x10401d90 */
}
void fn_1053b090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b090u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1053b090 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1053b093u, 5u, 0xffec6cf8e9ull, 0x0ull);
    c->eip = 0x1053b093u; recomp_jump(c, 0x10401d90u); return;  /* 1053b093 JMP 0x10401d90 */
}
void fn_1053b0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b0b0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1053b0b0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1053b0b3u, 5u, 0xffec6cd8e9ull, 0x0ull);
    c->eip = 0x1053b0b3u; recomp_jump(c, 0x10401d90u); return;  /* 1053b0b3 JMP 0x10401d90 */
}
void fn_1053b0b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b0b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053b0b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b0bbu, 5u, 0xffec6cd0e9ull, 0x0ull);
    c->eip = 0x1053b0bbu; recomp_jump(c, 0x10401d90u); return;  /* 1053b0bb JMP 0x10401d90 */
}
void fn_1053b0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b0c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053b0c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053b0c3u, 5u, 0xffec6cc8e9ull, 0x0ull);
    c->eip = 0x1053b0c3u; recomp_jump(c, 0x10401d90u); return;  /* 1053b0c3 JMP 0x10401d90 */
}
void fn_1053b0c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b0c8u, 6u, 0xffffefa48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefa4u);  /* 1053b0c8 LEA ECX,dword ptr [EBP + -0x105c] */
    s3_instruction(c, 0x1053b0ceu, 5u, 0xfff94e5de9ull, 0x0ull);
    c->eip = 0x1053b0ceu; recomp_jump(c, 0x104cff30u); return;  /* 1053b0ce JMP 0x104cff30 */
}
void fn_1053b0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b0e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053b0e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b0e3u, 5u, 0xffec6ca8e9ull, 0x0ull);
    c->eip = 0x1053b0e3u; recomp_jump(c, 0x10401d90u); return;  /* 1053b0e3 JMP 0x10401d90 */
}
void fn_1053b0e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b0e8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1053b0e8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053b0ebu, 5u, 0xffec6ca0e9ull, 0x0ull);
    c->eip = 0x1053b0ebu; recomp_jump(c, 0x10401d90u); return;  /* 1053b0eb JMP 0x10401d90 */
}
void fn_1053b100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b100u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053b100 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b103u, 5u, 0xfff951b8e9ull, 0x0ull);
    c->eip = 0x1053b103u; recomp_jump(c, 0x104d02c0u); return;  /* 1053b103 JMP 0x104d02c0 */
}
void fn_1053b120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b120u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 1053b120 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1053b123u, 5u, 0xffec6c68e9ull, 0x0ull);
    c->eip = 0x1053b123u; recomp_jump(c, 0x10401d90u); return;  /* 1053b123 JMP 0x10401d90 */
}
void fn_1053b140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b140u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 1053b140 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1053b143u, 5u, 0xffec6c48e9ull, 0x0ull);
    c->eip = 0x1053b143u; recomp_jump(c, 0x10401d90u); return;  /* 1053b143 JMP 0x10401d90 */
}
void fn_1053b160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b160u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 1053b160 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1053b163u, 5u, 0xffec6c28e9ull, 0x0ull);
    c->eip = 0x1053b163u; recomp_jump(c, 0x10401d90u); return;  /* 1053b163 JMP 0x10401d90 */
}
void fn_1053b168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b168u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053b168 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b16bu, 5u, 0xffec6c20e9ull, 0x0ull);
    c->eip = 0x1053b16bu; recomp_jump(c, 0x10401d90u); return;  /* 1053b16b JMP 0x10401d90 */
}
void fn_1053b170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b170u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1053b170 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1053b173u, 5u, 0xffec6c18e9ull, 0x0ull);
    c->eip = 0x1053b173u; recomp_jump(c, 0x10401d90u); return;  /* 1053b173 JMP 0x10401d90 */
}
void fn_1053b178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b178u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1053b178 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1053b17bu, 5u, 0xffec6c10e9ull, 0x0ull);
    c->eip = 0x1053b17bu; recomp_jump(c, 0x10401d90u); return;  /* 1053b17b JMP 0x10401d90 */
}
void fn_1053b180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b180u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1053b180 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1053b183u, 5u, 0xffec6c08e9ull, 0x0ull);
    c->eip = 0x1053b183u; recomp_jump(c, 0x10401d90u); return;  /* 1053b183 JMP 0x10401d90 */
}
void fn_1053b188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b188u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 1053b188 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1053b18bu, 5u, 0xffec6c00e9ull, 0x0ull);
    c->eip = 0x1053b18bu; recomp_jump(c, 0x10401d90u); return;  /* 1053b18b JMP 0x10401d90 */
}
void fn_1053b190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b190u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 1053b190 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x1053b193u, 5u, 0xffec6bf8e9ull, 0x0ull);
    c->eip = 0x1053b193u; recomp_jump(c, 0x10401d90u); return;  /* 1053b193 JMP 0x10401d90 */
}
void fn_1053b198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b198u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 1053b198 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1053b19bu, 5u, 0xffec6bf0e9ull, 0x0ull);
    c->eip = 0x1053b19bu; recomp_jump(c, 0x10401d90u); return;  /* 1053b19b JMP 0x10401d90 */
}
void fn_1053b1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b1a0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 1053b1a0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x1053b1a3u, 5u, 0xffec6be8e9ull, 0x0ull);
    c->eip = 0x1053b1a3u; recomp_jump(c, 0x10401d90u); return;  /* 1053b1a3 JMP 0x10401d90 */
}
void fn_1053b1a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b1a8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 1053b1a8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x1053b1abu, 5u, 0xffec6be0e9ull, 0x0ull);
    c->eip = 0x1053b1abu; recomp_jump(c, 0x10401d90u); return;  /* 1053b1ab JMP 0x10401d90 */
}
void fn_1053b1c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b1c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053b1c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b1c3u, 5u, 0xffec6bc8e9ull, 0x0ull);
    c->eip = 0x1053b1c3u; recomp_jump(c, 0x10401d90u); return;  /* 1053b1c3 JMP 0x10401d90 */
}
void fn_1053b1e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b1e0u, 5u, 0x1072a810a1ull, 0x0ull);
    c->r[0] = rd32(0x1072a810u);  /* 1053b1e0 MOV EAX,dword ptr [0x1072a810] */
    s3_instruction(c, 0x1053b1e5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053b1e5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053b1e8u, 5u, 0x1072a810a3ull, 0x0ull);
    wr32(0x1072a810u, (uint32_t)(c->r[0]));  /* 1053b1e8 MOV dword ptr [0x1072a810],EAX */
    s3_instruction(c, 0x1053b1edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053b1ed RET */
}
void fn_1053b200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b200u, 5u, 0x1072a834a1ull, 0x0ull);
    c->r[0] = rd32(0x1072a834u);  /* 1053b200 MOV EAX,dword ptr [0x1072a834] */
    s3_instruction(c, 0x1053b205u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053b205 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053b208u, 5u, 0x1072a834a3ull, 0x0ull);
    wr32(0x1072a834u, (uint32_t)(c->r[0]));  /* 1053b208 MOV dword ptr [0x1072a834],EAX */
    s3_instruction(c, 0x1053b20du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053b20d RET */
}
void fn_1053b220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b220u, 6u, 0xfffffe648d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffe64u));  /* 1053b220 MOV ECX,dword ptr [EBP + -0x19c] */
    s3_instruction(c, 0x1053b226u, 5u, 0xfff96955e9ull, 0x0ull);
    c->eip = 0x1053b226u; recomp_jump(c, 0x104d1b80u); return;  /* 1053b226 JMP 0x104d1b80 */
}
void fn_1053b240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b240u, 6u, 0xfffffdcc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdccu);  /* 1053b240 LEA ECX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x1053b246u, 5u, 0xfff94ce5e9ull, 0x0ull);
    c->eip = 0x1053b246u; recomp_jump(c, 0x104cff30u); return;  /* 1053b246 JMP 0x104cff30 */
}
void fn_1053b260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b260u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053b260 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b263u, 5u, 0xfff94cc8e9ull, 0x0ull);
    c->eip = 0x1053b263u; recomp_jump(c, 0x104cff30u); return;  /* 1053b263 JMP 0x104cff30 */
}
void fn_1053b280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b280u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053b280 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b283u, 5u, 0xfff951a8e9ull, 0x0ull);
    c->eip = 0x1053b283u; recomp_jump(c, 0x104d0430u); return;  /* 1053b283 JMP 0x104d0430 */
}
void fn_1053b2a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b2a0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053b2a0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053b2a3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053b2a3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053b2a6u, 5u, 0xffec6ae5e9ull, 0x0ull);
    c->eip = 0x1053b2a6u; recomp_jump(c, 0x10401d90u); return;  /* 1053b2a6 JMP 0x10401d90 */
}
void fn_1053b2c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b2c0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1053b2c0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b2c3u, 1u, 0x50ull, 0x0ull);
    {   /* 1053b2c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053b2c4u, 5u, 0xfffdc0fde8ull, 0x0ull);
    {   /* 1053b2c4 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053b2c9u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053b2c9u);
    s3_instruction(c, 0x1053b2c9u, 1u, 0x59ull, 0x0ull);
    {   /* 1053b2c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053b2cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053b2ca RET */
}
void fn_1053b2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b2e0u, 6u, 0xffffca3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffca3cu);  /* 1053b2e0 LEA ECX,dword ptr [EBP + -0x35c4] */
    s3_instruction(c, 0x1053b2e6u, 5u, 0xfff974f5e9ull, 0x0ull);
    c->eip = 0x1053b2e6u; recomp_jump(c, 0x104d27e0u); return;  /* 1053b2e6 JMP 0x104d27e0 */
}
void fn_1053b300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b300u, 6u, 0xffffcb348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffcb34u);  /* 1053b300 LEA ECX,dword ptr [EBP + -0x34cc] */
    s3_instruction(c, 0x1053b306u, 5u, 0xfff6f355e9ull, 0x0ull);
    c->eip = 0x1053b306u; recomp_jump(c, 0x104aa660u); return;  /* 1053b306 JMP 0x104aa660 */
}
void fn_1053b320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b320u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1053b320 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1053b323u, 5u, 0xffec6a68e9ull, 0x0ull);
    c->eip = 0x1053b323u; recomp_jump(c, 0x10401d90u); return;  /* 1053b323 JMP 0x10401d90 */
}
void fn_1053b340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b340u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 1053b340 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x1053b343u, 5u, 0xffec6a48e9ull, 0x0ull);
    c->eip = 0x1053b343u; recomp_jump(c, 0x10401d90u); return;  /* 1053b343 JMP 0x10401d90 */
}
void fn_1053b348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b348u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 1053b348 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x1053b34bu, 5u, 0xffec6a40e9ull, 0x0ull);
    c->eip = 0x1053b34bu; recomp_jump(c, 0x10401d90u); return;  /* 1053b34b JMP 0x10401d90 */
}
void fn_1053b350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b350u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 1053b350 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x1053b356u, 5u, 0xfff98625e9ull, 0x0ull);
    c->eip = 0x1053b356u; recomp_jump(c, 0x104d3980u); return;  /* 1053b356 JMP 0x104d3980 */
}
void fn_1053b370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b370u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053b370 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b373u, 5u, 0xffec6a18e9ull, 0x0ull);
    c->eip = 0x1053b373u; recomp_jump(c, 0x10401d90u); return;  /* 1053b373 JMP 0x10401d90 */
}
void fn_1053b378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b378u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053b378 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053b37bu, 5u, 0xffec6a10e9ull, 0x0ull);
    c->eip = 0x1053b37bu; recomp_jump(c, 0x10401d90u); return;  /* 1053b37b JMP 0x10401d90 */
}
void fn_1053b380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b380u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1053b380 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1053b383u, 5u, 0xffec6a08e9ull, 0x0ull);
    c->eip = 0x1053b383u; recomp_jump(c, 0x10401d90u); return;  /* 1053b383 JMP 0x10401d90 */
}
void fn_1053b3b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b3b0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1053b3b0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1053b3b3u, 5u, 0xfff9adc8e9ull, 0x0ull);
    c->eip = 0x1053b3b3u; recomp_jump(c, 0x104d6180u); return;  /* 1053b3b3 JMP 0x104d6180 */
}
void fn_1053b3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b3f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053b3f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b3f3u, 5u, 0xffec6998e9ull, 0x0ull);
    c->eip = 0x1053b3f3u; recomp_jump(c, 0x10401d90u); return;  /* 1053b3f3 JMP 0x10401d90 */
}
void fn_1053b3f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b3f8u, 6u, 0xffffef948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef94u);  /* 1053b3f8 LEA ECX,dword ptr [EBP + -0x106c] */
    s3_instruction(c, 0x1053b3feu, 5u, 0xffec698de9ull, 0x0ull);
    c->eip = 0x1053b3feu; recomp_jump(c, 0x10401d90u); return;  /* 1053b3fe JMP 0x10401d90 */
}
void fn_1053b403(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b403u, 6u, 0xffffef908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef90u);  /* 1053b403 LEA ECX,dword ptr [EBP + -0x1070] */
    s3_instruction(c, 0x1053b409u, 5u, 0xffec6982e9ull, 0x0ull);
    c->eip = 0x1053b409u; recomp_jump(c, 0x10401d90u); return;  /* 1053b409 JMP 0x10401d90 */
}
void fn_1053b40e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b40eu, 6u, 0xffffef888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef88u);  /* 1053b40e LEA ECX,dword ptr [EBP + -0x1078] */
    s3_instruction(c, 0x1053b414u, 5u, 0xffec6977e9ull, 0x0ull);
    c->eip = 0x1053b414u; recomp_jump(c, 0x10401d90u); return;  /* 1053b414 JMP 0x10401d90 */
}
void fn_1053b419(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b419u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053b419 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053b41fu, 5u, 0xffec696ce9ull, 0x0ull);
    c->eip = 0x1053b41fu; recomp_jump(c, 0x10401d90u); return;  /* 1053b41f JMP 0x10401d90 */
}
void fn_1053b430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b430u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053b430 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b433u, 5u, 0xffec6958e9ull, 0x0ull);
    c->eip = 0x1053b433u; recomp_jump(c, 0x10401d90u); return;  /* 1053b433 JMP 0x10401d90 */
}
void fn_1053b438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b438u, 6u, 0xffffdb708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdb70u);  /* 1053b438 LEA ECX,dword ptr [EBP + -0x2490] */
    s3_instruction(c, 0x1053b43eu, 5u, 0xfff6f21de9ull, 0x0ull);
    c->eip = 0x1053b43eu; recomp_jump(c, 0x104aa660u); return;  /* 1053b43e JMP 0x104aa660 */
}
void fn_1053b443(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b443u, 6u, 0xffffdb688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffdb68u);  /* 1053b443 LEA ECX,dword ptr [EBP + -0x2498] */
    s3_instruction(c, 0x1053b449u, 5u, 0xffec6942e9ull, 0x0ull);
    c->eip = 0x1053b449u; recomp_jump(c, 0x10401d90u); return;  /* 1053b449 JMP 0x10401d90 */
}
void fn_1053b480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b480u, 6u, 0xfffffdd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd8u);  /* 1053b480 LEA ECX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x1053b486u, 5u, 0xfff9e4d5e9ull, 0x0ull);
    c->eip = 0x1053b486u; recomp_jump(c, 0x104d9960u); return;  /* 1053b486 JMP 0x104d9960 */
}
void fn_1053b4a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b4a0u, 6u, 0xfffff9cc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9ccu);  /* 1053b4a0 LEA ECX,dword ptr [EBP + -0x634] */
    s3_instruction(c, 0x1053b4a6u, 5u, 0xffec68e5e9ull, 0x0ull);
    c->eip = 0x1053b4a6u; recomp_jump(c, 0x10401d90u); return;  /* 1053b4a6 JMP 0x10401d90 */
}
void fn_1053b4ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b4abu, 6u, 0xfffffdd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd8u);  /* 1053b4ab LEA ECX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x1053b4b1u, 5u, 0xfff81deae9ull, 0x0ull);
    c->eip = 0x1053b4b1u; recomp_jump(c, 0x104bd2a0u); return;  /* 1053b4b1 JMP 0x104bd2a0 */
}
void fn_1053b4b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b4b6u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 1053b4b6 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x1053b4bcu, 5u, 0xfff81ddfe9ull, 0x0ull);
    c->eip = 0x1053b4bcu; recomp_jump(c, 0x104bd2a0u); return;  /* 1053b4bc JMP 0x104bd2a0 */
}
void fn_1053b4d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b4d0u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 1053b4d0 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1053b4d3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1053b4d3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1053b4d5u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 1053b4d5 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b4d8u, 3u, 0x91048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[2] * 4u);  /* 1053b4d8 LEA EAX,dword ptr [ECX + EDX*0x4] */
    s3_instruction(c, 0x1053b4dbu, 1u, 0x50ull, 0x0ull);
    {   /* 1053b4db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053b4dcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 1053b4dc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053b4dfu, 1u, 0x51ull, 0x0ull);
    {   /* 1053b4df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053b4e0u, 5u, 0xffec9a1be8ull, 0x0ull);
    {   /* 1053b4e0 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053b4e5u);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1053b4e5u);
    s3_instruction(c, 0x1053b4e5u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1053b4e5 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053b4e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053b4e8 RET */
}
void fn_1053b510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b510u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1053b510 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b513u, 1u, 0x50ull, 0x0ull);
    {   /* 1053b513 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053b514u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 1053b514 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1053b517u, 1u, 0x51ull, 0x0ull);
    {   /* 1053b517 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053b518u, 5u, 0xffec99e3e8ull, 0x0ull);
    {   /* 1053b518 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053b51du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1053b51du);
    s3_instruction(c, 0x1053b51du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1053b51d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053b520u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053b520 RET */
}
void fn_1053b530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b530u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053b530 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b533u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1053b533 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1053b536u, 5u, 0xffec6855e9ull, 0x0ull);
    c->eip = 0x1053b536u; recomp_jump(c, 0x10401d90u); return;  /* 1053b536 JMP 0x10401d90 */
}
void fn_1053b53b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b53bu, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1053b53b LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053b53eu, 5u, 0xfffa026de9ull, 0x0ull);
    c->eip = 0x1053b53eu; recomp_jump(c, 0x104db7b0u); return;  /* 1053b53e JMP 0x104db7b0 */
}
void fn_1053b543(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b543u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053b543 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b546u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053b546 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053b549u, 5u, 0xfffa0142e9ull, 0x0ull);
    c->eip = 0x1053b549u; recomp_jump(c, 0x104db690u); return;  /* 1053b549 JMP 0x104db690 */
}
void fn_1053b54e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b54eu, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 1053b54e LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x1053b551u, 5u, 0xfffa041ae9ull, 0x0ull);
    c->eip = 0x1053b551u; recomp_jump(c, 0x104db970u); return;  /* 1053b551 JMP 0x104db970 */
}
void fn_1053b560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b560u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053b560 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b563u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1053b563 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1053b566u, 5u, 0xffec6825e9ull, 0x0ull);
    c->eip = 0x1053b566u; recomp_jump(c, 0x10401d90u); return;  /* 1053b566 JMP 0x10401d90 */
}
void fn_1053b56b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b56bu, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1053b56b LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053b56eu, 5u, 0xfffa023de9ull, 0x0ull);
    c->eip = 0x1053b56eu; recomp_jump(c, 0x104db7b0u); return;  /* 1053b56e JMP 0x104db7b0 */
}
void fn_1053b573(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b573u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053b573 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b576u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053b576 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053b579u, 5u, 0xfffa0112e9ull, 0x0ull);
    c->eip = 0x1053b579u; recomp_jump(c, 0x104db690u); return;  /* 1053b579 JMP 0x104db690 */
}
void fn_1053b57e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b57eu, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 1053b57e LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x1053b581u, 5u, 0xfffa03eae9ull, 0x0ull);
    c->eip = 0x1053b581u; recomp_jump(c, 0x104db970u); return;  /* 1053b581 JMP 0x104db970 */
}
void fn_1053b586(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b586u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053b586 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b589u, 3u, 0x14c183ull, 0x0ull);
    {   /* 1053b589 ADD ECX,0x14 */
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
    s3_instruction(c, 0x1053b58cu, 5u, 0xfffa02bfe9ull, 0x0ull);
    c->eip = 0x1053b58cu; recomp_jump(c, 0x104db850u); return;  /* 1053b58c JMP 0x104db850 */
}
void fn_1053b591(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b591u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053b591 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b594u, 3u, 0x24c183ull, 0x0ull);
    {   /* 1053b594 ADD ECX,0x24 */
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
    s3_instruction(c, 0x1053b597u, 5u, 0xffec67f4e9ull, 0x0ull);
    c->eip = 0x1053b597u; recomp_jump(c, 0x10401d90u); return;  /* 1053b597 JMP 0x10401d90 */
}
void fn_1053b5b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b5b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053b5b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b5b3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1053b5b3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1053b5b6u, 5u, 0xffec67d5e9ull, 0x0ull);
    c->eip = 0x1053b5b6u; recomp_jump(c, 0x10401d90u); return;  /* 1053b5b6 JMP 0x10401d90 */
}
void fn_1053b5bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b5bbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053b5bb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b5beu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053b5be ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053b5c1u, 5u, 0xfffa00cae9ull, 0x0ull);
    c->eip = 0x1053b5c1u; recomp_jump(c, 0x104db690u); return;  /* 1053b5c1 JMP 0x104db690 */
}
void fn_1053b5c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b5c6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053b5c6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b5c9u, 3u, 0x14c183ull, 0x0ull);
    {   /* 1053b5c9 ADD ECX,0x14 */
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
    s3_instruction(c, 0x1053b5ccu, 5u, 0xfffa027fe9ull, 0x0ull);
    c->eip = 0x1053b5ccu; recomp_jump(c, 0x104db850u); return;  /* 1053b5cc JMP 0x104db850 */
}
void fn_1053b5d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b5d1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053b5d1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b5d4u, 3u, 0x24c183ull, 0x0ull);
    {   /* 1053b5d4 ADD ECX,0x24 */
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
    s3_instruction(c, 0x1053b5d7u, 5u, 0xffec67b4e9ull, 0x0ull);
    c->eip = 0x1053b5d7u; recomp_jump(c, 0x10401d90u); return;  /* 1053b5d7 JMP 0x10401d90 */
}
void fn_1053b5f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b5f0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053b5f0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b5f3u, 5u, 0xffec6798e9ull, 0x0ull);
    c->eip = 0x1053b5f3u; recomp_jump(c, 0x10401d90u); return;  /* 1053b5f3 JMP 0x10401d90 */
}
void fn_1053b5f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b5f8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053b5f8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b5fbu, 5u, 0xffec6790e9ull, 0x0ull);
    c->eip = 0x1053b5fbu; recomp_jump(c, 0x10401d90u); return;  /* 1053b5fb JMP 0x10401d90 */
}
void fn_1053b610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b610u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053b610 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b613u, 5u, 0xfff8d498e9ull, 0x0ull);
    c->eip = 0x1053b613u; recomp_jump(c, 0x104c8ab0u); return;  /* 1053b613 JMP 0x104c8ab0 */
}
void fn_1053b618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b618u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053b618 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053b61bu, 5u, 0xffec6770e9ull, 0x0ull);
    c->eip = 0x1053b61bu; recomp_jump(c, 0x10401d90u); return;  /* 1053b61b JMP 0x10401d90 */
}
void fn_1053b630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b630u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053b630 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b633u, 5u, 0xfff8d478e9ull, 0x0ull);
    c->eip = 0x1053b633u; recomp_jump(c, 0x104c8ab0u); return;  /* 1053b633 JMP 0x104c8ab0 */
}
void fn_1053b638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b638u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053b638 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b63bu, 5u, 0xffec6750e9ull, 0x0ull);
    c->eip = 0x1053b63bu; recomp_jump(c, 0x10401d90u); return;  /* 1053b63b JMP 0x10401d90 */
}
void fn_1053b650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b650u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053b650 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b653u, 5u, 0xfff948d8e9ull, 0x0ull);
    c->eip = 0x1053b653u; recomp_jump(c, 0x104cff30u); return;  /* 1053b653 JMP 0x104cff30 */
}
void fn_1053b670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b670u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053b670 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053b673u, 5u, 0xfffa03e8e9ull, 0x0ull);
    c->eip = 0x1053b673u; recomp_jump(c, 0x104dba60u); return;  /* 1053b673 JMP 0x104dba60 */
}
void fn_1053b690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b690u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053b690 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053b693u, 5u, 0xfffa0518e9ull, 0x0ull);
    c->eip = 0x1053b693u; recomp_jump(c, 0x104dbbb0u); return;  /* 1053b693 JMP 0x104dbbb0 */
}
void fn_1053b6b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b6b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053b6b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b6b3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053b6b3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053b6b6u, 5u, 0xfffa0565e9ull, 0x0ull);
    c->eip = 0x1053b6b6u; recomp_jump(c, 0x104dbc20u); return;  /* 1053b6b6 JMP 0x104dbc20 */
}
void fn_1053b6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b6d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053b6d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b6d3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053b6d3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053b6d6u, 5u, 0xfffa0565e9ull, 0x0ull);
    c->eip = 0x1053b6d6u; recomp_jump(c, 0x104dbc40u); return;  /* 1053b6d6 JMP 0x104dbc40 */
}
void fn_1053b6f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b6f0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 1053b6f0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1053b6f3u, 5u, 0xfffa2268e9ull, 0x0ull);
    c->eip = 0x1053b6f3u; recomp_jump(c, 0x104dd960u); return;  /* 1053b6f3 JMP 0x104dd960 */
}
void fn_1053b710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b710u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1053b710 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1053b713u, 5u, 0xffec6678e9ull, 0x0ull);
    c->eip = 0x1053b713u; recomp_jump(c, 0x10401d90u); return;  /* 1053b713 JMP 0x10401d90 */
}
void fn_1053b730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b730u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 1053b730 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x1053b736u, 5u, 0xfffa3045e9ull, 0x0ull);
    c->eip = 0x1053b736u; recomp_jump(c, 0x104de780u); return;  /* 1053b736 JMP 0x104de780 */
}
void fn_1053b750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b750u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 1053b750 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1053b753u, 5u, 0xfffa2208e9ull, 0x0ull);
    c->eip = 0x1053b753u; recomp_jump(c, 0x104dd960u); return;  /* 1053b753 JMP 0x104dd960 */
}
void fn_1053b770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b770u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053b770 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b773u, 5u, 0xfffa5c08e9ull, 0x0ull);
    c->eip = 0x1053b773u; recomp_jump(c, 0x104e1380u); return;  /* 1053b773 JMP 0x104e1380 */
}
void fn_1053b778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b778u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1053b778 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053b77bu, 5u, 0xfffa4f80e9ull, 0x0ull);
    c->eip = 0x1053b77bu; recomp_jump(c, 0x104e0700u); return;  /* 1053b77b JMP 0x104e0700 */
}
void fn_1053b780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b780u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053b780 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b783u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053b783 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053b786u, 5u, 0xfffa4e85e9ull, 0x0ull);
    c->eip = 0x1053b786u; recomp_jump(c, 0x104e0610u); return;  /* 1053b786 JMP 0x104e0610 */
}
void fn_1053b78b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b78bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053b78b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b78eu, 3u, 0x14c183ull, 0x0ull);
    {   /* 1053b78e ADD ECX,0x14 */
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
    s3_instruction(c, 0x1053b791u, 5u, 0xfff9536ae9ull, 0x0ull);
    c->eip = 0x1053b791u; recomp_jump(c, 0x104d0b00u); return;  /* 1053b791 JMP 0x104d0b00 */
}
void fn_1053b7a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b7a0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 1053b7a0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053b7a3u, 5u, 0xfffa5bd8e9ull, 0x0ull);
    c->eip = 0x1053b7a3u; recomp_jump(c, 0x104e1380u); return;  /* 1053b7a3 JMP 0x104e1380 */
}
void fn_1053b7a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b7a8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 1053b7a8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053b7abu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053b7ab ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053b7aeu, 5u, 0xfffa4e5de9ull, 0x0ull);
    c->eip = 0x1053b7aeu; recomp_jump(c, 0x104e0610u); return;  /* 1053b7ae JMP 0x104e0610 */
}
void fn_1053b7b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b7b3u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 1053b7b3 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053b7b6u, 3u, 0x14c183ull, 0x0ull);
    {   /* 1053b7b6 ADD ECX,0x14 */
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
    s3_instruction(c, 0x1053b7b9u, 5u, 0xfff95342e9ull, 0x0ull);
    c->eip = 0x1053b7b9u; recomp_jump(c, 0x104d0b00u); return;  /* 1053b7b9 JMP 0x104d0b00 */
}
void fn_1053b7be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b7beu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 1053b7be MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053b7c1u, 3u, 0x38c183ull, 0x0ull);
    {   /* 1053b7c1 ADD ECX,0x38 */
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
    s3_instruction(c, 0x1053b7c4u, 5u, 0xfffa37d7e9ull, 0x0ull);
    c->eip = 0x1053b7c4u; recomp_jump(c, 0x104defa0u); return;  /* 1053b7c4 JMP 0x104defa0 */
}
void fn_1053b7c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b7c9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053b7c9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b7ccu, 5u, 0xfff959bfe9ull, 0x0ull);
    c->eip = 0x1053b7ccu; recomp_jump(c, 0x104d1190u); return;  /* 1053b7cc JMP 0x104d1190 */
}
void fn_1053b7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b7e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053b7e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b7e3u, 5u, 0xfff959a8e9ull, 0x0ull);
    c->eip = 0x1053b7e3u; recomp_jump(c, 0x104d1190u); return;  /* 1053b7e3 JMP 0x104d1190 */
}
void fn_1053b800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b800u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053b800 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053b803u, 5u, 0xfff95988e9ull, 0x0ull);
    c->eip = 0x1053b803u; recomp_jump(c, 0x104d1190u); return;  /* 1053b803 JMP 0x104d1190 */
}
void fn_1053b808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b808u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 1053b808 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x1053b80bu, 5u, 0xfffa3d00e9ull, 0x0ull);
    c->eip = 0x1053b80bu; recomp_jump(c, 0x104df510u); return;  /* 1053b80b JMP 0x104df510 */
}
void fn_1053b820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b820u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1053b820 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053b823u, 5u, 0xfffa4d28e9ull, 0x0ull);
    c->eip = 0x1053b823u; recomp_jump(c, 0x104e0550u); return;  /* 1053b823 JMP 0x104e0550 */
}
void fn_1053b828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b828u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053b828 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b82bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 1053b82b ADD ECX,0xc */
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
    s3_instruction(c, 0x1053b82eu, 5u, 0xfffa4bcde9ull, 0x0ull);
    c->eip = 0x1053b82eu; recomp_jump(c, 0x104e0400u); return;  /* 1053b82e JMP 0x104e0400 */
}
void fn_1053b833(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b833u, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 1053b833 LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x1053b836u, 5u, 0xfff81c15e9ull, 0x0ull);
    c->eip = 0x1053b836u; recomp_jump(c, 0x104bd450u); return;  /* 1053b836 JMP 0x104bd450 */
}
void fn_1053b850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b850u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053b850 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b853u, 3u, 0xcc183ull, 0x0ull);
    {   /* 1053b853 ADD ECX,0xc */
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
    s3_instruction(c, 0x1053b856u, 5u, 0xfffa4ba5e9ull, 0x0ull);
    c->eip = 0x1053b856u; recomp_jump(c, 0x104e0400u); return;  /* 1053b856 JMP 0x104e0400 */
}
void fn_1053b870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b870u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 1053b870 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1053b873u, 5u, 0xfffa3c98e9ull, 0x0ull);
    c->eip = 0x1053b873u; recomp_jump(c, 0x104df510u); return;  /* 1053b873 JMP 0x104df510 */
}
void fn_1053b890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b890u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1053b890 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1053b893u, 5u, 0xfff958f8e9ull, 0x0ull);
    c->eip = 0x1053b893u; recomp_jump(c, 0x104d1190u); return;  /* 1053b893 JMP 0x104d1190 */
}
void fn_1053b8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b8b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053b8b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053b8b3u, 5u, 0xfff958d8e9ull, 0x0ull);
    c->eip = 0x1053b8b3u; recomp_jump(c, 0x104d1190u); return;  /* 1053b8b3 JMP 0x104d1190 */
}
void fn_1053b8b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b8b8u, 3u, 0xb74d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb7u);  /* 1053b8b8 LEA ECX,dword ptr [EBP + -0x49] */
    s3_instruction(c, 0x1053b8bbu, 5u, 0xfffa4c90e9ull, 0x0ull);
    c->eip = 0x1053b8bbu; recomp_jump(c, 0x104e0550u); return;  /* 1053b8bb JMP 0x104e0550 */
}
void fn_1053b8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b8c0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 1053b8c0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1053b8c3u, 5u, 0xfffa4b38e9ull, 0x0ull);
    c->eip = 0x1053b8c3u; recomp_jump(c, 0x104e0400u); return;  /* 1053b8c3 JMP 0x104e0400 */
}
void fn_1053b8c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b8c8u, 3u, 0xb64d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb6u);  /* 1053b8c8 LEA ECX,dword ptr [EBP + -0x4a] */
    s3_instruction(c, 0x1053b8cbu, 5u, 0xfff81b80e9ull, 0x0ull);
    c->eip = 0x1053b8cbu; recomp_jump(c, 0x104bd450u); return;  /* 1053b8cb JMP 0x104bd450 */
}
void fn_1053b8d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b8d0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1053b8d0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1053b8d3u, 5u, 0xfff81a58e9ull, 0x0ull);
    c->eip = 0x1053b8d3u; recomp_jump(c, 0x104bd330u); return;  /* 1053b8d3 JMP 0x104bd330 */
}
void fn_1053b8f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b8f0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053b8f0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053b8f3u, 5u, 0xfffa5228e9ull, 0x0ull);
    c->eip = 0x1053b8f3u; recomp_jump(c, 0x104e0b20u); return;  /* 1053b8f3 JMP 0x104e0b20 */
}
void fn_1053b910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b910u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053b910 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053b913u, 5u, 0xfffa5398e9ull, 0x0ull);
    c->eip = 0x1053b913u; recomp_jump(c, 0x104e0cb0u); return;  /* 1053b913 JMP 0x104e0cb0 */
}
void fn_1053b930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b930u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1053b930 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053b933u, 5u, 0xfffa54b8e9ull, 0x0ull);
    c->eip = 0x1053b933u; recomp_jump(c, 0x104e0df0u); return;  /* 1053b933 JMP 0x104e0df0 */
}
void fn_1053b950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b950u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053b950 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b953u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1053b953 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1053b956u, 5u, 0xfffa5465e9ull, 0x0ull);
    c->eip = 0x1053b956u; recomp_jump(c, 0x104e0dc0u); return;  /* 1053b956 JMP 0x104e0dc0 */
}
void fn_1053b95b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b95bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053b95b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b95eu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053b95e ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053b961u, 5u, 0xffecf71ae9ull, 0x0ull);
    c->eip = 0x1053b961u; recomp_jump(c, 0x1040b080u); return;  /* 1053b961 JMP 0x1040b080 */
}
void fn_1053b970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b970u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053b970 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b973u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053b973 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053b976u, 5u, 0xfffa5565e9ull, 0x0ull);
    c->eip = 0x1053b976u; recomp_jump(c, 0x104e0ee0u); return;  /* 1053b976 JMP 0x104e0ee0 */
}
void fn_1053b990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b990u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053b990 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b993u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053b993 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053b996u, 5u, 0xfffa5565e9ull, 0x0ull);
    c->eip = 0x1053b996u; recomp_jump(c, 0x104e0f00u); return;  /* 1053b996 JMP 0x104e0f00 */
}
void fn_1053b9b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b9b0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053b9b0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b9b3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1053b9b3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1053b9b6u, 5u, 0xfffa5405e9ull, 0x0ull);
    c->eip = 0x1053b9b6u; recomp_jump(c, 0x104e0dc0u); return;  /* 1053b9b6 JMP 0x104e0dc0 */
}
void fn_1053b9bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b9bbu, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 1053b9bb LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x1053b9beu, 5u, 0xffecff3de9ull, 0x0ull);
    c->eip = 0x1053b9beu; recomp_jump(c, 0x1040b900u); return;  /* 1053b9be JMP 0x1040b900 */
}
void fn_1053b9c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b9c3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053b9c3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053b9c6u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053b9c6 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053b9c9u, 5u, 0xffecf6b2e9ull, 0x0ull);
    c->eip = 0x1053b9c9u; recomp_jump(c, 0x1040b080u); return;  /* 1053b9c9 JMP 0x1040b080 */
}
void fn_1053b9e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053b9e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053b9e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053b9e3u, 5u, 0xfffa5868e9ull, 0x0ull);
    c->eip = 0x1053b9e3u; recomp_jump(c, 0x104e1250u); return;  /* 1053b9e3 JMP 0x104e1250 */
}
void fn_1053ba00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ba00u, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 1053ba00 LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x1053ba03u, 5u, 0xfffa5908e9ull, 0x0ull);
    c->eip = 0x1053ba03u; recomp_jump(c, 0x104e1310u); return;  /* 1053ba03 JMP 0x104e1310 */
}
void fn_1053ba40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ba40u, 5u, 0x1072b660a1ull, 0x0ull);
    c->r[0] = rd32(0x1072b660u);  /* 1053ba40 MOV EAX,dword ptr [0x1072b660] */
    s3_instruction(c, 0x1053ba45u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053ba45 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053ba48u, 5u, 0x1072b660a3ull, 0x0ull);
    wr32(0x1072b660u, (uint32_t)(c->r[0]));  /* 1053ba48 MOV dword ptr [0x1072b660],EAX */
    s3_instruction(c, 0x1053ba4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053ba4d RET */
}
void fn_1053ba60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ba60u, 3u, 0x84458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff84u));  /* 1053ba60 MOV EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x1053ba63u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1053ba63 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053ba66u, 6u, 0xc840full, 0x0ull);
    if (c->eflags_zf) { goto L_1053ba78; }  /* 1053ba66 JE 0x1053ba78 */
    s3_instruction(c, 0x1053ba6cu, 4u, 0xfe846583ull, 0x0ull);
    {   /* 1053ba6c AND dword ptr [EBP + -0x7c],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffff84u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053ba70u, 3u, 0x8b4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8bu);  /* 1053ba70 LEA ECX,dword ptr [EBP + -0x75] */
    s3_instruction(c, 0x1053ba73u, 5u, 0xfffa6818e9ull, 0x0ull);
    c->eip = 0x1053ba73u; recomp_jump(c, 0x104e2290u); return;  /* 1053ba73 JMP 0x104e2290 */
L_1053ba78: ;
    s3_instruction(c, 0x1053ba78u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053ba78 RET */
}
void fn_1053ba79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ba79u, 3u, 0x84458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff84u));  /* 1053ba79 MOV EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x1053ba7cu, 3u, 0x2e083ull, 0x0ull);
    {   /* 1053ba7c AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053ba7fu, 6u, 0xc840full, 0x0ull);
    if (c->eflags_zf) { goto L_1053ba91; }  /* 1053ba7f JE 0x1053ba91 */
    s3_instruction(c, 0x1053ba85u, 4u, 0xfd846583ull, 0x0ull);
    {   /* 1053ba85 AND dword ptr [EBP + -0x7c],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xffffff84u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053ba89u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 1053ba89 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x1053ba8cu, 5u, 0xfffa66dfe9ull, 0x0ull);
    c->eip = 0x1053ba8cu; recomp_jump(c, 0x104e2170u); return;  /* 1053ba8c JMP 0x104e2170 */
L_1053ba91: ;
    s3_instruction(c, 0x1053ba91u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053ba91 RET */
}
void fn_1053ba92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ba92u, 3u, 0x84458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff84u));  /* 1053ba92 MOV EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x1053ba95u, 3u, 0x4e083ull, 0x0ull);
    {   /* 1053ba95 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053ba98u, 6u, 0xc840full, 0x0ull);
    if (c->eflags_zf) { goto L_1053baaa; }  /* 1053ba98 JE 0x1053baaa */
    s3_instruction(c, 0x1053ba9eu, 4u, 0xfb846583ull, 0x0ull);
    {   /* 1053ba9e AND dword ptr [EBP + -0x7c],0xfffffffb */
        uint32_t ad_ = (c->r[5] + 0xffffff84u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffbu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053baa2u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 1053baa2 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x1053baa5u, 5u, 0xfffa6286e9ull, 0x0ull);
    c->eip = 0x1053baa5u; recomp_jump(c, 0x104e1d30u); return;  /* 1053baa5 JMP 0x104e1d30 */
L_1053baaa: ;
    s3_instruction(c, 0x1053baaau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053baaa RET */
}
void fn_1053bac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bac0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1053bac0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1053bac3u, 1u, 0x50ull, 0x0ull);
    {   /* 1053bac3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053bac4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053bac4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053bac7u, 1u, 0x51ull, 0x0ull);
    {   /* 1053bac7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053bac8u, 5u, 0xffec9433e8ull, 0x0ull);
    {   /* 1053bac8 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053bacdu);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1053bacdu);
    s3_instruction(c, 0x1053bacdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1053bacd ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053bad0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053bad0 RET */
}
void fn_1053bae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bae0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053bae0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053bae3u, 3u, 0xcc183ull, 0x0ull);
    {   /* 1053bae3 ADD ECX,0xc */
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
    s3_instruction(c, 0x1053bae6u, 5u, 0xfffa4915e9ull, 0x0ull);
    c->eip = 0x1053bae6u; recomp_jump(c, 0x104e0400u); return;  /* 1053bae6 JMP 0x104e0400 */
}
void fn_1053bb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bb00u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1053bb00 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053bb03u, 5u, 0xfffa4a48e9ull, 0x0ull);
    c->eip = 0x1053bb03u; recomp_jump(c, 0x104e0550u); return;  /* 1053bb03 JMP 0x104e0550 */
}
void fn_1053bb08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bb08u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053bb08 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053bb0bu, 5u, 0xfffa5010e9ull, 0x0ull);
    c->eip = 0x1053bb0bu; recomp_jump(c, 0x104e0b20u); return;  /* 1053bb0b JMP 0x104e0b20 */
}
void fn_1053bb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bb20u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1053bb20 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053bb23u, 5u, 0xfff81928e9ull, 0x0ull);
    c->eip = 0x1053bb23u; recomp_jump(c, 0x104bd450u); return;  /* 1053bb23 JMP 0x104bd450 */
}
void fn_1053bb28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bb28u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053bb28 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053bb2bu, 5u, 0xfff82950e9ull, 0x0ull);
    c->eip = 0x1053bb2bu; recomp_jump(c, 0x104be480u); return;  /* 1053bb2b JMP 0x104be480 */
}
void fn_1053bb40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bb40u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053bb40 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053bb43u, 5u, 0xfffa7418e9ull, 0x0ull);
    c->eip = 0x1053bb43u; recomp_jump(c, 0x104e2f60u); return;  /* 1053bb43 JMP 0x104e2f60 */
}
void fn_1053bb60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bb60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053bb60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053bb63u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053bb63 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053bb66u, 5u, 0xfffa5375e9ull, 0x0ull);
    c->eip = 0x1053bb66u; recomp_jump(c, 0x104e0ee0u); return;  /* 1053bb66 JMP 0x104e0ee0 */
}
void fn_1053bb80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bb80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053bb80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053bb83u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053bb83 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053bb86u, 5u, 0xfff83525e9ull, 0x0ull);
    c->eip = 0x1053bb86u; recomp_jump(c, 0x104bf0b0u); return;  /* 1053bb86 JMP 0x104bf0b0 */
}
void fn_1053bba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bba0u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1053bba0 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053bba3u, 5u, 0xfffa66e8e9ull, 0x0ull);
    c->eip = 0x1053bba3u; recomp_jump(c, 0x104e2290u); return;  /* 1053bba3 JMP 0x104e2290 */
}
void fn_1053bba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bba8u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 1053bba8 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x1053bbabu, 5u, 0xfffa73b0e9ull, 0x0ull);
    c->eip = 0x1053bbabu; recomp_jump(c, 0x104e2f60u); return;  /* 1053bbab JMP 0x104e2f60 */
}
void fn_1053bbc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bbc0u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1053bbc0 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053bbc3u, 5u, 0xfffa6fc8e9ull, 0x0ull);
    c->eip = 0x1053bbc3u; recomp_jump(c, 0x104e2b90u); return;  /* 1053bbc3 JMP 0x104e2b90 */
}
void fn_1053bbc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bbc8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053bbc8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053bbcbu, 3u, 0x20c183ull, 0x0ull);
    {   /* 1053bbcb ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053bbceu, 5u, 0xfffa6d2de9ull, 0x0ull);
    c->eip = 0x1053bbceu; recomp_jump(c, 0x104e2900u); return;  /* 1053bbce JMP 0x104e2900 */
}
void fn_1053bbd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bbd3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053bbd3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053bbd6u, 3u, 0x24c183ull, 0x0ull);
    {   /* 1053bbd6 ADD ECX,0x24 */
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
    s3_instruction(c, 0x1053bbd9u, 5u, 0xfffa6d42e9ull, 0x0ull);
    c->eip = 0x1053bbd9u; recomp_jump(c, 0x104e2920u); return;  /* 1053bbd9 JMP 0x104e2920 */
}
void fn_1053bbf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bbf0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053bbf0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053bbf3u, 3u, 0x20c183ull, 0x0ull);
    {   /* 1053bbf3 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053bbf6u, 5u, 0xfffa6d05e9ull, 0x0ull);
    c->eip = 0x1053bbf6u; recomp_jump(c, 0x104e2900u); return;  /* 1053bbf6 JMP 0x104e2900 */
}
void fn_1053bbfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bbfbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053bbfb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053bbfeu, 3u, 0x24c183ull, 0x0ull);
    {   /* 1053bbfe ADD ECX,0x24 */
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
    s3_instruction(c, 0x1053bc01u, 5u, 0xfffa6d1ae9ull, 0x0ull);
    c->eip = 0x1053bc01u; recomp_jump(c, 0x104e2920u); return;  /* 1053bc01 JMP 0x104e2920 */
}
void fn_1053bc70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bc70u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1053bc70 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1053bc73u, 1u, 0x50ull, 0x0ull);
    {   /* 1053bc73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053bc74u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053bc74 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053bc77u, 1u, 0x51ull, 0x0ull);
    {   /* 1053bc77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053bc78u, 5u, 0xffec9283e8ull, 0x0ull);
    {   /* 1053bc78 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053bc7du);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1053bc7du);
    s3_instruction(c, 0x1053bc7du, 3u, 0x8c483ull, 0x0ull);
    {   /* 1053bc7d ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053bc80u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053bc80 RET */
}
void fn_1053bc90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bc90u, 3u, 0xc74d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc7u);  /* 1053bc90 LEA ECX,dword ptr [EBP + -0x39] */
    s3_instruction(c, 0x1053bc93u, 5u, 0xfffa5158e9ull, 0x0ull);
    c->eip = 0x1053bc93u; recomp_jump(c, 0x104e0df0u); return;  /* 1053bc93 JMP 0x104e0df0 */
}
void fn_1053bc98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bc98u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053bc98 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053bc9bu, 5u, 0xfffa5120e9ull, 0x0ull);
    c->eip = 0x1053bc9bu; recomp_jump(c, 0x104e0dc0u); return;  /* 1053bc9b JMP 0x104e0dc0 */
}
void fn_1053bca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bca0u, 3u, 0xc64d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc6u);  /* 1053bca0 LEA ECX,dword ptr [EBP + -0x3a] */
    s3_instruction(c, 0x1053bca3u, 5u, 0xffecfc58e9ull, 0x0ull);
    c->eip = 0x1053bca3u; recomp_jump(c, 0x1040b900u); return;  /* 1053bca3 JMP 0x1040b900 */
}
void fn_1053bca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bca8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1053bca8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1053bcabu, 5u, 0xffecf3d0e9ull, 0x0ull);
    c->eip = 0x1053bcabu; recomp_jump(c, 0x1040b080u); return;  /* 1053bcab JMP 0x1040b080 */
}
void fn_1053bcc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bcc0u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1053bcc0 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1053bcc3u, 1u, 0x50ull, 0x0ull);
    {   /* 1053bcc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053bcc4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053bcc4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053bcc7u, 1u, 0x51ull, 0x0ull);
    {   /* 1053bcc7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053bcc8u, 5u, 0xffec9233e8ull, 0x0ull);
    {   /* 1053bcc8 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053bccdu);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1053bccdu);
    s3_instruction(c, 0x1053bccdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1053bccd ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053bcd0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053bcd0 RET */
}
void fn_1053bce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bce0u, 3u, 0xee4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffeeu);  /* 1053bce0 LEA ECX,dword ptr [EBP + -0x12] */
    s3_instruction(c, 0x1053bce3u, 5u, 0xfffa5108e9ull, 0x0ull);
    c->eip = 0x1053bce3u; recomp_jump(c, 0x104e0df0u); return;  /* 1053bce3 JMP 0x104e0df0 */
}
void fn_1053bd00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bd00u, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 1053bd00 LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x1053bd03u, 5u, 0xfffa50e8e9ull, 0x0ull);
    c->eip = 0x1053bd03u; recomp_jump(c, 0x104e0df0u); return;  /* 1053bd03 JMP 0x104e0df0 */
}
void fn_1053bd08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bd08u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053bd08 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053bd0bu, 5u, 0xfffa50b0e9ull, 0x0ull);
    c->eip = 0x1053bd0bu; recomp_jump(c, 0x104e0dc0u); return;  /* 1053bd0b JMP 0x104e0dc0 */
}
void fn_1053bd20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bd20u, 3u, 0xf24d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff2u);  /* 1053bd20 LEA ECX,dword ptr [EBP + -0xe] */
    s3_instruction(c, 0x1053bd23u, 5u, 0xfffa50c8e9ull, 0x0ull);
    c->eip = 0x1053bd23u; recomp_jump(c, 0x104e0df0u); return;  /* 1053bd23 JMP 0x104e0df0 */
}
void fn_1053bd40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bd40u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053bd40 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053bd43u, 5u, 0xfffa53e8e9ull, 0x0ull);
    c->eip = 0x1053bd43u; recomp_jump(c, 0x104e1130u); return;  /* 1053bd43 JMP 0x104e1130 */
}
void fn_1053bd60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bd60u, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 1053bd60 LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x1053bd63u, 5u, 0xfffab778e9ull, 0x0ull);
    c->eip = 0x1053bd63u; recomp_jump(c, 0x104e74e0u); return;  /* 1053bd63 JMP 0x104e74e0 */
}
void fn_1053bd68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bd68u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053bd68 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053bd6bu, 3u, 0x24c183ull, 0x0ull);
    {   /* 1053bd6b ADD ECX,0x24 */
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
    s3_instruction(c, 0x1053bd6eu, 5u, 0xfffab66de9ull, 0x0ull);
    c->eip = 0x1053bd6eu; recomp_jump(c, 0x104e73e0u); return;  /* 1053bd6e JMP 0x104e73e0 */
}
void fn_1053bd73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bd73u, 3u, 0xee4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffeeu);  /* 1053bd73 LEA ECX,dword ptr [EBP + -0x12] */
    s3_instruction(c, 0x1053bd76u, 5u, 0xfffab765e9ull, 0x0ull);
    c->eip = 0x1053bd76u; recomp_jump(c, 0x104e74e0u); return;  /* 1053bd76 JMP 0x104e74e0 */
}
void fn_1053bd7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bd7bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053bd7b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053bd7eu, 3u, 0x4cc183ull, 0x0ull);
    {   /* 1053bd7e ADD ECX,0x4c */
        uint32_t a_ = c->r[1], b_ = 0x4cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053bd81u, 5u, 0xfffab65ae9ull, 0x0ull);
    c->eip = 0x1053bd81u; recomp_jump(c, 0x104e73e0u); return;  /* 1053bd81 JMP 0x104e73e0 */
}
void fn_1053bd90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bd90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053bd90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053bd93u, 3u, 0x24c183ull, 0x0ull);
    {   /* 1053bd93 ADD ECX,0x24 */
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
    s3_instruction(c, 0x1053bd96u, 5u, 0xfffab645e9ull, 0x0ull);
    c->eip = 0x1053bd96u; recomp_jump(c, 0x104e73e0u); return;  /* 1053bd96 JMP 0x104e73e0 */
}
void fn_1053bd9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bd9bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053bd9b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053bd9eu, 3u, 0x4cc183ull, 0x0ull);
    {   /* 1053bd9e ADD ECX,0x4c */
        uint32_t a_ = c->r[1], b_ = 0x4cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053bda1u, 5u, 0xfffab63ae9ull, 0x0ull);
    c->eip = 0x1053bda1u; recomp_jump(c, 0x104e73e0u); return;  /* 1053bda1 JMP 0x104e73e0 */
}
void fn_1053bda6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bda6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053bda6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053bda9u, 6u, 0x88c181ull, 0x0ull);
    {   /* 1053bda9 ADD ECX,0x88 */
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
    s3_instruction(c, 0x1053bdafu, 5u, 0xfff94d4ce9ull, 0x0ull);
    c->eip = 0x1053bdafu; recomp_jump(c, 0x104d0b00u); return;  /* 1053bdaf JMP 0x104d0b00 */
}
void fn_1053bdc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bdc0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053bdc0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053bdc3u, 5u, 0xfff953c8e9ull, 0x0ull);
    c->eip = 0x1053bdc3u; recomp_jump(c, 0x104d1190u); return;  /* 1053bdc3 JMP 0x104d1190 */
}
void fn_1053bde0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bde0u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 1053bde0 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x1053bde3u, 1u, 0x50ull, 0x0ull);
    {   /* 1053bde3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053bde4u, 5u, 0xfffdb5dde8ull, 0x0ull);
    {   /* 1053bde4 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053bde9u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053bde9u);
    s3_instruction(c, 0x1053bde9u, 1u, 0x59ull, 0x0ull);
    {   /* 1053bde9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053bdeau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053bdea RET */
}
void fn_1053be00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053be00u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053be00 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053be03u, 5u, 0xfff95388e9ull, 0x0ull);
    c->eip = 0x1053be03u; recomp_jump(c, 0x104d1190u); return;  /* 1053be03 JMP 0x104d1190 */
}
void fn_1053be20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053be20u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053be20 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053be23u, 5u, 0xfff95368e9ull, 0x0ull);
    c->eip = 0x1053be23u; recomp_jump(c, 0x104d1190u); return;  /* 1053be23 JMP 0x104d1190 */
}
void fn_1053be40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053be40u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053be40 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053be43u, 5u, 0xfff95348e9ull, 0x0ull);
    c->eip = 0x1053be43u; recomp_jump(c, 0x104d1190u); return;  /* 1053be43 JMP 0x104d1190 */
}
void fn_1053be60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053be60u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 1053be60 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x1053be63u, 5u, 0xfffa0dc8e9ull, 0x0ull);
    c->eip = 0x1053be63u; recomp_jump(c, 0x104dcc30u); return;  /* 1053be63 JMP 0x104dcc30 */
}
void fn_1053be68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053be68u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 1053be68 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x1053be6bu, 5u, 0xfff95320e9ull, 0x0ull);
    c->eip = 0x1053be6bu; recomp_jump(c, 0x104d1190u); return;  /* 1053be6b JMP 0x104d1190 */
}
void fn_1053be70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053be70u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 1053be70 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x1053be73u, 5u, 0xfffa0db8e9ull, 0x0ull);
    c->eip = 0x1053be73u; recomp_jump(c, 0x104dcc30u); return;  /* 1053be73 JMP 0x104dcc30 */
}
void fn_1053be78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053be78u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 1053be78 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x1053be7bu, 5u, 0xfff95310e9ull, 0x0ull);
    c->eip = 0x1053be7bu; recomp_jump(c, 0x104d1190u); return;  /* 1053be7b JMP 0x104d1190 */
}
void fn_1053be90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053be90u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053be90 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053be93u, 5u, 0xfff952f8e9ull, 0x0ull);
    c->eip = 0x1053be93u; recomp_jump(c, 0x104d1190u); return;  /* 1053be93 JMP 0x104d1190 */
}
void fn_1053be98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053be98u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 1053be98 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1053be9bu, 5u, 0xfffa1ac0e9ull, 0x0ull);
    c->eip = 0x1053be9bu; recomp_jump(c, 0x104dd960u); return;  /* 1053be9b JMP 0x104dd960 */
}
void fn_1053bea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bea0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 1053bea0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x1053bea3u, 5u, 0xfff952e8e9ull, 0x0ull);
    c->eip = 0x1053bea3u; recomp_jump(c, 0x104d1190u); return;  /* 1053bea3 JMP 0x104d1190 */
}
void fn_1053bea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bea8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 1053bea8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x1053beabu, 5u, 0xfffa1ab0e9ull, 0x0ull);
    c->eip = 0x1053beabu; recomp_jump(c, 0x104dd960u); return;  /* 1053beab JMP 0x104dd960 */
}
void fn_1053bec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bec0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053bec0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053bec3u, 5u, 0xfffabb88e9ull, 0x0ull);
    c->eip = 0x1053bec3u; recomp_jump(c, 0x104e7a50u); return;  /* 1053bec3 JMP 0x104e7a50 */
}
void fn_1053bee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bee0u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1053bee0 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053bee3u, 5u, 0xfffab908e9ull, 0x0ull);
    c->eip = 0x1053bee3u; recomp_jump(c, 0x104e77f0u); return;  /* 1053bee3 JMP 0x104e77f0 */
}
void fn_1053bee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bee8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053bee8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053beebu, 3u, 0x20c183ull, 0x0ull);
    {   /* 1053beeb ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053beeeu, 5u, 0xfffab7ade9ull, 0x0ull);
    c->eip = 0x1053beeeu; recomp_jump(c, 0x104e76a0u); return;  /* 1053beee JMP 0x104e76a0 */
}
void fn_1053bef3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bef3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053bef3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053bef6u, 3u, 0x24c183ull, 0x0ull);
    {   /* 1053bef6 ADD ECX,0x24 */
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
    s3_instruction(c, 0x1053bef9u, 5u, 0xfffab7c2e9ull, 0x0ull);
    c->eip = 0x1053bef9u; recomp_jump(c, 0x104e76c0u); return;  /* 1053bef9 JMP 0x104e76c0 */
}
void fn_1053bf10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bf10u, 5u, 0x1072b680a1ull, 0x0ull);
    c->r[0] = rd32(0x1072b680u);  /* 1053bf10 MOV EAX,dword ptr [0x1072b680] */
    s3_instruction(c, 0x1053bf15u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053bf15 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053bf18u, 5u, 0x1072b680a3ull, 0x0ull);
    wr32(0x1072b680u, (uint32_t)(c->r[0]));  /* 1053bf18 MOV dword ptr [0x1072b680],EAX */
    s3_instruction(c, 0x1053bf1du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053bf1d RET */
}
void fn_1053bf30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bf30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053bf30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053bf33u, 3u, 0x20c183ull, 0x0ull);
    {   /* 1053bf33 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053bf36u, 5u, 0xfffab765e9ull, 0x0ull);
    c->eip = 0x1053bf36u; recomp_jump(c, 0x104e76a0u); return;  /* 1053bf36 JMP 0x104e76a0 */
}
void fn_1053bf3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bf3bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053bf3b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053bf3eu, 3u, 0x24c183ull, 0x0ull);
    {   /* 1053bf3e ADD ECX,0x24 */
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
    s3_instruction(c, 0x1053bf41u, 5u, 0xfffab77ae9ull, 0x0ull);
    c->eip = 0x1053bf41u; recomp_jump(c, 0x104e76c0u); return;  /* 1053bf41 JMP 0x104e76c0 */
}
void fn_1053bf80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bf80u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053bf80 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053bf83u, 5u, 0xffec5e08e9ull, 0x0ull);
    c->eip = 0x1053bf83u; recomp_jump(c, 0x10401d90u); return;  /* 1053bf83 JMP 0x10401d90 */
}
void fn_1053bfa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bfa0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053bfa0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053bfa3u, 3u, 0x10c183ull, 0x0ull);
    {   /* 1053bfa3 ADD ECX,0x10 */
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
    s3_instruction(c, 0x1053bfa6u, 5u, 0xffec5de5e9ull, 0x0ull);
    c->eip = 0x1053bfa6u; recomp_jump(c, 0x10401d90u); return;  /* 1053bfa6 JMP 0x10401d90 */
}
void fn_1053bfab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bfabu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053bfab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053bfaeu, 3u, 0x14c183ull, 0x0ull);
    {   /* 1053bfae ADD ECX,0x14 */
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
    s3_instruction(c, 0x1053bfb1u, 5u, 0xffec5ddae9ull, 0x0ull);
    c->eip = 0x1053bfb1u; recomp_jump(c, 0x10401d90u); return;  /* 1053bfb1 JMP 0x10401d90 */
}
void fn_1053bfc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bfc0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053bfc0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053bfc3u, 5u, 0xffec5dc8e9ull, 0x0ull);
    c->eip = 0x1053bfc3u; recomp_jump(c, 0x10401d90u); return;  /* 1053bfc3 JMP 0x10401d90 */
}
void fn_1053bfc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bfc8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053bfc8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053bfcbu, 5u, 0xffec5dc0e9ull, 0x0ull);
    c->eip = 0x1053bfcbu; recomp_jump(c, 0x10401d90u); return;  /* 1053bfcb JMP 0x10401d90 */
}
void fn_1053bfe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bfe0u, 3u, 0xef4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffefu);  /* 1053bfe0 LEA ECX,dword ptr [EBP + -0x11] */
    s3_instruction(c, 0x1053bfe3u, 5u, 0xfffaf6a8e9ull, 0x0ull);
    c->eip = 0x1053bfe3u; recomp_jump(c, 0x104eb690u); return;  /* 1053bfe3 JMP 0x104eb690 */
}
void fn_1053bfe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bfe8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053bfe8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053bfebu, 3u, 0x24c183ull, 0x0ull);
    {   /* 1053bfeb ADD ECX,0x24 */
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
    s3_instruction(c, 0x1053bfeeu, 5u, 0xfffaf59de9ull, 0x0ull);
    c->eip = 0x1053bfeeu; recomp_jump(c, 0x104eb590u); return;  /* 1053bfee JMP 0x104eb590 */
}
void fn_1053bff3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bff3u, 3u, 0xee4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffeeu);  /* 1053bff3 LEA ECX,dword ptr [EBP + -0x12] */
    s3_instruction(c, 0x1053bff6u, 5u, 0xfffaf695e9ull, 0x0ull);
    c->eip = 0x1053bff6u; recomp_jump(c, 0x104eb690u); return;  /* 1053bff6 JMP 0x104eb690 */
}
void fn_1053bffb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053bffbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053bffb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053bffeu, 3u, 0x4cc183ull, 0x0ull);
    {   /* 1053bffe ADD ECX,0x4c */
        uint32_t a_ = c->r[1], b_ = 0x4cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053c001u, 5u, 0xfffaf58ae9ull, 0x0ull);
    c->eip = 0x1053c001u; recomp_jump(c, 0x104eb590u); return;  /* 1053c001 JMP 0x104eb590 */
}
void fn_1053c006(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c006u, 3u, 0xed4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffedu);  /* 1053c006 LEA ECX,dword ptr [EBP + -0x13] */
    s3_instruction(c, 0x1053c009u, 5u, 0xfffaf682e9ull, 0x0ull);
    c->eip = 0x1053c009u; recomp_jump(c, 0x104eb690u); return;  /* 1053c009 JMP 0x104eb690 */
}
void fn_1053c00e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c00eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053c00e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053c011u, 3u, 0x74c183ull, 0x0ull);
    {   /* 1053c011 ADD ECX,0x74 */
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
    s3_instruction(c, 0x1053c014u, 5u, 0xfffaf577e9ull, 0x0ull);
    c->eip = 0x1053c014u; recomp_jump(c, 0x104eb590u); return;  /* 1053c014 JMP 0x104eb590 */
}
void fn_1053c030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c030u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053c030 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c033u, 3u, 0x24c183ull, 0x0ull);
    {   /* 1053c033 ADD ECX,0x24 */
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
    s3_instruction(c, 0x1053c036u, 5u, 0xfffaf555e9ull, 0x0ull);
    c->eip = 0x1053c036u; recomp_jump(c, 0x104eb590u); return;  /* 1053c036 JMP 0x104eb590 */
}
void fn_1053c03b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c03bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053c03b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c03eu, 3u, 0x4cc183ull, 0x0ull);
    {   /* 1053c03e ADD ECX,0x4c */
        uint32_t a_ = c->r[1], b_ = 0x4cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053c041u, 5u, 0xfffaf54ae9ull, 0x0ull);
    c->eip = 0x1053c041u; recomp_jump(c, 0x104eb590u); return;  /* 1053c041 JMP 0x104eb590 */
}
void fn_1053c046(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c046u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053c046 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c049u, 3u, 0x74c183ull, 0x0ull);
    {   /* 1053c049 ADD ECX,0x74 */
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
    s3_instruction(c, 0x1053c04cu, 5u, 0xfffaf53fe9ull, 0x0ull);
    c->eip = 0x1053c04cu; recomp_jump(c, 0x104eb590u); return;  /* 1053c04c JMP 0x104eb590 */
}
void fn_1053c051(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c051u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053c051 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c054u, 6u, 0xb0c181ull, 0x0ull);
    {   /* 1053c054 ADD ECX,0xb0 */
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
    s3_instruction(c, 0x1053c05au, 5u, 0xfff94aa1e9ull, 0x0ull);
    c->eip = 0x1053c05au; recomp_jump(c, 0x104d0b00u); return;  /* 1053c05a JMP 0x104d0b00 */
}
void fn_1053c070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c070u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053c070 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c073u, 5u, 0xfff95118e9ull, 0x0ull);
    c->eip = 0x1053c073u; recomp_jump(c, 0x104d1190u); return;  /* 1053c073 JMP 0x104d1190 */
}
void fn_1053c078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c078u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053c078 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053c07bu, 5u, 0xfff95110e9ull, 0x0ull);
    c->eip = 0x1053c07bu; recomp_jump(c, 0x104d1190u); return;  /* 1053c07b JMP 0x104d1190 */
}
void fn_1053c090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c090u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 1053c090 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x1053c093u, 1u, 0x50ull, 0x0ull);
    {   /* 1053c093 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053c094u, 5u, 0xfffdb32de8ull, 0x0ull);
    {   /* 1053c094 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053c099u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053c099u);
    s3_instruction(c, 0x1053c099u, 1u, 0x59ull, 0x0ull);
    {   /* 1053c099 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053c09au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053c09a RET */
}
void fn_1053c0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c0b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053c0b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053c0b3u, 5u, 0xfff950d8e9ull, 0x0ull);
    c->eip = 0x1053c0b3u; recomp_jump(c, 0x104d1190u); return;  /* 1053c0b3 JMP 0x104d1190 */
}
void fn_1053c0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c0d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053c0d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c0d3u, 5u, 0xfff950b8e9ull, 0x0ull);
    c->eip = 0x1053c0d3u; recomp_jump(c, 0x104d1190u); return;  /* 1053c0d3 JMP 0x104d1190 */
}
void fn_1053c0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c0f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053c0f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053c0f3u, 5u, 0xfff95098e9ull, 0x0ull);
    c->eip = 0x1053c0f3u; recomp_jump(c, 0x104d1190u); return;  /* 1053c0f3 JMP 0x104d1190 */
}
void fn_1053c110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c110u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 1053c110 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x1053c113u, 5u, 0xfffa0b18e9ull, 0x0ull);
    c->eip = 0x1053c113u; recomp_jump(c, 0x104dcc30u); return;  /* 1053c113 JMP 0x104dcc30 */
}
void fn_1053c118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c118u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 1053c118 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x1053c11bu, 5u, 0xfff95070e9ull, 0x0ull);
    c->eip = 0x1053c11bu; recomp_jump(c, 0x104d1190u); return;  /* 1053c11b JMP 0x104d1190 */
}
void fn_1053c120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c120u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 1053c120 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x1053c123u, 5u, 0xfffa0b08e9ull, 0x0ull);
    c->eip = 0x1053c123u; recomp_jump(c, 0x104dcc30u); return;  /* 1053c123 JMP 0x104dcc30 */
}
void fn_1053c128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c128u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 1053c128 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x1053c12bu, 5u, 0xfff95060e9ull, 0x0ull);
    c->eip = 0x1053c12bu; recomp_jump(c, 0x104d1190u); return;  /* 1053c12b JMP 0x104d1190 */
}
void fn_1053c140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c140u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053c140 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c143u, 5u, 0xfff95048e9ull, 0x0ull);
    c->eip = 0x1053c143u; recomp_jump(c, 0x104d1190u); return;  /* 1053c143 JMP 0x104d1190 */
}
void fn_1053c148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c148u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 1053c148 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1053c14bu, 5u, 0xfffa1810e9ull, 0x0ull);
    c->eip = 0x1053c14bu; recomp_jump(c, 0x104dd960u); return;  /* 1053c14b JMP 0x104dd960 */
}
void fn_1053c150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c150u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 1053c150 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x1053c153u, 5u, 0xfff95038e9ull, 0x0ull);
    c->eip = 0x1053c153u; recomp_jump(c, 0x104d1190u); return;  /* 1053c153 JMP 0x104d1190 */
}
void fn_1053c158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c158u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 1053c158 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x1053c15bu, 5u, 0xfffa1800e9ull, 0x0ull);
    c->eip = 0x1053c15bu; recomp_jump(c, 0x104dd960u); return;  /* 1053c15b JMP 0x104dd960 */
}
void fn_1053c170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c170u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053c170 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053c173u, 5u, 0xfffaf9c8e9ull, 0x0ull);
    c->eip = 0x1053c173u; recomp_jump(c, 0x104ebb40u); return;  /* 1053c173 JMP 0x104ebb40 */
}
void fn_1053c190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c190u, 3u, 0xf34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff3u);  /* 1053c190 LEA ECX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x1053c193u, 5u, 0xfffaf788e9ull, 0x0ull);
    c->eip = 0x1053c193u; recomp_jump(c, 0x104eb920u); return;  /* 1053c193 JMP 0x104eb920 */
}
void fn_1053c198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c198u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053c198 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053c19bu, 3u, 0x20c183ull, 0x0ull);
    {   /* 1053c19b ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053c19eu, 5u, 0xfffaf64de9ull, 0x0ull);
    c->eip = 0x1053c19eu; recomp_jump(c, 0x104eb7f0u); return;  /* 1053c19e JMP 0x104eb7f0 */
}
void fn_1053c1a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c1a3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053c1a3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053c1a6u, 3u, 0x24c183ull, 0x0ull);
    {   /* 1053c1a6 ADD ECX,0x24 */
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
    s3_instruction(c, 0x1053c1a9u, 5u, 0xfffaf662e9ull, 0x0ull);
    c->eip = 0x1053c1a9u; recomp_jump(c, 0x104eb810u); return;  /* 1053c1a9 JMP 0x104eb810 */
}
void fn_1053c1c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c1c0u, 5u, 0x1072be8ca1ull, 0x0ull);
    c->r[0] = rd32(0x1072be8cu);  /* 1053c1c0 MOV EAX,dword ptr [0x1072be8c] */
    s3_instruction(c, 0x1053c1c5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053c1c5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053c1c8u, 5u, 0x1072be8ca3ull, 0x0ull);
    wr32(0x1072be8cu, (uint32_t)(c->r[0]));  /* 1053c1c8 MOV dword ptr [0x1072be8c],EAX */
    s3_instruction(c, 0x1053c1cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053c1cd RET */
}
void fn_1053c1e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c1e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053c1e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c1e3u, 3u, 0x20c183ull, 0x0ull);
    {   /* 1053c1e3 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053c1e6u, 5u, 0xfffaf605e9ull, 0x0ull);
    c->eip = 0x1053c1e6u; recomp_jump(c, 0x104eb7f0u); return;  /* 1053c1e6 JMP 0x104eb7f0 */
}
void fn_1053c1eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c1ebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053c1eb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c1eeu, 3u, 0x24c183ull, 0x0ull);
    {   /* 1053c1ee ADD ECX,0x24 */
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
    s3_instruction(c, 0x1053c1f1u, 5u, 0xfffaf61ae9ull, 0x0ull);
    c->eip = 0x1053c1f1u; recomp_jump(c, 0x104eb810u); return;  /* 1053c1f1 JMP 0x104eb810 */
}
void fn_1053c230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c230u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053c230 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c233u, 5u, 0xffec5b58e9ull, 0x0ull);
    c->eip = 0x1053c233u; recomp_jump(c, 0x10401d90u); return;  /* 1053c233 JMP 0x10401d90 */
}
void fn_1053c250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c250u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1053c250 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053c253u, 1u, 0x50ull, 0x0ull);
    {   /* 1053c253 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053c254u, 5u, 0xfffdb16de8ull, 0x0ull);
    {   /* 1053c254 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053c259u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053c259u);
    s3_instruction(c, 0x1053c259u, 1u, 0x59ull, 0x0ull);
    {   /* 1053c259 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053c25au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053c25a RET */
}
void fn_1053c270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c270u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 1053c270 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x1053c273u, 5u, 0xffec5b18e9ull, 0x0ull);
    c->eip = 0x1053c273u; recomp_jump(c, 0x10401d90u); return;  /* 1053c273 JMP 0x10401d90 */
}
void fn_1053c278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c278u, 3u, 0xa0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 1053c278 MOV EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x1053c27bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 1053c27b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053c27eu, 6u, 0xc840full, 0x0ull);
    if (c->eflags_zf) { goto L_1053c290; }  /* 1053c27e JE 0x1053c290 */
    s3_instruction(c, 0x1053c284u, 4u, 0xfea06583ull, 0x0ull);
    {   /* 1053c284 AND dword ptr [EBP + -0x60],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffffa0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053c288u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 1053c288 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x1053c28bu, 5u, 0xffec5b00e9ull, 0x0ull);
    c->eip = 0x1053c28bu; recomp_jump(c, 0x10401d90u); return;  /* 1053c28b JMP 0x10401d90 */
L_1053c290: ;
    s3_instruction(c, 0x1053c290u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053c290 RET */
}
void fn_1053c2a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c2a0u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 1053c2a0 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x1053c2a6u, 5u, 0xffec5ae5e9ull, 0x0ull);
    c->eip = 0x1053c2a6u; recomp_jump(c, 0x10401d90u); return;  /* 1053c2a6 JMP 0x10401d90 */
}
void fn_1053c2c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c2c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053c2c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c2c3u, 5u, 0xffec5ac8e9ull, 0x0ull);
    c->eip = 0x1053c2c3u; recomp_jump(c, 0x10401d90u); return;  /* 1053c2c3 JMP 0x10401d90 */
}
void fn_1053c2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c2e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053c2e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053c2e3u, 5u, 0xffec5aa8e9ull, 0x0ull);
    c->eip = 0x1053c2e3u; recomp_jump(c, 0x10401d90u); return;  /* 1053c2e3 JMP 0x10401d90 */
}
void fn_1053c300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c300u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 1053c300 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x1053c306u, 5u, 0xffec5a85e9ull, 0x0ull);
    c->eip = 0x1053c306u; recomp_jump(c, 0x10401d90u); return;  /* 1053c306 JMP 0x10401d90 */
}
void fn_1053c320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c320u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053c320 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c323u, 5u, 0xffec5a68e9ull, 0x0ull);
    c->eip = 0x1053c323u; recomp_jump(c, 0x10401d90u); return;  /* 1053c323 JMP 0x10401d90 */
}
void fn_1053c340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c340u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053c340 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053c343u, 5u, 0xffec5a48e9ull, 0x0ull);
    c->eip = 0x1053c343u; recomp_jump(c, 0x10401d90u); return;  /* 1053c343 JMP 0x10401d90 */
}
void fn_1053c360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c360u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053c360 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c363u, 5u, 0xffec5a28e9ull, 0x0ull);
    c->eip = 0x1053c363u; recomp_jump(c, 0x10401d90u); return;  /* 1053c363 JMP 0x10401d90 */
}
void fn_1053c380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c380u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053c380 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c383u, 5u, 0xffec5a08e9ull, 0x0ull);
    c->eip = 0x1053c383u; recomp_jump(c, 0x10401d90u); return;  /* 1053c383 JMP 0x10401d90 */
}
void fn_1053c3a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c3a0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1053c3a0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1053c3a3u, 5u, 0xffec59e8e9ull, 0x0ull);
    c->eip = 0x1053c3a3u; recomp_jump(c, 0x10401d90u); return;  /* 1053c3a3 JMP 0x10401d90 */
}
void fn_1053c3c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c3c0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053c3c0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053c3c3u, 5u, 0xffec59c8e9ull, 0x0ull);
    c->eip = 0x1053c3c3u; recomp_jump(c, 0x10401d90u); return;  /* 1053c3c3 JMP 0x10401d90 */
}
void fn_1053c3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c3e0u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 1053c3e0 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x1053c3e6u, 5u, 0xffec59a5e9ull, 0x0ull);
    c->eip = 0x1053c3e6u; recomp_jump(c, 0x10401d90u); return;  /* 1053c3e6 JMP 0x10401d90 */
}
void fn_1053c3eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c3ebu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 1053c3eb LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x1053c3f1u, 5u, 0xffec599ae9ull, 0x0ull);
    c->eip = 0x1053c3f1u; recomp_jump(c, 0x10401d90u); return;  /* 1053c3f1 JMP 0x10401d90 */
}
void fn_1053c3f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c3f6u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 1053c3f6 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x1053c3fcu, 5u, 0xffec598fe9ull, 0x0ull);
    c->eip = 0x1053c3fcu; recomp_jump(c, 0x10401d90u); return;  /* 1053c3fc JMP 0x10401d90 */
}
void fn_1053c410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c410u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053c410 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c413u, 5u, 0xffec5978e9ull, 0x0ull);
    c->eip = 0x1053c413u; recomp_jump(c, 0x10401d90u); return;  /* 1053c413 JMP 0x10401d90 */
}
void fn_1053c430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c430u, 3u, 0xdb4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdbu);  /* 1053c430 LEA ECX,dword ptr [EBP + -0x25] */
    s3_instruction(c, 0x1053c433u, 5u, 0xffee72c8e9ull, 0x0ull);
    c->eip = 0x1053c433u; recomp_jump(c, 0x10423700u); return;  /* 1053c433 JMP 0x10423700 */
}
void fn_1053c438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c438u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1053c438 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053c43bu, 5u, 0xfffb28e0e9ull, 0x0ull);
    c->eip = 0x1053c43bu; recomp_jump(c, 0x104eed20u); return;  /* 1053c43b JMP 0x104eed20 */
}
void fn_1053c440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c440u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 1053c440 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1053c443u, 3u, 0x1e083ull, 0x0ull);
    {   /* 1053c443 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053c446u, 6u, 0xc840full, 0x0ull);
    if (c->eflags_zf) { goto L_1053c458; }  /* 1053c446 JE 0x1053c458 */
    s3_instruction(c, 0x1053c44cu, 4u, 0xfed46583ull, 0x0ull);
    {   /* 1053c44c AND dword ptr [EBP + -0x2c],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053c450u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1053c450 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1053c453u, 5u, 0xffec5938e9ull, 0x0ull);
    c->eip = 0x1053c453u; recomp_jump(c, 0x10401d90u); return;  /* 1053c453 JMP 0x10401d90 */
L_1053c458: ;
    s3_instruction(c, 0x1053c458u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053c458 RET */
}
void fn_1053c470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c470u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1053c470 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053c473u, 5u, 0xffec5918e9ull, 0x0ull);
    c->eip = 0x1053c473u; recomp_jump(c, 0x10401d90u); return;  /* 1053c473 JMP 0x10401d90 */
}
void fn_1053c478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c478u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053c478 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c47bu, 5u, 0xffec5910e9ull, 0x0ull);
    c->eip = 0x1053c47bu; recomp_jump(c, 0x10401d90u); return;  /* 1053c47b JMP 0x10401d90 */
}
void fn_1053c480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c480u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1053c480 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1053c483u, 5u, 0xffec5908e9ull, 0x0ull);
    c->eip = 0x1053c483u; recomp_jump(c, 0x10401d90u); return;  /* 1053c483 JMP 0x10401d90 */
}
void fn_1053c4a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c4a0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053c4a0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053c4a3u, 5u, 0xfffb2a18e9ull, 0x0ull);
    c->eip = 0x1053c4a3u; recomp_jump(c, 0x104eeec0u); return;  /* 1053c4a3 JMP 0x104eeec0 */
}
void fn_1053c4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c4c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053c4c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c4c3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 1053c4c3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x1053c4c6u, 5u, 0xffee8d45e9ull, 0x0ull);
    c->eip = 0x1053c4c6u; recomp_jump(c, 0x10425210u); return;  /* 1053c4c6 JMP 0x10425210 */
}
void fn_1053c4e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c4e0u, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 1053c4e0 MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1053c4e3u, 1u, 0x50ull, 0x0ull);
    {   /* 1053c4e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053c4e4u, 5u, 0xfffdaedde8ull, 0x0ull);
    {   /* 1053c4e4 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053c4e9u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053c4e9u);
    s3_instruction(c, 0x1053c4e9u, 1u, 0x59ull, 0x0ull);
    {   /* 1053c4e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053c4eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053c4ea RET */
}
void fn_1053c500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c500u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 1053c500 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1053c503u, 5u, 0xfffb3ef8e9ull, 0x0ull);
    c->eip = 0x1053c503u; recomp_jump(c, 0x104f0400u); return;  /* 1053c503 JMP 0x104f0400 */
}
void fn_1053c508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c508u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 1053c508 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1053c50bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 1053c50b ADD ECX,0x4 */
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
    s3_instruction(c, 0x1053c50eu, 5u, 0xfffb2dbde9ull, 0x0ull);
    c->eip = 0x1053c50eu; recomp_jump(c, 0x104ef2d0u); return;  /* 1053c50e JMP 0x104ef2d0 */
}
void fn_1053c520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c520u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053c520 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053c523u, 5u, 0xfffb3ed8e9ull, 0x0ull);
    c->eip = 0x1053c523u; recomp_jump(c, 0x104f0400u); return;  /* 1053c523 JMP 0x104f0400 */
}
void fn_1053c528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c528u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 1053c528 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053c52cu, 6u, 0xe840full, 0x0ull);
    if (c->eflags_zf) { goto L_1053c540; }  /* 1053c52c JE 0x1053c540 */
    s3_instruction(c, 0x1053c532u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1053c532 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053c535u, 3u, 0x4c083ull, 0x0ull);
    {   /* 1053c535 ADD EAX,0x4 */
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
    s3_instruction(c, 0x1053c538u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 1053c538 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x1053c53bu, 5u, 0x7e9ull, 0x0ull);
    goto L_1053c547;  /* 1053c53b JMP 0x1053c547 */
L_1053c540: ;
    s3_instruction(c, 0x1053c540u, 7u, 0xe845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(0x0u));  /* 1053c540 MOV dword ptr [EBP + -0x18],0x0 */
L_1053c547: ;
    s3_instruction(c, 0x1053c547u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053c547 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053c54au, 5u, 0xfffb2d81e9ull, 0x0ull);
    c->eip = 0x1053c54au; recomp_jump(c, 0x104ef2d0u); return;  /* 1053c54a JMP 0x104ef2d0 */
}
void fn_1053c560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c560u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 1053c560 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1053c563u, 5u, 0xfffb3ed8e9ull, 0x0ull);
    c->eip = 0x1053c563u; recomp_jump(c, 0x104f0440u); return;  /* 1053c563 JMP 0x104f0440 */
}
void fn_1053c568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c568u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 1053c568 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1053c56bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 1053c56b ADD ECX,0x4 */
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
    s3_instruction(c, 0x1053c56eu, 5u, 0xfffb2d5de9ull, 0x0ull);
    c->eip = 0x1053c56eu; recomp_jump(c, 0x104ef2d0u); return;  /* 1053c56e JMP 0x104ef2d0 */
}
void fn_1053c580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c580u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053c580 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c583u, 5u, 0xfffb3eb8e9ull, 0x0ull);
    c->eip = 0x1053c583u; recomp_jump(c, 0x104f0440u); return;  /* 1053c583 JMP 0x104f0440 */
}
void fn_1053c588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c588u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 1053c588 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053c58cu, 6u, 0xe840full, 0x0ull);
    if (c->eflags_zf) { goto L_1053c5a0; }  /* 1053c58c JE 0x1053c5a0 */
    s3_instruction(c, 0x1053c592u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1053c592 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c595u, 3u, 0x4c083ull, 0x0ull);
    {   /* 1053c595 ADD EAX,0x4 */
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
    s3_instruction(c, 0x1053c598u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1053c598 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x1053c59bu, 5u, 0x7e9ull, 0x0ull);
    goto L_1053c5a7;  /* 1053c59b JMP 0x1053c5a7 */
L_1053c5a0: ;
    s3_instruction(c, 0x1053c5a0u, 7u, 0xec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x0u));  /* 1053c5a0 MOV dword ptr [EBP + -0x14],0x0 */
L_1053c5a7: ;
    s3_instruction(c, 0x1053c5a7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053c5a7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053c5aau, 5u, 0xfffb2d21e9ull, 0x0ull);
    c->eip = 0x1053c5aau; recomp_jump(c, 0x104ef2d0u); return;  /* 1053c5aa JMP 0x104ef2d0 */
}
void fn_1053c5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c5c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053c5c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c5c3u, 5u, 0xffec57c8e9ull, 0x0ull);
    c->eip = 0x1053c5c3u; recomp_jump(c, 0x10401d90u); return;  /* 1053c5c3 JMP 0x10401d90 */
}
void fn_1053c5c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c5c8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1053c5c8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053c5cbu, 5u, 0xffec57c0e9ull, 0x0ull);
    c->eip = 0x1053c5cbu; recomp_jump(c, 0x10401d90u); return;  /* 1053c5cb JMP 0x10401d90 */
}
void fn_1053c5d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c5d0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 1053c5d0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1053c5d3u, 5u, 0xffec57b8e9ull, 0x0ull);
    c->eip = 0x1053c5d3u; recomp_jump(c, 0x10401d90u); return;  /* 1053c5d3 JMP 0x10401d90 */
}
void fn_1053c5d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c5d8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 1053c5d8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x1053c5dbu, 5u, 0xffec57b0e9ull, 0x0ull);
    c->eip = 0x1053c5dbu; recomp_jump(c, 0x10401d90u); return;  /* 1053c5db JMP 0x10401d90 */
}
void fn_1053c5e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c5e0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 1053c5e0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1053c5e3u, 5u, 0xffec57a8e9ull, 0x0ull);
    c->eip = 0x1053c5e3u; recomp_jump(c, 0x10401d90u); return;  /* 1053c5e3 JMP 0x10401d90 */
}
void fn_1053c5e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c5e8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 1053c5e8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x1053c5ebu, 5u, 0xffec57a0e9ull, 0x0ull);
    c->eip = 0x1053c5ebu; recomp_jump(c, 0x10401d90u); return;  /* 1053c5eb JMP 0x10401d90 */
}
void fn_1053c5f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c5f0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1053c5f0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1053c5f3u, 5u, 0xffec5798e9ull, 0x0ull);
    c->eip = 0x1053c5f3u; recomp_jump(c, 0x10401d90u); return;  /* 1053c5f3 JMP 0x10401d90 */
}
void fn_1053c610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c610u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053c610 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c613u, 5u, 0xffec5778e9ull, 0x0ull);
    c->eip = 0x1053c613u; recomp_jump(c, 0x10401d90u); return;  /* 1053c613 JMP 0x10401d90 */
}
void fn_1053c630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c630u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053c630 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c633u, 5u, 0xffec5758e9ull, 0x0ull);
    c->eip = 0x1053c633u; recomp_jump(c, 0x10401d90u); return;  /* 1053c633 JMP 0x10401d90 */
}
void fn_1053c638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c638u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 1053c638 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x1053c63bu, 5u, 0xffec5750e9ull, 0x0ull);
    c->eip = 0x1053c63bu; recomp_jump(c, 0x10401d90u); return;  /* 1053c63b JMP 0x10401d90 */
}
void fn_1053c640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c640u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 1053c640 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1053c643u, 5u, 0xffec5748e9ull, 0x0ull);
    c->eip = 0x1053c643u; recomp_jump(c, 0x10401d90u); return;  /* 1053c643 JMP 0x10401d90 */
}
void fn_1053c648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c648u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 1053c648 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x1053c64bu, 5u, 0xffec5740e9ull, 0x0ull);
    c->eip = 0x1053c64bu; recomp_jump(c, 0x10401d90u); return;  /* 1053c64b JMP 0x10401d90 */
}
void fn_1053c650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c650u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 1053c650 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x1053c653u, 5u, 0xffec5738e9ull, 0x0ull);
    c->eip = 0x1053c653u; recomp_jump(c, 0x10401d90u); return;  /* 1053c653 JMP 0x10401d90 */
}
void fn_1053c670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c670u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053c670 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c673u, 5u, 0xffec5718e9ull, 0x0ull);
    c->eip = 0x1053c673u; recomp_jump(c, 0x10401d90u); return;  /* 1053c673 JMP 0x10401d90 */
}
void fn_1053c678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c678u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1053c678 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053c67bu, 5u, 0xffec5710e9ull, 0x0ull);
    c->eip = 0x1053c67bu; recomp_jump(c, 0x10401d90u); return;  /* 1053c67b JMP 0x10401d90 */
}
void fn_1053c680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c680u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1053c680 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1053c683u, 5u, 0xffec5708e9ull, 0x0ull);
    c->eip = 0x1053c683u; recomp_jump(c, 0x10401d90u); return;  /* 1053c683 JMP 0x10401d90 */
}
void fn_1053c688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c688u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 1053c688 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1053c68bu, 5u, 0xffec5700e9ull, 0x0ull);
    c->eip = 0x1053c68bu; recomp_jump(c, 0x10401d90u); return;  /* 1053c68b JMP 0x10401d90 */
}
void fn_1053c6a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c6a0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1053c6a0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053c6a3u, 1u, 0x50ull, 0x0ull);
    {   /* 1053c6a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053c6a4u, 5u, 0xfffdad1de8ull, 0x0ull);
    {   /* 1053c6a4 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053c6a9u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053c6a9u);
    s3_instruction(c, 0x1053c6a9u, 1u, 0x59ull, 0x0ull);
    {   /* 1053c6a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053c6aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053c6aa RET */
}
void fn_1053c6c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c6c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053c6c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c6c3u, 5u, 0xfffb50c8e9ull, 0x0ull);
    c->eip = 0x1053c6c3u; recomp_jump(c, 0x104f1790u); return;  /* 1053c6c3 JMP 0x104f1790 */
}
void fn_1053c6e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c6e0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 1053c6e0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053c6e3u, 1u, 0x50ull, 0x0ull);
    {   /* 1053c6e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053c6e4u, 5u, 0xfffdacdde8ull, 0x0ull);
    {   /* 1053c6e4 CALL 0x105173c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053c6e9u);
        recomp_call(c, 0x105173c6u);
    }
    s3_verify_return(c, 0x1053c6e9u);
    s3_instruction(c, 0x1053c6e9u, 1u, 0x59ull, 0x0ull);
    {   /* 1053c6e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1053c6eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053c6ea RET */
}
void fn_1053c700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c700u, 6u, 0xfffffdd08d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffdd0u));  /* 1053c700 MOV ECX,dword ptr [EBP + -0x230] */
    s3_instruction(c, 0x1053c706u, 5u, 0xfff943f5e9ull, 0x0ull);
    c->eip = 0x1053c706u; recomp_jump(c, 0x104d0b00u); return;  /* 1053c706 JMP 0x104d0b00 */
}
void fn_1053c720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c720u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 1053c720 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053c723u, 5u, 0xfff943d8e9ull, 0x0ull);
    c->eip = 0x1053c723u; recomp_jump(c, 0x104d0b00u); return;  /* 1053c723 JMP 0x104d0b00 */
}
void fn_1053c740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c740u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 1053c740 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x1053c743u, 5u, 0xfff94a48e9ull, 0x0ull);
    c->eip = 0x1053c743u; recomp_jump(c, 0x104d1190u); return;  /* 1053c743 JMP 0x104d1190 */
}
void fn_1053c760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c760u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053c760 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053c763u, 5u, 0xfff94a28e9ull, 0x0ull);
    c->eip = 0x1053c763u; recomp_jump(c, 0x104d1190u); return;  /* 1053c763 JMP 0x104d1190 */
}
void fn_1053c780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c780u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053c780 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053c783u, 5u, 0xfff937a8e9ull, 0x0ull);
    c->eip = 0x1053c783u; recomp_jump(c, 0x104cff30u); return;  /* 1053c783 JMP 0x104cff30 */
}
void fn_1053c7b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c7b0u, 3u, 0x4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x4u));  /* 1053c7b0 MOV EAX,dword ptr [EBP + 0x4] */
    s3_instruction(c, 0x1053c7b3u, 1u, 0x50ull, 0x0ull);
    {   /* 1053c7b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053c7b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053c7b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c7b7u, 1u, 0x51ull, 0x0ull);
    {   /* 1053c7b7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053c7b8u, 5u, 0xffec8743e8ull, 0x0ull);
    {   /* 1053c7b8 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053c7bdu);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1053c7bdu);
    s3_instruction(c, 0x1053c7bdu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1053c7bd ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053c7c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053c7c0 RET */
}
void fn_1053c7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c7d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053c7d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c7d3u, 5u, 0xfffbcc98e9ull, 0x0ull);
    c->eip = 0x1053c7d3u; recomp_jump(c, 0x104f9470u); return;  /* 1053c7d3 JMP 0x104f9470 */
}
void fn_1053c800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c800u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1053c800 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053c803u, 5u, 0xfffbd4b8e9ull, 0x0ull);
    c->eip = 0x1053c803u; recomp_jump(c, 0x104f9cc0u); return;  /* 1053c803 JMP 0x104f9cc0 */
}
void fn_1053c820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c820u, 3u, 0x44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x4u);  /* 1053c820 LEA ECX,dword ptr [EBP + 0x4] */
    s3_instruction(c, 0x1053c823u, 5u, 0xffec5568e9ull, 0x0ull);
    c->eip = 0x1053c823u; recomp_jump(c, 0x10401d90u); return;  /* 1053c823 JMP 0x10401d90 */
}
void fn_1053c828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c828u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1053c828 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1053c82bu, 5u, 0xffec5560e9ull, 0x0ull);
    c->eip = 0x1053c82bu; recomp_jump(c, 0x10401d90u); return;  /* 1053c82b JMP 0x10401d90 */
}
void fn_1053c840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c840u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 1053c840 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053c843u, 5u, 0xfffbe4c8e9ull, 0x0ull);
    c->eip = 0x1053c843u; recomp_jump(c, 0x104fad10u); return;  /* 1053c843 JMP 0x104fad10 */
}
void fn_1053c848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c848u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1053c848 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053c84bu, 5u, 0xffec5540e9ull, 0x0ull);
    c->eip = 0x1053c84bu; recomp_jump(c, 0x10401d90u); return;  /* 1053c84b JMP 0x10401d90 */
}
void fn_1053c850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c850u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1053c850 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053c853u, 5u, 0xffec5538e9ull, 0x0ull);
    c->eip = 0x1053c853u; recomp_jump(c, 0x10401d90u); return;  /* 1053c853 JMP 0x10401d90 */
}
void fn_1053c858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c858u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1053c858 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053c85bu, 5u, 0xffec5530e9ull, 0x0ull);
    c->eip = 0x1053c85bu; recomp_jump(c, 0x10401d90u); return;  /* 1053c85b JMP 0x10401d90 */
}
void fn_1053c860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c860u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1053c860 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053c863u, 5u, 0xffec5528e9ull, 0x0ull);
    c->eip = 0x1053c863u; recomp_jump(c, 0x10401d90u); return;  /* 1053c863 JMP 0x10401d90 */
}
void fn_1053c868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c868u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1053c868 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053c86bu, 5u, 0xffec5520e9ull, 0x0ull);
    c->eip = 0x1053c86bu; recomp_jump(c, 0x10401d90u); return;  /* 1053c86b JMP 0x10401d90 */
}
void fn_1053c870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c870u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1053c870 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053c873u, 5u, 0xffec5518e9ull, 0x0ull);
    c->eip = 0x1053c873u; recomp_jump(c, 0x10401d90u); return;  /* 1053c873 JMP 0x10401d90 */
}
void fn_1053c878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c878u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1053c878 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053c87bu, 5u, 0xffec5510e9ull, 0x0ull);
    c->eip = 0x1053c87bu; recomp_jump(c, 0x10401d90u); return;  /* 1053c87b JMP 0x10401d90 */
}
void fn_1053c890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c890u, 5u, 0x1072bf38a1ull, 0x0ull);
    c->r[0] = rd32(0x1072bf38u);  /* 1053c890 MOV EAX,dword ptr [0x1072bf38] */
    s3_instruction(c, 0x1053c895u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053c895 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053c898u, 5u, 0x1072bf38a3ull, 0x0ull);
    wr32(0x1072bf38u, (uint32_t)(c->r[0]));  /* 1053c898 MOV dword ptr [0x1072bf38],EAX */
    s3_instruction(c, 0x1053c89du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053c89d RET */
}
void fn_1053c89e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c89eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053c89e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053c8a1u, 5u, 0xffec54eae9ull, 0x0ull);
    c->eip = 0x1053c8a1u; recomp_jump(c, 0x10401d90u); return;  /* 1053c8a1 JMP 0x10401d90 */
}
void fn_1053c8a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c8a6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053c8a6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053c8a9u, 5u, 0xffec54e2e9ull, 0x0ull);
    c->eip = 0x1053c8a9u; recomp_jump(c, 0x10401d90u); return;  /* 1053c8a9 JMP 0x10401d90 */
}
void fn_1053c8ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c8aeu, 3u, 0x44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x4u);  /* 1053c8ae LEA ECX,dword ptr [EBP + 0x4] */
    s3_instruction(c, 0x1053c8b1u, 5u, 0xffec54dae9ull, 0x0ull);
    c->eip = 0x1053c8b1u; recomp_jump(c, 0x10401d90u); return;  /* 1053c8b1 JMP 0x10401d90 */
}
void fn_1053c8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c8c0u, 6u, 0xfffff2f48d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffff2f4u));  /* 1053c8c0 MOV ECX,dword ptr [EBP + -0xd0c] */
    s3_instruction(c, 0x1053c8c6u, 5u, 0xfffbcba5e9ull, 0x0ull);
    c->eip = 0x1053c8c6u; recomp_jump(c, 0x104f9470u); return;  /* 1053c8c6 JMP 0x104f9470 */
}
void fn_1053c8cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c8cbu, 6u, 0xfffff2f48d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffff2f4u));  /* 1053c8cb MOV ECX,dword ptr [EBP + -0xd0c] */
    s3_instruction(c, 0x1053c8d1u, 3u, 0x4c183ull, 0x0ull);
    {   /* 1053c8d1 ADD ECX,0x4 */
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
    s3_instruction(c, 0x1053c8d4u, 5u, 0xfffbdb87e9ull, 0x0ull);
    c->eip = 0x1053c8d4u; recomp_jump(c, 0x104fa460u); return;  /* 1053c8d4 JMP 0x104fa460 */
}
void fn_1053c8d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c8d9u, 6u, 0xfffff2288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff228u);  /* 1053c8d9 LEA ECX,dword ptr [EBP + -0xdd8] */
    s3_instruction(c, 0x1053c8dfu, 5u, 0xffec54ace9ull, 0x0ull);
    c->eip = 0x1053c8dfu; recomp_jump(c, 0x10401d90u); return;  /* 1053c8df JMP 0x10401d90 */
}
void fn_1053c8e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c8e4u, 6u, 0xfffff6c08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff6c0u);  /* 1053c8e4 LEA ECX,dword ptr [EBP + -0x940] */
    s3_instruction(c, 0x1053c8eau, 5u, 0xfffbd671e9ull, 0x0ull);
    c->eip = 0x1053c8eau; recomp_jump(c, 0x104f9f60u); return;  /* 1053c8ea JMP 0x104f9f60 */
}
void fn_1053c8ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c8efu, 6u, 0xfffff5308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff530u);  /* 1053c8ef LEA ECX,dword ptr [EBP + -0xad0] */
    s3_instruction(c, 0x1053c8f5u, 5u, 0xfffbd676e9ull, 0x0ull);
    c->eip = 0x1053c8f5u; recomp_jump(c, 0x104f9f70u); return;  /* 1053c8f5 JMP 0x104f9f70 */
}
void fn_1053c8fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c8fau, 6u, 0xfffff4ac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff4acu);  /* 1053c8fa LEA ECX,dword ptr [EBP + -0xb54] */
    s3_instruction(c, 0x1053c900u, 5u, 0xffec548be9ull, 0x0ull);
    c->eip = 0x1053c900u; recomp_jump(c, 0x10401d90u); return;  /* 1053c900 JMP 0x10401d90 */
}
void fn_1053c905(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c905u, 6u, 0xfffff4d08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff4d0u);  /* 1053c905 LEA ECX,dword ptr [EBP + -0xb30] */
    s3_instruction(c, 0x1053c90bu, 5u, 0xfffbd650e9ull, 0x0ull);
    c->eip = 0x1053c90bu; recomp_jump(c, 0x104f9f60u); return;  /* 1053c90b JMP 0x104f9f60 */
}
void fn_1053c910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c910u, 6u, 0xfffff7088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff708u);  /* 1053c910 LEA ECX,dword ptr [EBP + -0x8f8] */
    s3_instruction(c, 0x1053c916u, 5u, 0xfffbd655e9ull, 0x0ull);
    c->eip = 0x1053c916u; recomp_jump(c, 0x104f9f70u); return;  /* 1053c916 JMP 0x104f9f70 */
}
void fn_1053c91b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c91bu, 6u, 0xfffff4b48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff4b4u);  /* 1053c91b LEA ECX,dword ptr [EBP + -0xb4c] */
    s3_instruction(c, 0x1053c921u, 5u, 0xffec546ae9ull, 0x0ull);
    c->eip = 0x1053c921u; recomp_jump(c, 0x10401d90u); return;  /* 1053c921 JMP 0x10401d90 */
}
void fn_1053c926(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c926u, 6u, 0xfffff4e08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff4e0u);  /* 1053c926 LEA ECX,dword ptr [EBP + -0xb20] */
    s3_instruction(c, 0x1053c92cu, 5u, 0xfffbd62fe9ull, 0x0ull);
    c->eip = 0x1053c92cu; recomp_jump(c, 0x104f9f60u); return;  /* 1053c92c JMP 0x104f9f60 */
}
void fn_1053c931(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c931u, 6u, 0xfffff5f08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff5f0u);  /* 1053c931 LEA ECX,dword ptr [EBP + -0xa10] */
    s3_instruction(c, 0x1053c937u, 5u, 0xfffbd634e9ull, 0x0ull);
    c->eip = 0x1053c937u; recomp_jump(c, 0x104f9f70u); return;  /* 1053c937 JMP 0x104f9f70 */
}
void fn_1053c93c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c93cu, 6u, 0xfffff2308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff230u);  /* 1053c93c LEA ECX,dword ptr [EBP + -0xdd0] */
    s3_instruction(c, 0x1053c942u, 5u, 0xffec5449e9ull, 0x0ull);
    c->eip = 0x1053c942u; recomp_jump(c, 0x10401d90u); return;  /* 1053c942 JMP 0x10401d90 */
}
void fn_1053c947(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c947u, 6u, 0xfffff4f08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff4f0u);  /* 1053c947 LEA ECX,dword ptr [EBP + -0xb10] */
    s3_instruction(c, 0x1053c94du, 5u, 0xfffbd60ee9ull, 0x0ull);
    c->eip = 0x1053c94du; recomp_jump(c, 0x104f9f60u); return;  /* 1053c94d JMP 0x104f9f60 */
}
void fn_1053c952(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c952u, 6u, 0xfffff6808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff680u);  /* 1053c952 LEA ECX,dword ptr [EBP + -0x980] */
    s3_instruction(c, 0x1053c958u, 5u, 0xfffbd613e9ull, 0x0ull);
    c->eip = 0x1053c958u; recomp_jump(c, 0x104f9f70u); return;  /* 1053c958 JMP 0x104f9f70 */
}
void fn_1053c95d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c95du, 6u, 0xffffefb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefb0u);  /* 1053c95d LEA ECX,dword ptr [EBP + -0x1050] */
    s3_instruction(c, 0x1053c963u, 5u, 0xffec5428e9ull, 0x0ull);
    c->eip = 0x1053c963u; recomp_jump(c, 0x10401d90u); return;  /* 1053c963 JMP 0x10401d90 */
}
void fn_1053c968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c968u, 6u, 0xfffff5008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff500u);  /* 1053c968 LEA ECX,dword ptr [EBP + -0xb00] */
    s3_instruction(c, 0x1053c96eu, 5u, 0xfffbd5ede9ull, 0x0ull);
    c->eip = 0x1053c96eu; recomp_jump(c, 0x104f9f60u); return;  /* 1053c96e JMP 0x104f9f60 */
}
void fn_1053c973(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c973u, 6u, 0xfffff6008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff600u);  /* 1053c973 LEA ECX,dword ptr [EBP + -0xa00] */
    s3_instruction(c, 0x1053c979u, 5u, 0xfffbd5f2e9ull, 0x0ull);
    c->eip = 0x1053c979u; recomp_jump(c, 0x104f9f70u); return;  /* 1053c979 JMP 0x104f9f70 */
}
void fn_1053c97e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c97eu, 6u, 0xfffff4a08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff4a0u);  /* 1053c97e LEA ECX,dword ptr [EBP + -0xb60] */
    s3_instruction(c, 0x1053c984u, 5u, 0xffec5407e9ull, 0x0ull);
    c->eip = 0x1053c984u; recomp_jump(c, 0x10401d90u); return;  /* 1053c984 JMP 0x10401d90 */
}
void fn_1053c989(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c989u, 6u, 0xfffff5108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff510u);  /* 1053c989 LEA ECX,dword ptr [EBP + -0xaf0] */
    s3_instruction(c, 0x1053c98fu, 5u, 0xfffbd5cce9ull, 0x0ull);
    c->eip = 0x1053c98fu; recomp_jump(c, 0x104f9f60u); return;  /* 1053c98f JMP 0x104f9f60 */
}
void fn_1053c994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c994u, 6u, 0xfffff7008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff700u);  /* 1053c994 LEA ECX,dword ptr [EBP + -0x900] */
    s3_instruction(c, 0x1053c99au, 5u, 0xfffbd5d1e9ull, 0x0ull);
    c->eip = 0x1053c99au; recomp_jump(c, 0x104f9f70u); return;  /* 1053c99a JMP 0x104f9f70 */
}
void fn_1053c99f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c99fu, 6u, 0xffffefb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefb8u);  /* 1053c99f LEA ECX,dword ptr [EBP + -0x1048] */
    s3_instruction(c, 0x1053c9a5u, 5u, 0xffec53e6e9ull, 0x0ull);
    c->eip = 0x1053c9a5u; recomp_jump(c, 0x10401d90u); return;  /* 1053c9a5 JMP 0x10401d90 */
}
void fn_1053c9aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c9aau, 6u, 0xfffff5208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff520u);  /* 1053c9aa LEA ECX,dword ptr [EBP + -0xae0] */
    s3_instruction(c, 0x1053c9b0u, 5u, 0xfffbd5abe9ull, 0x0ull);
    c->eip = 0x1053c9b0u; recomp_jump(c, 0x104f9f60u); return;  /* 1053c9b0 JMP 0x104f9f60 */
}
void fn_1053c9b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c9b5u, 6u, 0xfffff6108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff610u);  /* 1053c9b5 LEA ECX,dword ptr [EBP + -0x9f0] */
    s3_instruction(c, 0x1053c9bbu, 5u, 0xfffbd5b0e9ull, 0x0ull);
    c->eip = 0x1053c9bbu; recomp_jump(c, 0x104f9f70u); return;  /* 1053c9bb JMP 0x104f9f70 */
}
void fn_1053c9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c9c0u, 6u, 0xfffff2388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff238u);  /* 1053c9c0 LEA ECX,dword ptr [EBP + -0xdc8] */
    s3_instruction(c, 0x1053c9c6u, 5u, 0xffec53c5e9ull, 0x0ull);
    c->eip = 0x1053c9c6u; recomp_jump(c, 0x10401d90u); return;  /* 1053c9c6 JMP 0x10401d90 */
}
void fn_1053c9cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c9cbu, 6u, 0xfffff4b88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff4b8u);  /* 1053c9cb LEA ECX,dword ptr [EBP + -0xb48] */
    s3_instruction(c, 0x1053c9d1u, 5u, 0xfffbd58ae9ull, 0x0ull);
    c->eip = 0x1053c9d1u; recomp_jump(c, 0x104f9f60u); return;  /* 1053c9d1 JMP 0x104f9f60 */
}
void fn_1053c9d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c9d6u, 6u, 0xfffff6908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff690u);  /* 1053c9d6 LEA ECX,dword ptr [EBP + -0x970] */
    s3_instruction(c, 0x1053c9dcu, 5u, 0xfffbd58fe9ull, 0x0ull);
    c->eip = 0x1053c9dcu; recomp_jump(c, 0x104f9f70u); return;  /* 1053c9dc JMP 0x104f9f70 */
}
void fn_1053c9e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c9e1u, 6u, 0xffffefc08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefc0u);  /* 1053c9e1 LEA ECX,dword ptr [EBP + -0x1040] */
    s3_instruction(c, 0x1053c9e7u, 5u, 0xffec53a4e9ull, 0x0ull);
    c->eip = 0x1053c9e7u; recomp_jump(c, 0x10401d90u); return;  /* 1053c9e7 JMP 0x10401d90 */
}
void fn_1053c9ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c9ecu, 6u, 0xfffff5408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff540u);  /* 1053c9ec LEA ECX,dword ptr [EBP + -0xac0] */
    s3_instruction(c, 0x1053c9f2u, 5u, 0xfffbd569e9ull, 0x0ull);
    c->eip = 0x1053c9f2u; recomp_jump(c, 0x104f9f60u); return;  /* 1053c9f2 JMP 0x104f9f60 */
}
void fn_1053c9f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053c9f7u, 6u, 0xfffff6208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff620u);  /* 1053c9f7 LEA ECX,dword ptr [EBP + -0x9e0] */
    s3_instruction(c, 0x1053c9fdu, 5u, 0xfffbd56ee9ull, 0x0ull);
    c->eip = 0x1053c9fdu; recomp_jump(c, 0x104f9f70u); return;  /* 1053c9fd JMP 0x104f9f70 */
}
void fn_1053ca02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ca02u, 6u, 0xfffff3788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff378u);  /* 1053ca02 LEA ECX,dword ptr [EBP + -0xc88] */
    s3_instruction(c, 0x1053ca08u, 5u, 0xffec5383e9ull, 0x0ull);
    c->eip = 0x1053ca08u; recomp_jump(c, 0x10401d90u); return;  /* 1053ca08 JMP 0x10401d90 */
}
void fn_1053ca0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ca0du, 6u, 0xfffff5508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff550u);  /* 1053ca0d LEA ECX,dword ptr [EBP + -0xab0] */
    s3_instruction(c, 0x1053ca13u, 5u, 0xfffbd548e9ull, 0x0ull);
    c->eip = 0x1053ca13u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ca13 JMP 0x104f9f60 */
}
void fn_1053ca18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ca18u, 6u, 0xfffff6d08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff6d0u);  /* 1053ca18 LEA ECX,dword ptr [EBP + -0x930] */
    s3_instruction(c, 0x1053ca1eu, 5u, 0xfffbd54de9ull, 0x0ull);
    c->eip = 0x1053ca1eu; recomp_jump(c, 0x104f9f70u); return;  /* 1053ca1e JMP 0x104f9f70 */
}
void fn_1053ca23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ca23u, 6u, 0xffffefc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefc8u);  /* 1053ca23 LEA ECX,dword ptr [EBP + -0x1038] */
    s3_instruction(c, 0x1053ca29u, 5u, 0xffec5362e9ull, 0x0ull);
    c->eip = 0x1053ca29u; recomp_jump(c, 0x10401d90u); return;  /* 1053ca29 JMP 0x10401d90 */
}
void fn_1053ca2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ca2eu, 6u, 0xfffff5608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff560u);  /* 1053ca2e LEA ECX,dword ptr [EBP + -0xaa0] */
    s3_instruction(c, 0x1053ca34u, 5u, 0xfffbd527e9ull, 0x0ull);
    c->eip = 0x1053ca34u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ca34 JMP 0x104f9f60 */
}
void fn_1053ca39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ca39u, 6u, 0xfffff6308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff630u);  /* 1053ca39 LEA ECX,dword ptr [EBP + -0x9d0] */
    s3_instruction(c, 0x1053ca3fu, 5u, 0xfffbd52ce9ull, 0x0ull);
    c->eip = 0x1053ca3fu; recomp_jump(c, 0x104f9f70u); return;  /* 1053ca3f JMP 0x104f9f70 */
}
void fn_1053ca44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ca44u, 6u, 0xfffff2408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff240u);  /* 1053ca44 LEA ECX,dword ptr [EBP + -0xdc0] */
    s3_instruction(c, 0x1053ca4au, 5u, 0xffec5341e9ull, 0x0ull);
    c->eip = 0x1053ca4au; recomp_jump(c, 0x10401d90u); return;  /* 1053ca4a JMP 0x10401d90 */
}
void fn_1053ca4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ca4fu, 6u, 0xfffff5708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff570u);  /* 1053ca4f LEA ECX,dword ptr [EBP + -0xa90] */
    s3_instruction(c, 0x1053ca55u, 5u, 0xfffbd506e9ull, 0x0ull);
    c->eip = 0x1053ca55u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ca55 JMP 0x104f9f60 */
}
void fn_1053ca5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ca5au, 6u, 0xfffff6a08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff6a0u);  /* 1053ca5a LEA ECX,dword ptr [EBP + -0x960] */
    s3_instruction(c, 0x1053ca60u, 5u, 0xfffbd50be9ull, 0x0ull);
    c->eip = 0x1053ca60u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ca60 JMP 0x104f9f70 */
}
void fn_1053ca65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ca65u, 6u, 0xffffefd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefd0u);  /* 1053ca65 LEA ECX,dword ptr [EBP + -0x1030] */
    s3_instruction(c, 0x1053ca6bu, 5u, 0xffec5320e9ull, 0x0ull);
    c->eip = 0x1053ca6bu; recomp_jump(c, 0x10401d90u); return;  /* 1053ca6b JMP 0x10401d90 */
}
void fn_1053ca70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ca70u, 6u, 0xfffff5808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff580u);  /* 1053ca70 LEA ECX,dword ptr [EBP + -0xa80] */
    s3_instruction(c, 0x1053ca76u, 5u, 0xfffbd4e5e9ull, 0x0ull);
    c->eip = 0x1053ca76u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ca76 JMP 0x104f9f60 */
}
void fn_1053ca7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ca7bu, 6u, 0xfffff6408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff640u);  /* 1053ca7b LEA ECX,dword ptr [EBP + -0x9c0] */
    s3_instruction(c, 0x1053ca81u, 5u, 0xfffbd4eae9ull, 0x0ull);
    c->eip = 0x1053ca81u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ca81 JMP 0x104f9f70 */
}
void fn_1053ca86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ca86u, 6u, 0xfffff4188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff418u);  /* 1053ca86 LEA ECX,dword ptr [EBP + -0xbe8] */
    s3_instruction(c, 0x1053ca8cu, 5u, 0xffec52ffe9ull, 0x0ull);
    c->eip = 0x1053ca8cu; recomp_jump(c, 0x10401d90u); return;  /* 1053ca8c JMP 0x10401d90 */
}
void fn_1053ca91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ca91u, 6u, 0xfffff5908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff590u);  /* 1053ca91 LEA ECX,dword ptr [EBP + -0xa70] */
    s3_instruction(c, 0x1053ca97u, 5u, 0xfffbd4c4e9ull, 0x0ull);
    c->eip = 0x1053ca97u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ca97 JMP 0x104f9f60 */
}
void fn_1053ca9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ca9cu, 6u, 0xfffff6f08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff6f0u);  /* 1053ca9c LEA ECX,dword ptr [EBP + -0x910] */
    s3_instruction(c, 0x1053caa2u, 5u, 0xfffbd4c9e9ull, 0x0ull);
    c->eip = 0x1053caa2u; recomp_jump(c, 0x104f9f70u); return;  /* 1053caa2 JMP 0x104f9f70 */
}
void fn_1053caa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053caa7u, 6u, 0xffffefd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefd8u);  /* 1053caa7 LEA ECX,dword ptr [EBP + -0x1028] */
    s3_instruction(c, 0x1053caadu, 5u, 0xffec52dee9ull, 0x0ull);
    c->eip = 0x1053caadu; recomp_jump(c, 0x10401d90u); return;  /* 1053caad JMP 0x10401d90 */
}
void fn_1053cab2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cab2u, 6u, 0xfffff5a08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff5a0u);  /* 1053cab2 LEA ECX,dword ptr [EBP + -0xa60] */
    s3_instruction(c, 0x1053cab8u, 5u, 0xfffbd4a3e9ull, 0x0ull);
    c->eip = 0x1053cab8u; recomp_jump(c, 0x104f9f60u); return;  /* 1053cab8 JMP 0x104f9f60 */
}
void fn_1053cabd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cabdu, 6u, 0xfffff6508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff650u);  /* 1053cabd LEA ECX,dword ptr [EBP + -0x9b0] */
    s3_instruction(c, 0x1053cac3u, 5u, 0xfffbd4a8e9ull, 0x0ull);
    c->eip = 0x1053cac3u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cac3 JMP 0x104f9f70 */
}
void fn_1053cac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cac8u, 6u, 0xfffff2488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff248u);  /* 1053cac8 LEA ECX,dword ptr [EBP + -0xdb8] */
    s3_instruction(c, 0x1053caceu, 5u, 0xffec52bde9ull, 0x0ull);
    c->eip = 0x1053caceu; recomp_jump(c, 0x10401d90u); return;  /* 1053cace JMP 0x10401d90 */
}
void fn_1053cad3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cad3u, 6u, 0xfffff5b08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff5b0u);  /* 1053cad3 LEA ECX,dword ptr [EBP + -0xa50] */
    s3_instruction(c, 0x1053cad9u, 5u, 0xfffbd482e9ull, 0x0ull);
    c->eip = 0x1053cad9u; recomp_jump(c, 0x104f9f60u); return;  /* 1053cad9 JMP 0x104f9f60 */
}
void fn_1053cade(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cadeu, 6u, 0xfffff6b08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff6b0u);  /* 1053cade LEA ECX,dword ptr [EBP + -0x950] */
    s3_instruction(c, 0x1053cae4u, 5u, 0xfffbd487e9ull, 0x0ull);
    c->eip = 0x1053cae4u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cae4 JMP 0x104f9f70 */
}
void fn_1053cae9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cae9u, 6u, 0xffffefe08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefe0u);  /* 1053cae9 LEA ECX,dword ptr [EBP + -0x1020] */
    s3_instruction(c, 0x1053caefu, 5u, 0xffec529ce9ull, 0x0ull);
    c->eip = 0x1053caefu; recomp_jump(c, 0x10401d90u); return;  /* 1053caef JMP 0x10401d90 */
}
void fn_1053caf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053caf4u, 6u, 0xfffff5c08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff5c0u);  /* 1053caf4 LEA ECX,dword ptr [EBP + -0xa40] */
    s3_instruction(c, 0x1053cafau, 5u, 0xfffbd461e9ull, 0x0ull);
    c->eip = 0x1053cafau; recomp_jump(c, 0x104f9f60u); return;  /* 1053cafa JMP 0x104f9f60 */
}
void fn_1053caff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053caffu, 6u, 0xfffff6608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff660u);  /* 1053caff LEA ECX,dword ptr [EBP + -0x9a0] */
    s3_instruction(c, 0x1053cb05u, 5u, 0xfffbd466e9ull, 0x0ull);
    c->eip = 0x1053cb05u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cb05 JMP 0x104f9f70 */
}
void fn_1053cb0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cb0au, 6u, 0xfffff3808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff380u);  /* 1053cb0a LEA ECX,dword ptr [EBP + -0xc80] */
    s3_instruction(c, 0x1053cb10u, 5u, 0xffec527be9ull, 0x0ull);
    c->eip = 0x1053cb10u; recomp_jump(c, 0x10401d90u); return;  /* 1053cb10 JMP 0x10401d90 */
}
void fn_1053cb15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cb15u, 6u, 0xfffff5d08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff5d0u);  /* 1053cb15 LEA ECX,dword ptr [EBP + -0xa30] */
    s3_instruction(c, 0x1053cb1bu, 5u, 0xfffbd440e9ull, 0x0ull);
    c->eip = 0x1053cb1bu; recomp_jump(c, 0x104f9f60u); return;  /* 1053cb1b JMP 0x104f9f60 */
}
void fn_1053cb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cb20u, 6u, 0xfffff6e08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff6e0u);  /* 1053cb20 LEA ECX,dword ptr [EBP + -0x920] */
    s3_instruction(c, 0x1053cb26u, 5u, 0xfffbd445e9ull, 0x0ull);
    c->eip = 0x1053cb26u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cb26 JMP 0x104f9f70 */
}
void fn_1053cb2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cb2bu, 6u, 0xffffefe88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefe8u);  /* 1053cb2b LEA ECX,dword ptr [EBP + -0x1018] */
    s3_instruction(c, 0x1053cb31u, 5u, 0xffec525ae9ull, 0x0ull);
    c->eip = 0x1053cb31u; recomp_jump(c, 0x10401d90u); return;  /* 1053cb31 JMP 0x10401d90 */
}
void fn_1053cb36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cb36u, 6u, 0xfffff5e08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff5e0u);  /* 1053cb36 LEA ECX,dword ptr [EBP + -0xa20] */
    s3_instruction(c, 0x1053cb3cu, 5u, 0xfffbd41fe9ull, 0x0ull);
    c->eip = 0x1053cb3cu; recomp_jump(c, 0x104f9f60u); return;  /* 1053cb3c JMP 0x104f9f60 */
}
void fn_1053cb41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cb41u, 6u, 0xfffff6708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff670u);  /* 1053cb41 LEA ECX,dword ptr [EBP + -0x990] */
    s3_instruction(c, 0x1053cb47u, 5u, 0xfffbd424e9ull, 0x0ull);
    c->eip = 0x1053cb47u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cb47 JMP 0x104f9f70 */
}
void fn_1053cb4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cb4cu, 6u, 0xfffff2508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff250u);  /* 1053cb4c LEA ECX,dword ptr [EBP + -0xdb0] */
    s3_instruction(c, 0x1053cb52u, 5u, 0xffec5239e9ull, 0x0ull);
    c->eip = 0x1053cb52u; recomp_jump(c, 0x10401d90u); return;  /* 1053cb52 JMP 0x10401d90 */
}
void fn_1053cb57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cb57u, 6u, 0xfffff4c88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff4c8u);  /* 1053cb57 LEA ECX,dword ptr [EBP + -0xb38] */
    s3_instruction(c, 0x1053cb5du, 5u, 0xfffbd3fee9ull, 0x0ull);
    c->eip = 0x1053cb5du; recomp_jump(c, 0x104f9f60u); return;  /* 1053cb5d JMP 0x104f9f60 */
}
void fn_1053cb62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cb62u, 6u, 0xfffff4c08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff4c0u);  /* 1053cb62 LEA ECX,dword ptr [EBP + -0xb40] */
    s3_instruction(c, 0x1053cb68u, 5u, 0xfffbd403e9ull, 0x0ull);
    c->eip = 0x1053cb68u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cb68 JMP 0x104f9f70 */
}
void fn_1053cb6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cb6du, 6u, 0xffffeff08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffeff0u);  /* 1053cb6d LEA ECX,dword ptr [EBP + -0x1010] */
    s3_instruction(c, 0x1053cb73u, 5u, 0xffec5218e9ull, 0x0ull);
    c->eip = 0x1053cb73u; recomp_jump(c, 0x10401d90u); return;  /* 1053cb73 JMP 0x10401d90 */
}
void fn_1053cb78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cb78u, 6u, 0xfffff4e88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff4e8u);  /* 1053cb78 LEA ECX,dword ptr [EBP + -0xb18] */
    s3_instruction(c, 0x1053cb7eu, 5u, 0xfffbd3dde9ull, 0x0ull);
    c->eip = 0x1053cb7eu; recomp_jump(c, 0x104f9f60u); return;  /* 1053cb7e JMP 0x104f9f60 */
}
void fn_1053cb83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cb83u, 6u, 0xfffff4d88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff4d8u);  /* 1053cb83 LEA ECX,dword ptr [EBP + -0xb28] */
    s3_instruction(c, 0x1053cb89u, 5u, 0xfffbd3e2e9ull, 0x0ull);
    c->eip = 0x1053cb89u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cb89 JMP 0x104f9f70 */
}
void fn_1053cb8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cb8eu, 6u, 0xfffff4688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff468u);  /* 1053cb8e LEA ECX,dword ptr [EBP + -0xb98] */
    s3_instruction(c, 0x1053cb94u, 5u, 0xffec51f7e9ull, 0x0ull);
    c->eip = 0x1053cb94u; recomp_jump(c, 0x10401d90u); return;  /* 1053cb94 JMP 0x10401d90 */
}
void fn_1053cb99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cb99u, 6u, 0xfffff5088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff508u);  /* 1053cb99 LEA ECX,dword ptr [EBP + -0xaf8] */
    s3_instruction(c, 0x1053cb9fu, 5u, 0xfffbd3bce9ull, 0x0ull);
    c->eip = 0x1053cb9fu; recomp_jump(c, 0x104f9f60u); return;  /* 1053cb9f JMP 0x104f9f60 */
}
void fn_1053cba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cba4u, 6u, 0xfffff4f88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff4f8u);  /* 1053cba4 LEA ECX,dword ptr [EBP + -0xb08] */
    s3_instruction(c, 0x1053cbaau, 5u, 0xfffbd3c1e9ull, 0x0ull);
    c->eip = 0x1053cbaau; recomp_jump(c, 0x104f9f70u); return;  /* 1053cbaa JMP 0x104f9f70 */
}
void fn_1053cbaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cbafu, 6u, 0xffffeff88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffeff8u);  /* 1053cbaf LEA ECX,dword ptr [EBP + -0x1008] */
    s3_instruction(c, 0x1053cbb5u, 5u, 0xffec51d6e9ull, 0x0ull);
    c->eip = 0x1053cbb5u; recomp_jump(c, 0x10401d90u); return;  /* 1053cbb5 JMP 0x10401d90 */
}
void fn_1053cbba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cbbau, 6u, 0xfffff5288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff528u);  /* 1053cbba LEA ECX,dword ptr [EBP + -0xad8] */
    s3_instruction(c, 0x1053cbc0u, 5u, 0xfffbd39be9ull, 0x0ull);
    c->eip = 0x1053cbc0u; recomp_jump(c, 0x104f9f60u); return;  /* 1053cbc0 JMP 0x104f9f60 */
}
void fn_1053cbc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cbc5u, 6u, 0xfffff5188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff518u);  /* 1053cbc5 LEA ECX,dword ptr [EBP + -0xae8] */
    s3_instruction(c, 0x1053cbcbu, 5u, 0xfffbd3a0e9ull, 0x0ull);
    c->eip = 0x1053cbcbu; recomp_jump(c, 0x104f9f70u); return;  /* 1053cbcb JMP 0x104f9f70 */
}
void fn_1053cbd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cbd0u, 6u, 0xfffff2588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff258u);  /* 1053cbd0 LEA ECX,dword ptr [EBP + -0xda8] */
    s3_instruction(c, 0x1053cbd6u, 5u, 0xffec51b5e9ull, 0x0ull);
    c->eip = 0x1053cbd6u; recomp_jump(c, 0x10401d90u); return;  /* 1053cbd6 JMP 0x10401d90 */
}
void fn_1053cbdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cbdbu, 6u, 0xfffff5488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff548u);  /* 1053cbdb LEA ECX,dword ptr [EBP + -0xab8] */
    s3_instruction(c, 0x1053cbe1u, 5u, 0xfffbd37ae9ull, 0x0ull);
    c->eip = 0x1053cbe1u; recomp_jump(c, 0x104f9f60u); return;  /* 1053cbe1 JMP 0x104f9f60 */
}
void fn_1053cbe6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cbe6u, 6u, 0xfffff5388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff538u);  /* 1053cbe6 LEA ECX,dword ptr [EBP + -0xac8] */
    s3_instruction(c, 0x1053cbecu, 5u, 0xfffbd37fe9ull, 0x0ull);
    c->eip = 0x1053cbecu; recomp_jump(c, 0x104f9f70u); return;  /* 1053cbec JMP 0x104f9f70 */
}
void fn_1053cbf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cbf1u, 6u, 0xfffff0008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff000u);  /* 1053cbf1 LEA ECX,dword ptr [EBP + -0x1000] */
    s3_instruction(c, 0x1053cbf7u, 5u, 0xffec5194e9ull, 0x0ull);
    c->eip = 0x1053cbf7u; recomp_jump(c, 0x10401d90u); return;  /* 1053cbf7 JMP 0x10401d90 */
}
void fn_1053cbfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cbfcu, 6u, 0xfffff5688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff568u);  /* 1053cbfc LEA ECX,dword ptr [EBP + -0xa98] */
    s3_instruction(c, 0x1053cc02u, 5u, 0xfffbd359e9ull, 0x0ull);
    c->eip = 0x1053cc02u; recomp_jump(c, 0x104f9f60u); return;  /* 1053cc02 JMP 0x104f9f60 */
}
void fn_1053cc07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cc07u, 6u, 0xfffff5588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff558u);  /* 1053cc07 LEA ECX,dword ptr [EBP + -0xaa8] */
    s3_instruction(c, 0x1053cc0du, 5u, 0xfffbd35ee9ull, 0x0ull);
    c->eip = 0x1053cc0du; recomp_jump(c, 0x104f9f70u); return;  /* 1053cc0d JMP 0x104f9f70 */
}
void fn_1053cc12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cc12u, 6u, 0xfffff3888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff388u);  /* 1053cc12 LEA ECX,dword ptr [EBP + -0xc78] */
    s3_instruction(c, 0x1053cc18u, 5u, 0xffec5173e9ull, 0x0ull);
    c->eip = 0x1053cc18u; recomp_jump(c, 0x10401d90u); return;  /* 1053cc18 JMP 0x10401d90 */
}
void fn_1053cc1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cc1du, 6u, 0xfffff5888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff588u);  /* 1053cc1d LEA ECX,dword ptr [EBP + -0xa78] */
    s3_instruction(c, 0x1053cc23u, 5u, 0xfffbd338e9ull, 0x0ull);
    c->eip = 0x1053cc23u; recomp_jump(c, 0x104f9f60u); return;  /* 1053cc23 JMP 0x104f9f60 */
}
void fn_1053cc28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cc28u, 6u, 0xfffff5788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff578u);  /* 1053cc28 LEA ECX,dword ptr [EBP + -0xa88] */
    s3_instruction(c, 0x1053cc2eu, 5u, 0xfffbd33de9ull, 0x0ull);
    c->eip = 0x1053cc2eu; recomp_jump(c, 0x104f9f70u); return;  /* 1053cc2e JMP 0x104f9f70 */
}
void fn_1053cc33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cc33u, 6u, 0xfffff0088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff008u);  /* 1053cc33 LEA ECX,dword ptr [EBP + -0xff8] */
    s3_instruction(c, 0x1053cc39u, 5u, 0xffec5152e9ull, 0x0ull);
    c->eip = 0x1053cc39u; recomp_jump(c, 0x10401d90u); return;  /* 1053cc39 JMP 0x10401d90 */
}
void fn_1053cc3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cc3eu, 6u, 0xfffff5a88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff5a8u);  /* 1053cc3e LEA ECX,dword ptr [EBP + -0xa58] */
    s3_instruction(c, 0x1053cc44u, 5u, 0xfffbd317e9ull, 0x0ull);
    c->eip = 0x1053cc44u; recomp_jump(c, 0x104f9f60u); return;  /* 1053cc44 JMP 0x104f9f60 */
}
void fn_1053cc49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cc49u, 6u, 0xfffff5988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff598u);  /* 1053cc49 LEA ECX,dword ptr [EBP + -0xa68] */
    s3_instruction(c, 0x1053cc4fu, 5u, 0xfffbd31ce9ull, 0x0ull);
    c->eip = 0x1053cc4fu; recomp_jump(c, 0x104f9f70u); return;  /* 1053cc4f JMP 0x104f9f70 */
}
void fn_1053cc54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cc54u, 6u, 0xfffff2608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff260u);  /* 1053cc54 LEA ECX,dword ptr [EBP + -0xda0] */
    s3_instruction(c, 0x1053cc5au, 5u, 0xffec5131e9ull, 0x0ull);
    c->eip = 0x1053cc5au; recomp_jump(c, 0x10401d90u); return;  /* 1053cc5a JMP 0x10401d90 */
}
void fn_1053cc5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cc5fu, 6u, 0xfffff5c88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff5c8u);  /* 1053cc5f LEA ECX,dword ptr [EBP + -0xa38] */
    s3_instruction(c, 0x1053cc65u, 5u, 0xfffbd2f6e9ull, 0x0ull);
    c->eip = 0x1053cc65u; recomp_jump(c, 0x104f9f60u); return;  /* 1053cc65 JMP 0x104f9f60 */
}
void fn_1053cc6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cc6au, 6u, 0xfffff5b88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff5b8u);  /* 1053cc6a LEA ECX,dword ptr [EBP + -0xa48] */
    s3_instruction(c, 0x1053cc70u, 5u, 0xfffbd2fbe9ull, 0x0ull);
    c->eip = 0x1053cc70u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cc70 JMP 0x104f9f70 */
}
void fn_1053cc75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cc75u, 6u, 0xfffff0108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff010u);  /* 1053cc75 LEA ECX,dword ptr [EBP + -0xff0] */
    s3_instruction(c, 0x1053cc7bu, 5u, 0xffec5110e9ull, 0x0ull);
    c->eip = 0x1053cc7bu; recomp_jump(c, 0x10401d90u); return;  /* 1053cc7b JMP 0x10401d90 */
}
void fn_1053cc80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cc80u, 6u, 0xfffff5e88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff5e8u);  /* 1053cc80 LEA ECX,dword ptr [EBP + -0xa18] */
    s3_instruction(c, 0x1053cc86u, 5u, 0xfffbd2d5e9ull, 0x0ull);
    c->eip = 0x1053cc86u; recomp_jump(c, 0x104f9f60u); return;  /* 1053cc86 JMP 0x104f9f60 */
}
void fn_1053cc8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cc8bu, 6u, 0xfffff5d88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff5d8u);  /* 1053cc8b LEA ECX,dword ptr [EBP + -0xa28] */
    s3_instruction(c, 0x1053cc91u, 5u, 0xfffbd2dae9ull, 0x0ull);
    c->eip = 0x1053cc91u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cc91 JMP 0x104f9f70 */
}
void fn_1053cc96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cc96u, 6u, 0xfffff4208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff420u);  /* 1053cc96 LEA ECX,dword ptr [EBP + -0xbe0] */
    s3_instruction(c, 0x1053cc9cu, 5u, 0xffec50efe9ull, 0x0ull);
    c->eip = 0x1053cc9cu; recomp_jump(c, 0x10401d90u); return;  /* 1053cc9c JMP 0x10401d90 */
}
void fn_1053cca1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cca1u, 6u, 0xfffff6088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff608u);  /* 1053cca1 LEA ECX,dword ptr [EBP + -0x9f8] */
    s3_instruction(c, 0x1053cca7u, 5u, 0xfffbd2b4e9ull, 0x0ull);
    c->eip = 0x1053cca7u; recomp_jump(c, 0x104f9f60u); return;  /* 1053cca7 JMP 0x104f9f60 */
}
void fn_1053ccac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ccacu, 6u, 0xfffff5f88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff5f8u);  /* 1053ccac LEA ECX,dword ptr [EBP + -0xa08] */
    s3_instruction(c, 0x1053ccb2u, 5u, 0xfffbd2b9e9ull, 0x0ull);
    c->eip = 0x1053ccb2u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ccb2 JMP 0x104f9f70 */
}
void fn_1053ccb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ccb7u, 6u, 0xfffff0188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff018u);  /* 1053ccb7 LEA ECX,dword ptr [EBP + -0xfe8] */
    s3_instruction(c, 0x1053ccbdu, 5u, 0xffec50cee9ull, 0x0ull);
    c->eip = 0x1053ccbdu; recomp_jump(c, 0x10401d90u); return;  /* 1053ccbd JMP 0x10401d90 */
}
void fn_1053ccc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ccc2u, 6u, 0xfffff6288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff628u);  /* 1053ccc2 LEA ECX,dword ptr [EBP + -0x9d8] */
    s3_instruction(c, 0x1053ccc8u, 5u, 0xfffbd293e9ull, 0x0ull);
    c->eip = 0x1053ccc8u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ccc8 JMP 0x104f9f60 */
}
void fn_1053cccd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cccdu, 6u, 0xfffff6188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff618u);  /* 1053cccd LEA ECX,dword ptr [EBP + -0x9e8] */
    s3_instruction(c, 0x1053ccd3u, 5u, 0xfffbd298e9ull, 0x0ull);
    c->eip = 0x1053ccd3u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ccd3 JMP 0x104f9f70 */
}
void fn_1053ccd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ccd8u, 6u, 0xfffff2688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff268u);  /* 1053ccd8 LEA ECX,dword ptr [EBP + -0xd98] */
    s3_instruction(c, 0x1053ccdeu, 5u, 0xffec50ade9ull, 0x0ull);
    c->eip = 0x1053ccdeu; recomp_jump(c, 0x10401d90u); return;  /* 1053ccde JMP 0x10401d90 */
}
void fn_1053cce3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cce3u, 6u, 0xfffff6488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff648u);  /* 1053cce3 LEA ECX,dword ptr [EBP + -0x9b8] */
    s3_instruction(c, 0x1053cce9u, 5u, 0xfffbd272e9ull, 0x0ull);
    c->eip = 0x1053cce9u; recomp_jump(c, 0x104f9f60u); return;  /* 1053cce9 JMP 0x104f9f60 */
}
void fn_1053ccee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cceeu, 6u, 0xfffff6388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff638u);  /* 1053ccee LEA ECX,dword ptr [EBP + -0x9c8] */
    s3_instruction(c, 0x1053ccf4u, 5u, 0xfffbd277e9ull, 0x0ull);
    c->eip = 0x1053ccf4u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ccf4 JMP 0x104f9f70 */
}
void fn_1053ccf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ccf9u, 6u, 0xfffff0208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff020u);  /* 1053ccf9 LEA ECX,dword ptr [EBP + -0xfe0] */
    s3_instruction(c, 0x1053ccffu, 5u, 0xffec508ce9ull, 0x0ull);
    c->eip = 0x1053ccffu; recomp_jump(c, 0x10401d90u); return;  /* 1053ccff JMP 0x10401d90 */
}
void fn_1053cd04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cd04u, 6u, 0xfffff6688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff668u);  /* 1053cd04 LEA ECX,dword ptr [EBP + -0x998] */
    s3_instruction(c, 0x1053cd0au, 5u, 0xfffbd251e9ull, 0x0ull);
    c->eip = 0x1053cd0au; recomp_jump(c, 0x104f9f60u); return;  /* 1053cd0a JMP 0x104f9f60 */
}
void fn_1053cd0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cd0fu, 6u, 0xfffff6588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff658u);  /* 1053cd0f LEA ECX,dword ptr [EBP + -0x9a8] */
    s3_instruction(c, 0x1053cd15u, 5u, 0xfffbd256e9ull, 0x0ull);
    c->eip = 0x1053cd15u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cd15 JMP 0x104f9f70 */
}
void fn_1053cd1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cd1au, 6u, 0xfffff3908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff390u);  /* 1053cd1a LEA ECX,dword ptr [EBP + -0xc70] */
    s3_instruction(c, 0x1053cd20u, 5u, 0xffec506be9ull, 0x0ull);
    c->eip = 0x1053cd20u; recomp_jump(c, 0x10401d90u); return;  /* 1053cd20 JMP 0x10401d90 */
}
void fn_1053cd25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cd25u, 6u, 0xfffff6888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff688u);  /* 1053cd25 LEA ECX,dword ptr [EBP + -0x978] */
    s3_instruction(c, 0x1053cd2bu, 5u, 0xfffbd230e9ull, 0x0ull);
    c->eip = 0x1053cd2bu; recomp_jump(c, 0x104f9f60u); return;  /* 1053cd2b JMP 0x104f9f60 */
}
void fn_1053cd30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cd30u, 6u, 0xfffff6788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff678u);  /* 1053cd30 LEA ECX,dword ptr [EBP + -0x988] */
    s3_instruction(c, 0x1053cd36u, 5u, 0xfffbd235e9ull, 0x0ull);
    c->eip = 0x1053cd36u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cd36 JMP 0x104f9f70 */
}
void fn_1053cd3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cd3bu, 6u, 0xfffff0288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff028u);  /* 1053cd3b LEA ECX,dword ptr [EBP + -0xfd8] */
    s3_instruction(c, 0x1053cd41u, 5u, 0xffec504ae9ull, 0x0ull);
    c->eip = 0x1053cd41u; recomp_jump(c, 0x10401d90u); return;  /* 1053cd41 JMP 0x10401d90 */
}
void fn_1053cd46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cd46u, 6u, 0xfffff6a88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff6a8u);  /* 1053cd46 LEA ECX,dword ptr [EBP + -0x958] */
    s3_instruction(c, 0x1053cd4cu, 5u, 0xfffbd20fe9ull, 0x0ull);
    c->eip = 0x1053cd4cu; recomp_jump(c, 0x104f9f60u); return;  /* 1053cd4c JMP 0x104f9f60 */
}
void fn_1053cd51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cd51u, 6u, 0xfffff6988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff698u);  /* 1053cd51 LEA ECX,dword ptr [EBP + -0x968] */
    s3_instruction(c, 0x1053cd57u, 5u, 0xfffbd214e9ull, 0x0ull);
    c->eip = 0x1053cd57u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cd57 JMP 0x104f9f70 */
}
void fn_1053cd5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cd5cu, 6u, 0xfffff2708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff270u);  /* 1053cd5c LEA ECX,dword ptr [EBP + -0xd90] */
    s3_instruction(c, 0x1053cd62u, 5u, 0xffec5029e9ull, 0x0ull);
    c->eip = 0x1053cd62u; recomp_jump(c, 0x10401d90u); return;  /* 1053cd62 JMP 0x10401d90 */
}
void fn_1053cd67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cd67u, 6u, 0xfffff6b88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff6b8u);  /* 1053cd67 LEA ECX,dword ptr [EBP + -0x948] */
    s3_instruction(c, 0x1053cd6du, 5u, 0xfffbd1eee9ull, 0x0ull);
    c->eip = 0x1053cd6du; recomp_jump(c, 0x104f9f60u); return;  /* 1053cd6d JMP 0x104f9f60 */
}
void fn_1053cd72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cd72u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053cd72 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053cd78u, 5u, 0xfffbd1f3e9ull, 0x0ull);
    c->eip = 0x1053cd78u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cd78 JMP 0x104f9f70 */
}
void fn_1053cd7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cd7du, 6u, 0xfffff0308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff030u);  /* 1053cd7d LEA ECX,dword ptr [EBP + -0xfd0] */
    s3_instruction(c, 0x1053cd83u, 5u, 0xffec5008e9ull, 0x0ull);
    c->eip = 0x1053cd83u; recomp_jump(c, 0x10401d90u); return;  /* 1053cd83 JMP 0x10401d90 */
}
void fn_1053cd88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cd88u, 6u, 0xfffff6c88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff6c8u);  /* 1053cd88 LEA ECX,dword ptr [EBP + -0x938] */
    s3_instruction(c, 0x1053cd8eu, 5u, 0xfffbd1cde9ull, 0x0ull);
    c->eip = 0x1053cd8eu; recomp_jump(c, 0x104f9f60u); return;  /* 1053cd8e JMP 0x104f9f60 */
}
void fn_1053cd93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cd93u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053cd93 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053cd99u, 5u, 0xfffbd1d2e9ull, 0x0ull);
    c->eip = 0x1053cd99u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cd99 JMP 0x104f9f70 */
}
void fn_1053cd9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cd9eu, 6u, 0xfffff4908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff490u);  /* 1053cd9e LEA ECX,dword ptr [EBP + -0xb70] */
    s3_instruction(c, 0x1053cda4u, 5u, 0xffec4fe7e9ull, 0x0ull);
    c->eip = 0x1053cda4u; recomp_jump(c, 0x10401d90u); return;  /* 1053cda4 JMP 0x10401d90 */
}
void fn_1053cda9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cda9u, 6u, 0xfffff6d88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff6d8u);  /* 1053cda9 LEA ECX,dword ptr [EBP + -0x928] */
    s3_instruction(c, 0x1053cdafu, 5u, 0xfffbd1ace9ull, 0x0ull);
    c->eip = 0x1053cdafu; recomp_jump(c, 0x104f9f60u); return;  /* 1053cdaf JMP 0x104f9f60 */
}
void fn_1053cdb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cdb4u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053cdb4 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053cdbau, 5u, 0xfffbd1b1e9ull, 0x0ull);
    c->eip = 0x1053cdbau; recomp_jump(c, 0x104f9f70u); return;  /* 1053cdba JMP 0x104f9f70 */
}
void fn_1053cdbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cdbfu, 6u, 0xfffff0388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff038u);  /* 1053cdbf LEA ECX,dword ptr [EBP + -0xfc8] */
    s3_instruction(c, 0x1053cdc5u, 5u, 0xffec4fc6e9ull, 0x0ull);
    c->eip = 0x1053cdc5u; recomp_jump(c, 0x10401d90u); return;  /* 1053cdc5 JMP 0x10401d90 */
}
void fn_1053cdca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cdcau, 6u, 0xfffff6e88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff6e8u);  /* 1053cdca LEA ECX,dword ptr [EBP + -0x918] */
    s3_instruction(c, 0x1053cdd0u, 5u, 0xfffbd18be9ull, 0x0ull);
    c->eip = 0x1053cdd0u; recomp_jump(c, 0x104f9f60u); return;  /* 1053cdd0 JMP 0x104f9f60 */
}
void fn_1053cdd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cdd5u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053cdd5 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053cddbu, 5u, 0xfffbd190e9ull, 0x0ull);
    c->eip = 0x1053cddbu; recomp_jump(c, 0x104f9f70u); return;  /* 1053cddb JMP 0x104f9f70 */
}
void fn_1053cde0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cde0u, 6u, 0xfffff2788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff278u);  /* 1053cde0 LEA ECX,dword ptr [EBP + -0xd88] */
    s3_instruction(c, 0x1053cde6u, 5u, 0xffec4fa5e9ull, 0x0ull);
    c->eip = 0x1053cde6u; recomp_jump(c, 0x10401d90u); return;  /* 1053cde6 JMP 0x10401d90 */
}
void fn_1053cdeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cdebu, 6u, 0xfffff6f88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff6f8u);  /* 1053cdeb LEA ECX,dword ptr [EBP + -0x908] */
    s3_instruction(c, 0x1053cdf1u, 5u, 0xfffbd16ae9ull, 0x0ull);
    c->eip = 0x1053cdf1u; recomp_jump(c, 0x104f9f60u); return;  /* 1053cdf1 JMP 0x104f9f60 */
}
void fn_1053cdf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cdf6u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053cdf6 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053cdfcu, 5u, 0xfffbd16fe9ull, 0x0ull);
    c->eip = 0x1053cdfcu; recomp_jump(c, 0x104f9f70u); return;  /* 1053cdfc JMP 0x104f9f70 */
}
void fn_1053ce01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ce01u, 6u, 0xfffff0408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff040u);  /* 1053ce01 LEA ECX,dword ptr [EBP + -0xfc0] */
    s3_instruction(c, 0x1053ce07u, 5u, 0xffec4f84e9ull, 0x0ull);
    c->eip = 0x1053ce07u; recomp_jump(c, 0x10401d90u); return;  /* 1053ce07 JMP 0x10401d90 */
}
void fn_1053ce0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ce0cu, 6u, 0xfffffd208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd20u);  /* 1053ce0c LEA ECX,dword ptr [EBP + -0x2e0] */
    s3_instruction(c, 0x1053ce12u, 5u, 0xfffbd149e9ull, 0x0ull);
    c->eip = 0x1053ce12u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ce12 JMP 0x104f9f60 */
}
void fn_1053ce17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ce17u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ce17 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ce1du, 5u, 0xfffbd14ee9ull, 0x0ull);
    c->eip = 0x1053ce1du; recomp_jump(c, 0x104f9f70u); return;  /* 1053ce1d JMP 0x104f9f70 */
}
void fn_1053ce22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ce22u, 6u, 0xfffff3988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff398u);  /* 1053ce22 LEA ECX,dword ptr [EBP + -0xc68] */
    s3_instruction(c, 0x1053ce28u, 5u, 0xffec4f63e9ull, 0x0ull);
    c->eip = 0x1053ce28u; recomp_jump(c, 0x10401d90u); return;  /* 1053ce28 JMP 0x10401d90 */
}
void fn_1053ce2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ce2du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1053ce2d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1053ce30u, 5u, 0xfffbd12be9ull, 0x0ull);
    c->eip = 0x1053ce30u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ce30 JMP 0x104f9f60 */
}
void fn_1053ce35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ce35u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ce35 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ce3bu, 5u, 0xfffbd130e9ull, 0x0ull);
    c->eip = 0x1053ce3bu; recomp_jump(c, 0x104f9f70u); return;  /* 1053ce3b JMP 0x104f9f70 */
}
void fn_1053ce40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ce40u, 6u, 0xfffff0488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff048u);  /* 1053ce40 LEA ECX,dword ptr [EBP + -0xfb8] */
    s3_instruction(c, 0x1053ce46u, 5u, 0xffec4f45e9ull, 0x0ull);
    c->eip = 0x1053ce46u; recomp_jump(c, 0x10401d90u); return;  /* 1053ce46 JMP 0x10401d90 */
}
void fn_1053ce4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ce4bu, 6u, 0xfffff7208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff720u);  /* 1053ce4b LEA ECX,dword ptr [EBP + -0x8e0] */
    s3_instruction(c, 0x1053ce51u, 5u, 0xfffbd10ae9ull, 0x0ull);
    c->eip = 0x1053ce51u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ce51 JMP 0x104f9f60 */
}
void fn_1053ce56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ce56u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ce56 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ce5cu, 5u, 0xfffbd10fe9ull, 0x0ull);
    c->eip = 0x1053ce5cu; recomp_jump(c, 0x104f9f70u); return;  /* 1053ce5c JMP 0x104f9f70 */
}
void fn_1053ce61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ce61u, 6u, 0xfffff2808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff280u);  /* 1053ce61 LEA ECX,dword ptr [EBP + -0xd80] */
    s3_instruction(c, 0x1053ce67u, 5u, 0xffec4f24e9ull, 0x0ull);
    c->eip = 0x1053ce67u; recomp_jump(c, 0x10401d90u); return;  /* 1053ce67 JMP 0x10401d90 */
}
void fn_1053ce6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ce6cu, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 1053ce6c LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x1053ce72u, 5u, 0xfffbd0e9e9ull, 0x0ull);
    c->eip = 0x1053ce72u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ce72 JMP 0x104f9f60 */
}
void fn_1053ce77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ce77u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ce77 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ce7du, 5u, 0xfffbd0eee9ull, 0x0ull);
    c->eip = 0x1053ce7du; recomp_jump(c, 0x104f9f70u); return;  /* 1053ce7d JMP 0x104f9f70 */
}
void fn_1053ce82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ce82u, 6u, 0xfffff0508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff050u);  /* 1053ce82 LEA ECX,dword ptr [EBP + -0xfb0] */
    s3_instruction(c, 0x1053ce88u, 5u, 0xffec4f03e9ull, 0x0ull);
    c->eip = 0x1053ce88u; recomp_jump(c, 0x10401d90u); return;  /* 1053ce88 JMP 0x10401d90 */
}
void fn_1053ce8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ce8du, 6u, 0xfffff7308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff730u);  /* 1053ce8d LEA ECX,dword ptr [EBP + -0x8d0] */
    s3_instruction(c, 0x1053ce93u, 5u, 0xfffbd0c8e9ull, 0x0ull);
    c->eip = 0x1053ce93u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ce93 JMP 0x104f9f60 */
}
void fn_1053ce98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ce98u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ce98 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ce9eu, 5u, 0xfffbd0cde9ull, 0x0ull);
    c->eip = 0x1053ce9eu; recomp_jump(c, 0x104f9f70u); return;  /* 1053ce9e JMP 0x104f9f70 */
}
void fn_1053cea3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cea3u, 6u, 0xfffff4288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff428u);  /* 1053cea3 LEA ECX,dword ptr [EBP + -0xbd8] */
    s3_instruction(c, 0x1053cea9u, 5u, 0xffec4ee2e9ull, 0x0ull);
    c->eip = 0x1053cea9u; recomp_jump(c, 0x10401d90u); return;  /* 1053cea9 JMP 0x10401d90 */
}
void fn_1053ceae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ceaeu, 6u, 0xfffffb908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb90u);  /* 1053ceae LEA ECX,dword ptr [EBP + -0x470] */
    s3_instruction(c, 0x1053ceb4u, 5u, 0xfffbd0a7e9ull, 0x0ull);
    c->eip = 0x1053ceb4u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ceb4 JMP 0x104f9f60 */
}
void fn_1053ceb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ceb9u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ceb9 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053cebfu, 5u, 0xfffbd0ace9ull, 0x0ull);
    c->eip = 0x1053cebfu; recomp_jump(c, 0x104f9f70u); return;  /* 1053cebf JMP 0x104f9f70 */
}
void fn_1053cec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cec4u, 6u, 0xfffff0588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff058u);  /* 1053cec4 LEA ECX,dword ptr [EBP + -0xfa8] */
    s3_instruction(c, 0x1053cecau, 5u, 0xffec4ec1e9ull, 0x0ull);
    c->eip = 0x1053cecau; recomp_jump(c, 0x10401d90u); return;  /* 1053ceca JMP 0x10401d90 */
}
void fn_1053cecf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cecfu, 6u, 0xfffff7408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff740u);  /* 1053cecf LEA ECX,dword ptr [EBP + -0x8c0] */
    s3_instruction(c, 0x1053ced5u, 5u, 0xfffbd086e9ull, 0x0ull);
    c->eip = 0x1053ced5u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ced5 JMP 0x104f9f60 */
}
void fn_1053ceda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cedau, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ceda LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053cee0u, 5u, 0xfffbd08be9ull, 0x0ull);
    c->eip = 0x1053cee0u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cee0 JMP 0x104f9f70 */
}
void fn_1053cee5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cee5u, 6u, 0xfffff2888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff288u);  /* 1053cee5 LEA ECX,dword ptr [EBP + -0xd78] */
    s3_instruction(c, 0x1053ceebu, 5u, 0xffec4ea0e9ull, 0x0ull);
    c->eip = 0x1053ceebu; recomp_jump(c, 0x10401d90u); return;  /* 1053ceeb JMP 0x10401d90 */
}
void fn_1053cef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cef0u, 6u, 0xfffffdc08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc0u);  /* 1053cef0 LEA ECX,dword ptr [EBP + -0x240] */
    s3_instruction(c, 0x1053cef6u, 5u, 0xfffbd065e9ull, 0x0ull);
    c->eip = 0x1053cef6u; recomp_jump(c, 0x104f9f60u); return;  /* 1053cef6 JMP 0x104f9f60 */
}
void fn_1053cefb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cefbu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053cefb LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053cf01u, 5u, 0xfffbd06ae9ull, 0x0ull);
    c->eip = 0x1053cf01u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cf01 JMP 0x104f9f70 */
}
void fn_1053cf06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cf06u, 6u, 0xfffff0608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff060u);  /* 1053cf06 LEA ECX,dword ptr [EBP + -0xfa0] */
    s3_instruction(c, 0x1053cf0cu, 5u, 0xffec4e7fe9ull, 0x0ull);
    c->eip = 0x1053cf0cu; recomp_jump(c, 0x10401d90u); return;  /* 1053cf0c JMP 0x10401d90 */
}
void fn_1053cf11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cf11u, 6u, 0xfffff7508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff750u);  /* 1053cf11 LEA ECX,dword ptr [EBP + -0x8b0] */
    s3_instruction(c, 0x1053cf17u, 5u, 0xfffbd044e9ull, 0x0ull);
    c->eip = 0x1053cf17u; recomp_jump(c, 0x104f9f60u); return;  /* 1053cf17 JMP 0x104f9f60 */
}
void fn_1053cf1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cf1cu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053cf1c LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053cf22u, 5u, 0xfffbd049e9ull, 0x0ull);
    c->eip = 0x1053cf22u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cf22 JMP 0x104f9f70 */
}
void fn_1053cf27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cf27u, 6u, 0xfffff3a08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3a0u);  /* 1053cf27 LEA ECX,dword ptr [EBP + -0xc60] */
    s3_instruction(c, 0x1053cf2du, 5u, 0xffec4e5ee9ull, 0x0ull);
    c->eip = 0x1053cf2du; recomp_jump(c, 0x10401d90u); return;  /* 1053cf2d JMP 0x10401d90 */
}
void fn_1053cf32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cf32u, 6u, 0xfffffba08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffba0u);  /* 1053cf32 LEA ECX,dword ptr [EBP + -0x460] */
    s3_instruction(c, 0x1053cf38u, 5u, 0xfffbd023e9ull, 0x0ull);
    c->eip = 0x1053cf38u; recomp_jump(c, 0x104f9f60u); return;  /* 1053cf38 JMP 0x104f9f60 */
}
void fn_1053cf3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cf3du, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053cf3d LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053cf43u, 5u, 0xfffbd028e9ull, 0x0ull);
    c->eip = 0x1053cf43u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cf43 JMP 0x104f9f70 */
}
void fn_1053cf48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cf48u, 6u, 0xfffff0688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff068u);  /* 1053cf48 LEA ECX,dword ptr [EBP + -0xf98] */
    s3_instruction(c, 0x1053cf4eu, 5u, 0xffec4e3de9ull, 0x0ull);
    c->eip = 0x1053cf4eu; recomp_jump(c, 0x10401d90u); return;  /* 1053cf4e JMP 0x10401d90 */
}
void fn_1053cf53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cf53u, 6u, 0xfffff7608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff760u);  /* 1053cf53 LEA ECX,dword ptr [EBP + -0x8a0] */
    s3_instruction(c, 0x1053cf59u, 5u, 0xfffbd002e9ull, 0x0ull);
    c->eip = 0x1053cf59u; recomp_jump(c, 0x104f9f60u); return;  /* 1053cf59 JMP 0x104f9f60 */
}
void fn_1053cf5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cf5eu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053cf5e LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053cf64u, 5u, 0xfffbd007e9ull, 0x0ull);
    c->eip = 0x1053cf64u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cf64 JMP 0x104f9f70 */
}
void fn_1053cf69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cf69u, 6u, 0xfffff2908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff290u);  /* 1053cf69 LEA ECX,dword ptr [EBP + -0xd70] */
    s3_instruction(c, 0x1053cf6fu, 5u, 0xffec4e1ce9ull, 0x0ull);
    c->eip = 0x1053cf6fu; recomp_jump(c, 0x10401d90u); return;  /* 1053cf6f JMP 0x10401d90 */
}
void fn_1053cf74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cf74u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 1053cf74 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x1053cf7au, 5u, 0xfffbcfe1e9ull, 0x0ull);
    c->eip = 0x1053cf7au; recomp_jump(c, 0x104f9f60u); return;  /* 1053cf7a JMP 0x104f9f60 */
}
void fn_1053cf7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cf7fu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053cf7f LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053cf85u, 5u, 0xfffbcfe6e9ull, 0x0ull);
    c->eip = 0x1053cf85u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cf85 JMP 0x104f9f70 */
}
void fn_1053cf8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cf8au, 6u, 0xfffff0708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff070u);  /* 1053cf8a LEA ECX,dword ptr [EBP + -0xf90] */
    s3_instruction(c, 0x1053cf90u, 5u, 0xffec4dfbe9ull, 0x0ull);
    c->eip = 0x1053cf90u; recomp_jump(c, 0x10401d90u); return;  /* 1053cf90 JMP 0x10401d90 */
}
void fn_1053cf95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cf95u, 6u, 0xfffff7708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff770u);  /* 1053cf95 LEA ECX,dword ptr [EBP + -0x890] */
    s3_instruction(c, 0x1053cf9bu, 5u, 0xfffbcfc0e9ull, 0x0ull);
    c->eip = 0x1053cf9bu; recomp_jump(c, 0x104f9f60u); return;  /* 1053cf9b JMP 0x104f9f60 */
}
void fn_1053cfa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cfa0u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053cfa0 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053cfa6u, 5u, 0xfffbcfc5e9ull, 0x0ull);
    c->eip = 0x1053cfa6u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cfa6 JMP 0x104f9f70 */
}
void fn_1053cfab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cfabu, 6u, 0xfffff4708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff470u);  /* 1053cfab LEA ECX,dword ptr [EBP + -0xb90] */
    s3_instruction(c, 0x1053cfb1u, 5u, 0xffec4ddae9ull, 0x0ull);
    c->eip = 0x1053cfb1u; recomp_jump(c, 0x10401d90u); return;  /* 1053cfb1 JMP 0x10401d90 */
}
void fn_1053cfb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cfb6u, 6u, 0xfffffbb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbb0u);  /* 1053cfb6 LEA ECX,dword ptr [EBP + -0x450] */
    s3_instruction(c, 0x1053cfbcu, 5u, 0xfffbcf9fe9ull, 0x0ull);
    c->eip = 0x1053cfbcu; recomp_jump(c, 0x104f9f60u); return;  /* 1053cfbc JMP 0x104f9f60 */
}
void fn_1053cfc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cfc1u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053cfc1 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053cfc7u, 5u, 0xfffbcfa4e9ull, 0x0ull);
    c->eip = 0x1053cfc7u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cfc7 JMP 0x104f9f70 */
}
void fn_1053cfcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cfccu, 6u, 0xfffff0788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff078u);  /* 1053cfcc LEA ECX,dword ptr [EBP + -0xf88] */
    s3_instruction(c, 0x1053cfd2u, 5u, 0xffec4db9e9ull, 0x0ull);
    c->eip = 0x1053cfd2u; recomp_jump(c, 0x10401d90u); return;  /* 1053cfd2 JMP 0x10401d90 */
}
void fn_1053cfd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cfd7u, 6u, 0xfffff7808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff780u);  /* 1053cfd7 LEA ECX,dword ptr [EBP + -0x880] */
    s3_instruction(c, 0x1053cfddu, 5u, 0xfffbcf7ee9ull, 0x0ull);
    c->eip = 0x1053cfddu; recomp_jump(c, 0x104f9f60u); return;  /* 1053cfdd JMP 0x104f9f60 */
}
void fn_1053cfe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cfe2u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053cfe2 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053cfe8u, 5u, 0xfffbcf83e9ull, 0x0ull);
    c->eip = 0x1053cfe8u; recomp_jump(c, 0x104f9f70u); return;  /* 1053cfe8 JMP 0x104f9f70 */
}
void fn_1053cfed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cfedu, 6u, 0xfffff2988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff298u);  /* 1053cfed LEA ECX,dword ptr [EBP + -0xd68] */
    s3_instruction(c, 0x1053cff3u, 5u, 0xffec4d98e9ull, 0x0ull);
    c->eip = 0x1053cff3u; recomp_jump(c, 0x10401d90u); return;  /* 1053cff3 JMP 0x10401d90 */
}
void fn_1053cff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053cff8u, 6u, 0xfffffdd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd0u);  /* 1053cff8 LEA ECX,dword ptr [EBP + -0x230] */
    s3_instruction(c, 0x1053cffeu, 5u, 0xfffbcf5de9ull, 0x0ull);
    c->eip = 0x1053cffeu; recomp_jump(c, 0x104f9f60u); return;  /* 1053cffe JMP 0x104f9f60 */
}
void fn_1053d003(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d003u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d003 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d009u, 5u, 0xfffbcf62e9ull, 0x0ull);
    c->eip = 0x1053d009u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d009 JMP 0x104f9f70 */
}
void fn_1053d00e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d00eu, 6u, 0xfffff0808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff080u);  /* 1053d00e LEA ECX,dword ptr [EBP + -0xf80] */
    s3_instruction(c, 0x1053d014u, 5u, 0xffec4d77e9ull, 0x0ull);
    c->eip = 0x1053d014u; recomp_jump(c, 0x10401d90u); return;  /* 1053d014 JMP 0x10401d90 */
}
void fn_1053d019(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d019u, 6u, 0xfffff7908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff790u);  /* 1053d019 LEA ECX,dword ptr [EBP + -0x870] */
    s3_instruction(c, 0x1053d01fu, 5u, 0xfffbcf3ce9ull, 0x0ull);
    c->eip = 0x1053d01fu; recomp_jump(c, 0x104f9f60u); return;  /* 1053d01f JMP 0x104f9f60 */
}
void fn_1053d024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d024u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d024 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d02au, 5u, 0xfffbcf41e9ull, 0x0ull);
    c->eip = 0x1053d02au; recomp_jump(c, 0x104f9f70u); return;  /* 1053d02a JMP 0x104f9f70 */
}
void fn_1053d02f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d02fu, 6u, 0xfffff3a88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3a8u);  /* 1053d02f LEA ECX,dword ptr [EBP + -0xc58] */
    s3_instruction(c, 0x1053d035u, 5u, 0xffec4d56e9ull, 0x0ull);
    c->eip = 0x1053d035u; recomp_jump(c, 0x10401d90u); return;  /* 1053d035 JMP 0x10401d90 */
}
void fn_1053d03a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d03au, 6u, 0xfffffbc08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbc0u);  /* 1053d03a LEA ECX,dword ptr [EBP + -0x440] */
    s3_instruction(c, 0x1053d040u, 5u, 0xfffbcf1be9ull, 0x0ull);
    c->eip = 0x1053d040u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d040 JMP 0x104f9f60 */
}
void fn_1053d045(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d045u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d045 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d04bu, 5u, 0xfffbcf20e9ull, 0x0ull);
    c->eip = 0x1053d04bu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d04b JMP 0x104f9f70 */
}
void fn_1053d050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d050u, 6u, 0xfffff0888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff088u);  /* 1053d050 LEA ECX,dword ptr [EBP + -0xf78] */
    s3_instruction(c, 0x1053d056u, 5u, 0xffec4d35e9ull, 0x0ull);
    c->eip = 0x1053d056u; recomp_jump(c, 0x10401d90u); return;  /* 1053d056 JMP 0x10401d90 */
}
void fn_1053d05b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d05bu, 6u, 0xfffff7a08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7a0u);  /* 1053d05b LEA ECX,dword ptr [EBP + -0x860] */
    s3_instruction(c, 0x1053d061u, 5u, 0xfffbcefae9ull, 0x0ull);
    c->eip = 0x1053d061u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d061 JMP 0x104f9f60 */
}
void fn_1053d066(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d066u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d066 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d06cu, 5u, 0xfffbceffe9ull, 0x0ull);
    c->eip = 0x1053d06cu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d06c JMP 0x104f9f70 */
}
void fn_1053d071(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d071u, 6u, 0xfffff2a08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2a0u);  /* 1053d071 LEA ECX,dword ptr [EBP + -0xd60] */
    s3_instruction(c, 0x1053d077u, 5u, 0xffec4d14e9ull, 0x0ull);
    c->eip = 0x1053d077u; recomp_jump(c, 0x10401d90u); return;  /* 1053d077 JMP 0x10401d90 */
}
void fn_1053d07c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d07cu, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 1053d07c LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x1053d082u, 5u, 0xfffbced9e9ull, 0x0ull);
    c->eip = 0x1053d082u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d082 JMP 0x104f9f60 */
}
void fn_1053d087(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d087u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d087 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d08du, 5u, 0xfffbcedee9ull, 0x0ull);
    c->eip = 0x1053d08du; recomp_jump(c, 0x104f9f70u); return;  /* 1053d08d JMP 0x104f9f70 */
}
void fn_1053d092(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d092u, 6u, 0xfffff0908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff090u);  /* 1053d092 LEA ECX,dword ptr [EBP + -0xf70] */
    s3_instruction(c, 0x1053d098u, 5u, 0xffec4cf3e9ull, 0x0ull);
    c->eip = 0x1053d098u; recomp_jump(c, 0x10401d90u); return;  /* 1053d098 JMP 0x10401d90 */
}
void fn_1053d09d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d09du, 6u, 0xfffff7b08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7b0u);  /* 1053d09d LEA ECX,dword ptr [EBP + -0x850] */
    s3_instruction(c, 0x1053d0a3u, 5u, 0xfffbceb8e9ull, 0x0ull);
    c->eip = 0x1053d0a3u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d0a3 JMP 0x104f9f60 */
}
void fn_1053d0a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d0a8u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d0a8 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d0aeu, 5u, 0xfffbcebde9ull, 0x0ull);
    c->eip = 0x1053d0aeu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d0ae JMP 0x104f9f70 */
}
void fn_1053d0b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d0b3u, 6u, 0xfffff4308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff430u);  /* 1053d0b3 LEA ECX,dword ptr [EBP + -0xbd0] */
    s3_instruction(c, 0x1053d0b9u, 5u, 0xffec4cd2e9ull, 0x0ull);
    c->eip = 0x1053d0b9u; recomp_jump(c, 0x10401d90u); return;  /* 1053d0b9 JMP 0x10401d90 */
}
void fn_1053d0be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d0beu, 6u, 0xfffffbd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbd0u);  /* 1053d0be LEA ECX,dword ptr [EBP + -0x430] */
    s3_instruction(c, 0x1053d0c4u, 5u, 0xfffbce97e9ull, 0x0ull);
    c->eip = 0x1053d0c4u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d0c4 JMP 0x104f9f60 */
}
void fn_1053d0c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d0c9u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d0c9 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d0cfu, 5u, 0xfffbce9ce9ull, 0x0ull);
    c->eip = 0x1053d0cfu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d0cf JMP 0x104f9f70 */
}
void fn_1053d0d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d0d4u, 6u, 0xfffff0988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff098u);  /* 1053d0d4 LEA ECX,dword ptr [EBP + -0xf68] */
    s3_instruction(c, 0x1053d0dau, 5u, 0xffec4cb1e9ull, 0x0ull);
    c->eip = 0x1053d0dau; recomp_jump(c, 0x10401d90u); return;  /* 1053d0da JMP 0x10401d90 */
}
void fn_1053d0df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d0dfu, 6u, 0xfffff7c08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7c0u);  /* 1053d0df LEA ECX,dword ptr [EBP + -0x840] */
    s3_instruction(c, 0x1053d0e5u, 5u, 0xfffbce76e9ull, 0x0ull);
    c->eip = 0x1053d0e5u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d0e5 JMP 0x104f9f60 */
}
void fn_1053d0ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d0eau, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d0ea LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d0f0u, 5u, 0xfffbce7be9ull, 0x0ull);
    c->eip = 0x1053d0f0u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d0f0 JMP 0x104f9f70 */
}
void fn_1053d0f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d0f5u, 6u, 0xfffff2a88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2a8u);  /* 1053d0f5 LEA ECX,dword ptr [EBP + -0xd58] */
    s3_instruction(c, 0x1053d0fbu, 5u, 0xffec4c90e9ull, 0x0ull);
    c->eip = 0x1053d0fbu; recomp_jump(c, 0x10401d90u); return;  /* 1053d0fb JMP 0x10401d90 */
}
void fn_1053d100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d100u, 6u, 0xfffffde08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde0u);  /* 1053d100 LEA ECX,dword ptr [EBP + -0x220] */
    s3_instruction(c, 0x1053d106u, 5u, 0xfffbce55e9ull, 0x0ull);
    c->eip = 0x1053d106u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d106 JMP 0x104f9f60 */
}
void fn_1053d10b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d10bu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d10b LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d111u, 5u, 0xfffbce5ae9ull, 0x0ull);
    c->eip = 0x1053d111u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d111 JMP 0x104f9f70 */
}
void fn_1053d116(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d116u, 6u, 0xfffff0a08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0a0u);  /* 1053d116 LEA ECX,dword ptr [EBP + -0xf60] */
    s3_instruction(c, 0x1053d11cu, 5u, 0xffec4c6fe9ull, 0x0ull);
    c->eip = 0x1053d11cu; recomp_jump(c, 0x10401d90u); return;  /* 1053d11c JMP 0x10401d90 */
}
void fn_1053d121(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d121u, 6u, 0xfffff7d08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7d0u);  /* 1053d121 LEA ECX,dword ptr [EBP + -0x830] */
    s3_instruction(c, 0x1053d127u, 5u, 0xfffbce34e9ull, 0x0ull);
    c->eip = 0x1053d127u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d127 JMP 0x104f9f60 */
}
void fn_1053d12c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d12cu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d12c LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d132u, 5u, 0xfffbce39e9ull, 0x0ull);
    c->eip = 0x1053d132u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d132 JMP 0x104f9f70 */
}
void fn_1053d137(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d137u, 6u, 0xfffff3b08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3b0u);  /* 1053d137 LEA ECX,dword ptr [EBP + -0xc50] */
    s3_instruction(c, 0x1053d13du, 5u, 0xffec4c4ee9ull, 0x0ull);
    c->eip = 0x1053d13du; recomp_jump(c, 0x10401d90u); return;  /* 1053d13d JMP 0x10401d90 */
}
void fn_1053d142(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d142u, 6u, 0xfffffbe08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbe0u);  /* 1053d142 LEA ECX,dword ptr [EBP + -0x420] */
    s3_instruction(c, 0x1053d148u, 5u, 0xfffbce13e9ull, 0x0ull);
    c->eip = 0x1053d148u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d148 JMP 0x104f9f60 */
}
void fn_1053d14d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d14du, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d14d LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d153u, 5u, 0xfffbce18e9ull, 0x0ull);
    c->eip = 0x1053d153u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d153 JMP 0x104f9f70 */
}
void fn_1053d158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d158u, 6u, 0xfffff0a88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0a8u);  /* 1053d158 LEA ECX,dword ptr [EBP + -0xf58] */
    s3_instruction(c, 0x1053d15eu, 5u, 0xffec4c2de9ull, 0x0ull);
    c->eip = 0x1053d15eu; recomp_jump(c, 0x10401d90u); return;  /* 1053d15e JMP 0x10401d90 */
}
void fn_1053d163(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d163u, 6u, 0xfffff7e08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7e0u);  /* 1053d163 LEA ECX,dword ptr [EBP + -0x820] */
    s3_instruction(c, 0x1053d169u, 5u, 0xfffbcdf2e9ull, 0x0ull);
    c->eip = 0x1053d169u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d169 JMP 0x104f9f60 */
}
void fn_1053d16e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d16eu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d16e LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d174u, 5u, 0xfffbcdf7e9ull, 0x0ull);
    c->eip = 0x1053d174u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d174 JMP 0x104f9f70 */
}
void fn_1053d179(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d179u, 6u, 0xfffff2b08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2b0u);  /* 1053d179 LEA ECX,dword ptr [EBP + -0xd50] */
    s3_instruction(c, 0x1053d17fu, 5u, 0xffec4c0ce9ull, 0x0ull);
    c->eip = 0x1053d17fu; recomp_jump(c, 0x10401d90u); return;  /* 1053d17f JMP 0x10401d90 */
}
void fn_1053d184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d184u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 1053d184 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1053d187u, 5u, 0xfffbcdd4e9ull, 0x0ull);
    c->eip = 0x1053d187u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d187 JMP 0x104f9f60 */
}
void fn_1053d18c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d18cu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d18c LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d192u, 5u, 0xfffbcdd9e9ull, 0x0ull);
    c->eip = 0x1053d192u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d192 JMP 0x104f9f70 */
}
void fn_1053d197(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d197u, 6u, 0xfffff0b08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0b0u);  /* 1053d197 LEA ECX,dword ptr [EBP + -0xf50] */
    s3_instruction(c, 0x1053d19du, 5u, 0xffec4beee9ull, 0x0ull);
    c->eip = 0x1053d19du; recomp_jump(c, 0x10401d90u); return;  /* 1053d19d JMP 0x10401d90 */
}
void fn_1053d1a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d1a2u, 6u, 0xfffff7f08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7f0u);  /* 1053d1a2 LEA ECX,dword ptr [EBP + -0x810] */
    s3_instruction(c, 0x1053d1a8u, 5u, 0xfffbcdb3e9ull, 0x0ull);
    c->eip = 0x1053d1a8u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d1a8 JMP 0x104f9f60 */
}
void fn_1053d1ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d1adu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d1ad LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d1b3u, 5u, 0xfffbcdb8e9ull, 0x0ull);
    c->eip = 0x1053d1b3u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d1b3 JMP 0x104f9f70 */
}
void fn_1053d1b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d1b8u, 6u, 0xfffff4b08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff4b0u);  /* 1053d1b8 LEA ECX,dword ptr [EBP + -0xb50] */
    s3_instruction(c, 0x1053d1beu, 5u, 0xffec4bcde9ull, 0x0ull);
    c->eip = 0x1053d1beu; recomp_jump(c, 0x10401d90u); return;  /* 1053d1be JMP 0x10401d90 */
}
void fn_1053d1c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d1c3u, 6u, 0xfffffbf08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbf0u);  /* 1053d1c3 LEA ECX,dword ptr [EBP + -0x410] */
    s3_instruction(c, 0x1053d1c9u, 5u, 0xfffbcd92e9ull, 0x0ull);
    c->eip = 0x1053d1c9u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d1c9 JMP 0x104f9f60 */
}
void fn_1053d1ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d1ceu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d1ce LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d1d4u, 5u, 0xfffbcd97e9ull, 0x0ull);
    c->eip = 0x1053d1d4u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d1d4 JMP 0x104f9f70 */
}
void fn_1053d1d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d1d9u, 6u, 0xfffff0b88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0b8u);  /* 1053d1d9 LEA ECX,dword ptr [EBP + -0xf48] */
    s3_instruction(c, 0x1053d1dfu, 5u, 0xffec4bace9ull, 0x0ull);
    c->eip = 0x1053d1dfu; recomp_jump(c, 0x10401d90u); return;  /* 1053d1df JMP 0x10401d90 */
}
void fn_1053d1e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d1e4u, 6u, 0xfffff8008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff800u);  /* 1053d1e4 LEA ECX,dword ptr [EBP + -0x800] */
    s3_instruction(c, 0x1053d1eau, 5u, 0xfffbcd71e9ull, 0x0ull);
    c->eip = 0x1053d1eau; recomp_jump(c, 0x104f9f60u); return;  /* 1053d1ea JMP 0x104f9f60 */
}
void fn_1053d1ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d1efu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d1ef LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d1f5u, 5u, 0xfffbcd76e9ull, 0x0ull);
    c->eip = 0x1053d1f5u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d1f5 JMP 0x104f9f70 */
}
void fn_1053d1fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d1fau, 6u, 0xfffff2b88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2b8u);  /* 1053d1fa LEA ECX,dword ptr [EBP + -0xd48] */
    s3_instruction(c, 0x1053d200u, 5u, 0xffec4b8be9ull, 0x0ull);
    c->eip = 0x1053d200u; recomp_jump(c, 0x10401d90u); return;  /* 1053d200 JMP 0x10401d90 */
}
void fn_1053d205(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d205u, 6u, 0xfffffdf08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf0u);  /* 1053d205 LEA ECX,dword ptr [EBP + -0x210] */
    s3_instruction(c, 0x1053d20bu, 5u, 0xfffbcd50e9ull, 0x0ull);
    c->eip = 0x1053d20bu; recomp_jump(c, 0x104f9f60u); return;  /* 1053d20b JMP 0x104f9f60 */
}
void fn_1053d210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d210u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d210 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d216u, 5u, 0xfffbcd55e9ull, 0x0ull);
    c->eip = 0x1053d216u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d216 JMP 0x104f9f70 */
}
void fn_1053d21b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d21bu, 6u, 0xfffff0c08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0c0u);  /* 1053d21b LEA ECX,dword ptr [EBP + -0xf40] */
    s3_instruction(c, 0x1053d221u, 5u, 0xffec4b6ae9ull, 0x0ull);
    c->eip = 0x1053d221u; recomp_jump(c, 0x10401d90u); return;  /* 1053d221 JMP 0x10401d90 */
}
void fn_1053d226(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d226u, 6u, 0xfffff8108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff810u);  /* 1053d226 LEA ECX,dword ptr [EBP + -0x7f0] */
    s3_instruction(c, 0x1053d22cu, 5u, 0xfffbcd2fe9ull, 0x0ull);
    c->eip = 0x1053d22cu; recomp_jump(c, 0x104f9f60u); return;  /* 1053d22c JMP 0x104f9f60 */
}
void fn_1053d231(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d231u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d231 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d237u, 5u, 0xfffbcd34e9ull, 0x0ull);
    c->eip = 0x1053d237u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d237 JMP 0x104f9f70 */
}
void fn_1053d23c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d23cu, 6u, 0xfffff3b88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3b8u);  /* 1053d23c LEA ECX,dword ptr [EBP + -0xc48] */
    s3_instruction(c, 0x1053d242u, 5u, 0xffec4b49e9ull, 0x0ull);
    c->eip = 0x1053d242u; recomp_jump(c, 0x10401d90u); return;  /* 1053d242 JMP 0x10401d90 */
}
void fn_1053d247(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d247u, 6u, 0xfffffc008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc00u);  /* 1053d247 LEA ECX,dword ptr [EBP + -0x400] */
    s3_instruction(c, 0x1053d24du, 5u, 0xfffbcd0ee9ull, 0x0ull);
    c->eip = 0x1053d24du; recomp_jump(c, 0x104f9f60u); return;  /* 1053d24d JMP 0x104f9f60 */
}
void fn_1053d252(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d252u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d252 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d258u, 5u, 0xfffbcd13e9ull, 0x0ull);
    c->eip = 0x1053d258u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d258 JMP 0x104f9f70 */
}
void fn_1053d25d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d25du, 6u, 0xfffff0c88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0c8u);  /* 1053d25d LEA ECX,dword ptr [EBP + -0xf38] */
    s3_instruction(c, 0x1053d263u, 5u, 0xffec4b28e9ull, 0x0ull);
    c->eip = 0x1053d263u; recomp_jump(c, 0x10401d90u); return;  /* 1053d263 JMP 0x10401d90 */
}
void fn_1053d268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d268u, 6u, 0xfffff8208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff820u);  /* 1053d268 LEA ECX,dword ptr [EBP + -0x7e0] */
    s3_instruction(c, 0x1053d26eu, 5u, 0xfffbccede9ull, 0x0ull);
    c->eip = 0x1053d26eu; recomp_jump(c, 0x104f9f60u); return;  /* 1053d26e JMP 0x104f9f60 */
}
void fn_1053d273(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d273u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d273 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d279u, 5u, 0xfffbccf2e9ull, 0x0ull);
    c->eip = 0x1053d279u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d279 JMP 0x104f9f70 */
}
void fn_1053d27e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d27eu, 6u, 0xfffff2c08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2c0u);  /* 1053d27e LEA ECX,dword ptr [EBP + -0xd40] */
    s3_instruction(c, 0x1053d284u, 5u, 0xffec4b07e9ull, 0x0ull);
    c->eip = 0x1053d284u; recomp_jump(c, 0x10401d90u); return;  /* 1053d284 JMP 0x10401d90 */
}
void fn_1053d289(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d289u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 1053d289 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x1053d28fu, 5u, 0xfffbcccce9ull, 0x0ull);
    c->eip = 0x1053d28fu; recomp_jump(c, 0x104f9f60u); return;  /* 1053d28f JMP 0x104f9f60 */
}
void fn_1053d294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d294u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d294 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d29au, 5u, 0xfffbccd1e9ull, 0x0ull);
    c->eip = 0x1053d29au; recomp_jump(c, 0x104f9f70u); return;  /* 1053d29a JMP 0x104f9f70 */
}
void fn_1053d29f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d29fu, 6u, 0xfffff0d08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0d0u);  /* 1053d29f LEA ECX,dword ptr [EBP + -0xf30] */
    s3_instruction(c, 0x1053d2a5u, 5u, 0xffec4ae6e9ull, 0x0ull);
    c->eip = 0x1053d2a5u; recomp_jump(c, 0x10401d90u); return;  /* 1053d2a5 JMP 0x10401d90 */
}
void fn_1053d2aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d2aau, 6u, 0xfffff8308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff830u);  /* 1053d2aa LEA ECX,dword ptr [EBP + -0x7d0] */
    s3_instruction(c, 0x1053d2b0u, 5u, 0xfffbccabe9ull, 0x0ull);
    c->eip = 0x1053d2b0u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d2b0 JMP 0x104f9f60 */
}
void fn_1053d2b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d2b5u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d2b5 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d2bbu, 5u, 0xfffbccb0e9ull, 0x0ull);
    c->eip = 0x1053d2bbu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d2bb JMP 0x104f9f70 */
}
void fn_1053d2c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d2c0u, 6u, 0xfffff4388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff438u);  /* 1053d2c0 LEA ECX,dword ptr [EBP + -0xbc8] */
    s3_instruction(c, 0x1053d2c6u, 5u, 0xffec4ac5e9ull, 0x0ull);
    c->eip = 0x1053d2c6u; recomp_jump(c, 0x10401d90u); return;  /* 1053d2c6 JMP 0x10401d90 */
}
void fn_1053d2cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d2cbu, 6u, 0xfffffc108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc10u);  /* 1053d2cb LEA ECX,dword ptr [EBP + -0x3f0] */
    s3_instruction(c, 0x1053d2d1u, 5u, 0xfffbcc8ae9ull, 0x0ull);
    c->eip = 0x1053d2d1u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d2d1 JMP 0x104f9f60 */
}
void fn_1053d2d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d2d6u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d2d6 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d2dcu, 5u, 0xfffbcc8fe9ull, 0x0ull);
    c->eip = 0x1053d2dcu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d2dc JMP 0x104f9f70 */
}
void fn_1053d2e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d2e1u, 6u, 0xfffff0d88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0d8u);  /* 1053d2e1 LEA ECX,dword ptr [EBP + -0xf28] */
    s3_instruction(c, 0x1053d2e7u, 5u, 0xffec4aa4e9ull, 0x0ull);
    c->eip = 0x1053d2e7u; recomp_jump(c, 0x10401d90u); return;  /* 1053d2e7 JMP 0x10401d90 */
}
void fn_1053d2ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d2ecu, 6u, 0xfffff8408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff840u);  /* 1053d2ec LEA ECX,dword ptr [EBP + -0x7c0] */
    s3_instruction(c, 0x1053d2f2u, 5u, 0xfffbcc69e9ull, 0x0ull);
    c->eip = 0x1053d2f2u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d2f2 JMP 0x104f9f60 */
}
void fn_1053d2f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d2f7u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d2f7 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d2fdu, 5u, 0xfffbcc6ee9ull, 0x0ull);
    c->eip = 0x1053d2fdu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d2fd JMP 0x104f9f70 */
}
void fn_1053d302(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d302u, 6u, 0xfffff2c88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2c8u);  /* 1053d302 LEA ECX,dword ptr [EBP + -0xd38] */
    s3_instruction(c, 0x1053d308u, 5u, 0xffec4a83e9ull, 0x0ull);
    c->eip = 0x1053d308u; recomp_jump(c, 0x10401d90u); return;  /* 1053d308 JMP 0x10401d90 */
}
void fn_1053d30d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d30du, 6u, 0xfffffe008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe00u);  /* 1053d30d LEA ECX,dword ptr [EBP + -0x200] */
    s3_instruction(c, 0x1053d313u, 5u, 0xfffbcc48e9ull, 0x0ull);
    c->eip = 0x1053d313u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d313 JMP 0x104f9f60 */
}
void fn_1053d318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d318u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d318 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d31eu, 5u, 0xfffbcc4de9ull, 0x0ull);
    c->eip = 0x1053d31eu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d31e JMP 0x104f9f70 */
}
void fn_1053d323(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d323u, 6u, 0xfffff0e08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0e0u);  /* 1053d323 LEA ECX,dword ptr [EBP + -0xf20] */
    s3_instruction(c, 0x1053d329u, 5u, 0xffec4a62e9ull, 0x0ull);
    c->eip = 0x1053d329u; recomp_jump(c, 0x10401d90u); return;  /* 1053d329 JMP 0x10401d90 */
}
void fn_1053d32e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d32eu, 6u, 0xfffff8508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff850u);  /* 1053d32e LEA ECX,dword ptr [EBP + -0x7b0] */
    s3_instruction(c, 0x1053d334u, 5u, 0xfffbcc27e9ull, 0x0ull);
    c->eip = 0x1053d334u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d334 JMP 0x104f9f60 */
}
void fn_1053d339(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d339u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d339 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d33fu, 5u, 0xfffbcc2ce9ull, 0x0ull);
    c->eip = 0x1053d33fu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d33f JMP 0x104f9f70 */
}
void fn_1053d344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d344u, 6u, 0xfffff3c08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3c0u);  /* 1053d344 LEA ECX,dword ptr [EBP + -0xc40] */
    s3_instruction(c, 0x1053d34au, 5u, 0xffec4a41e9ull, 0x0ull);
    c->eip = 0x1053d34au; recomp_jump(c, 0x10401d90u); return;  /* 1053d34a JMP 0x10401d90 */
}
void fn_1053d34f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d34fu, 6u, 0xfffffc208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc20u);  /* 1053d34f LEA ECX,dword ptr [EBP + -0x3e0] */
    s3_instruction(c, 0x1053d355u, 5u, 0xfffbcc06e9ull, 0x0ull);
    c->eip = 0x1053d355u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d355 JMP 0x104f9f60 */
}
void fn_1053d35a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d35au, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d35a LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d360u, 5u, 0xfffbcc0be9ull, 0x0ull);
    c->eip = 0x1053d360u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d360 JMP 0x104f9f70 */
}
void fn_1053d365(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d365u, 6u, 0xfffff0e88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0e8u);  /* 1053d365 LEA ECX,dword ptr [EBP + -0xf18] */
    s3_instruction(c, 0x1053d36bu, 5u, 0xffec4a20e9ull, 0x0ull);
    c->eip = 0x1053d36bu; recomp_jump(c, 0x10401d90u); return;  /* 1053d36b JMP 0x10401d90 */
}
void fn_1053d370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d370u, 6u, 0xfffff8608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff860u);  /* 1053d370 LEA ECX,dword ptr [EBP + -0x7a0] */
    s3_instruction(c, 0x1053d376u, 5u, 0xfffbcbe5e9ull, 0x0ull);
    c->eip = 0x1053d376u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d376 JMP 0x104f9f60 */
}
void fn_1053d37b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d37bu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d37b LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d381u, 5u, 0xfffbcbeae9ull, 0x0ull);
    c->eip = 0x1053d381u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d381 JMP 0x104f9f70 */
}
void fn_1053d386(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d386u, 6u, 0xfffff2d08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2d0u);  /* 1053d386 LEA ECX,dword ptr [EBP + -0xd30] */
    s3_instruction(c, 0x1053d38cu, 5u, 0xffec49ffe9ull, 0x0ull);
    c->eip = 0x1053d38cu; recomp_jump(c, 0x10401d90u); return;  /* 1053d38c JMP 0x10401d90 */
}
void fn_1053d391(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d391u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 1053d391 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x1053d397u, 5u, 0xfffbcbc4e9ull, 0x0ull);
    c->eip = 0x1053d397u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d397 JMP 0x104f9f60 */
}
void fn_1053d39c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d39cu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d39c LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d3a2u, 5u, 0xfffbcbc9e9ull, 0x0ull);
    c->eip = 0x1053d3a2u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d3a2 JMP 0x104f9f70 */
}
void fn_1053d3a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d3a7u, 6u, 0xfffff0f08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0f0u);  /* 1053d3a7 LEA ECX,dword ptr [EBP + -0xf10] */
    s3_instruction(c, 0x1053d3adu, 5u, 0xffec49dee9ull, 0x0ull);
    c->eip = 0x1053d3adu; recomp_jump(c, 0x10401d90u); return;  /* 1053d3ad JMP 0x10401d90 */
}
void fn_1053d3b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d3b2u, 6u, 0xfffff8708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff870u);  /* 1053d3b2 LEA ECX,dword ptr [EBP + -0x790] */
    s3_instruction(c, 0x1053d3b8u, 5u, 0xfffbcba3e9ull, 0x0ull);
    c->eip = 0x1053d3b8u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d3b8 JMP 0x104f9f60 */
}
void fn_1053d3bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d3bdu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d3bd LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d3c3u, 5u, 0xfffbcba8e9ull, 0x0ull);
    c->eip = 0x1053d3c3u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d3c3 JMP 0x104f9f70 */
}
void fn_1053d3c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d3c8u, 6u, 0xfffff4788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff478u);  /* 1053d3c8 LEA ECX,dword ptr [EBP + -0xb88] */
    s3_instruction(c, 0x1053d3ceu, 5u, 0xffec49bde9ull, 0x0ull);
    c->eip = 0x1053d3ceu; recomp_jump(c, 0x10401d90u); return;  /* 1053d3ce JMP 0x10401d90 */
}
void fn_1053d3d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d3d3u, 6u, 0xfffffc308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc30u);  /* 1053d3d3 LEA ECX,dword ptr [EBP + -0x3d0] */
    s3_instruction(c, 0x1053d3d9u, 5u, 0xfffbcb82e9ull, 0x0ull);
    c->eip = 0x1053d3d9u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d3d9 JMP 0x104f9f60 */
}
void fn_1053d3de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d3deu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d3de LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d3e4u, 5u, 0xfffbcb87e9ull, 0x0ull);
    c->eip = 0x1053d3e4u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d3e4 JMP 0x104f9f70 */
}
void fn_1053d3e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d3e9u, 6u, 0xfffff0f88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0f8u);  /* 1053d3e9 LEA ECX,dword ptr [EBP + -0xf08] */
    s3_instruction(c, 0x1053d3efu, 5u, 0xffec499ce9ull, 0x0ull);
    c->eip = 0x1053d3efu; recomp_jump(c, 0x10401d90u); return;  /* 1053d3ef JMP 0x10401d90 */
}
void fn_1053d3f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d3f4u, 6u, 0xfffff8808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff880u);  /* 1053d3f4 LEA ECX,dword ptr [EBP + -0x780] */
    s3_instruction(c, 0x1053d3fau, 5u, 0xfffbcb61e9ull, 0x0ull);
    c->eip = 0x1053d3fau; recomp_jump(c, 0x104f9f60u); return;  /* 1053d3fa JMP 0x104f9f60 */
}
void fn_1053d3ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d3ffu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d3ff LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d405u, 5u, 0xfffbcb66e9ull, 0x0ull);
    c->eip = 0x1053d405u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d405 JMP 0x104f9f70 */
}
void fn_1053d40a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d40au, 6u, 0xfffff2d88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2d8u);  /* 1053d40a LEA ECX,dword ptr [EBP + -0xd28] */
    s3_instruction(c, 0x1053d410u, 5u, 0xffec497be9ull, 0x0ull);
    c->eip = 0x1053d410u; recomp_jump(c, 0x10401d90u); return;  /* 1053d410 JMP 0x10401d90 */
}
void fn_1053d415(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d415u, 6u, 0xfffffe108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe10u);  /* 1053d415 LEA ECX,dword ptr [EBP + -0x1f0] */
    s3_instruction(c, 0x1053d41bu, 5u, 0xfffbcb40e9ull, 0x0ull);
    c->eip = 0x1053d41bu; recomp_jump(c, 0x104f9f60u); return;  /* 1053d41b JMP 0x104f9f60 */
}
void fn_1053d420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d420u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d420 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d426u, 5u, 0xfffbcb45e9ull, 0x0ull);
    c->eip = 0x1053d426u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d426 JMP 0x104f9f70 */
}
void fn_1053d42b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d42bu, 6u, 0xfffff1008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff100u);  /* 1053d42b LEA ECX,dword ptr [EBP + -0xf00] */
    s3_instruction(c, 0x1053d431u, 5u, 0xffec495ae9ull, 0x0ull);
    c->eip = 0x1053d431u; recomp_jump(c, 0x10401d90u); return;  /* 1053d431 JMP 0x10401d90 */
}
void fn_1053d436(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d436u, 6u, 0xfffff8908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff890u);  /* 1053d436 LEA ECX,dword ptr [EBP + -0x770] */
    s3_instruction(c, 0x1053d43cu, 5u, 0xfffbcb1fe9ull, 0x0ull);
    c->eip = 0x1053d43cu; recomp_jump(c, 0x104f9f60u); return;  /* 1053d43c JMP 0x104f9f60 */
}
void fn_1053d441(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d441u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d441 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d447u, 5u, 0xfffbcb24e9ull, 0x0ull);
    c->eip = 0x1053d447u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d447 JMP 0x104f9f70 */
}
void fn_1053d44c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d44cu, 6u, 0xfffff3c88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3c8u);  /* 1053d44c LEA ECX,dword ptr [EBP + -0xc38] */
    s3_instruction(c, 0x1053d452u, 5u, 0xffec4939e9ull, 0x0ull);
    c->eip = 0x1053d452u; recomp_jump(c, 0x10401d90u); return;  /* 1053d452 JMP 0x10401d90 */
}
void fn_1053d457(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d457u, 6u, 0xfffffc408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc40u);  /* 1053d457 LEA ECX,dword ptr [EBP + -0x3c0] */
    s3_instruction(c, 0x1053d45du, 5u, 0xfffbcafee9ull, 0x0ull);
    c->eip = 0x1053d45du; recomp_jump(c, 0x104f9f60u); return;  /* 1053d45d JMP 0x104f9f60 */
}
void fn_1053d462(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d462u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d462 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d468u, 5u, 0xfffbcb03e9ull, 0x0ull);
    c->eip = 0x1053d468u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d468 JMP 0x104f9f70 */
}
void fn_1053d46d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d46du, 6u, 0xfffff1088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff108u);  /* 1053d46d LEA ECX,dword ptr [EBP + -0xef8] */
    s3_instruction(c, 0x1053d473u, 5u, 0xffec4918e9ull, 0x0ull);
    c->eip = 0x1053d473u; recomp_jump(c, 0x10401d90u); return;  /* 1053d473 JMP 0x10401d90 */
}
void fn_1053d478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d478u, 6u, 0xfffff8a08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8a0u);  /* 1053d478 LEA ECX,dword ptr [EBP + -0x760] */
    s3_instruction(c, 0x1053d47eu, 5u, 0xfffbcadde9ull, 0x0ull);
    c->eip = 0x1053d47eu; recomp_jump(c, 0x104f9f60u); return;  /* 1053d47e JMP 0x104f9f60 */
}
void fn_1053d483(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d483u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d483 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d489u, 5u, 0xfffbcae2e9ull, 0x0ull);
    c->eip = 0x1053d489u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d489 JMP 0x104f9f70 */
}
void fn_1053d48e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d48eu, 6u, 0xfffff2e08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2e0u);  /* 1053d48e LEA ECX,dword ptr [EBP + -0xd20] */
    s3_instruction(c, 0x1053d494u, 5u, 0xffec48f7e9ull, 0x0ull);
    c->eip = 0x1053d494u; recomp_jump(c, 0x10401d90u); return;  /* 1053d494 JMP 0x10401d90 */
}
void fn_1053d499(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d499u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 1053d499 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x1053d49fu, 5u, 0xfffbcabce9ull, 0x0ull);
    c->eip = 0x1053d49fu; recomp_jump(c, 0x104f9f60u); return;  /* 1053d49f JMP 0x104f9f60 */
}
void fn_1053d4a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d4a4u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d4a4 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d4aau, 5u, 0xfffbcac1e9ull, 0x0ull);
    c->eip = 0x1053d4aau; recomp_jump(c, 0x104f9f70u); return;  /* 1053d4aa JMP 0x104f9f70 */
}
void fn_1053d4af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d4afu, 6u, 0xfffff1108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff110u);  /* 1053d4af LEA ECX,dword ptr [EBP + -0xef0] */
    s3_instruction(c, 0x1053d4b5u, 5u, 0xffec48d6e9ull, 0x0ull);
    c->eip = 0x1053d4b5u; recomp_jump(c, 0x10401d90u); return;  /* 1053d4b5 JMP 0x10401d90 */
}
void fn_1053d4ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d4bau, 6u, 0xfffff8b08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8b0u);  /* 1053d4ba LEA ECX,dword ptr [EBP + -0x750] */
    s3_instruction(c, 0x1053d4c0u, 5u, 0xfffbca9be9ull, 0x0ull);
    c->eip = 0x1053d4c0u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d4c0 JMP 0x104f9f60 */
}
void fn_1053d4c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d4c5u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d4c5 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d4cbu, 5u, 0xfffbcaa0e9ull, 0x0ull);
    c->eip = 0x1053d4cbu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d4cb JMP 0x104f9f70 */
}
void fn_1053d4d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d4d0u, 6u, 0xfffff4408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff440u);  /* 1053d4d0 LEA ECX,dword ptr [EBP + -0xbc0] */
    s3_instruction(c, 0x1053d4d6u, 5u, 0xffec48b5e9ull, 0x0ull);
    c->eip = 0x1053d4d6u; recomp_jump(c, 0x10401d90u); return;  /* 1053d4d6 JMP 0x10401d90 */
}
void fn_1053d4db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d4dbu, 6u, 0xfffffc508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc50u);  /* 1053d4db LEA ECX,dword ptr [EBP + -0x3b0] */
    s3_instruction(c, 0x1053d4e1u, 5u, 0xfffbca7ae9ull, 0x0ull);
    c->eip = 0x1053d4e1u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d4e1 JMP 0x104f9f60 */
}
void fn_1053d4e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d4e6u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d4e6 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d4ecu, 5u, 0xfffbca7fe9ull, 0x0ull);
    c->eip = 0x1053d4ecu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d4ec JMP 0x104f9f70 */
}
void fn_1053d4f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d4f1u, 6u, 0xfffff1188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff118u);  /* 1053d4f1 LEA ECX,dword ptr [EBP + -0xee8] */
    s3_instruction(c, 0x1053d4f7u, 5u, 0xffec4894e9ull, 0x0ull);
    c->eip = 0x1053d4f7u; recomp_jump(c, 0x10401d90u); return;  /* 1053d4f7 JMP 0x10401d90 */
}
void fn_1053d4fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d4fcu, 6u, 0xfffff8c08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8c0u);  /* 1053d4fc LEA ECX,dword ptr [EBP + -0x740] */
    s3_instruction(c, 0x1053d502u, 5u, 0xfffbca59e9ull, 0x0ull);
    c->eip = 0x1053d502u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d502 JMP 0x104f9f60 */
}
void fn_1053d507(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d507u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d507 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d50du, 5u, 0xfffbca5ee9ull, 0x0ull);
    c->eip = 0x1053d50du; recomp_jump(c, 0x104f9f70u); return;  /* 1053d50d JMP 0x104f9f70 */
}
void fn_1053d512(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d512u, 6u, 0xfffff2e88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2e8u);  /* 1053d512 LEA ECX,dword ptr [EBP + -0xd18] */
    s3_instruction(c, 0x1053d518u, 5u, 0xffec4873e9ull, 0x0ull);
    c->eip = 0x1053d518u; recomp_jump(c, 0x10401d90u); return;  /* 1053d518 JMP 0x10401d90 */
}
void fn_1053d51d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d51du, 6u, 0xfffffe208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe20u);  /* 1053d51d LEA ECX,dword ptr [EBP + -0x1e0] */
    s3_instruction(c, 0x1053d523u, 5u, 0xfffbca38e9ull, 0x0ull);
    c->eip = 0x1053d523u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d523 JMP 0x104f9f60 */
}
void fn_1053d528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d528u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d528 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d52eu, 5u, 0xfffbca3de9ull, 0x0ull);
    c->eip = 0x1053d52eu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d52e JMP 0x104f9f70 */
}
void fn_1053d533(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d533u, 6u, 0xfffff1208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff120u);  /* 1053d533 LEA ECX,dword ptr [EBP + -0xee0] */
    s3_instruction(c, 0x1053d539u, 5u, 0xffec4852e9ull, 0x0ull);
    c->eip = 0x1053d539u; recomp_jump(c, 0x10401d90u); return;  /* 1053d539 JMP 0x10401d90 */
}
void fn_1053d53e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d53eu, 6u, 0xfffff8d08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8d0u);  /* 1053d53e LEA ECX,dword ptr [EBP + -0x730] */
    s3_instruction(c, 0x1053d544u, 5u, 0xfffbca17e9ull, 0x0ull);
    c->eip = 0x1053d544u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d544 JMP 0x104f9f60 */
}
void fn_1053d549(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d549u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d549 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d54fu, 5u, 0xfffbca1ce9ull, 0x0ull);
    c->eip = 0x1053d54fu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d54f JMP 0x104f9f70 */
}
void fn_1053d554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d554u, 6u, 0xfffff3d08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3d0u);  /* 1053d554 LEA ECX,dword ptr [EBP + -0xc30] */
    s3_instruction(c, 0x1053d55au, 5u, 0xffec4831e9ull, 0x0ull);
    c->eip = 0x1053d55au; recomp_jump(c, 0x10401d90u); return;  /* 1053d55a JMP 0x10401d90 */
}
void fn_1053d55f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d55fu, 6u, 0xfffffc608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc60u);  /* 1053d55f LEA ECX,dword ptr [EBP + -0x3a0] */
    s3_instruction(c, 0x1053d565u, 5u, 0xfffbc9f6e9ull, 0x0ull);
    c->eip = 0x1053d565u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d565 JMP 0x104f9f60 */
}
void fn_1053d56a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d56au, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d56a LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d570u, 5u, 0xfffbc9fbe9ull, 0x0ull);
    c->eip = 0x1053d570u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d570 JMP 0x104f9f70 */
}
void fn_1053d575(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d575u, 6u, 0xfffff1288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff128u);  /* 1053d575 LEA ECX,dword ptr [EBP + -0xed8] */
    s3_instruction(c, 0x1053d57bu, 5u, 0xffec4810e9ull, 0x0ull);
    c->eip = 0x1053d57bu; recomp_jump(c, 0x10401d90u); return;  /* 1053d57b JMP 0x10401d90 */
}
void fn_1053d580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d580u, 6u, 0xfffff8e08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8e0u);  /* 1053d580 LEA ECX,dword ptr [EBP + -0x720] */
    s3_instruction(c, 0x1053d586u, 5u, 0xfffbc9d5e9ull, 0x0ull);
    c->eip = 0x1053d586u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d586 JMP 0x104f9f60 */
}
void fn_1053d58b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d58bu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d58b LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d591u, 5u, 0xfffbc9dae9ull, 0x0ull);
    c->eip = 0x1053d591u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d591 JMP 0x104f9f70 */
}
void fn_1053d596(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d596u, 6u, 0xfffff2f08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2f0u);  /* 1053d596 LEA ECX,dword ptr [EBP + -0xd10] */
    s3_instruction(c, 0x1053d59cu, 5u, 0xffec47efe9ull, 0x0ull);
    c->eip = 0x1053d59cu; recomp_jump(c, 0x10401d90u); return;  /* 1053d59c JMP 0x10401d90 */
}
void fn_1053d5a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d5a1u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 1053d5a1 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x1053d5a4u, 5u, 0xfffbc9b7e9ull, 0x0ull);
    c->eip = 0x1053d5a4u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d5a4 JMP 0x104f9f60 */
}
void fn_1053d5a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d5a9u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d5a9 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d5afu, 5u, 0xfffbc9bce9ull, 0x0ull);
    c->eip = 0x1053d5afu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d5af JMP 0x104f9f70 */
}
void fn_1053d5b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d5b4u, 6u, 0xfffff1308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff130u);  /* 1053d5b4 LEA ECX,dword ptr [EBP + -0xed0] */
    s3_instruction(c, 0x1053d5bau, 5u, 0xffec47d1e9ull, 0x0ull);
    c->eip = 0x1053d5bau; recomp_jump(c, 0x10401d90u); return;  /* 1053d5ba JMP 0x10401d90 */
}
void fn_1053d5bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d5bfu, 6u, 0xfffff8f08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8f0u);  /* 1053d5bf LEA ECX,dword ptr [EBP + -0x710] */
    s3_instruction(c, 0x1053d5c5u, 5u, 0xfffbc996e9ull, 0x0ull);
    c->eip = 0x1053d5c5u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d5c5 JMP 0x104f9f60 */
}
void fn_1053d5ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d5cau, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d5ca LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d5d0u, 5u, 0xfffbc99be9ull, 0x0ull);
    c->eip = 0x1053d5d0u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d5d0 JMP 0x104f9f70 */
}
void fn_1053d5d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d5d5u, 6u, 0xfffff4988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff498u);  /* 1053d5d5 LEA ECX,dword ptr [EBP + -0xb68] */
    s3_instruction(c, 0x1053d5dbu, 5u, 0xffec47b0e9ull, 0x0ull);
    c->eip = 0x1053d5dbu; recomp_jump(c, 0x10401d90u); return;  /* 1053d5db JMP 0x10401d90 */
}
void fn_1053d5e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d5e0u, 6u, 0xfffffc708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc70u);  /* 1053d5e0 LEA ECX,dword ptr [EBP + -0x390] */
    s3_instruction(c, 0x1053d5e6u, 5u, 0xfffbc975e9ull, 0x0ull);
    c->eip = 0x1053d5e6u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d5e6 JMP 0x104f9f60 */
}
void fn_1053d5eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d5ebu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d5eb LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d5f1u, 5u, 0xfffbc97ae9ull, 0x0ull);
    c->eip = 0x1053d5f1u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d5f1 JMP 0x104f9f70 */
}
void fn_1053d5f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d5f6u, 6u, 0xfffff1388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff138u);  /* 1053d5f6 LEA ECX,dword ptr [EBP + -0xec8] */
    s3_instruction(c, 0x1053d5fcu, 5u, 0xffec478fe9ull, 0x0ull);
    c->eip = 0x1053d5fcu; recomp_jump(c, 0x10401d90u); return;  /* 1053d5fc JMP 0x10401d90 */
}
void fn_1053d601(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d601u, 6u, 0xfffff9008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff900u);  /* 1053d601 LEA ECX,dword ptr [EBP + -0x700] */
    s3_instruction(c, 0x1053d607u, 5u, 0xfffbc954e9ull, 0x0ull);
    c->eip = 0x1053d607u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d607 JMP 0x104f9f60 */
}
void fn_1053d60c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d60cu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d60c LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d612u, 5u, 0xfffbc959e9ull, 0x0ull);
    c->eip = 0x1053d612u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d612 JMP 0x104f9f70 */
}
void fn_1053d617(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d617u, 6u, 0xfffff2f88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2f8u);  /* 1053d617 LEA ECX,dword ptr [EBP + -0xd08] */
    s3_instruction(c, 0x1053d61du, 5u, 0xffec476ee9ull, 0x0ull);
    c->eip = 0x1053d61du; recomp_jump(c, 0x10401d90u); return;  /* 1053d61d JMP 0x10401d90 */
}
void fn_1053d622(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d622u, 6u, 0xfffffe308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe30u);  /* 1053d622 LEA ECX,dword ptr [EBP + -0x1d0] */
    s3_instruction(c, 0x1053d628u, 5u, 0xfffbc933e9ull, 0x0ull);
    c->eip = 0x1053d628u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d628 JMP 0x104f9f60 */
}
void fn_1053d62d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d62du, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d62d LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d633u, 5u, 0xfffbc938e9ull, 0x0ull);
    c->eip = 0x1053d633u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d633 JMP 0x104f9f70 */
}
void fn_1053d638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d638u, 6u, 0xfffff1408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff140u);  /* 1053d638 LEA ECX,dword ptr [EBP + -0xec0] */
    s3_instruction(c, 0x1053d63eu, 5u, 0xffec474de9ull, 0x0ull);
    c->eip = 0x1053d63eu; recomp_jump(c, 0x10401d90u); return;  /* 1053d63e JMP 0x10401d90 */
}
void fn_1053d643(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d643u, 6u, 0xfffff9108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff910u);  /* 1053d643 LEA ECX,dword ptr [EBP + -0x6f0] */
    s3_instruction(c, 0x1053d649u, 5u, 0xfffbc912e9ull, 0x0ull);
    c->eip = 0x1053d649u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d649 JMP 0x104f9f60 */
}
void fn_1053d64e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d64eu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d64e LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d654u, 5u, 0xfffbc917e9ull, 0x0ull);
    c->eip = 0x1053d654u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d654 JMP 0x104f9f70 */
}
void fn_1053d659(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d659u, 6u, 0xfffff3d88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3d8u);  /* 1053d659 LEA ECX,dword ptr [EBP + -0xc28] */
    s3_instruction(c, 0x1053d65fu, 5u, 0xffec472ce9ull, 0x0ull);
    c->eip = 0x1053d65fu; recomp_jump(c, 0x10401d90u); return;  /* 1053d65f JMP 0x10401d90 */
}
void fn_1053d664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d664u, 6u, 0xfffffc808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc80u);  /* 1053d664 LEA ECX,dword ptr [EBP + -0x380] */
    s3_instruction(c, 0x1053d66au, 5u, 0xfffbc8f1e9ull, 0x0ull);
    c->eip = 0x1053d66au; recomp_jump(c, 0x104f9f60u); return;  /* 1053d66a JMP 0x104f9f60 */
}
void fn_1053d66f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d66fu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d66f LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d675u, 5u, 0xfffbc8f6e9ull, 0x0ull);
    c->eip = 0x1053d675u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d675 JMP 0x104f9f70 */
}
void fn_1053d67a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d67au, 6u, 0xfffff1488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff148u);  /* 1053d67a LEA ECX,dword ptr [EBP + -0xeb8] */
    s3_instruction(c, 0x1053d680u, 5u, 0xffec470be9ull, 0x0ull);
    c->eip = 0x1053d680u; recomp_jump(c, 0x10401d90u); return;  /* 1053d680 JMP 0x10401d90 */
}
void fn_1053d685(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d685u, 6u, 0xfffff9208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff920u);  /* 1053d685 LEA ECX,dword ptr [EBP + -0x6e0] */
    s3_instruction(c, 0x1053d68bu, 5u, 0xfffbc8d0e9ull, 0x0ull);
    c->eip = 0x1053d68bu; recomp_jump(c, 0x104f9f60u); return;  /* 1053d68b JMP 0x104f9f60 */
}
void fn_1053d690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d690u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d690 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d696u, 5u, 0xfffbc8d5e9ull, 0x0ull);
    c->eip = 0x1053d696u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d696 JMP 0x104f9f70 */
}
void fn_1053d69b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d69bu, 6u, 0xfffff3008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff300u);  /* 1053d69b LEA ECX,dword ptr [EBP + -0xd00] */
    s3_instruction(c, 0x1053d6a1u, 5u, 0xffec46eae9ull, 0x0ull);
    c->eip = 0x1053d6a1u; recomp_jump(c, 0x10401d90u); return;  /* 1053d6a1 JMP 0x10401d90 */
}
void fn_1053d6a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d6a6u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 1053d6a6 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x1053d6acu, 5u, 0xfffbc8afe9ull, 0x0ull);
    c->eip = 0x1053d6acu; recomp_jump(c, 0x104f9f60u); return;  /* 1053d6ac JMP 0x104f9f60 */
}
void fn_1053d6b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d6b1u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d6b1 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d6b7u, 5u, 0xfffbc8b4e9ull, 0x0ull);
    c->eip = 0x1053d6b7u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d6b7 JMP 0x104f9f70 */
}
void fn_1053d6bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d6bcu, 6u, 0xfffff1508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff150u);  /* 1053d6bc LEA ECX,dword ptr [EBP + -0xeb0] */
    s3_instruction(c, 0x1053d6c2u, 5u, 0xffec46c9e9ull, 0x0ull);
    c->eip = 0x1053d6c2u; recomp_jump(c, 0x10401d90u); return;  /* 1053d6c2 JMP 0x10401d90 */
}
void fn_1053d6c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d6c7u, 6u, 0xfffff9308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff930u);  /* 1053d6c7 LEA ECX,dword ptr [EBP + -0x6d0] */
    s3_instruction(c, 0x1053d6cdu, 5u, 0xfffbc88ee9ull, 0x0ull);
    c->eip = 0x1053d6cdu; recomp_jump(c, 0x104f9f60u); return;  /* 1053d6cd JMP 0x104f9f60 */
}
void fn_1053d6d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d6d2u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d6d2 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d6d8u, 5u, 0xfffbc893e9ull, 0x0ull);
    c->eip = 0x1053d6d8u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d6d8 JMP 0x104f9f70 */
}
void fn_1053d6dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d6ddu, 6u, 0xfffff4488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff448u);  /* 1053d6dd LEA ECX,dword ptr [EBP + -0xbb8] */
    s3_instruction(c, 0x1053d6e3u, 5u, 0xffec46a8e9ull, 0x0ull);
    c->eip = 0x1053d6e3u; recomp_jump(c, 0x10401d90u); return;  /* 1053d6e3 JMP 0x10401d90 */
}
void fn_1053d6e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d6e8u, 6u, 0xfffffc908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc90u);  /* 1053d6e8 LEA ECX,dword ptr [EBP + -0x370] */
    s3_instruction(c, 0x1053d6eeu, 5u, 0xfffbc86de9ull, 0x0ull);
    c->eip = 0x1053d6eeu; recomp_jump(c, 0x104f9f60u); return;  /* 1053d6ee JMP 0x104f9f60 */
}
void fn_1053d6f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d6f3u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d6f3 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d6f9u, 5u, 0xfffbc872e9ull, 0x0ull);
    c->eip = 0x1053d6f9u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d6f9 JMP 0x104f9f70 */
}
void fn_1053d6fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d6feu, 6u, 0xfffff1588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff158u);  /* 1053d6fe LEA ECX,dword ptr [EBP + -0xea8] */
    s3_instruction(c, 0x1053d704u, 5u, 0xffec4687e9ull, 0x0ull);
    c->eip = 0x1053d704u; recomp_jump(c, 0x10401d90u); return;  /* 1053d704 JMP 0x10401d90 */
}
void fn_1053d709(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d709u, 6u, 0xfffff9408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff940u);  /* 1053d709 LEA ECX,dword ptr [EBP + -0x6c0] */
    s3_instruction(c, 0x1053d70fu, 5u, 0xfffbc84ce9ull, 0x0ull);
    c->eip = 0x1053d70fu; recomp_jump(c, 0x104f9f60u); return;  /* 1053d70f JMP 0x104f9f60 */
}
void fn_1053d714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d714u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d714 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d71au, 5u, 0xfffbc851e9ull, 0x0ull);
    c->eip = 0x1053d71au; recomp_jump(c, 0x104f9f70u); return;  /* 1053d71a JMP 0x104f9f70 */
}
void fn_1053d71f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d71fu, 6u, 0xfffff3088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff308u);  /* 1053d71f LEA ECX,dword ptr [EBP + -0xcf8] */
    s3_instruction(c, 0x1053d725u, 5u, 0xffec4666e9ull, 0x0ull);
    c->eip = 0x1053d725u; recomp_jump(c, 0x10401d90u); return;  /* 1053d725 JMP 0x10401d90 */
}
void fn_1053d72a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d72au, 6u, 0xfffffe408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe40u);  /* 1053d72a LEA ECX,dword ptr [EBP + -0x1c0] */
    s3_instruction(c, 0x1053d730u, 5u, 0xfffbc82be9ull, 0x0ull);
    c->eip = 0x1053d730u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d730 JMP 0x104f9f60 */
}
void fn_1053d735(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d735u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d735 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d73bu, 5u, 0xfffbc830e9ull, 0x0ull);
    c->eip = 0x1053d73bu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d73b JMP 0x104f9f70 */
}
void fn_1053d740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d740u, 6u, 0xfffff1608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff160u);  /* 1053d740 LEA ECX,dword ptr [EBP + -0xea0] */
    s3_instruction(c, 0x1053d746u, 5u, 0xffec4645e9ull, 0x0ull);
    c->eip = 0x1053d746u; recomp_jump(c, 0x10401d90u); return;  /* 1053d746 JMP 0x10401d90 */
}
void fn_1053d74b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d74bu, 6u, 0xfffff9508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff950u);  /* 1053d74b LEA ECX,dword ptr [EBP + -0x6b0] */
    s3_instruction(c, 0x1053d751u, 5u, 0xfffbc80ae9ull, 0x0ull);
    c->eip = 0x1053d751u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d751 JMP 0x104f9f60 */
}
void fn_1053d756(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d756u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d756 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d75cu, 5u, 0xfffbc80fe9ull, 0x0ull);
    c->eip = 0x1053d75cu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d75c JMP 0x104f9f70 */
}
void fn_1053d761(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d761u, 6u, 0xfffff3e08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3e0u);  /* 1053d761 LEA ECX,dword ptr [EBP + -0xc20] */
    s3_instruction(c, 0x1053d767u, 5u, 0xffec4624e9ull, 0x0ull);
    c->eip = 0x1053d767u; recomp_jump(c, 0x10401d90u); return;  /* 1053d767 JMP 0x10401d90 */
}
void fn_1053d76c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d76cu, 6u, 0xfffffca08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffca0u);  /* 1053d76c LEA ECX,dword ptr [EBP + -0x360] */
    s3_instruction(c, 0x1053d772u, 5u, 0xfffbc7e9e9ull, 0x0ull);
    c->eip = 0x1053d772u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d772 JMP 0x104f9f60 */
}
void fn_1053d777(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d777u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d777 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d77du, 5u, 0xfffbc7eee9ull, 0x0ull);
    c->eip = 0x1053d77du; recomp_jump(c, 0x104f9f70u); return;  /* 1053d77d JMP 0x104f9f70 */
}
void fn_1053d782(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d782u, 6u, 0xfffff1688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff168u);  /* 1053d782 LEA ECX,dword ptr [EBP + -0xe98] */
    s3_instruction(c, 0x1053d788u, 5u, 0xffec4603e9ull, 0x0ull);
    c->eip = 0x1053d788u; recomp_jump(c, 0x10401d90u); return;  /* 1053d788 JMP 0x10401d90 */
}
void fn_1053d78d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d78du, 6u, 0xfffff9608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff960u);  /* 1053d78d LEA ECX,dword ptr [EBP + -0x6a0] */
    s3_instruction(c, 0x1053d793u, 5u, 0xfffbc7c8e9ull, 0x0ull);
    c->eip = 0x1053d793u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d793 JMP 0x104f9f60 */
}
void fn_1053d798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d798u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d798 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d79eu, 5u, 0xfffbc7cde9ull, 0x0ull);
    c->eip = 0x1053d79eu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d79e JMP 0x104f9f70 */
}
void fn_1053d7a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d7a3u, 6u, 0xfffff3108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff310u);  /* 1053d7a3 LEA ECX,dword ptr [EBP + -0xcf0] */
    s3_instruction(c, 0x1053d7a9u, 5u, 0xffec45e2e9ull, 0x0ull);
    c->eip = 0x1053d7a9u; recomp_jump(c, 0x10401d90u); return;  /* 1053d7a9 JMP 0x10401d90 */
}
void fn_1053d7ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d7aeu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 1053d7ae LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x1053d7b1u, 5u, 0xfffbc7aae9ull, 0x0ull);
    c->eip = 0x1053d7b1u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d7b1 JMP 0x104f9f60 */
}
void fn_1053d7b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d7b6u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d7b6 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d7bcu, 5u, 0xfffbc7afe9ull, 0x0ull);
    c->eip = 0x1053d7bcu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d7bc JMP 0x104f9f70 */
}
void fn_1053d7c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d7c1u, 6u, 0xfffff1708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff170u);  /* 1053d7c1 LEA ECX,dword ptr [EBP + -0xe90] */
    s3_instruction(c, 0x1053d7c7u, 5u, 0xffec45c4e9ull, 0x0ull);
    c->eip = 0x1053d7c7u; recomp_jump(c, 0x10401d90u); return;  /* 1053d7c7 JMP 0x10401d90 */
}
void fn_1053d7cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d7ccu, 6u, 0xfffff9708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff970u);  /* 1053d7cc LEA ECX,dword ptr [EBP + -0x690] */
    s3_instruction(c, 0x1053d7d2u, 5u, 0xfffbc789e9ull, 0x0ull);
    c->eip = 0x1053d7d2u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d7d2 JMP 0x104f9f60 */
}
void fn_1053d7d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d7d7u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d7d7 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d7ddu, 5u, 0xfffbc78ee9ull, 0x0ull);
    c->eip = 0x1053d7ddu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d7dd JMP 0x104f9f70 */
}
void fn_1053d7e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d7e2u, 6u, 0xfffff4808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff480u);  /* 1053d7e2 LEA ECX,dword ptr [EBP + -0xb80] */
    s3_instruction(c, 0x1053d7e8u, 5u, 0xffec45a3e9ull, 0x0ull);
    c->eip = 0x1053d7e8u; recomp_jump(c, 0x10401d90u); return;  /* 1053d7e8 JMP 0x10401d90 */
}
void fn_1053d7ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d7edu, 6u, 0xfffffcb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcb0u);  /* 1053d7ed LEA ECX,dword ptr [EBP + -0x350] */
    s3_instruction(c, 0x1053d7f3u, 5u, 0xfffbc768e9ull, 0x0ull);
    c->eip = 0x1053d7f3u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d7f3 JMP 0x104f9f60 */
}
void fn_1053d7f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d7f8u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d7f8 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d7feu, 5u, 0xfffbc76de9ull, 0x0ull);
    c->eip = 0x1053d7feu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d7fe JMP 0x104f9f70 */
}
void fn_1053d803(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d803u, 6u, 0xfffff1788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff178u);  /* 1053d803 LEA ECX,dword ptr [EBP + -0xe88] */
    s3_instruction(c, 0x1053d809u, 5u, 0xffec4582e9ull, 0x0ull);
    c->eip = 0x1053d809u; recomp_jump(c, 0x10401d90u); return;  /* 1053d809 JMP 0x10401d90 */
}
void fn_1053d80e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d80eu, 6u, 0xfffff9808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff980u);  /* 1053d80e LEA ECX,dword ptr [EBP + -0x680] */
    s3_instruction(c, 0x1053d814u, 5u, 0xfffbc747e9ull, 0x0ull);
    c->eip = 0x1053d814u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d814 JMP 0x104f9f60 */
}
void fn_1053d819(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d819u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d819 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d81fu, 5u, 0xfffbc74ce9ull, 0x0ull);
    c->eip = 0x1053d81fu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d81f JMP 0x104f9f70 */
}
void fn_1053d824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d824u, 6u, 0xfffff3188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff318u);  /* 1053d824 LEA ECX,dword ptr [EBP + -0xce8] */
    s3_instruction(c, 0x1053d82au, 5u, 0xffec4561e9ull, 0x0ull);
    c->eip = 0x1053d82au; recomp_jump(c, 0x10401d90u); return;  /* 1053d82a JMP 0x10401d90 */
}
void fn_1053d82f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d82fu, 6u, 0xfffffe508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe50u);  /* 1053d82f LEA ECX,dword ptr [EBP + -0x1b0] */
    s3_instruction(c, 0x1053d835u, 5u, 0xfffbc726e9ull, 0x0ull);
    c->eip = 0x1053d835u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d835 JMP 0x104f9f60 */
}
void fn_1053d83a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d83au, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d83a LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d840u, 5u, 0xfffbc72be9ull, 0x0ull);
    c->eip = 0x1053d840u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d840 JMP 0x104f9f70 */
}
void fn_1053d845(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d845u, 6u, 0xfffff1808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff180u);  /* 1053d845 LEA ECX,dword ptr [EBP + -0xe80] */
    s3_instruction(c, 0x1053d84bu, 5u, 0xffec4540e9ull, 0x0ull);
    c->eip = 0x1053d84bu; recomp_jump(c, 0x10401d90u); return;  /* 1053d84b JMP 0x10401d90 */
}
void fn_1053d850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d850u, 6u, 0xfffff9908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff990u);  /* 1053d850 LEA ECX,dword ptr [EBP + -0x670] */
    s3_instruction(c, 0x1053d856u, 5u, 0xfffbc705e9ull, 0x0ull);
    c->eip = 0x1053d856u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d856 JMP 0x104f9f60 */
}
void fn_1053d85b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d85bu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d85b LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d861u, 5u, 0xfffbc70ae9ull, 0x0ull);
    c->eip = 0x1053d861u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d861 JMP 0x104f9f70 */
}
void fn_1053d866(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d866u, 6u, 0xfffff3e88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3e8u);  /* 1053d866 LEA ECX,dword ptr [EBP + -0xc18] */
    s3_instruction(c, 0x1053d86cu, 5u, 0xffec451fe9ull, 0x0ull);
    c->eip = 0x1053d86cu; recomp_jump(c, 0x10401d90u); return;  /* 1053d86c JMP 0x10401d90 */
}
void fn_1053d871(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d871u, 6u, 0xfffffcc08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcc0u);  /* 1053d871 LEA ECX,dword ptr [EBP + -0x340] */
    s3_instruction(c, 0x1053d877u, 5u, 0xfffbc6e4e9ull, 0x0ull);
    c->eip = 0x1053d877u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d877 JMP 0x104f9f60 */
}
void fn_1053d87c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d87cu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d87c LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d882u, 5u, 0xfffbc6e9e9ull, 0x0ull);
    c->eip = 0x1053d882u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d882 JMP 0x104f9f70 */
}
void fn_1053d887(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d887u, 6u, 0xfffff1888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff188u);  /* 1053d887 LEA ECX,dword ptr [EBP + -0xe78] */
    s3_instruction(c, 0x1053d88du, 5u, 0xffec44fee9ull, 0x0ull);
    c->eip = 0x1053d88du; recomp_jump(c, 0x10401d90u); return;  /* 1053d88d JMP 0x10401d90 */
}
void fn_1053d892(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d892u, 6u, 0xfffff9a08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9a0u);  /* 1053d892 LEA ECX,dword ptr [EBP + -0x660] */
    s3_instruction(c, 0x1053d898u, 5u, 0xfffbc6c3e9ull, 0x0ull);
    c->eip = 0x1053d898u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d898 JMP 0x104f9f60 */
}
void fn_1053d89d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d89du, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d89d LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d8a3u, 5u, 0xfffbc6c8e9ull, 0x0ull);
    c->eip = 0x1053d8a3u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d8a3 JMP 0x104f9f70 */
}
void fn_1053d8a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d8a8u, 6u, 0xfffff3208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff320u);  /* 1053d8a8 LEA ECX,dword ptr [EBP + -0xce0] */
    s3_instruction(c, 0x1053d8aeu, 5u, 0xffec44dde9ull, 0x0ull);
    c->eip = 0x1053d8aeu; recomp_jump(c, 0x10401d90u); return;  /* 1053d8ae JMP 0x10401d90 */
}
void fn_1053d8b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d8b3u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 1053d8b3 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x1053d8b9u, 5u, 0xfffbc6a2e9ull, 0x0ull);
    c->eip = 0x1053d8b9u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d8b9 JMP 0x104f9f60 */
}
void fn_1053d8be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d8beu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d8be LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d8c4u, 5u, 0xfffbc6a7e9ull, 0x0ull);
    c->eip = 0x1053d8c4u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d8c4 JMP 0x104f9f70 */
}
void fn_1053d8c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d8c9u, 6u, 0xfffff1908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff190u);  /* 1053d8c9 LEA ECX,dword ptr [EBP + -0xe70] */
    s3_instruction(c, 0x1053d8cfu, 5u, 0xffec44bce9ull, 0x0ull);
    c->eip = 0x1053d8cfu; recomp_jump(c, 0x10401d90u); return;  /* 1053d8cf JMP 0x10401d90 */
}
void fn_1053d8d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d8d4u, 6u, 0xfffff9b08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9b0u);  /* 1053d8d4 LEA ECX,dword ptr [EBP + -0x650] */
    s3_instruction(c, 0x1053d8dau, 5u, 0xfffbc681e9ull, 0x0ull);
    c->eip = 0x1053d8dau; recomp_jump(c, 0x104f9f60u); return;  /* 1053d8da JMP 0x104f9f60 */
}
void fn_1053d8df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d8dfu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d8df LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d8e5u, 5u, 0xfffbc686e9ull, 0x0ull);
    c->eip = 0x1053d8e5u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d8e5 JMP 0x104f9f70 */
}
void fn_1053d8ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d8eau, 6u, 0xfffff4508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff450u);  /* 1053d8ea LEA ECX,dword ptr [EBP + -0xbb0] */
    s3_instruction(c, 0x1053d8f0u, 5u, 0xffec449be9ull, 0x0ull);
    c->eip = 0x1053d8f0u; recomp_jump(c, 0x10401d90u); return;  /* 1053d8f0 JMP 0x10401d90 */
}
void fn_1053d8f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d8f5u, 6u, 0xfffffcd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcd0u);  /* 1053d8f5 LEA ECX,dword ptr [EBP + -0x330] */
    s3_instruction(c, 0x1053d8fbu, 5u, 0xfffbc660e9ull, 0x0ull);
    c->eip = 0x1053d8fbu; recomp_jump(c, 0x104f9f60u); return;  /* 1053d8fb JMP 0x104f9f60 */
}
void fn_1053d900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d900u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d900 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d906u, 5u, 0xfffbc665e9ull, 0x0ull);
    c->eip = 0x1053d906u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d906 JMP 0x104f9f70 */
}
void fn_1053d90b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d90bu, 6u, 0xfffff1988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff198u);  /* 1053d90b LEA ECX,dword ptr [EBP + -0xe68] */
    s3_instruction(c, 0x1053d911u, 5u, 0xffec447ae9ull, 0x0ull);
    c->eip = 0x1053d911u; recomp_jump(c, 0x10401d90u); return;  /* 1053d911 JMP 0x10401d90 */
}
void fn_1053d916(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d916u, 6u, 0xfffff9c08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9c0u);  /* 1053d916 LEA ECX,dword ptr [EBP + -0x640] */
    s3_instruction(c, 0x1053d91cu, 5u, 0xfffbc63fe9ull, 0x0ull);
    c->eip = 0x1053d91cu; recomp_jump(c, 0x104f9f60u); return;  /* 1053d91c JMP 0x104f9f60 */
}
void fn_1053d921(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d921u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d921 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d927u, 5u, 0xfffbc644e9ull, 0x0ull);
    c->eip = 0x1053d927u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d927 JMP 0x104f9f70 */
}
void fn_1053d92c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d92cu, 6u, 0xfffff3288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff328u);  /* 1053d92c LEA ECX,dword ptr [EBP + -0xcd8] */
    s3_instruction(c, 0x1053d932u, 5u, 0xffec4459e9ull, 0x0ull);
    c->eip = 0x1053d932u; recomp_jump(c, 0x10401d90u); return;  /* 1053d932 JMP 0x10401d90 */
}
void fn_1053d937(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d937u, 6u, 0xfffffe608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe60u);  /* 1053d937 LEA ECX,dword ptr [EBP + -0x1a0] */
    s3_instruction(c, 0x1053d93du, 5u, 0xfffbc61ee9ull, 0x0ull);
    c->eip = 0x1053d93du; recomp_jump(c, 0x104f9f60u); return;  /* 1053d93d JMP 0x104f9f60 */
}
void fn_1053d942(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d942u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d942 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d948u, 5u, 0xfffbc623e9ull, 0x0ull);
    c->eip = 0x1053d948u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d948 JMP 0x104f9f70 */
}
void fn_1053d94d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d94du, 6u, 0xfffff1a08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1a0u);  /* 1053d94d LEA ECX,dword ptr [EBP + -0xe60] */
    s3_instruction(c, 0x1053d953u, 5u, 0xffec4438e9ull, 0x0ull);
    c->eip = 0x1053d953u; recomp_jump(c, 0x10401d90u); return;  /* 1053d953 JMP 0x10401d90 */
}
void fn_1053d958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d958u, 6u, 0xfffff9d08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9d0u);  /* 1053d958 LEA ECX,dword ptr [EBP + -0x630] */
    s3_instruction(c, 0x1053d95eu, 5u, 0xfffbc5fde9ull, 0x0ull);
    c->eip = 0x1053d95eu; recomp_jump(c, 0x104f9f60u); return;  /* 1053d95e JMP 0x104f9f60 */
}
void fn_1053d963(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d963u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d963 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d969u, 5u, 0xfffbc602e9ull, 0x0ull);
    c->eip = 0x1053d969u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d969 JMP 0x104f9f70 */
}
void fn_1053d96e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d96eu, 6u, 0xfffff3f08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3f0u);  /* 1053d96e LEA ECX,dword ptr [EBP + -0xc10] */
    s3_instruction(c, 0x1053d974u, 5u, 0xffec4417e9ull, 0x0ull);
    c->eip = 0x1053d974u; recomp_jump(c, 0x10401d90u); return;  /* 1053d974 JMP 0x10401d90 */
}
void fn_1053d979(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d979u, 6u, 0xfffffce08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffce0u);  /* 1053d979 LEA ECX,dword ptr [EBP + -0x320] */
    s3_instruction(c, 0x1053d97fu, 5u, 0xfffbc5dce9ull, 0x0ull);
    c->eip = 0x1053d97fu; recomp_jump(c, 0x104f9f60u); return;  /* 1053d97f JMP 0x104f9f60 */
}
void fn_1053d984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d984u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d984 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d98au, 5u, 0xfffbc5e1e9ull, 0x0ull);
    c->eip = 0x1053d98au; recomp_jump(c, 0x104f9f70u); return;  /* 1053d98a JMP 0x104f9f70 */
}
void fn_1053d98f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d98fu, 6u, 0xfffff1a88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1a8u);  /* 1053d98f LEA ECX,dword ptr [EBP + -0xe58] */
    s3_instruction(c, 0x1053d995u, 5u, 0xffec43f6e9ull, 0x0ull);
    c->eip = 0x1053d995u; recomp_jump(c, 0x10401d90u); return;  /* 1053d995 JMP 0x10401d90 */
}
void fn_1053d99a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d99au, 6u, 0xfffff9e08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9e0u);  /* 1053d99a LEA ECX,dword ptr [EBP + -0x620] */
    s3_instruction(c, 0x1053d9a0u, 5u, 0xfffbc5bbe9ull, 0x0ull);
    c->eip = 0x1053d9a0u; recomp_jump(c, 0x104f9f60u); return;  /* 1053d9a0 JMP 0x104f9f60 */
}
void fn_1053d9a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d9a5u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d9a5 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d9abu, 5u, 0xfffbc5c0e9ull, 0x0ull);
    c->eip = 0x1053d9abu; recomp_jump(c, 0x104f9f70u); return;  /* 1053d9ab JMP 0x104f9f70 */
}
void fn_1053d9b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d9b0u, 6u, 0xfffff3308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff330u);  /* 1053d9b0 LEA ECX,dword ptr [EBP + -0xcd0] */
    s3_instruction(c, 0x1053d9b6u, 5u, 0xffec43d5e9ull, 0x0ull);
    c->eip = 0x1053d9b6u; recomp_jump(c, 0x10401d90u); return;  /* 1053d9b6 JMP 0x10401d90 */
}
void fn_1053d9bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d9bbu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 1053d9bb LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x1053d9beu, 5u, 0xfffbc59de9ull, 0x0ull);
    c->eip = 0x1053d9beu; recomp_jump(c, 0x104f9f60u); return;  /* 1053d9be JMP 0x104f9f60 */
}
void fn_1053d9c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d9c3u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d9c3 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d9c9u, 5u, 0xfffbc5a2e9ull, 0x0ull);
    c->eip = 0x1053d9c9u; recomp_jump(c, 0x104f9f70u); return;  /* 1053d9c9 JMP 0x104f9f70 */
}
void fn_1053d9ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d9ceu, 6u, 0xfffff1b08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1b0u);  /* 1053d9ce LEA ECX,dword ptr [EBP + -0xe50] */
    s3_instruction(c, 0x1053d9d4u, 5u, 0xffec43b7e9ull, 0x0ull);
    c->eip = 0x1053d9d4u; recomp_jump(c, 0x10401d90u); return;  /* 1053d9d4 JMP 0x10401d90 */
}
void fn_1053d9d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d9d9u, 6u, 0xfffff9f08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9f0u);  /* 1053d9d9 LEA ECX,dword ptr [EBP + -0x610] */
    s3_instruction(c, 0x1053d9dfu, 5u, 0xfffbc57ce9ull, 0x0ull);
    c->eip = 0x1053d9dfu; recomp_jump(c, 0x104f9f60u); return;  /* 1053d9df JMP 0x104f9f60 */
}
void fn_1053d9e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d9e4u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053d9e4 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053d9eau, 5u, 0xfffbc581e9ull, 0x0ull);
    c->eip = 0x1053d9eau; recomp_jump(c, 0x104f9f70u); return;  /* 1053d9ea JMP 0x104f9f70 */
}
void fn_1053d9ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d9efu, 6u, 0xfffff4a88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff4a8u);  /* 1053d9ef LEA ECX,dword ptr [EBP + -0xb58] */
    s3_instruction(c, 0x1053d9f5u, 5u, 0xffec4396e9ull, 0x0ull);
    c->eip = 0x1053d9f5u; recomp_jump(c, 0x10401d90u); return;  /* 1053d9f5 JMP 0x10401d90 */
}
void fn_1053d9fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053d9fau, 6u, 0xfffffcf08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcf0u);  /* 1053d9fa LEA ECX,dword ptr [EBP + -0x310] */
    s3_instruction(c, 0x1053da00u, 5u, 0xfffbc55be9ull, 0x0ull);
    c->eip = 0x1053da00u; recomp_jump(c, 0x104f9f60u); return;  /* 1053da00 JMP 0x104f9f60 */
}
void fn_1053da05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053da05u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053da05 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053da0bu, 5u, 0xfffbc560e9ull, 0x0ull);
    c->eip = 0x1053da0bu; recomp_jump(c, 0x104f9f70u); return;  /* 1053da0b JMP 0x104f9f70 */
}
void fn_1053da10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053da10u, 6u, 0xfffff1b88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1b8u);  /* 1053da10 LEA ECX,dword ptr [EBP + -0xe48] */
    s3_instruction(c, 0x1053da16u, 5u, 0xffec4375e9ull, 0x0ull);
    c->eip = 0x1053da16u; recomp_jump(c, 0x10401d90u); return;  /* 1053da16 JMP 0x10401d90 */
}
void fn_1053da1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053da1bu, 6u, 0xfffffa008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa00u);  /* 1053da1b LEA ECX,dword ptr [EBP + -0x600] */
    s3_instruction(c, 0x1053da21u, 5u, 0xfffbc53ae9ull, 0x0ull);
    c->eip = 0x1053da21u; recomp_jump(c, 0x104f9f60u); return;  /* 1053da21 JMP 0x104f9f60 */
}
void fn_1053da26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053da26u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053da26 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053da2cu, 5u, 0xfffbc53fe9ull, 0x0ull);
    c->eip = 0x1053da2cu; recomp_jump(c, 0x104f9f70u); return;  /* 1053da2c JMP 0x104f9f70 */
}
void fn_1053da31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053da31u, 6u, 0xfffff3388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff338u);  /* 1053da31 LEA ECX,dword ptr [EBP + -0xcc8] */
    s3_instruction(c, 0x1053da37u, 5u, 0xffec4354e9ull, 0x0ull);
    c->eip = 0x1053da37u; recomp_jump(c, 0x10401d90u); return;  /* 1053da37 JMP 0x10401d90 */
}
void fn_1053da3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053da3cu, 6u, 0xfffffe708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe70u);  /* 1053da3c LEA ECX,dword ptr [EBP + -0x190] */
    s3_instruction(c, 0x1053da42u, 5u, 0xfffbc519e9ull, 0x0ull);
    c->eip = 0x1053da42u; recomp_jump(c, 0x104f9f60u); return;  /* 1053da42 JMP 0x104f9f60 */
}
void fn_1053da47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053da47u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053da47 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053da4du, 5u, 0xfffbc51ee9ull, 0x0ull);
    c->eip = 0x1053da4du; recomp_jump(c, 0x104f9f70u); return;  /* 1053da4d JMP 0x104f9f70 */
}
void fn_1053da52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053da52u, 6u, 0xfffff1c08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1c0u);  /* 1053da52 LEA ECX,dword ptr [EBP + -0xe40] */
    s3_instruction(c, 0x1053da58u, 5u, 0xffec4333e9ull, 0x0ull);
    c->eip = 0x1053da58u; recomp_jump(c, 0x10401d90u); return;  /* 1053da58 JMP 0x10401d90 */
}
void fn_1053da5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053da5du, 6u, 0xfffffa108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa10u);  /* 1053da5d LEA ECX,dword ptr [EBP + -0x5f0] */
    s3_instruction(c, 0x1053da63u, 5u, 0xfffbc4f8e9ull, 0x0ull);
    c->eip = 0x1053da63u; recomp_jump(c, 0x104f9f60u); return;  /* 1053da63 JMP 0x104f9f60 */
}
void fn_1053da68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053da68u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053da68 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053da6eu, 5u, 0xfffbc4fde9ull, 0x0ull);
    c->eip = 0x1053da6eu; recomp_jump(c, 0x104f9f70u); return;  /* 1053da6e JMP 0x104f9f70 */
}
void fn_1053da73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053da73u, 6u, 0xfffff3f88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3f8u);  /* 1053da73 LEA ECX,dword ptr [EBP + -0xc08] */
    s3_instruction(c, 0x1053da79u, 5u, 0xffec4312e9ull, 0x0ull);
    c->eip = 0x1053da79u; recomp_jump(c, 0x10401d90u); return;  /* 1053da79 JMP 0x10401d90 */
}
void fn_1053da7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053da7eu, 6u, 0xfffffd008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd00u);  /* 1053da7e LEA ECX,dword ptr [EBP + -0x300] */
    s3_instruction(c, 0x1053da84u, 5u, 0xfffbc4d7e9ull, 0x0ull);
    c->eip = 0x1053da84u; recomp_jump(c, 0x104f9f60u); return;  /* 1053da84 JMP 0x104f9f60 */
}
void fn_1053da89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053da89u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053da89 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053da8fu, 5u, 0xfffbc4dce9ull, 0x0ull);
    c->eip = 0x1053da8fu; recomp_jump(c, 0x104f9f70u); return;  /* 1053da8f JMP 0x104f9f70 */
}
void fn_1053da94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053da94u, 6u, 0xfffff1c88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1c8u);  /* 1053da94 LEA ECX,dword ptr [EBP + -0xe38] */
    s3_instruction(c, 0x1053da9au, 5u, 0xffec42f1e9ull, 0x0ull);
    c->eip = 0x1053da9au; recomp_jump(c, 0x10401d90u); return;  /* 1053da9a JMP 0x10401d90 */
}
void fn_1053da9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053da9fu, 6u, 0xfffffa208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa20u);  /* 1053da9f LEA ECX,dword ptr [EBP + -0x5e0] */
    s3_instruction(c, 0x1053daa5u, 5u, 0xfffbc4b6e9ull, 0x0ull);
    c->eip = 0x1053daa5u; recomp_jump(c, 0x104f9f60u); return;  /* 1053daa5 JMP 0x104f9f60 */
}
void fn_1053daaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053daaau, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053daaa LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dab0u, 5u, 0xfffbc4bbe9ull, 0x0ull);
    c->eip = 0x1053dab0u; recomp_jump(c, 0x104f9f70u); return;  /* 1053dab0 JMP 0x104f9f70 */
}
void fn_1053dab5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dab5u, 6u, 0xfffff3408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff340u);  /* 1053dab5 LEA ECX,dword ptr [EBP + -0xcc0] */
    s3_instruction(c, 0x1053dabbu, 5u, 0xffec42d0e9ull, 0x0ull);
    c->eip = 0x1053dabbu; recomp_jump(c, 0x10401d90u); return;  /* 1053dabb JMP 0x10401d90 */
}
void fn_1053dac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dac0u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 1053dac0 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x1053dac6u, 5u, 0xfffbc495e9ull, 0x0ull);
    c->eip = 0x1053dac6u; recomp_jump(c, 0x104f9f60u); return;  /* 1053dac6 JMP 0x104f9f60 */
}
void fn_1053dacb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dacbu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dacb LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dad1u, 5u, 0xfffbc49ae9ull, 0x0ull);
    c->eip = 0x1053dad1u; recomp_jump(c, 0x104f9f70u); return;  /* 1053dad1 JMP 0x104f9f70 */
}
void fn_1053dad6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dad6u, 6u, 0xfffff1d08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1d0u);  /* 1053dad6 LEA ECX,dword ptr [EBP + -0xe30] */
    s3_instruction(c, 0x1053dadcu, 5u, 0xffec42afe9ull, 0x0ull);
    c->eip = 0x1053dadcu; recomp_jump(c, 0x10401d90u); return;  /* 1053dadc JMP 0x10401d90 */
}
void fn_1053dae1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dae1u, 6u, 0xfffffa308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa30u);  /* 1053dae1 LEA ECX,dword ptr [EBP + -0x5d0] */
    s3_instruction(c, 0x1053dae7u, 5u, 0xfffbc474e9ull, 0x0ull);
    c->eip = 0x1053dae7u; recomp_jump(c, 0x104f9f60u); return;  /* 1053dae7 JMP 0x104f9f60 */
}
void fn_1053daec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053daecu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053daec LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053daf2u, 5u, 0xfffbc479e9ull, 0x0ull);
    c->eip = 0x1053daf2u; recomp_jump(c, 0x104f9f70u); return;  /* 1053daf2 JMP 0x104f9f70 */
}
void fn_1053daf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053daf7u, 6u, 0xfffff4588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff458u);  /* 1053daf7 LEA ECX,dword ptr [EBP + -0xba8] */
    s3_instruction(c, 0x1053dafdu, 5u, 0xffec428ee9ull, 0x0ull);
    c->eip = 0x1053dafdu; recomp_jump(c, 0x10401d90u); return;  /* 1053dafd JMP 0x10401d90 */
}
void fn_1053db02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053db02u, 6u, 0xfffffd108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd10u);  /* 1053db02 LEA ECX,dword ptr [EBP + -0x2f0] */
    s3_instruction(c, 0x1053db08u, 5u, 0xfffbc453e9ull, 0x0ull);
    c->eip = 0x1053db08u; recomp_jump(c, 0x104f9f60u); return;  /* 1053db08 JMP 0x104f9f60 */
}
