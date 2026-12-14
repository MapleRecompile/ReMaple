#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_1053db0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053db0du, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053db0d LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053db13u, 5u, 0xfffbc458e9ull, 0x0ull);
    c->eip = 0x1053db13u; recomp_jump(c, 0x104f9f70u); return;  /* 1053db13 JMP 0x104f9f70 */
}
void fn_1053db18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053db18u, 6u, 0xfffff1d88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1d8u);  /* 1053db18 LEA ECX,dword ptr [EBP + -0xe28] */
    s3_instruction(c, 0x1053db1eu, 5u, 0xffec426de9ull, 0x0ull);
    c->eip = 0x1053db1eu; recomp_jump(c, 0x10401d90u); return;  /* 1053db1e JMP 0x10401d90 */
}
void fn_1053db23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053db23u, 6u, 0xfffffa408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa40u);  /* 1053db23 LEA ECX,dword ptr [EBP + -0x5c0] */
    s3_instruction(c, 0x1053db29u, 5u, 0xfffbc432e9ull, 0x0ull);
    c->eip = 0x1053db29u; recomp_jump(c, 0x104f9f60u); return;  /* 1053db29 JMP 0x104f9f60 */
}
void fn_1053db2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053db2eu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053db2e LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053db34u, 5u, 0xfffbc437e9ull, 0x0ull);
    c->eip = 0x1053db34u; recomp_jump(c, 0x104f9f70u); return;  /* 1053db34 JMP 0x104f9f70 */
}
void fn_1053db39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053db39u, 6u, 0xfffff3488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff348u);  /* 1053db39 LEA ECX,dword ptr [EBP + -0xcb8] */
    s3_instruction(c, 0x1053db3fu, 5u, 0xffec424ce9ull, 0x0ull);
    c->eip = 0x1053db3fu; recomp_jump(c, 0x10401d90u); return;  /* 1053db3f JMP 0x10401d90 */
}
void fn_1053db44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053db44u, 6u, 0xfffffe808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe80u);  /* 1053db44 LEA ECX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x1053db4au, 5u, 0xfffbc411e9ull, 0x0ull);
    c->eip = 0x1053db4au; recomp_jump(c, 0x104f9f60u); return;  /* 1053db4a JMP 0x104f9f60 */
}
void fn_1053db4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053db4fu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053db4f LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053db55u, 5u, 0xfffbc416e9ull, 0x0ull);
    c->eip = 0x1053db55u; recomp_jump(c, 0x104f9f70u); return;  /* 1053db55 JMP 0x104f9f70 */
}
void fn_1053db5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053db5au, 6u, 0xfffff1e08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1e0u);  /* 1053db5a LEA ECX,dword ptr [EBP + -0xe20] */
    s3_instruction(c, 0x1053db60u, 5u, 0xffec422be9ull, 0x0ull);
    c->eip = 0x1053db60u; recomp_jump(c, 0x10401d90u); return;  /* 1053db60 JMP 0x10401d90 */
}
void fn_1053db65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053db65u, 6u, 0xfffffa508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa50u);  /* 1053db65 LEA ECX,dword ptr [EBP + -0x5b0] */
    s3_instruction(c, 0x1053db6bu, 5u, 0xfffbc3f0e9ull, 0x0ull);
    c->eip = 0x1053db6bu; recomp_jump(c, 0x104f9f60u); return;  /* 1053db6b JMP 0x104f9f60 */
}
void fn_1053db70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053db70u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053db70 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053db76u, 5u, 0xfffbc3f5e9ull, 0x0ull);
    c->eip = 0x1053db76u; recomp_jump(c, 0x104f9f70u); return;  /* 1053db76 JMP 0x104f9f70 */
}
void fn_1053db7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053db7bu, 6u, 0xfffff4008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff400u);  /* 1053db7b LEA ECX,dword ptr [EBP + -0xc00] */
    s3_instruction(c, 0x1053db81u, 5u, 0xffec420ae9ull, 0x0ull);
    c->eip = 0x1053db81u; recomp_jump(c, 0x10401d90u); return;  /* 1053db81 JMP 0x10401d90 */
}
void fn_1053db86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053db86u, 6u, 0xfffff7108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff710u);  /* 1053db86 LEA ECX,dword ptr [EBP + -0x8f0] */
    s3_instruction(c, 0x1053db8cu, 5u, 0xfffbc3cfe9ull, 0x0ull);
    c->eip = 0x1053db8cu; recomp_jump(c, 0x104f9f60u); return;  /* 1053db8c JMP 0x104f9f60 */
}
void fn_1053db91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053db91u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053db91 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053db97u, 5u, 0xfffbc3d4e9ull, 0x0ull);
    c->eip = 0x1053db97u; recomp_jump(c, 0x104f9f70u); return;  /* 1053db97 JMP 0x104f9f70 */
}
void fn_1053db9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053db9cu, 6u, 0xfffff1e88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1e8u);  /* 1053db9c LEA ECX,dword ptr [EBP + -0xe18] */
    s3_instruction(c, 0x1053dba2u, 5u, 0xffec41e9e9ull, 0x0ull);
    c->eip = 0x1053dba2u; recomp_jump(c, 0x10401d90u); return;  /* 1053dba2 JMP 0x10401d90 */
}
void fn_1053dba7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dba7u, 6u, 0xfffffa608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa60u);  /* 1053dba7 LEA ECX,dword ptr [EBP + -0x5a0] */
    s3_instruction(c, 0x1053dbadu, 5u, 0xfffbc3aee9ull, 0x0ull);
    c->eip = 0x1053dbadu; recomp_jump(c, 0x104f9f60u); return;  /* 1053dbad JMP 0x104f9f60 */
}
void fn_1053dbb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dbb2u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dbb2 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dbb8u, 5u, 0xfffbc3b3e9ull, 0x0ull);
    c->eip = 0x1053dbb8u; recomp_jump(c, 0x104f9f70u); return;  /* 1053dbb8 JMP 0x104f9f70 */
}
void fn_1053dbbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dbbdu, 6u, 0xfffff3508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff350u);  /* 1053dbbd LEA ECX,dword ptr [EBP + -0xcb0] */
    s3_instruction(c, 0x1053dbc3u, 5u, 0xffec41c8e9ull, 0x0ull);
    c->eip = 0x1053dbc3u; recomp_jump(c, 0x10401d90u); return;  /* 1053dbc3 JMP 0x10401d90 */
}
void fn_1053dbc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dbc8u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 1053dbc8 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x1053dbcbu, 5u, 0xfffbc390e9ull, 0x0ull);
    c->eip = 0x1053dbcbu; recomp_jump(c, 0x104f9f60u); return;  /* 1053dbcb JMP 0x104f9f60 */
}
void fn_1053dbd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dbd0u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dbd0 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dbd6u, 5u, 0xfffbc395e9ull, 0x0ull);
    c->eip = 0x1053dbd6u; recomp_jump(c, 0x104f9f70u); return;  /* 1053dbd6 JMP 0x104f9f70 */
}
void fn_1053dbdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dbdbu, 6u, 0xfffff1f08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1f0u);  /* 1053dbdb LEA ECX,dword ptr [EBP + -0xe10] */
    s3_instruction(c, 0x1053dbe1u, 5u, 0xffec41aae9ull, 0x0ull);
    c->eip = 0x1053dbe1u; recomp_jump(c, 0x10401d90u); return;  /* 1053dbe1 JMP 0x10401d90 */
}
void fn_1053dbe6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dbe6u, 6u, 0xfffffa708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa70u);  /* 1053dbe6 LEA ECX,dword ptr [EBP + -0x590] */
    s3_instruction(c, 0x1053dbecu, 5u, 0xfffbc36fe9ull, 0x0ull);
    c->eip = 0x1053dbecu; recomp_jump(c, 0x104f9f60u); return;  /* 1053dbec JMP 0x104f9f60 */
}
void fn_1053dbf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dbf1u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dbf1 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dbf7u, 5u, 0xfffbc374e9ull, 0x0ull);
    c->eip = 0x1053dbf7u; recomp_jump(c, 0x104f9f70u); return;  /* 1053dbf7 JMP 0x104f9f70 */
}
void fn_1053dbfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dbfcu, 6u, 0xfffff4888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff488u);  /* 1053dbfc LEA ECX,dword ptr [EBP + -0xb78] */
    s3_instruction(c, 0x1053dc02u, 5u, 0xffec4189e9ull, 0x0ull);
    c->eip = 0x1053dc02u; recomp_jump(c, 0x10401d90u); return;  /* 1053dc02 JMP 0x10401d90 */
}
void fn_1053dc07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dc07u, 6u, 0xfffffd308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd30u);  /* 1053dc07 LEA ECX,dword ptr [EBP + -0x2d0] */
    s3_instruction(c, 0x1053dc0du, 5u, 0xfffbc34ee9ull, 0x0ull);
    c->eip = 0x1053dc0du; recomp_jump(c, 0x104f9f60u); return;  /* 1053dc0d JMP 0x104f9f60 */
}
void fn_1053dc12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dc12u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dc12 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dc18u, 5u, 0xfffbc353e9ull, 0x0ull);
    c->eip = 0x1053dc18u; recomp_jump(c, 0x104f9f70u); return;  /* 1053dc18 JMP 0x104f9f70 */
}
void fn_1053dc1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dc1du, 6u, 0xfffff1f88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1f8u);  /* 1053dc1d LEA ECX,dword ptr [EBP + -0xe08] */
    s3_instruction(c, 0x1053dc23u, 5u, 0xffec4168e9ull, 0x0ull);
    c->eip = 0x1053dc23u; recomp_jump(c, 0x10401d90u); return;  /* 1053dc23 JMP 0x10401d90 */
}
void fn_1053dc28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dc28u, 6u, 0xfffffa808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa80u);  /* 1053dc28 LEA ECX,dword ptr [EBP + -0x580] */
    s3_instruction(c, 0x1053dc2eu, 5u, 0xfffbc32de9ull, 0x0ull);
    c->eip = 0x1053dc2eu; recomp_jump(c, 0x104f9f60u); return;  /* 1053dc2e JMP 0x104f9f60 */
}
void fn_1053dc33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dc33u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dc33 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dc39u, 5u, 0xfffbc332e9ull, 0x0ull);
    c->eip = 0x1053dc39u; recomp_jump(c, 0x104f9f70u); return;  /* 1053dc39 JMP 0x104f9f70 */
}
void fn_1053dc3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dc3eu, 6u, 0xfffff3588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff358u);  /* 1053dc3e LEA ECX,dword ptr [EBP + -0xca8] */
    s3_instruction(c, 0x1053dc44u, 5u, 0xffec4147e9ull, 0x0ull);
    c->eip = 0x1053dc44u; recomp_jump(c, 0x10401d90u); return;  /* 1053dc44 JMP 0x10401d90 */
}
void fn_1053dc49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dc49u, 6u, 0xfffffe908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe90u);  /* 1053dc49 LEA ECX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x1053dc4fu, 5u, 0xfffbc30ce9ull, 0x0ull);
    c->eip = 0x1053dc4fu; recomp_jump(c, 0x104f9f60u); return;  /* 1053dc4f JMP 0x104f9f60 */
}
void fn_1053dc54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dc54u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dc54 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dc5au, 5u, 0xfffbc311e9ull, 0x0ull);
    c->eip = 0x1053dc5au; recomp_jump(c, 0x104f9f70u); return;  /* 1053dc5a JMP 0x104f9f70 */
}
void fn_1053dc5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dc5fu, 6u, 0xfffff2008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff200u);  /* 1053dc5f LEA ECX,dword ptr [EBP + -0xe00] */
    s3_instruction(c, 0x1053dc65u, 5u, 0xffec4126e9ull, 0x0ull);
    c->eip = 0x1053dc65u; recomp_jump(c, 0x10401d90u); return;  /* 1053dc65 JMP 0x10401d90 */
}
void fn_1053dc6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dc6au, 6u, 0xfffffa908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa90u);  /* 1053dc6a LEA ECX,dword ptr [EBP + -0x570] */
    s3_instruction(c, 0x1053dc70u, 5u, 0xfffbc2ebe9ull, 0x0ull);
    c->eip = 0x1053dc70u; recomp_jump(c, 0x104f9f60u); return;  /* 1053dc70 JMP 0x104f9f60 */
}
void fn_1053dc75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dc75u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dc75 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dc7bu, 5u, 0xfffbc2f0e9ull, 0x0ull);
    c->eip = 0x1053dc7bu; recomp_jump(c, 0x104f9f70u); return;  /* 1053dc7b JMP 0x104f9f70 */
}
void fn_1053dc80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dc80u, 6u, 0xfffff4088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff408u);  /* 1053dc80 LEA ECX,dword ptr [EBP + -0xbf8] */
    s3_instruction(c, 0x1053dc86u, 5u, 0xffec4105e9ull, 0x0ull);
    c->eip = 0x1053dc86u; recomp_jump(c, 0x10401d90u); return;  /* 1053dc86 JMP 0x10401d90 */
}
void fn_1053dc8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dc8bu, 6u, 0xfffffd408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd40u);  /* 1053dc8b LEA ECX,dword ptr [EBP + -0x2c0] */
    s3_instruction(c, 0x1053dc91u, 5u, 0xfffbc2cae9ull, 0x0ull);
    c->eip = 0x1053dc91u; recomp_jump(c, 0x104f9f60u); return;  /* 1053dc91 JMP 0x104f9f60 */
}
void fn_1053dc96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dc96u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dc96 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dc9cu, 5u, 0xfffbc2cfe9ull, 0x0ull);
    c->eip = 0x1053dc9cu; recomp_jump(c, 0x104f9f70u); return;  /* 1053dc9c JMP 0x104f9f70 */
}
void fn_1053dca1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dca1u, 6u, 0xfffff2088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff208u);  /* 1053dca1 LEA ECX,dword ptr [EBP + -0xdf8] */
    s3_instruction(c, 0x1053dca7u, 5u, 0xffec40e4e9ull, 0x0ull);
    c->eip = 0x1053dca7u; recomp_jump(c, 0x10401d90u); return;  /* 1053dca7 JMP 0x10401d90 */
}
void fn_1053dcac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dcacu, 6u, 0xfffffaa08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffaa0u);  /* 1053dcac LEA ECX,dword ptr [EBP + -0x560] */
    s3_instruction(c, 0x1053dcb2u, 5u, 0xfffbc2a9e9ull, 0x0ull);
    c->eip = 0x1053dcb2u; recomp_jump(c, 0x104f9f60u); return;  /* 1053dcb2 JMP 0x104f9f60 */
}
void fn_1053dcb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dcb7u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dcb7 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dcbdu, 5u, 0xfffbc2aee9ull, 0x0ull);
    c->eip = 0x1053dcbdu; recomp_jump(c, 0x104f9f70u); return;  /* 1053dcbd JMP 0x104f9f70 */
}
void fn_1053dcc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dcc2u, 6u, 0xfffff3608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff360u);  /* 1053dcc2 LEA ECX,dword ptr [EBP + -0xca0] */
    s3_instruction(c, 0x1053dcc8u, 5u, 0xffec40c3e9ull, 0x0ull);
    c->eip = 0x1053dcc8u; recomp_jump(c, 0x10401d90u); return;  /* 1053dcc8 JMP 0x10401d90 */
}
void fn_1053dccd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dccdu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 1053dccd LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x1053dcd3u, 5u, 0xfffbc288e9ull, 0x0ull);
    c->eip = 0x1053dcd3u; recomp_jump(c, 0x104f9f60u); return;  /* 1053dcd3 JMP 0x104f9f60 */
}
void fn_1053dcd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dcd8u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dcd8 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dcdeu, 5u, 0xfffbc28de9ull, 0x0ull);
    c->eip = 0x1053dcdeu; recomp_jump(c, 0x104f9f70u); return;  /* 1053dcde JMP 0x104f9f70 */
}
void fn_1053dce3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dce3u, 6u, 0xfffff2108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff210u);  /* 1053dce3 LEA ECX,dword ptr [EBP + -0xdf0] */
    s3_instruction(c, 0x1053dce9u, 5u, 0xffec40a2e9ull, 0x0ull);
    c->eip = 0x1053dce9u; recomp_jump(c, 0x10401d90u); return;  /* 1053dce9 JMP 0x10401d90 */
}
void fn_1053dcee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dceeu, 6u, 0xfffffab08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffab0u);  /* 1053dcee LEA ECX,dword ptr [EBP + -0x550] */
    s3_instruction(c, 0x1053dcf4u, 5u, 0xfffbc267e9ull, 0x0ull);
    c->eip = 0x1053dcf4u; recomp_jump(c, 0x104f9f60u); return;  /* 1053dcf4 JMP 0x104f9f60 */
}
void fn_1053dcf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dcf9u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dcf9 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dcffu, 5u, 0xfffbc26ce9ull, 0x0ull);
    c->eip = 0x1053dcffu; recomp_jump(c, 0x104f9f70u); return;  /* 1053dcff JMP 0x104f9f70 */
}
void fn_1053dd04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dd04u, 6u, 0xfffff4608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff460u);  /* 1053dd04 LEA ECX,dword ptr [EBP + -0xba0] */
    s3_instruction(c, 0x1053dd0au, 5u, 0xffec4081e9ull, 0x0ull);
    c->eip = 0x1053dd0au; recomp_jump(c, 0x10401d90u); return;  /* 1053dd0a JMP 0x10401d90 */
}
void fn_1053dd0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dd0fu, 6u, 0xfffffd508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd50u);  /* 1053dd0f LEA ECX,dword ptr [EBP + -0x2b0] */
    s3_instruction(c, 0x1053dd15u, 5u, 0xfffbc246e9ull, 0x0ull);
    c->eip = 0x1053dd15u; recomp_jump(c, 0x104f9f60u); return;  /* 1053dd15 JMP 0x104f9f60 */
}
void fn_1053dd1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dd1au, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dd1a LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dd20u, 5u, 0xfffbc24be9ull, 0x0ull);
    c->eip = 0x1053dd20u; recomp_jump(c, 0x104f9f70u); return;  /* 1053dd20 JMP 0x104f9f70 */
}
void fn_1053dd25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dd25u, 6u, 0xfffff2188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff218u);  /* 1053dd25 LEA ECX,dword ptr [EBP + -0xde8] */
    s3_instruction(c, 0x1053dd2bu, 5u, 0xffec4060e9ull, 0x0ull);
    c->eip = 0x1053dd2bu; recomp_jump(c, 0x10401d90u); return;  /* 1053dd2b JMP 0x10401d90 */
}
void fn_1053dd30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dd30u, 6u, 0xfffffac08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffac0u);  /* 1053dd30 LEA ECX,dword ptr [EBP + -0x540] */
    s3_instruction(c, 0x1053dd36u, 5u, 0xfffbc225e9ull, 0x0ull);
    c->eip = 0x1053dd36u; recomp_jump(c, 0x104f9f60u); return;  /* 1053dd36 JMP 0x104f9f60 */
}
void fn_1053dd3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dd3bu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dd3b LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dd41u, 5u, 0xfffbc22ae9ull, 0x0ull);
    c->eip = 0x1053dd41u; recomp_jump(c, 0x104f9f70u); return;  /* 1053dd41 JMP 0x104f9f70 */
}
void fn_1053dd46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dd46u, 6u, 0xfffff3688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff368u);  /* 1053dd46 LEA ECX,dword ptr [EBP + -0xc98] */
    s3_instruction(c, 0x1053dd4cu, 5u, 0xffec403fe9ull, 0x0ull);
    c->eip = 0x1053dd4cu; recomp_jump(c, 0x10401d90u); return;  /* 1053dd4c JMP 0x10401d90 */
}
void fn_1053dd51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dd51u, 6u, 0xfffffea08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea0u);  /* 1053dd51 LEA ECX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x1053dd57u, 5u, 0xfffbc204e9ull, 0x0ull);
    c->eip = 0x1053dd57u; recomp_jump(c, 0x104f9f60u); return;  /* 1053dd57 JMP 0x104f9f60 */
}
void fn_1053dd5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dd5cu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dd5c LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dd62u, 5u, 0xfffbc209e9ull, 0x0ull);
    c->eip = 0x1053dd62u; recomp_jump(c, 0x104f9f70u); return;  /* 1053dd62 JMP 0x104f9f70 */
}
void fn_1053dd67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dd67u, 6u, 0xfffff2208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff220u);  /* 1053dd67 LEA ECX,dword ptr [EBP + -0xde0] */
    s3_instruction(c, 0x1053dd6du, 5u, 0xffec401ee9ull, 0x0ull);
    c->eip = 0x1053dd6du; recomp_jump(c, 0x10401d90u); return;  /* 1053dd6d JMP 0x10401d90 */
}
void fn_1053dd72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dd72u, 6u, 0xfffffad08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffad0u);  /* 1053dd72 LEA ECX,dword ptr [EBP + -0x530] */
    s3_instruction(c, 0x1053dd78u, 5u, 0xfffbc1e3e9ull, 0x0ull);
    c->eip = 0x1053dd78u; recomp_jump(c, 0x104f9f60u); return;  /* 1053dd78 JMP 0x104f9f60 */
}
void fn_1053dd7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dd7du, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dd7d LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dd83u, 5u, 0xfffbc1e8e9ull, 0x0ull);
    c->eip = 0x1053dd83u; recomp_jump(c, 0x104f9f70u); return;  /* 1053dd83 JMP 0x104f9f70 */
}
void fn_1053dd88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dd88u, 6u, 0xfffff4108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff410u);  /* 1053dd88 LEA ECX,dword ptr [EBP + -0xbf0] */
    s3_instruction(c, 0x1053dd8eu, 5u, 0xffec3ffde9ull, 0x0ull);
    c->eip = 0x1053dd8eu; recomp_jump(c, 0x10401d90u); return;  /* 1053dd8e JMP 0x10401d90 */
}
void fn_1053dd93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dd93u, 6u, 0xfffffd608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd60u);  /* 1053dd93 LEA ECX,dword ptr [EBP + -0x2a0] */
    s3_instruction(c, 0x1053dd99u, 5u, 0xfffbc1c2e9ull, 0x0ull);
    c->eip = 0x1053dd99u; recomp_jump(c, 0x104f9f60u); return;  /* 1053dd99 JMP 0x104f9f60 */
}
void fn_1053dd9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dd9eu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dd9e LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dda4u, 5u, 0xfffbc1c7e9ull, 0x0ull);
    c->eip = 0x1053dda4u; recomp_jump(c, 0x104f9f70u); return;  /* 1053dda4 JMP 0x104f9f70 */
}
void fn_1053dda9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dda9u, 6u, 0xffffefa48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefa4u);  /* 1053dda9 LEA ECX,dword ptr [EBP + -0x105c] */
    s3_instruction(c, 0x1053ddafu, 5u, 0xffec3fdce9ull, 0x0ull);
    c->eip = 0x1053ddafu; recomp_jump(c, 0x10401d90u); return;  /* 1053ddaf JMP 0x10401d90 */
}
void fn_1053ddb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ddb4u, 6u, 0xfffffae08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffae0u);  /* 1053ddb4 LEA ECX,dword ptr [EBP + -0x520] */
    s3_instruction(c, 0x1053ddbau, 5u, 0xfffbc1a1e9ull, 0x0ull);
    c->eip = 0x1053ddbau; recomp_jump(c, 0x104f9f60u); return;  /* 1053ddba JMP 0x104f9f60 */
}
void fn_1053ddbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ddbfu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ddbf LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ddc5u, 5u, 0xfffbc1a6e9ull, 0x0ull);
    c->eip = 0x1053ddc5u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ddc5 JMP 0x104f9f70 */
}
void fn_1053ddca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ddcau, 6u, 0xfffff3708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff370u);  /* 1053ddca LEA ECX,dword ptr [EBP + -0xc90] */
    s3_instruction(c, 0x1053ddd0u, 5u, 0xffec3fbbe9ull, 0x0ull);
    c->eip = 0x1053ddd0u; recomp_jump(c, 0x10401d90u); return;  /* 1053ddd0 JMP 0x10401d90 */
}
void fn_1053ddd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ddd5u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 1053ddd5 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x1053ddd8u, 5u, 0xfffbc183e9ull, 0x0ull);
    c->eip = 0x1053ddd8u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ddd8 JMP 0x104f9f60 */
}
void fn_1053dddd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ddddu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dddd LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dde3u, 5u, 0xfffbc188e9ull, 0x0ull);
    c->eip = 0x1053dde3u; recomp_jump(c, 0x104f9f70u); return;  /* 1053dde3 JMP 0x104f9f70 */
}
void fn_1053dde8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dde8u, 6u, 0xffffefa88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefa8u);  /* 1053dde8 LEA ECX,dword ptr [EBP + -0x1058] */
    s3_instruction(c, 0x1053ddeeu, 5u, 0xffec3f9de9ull, 0x0ull);
    c->eip = 0x1053ddeeu; recomp_jump(c, 0x10401d90u); return;  /* 1053ddee JMP 0x10401d90 */
}
void fn_1053ddf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ddf3u, 6u, 0xfffffaf08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffaf0u);  /* 1053ddf3 LEA ECX,dword ptr [EBP + -0x510] */
    s3_instruction(c, 0x1053ddf9u, 5u, 0xfffbc162e9ull, 0x0ull);
    c->eip = 0x1053ddf9u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ddf9 JMP 0x104f9f60 */
}
void fn_1053ddfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ddfeu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ddfe LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053de04u, 5u, 0xfffbc167e9ull, 0x0ull);
    c->eip = 0x1053de04u; recomp_jump(c, 0x104f9f70u); return;  /* 1053de04 JMP 0x104f9f70 */
}
void fn_1053de09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053de09u, 6u, 0xffffefac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefacu);  /* 1053de09 LEA ECX,dword ptr [EBP + -0x1054] */
    s3_instruction(c, 0x1053de0fu, 5u, 0xffec3f7ce9ull, 0x0ull);
    c->eip = 0x1053de0fu; recomp_jump(c, 0x10401d90u); return;  /* 1053de0f JMP 0x10401d90 */
}
void fn_1053de14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053de14u, 6u, 0xfffffd708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd70u);  /* 1053de14 LEA ECX,dword ptr [EBP + -0x290] */
    s3_instruction(c, 0x1053de1au, 5u, 0xfffbc141e9ull, 0x0ull);
    c->eip = 0x1053de1au; recomp_jump(c, 0x104f9f60u); return;  /* 1053de1a JMP 0x104f9f60 */
}
void fn_1053de1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053de1fu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053de1f LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053de25u, 5u, 0xfffbc146e9ull, 0x0ull);
    c->eip = 0x1053de25u; recomp_jump(c, 0x104f9f70u); return;  /* 1053de25 JMP 0x104f9f70 */
}
void fn_1053de2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053de2au, 6u, 0xffffefb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefb4u);  /* 1053de2a LEA ECX,dword ptr [EBP + -0x104c] */
    s3_instruction(c, 0x1053de30u, 5u, 0xffec3f5be9ull, 0x0ull);
    c->eip = 0x1053de30u; recomp_jump(c, 0x10401d90u); return;  /* 1053de30 JMP 0x10401d90 */
}
void fn_1053de35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053de35u, 6u, 0xfffffb008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb00u);  /* 1053de35 LEA ECX,dword ptr [EBP + -0x500] */
    s3_instruction(c, 0x1053de3bu, 5u, 0xfffbc120e9ull, 0x0ull);
    c->eip = 0x1053de3bu; recomp_jump(c, 0x104f9f60u); return;  /* 1053de3b JMP 0x104f9f60 */
}
void fn_1053de40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053de40u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053de40 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053de46u, 5u, 0xfffbc125e9ull, 0x0ull);
    c->eip = 0x1053de46u; recomp_jump(c, 0x104f9f70u); return;  /* 1053de46 JMP 0x104f9f70 */
}
void fn_1053de4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053de4bu, 6u, 0xffffefbc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefbcu);  /* 1053de4b LEA ECX,dword ptr [EBP + -0x1044] */
    s3_instruction(c, 0x1053de51u, 5u, 0xffec3f3ae9ull, 0x0ull);
    c->eip = 0x1053de51u; recomp_jump(c, 0x10401d90u); return;  /* 1053de51 JMP 0x10401d90 */
}
void fn_1053de56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053de56u, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 1053de56 LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x1053de5cu, 5u, 0xfffbc0ffe9ull, 0x0ull);
    c->eip = 0x1053de5cu; recomp_jump(c, 0x104f9f60u); return;  /* 1053de5c JMP 0x104f9f60 */
}
void fn_1053de61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053de61u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053de61 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053de67u, 5u, 0xfffbc104e9ull, 0x0ull);
    c->eip = 0x1053de67u; recomp_jump(c, 0x104f9f70u); return;  /* 1053de67 JMP 0x104f9f70 */
}
void fn_1053de6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053de6cu, 6u, 0xffffefc48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefc4u);  /* 1053de6c LEA ECX,dword ptr [EBP + -0x103c] */
    s3_instruction(c, 0x1053de72u, 5u, 0xffec3f19e9ull, 0x0ull);
    c->eip = 0x1053de72u; recomp_jump(c, 0x10401d90u); return;  /* 1053de72 JMP 0x10401d90 */
}
void fn_1053de77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053de77u, 6u, 0xfffffb108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb10u);  /* 1053de77 LEA ECX,dword ptr [EBP + -0x4f0] */
    s3_instruction(c, 0x1053de7du, 5u, 0xfffbc0dee9ull, 0x0ull);
    c->eip = 0x1053de7du; recomp_jump(c, 0x104f9f60u); return;  /* 1053de7d JMP 0x104f9f60 */
}
void fn_1053de82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053de82u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053de82 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053de88u, 5u, 0xfffbc0e3e9ull, 0x0ull);
    c->eip = 0x1053de88u; recomp_jump(c, 0x104f9f70u); return;  /* 1053de88 JMP 0x104f9f70 */
}
void fn_1053de8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053de8du, 6u, 0xffffefcc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefccu);  /* 1053de8d LEA ECX,dword ptr [EBP + -0x1034] */
    s3_instruction(c, 0x1053de93u, 5u, 0xffec3ef8e9ull, 0x0ull);
    c->eip = 0x1053de93u; recomp_jump(c, 0x10401d90u); return;  /* 1053de93 JMP 0x10401d90 */
}
void fn_1053de98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053de98u, 6u, 0xfffffd808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd80u);  /* 1053de98 LEA ECX,dword ptr [EBP + -0x280] */
    s3_instruction(c, 0x1053de9eu, 5u, 0xfffbc0bde9ull, 0x0ull);
    c->eip = 0x1053de9eu; recomp_jump(c, 0x104f9f60u); return;  /* 1053de9e JMP 0x104f9f60 */
}
void fn_1053dea3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dea3u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dea3 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dea9u, 5u, 0xfffbc0c2e9ull, 0x0ull);
    c->eip = 0x1053dea9u; recomp_jump(c, 0x104f9f70u); return;  /* 1053dea9 JMP 0x104f9f70 */
}
void fn_1053deae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053deaeu, 6u, 0xffffefd48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefd4u);  /* 1053deae LEA ECX,dword ptr [EBP + -0x102c] */
    s3_instruction(c, 0x1053deb4u, 5u, 0xffec3ed7e9ull, 0x0ull);
    c->eip = 0x1053deb4u; recomp_jump(c, 0x10401d90u); return;  /* 1053deb4 JMP 0x10401d90 */
}
void fn_1053deb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053deb9u, 6u, 0xfffffb208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb20u);  /* 1053deb9 LEA ECX,dword ptr [EBP + -0x4e0] */
    s3_instruction(c, 0x1053debfu, 5u, 0xfffbc09ce9ull, 0x0ull);
    c->eip = 0x1053debfu; recomp_jump(c, 0x104f9f60u); return;  /* 1053debf JMP 0x104f9f60 */
}
void fn_1053dec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dec4u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dec4 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053decau, 5u, 0xfffbc0a1e9ull, 0x0ull);
    c->eip = 0x1053decau; recomp_jump(c, 0x104f9f70u); return;  /* 1053deca JMP 0x104f9f70 */
}
void fn_1053decf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053decfu, 6u, 0xffffefdc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefdcu);  /* 1053decf LEA ECX,dword ptr [EBP + -0x1024] */
    s3_instruction(c, 0x1053ded5u, 5u, 0xffec3eb6e9ull, 0x0ull);
    c->eip = 0x1053ded5u; recomp_jump(c, 0x10401d90u); return;  /* 1053ded5 JMP 0x10401d90 */
}
void fn_1053deda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dedau, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 1053deda LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x1053dee0u, 5u, 0xfffbc07be9ull, 0x0ull);
    c->eip = 0x1053dee0u; recomp_jump(c, 0x104f9f60u); return;  /* 1053dee0 JMP 0x104f9f60 */
}
void fn_1053dee5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dee5u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dee5 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053deebu, 5u, 0xfffbc080e9ull, 0x0ull);
    c->eip = 0x1053deebu; recomp_jump(c, 0x104f9f70u); return;  /* 1053deeb JMP 0x104f9f70 */
}
void fn_1053def0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053def0u, 6u, 0xffffefe48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefe4u);  /* 1053def0 LEA ECX,dword ptr [EBP + -0x101c] */
    s3_instruction(c, 0x1053def6u, 5u, 0xffec3e95e9ull, 0x0ull);
    c->eip = 0x1053def6u; recomp_jump(c, 0x10401d90u); return;  /* 1053def6 JMP 0x10401d90 */
}
void fn_1053defb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053defbu, 6u, 0xfffffb308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb30u);  /* 1053defb LEA ECX,dword ptr [EBP + -0x4d0] */
    s3_instruction(c, 0x1053df01u, 5u, 0xfffbc05ae9ull, 0x0ull);
    c->eip = 0x1053df01u; recomp_jump(c, 0x104f9f60u); return;  /* 1053df01 JMP 0x104f9f60 */
}
void fn_1053df06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053df06u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053df06 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053df0cu, 5u, 0xfffbc05fe9ull, 0x0ull);
    c->eip = 0x1053df0cu; recomp_jump(c, 0x104f9f70u); return;  /* 1053df0c JMP 0x104f9f70 */
}
void fn_1053df11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053df11u, 6u, 0xffffefec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefecu);  /* 1053df11 LEA ECX,dword ptr [EBP + -0x1014] */
    s3_instruction(c, 0x1053df17u, 5u, 0xffec3e74e9ull, 0x0ull);
    c->eip = 0x1053df17u; recomp_jump(c, 0x10401d90u); return;  /* 1053df17 JMP 0x10401d90 */
}
void fn_1053df1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053df1cu, 6u, 0xfffffd908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd90u);  /* 1053df1c LEA ECX,dword ptr [EBP + -0x270] */
    s3_instruction(c, 0x1053df22u, 5u, 0xfffbc039e9ull, 0x0ull);
    c->eip = 0x1053df22u; recomp_jump(c, 0x104f9f60u); return;  /* 1053df22 JMP 0x104f9f60 */
}
void fn_1053df27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053df27u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053df27 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053df2du, 5u, 0xfffbc03ee9ull, 0x0ull);
    c->eip = 0x1053df2du; recomp_jump(c, 0x104f9f70u); return;  /* 1053df2d JMP 0x104f9f70 */
}
void fn_1053df32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053df32u, 6u, 0xffffeff48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffeff4u);  /* 1053df32 LEA ECX,dword ptr [EBP + -0x100c] */
    s3_instruction(c, 0x1053df38u, 5u, 0xffec3e53e9ull, 0x0ull);
    c->eip = 0x1053df38u; recomp_jump(c, 0x10401d90u); return;  /* 1053df38 JMP 0x10401d90 */
}
void fn_1053df3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053df3du, 6u, 0xfffffb408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb40u);  /* 1053df3d LEA ECX,dword ptr [EBP + -0x4c0] */
    s3_instruction(c, 0x1053df43u, 5u, 0xfffbc018e9ull, 0x0ull);
    c->eip = 0x1053df43u; recomp_jump(c, 0x104f9f60u); return;  /* 1053df43 JMP 0x104f9f60 */
}
void fn_1053df48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053df48u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053df48 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053df4eu, 5u, 0xfffbc01de9ull, 0x0ull);
    c->eip = 0x1053df4eu; recomp_jump(c, 0x104f9f70u); return;  /* 1053df4e JMP 0x104f9f70 */
}
void fn_1053df53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053df53u, 6u, 0xffffeffc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffeffcu);  /* 1053df53 LEA ECX,dword ptr [EBP + -0x1004] */
    s3_instruction(c, 0x1053df59u, 5u, 0xffec3e32e9ull, 0x0ull);
    c->eip = 0x1053df59u; recomp_jump(c, 0x10401d90u); return;  /* 1053df59 JMP 0x10401d90 */
}
void fn_1053df5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053df5eu, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 1053df5e LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x1053df64u, 5u, 0xfffbbff7e9ull, 0x0ull);
    c->eip = 0x1053df64u; recomp_jump(c, 0x104f9f60u); return;  /* 1053df64 JMP 0x104f9f60 */
}
void fn_1053df69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053df69u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053df69 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053df6fu, 5u, 0xfffbbffce9ull, 0x0ull);
    c->eip = 0x1053df6fu; recomp_jump(c, 0x104f9f70u); return;  /* 1053df6f JMP 0x104f9f70 */
}
void fn_1053df74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053df74u, 6u, 0xfffff0048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff004u);  /* 1053df74 LEA ECX,dword ptr [EBP + -0xffc] */
    s3_instruction(c, 0x1053df7au, 5u, 0xffec3e11e9ull, 0x0ull);
    c->eip = 0x1053df7au; recomp_jump(c, 0x10401d90u); return;  /* 1053df7a JMP 0x10401d90 */
}
void fn_1053df7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053df7fu, 6u, 0xfffffb508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb50u);  /* 1053df7f LEA ECX,dword ptr [EBP + -0x4b0] */
    s3_instruction(c, 0x1053df85u, 5u, 0xfffbbfd6e9ull, 0x0ull);
    c->eip = 0x1053df85u; recomp_jump(c, 0x104f9f60u); return;  /* 1053df85 JMP 0x104f9f60 */
}
void fn_1053df8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053df8au, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053df8a LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053df90u, 5u, 0xfffbbfdbe9ull, 0x0ull);
    c->eip = 0x1053df90u; recomp_jump(c, 0x104f9f70u); return;  /* 1053df90 JMP 0x104f9f70 */
}
void fn_1053df95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053df95u, 6u, 0xfffff00c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff00cu);  /* 1053df95 LEA ECX,dword ptr [EBP + -0xff4] */
    s3_instruction(c, 0x1053df9bu, 5u, 0xffec3df0e9ull, 0x0ull);
    c->eip = 0x1053df9bu; recomp_jump(c, 0x10401d90u); return;  /* 1053df9b JMP 0x10401d90 */
}
void fn_1053dfa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dfa0u, 6u, 0xfffffda08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda0u);  /* 1053dfa0 LEA ECX,dword ptr [EBP + -0x260] */
    s3_instruction(c, 0x1053dfa6u, 5u, 0xfffbbfb5e9ull, 0x0ull);
    c->eip = 0x1053dfa6u; recomp_jump(c, 0x104f9f60u); return;  /* 1053dfa6 JMP 0x104f9f60 */
}
void fn_1053dfab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dfabu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dfab LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dfb1u, 5u, 0xfffbbfbae9ull, 0x0ull);
    c->eip = 0x1053dfb1u; recomp_jump(c, 0x104f9f70u); return;  /* 1053dfb1 JMP 0x104f9f70 */
}
void fn_1053dfb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dfb6u, 6u, 0xfffff0148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff014u);  /* 1053dfb6 LEA ECX,dword ptr [EBP + -0xfec] */
    s3_instruction(c, 0x1053dfbcu, 5u, 0xffec3dcfe9ull, 0x0ull);
    c->eip = 0x1053dfbcu; recomp_jump(c, 0x10401d90u); return;  /* 1053dfbc JMP 0x10401d90 */
}
void fn_1053dfc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dfc1u, 6u, 0xfffffb608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb60u);  /* 1053dfc1 LEA ECX,dword ptr [EBP + -0x4a0] */
    s3_instruction(c, 0x1053dfc7u, 5u, 0xfffbbf94e9ull, 0x0ull);
    c->eip = 0x1053dfc7u; recomp_jump(c, 0x104f9f60u); return;  /* 1053dfc7 JMP 0x104f9f60 */
}
void fn_1053dfcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dfccu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dfcc LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dfd2u, 5u, 0xfffbbf99e9ull, 0x0ull);
    c->eip = 0x1053dfd2u; recomp_jump(c, 0x104f9f70u); return;  /* 1053dfd2 JMP 0x104f9f70 */
}
void fn_1053dfd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dfd7u, 6u, 0xfffff01c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff01cu);  /* 1053dfd7 LEA ECX,dword ptr [EBP + -0xfe4] */
    s3_instruction(c, 0x1053dfddu, 5u, 0xffec3daee9ull, 0x0ull);
    c->eip = 0x1053dfddu; recomp_jump(c, 0x10401d90u); return;  /* 1053dfdd JMP 0x10401d90 */
}
void fn_1053dfe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dfe2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 1053dfe2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x1053dfe5u, 5u, 0xfffbbf76e9ull, 0x0ull);
    c->eip = 0x1053dfe5u; recomp_jump(c, 0x104f9f60u); return;  /* 1053dfe5 JMP 0x104f9f60 */
}
void fn_1053dfea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dfeau, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053dfea LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053dff0u, 5u, 0xfffbbf7be9ull, 0x0ull);
    c->eip = 0x1053dff0u; recomp_jump(c, 0x104f9f70u); return;  /* 1053dff0 JMP 0x104f9f70 */
}
void fn_1053dff5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053dff5u, 6u, 0xfffff0248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff024u);  /* 1053dff5 LEA ECX,dword ptr [EBP + -0xfdc] */
    s3_instruction(c, 0x1053dffbu, 5u, 0xffec3d90e9ull, 0x0ull);
    c->eip = 0x1053dffbu; recomp_jump(c, 0x10401d90u); return;  /* 1053dffb JMP 0x10401d90 */
}
void fn_1053e000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e000u, 6u, 0xfffffb708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb70u);  /* 1053e000 LEA ECX,dword ptr [EBP + -0x490] */
    s3_instruction(c, 0x1053e006u, 5u, 0xfffbbf55e9ull, 0x0ull);
    c->eip = 0x1053e006u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e006 JMP 0x104f9f60 */
}
void fn_1053e00b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e00bu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e00b LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e011u, 5u, 0xfffbbf5ae9ull, 0x0ull);
    c->eip = 0x1053e011u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e011 JMP 0x104f9f70 */
}
void fn_1053e016(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e016u, 6u, 0xfffff02c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff02cu);  /* 1053e016 LEA ECX,dword ptr [EBP + -0xfd4] */
    s3_instruction(c, 0x1053e01cu, 5u, 0xffec3d6fe9ull, 0x0ull);
    c->eip = 0x1053e01cu; recomp_jump(c, 0x10401d90u); return;  /* 1053e01c JMP 0x10401d90 */
}
void fn_1053e021(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e021u, 6u, 0xfffffdb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb0u);  /* 1053e021 LEA ECX,dword ptr [EBP + -0x250] */
    s3_instruction(c, 0x1053e027u, 5u, 0xfffbbf34e9ull, 0x0ull);
    c->eip = 0x1053e027u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e027 JMP 0x104f9f60 */
}
void fn_1053e02c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e02cu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e02c LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e032u, 5u, 0xfffbbf39e9ull, 0x0ull);
    c->eip = 0x1053e032u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e032 JMP 0x104f9f70 */
}
void fn_1053e037(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e037u, 6u, 0xfffff0348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff034u);  /* 1053e037 LEA ECX,dword ptr [EBP + -0xfcc] */
    s3_instruction(c, 0x1053e03du, 5u, 0xffec3d4ee9ull, 0x0ull);
    c->eip = 0x1053e03du; recomp_jump(c, 0x10401d90u); return;  /* 1053e03d JMP 0x10401d90 */
}
void fn_1053e042(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e042u, 6u, 0xfffffb808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb80u);  /* 1053e042 LEA ECX,dword ptr [EBP + -0x480] */
    s3_instruction(c, 0x1053e048u, 5u, 0xfffbbf13e9ull, 0x0ull);
    c->eip = 0x1053e048u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e048 JMP 0x104f9f60 */
}
void fn_1053e04d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e04du, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e04d LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e053u, 5u, 0xfffbbf18e9ull, 0x0ull);
    c->eip = 0x1053e053u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e053 JMP 0x104f9f70 */
}
void fn_1053e058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e058u, 6u, 0xfffff03c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff03cu);  /* 1053e058 LEA ECX,dword ptr [EBP + -0xfc4] */
    s3_instruction(c, 0x1053e05eu, 5u, 0xffec3d2de9ull, 0x0ull);
    c->eip = 0x1053e05eu; recomp_jump(c, 0x10401d90u); return;  /* 1053e05e JMP 0x10401d90 */
}
void fn_1053e063(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e063u, 6u, 0xfffff7188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff718u);  /* 1053e063 LEA ECX,dword ptr [EBP + -0x8e8] */
    s3_instruction(c, 0x1053e069u, 5u, 0xfffbbef2e9ull, 0x0ull);
    c->eip = 0x1053e069u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e069 JMP 0x104f9f60 */
}
void fn_1053e06e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e06eu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e06e LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e074u, 5u, 0xfffbbef7e9ull, 0x0ull);
    c->eip = 0x1053e074u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e074 JMP 0x104f9f70 */
}
void fn_1053e079(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e079u, 6u, 0xfffff0448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff044u);  /* 1053e079 LEA ECX,dword ptr [EBP + -0xfbc] */
    s3_instruction(c, 0x1053e07fu, 5u, 0xffec3d0ce9ull, 0x0ull);
    c->eip = 0x1053e07fu; recomp_jump(c, 0x10401d90u); return;  /* 1053e07f JMP 0x10401d90 */
}
void fn_1053e084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e084u, 6u, 0xfffff7288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff728u);  /* 1053e084 LEA ECX,dword ptr [EBP + -0x8d8] */
    s3_instruction(c, 0x1053e08au, 5u, 0xfffbbed1e9ull, 0x0ull);
    c->eip = 0x1053e08au; recomp_jump(c, 0x104f9f60u); return;  /* 1053e08a JMP 0x104f9f60 */
}
void fn_1053e08f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e08fu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e08f LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e095u, 5u, 0xfffbbed6e9ull, 0x0ull);
    c->eip = 0x1053e095u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e095 JMP 0x104f9f70 */
}
void fn_1053e09a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e09au, 6u, 0xfffff04c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff04cu);  /* 1053e09a LEA ECX,dword ptr [EBP + -0xfb4] */
    s3_instruction(c, 0x1053e0a0u, 5u, 0xffec3cebe9ull, 0x0ull);
    c->eip = 0x1053e0a0u; recomp_jump(c, 0x10401d90u); return;  /* 1053e0a0 JMP 0x10401d90 */
}
void fn_1053e0a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e0a5u, 6u, 0xfffff7388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff738u);  /* 1053e0a5 LEA ECX,dword ptr [EBP + -0x8c8] */
    s3_instruction(c, 0x1053e0abu, 5u, 0xfffbbeb0e9ull, 0x0ull);
    c->eip = 0x1053e0abu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e0ab JMP 0x104f9f60 */
}
void fn_1053e0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e0b0u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e0b0 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e0b6u, 5u, 0xfffbbeb5e9ull, 0x0ull);
    c->eip = 0x1053e0b6u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e0b6 JMP 0x104f9f70 */
}
void fn_1053e0bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e0bbu, 6u, 0xfffff0548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff054u);  /* 1053e0bb LEA ECX,dword ptr [EBP + -0xfac] */
    s3_instruction(c, 0x1053e0c1u, 5u, 0xffec3ccae9ull, 0x0ull);
    c->eip = 0x1053e0c1u; recomp_jump(c, 0x10401d90u); return;  /* 1053e0c1 JMP 0x10401d90 */
}
void fn_1053e0c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e0c6u, 6u, 0xfffff7488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff748u);  /* 1053e0c6 LEA ECX,dword ptr [EBP + -0x8b8] */
    s3_instruction(c, 0x1053e0ccu, 5u, 0xfffbbe8fe9ull, 0x0ull);
    c->eip = 0x1053e0ccu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e0cc JMP 0x104f9f60 */
}
void fn_1053e0d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e0d1u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e0d1 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e0d7u, 5u, 0xfffbbe94e9ull, 0x0ull);
    c->eip = 0x1053e0d7u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e0d7 JMP 0x104f9f70 */
}
void fn_1053e0dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e0dcu, 6u, 0xfffff05c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff05cu);  /* 1053e0dc LEA ECX,dword ptr [EBP + -0xfa4] */
    s3_instruction(c, 0x1053e0e2u, 5u, 0xffec3ca9e9ull, 0x0ull);
    c->eip = 0x1053e0e2u; recomp_jump(c, 0x10401d90u); return;  /* 1053e0e2 JMP 0x10401d90 */
}
void fn_1053e0e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e0e7u, 6u, 0xfffff7588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff758u);  /* 1053e0e7 LEA ECX,dword ptr [EBP + -0x8a8] */
    s3_instruction(c, 0x1053e0edu, 5u, 0xfffbbe6ee9ull, 0x0ull);
    c->eip = 0x1053e0edu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e0ed JMP 0x104f9f60 */
}
void fn_1053e0f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e0f2u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e0f2 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e0f8u, 5u, 0xfffbbe73e9ull, 0x0ull);
    c->eip = 0x1053e0f8u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e0f8 JMP 0x104f9f70 */
}
void fn_1053e0fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e0fdu, 6u, 0xfffff0648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff064u);  /* 1053e0fd LEA ECX,dword ptr [EBP + -0xf9c] */
    s3_instruction(c, 0x1053e103u, 5u, 0xffec3c88e9ull, 0x0ull);
    c->eip = 0x1053e103u; recomp_jump(c, 0x10401d90u); return;  /* 1053e103 JMP 0x10401d90 */
}
void fn_1053e108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e108u, 6u, 0xfffff7688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff768u);  /* 1053e108 LEA ECX,dword ptr [EBP + -0x898] */
    s3_instruction(c, 0x1053e10eu, 5u, 0xfffbbe4de9ull, 0x0ull);
    c->eip = 0x1053e10eu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e10e JMP 0x104f9f60 */
}
void fn_1053e113(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e113u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e113 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e119u, 5u, 0xfffbbe52e9ull, 0x0ull);
    c->eip = 0x1053e119u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e119 JMP 0x104f9f70 */
}
void fn_1053e11e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e11eu, 6u, 0xfffff06c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff06cu);  /* 1053e11e LEA ECX,dword ptr [EBP + -0xf94] */
    s3_instruction(c, 0x1053e124u, 5u, 0xffec3c67e9ull, 0x0ull);
    c->eip = 0x1053e124u; recomp_jump(c, 0x10401d90u); return;  /* 1053e124 JMP 0x10401d90 */
}
void fn_1053e129(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e129u, 6u, 0xfffff7788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff778u);  /* 1053e129 LEA ECX,dword ptr [EBP + -0x888] */
    s3_instruction(c, 0x1053e12fu, 5u, 0xfffbbe2ce9ull, 0x0ull);
    c->eip = 0x1053e12fu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e12f JMP 0x104f9f60 */
}
void fn_1053e134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e134u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e134 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e13au, 5u, 0xfffbbe31e9ull, 0x0ull);
    c->eip = 0x1053e13au; recomp_jump(c, 0x104f9f70u); return;  /* 1053e13a JMP 0x104f9f70 */
}
void fn_1053e13f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e13fu, 6u, 0xfffff0748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff074u);  /* 1053e13f LEA ECX,dword ptr [EBP + -0xf8c] */
    s3_instruction(c, 0x1053e145u, 5u, 0xffec3c46e9ull, 0x0ull);
    c->eip = 0x1053e145u; recomp_jump(c, 0x10401d90u); return;  /* 1053e145 JMP 0x10401d90 */
}
void fn_1053e14a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e14au, 6u, 0xfffff7888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff788u);  /* 1053e14a LEA ECX,dword ptr [EBP + -0x878] */
    s3_instruction(c, 0x1053e150u, 5u, 0xfffbbe0be9ull, 0x0ull);
    c->eip = 0x1053e150u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e150 JMP 0x104f9f60 */
}
void fn_1053e155(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e155u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e155 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e15bu, 5u, 0xfffbbe10e9ull, 0x0ull);
    c->eip = 0x1053e15bu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e15b JMP 0x104f9f70 */
}
void fn_1053e160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e160u, 6u, 0xfffff07c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff07cu);  /* 1053e160 LEA ECX,dword ptr [EBP + -0xf84] */
    s3_instruction(c, 0x1053e166u, 5u, 0xffec3c25e9ull, 0x0ull);
    c->eip = 0x1053e166u; recomp_jump(c, 0x10401d90u); return;  /* 1053e166 JMP 0x10401d90 */
}
void fn_1053e16b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e16bu, 6u, 0xfffff7988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff798u);  /* 1053e16b LEA ECX,dword ptr [EBP + -0x868] */
    s3_instruction(c, 0x1053e171u, 5u, 0xfffbbdeae9ull, 0x0ull);
    c->eip = 0x1053e171u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e171 JMP 0x104f9f60 */
}
void fn_1053e176(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e176u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e176 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e17cu, 5u, 0xfffbbdefe9ull, 0x0ull);
    c->eip = 0x1053e17cu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e17c JMP 0x104f9f70 */
}
void fn_1053e181(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e181u, 6u, 0xfffff0848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff084u);  /* 1053e181 LEA ECX,dword ptr [EBP + -0xf7c] */
    s3_instruction(c, 0x1053e187u, 5u, 0xffec3c04e9ull, 0x0ull);
    c->eip = 0x1053e187u; recomp_jump(c, 0x10401d90u); return;  /* 1053e187 JMP 0x10401d90 */
}
void fn_1053e18c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e18cu, 6u, 0xfffff7a88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7a8u);  /* 1053e18c LEA ECX,dword ptr [EBP + -0x858] */
    s3_instruction(c, 0x1053e192u, 5u, 0xfffbbdc9e9ull, 0x0ull);
    c->eip = 0x1053e192u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e192 JMP 0x104f9f60 */
}
void fn_1053e197(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e197u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e197 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e19du, 5u, 0xfffbbdcee9ull, 0x0ull);
    c->eip = 0x1053e19du; recomp_jump(c, 0x104f9f70u); return;  /* 1053e19d JMP 0x104f9f70 */
}
void fn_1053e1a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e1a2u, 6u, 0xfffff08c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff08cu);  /* 1053e1a2 LEA ECX,dword ptr [EBP + -0xf74] */
    s3_instruction(c, 0x1053e1a8u, 5u, 0xffec3be3e9ull, 0x0ull);
    c->eip = 0x1053e1a8u; recomp_jump(c, 0x10401d90u); return;  /* 1053e1a8 JMP 0x10401d90 */
}
void fn_1053e1ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e1adu, 6u, 0xfffff7b88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7b8u);  /* 1053e1ad LEA ECX,dword ptr [EBP + -0x848] */
    s3_instruction(c, 0x1053e1b3u, 5u, 0xfffbbda8e9ull, 0x0ull);
    c->eip = 0x1053e1b3u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e1b3 JMP 0x104f9f60 */
}
void fn_1053e1b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e1b8u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e1b8 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e1beu, 5u, 0xfffbbdade9ull, 0x0ull);
    c->eip = 0x1053e1beu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e1be JMP 0x104f9f70 */
}
void fn_1053e1c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e1c3u, 6u, 0xfffff0948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff094u);  /* 1053e1c3 LEA ECX,dword ptr [EBP + -0xf6c] */
    s3_instruction(c, 0x1053e1c9u, 5u, 0xffec3bc2e9ull, 0x0ull);
    c->eip = 0x1053e1c9u; recomp_jump(c, 0x10401d90u); return;  /* 1053e1c9 JMP 0x10401d90 */
}
void fn_1053e1ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e1ceu, 6u, 0xfffff7c88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7c8u);  /* 1053e1ce LEA ECX,dword ptr [EBP + -0x838] */
    s3_instruction(c, 0x1053e1d4u, 5u, 0xfffbbd87e9ull, 0x0ull);
    c->eip = 0x1053e1d4u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e1d4 JMP 0x104f9f60 */
}
void fn_1053e1d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e1d9u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e1d9 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e1dfu, 5u, 0xfffbbd8ce9ull, 0x0ull);
    c->eip = 0x1053e1dfu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e1df JMP 0x104f9f70 */
}
void fn_1053e1e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e1e4u, 6u, 0xfffff09c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff09cu);  /* 1053e1e4 LEA ECX,dword ptr [EBP + -0xf64] */
    s3_instruction(c, 0x1053e1eau, 5u, 0xffec3ba1e9ull, 0x0ull);
    c->eip = 0x1053e1eau; recomp_jump(c, 0x10401d90u); return;  /* 1053e1ea JMP 0x10401d90 */
}
void fn_1053e1ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e1efu, 6u, 0xfffff7d88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7d8u);  /* 1053e1ef LEA ECX,dword ptr [EBP + -0x828] */
    s3_instruction(c, 0x1053e1f5u, 5u, 0xfffbbd66e9ull, 0x0ull);
    c->eip = 0x1053e1f5u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e1f5 JMP 0x104f9f60 */
}
void fn_1053e1fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e1fau, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e1fa LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e200u, 5u, 0xfffbbd6be9ull, 0x0ull);
    c->eip = 0x1053e200u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e200 JMP 0x104f9f70 */
}
void fn_1053e205(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e205u, 6u, 0xfffff0a48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0a4u);  /* 1053e205 LEA ECX,dword ptr [EBP + -0xf5c] */
    s3_instruction(c, 0x1053e20bu, 5u, 0xffec3b80e9ull, 0x0ull);
    c->eip = 0x1053e20bu; recomp_jump(c, 0x10401d90u); return;  /* 1053e20b JMP 0x10401d90 */
}
void fn_1053e210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e210u, 6u, 0xfffff7e88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7e8u);  /* 1053e210 LEA ECX,dword ptr [EBP + -0x818] */
    s3_instruction(c, 0x1053e216u, 5u, 0xfffbbd45e9ull, 0x0ull);
    c->eip = 0x1053e216u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e216 JMP 0x104f9f60 */
}
void fn_1053e21b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e21bu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e21b LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e221u, 5u, 0xfffbbd4ae9ull, 0x0ull);
    c->eip = 0x1053e221u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e221 JMP 0x104f9f70 */
}
void fn_1053e226(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e226u, 6u, 0xfffff0ac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0acu);  /* 1053e226 LEA ECX,dword ptr [EBP + -0xf54] */
    s3_instruction(c, 0x1053e22cu, 5u, 0xffec3b5fe9ull, 0x0ull);
    c->eip = 0x1053e22cu; recomp_jump(c, 0x10401d90u); return;  /* 1053e22c JMP 0x10401d90 */
}
void fn_1053e231(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e231u, 6u, 0xfffff7f88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff7f8u);  /* 1053e231 LEA ECX,dword ptr [EBP + -0x808] */
    s3_instruction(c, 0x1053e237u, 5u, 0xfffbbd24e9ull, 0x0ull);
    c->eip = 0x1053e237u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e237 JMP 0x104f9f60 */
}
void fn_1053e23c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e23cu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e23c LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e242u, 5u, 0xfffbbd29e9ull, 0x0ull);
    c->eip = 0x1053e242u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e242 JMP 0x104f9f70 */
}
void fn_1053e247(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e247u, 6u, 0xfffff0b48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0b4u);  /* 1053e247 LEA ECX,dword ptr [EBP + -0xf4c] */
    s3_instruction(c, 0x1053e24du, 5u, 0xffec3b3ee9ull, 0x0ull);
    c->eip = 0x1053e24du; recomp_jump(c, 0x10401d90u); return;  /* 1053e24d JMP 0x10401d90 */
}
void fn_1053e252(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e252u, 6u, 0xfffff8088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff808u);  /* 1053e252 LEA ECX,dword ptr [EBP + -0x7f8] */
    s3_instruction(c, 0x1053e258u, 5u, 0xfffbbd03e9ull, 0x0ull);
    c->eip = 0x1053e258u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e258 JMP 0x104f9f60 */
}
void fn_1053e25d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e25du, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e25d LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e263u, 5u, 0xfffbbd08e9ull, 0x0ull);
    c->eip = 0x1053e263u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e263 JMP 0x104f9f70 */
}
void fn_1053e268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e268u, 6u, 0xfffff0bc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0bcu);  /* 1053e268 LEA ECX,dword ptr [EBP + -0xf44] */
    s3_instruction(c, 0x1053e26eu, 5u, 0xffec3b1de9ull, 0x0ull);
    c->eip = 0x1053e26eu; recomp_jump(c, 0x10401d90u); return;  /* 1053e26e JMP 0x10401d90 */
}
void fn_1053e273(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e273u, 6u, 0xfffff8188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff818u);  /* 1053e273 LEA ECX,dword ptr [EBP + -0x7e8] */
    s3_instruction(c, 0x1053e279u, 5u, 0xfffbbce2e9ull, 0x0ull);
    c->eip = 0x1053e279u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e279 JMP 0x104f9f60 */
}
void fn_1053e27e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e27eu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e27e LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e284u, 5u, 0xfffbbce7e9ull, 0x0ull);
    c->eip = 0x1053e284u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e284 JMP 0x104f9f70 */
}
void fn_1053e289(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e289u, 6u, 0xfffff0c48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0c4u);  /* 1053e289 LEA ECX,dword ptr [EBP + -0xf3c] */
    s3_instruction(c, 0x1053e28fu, 5u, 0xffec3afce9ull, 0x0ull);
    c->eip = 0x1053e28fu; recomp_jump(c, 0x10401d90u); return;  /* 1053e28f JMP 0x10401d90 */
}
void fn_1053e294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e294u, 6u, 0xfffff8288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff828u);  /* 1053e294 LEA ECX,dword ptr [EBP + -0x7d8] */
    s3_instruction(c, 0x1053e29au, 5u, 0xfffbbcc1e9ull, 0x0ull);
    c->eip = 0x1053e29au; recomp_jump(c, 0x104f9f60u); return;  /* 1053e29a JMP 0x104f9f60 */
}
void fn_1053e29f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e29fu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e29f LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e2a5u, 5u, 0xfffbbcc6e9ull, 0x0ull);
    c->eip = 0x1053e2a5u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e2a5 JMP 0x104f9f70 */
}
void fn_1053e2aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e2aau, 6u, 0xfffff0cc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0ccu);  /* 1053e2aa LEA ECX,dword ptr [EBP + -0xf34] */
    s3_instruction(c, 0x1053e2b0u, 5u, 0xffec3adbe9ull, 0x0ull);
    c->eip = 0x1053e2b0u; recomp_jump(c, 0x10401d90u); return;  /* 1053e2b0 JMP 0x10401d90 */
}
void fn_1053e2b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e2b5u, 6u, 0xfffff8388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff838u);  /* 1053e2b5 LEA ECX,dword ptr [EBP + -0x7c8] */
    s3_instruction(c, 0x1053e2bbu, 5u, 0xfffbbca0e9ull, 0x0ull);
    c->eip = 0x1053e2bbu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e2bb JMP 0x104f9f60 */
}
void fn_1053e2c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e2c0u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e2c0 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e2c6u, 5u, 0xfffbbca5e9ull, 0x0ull);
    c->eip = 0x1053e2c6u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e2c6 JMP 0x104f9f70 */
}
void fn_1053e2cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e2cbu, 6u, 0xfffff0d48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0d4u);  /* 1053e2cb LEA ECX,dword ptr [EBP + -0xf2c] */
    s3_instruction(c, 0x1053e2d1u, 5u, 0xffec3abae9ull, 0x0ull);
    c->eip = 0x1053e2d1u; recomp_jump(c, 0x10401d90u); return;  /* 1053e2d1 JMP 0x10401d90 */
}
void fn_1053e2d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e2d6u, 6u, 0xfffff8488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff848u);  /* 1053e2d6 LEA ECX,dword ptr [EBP + -0x7b8] */
    s3_instruction(c, 0x1053e2dcu, 5u, 0xfffbbc7fe9ull, 0x0ull);
    c->eip = 0x1053e2dcu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e2dc JMP 0x104f9f60 */
}
void fn_1053e2e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e2e1u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e2e1 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e2e7u, 5u, 0xfffbbc84e9ull, 0x0ull);
    c->eip = 0x1053e2e7u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e2e7 JMP 0x104f9f70 */
}
void fn_1053e2ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e2ecu, 6u, 0xfffff0dc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0dcu);  /* 1053e2ec LEA ECX,dword ptr [EBP + -0xf24] */
    s3_instruction(c, 0x1053e2f2u, 5u, 0xffec3a99e9ull, 0x0ull);
    c->eip = 0x1053e2f2u; recomp_jump(c, 0x10401d90u); return;  /* 1053e2f2 JMP 0x10401d90 */
}
void fn_1053e2f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e2f7u, 6u, 0xfffff8588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff858u);  /* 1053e2f7 LEA ECX,dword ptr [EBP + -0x7a8] */
    s3_instruction(c, 0x1053e2fdu, 5u, 0xfffbbc5ee9ull, 0x0ull);
    c->eip = 0x1053e2fdu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e2fd JMP 0x104f9f60 */
}
void fn_1053e302(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e302u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e302 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e308u, 5u, 0xfffbbc63e9ull, 0x0ull);
    c->eip = 0x1053e308u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e308 JMP 0x104f9f70 */
}
void fn_1053e30d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e30du, 6u, 0xfffff0e48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0e4u);  /* 1053e30d LEA ECX,dword ptr [EBP + -0xf1c] */
    s3_instruction(c, 0x1053e313u, 5u, 0xffec3a78e9ull, 0x0ull);
    c->eip = 0x1053e313u; recomp_jump(c, 0x10401d90u); return;  /* 1053e313 JMP 0x10401d90 */
}
void fn_1053e318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e318u, 6u, 0xfffff8688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff868u);  /* 1053e318 LEA ECX,dword ptr [EBP + -0x798] */
    s3_instruction(c, 0x1053e31eu, 5u, 0xfffbbc3de9ull, 0x0ull);
    c->eip = 0x1053e31eu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e31e JMP 0x104f9f60 */
}
void fn_1053e323(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e323u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e323 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e329u, 5u, 0xfffbbc42e9ull, 0x0ull);
    c->eip = 0x1053e329u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e329 JMP 0x104f9f70 */
}
void fn_1053e32e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e32eu, 6u, 0xfffff0ec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0ecu);  /* 1053e32e LEA ECX,dword ptr [EBP + -0xf14] */
    s3_instruction(c, 0x1053e334u, 5u, 0xffec3a57e9ull, 0x0ull);
    c->eip = 0x1053e334u; recomp_jump(c, 0x10401d90u); return;  /* 1053e334 JMP 0x10401d90 */
}
void fn_1053e339(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e339u, 6u, 0xfffff8788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff878u);  /* 1053e339 LEA ECX,dword ptr [EBP + -0x788] */
    s3_instruction(c, 0x1053e33fu, 5u, 0xfffbbc1ce9ull, 0x0ull);
    c->eip = 0x1053e33fu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e33f JMP 0x104f9f60 */
}
void fn_1053e344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e344u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e344 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e34au, 5u, 0xfffbbc21e9ull, 0x0ull);
    c->eip = 0x1053e34au; recomp_jump(c, 0x104f9f70u); return;  /* 1053e34a JMP 0x104f9f70 */
}
void fn_1053e34f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e34fu, 6u, 0xfffff0f48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0f4u);  /* 1053e34f LEA ECX,dword ptr [EBP + -0xf0c] */
    s3_instruction(c, 0x1053e355u, 5u, 0xffec3a36e9ull, 0x0ull);
    c->eip = 0x1053e355u; recomp_jump(c, 0x10401d90u); return;  /* 1053e355 JMP 0x10401d90 */
}
void fn_1053e35a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e35au, 6u, 0xfffff8888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff888u);  /* 1053e35a LEA ECX,dword ptr [EBP + -0x778] */
    s3_instruction(c, 0x1053e360u, 5u, 0xfffbbbfbe9ull, 0x0ull);
    c->eip = 0x1053e360u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e360 JMP 0x104f9f60 */
}
void fn_1053e365(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e365u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e365 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e36bu, 5u, 0xfffbbc00e9ull, 0x0ull);
    c->eip = 0x1053e36bu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e36b JMP 0x104f9f70 */
}
void fn_1053e370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e370u, 6u, 0xfffff0fc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff0fcu);  /* 1053e370 LEA ECX,dword ptr [EBP + -0xf04] */
    s3_instruction(c, 0x1053e376u, 5u, 0xffec3a15e9ull, 0x0ull);
    c->eip = 0x1053e376u; recomp_jump(c, 0x10401d90u); return;  /* 1053e376 JMP 0x10401d90 */
}
void fn_1053e37b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e37bu, 6u, 0xfffff8988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff898u);  /* 1053e37b LEA ECX,dword ptr [EBP + -0x768] */
    s3_instruction(c, 0x1053e381u, 5u, 0xfffbbbdae9ull, 0x0ull);
    c->eip = 0x1053e381u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e381 JMP 0x104f9f60 */
}
void fn_1053e386(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e386u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e386 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e38cu, 5u, 0xfffbbbdfe9ull, 0x0ull);
    c->eip = 0x1053e38cu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e38c JMP 0x104f9f70 */
}
void fn_1053e391(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e391u, 6u, 0xfffff1048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff104u);  /* 1053e391 LEA ECX,dword ptr [EBP + -0xefc] */
    s3_instruction(c, 0x1053e397u, 5u, 0xffec39f4e9ull, 0x0ull);
    c->eip = 0x1053e397u; recomp_jump(c, 0x10401d90u); return;  /* 1053e397 JMP 0x10401d90 */
}
void fn_1053e39c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e39cu, 6u, 0xfffff8a88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8a8u);  /* 1053e39c LEA ECX,dword ptr [EBP + -0x758] */
    s3_instruction(c, 0x1053e3a2u, 5u, 0xfffbbbb9e9ull, 0x0ull);
    c->eip = 0x1053e3a2u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e3a2 JMP 0x104f9f60 */
}
void fn_1053e3a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e3a7u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e3a7 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e3adu, 5u, 0xfffbbbbee9ull, 0x0ull);
    c->eip = 0x1053e3adu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e3ad JMP 0x104f9f70 */
}
void fn_1053e3b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e3b2u, 6u, 0xfffff10c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff10cu);  /* 1053e3b2 LEA ECX,dword ptr [EBP + -0xef4] */
    s3_instruction(c, 0x1053e3b8u, 5u, 0xffec39d3e9ull, 0x0ull);
    c->eip = 0x1053e3b8u; recomp_jump(c, 0x10401d90u); return;  /* 1053e3b8 JMP 0x10401d90 */
}
void fn_1053e3bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e3bdu, 6u, 0xfffff8b88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8b8u);  /* 1053e3bd LEA ECX,dword ptr [EBP + -0x748] */
    s3_instruction(c, 0x1053e3c3u, 5u, 0xfffbbb98e9ull, 0x0ull);
    c->eip = 0x1053e3c3u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e3c3 JMP 0x104f9f60 */
}
void fn_1053e3c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e3c8u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e3c8 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e3ceu, 5u, 0xfffbbb9de9ull, 0x0ull);
    c->eip = 0x1053e3ceu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e3ce JMP 0x104f9f70 */
}
void fn_1053e3d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e3d3u, 6u, 0xfffff1148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff114u);  /* 1053e3d3 LEA ECX,dword ptr [EBP + -0xeec] */
    s3_instruction(c, 0x1053e3d9u, 5u, 0xffec39b2e9ull, 0x0ull);
    c->eip = 0x1053e3d9u; recomp_jump(c, 0x10401d90u); return;  /* 1053e3d9 JMP 0x10401d90 */
}
void fn_1053e3de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e3deu, 6u, 0xfffff8c88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8c8u);  /* 1053e3de LEA ECX,dword ptr [EBP + -0x738] */
    s3_instruction(c, 0x1053e3e4u, 5u, 0xfffbbb77e9ull, 0x0ull);
    c->eip = 0x1053e3e4u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e3e4 JMP 0x104f9f60 */
}
void fn_1053e3e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e3e9u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e3e9 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e3efu, 5u, 0xfffbbb7ce9ull, 0x0ull);
    c->eip = 0x1053e3efu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e3ef JMP 0x104f9f70 */
}
void fn_1053e3f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e3f4u, 6u, 0xfffff11c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff11cu);  /* 1053e3f4 LEA ECX,dword ptr [EBP + -0xee4] */
    s3_instruction(c, 0x1053e3fau, 5u, 0xffec3991e9ull, 0x0ull);
    c->eip = 0x1053e3fau; recomp_jump(c, 0x10401d90u); return;  /* 1053e3fa JMP 0x10401d90 */
}
void fn_1053e3ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e3ffu, 6u, 0xfffff8d88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8d8u);  /* 1053e3ff LEA ECX,dword ptr [EBP + -0x728] */
    s3_instruction(c, 0x1053e405u, 5u, 0xfffbbb56e9ull, 0x0ull);
    c->eip = 0x1053e405u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e405 JMP 0x104f9f60 */
}
void fn_1053e40a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e40au, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e40a LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e410u, 5u, 0xfffbbb5be9ull, 0x0ull);
    c->eip = 0x1053e410u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e410 JMP 0x104f9f70 */
}
void fn_1053e415(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e415u, 6u, 0xfffff1248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff124u);  /* 1053e415 LEA ECX,dword ptr [EBP + -0xedc] */
    s3_instruction(c, 0x1053e41bu, 5u, 0xffec3970e9ull, 0x0ull);
    c->eip = 0x1053e41bu; recomp_jump(c, 0x10401d90u); return;  /* 1053e41b JMP 0x10401d90 */
}
void fn_1053e420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e420u, 6u, 0xfffff8e88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8e8u);  /* 1053e420 LEA ECX,dword ptr [EBP + -0x718] */
    s3_instruction(c, 0x1053e426u, 5u, 0xfffbbb35e9ull, 0x0ull);
    c->eip = 0x1053e426u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e426 JMP 0x104f9f60 */
}
void fn_1053e42b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e42bu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e42b LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e431u, 5u, 0xfffbbb3ae9ull, 0x0ull);
    c->eip = 0x1053e431u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e431 JMP 0x104f9f70 */
}
void fn_1053e436(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e436u, 6u, 0xfffff12c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff12cu);  /* 1053e436 LEA ECX,dword ptr [EBP + -0xed4] */
    s3_instruction(c, 0x1053e43cu, 5u, 0xffec394fe9ull, 0x0ull);
    c->eip = 0x1053e43cu; recomp_jump(c, 0x10401d90u); return;  /* 1053e43c JMP 0x10401d90 */
}
void fn_1053e441(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e441u, 6u, 0xfffff8f88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff8f8u);  /* 1053e441 LEA ECX,dword ptr [EBP + -0x708] */
    s3_instruction(c, 0x1053e447u, 5u, 0xfffbbb14e9ull, 0x0ull);
    c->eip = 0x1053e447u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e447 JMP 0x104f9f60 */
}
void fn_1053e44c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e44cu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e44c LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e452u, 5u, 0xfffbbb19e9ull, 0x0ull);
    c->eip = 0x1053e452u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e452 JMP 0x104f9f70 */
}
void fn_1053e457(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e457u, 6u, 0xfffff1348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff134u);  /* 1053e457 LEA ECX,dword ptr [EBP + -0xecc] */
    s3_instruction(c, 0x1053e45du, 5u, 0xffec392ee9ull, 0x0ull);
    c->eip = 0x1053e45du; recomp_jump(c, 0x10401d90u); return;  /* 1053e45d JMP 0x10401d90 */
}
void fn_1053e462(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e462u, 6u, 0xfffff9088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff908u);  /* 1053e462 LEA ECX,dword ptr [EBP + -0x6f8] */
    s3_instruction(c, 0x1053e468u, 5u, 0xfffbbaf3e9ull, 0x0ull);
    c->eip = 0x1053e468u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e468 JMP 0x104f9f60 */
}
void fn_1053e46d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e46du, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e46d LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e473u, 5u, 0xfffbbaf8e9ull, 0x0ull);
    c->eip = 0x1053e473u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e473 JMP 0x104f9f70 */
}
void fn_1053e478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e478u, 6u, 0xfffff13c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff13cu);  /* 1053e478 LEA ECX,dword ptr [EBP + -0xec4] */
    s3_instruction(c, 0x1053e47eu, 5u, 0xffec390de9ull, 0x0ull);
    c->eip = 0x1053e47eu; recomp_jump(c, 0x10401d90u); return;  /* 1053e47e JMP 0x10401d90 */
}
void fn_1053e483(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e483u, 6u, 0xfffff9188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff918u);  /* 1053e483 LEA ECX,dword ptr [EBP + -0x6e8] */
    s3_instruction(c, 0x1053e489u, 5u, 0xfffbbad2e9ull, 0x0ull);
    c->eip = 0x1053e489u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e489 JMP 0x104f9f60 */
}
void fn_1053e48e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e48eu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e48e LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e494u, 5u, 0xfffbbad7e9ull, 0x0ull);
    c->eip = 0x1053e494u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e494 JMP 0x104f9f70 */
}
void fn_1053e499(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e499u, 6u, 0xfffff1448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff144u);  /* 1053e499 LEA ECX,dword ptr [EBP + -0xebc] */
    s3_instruction(c, 0x1053e49fu, 5u, 0xffec38ece9ull, 0x0ull);
    c->eip = 0x1053e49fu; recomp_jump(c, 0x10401d90u); return;  /* 1053e49f JMP 0x10401d90 */
}
void fn_1053e4a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e4a4u, 6u, 0xfffff9288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff928u);  /* 1053e4a4 LEA ECX,dword ptr [EBP + -0x6d8] */
    s3_instruction(c, 0x1053e4aau, 5u, 0xfffbbab1e9ull, 0x0ull);
    c->eip = 0x1053e4aau; recomp_jump(c, 0x104f9f60u); return;  /* 1053e4aa JMP 0x104f9f60 */
}
void fn_1053e4af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e4afu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e4af LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e4b5u, 5u, 0xfffbbab6e9ull, 0x0ull);
    c->eip = 0x1053e4b5u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e4b5 JMP 0x104f9f70 */
}
void fn_1053e4ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e4bau, 6u, 0xfffff14c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff14cu);  /* 1053e4ba LEA ECX,dword ptr [EBP + -0xeb4] */
    s3_instruction(c, 0x1053e4c0u, 5u, 0xffec38cbe9ull, 0x0ull);
    c->eip = 0x1053e4c0u; recomp_jump(c, 0x10401d90u); return;  /* 1053e4c0 JMP 0x10401d90 */
}
void fn_1053e4c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e4c5u, 6u, 0xfffff9388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff938u);  /* 1053e4c5 LEA ECX,dword ptr [EBP + -0x6c8] */
    s3_instruction(c, 0x1053e4cbu, 5u, 0xfffbba90e9ull, 0x0ull);
    c->eip = 0x1053e4cbu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e4cb JMP 0x104f9f60 */
}
void fn_1053e4d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e4d0u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e4d0 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e4d6u, 5u, 0xfffbba95e9ull, 0x0ull);
    c->eip = 0x1053e4d6u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e4d6 JMP 0x104f9f70 */
}
void fn_1053e4db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e4dbu, 6u, 0xfffff1548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff154u);  /* 1053e4db LEA ECX,dword ptr [EBP + -0xeac] */
    s3_instruction(c, 0x1053e4e1u, 5u, 0xffec38aae9ull, 0x0ull);
    c->eip = 0x1053e4e1u; recomp_jump(c, 0x10401d90u); return;  /* 1053e4e1 JMP 0x10401d90 */
}
void fn_1053e4e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e4e6u, 6u, 0xfffff9488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff948u);  /* 1053e4e6 LEA ECX,dword ptr [EBP + -0x6b8] */
    s3_instruction(c, 0x1053e4ecu, 5u, 0xfffbba6fe9ull, 0x0ull);
    c->eip = 0x1053e4ecu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e4ec JMP 0x104f9f60 */
}
void fn_1053e4f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e4f1u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e4f1 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e4f7u, 5u, 0xfffbba74e9ull, 0x0ull);
    c->eip = 0x1053e4f7u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e4f7 JMP 0x104f9f70 */
}
void fn_1053e4fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e4fcu, 6u, 0xfffff15c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff15cu);  /* 1053e4fc LEA ECX,dword ptr [EBP + -0xea4] */
    s3_instruction(c, 0x1053e502u, 5u, 0xffec3889e9ull, 0x0ull);
    c->eip = 0x1053e502u; recomp_jump(c, 0x10401d90u); return;  /* 1053e502 JMP 0x10401d90 */
}
void fn_1053e507(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e507u, 6u, 0xfffff9588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff958u);  /* 1053e507 LEA ECX,dword ptr [EBP + -0x6a8] */
    s3_instruction(c, 0x1053e50du, 5u, 0xfffbba4ee9ull, 0x0ull);
    c->eip = 0x1053e50du; recomp_jump(c, 0x104f9f60u); return;  /* 1053e50d JMP 0x104f9f60 */
}
void fn_1053e512(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e512u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e512 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e518u, 5u, 0xfffbba53e9ull, 0x0ull);
    c->eip = 0x1053e518u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e518 JMP 0x104f9f70 */
}
void fn_1053e51d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e51du, 6u, 0xfffff1648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff164u);  /* 1053e51d LEA ECX,dword ptr [EBP + -0xe9c] */
    s3_instruction(c, 0x1053e523u, 5u, 0xffec3868e9ull, 0x0ull);
    c->eip = 0x1053e523u; recomp_jump(c, 0x10401d90u); return;  /* 1053e523 JMP 0x10401d90 */
}
void fn_1053e528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e528u, 6u, 0xfffff9688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff968u);  /* 1053e528 LEA ECX,dword ptr [EBP + -0x698] */
    s3_instruction(c, 0x1053e52eu, 5u, 0xfffbba2de9ull, 0x0ull);
    c->eip = 0x1053e52eu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e52e JMP 0x104f9f60 */
}
void fn_1053e533(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e533u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e533 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e539u, 5u, 0xfffbba32e9ull, 0x0ull);
    c->eip = 0x1053e539u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e539 JMP 0x104f9f70 */
}
void fn_1053e53e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e53eu, 6u, 0xfffff16c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff16cu);  /* 1053e53e LEA ECX,dword ptr [EBP + -0xe94] */
    s3_instruction(c, 0x1053e544u, 5u, 0xffec3847e9ull, 0x0ull);
    c->eip = 0x1053e544u; recomp_jump(c, 0x10401d90u); return;  /* 1053e544 JMP 0x10401d90 */
}
void fn_1053e549(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e549u, 6u, 0xfffff9788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff978u);  /* 1053e549 LEA ECX,dword ptr [EBP + -0x688] */
    s3_instruction(c, 0x1053e54fu, 5u, 0xfffbba0ce9ull, 0x0ull);
    c->eip = 0x1053e54fu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e54f JMP 0x104f9f60 */
}
void fn_1053e554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e554u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e554 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e55au, 5u, 0xfffbba11e9ull, 0x0ull);
    c->eip = 0x1053e55au; recomp_jump(c, 0x104f9f70u); return;  /* 1053e55a JMP 0x104f9f70 */
}
void fn_1053e55f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e55fu, 6u, 0xfffff1748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff174u);  /* 1053e55f LEA ECX,dword ptr [EBP + -0xe8c] */
    s3_instruction(c, 0x1053e565u, 5u, 0xffec3826e9ull, 0x0ull);
    c->eip = 0x1053e565u; recomp_jump(c, 0x10401d90u); return;  /* 1053e565 JMP 0x10401d90 */
}
void fn_1053e56a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e56au, 6u, 0xfffff9888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff988u);  /* 1053e56a LEA ECX,dword ptr [EBP + -0x678] */
    s3_instruction(c, 0x1053e570u, 5u, 0xfffbb9ebe9ull, 0x0ull);
    c->eip = 0x1053e570u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e570 JMP 0x104f9f60 */
}
void fn_1053e575(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e575u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e575 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e57bu, 5u, 0xfffbb9f0e9ull, 0x0ull);
    c->eip = 0x1053e57bu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e57b JMP 0x104f9f70 */
}
void fn_1053e580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e580u, 6u, 0xfffff17c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff17cu);  /* 1053e580 LEA ECX,dword ptr [EBP + -0xe84] */
    s3_instruction(c, 0x1053e586u, 5u, 0xffec3805e9ull, 0x0ull);
    c->eip = 0x1053e586u; recomp_jump(c, 0x10401d90u); return;  /* 1053e586 JMP 0x10401d90 */
}
void fn_1053e58b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e58bu, 6u, 0xfffff9988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff998u);  /* 1053e58b LEA ECX,dword ptr [EBP + -0x668] */
    s3_instruction(c, 0x1053e591u, 5u, 0xfffbb9cae9ull, 0x0ull);
    c->eip = 0x1053e591u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e591 JMP 0x104f9f60 */
}
void fn_1053e596(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e596u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e596 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e59cu, 5u, 0xfffbb9cfe9ull, 0x0ull);
    c->eip = 0x1053e59cu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e59c JMP 0x104f9f70 */
}
void fn_1053e5a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e5a1u, 6u, 0xfffff1848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff184u);  /* 1053e5a1 LEA ECX,dword ptr [EBP + -0xe7c] */
    s3_instruction(c, 0x1053e5a7u, 5u, 0xffec37e4e9ull, 0x0ull);
    c->eip = 0x1053e5a7u; recomp_jump(c, 0x10401d90u); return;  /* 1053e5a7 JMP 0x10401d90 */
}
void fn_1053e5ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e5acu, 6u, 0xfffff9a88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9a8u);  /* 1053e5ac LEA ECX,dword ptr [EBP + -0x658] */
    s3_instruction(c, 0x1053e5b2u, 5u, 0xfffbb9a9e9ull, 0x0ull);
    c->eip = 0x1053e5b2u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e5b2 JMP 0x104f9f60 */
}
void fn_1053e5b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e5b7u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e5b7 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e5bdu, 5u, 0xfffbb9aee9ull, 0x0ull);
    c->eip = 0x1053e5bdu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e5bd JMP 0x104f9f70 */
}
void fn_1053e5c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e5c2u, 6u, 0xfffff18c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff18cu);  /* 1053e5c2 LEA ECX,dword ptr [EBP + -0xe74] */
    s3_instruction(c, 0x1053e5c8u, 5u, 0xffec37c3e9ull, 0x0ull);
    c->eip = 0x1053e5c8u; recomp_jump(c, 0x10401d90u); return;  /* 1053e5c8 JMP 0x10401d90 */
}
void fn_1053e5cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e5cdu, 6u, 0xfffff9b88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9b8u);  /* 1053e5cd LEA ECX,dword ptr [EBP + -0x648] */
    s3_instruction(c, 0x1053e5d3u, 5u, 0xfffbb988e9ull, 0x0ull);
    c->eip = 0x1053e5d3u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e5d3 JMP 0x104f9f60 */
}
void fn_1053e5d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e5d8u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e5d8 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e5deu, 5u, 0xfffbb98de9ull, 0x0ull);
    c->eip = 0x1053e5deu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e5de JMP 0x104f9f70 */
}
void fn_1053e5e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e5e3u, 6u, 0xfffff1948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff194u);  /* 1053e5e3 LEA ECX,dword ptr [EBP + -0xe6c] */
    s3_instruction(c, 0x1053e5e9u, 5u, 0xffec37a2e9ull, 0x0ull);
    c->eip = 0x1053e5e9u; recomp_jump(c, 0x10401d90u); return;  /* 1053e5e9 JMP 0x10401d90 */
}
void fn_1053e5ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e5eeu, 6u, 0xfffff9c88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9c8u);  /* 1053e5ee LEA ECX,dword ptr [EBP + -0x638] */
    s3_instruction(c, 0x1053e5f4u, 5u, 0xfffbb967e9ull, 0x0ull);
    c->eip = 0x1053e5f4u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e5f4 JMP 0x104f9f60 */
}
void fn_1053e5f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e5f9u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e5f9 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e5ffu, 5u, 0xfffbb96ce9ull, 0x0ull);
    c->eip = 0x1053e5ffu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e5ff JMP 0x104f9f70 */
}
void fn_1053e604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e604u, 6u, 0xfffff19c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff19cu);  /* 1053e604 LEA ECX,dword ptr [EBP + -0xe64] */
    s3_instruction(c, 0x1053e60au, 5u, 0xffec3781e9ull, 0x0ull);
    c->eip = 0x1053e60au; recomp_jump(c, 0x10401d90u); return;  /* 1053e60a JMP 0x10401d90 */
}
void fn_1053e60f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e60fu, 6u, 0xfffff9d88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9d8u);  /* 1053e60f LEA ECX,dword ptr [EBP + -0x628] */
    s3_instruction(c, 0x1053e615u, 5u, 0xfffbb946e9ull, 0x0ull);
    c->eip = 0x1053e615u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e615 JMP 0x104f9f60 */
}
void fn_1053e61a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e61au, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e61a LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e620u, 5u, 0xfffbb94be9ull, 0x0ull);
    c->eip = 0x1053e620u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e620 JMP 0x104f9f70 */
}
void fn_1053e625(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e625u, 6u, 0xfffff1a48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1a4u);  /* 1053e625 LEA ECX,dword ptr [EBP + -0xe5c] */
    s3_instruction(c, 0x1053e62bu, 5u, 0xffec3760e9ull, 0x0ull);
    c->eip = 0x1053e62bu; recomp_jump(c, 0x10401d90u); return;  /* 1053e62b JMP 0x10401d90 */
}
void fn_1053e630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e630u, 6u, 0xfffff9e88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9e8u);  /* 1053e630 LEA ECX,dword ptr [EBP + -0x618] */
    s3_instruction(c, 0x1053e636u, 5u, 0xfffbb925e9ull, 0x0ull);
    c->eip = 0x1053e636u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e636 JMP 0x104f9f60 */
}
void fn_1053e63b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e63bu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e63b LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e641u, 5u, 0xfffbb92ae9ull, 0x0ull);
    c->eip = 0x1053e641u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e641 JMP 0x104f9f70 */
}
void fn_1053e646(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e646u, 6u, 0xfffff1ac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1acu);  /* 1053e646 LEA ECX,dword ptr [EBP + -0xe54] */
    s3_instruction(c, 0x1053e64cu, 5u, 0xffec373fe9ull, 0x0ull);
    c->eip = 0x1053e64cu; recomp_jump(c, 0x10401d90u); return;  /* 1053e64c JMP 0x10401d90 */
}
void fn_1053e651(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e651u, 6u, 0xfffff9f88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9f8u);  /* 1053e651 LEA ECX,dword ptr [EBP + -0x608] */
    s3_instruction(c, 0x1053e657u, 5u, 0xfffbb904e9ull, 0x0ull);
    c->eip = 0x1053e657u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e657 JMP 0x104f9f60 */
}
void fn_1053e65c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e65cu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e65c LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e662u, 5u, 0xfffbb909e9ull, 0x0ull);
    c->eip = 0x1053e662u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e662 JMP 0x104f9f70 */
}
void fn_1053e667(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e667u, 6u, 0xfffff1b48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1b4u);  /* 1053e667 LEA ECX,dword ptr [EBP + -0xe4c] */
    s3_instruction(c, 0x1053e66du, 5u, 0xffec371ee9ull, 0x0ull);
    c->eip = 0x1053e66du; recomp_jump(c, 0x10401d90u); return;  /* 1053e66d JMP 0x10401d90 */
}
void fn_1053e672(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e672u, 6u, 0xfffffa088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa08u);  /* 1053e672 LEA ECX,dword ptr [EBP + -0x5f8] */
    s3_instruction(c, 0x1053e678u, 5u, 0xfffbb8e3e9ull, 0x0ull);
    c->eip = 0x1053e678u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e678 JMP 0x104f9f60 */
}
void fn_1053e67d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e67du, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e67d LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e683u, 5u, 0xfffbb8e8e9ull, 0x0ull);
    c->eip = 0x1053e683u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e683 JMP 0x104f9f70 */
}
void fn_1053e688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e688u, 6u, 0xfffff1bc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1bcu);  /* 1053e688 LEA ECX,dword ptr [EBP + -0xe44] */
    s3_instruction(c, 0x1053e68eu, 5u, 0xffec36fde9ull, 0x0ull);
    c->eip = 0x1053e68eu; recomp_jump(c, 0x10401d90u); return;  /* 1053e68e JMP 0x10401d90 */
}
void fn_1053e693(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e693u, 6u, 0xfffffa188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa18u);  /* 1053e693 LEA ECX,dword ptr [EBP + -0x5e8] */
    s3_instruction(c, 0x1053e699u, 5u, 0xfffbb8c2e9ull, 0x0ull);
    c->eip = 0x1053e699u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e699 JMP 0x104f9f60 */
}
void fn_1053e69e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e69eu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e69e LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e6a4u, 5u, 0xfffbb8c7e9ull, 0x0ull);
    c->eip = 0x1053e6a4u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e6a4 JMP 0x104f9f70 */
}
void fn_1053e6a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e6a9u, 6u, 0xfffff1c48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1c4u);  /* 1053e6a9 LEA ECX,dword ptr [EBP + -0xe3c] */
    s3_instruction(c, 0x1053e6afu, 5u, 0xffec36dce9ull, 0x0ull);
    c->eip = 0x1053e6afu; recomp_jump(c, 0x10401d90u); return;  /* 1053e6af JMP 0x10401d90 */
}
void fn_1053e6b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e6b4u, 6u, 0xfffffa288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa28u);  /* 1053e6b4 LEA ECX,dword ptr [EBP + -0x5d8] */
    s3_instruction(c, 0x1053e6bau, 5u, 0xfffbb8a1e9ull, 0x0ull);
    c->eip = 0x1053e6bau; recomp_jump(c, 0x104f9f60u); return;  /* 1053e6ba JMP 0x104f9f60 */
}
void fn_1053e6bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e6bfu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e6bf LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e6c5u, 5u, 0xfffbb8a6e9ull, 0x0ull);
    c->eip = 0x1053e6c5u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e6c5 JMP 0x104f9f70 */
}
void fn_1053e6ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e6cau, 6u, 0xfffff1cc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1ccu);  /* 1053e6ca LEA ECX,dword ptr [EBP + -0xe34] */
    s3_instruction(c, 0x1053e6d0u, 5u, 0xffec36bbe9ull, 0x0ull);
    c->eip = 0x1053e6d0u; recomp_jump(c, 0x10401d90u); return;  /* 1053e6d0 JMP 0x10401d90 */
}
void fn_1053e6d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e6d5u, 6u, 0xfffffa388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa38u);  /* 1053e6d5 LEA ECX,dword ptr [EBP + -0x5c8] */
    s3_instruction(c, 0x1053e6dbu, 5u, 0xfffbb880e9ull, 0x0ull);
    c->eip = 0x1053e6dbu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e6db JMP 0x104f9f60 */
}
void fn_1053e6e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e6e0u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e6e0 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e6e6u, 5u, 0xfffbb885e9ull, 0x0ull);
    c->eip = 0x1053e6e6u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e6e6 JMP 0x104f9f70 */
}
void fn_1053e6eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e6ebu, 6u, 0xfffff1d48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1d4u);  /* 1053e6eb LEA ECX,dword ptr [EBP + -0xe2c] */
    s3_instruction(c, 0x1053e6f1u, 5u, 0xffec369ae9ull, 0x0ull);
    c->eip = 0x1053e6f1u; recomp_jump(c, 0x10401d90u); return;  /* 1053e6f1 JMP 0x10401d90 */
}
void fn_1053e6f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e6f6u, 6u, 0xfffffa488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa48u);  /* 1053e6f6 LEA ECX,dword ptr [EBP + -0x5b8] */
    s3_instruction(c, 0x1053e6fcu, 5u, 0xfffbb85fe9ull, 0x0ull);
    c->eip = 0x1053e6fcu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e6fc JMP 0x104f9f60 */
}
void fn_1053e701(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e701u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e701 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e707u, 5u, 0xfffbb864e9ull, 0x0ull);
    c->eip = 0x1053e707u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e707 JMP 0x104f9f70 */
}
void fn_1053e70c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e70cu, 6u, 0xfffff1dc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1dcu);  /* 1053e70c LEA ECX,dword ptr [EBP + -0xe24] */
    s3_instruction(c, 0x1053e712u, 5u, 0xffec3679e9ull, 0x0ull);
    c->eip = 0x1053e712u; recomp_jump(c, 0x10401d90u); return;  /* 1053e712 JMP 0x10401d90 */
}
void fn_1053e717(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e717u, 6u, 0xfffffa588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa58u);  /* 1053e717 LEA ECX,dword ptr [EBP + -0x5a8] */
    s3_instruction(c, 0x1053e71du, 5u, 0xfffbb83ee9ull, 0x0ull);
    c->eip = 0x1053e71du; recomp_jump(c, 0x104f9f60u); return;  /* 1053e71d JMP 0x104f9f60 */
}
void fn_1053e722(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e722u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e722 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e728u, 5u, 0xfffbb843e9ull, 0x0ull);
    c->eip = 0x1053e728u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e728 JMP 0x104f9f70 */
}
void fn_1053e72d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e72du, 6u, 0xfffff1e48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1e4u);  /* 1053e72d LEA ECX,dword ptr [EBP + -0xe1c] */
    s3_instruction(c, 0x1053e733u, 5u, 0xffec3658e9ull, 0x0ull);
    c->eip = 0x1053e733u; recomp_jump(c, 0x10401d90u); return;  /* 1053e733 JMP 0x10401d90 */
}
void fn_1053e738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e738u, 6u, 0xfffffa688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa68u);  /* 1053e738 LEA ECX,dword ptr [EBP + -0x598] */
    s3_instruction(c, 0x1053e73eu, 5u, 0xfffbb81de9ull, 0x0ull);
    c->eip = 0x1053e73eu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e73e JMP 0x104f9f60 */
}
void fn_1053e743(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e743u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e743 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e749u, 5u, 0xfffbb822e9ull, 0x0ull);
    c->eip = 0x1053e749u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e749 JMP 0x104f9f70 */
}
void fn_1053e74e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e74eu, 6u, 0xfffff1ec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1ecu);  /* 1053e74e LEA ECX,dword ptr [EBP + -0xe14] */
    s3_instruction(c, 0x1053e754u, 5u, 0xffec3637e9ull, 0x0ull);
    c->eip = 0x1053e754u; recomp_jump(c, 0x10401d90u); return;  /* 1053e754 JMP 0x10401d90 */
}
void fn_1053e759(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e759u, 6u, 0xfffffa788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa78u);  /* 1053e759 LEA ECX,dword ptr [EBP + -0x588] */
    s3_instruction(c, 0x1053e75fu, 5u, 0xfffbb7fce9ull, 0x0ull);
    c->eip = 0x1053e75fu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e75f JMP 0x104f9f60 */
}
void fn_1053e764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e764u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e764 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e76au, 5u, 0xfffbb801e9ull, 0x0ull);
    c->eip = 0x1053e76au; recomp_jump(c, 0x104f9f70u); return;  /* 1053e76a JMP 0x104f9f70 */
}
void fn_1053e76f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e76fu, 6u, 0xfffff1f48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1f4u);  /* 1053e76f LEA ECX,dword ptr [EBP + -0xe0c] */
    s3_instruction(c, 0x1053e775u, 5u, 0xffec3616e9ull, 0x0ull);
    c->eip = 0x1053e775u; recomp_jump(c, 0x10401d90u); return;  /* 1053e775 JMP 0x10401d90 */
}
void fn_1053e77a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e77au, 6u, 0xfffffa888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa88u);  /* 1053e77a LEA ECX,dword ptr [EBP + -0x578] */
    s3_instruction(c, 0x1053e780u, 5u, 0xfffbb7dbe9ull, 0x0ull);
    c->eip = 0x1053e780u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e780 JMP 0x104f9f60 */
}
void fn_1053e785(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e785u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e785 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e78bu, 5u, 0xfffbb7e0e9ull, 0x0ull);
    c->eip = 0x1053e78bu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e78b JMP 0x104f9f70 */
}
void fn_1053e790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e790u, 6u, 0xfffff1fc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff1fcu);  /* 1053e790 LEA ECX,dword ptr [EBP + -0xe04] */
    s3_instruction(c, 0x1053e796u, 5u, 0xffec35f5e9ull, 0x0ull);
    c->eip = 0x1053e796u; recomp_jump(c, 0x10401d90u); return;  /* 1053e796 JMP 0x10401d90 */
}
void fn_1053e79b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e79bu, 6u, 0xfffffa988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa98u);  /* 1053e79b LEA ECX,dword ptr [EBP + -0x568] */
    s3_instruction(c, 0x1053e7a1u, 5u, 0xfffbb7bae9ull, 0x0ull);
    c->eip = 0x1053e7a1u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e7a1 JMP 0x104f9f60 */
}
void fn_1053e7a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e7a6u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e7a6 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e7acu, 5u, 0xfffbb7bfe9ull, 0x0ull);
    c->eip = 0x1053e7acu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e7ac JMP 0x104f9f70 */
}
void fn_1053e7b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e7b1u, 6u, 0xfffff2048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff204u);  /* 1053e7b1 LEA ECX,dword ptr [EBP + -0xdfc] */
    s3_instruction(c, 0x1053e7b7u, 5u, 0xffec35d4e9ull, 0x0ull);
    c->eip = 0x1053e7b7u; recomp_jump(c, 0x10401d90u); return;  /* 1053e7b7 JMP 0x10401d90 */
}
void fn_1053e7bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e7bcu, 6u, 0xfffffaa88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffaa8u);  /* 1053e7bc LEA ECX,dword ptr [EBP + -0x558] */
    s3_instruction(c, 0x1053e7c2u, 5u, 0xfffbb799e9ull, 0x0ull);
    c->eip = 0x1053e7c2u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e7c2 JMP 0x104f9f60 */
}
void fn_1053e7c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e7c7u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e7c7 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e7cdu, 5u, 0xfffbb79ee9ull, 0x0ull);
    c->eip = 0x1053e7cdu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e7cd JMP 0x104f9f70 */
}
void fn_1053e7d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e7d2u, 6u, 0xfffff20c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff20cu);  /* 1053e7d2 LEA ECX,dword ptr [EBP + -0xdf4] */
    s3_instruction(c, 0x1053e7d8u, 5u, 0xffec35b3e9ull, 0x0ull);
    c->eip = 0x1053e7d8u; recomp_jump(c, 0x10401d90u); return;  /* 1053e7d8 JMP 0x10401d90 */
}
void fn_1053e7dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e7ddu, 6u, 0xfffffab88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffab8u);  /* 1053e7dd LEA ECX,dword ptr [EBP + -0x548] */
    s3_instruction(c, 0x1053e7e3u, 5u, 0xfffbb778e9ull, 0x0ull);
    c->eip = 0x1053e7e3u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e7e3 JMP 0x104f9f60 */
}
void fn_1053e7e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e7e8u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e7e8 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e7eeu, 5u, 0xfffbb77de9ull, 0x0ull);
    c->eip = 0x1053e7eeu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e7ee JMP 0x104f9f70 */
}
void fn_1053e7f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e7f3u, 6u, 0xfffff2148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff214u);  /* 1053e7f3 LEA ECX,dword ptr [EBP + -0xdec] */
    s3_instruction(c, 0x1053e7f9u, 5u, 0xffec3592e9ull, 0x0ull);
    c->eip = 0x1053e7f9u; recomp_jump(c, 0x10401d90u); return;  /* 1053e7f9 JMP 0x10401d90 */
}
void fn_1053e7fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e7feu, 6u, 0xfffffac88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffac8u);  /* 1053e7fe LEA ECX,dword ptr [EBP + -0x538] */
    s3_instruction(c, 0x1053e804u, 5u, 0xfffbb757e9ull, 0x0ull);
    c->eip = 0x1053e804u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e804 JMP 0x104f9f60 */
}
void fn_1053e809(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e809u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e809 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e80fu, 5u, 0xfffbb75ce9ull, 0x0ull);
    c->eip = 0x1053e80fu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e80f JMP 0x104f9f70 */
}
void fn_1053e814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e814u, 6u, 0xfffff21c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff21cu);  /* 1053e814 LEA ECX,dword ptr [EBP + -0xde4] */
    s3_instruction(c, 0x1053e81au, 5u, 0xffec3571e9ull, 0x0ull);
    c->eip = 0x1053e81au; recomp_jump(c, 0x10401d90u); return;  /* 1053e81a JMP 0x10401d90 */
}
void fn_1053e81f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e81fu, 6u, 0xfffffad88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffad8u);  /* 1053e81f LEA ECX,dword ptr [EBP + -0x528] */
    s3_instruction(c, 0x1053e825u, 5u, 0xfffbb736e9ull, 0x0ull);
    c->eip = 0x1053e825u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e825 JMP 0x104f9f60 */
}
void fn_1053e82a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e82au, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e82a LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e830u, 5u, 0xfffbb73be9ull, 0x0ull);
    c->eip = 0x1053e830u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e830 JMP 0x104f9f70 */
}
void fn_1053e835(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e835u, 6u, 0xfffff2248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff224u);  /* 1053e835 LEA ECX,dword ptr [EBP + -0xddc] */
    s3_instruction(c, 0x1053e83bu, 5u, 0xffec3550e9ull, 0x0ull);
    c->eip = 0x1053e83bu; recomp_jump(c, 0x10401d90u); return;  /* 1053e83b JMP 0x10401d90 */
}
void fn_1053e840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e840u, 6u, 0xfffffae88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffae8u);  /* 1053e840 LEA ECX,dword ptr [EBP + -0x518] */
    s3_instruction(c, 0x1053e846u, 5u, 0xfffbb715e9ull, 0x0ull);
    c->eip = 0x1053e846u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e846 JMP 0x104f9f60 */
}
void fn_1053e84b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e84bu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e84b LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e851u, 5u, 0xfffbb71ae9ull, 0x0ull);
    c->eip = 0x1053e851u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e851 JMP 0x104f9f70 */
}
void fn_1053e856(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e856u, 6u, 0xfffff22c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff22cu);  /* 1053e856 LEA ECX,dword ptr [EBP + -0xdd4] */
    s3_instruction(c, 0x1053e85cu, 5u, 0xffec352fe9ull, 0x0ull);
    c->eip = 0x1053e85cu; recomp_jump(c, 0x10401d90u); return;  /* 1053e85c JMP 0x10401d90 */
}
void fn_1053e861(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e861u, 6u, 0xfffffaf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffaf8u);  /* 1053e861 LEA ECX,dword ptr [EBP + -0x508] */
    s3_instruction(c, 0x1053e867u, 5u, 0xfffbb6f4e9ull, 0x0ull);
    c->eip = 0x1053e867u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e867 JMP 0x104f9f60 */
}
void fn_1053e86c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e86cu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e86c LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e872u, 5u, 0xfffbb6f9e9ull, 0x0ull);
    c->eip = 0x1053e872u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e872 JMP 0x104f9f70 */
}
void fn_1053e877(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e877u, 6u, 0xfffff2348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff234u);  /* 1053e877 LEA ECX,dword ptr [EBP + -0xdcc] */
    s3_instruction(c, 0x1053e87du, 5u, 0xffec350ee9ull, 0x0ull);
    c->eip = 0x1053e87du; recomp_jump(c, 0x10401d90u); return;  /* 1053e87d JMP 0x10401d90 */
}
void fn_1053e882(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e882u, 6u, 0xfffffb088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb08u);  /* 1053e882 LEA ECX,dword ptr [EBP + -0x4f8] */
    s3_instruction(c, 0x1053e888u, 5u, 0xfffbb6d3e9ull, 0x0ull);
    c->eip = 0x1053e888u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e888 JMP 0x104f9f60 */
}
void fn_1053e88d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e88du, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e88d LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e893u, 5u, 0xfffbb6d8e9ull, 0x0ull);
    c->eip = 0x1053e893u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e893 JMP 0x104f9f70 */
}
void fn_1053e898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e898u, 6u, 0xfffff23c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff23cu);  /* 1053e898 LEA ECX,dword ptr [EBP + -0xdc4] */
    s3_instruction(c, 0x1053e89eu, 5u, 0xffec34ede9ull, 0x0ull);
    c->eip = 0x1053e89eu; recomp_jump(c, 0x10401d90u); return;  /* 1053e89e JMP 0x10401d90 */
}
void fn_1053e8a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e8a3u, 6u, 0xfffffb188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb18u);  /* 1053e8a3 LEA ECX,dword ptr [EBP + -0x4e8] */
    s3_instruction(c, 0x1053e8a9u, 5u, 0xfffbb6b2e9ull, 0x0ull);
    c->eip = 0x1053e8a9u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e8a9 JMP 0x104f9f60 */
}
void fn_1053e8ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e8aeu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e8ae LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e8b4u, 5u, 0xfffbb6b7e9ull, 0x0ull);
    c->eip = 0x1053e8b4u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e8b4 JMP 0x104f9f70 */
}
void fn_1053e8b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e8b9u, 6u, 0xfffff2448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff244u);  /* 1053e8b9 LEA ECX,dword ptr [EBP + -0xdbc] */
    s3_instruction(c, 0x1053e8bfu, 5u, 0xffec34cce9ull, 0x0ull);
    c->eip = 0x1053e8bfu; recomp_jump(c, 0x10401d90u); return;  /* 1053e8bf JMP 0x10401d90 */
}
void fn_1053e8c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e8c4u, 6u, 0xfffffb288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb28u);  /* 1053e8c4 LEA ECX,dword ptr [EBP + -0x4d8] */
    s3_instruction(c, 0x1053e8cau, 5u, 0xfffbb691e9ull, 0x0ull);
    c->eip = 0x1053e8cau; recomp_jump(c, 0x104f9f60u); return;  /* 1053e8ca JMP 0x104f9f60 */
}
void fn_1053e8cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e8cfu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e8cf LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e8d5u, 5u, 0xfffbb696e9ull, 0x0ull);
    c->eip = 0x1053e8d5u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e8d5 JMP 0x104f9f70 */
}
void fn_1053e8da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e8dau, 6u, 0xfffff24c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff24cu);  /* 1053e8da LEA ECX,dword ptr [EBP + -0xdb4] */
    s3_instruction(c, 0x1053e8e0u, 5u, 0xffec34abe9ull, 0x0ull);
    c->eip = 0x1053e8e0u; recomp_jump(c, 0x10401d90u); return;  /* 1053e8e0 JMP 0x10401d90 */
}
void fn_1053e8e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e8e5u, 6u, 0xfffffb388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb38u);  /* 1053e8e5 LEA ECX,dword ptr [EBP + -0x4c8] */
    s3_instruction(c, 0x1053e8ebu, 5u, 0xfffbb670e9ull, 0x0ull);
    c->eip = 0x1053e8ebu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e8eb JMP 0x104f9f60 */
}
void fn_1053e8f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e8f0u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e8f0 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e8f6u, 5u, 0xfffbb675e9ull, 0x0ull);
    c->eip = 0x1053e8f6u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e8f6 JMP 0x104f9f70 */
}
void fn_1053e8fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e8fbu, 6u, 0xfffff2548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff254u);  /* 1053e8fb LEA ECX,dword ptr [EBP + -0xdac] */
    s3_instruction(c, 0x1053e901u, 5u, 0xffec348ae9ull, 0x0ull);
    c->eip = 0x1053e901u; recomp_jump(c, 0x10401d90u); return;  /* 1053e901 JMP 0x10401d90 */
}
void fn_1053e906(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e906u, 6u, 0xfffffb488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb48u);  /* 1053e906 LEA ECX,dword ptr [EBP + -0x4b8] */
    s3_instruction(c, 0x1053e90cu, 5u, 0xfffbb64fe9ull, 0x0ull);
    c->eip = 0x1053e90cu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e90c JMP 0x104f9f60 */
}
void fn_1053e911(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e911u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e911 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e917u, 5u, 0xfffbb654e9ull, 0x0ull);
    c->eip = 0x1053e917u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e917 JMP 0x104f9f70 */
}
void fn_1053e91c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e91cu, 6u, 0xfffff25c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff25cu);  /* 1053e91c LEA ECX,dword ptr [EBP + -0xda4] */
    s3_instruction(c, 0x1053e922u, 5u, 0xffec3469e9ull, 0x0ull);
    c->eip = 0x1053e922u; recomp_jump(c, 0x10401d90u); return;  /* 1053e922 JMP 0x10401d90 */
}
void fn_1053e927(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e927u, 6u, 0xfffffb588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb58u);  /* 1053e927 LEA ECX,dword ptr [EBP + -0x4a8] */
    s3_instruction(c, 0x1053e92du, 5u, 0xfffbb62ee9ull, 0x0ull);
    c->eip = 0x1053e92du; recomp_jump(c, 0x104f9f60u); return;  /* 1053e92d JMP 0x104f9f60 */
}
void fn_1053e932(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e932u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e932 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e938u, 5u, 0xfffbb633e9ull, 0x0ull);
    c->eip = 0x1053e938u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e938 JMP 0x104f9f70 */
}
void fn_1053e93d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e93du, 6u, 0xfffff2648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff264u);  /* 1053e93d LEA ECX,dword ptr [EBP + -0xd9c] */
    s3_instruction(c, 0x1053e943u, 5u, 0xffec3448e9ull, 0x0ull);
    c->eip = 0x1053e943u; recomp_jump(c, 0x10401d90u); return;  /* 1053e943 JMP 0x10401d90 */
}
void fn_1053e948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e948u, 6u, 0xfffffb688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb68u);  /* 1053e948 LEA ECX,dword ptr [EBP + -0x498] */
    s3_instruction(c, 0x1053e94eu, 5u, 0xfffbb60de9ull, 0x0ull);
    c->eip = 0x1053e94eu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e94e JMP 0x104f9f60 */
}
void fn_1053e953(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e953u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e953 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e959u, 5u, 0xfffbb612e9ull, 0x0ull);
    c->eip = 0x1053e959u; recomp_jump(c, 0x104f9f70u); return;  /* 1053e959 JMP 0x104f9f70 */
}
void fn_1053e95e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e95eu, 6u, 0xfffff26c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff26cu);  /* 1053e95e LEA ECX,dword ptr [EBP + -0xd94] */
    s3_instruction(c, 0x1053e964u, 5u, 0xffec3427e9ull, 0x0ull);
    c->eip = 0x1053e964u; recomp_jump(c, 0x10401d90u); return;  /* 1053e964 JMP 0x10401d90 */
}
void fn_1053e969(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e969u, 6u, 0xfffffb788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb78u);  /* 1053e969 LEA ECX,dword ptr [EBP + -0x488] */
    s3_instruction(c, 0x1053e96fu, 5u, 0xfffbb5ece9ull, 0x0ull);
    c->eip = 0x1053e96fu; recomp_jump(c, 0x104f9f60u); return;  /* 1053e96f JMP 0x104f9f60 */
}
void fn_1053e974(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e974u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e974 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e97au, 5u, 0xfffbb5f1e9ull, 0x0ull);
    c->eip = 0x1053e97au; recomp_jump(c, 0x104f9f70u); return;  /* 1053e97a JMP 0x104f9f70 */
}
void fn_1053e97f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e97fu, 6u, 0xfffff2748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff274u);  /* 1053e97f LEA ECX,dword ptr [EBP + -0xd8c] */
    s3_instruction(c, 0x1053e985u, 5u, 0xffec3406e9ull, 0x0ull);
    c->eip = 0x1053e985u; recomp_jump(c, 0x10401d90u); return;  /* 1053e985 JMP 0x10401d90 */
}
void fn_1053e98a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e98au, 6u, 0xfffffb888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb88u);  /* 1053e98a LEA ECX,dword ptr [EBP + -0x478] */
    s3_instruction(c, 0x1053e990u, 5u, 0xfffbb5cbe9ull, 0x0ull);
    c->eip = 0x1053e990u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e990 JMP 0x104f9f60 */
}
void fn_1053e995(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e995u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e995 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e99bu, 5u, 0xfffbb5d0e9ull, 0x0ull);
    c->eip = 0x1053e99bu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e99b JMP 0x104f9f70 */
}
void fn_1053e9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e9a0u, 6u, 0xfffff27c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff27cu);  /* 1053e9a0 LEA ECX,dword ptr [EBP + -0xd84] */
    s3_instruction(c, 0x1053e9a6u, 5u, 0xffec33e5e9ull, 0x0ull);
    c->eip = 0x1053e9a6u; recomp_jump(c, 0x10401d90u); return;  /* 1053e9a6 JMP 0x10401d90 */
}
void fn_1053e9ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e9abu, 6u, 0xfffffb988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb98u);  /* 1053e9ab LEA ECX,dword ptr [EBP + -0x468] */
    s3_instruction(c, 0x1053e9b1u, 5u, 0xfffbb5aae9ull, 0x0ull);
    c->eip = 0x1053e9b1u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e9b1 JMP 0x104f9f60 */
}
void fn_1053e9b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e9b6u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e9b6 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e9bcu, 5u, 0xfffbb5afe9ull, 0x0ull);
    c->eip = 0x1053e9bcu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e9bc JMP 0x104f9f70 */
}
void fn_1053e9c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e9c1u, 6u, 0xfffff2848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff284u);  /* 1053e9c1 LEA ECX,dword ptr [EBP + -0xd7c] */
    s3_instruction(c, 0x1053e9c7u, 5u, 0xffec33c4e9ull, 0x0ull);
    c->eip = 0x1053e9c7u; recomp_jump(c, 0x10401d90u); return;  /* 1053e9c7 JMP 0x10401d90 */
}
void fn_1053e9cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e9ccu, 6u, 0xfffffba88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffba8u);  /* 1053e9cc LEA ECX,dword ptr [EBP + -0x458] */
    s3_instruction(c, 0x1053e9d2u, 5u, 0xfffbb589e9ull, 0x0ull);
    c->eip = 0x1053e9d2u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e9d2 JMP 0x104f9f60 */
}
void fn_1053e9d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e9d7u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e9d7 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e9ddu, 5u, 0xfffbb58ee9ull, 0x0ull);
    c->eip = 0x1053e9ddu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e9dd JMP 0x104f9f70 */
}
void fn_1053e9e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e9e2u, 6u, 0xfffff28c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff28cu);  /* 1053e9e2 LEA ECX,dword ptr [EBP + -0xd74] */
    s3_instruction(c, 0x1053e9e8u, 5u, 0xffec33a3e9ull, 0x0ull);
    c->eip = 0x1053e9e8u; recomp_jump(c, 0x10401d90u); return;  /* 1053e9e8 JMP 0x10401d90 */
}
void fn_1053e9ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e9edu, 6u, 0xfffffbb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbb8u);  /* 1053e9ed LEA ECX,dword ptr [EBP + -0x448] */
    s3_instruction(c, 0x1053e9f3u, 5u, 0xfffbb568e9ull, 0x0ull);
    c->eip = 0x1053e9f3u; recomp_jump(c, 0x104f9f60u); return;  /* 1053e9f3 JMP 0x104f9f60 */
}
void fn_1053e9f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053e9f8u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053e9f8 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053e9feu, 5u, 0xfffbb56de9ull, 0x0ull);
    c->eip = 0x1053e9feu; recomp_jump(c, 0x104f9f70u); return;  /* 1053e9fe JMP 0x104f9f70 */
}
void fn_1053ea03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ea03u, 6u, 0xfffff2948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff294u);  /* 1053ea03 LEA ECX,dword ptr [EBP + -0xd6c] */
    s3_instruction(c, 0x1053ea09u, 5u, 0xffec3382e9ull, 0x0ull);
    c->eip = 0x1053ea09u; recomp_jump(c, 0x10401d90u); return;  /* 1053ea09 JMP 0x10401d90 */
}
void fn_1053ea0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ea0eu, 6u, 0xfffffbc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbc8u);  /* 1053ea0e LEA ECX,dword ptr [EBP + -0x438] */
    s3_instruction(c, 0x1053ea14u, 5u, 0xfffbb547e9ull, 0x0ull);
    c->eip = 0x1053ea14u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ea14 JMP 0x104f9f60 */
}
void fn_1053ea19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ea19u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ea19 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ea1fu, 5u, 0xfffbb54ce9ull, 0x0ull);
    c->eip = 0x1053ea1fu; recomp_jump(c, 0x104f9f70u); return;  /* 1053ea1f JMP 0x104f9f70 */
}
void fn_1053ea24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ea24u, 6u, 0xfffff29c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff29cu);  /* 1053ea24 LEA ECX,dword ptr [EBP + -0xd64] */
    s3_instruction(c, 0x1053ea2au, 5u, 0xffec3361e9ull, 0x0ull);
    c->eip = 0x1053ea2au; recomp_jump(c, 0x10401d90u); return;  /* 1053ea2a JMP 0x10401d90 */
}
void fn_1053ea2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ea2fu, 6u, 0xfffffbd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbd8u);  /* 1053ea2f LEA ECX,dword ptr [EBP + -0x428] */
    s3_instruction(c, 0x1053ea35u, 5u, 0xfffbb526e9ull, 0x0ull);
    c->eip = 0x1053ea35u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ea35 JMP 0x104f9f60 */
}
void fn_1053ea3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ea3au, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ea3a LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ea40u, 5u, 0xfffbb52be9ull, 0x0ull);
    c->eip = 0x1053ea40u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ea40 JMP 0x104f9f70 */
}
void fn_1053ea45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ea45u, 6u, 0xfffff2a48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2a4u);  /* 1053ea45 LEA ECX,dword ptr [EBP + -0xd5c] */
    s3_instruction(c, 0x1053ea4bu, 5u, 0xffec3340e9ull, 0x0ull);
    c->eip = 0x1053ea4bu; recomp_jump(c, 0x10401d90u); return;  /* 1053ea4b JMP 0x10401d90 */
}
void fn_1053ea50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ea50u, 6u, 0xfffffbe88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbe8u);  /* 1053ea50 LEA ECX,dword ptr [EBP + -0x418] */
    s3_instruction(c, 0x1053ea56u, 5u, 0xfffbb505e9ull, 0x0ull);
    c->eip = 0x1053ea56u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ea56 JMP 0x104f9f60 */
}
void fn_1053ea5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ea5bu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ea5b LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ea61u, 5u, 0xfffbb50ae9ull, 0x0ull);
    c->eip = 0x1053ea61u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ea61 JMP 0x104f9f70 */
}
void fn_1053ea66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ea66u, 6u, 0xfffff2ac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2acu);  /* 1053ea66 LEA ECX,dword ptr [EBP + -0xd54] */
    s3_instruction(c, 0x1053ea6cu, 5u, 0xffec331fe9ull, 0x0ull);
    c->eip = 0x1053ea6cu; recomp_jump(c, 0x10401d90u); return;  /* 1053ea6c JMP 0x10401d90 */
}
void fn_1053ea71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ea71u, 6u, 0xfffffbf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbf8u);  /* 1053ea71 LEA ECX,dword ptr [EBP + -0x408] */
    s3_instruction(c, 0x1053ea77u, 5u, 0xfffbb4e4e9ull, 0x0ull);
    c->eip = 0x1053ea77u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ea77 JMP 0x104f9f60 */
}
void fn_1053ea7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ea7cu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ea7c LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ea82u, 5u, 0xfffbb4e9e9ull, 0x0ull);
    c->eip = 0x1053ea82u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ea82 JMP 0x104f9f70 */
}
void fn_1053ea87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ea87u, 6u, 0xfffff2b48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2b4u);  /* 1053ea87 LEA ECX,dword ptr [EBP + -0xd4c] */
    s3_instruction(c, 0x1053ea8du, 5u, 0xffec32fee9ull, 0x0ull);
    c->eip = 0x1053ea8du; recomp_jump(c, 0x10401d90u); return;  /* 1053ea8d JMP 0x10401d90 */
}
void fn_1053ea92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ea92u, 6u, 0xfffffc088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc08u);  /* 1053ea92 LEA ECX,dword ptr [EBP + -0x3f8] */
    s3_instruction(c, 0x1053ea98u, 5u, 0xfffbb4c3e9ull, 0x0ull);
    c->eip = 0x1053ea98u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ea98 JMP 0x104f9f60 */
}
void fn_1053ea9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ea9du, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ea9d LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053eaa3u, 5u, 0xfffbb4c8e9ull, 0x0ull);
    c->eip = 0x1053eaa3u; recomp_jump(c, 0x104f9f70u); return;  /* 1053eaa3 JMP 0x104f9f70 */
}
void fn_1053eaa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eaa8u, 6u, 0xfffff2bc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2bcu);  /* 1053eaa8 LEA ECX,dword ptr [EBP + -0xd44] */
    s3_instruction(c, 0x1053eaaeu, 5u, 0xffec32dde9ull, 0x0ull);
    c->eip = 0x1053eaaeu; recomp_jump(c, 0x10401d90u); return;  /* 1053eaae JMP 0x10401d90 */
}
void fn_1053eab3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eab3u, 6u, 0xfffffc188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc18u);  /* 1053eab3 LEA ECX,dword ptr [EBP + -0x3e8] */
    s3_instruction(c, 0x1053eab9u, 5u, 0xfffbb4a2e9ull, 0x0ull);
    c->eip = 0x1053eab9u; recomp_jump(c, 0x104f9f60u); return;  /* 1053eab9 JMP 0x104f9f60 */
}
void fn_1053eabe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eabeu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053eabe LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053eac4u, 5u, 0xfffbb4a7e9ull, 0x0ull);
    c->eip = 0x1053eac4u; recomp_jump(c, 0x104f9f70u); return;  /* 1053eac4 JMP 0x104f9f70 */
}
void fn_1053eac9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eac9u, 6u, 0xfffff2c48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2c4u);  /* 1053eac9 LEA ECX,dword ptr [EBP + -0xd3c] */
    s3_instruction(c, 0x1053eacfu, 5u, 0xffec32bce9ull, 0x0ull);
    c->eip = 0x1053eacfu; recomp_jump(c, 0x10401d90u); return;  /* 1053eacf JMP 0x10401d90 */
}
void fn_1053ead4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ead4u, 6u, 0xfffffc288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc28u);  /* 1053ead4 LEA ECX,dword ptr [EBP + -0x3d8] */
    s3_instruction(c, 0x1053eadau, 5u, 0xfffbb481e9ull, 0x0ull);
    c->eip = 0x1053eadau; recomp_jump(c, 0x104f9f60u); return;  /* 1053eada JMP 0x104f9f60 */
}
void fn_1053eadf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eadfu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053eadf LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053eae5u, 5u, 0xfffbb486e9ull, 0x0ull);
    c->eip = 0x1053eae5u; recomp_jump(c, 0x104f9f70u); return;  /* 1053eae5 JMP 0x104f9f70 */
}
void fn_1053eaea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eaeau, 6u, 0xfffff2cc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2ccu);  /* 1053eaea LEA ECX,dword ptr [EBP + -0xd34] */
    s3_instruction(c, 0x1053eaf0u, 5u, 0xffec329be9ull, 0x0ull);
    c->eip = 0x1053eaf0u; recomp_jump(c, 0x10401d90u); return;  /* 1053eaf0 JMP 0x10401d90 */
}
void fn_1053eaf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eaf5u, 6u, 0xfffffc388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc38u);  /* 1053eaf5 LEA ECX,dword ptr [EBP + -0x3c8] */
    s3_instruction(c, 0x1053eafbu, 5u, 0xfffbb460e9ull, 0x0ull);
    c->eip = 0x1053eafbu; recomp_jump(c, 0x104f9f60u); return;  /* 1053eafb JMP 0x104f9f60 */
}
void fn_1053eb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eb00u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053eb00 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053eb06u, 5u, 0xfffbb465e9ull, 0x0ull);
    c->eip = 0x1053eb06u; recomp_jump(c, 0x104f9f70u); return;  /* 1053eb06 JMP 0x104f9f70 */
}
void fn_1053eb0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eb0bu, 6u, 0xfffff2d48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2d4u);  /* 1053eb0b LEA ECX,dword ptr [EBP + -0xd2c] */
    s3_instruction(c, 0x1053eb11u, 5u, 0xffec327ae9ull, 0x0ull);
    c->eip = 0x1053eb11u; recomp_jump(c, 0x10401d90u); return;  /* 1053eb11 JMP 0x10401d90 */
}
void fn_1053eb16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eb16u, 6u, 0xfffffc488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc48u);  /* 1053eb16 LEA ECX,dword ptr [EBP + -0x3b8] */
    s3_instruction(c, 0x1053eb1cu, 5u, 0xfffbb43fe9ull, 0x0ull);
    c->eip = 0x1053eb1cu; recomp_jump(c, 0x104f9f60u); return;  /* 1053eb1c JMP 0x104f9f60 */
}
void fn_1053eb21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eb21u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053eb21 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053eb27u, 5u, 0xfffbb444e9ull, 0x0ull);
    c->eip = 0x1053eb27u; recomp_jump(c, 0x104f9f70u); return;  /* 1053eb27 JMP 0x104f9f70 */
}
void fn_1053eb2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eb2cu, 6u, 0xfffff2dc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2dcu);  /* 1053eb2c LEA ECX,dword ptr [EBP + -0xd24] */
    s3_instruction(c, 0x1053eb32u, 5u, 0xffec3259e9ull, 0x0ull);
    c->eip = 0x1053eb32u; recomp_jump(c, 0x10401d90u); return;  /* 1053eb32 JMP 0x10401d90 */
}
void fn_1053eb37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eb37u, 6u, 0xfffffc588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc58u);  /* 1053eb37 LEA ECX,dword ptr [EBP + -0x3a8] */
    s3_instruction(c, 0x1053eb3du, 5u, 0xfffbb41ee9ull, 0x0ull);
    c->eip = 0x1053eb3du; recomp_jump(c, 0x104f9f60u); return;  /* 1053eb3d JMP 0x104f9f60 */
}
void fn_1053eb42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eb42u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053eb42 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053eb48u, 5u, 0xfffbb423e9ull, 0x0ull);
    c->eip = 0x1053eb48u; recomp_jump(c, 0x104f9f70u); return;  /* 1053eb48 JMP 0x104f9f70 */
}
void fn_1053eb4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eb4du, 6u, 0xfffff2e48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2e4u);  /* 1053eb4d LEA ECX,dword ptr [EBP + -0xd1c] */
    s3_instruction(c, 0x1053eb53u, 5u, 0xffec3238e9ull, 0x0ull);
    c->eip = 0x1053eb53u; recomp_jump(c, 0x10401d90u); return;  /* 1053eb53 JMP 0x10401d90 */
}
void fn_1053eb58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eb58u, 6u, 0xfffffc688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc68u);  /* 1053eb58 LEA ECX,dword ptr [EBP + -0x398] */
    s3_instruction(c, 0x1053eb5eu, 5u, 0xfffbb3fde9ull, 0x0ull);
    c->eip = 0x1053eb5eu; recomp_jump(c, 0x104f9f60u); return;  /* 1053eb5e JMP 0x104f9f60 */
}
void fn_1053eb63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eb63u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053eb63 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053eb69u, 5u, 0xfffbb402e9ull, 0x0ull);
    c->eip = 0x1053eb69u; recomp_jump(c, 0x104f9f70u); return;  /* 1053eb69 JMP 0x104f9f70 */
}
void fn_1053eb6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eb6eu, 6u, 0xfffff2ec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2ecu);  /* 1053eb6e LEA ECX,dword ptr [EBP + -0xd14] */
    s3_instruction(c, 0x1053eb74u, 5u, 0xffec3217e9ull, 0x0ull);
    c->eip = 0x1053eb74u; recomp_jump(c, 0x10401d90u); return;  /* 1053eb74 JMP 0x10401d90 */
}
void fn_1053eb79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eb79u, 6u, 0xfffffc788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc78u);  /* 1053eb79 LEA ECX,dword ptr [EBP + -0x388] */
    s3_instruction(c, 0x1053eb7fu, 5u, 0xfffbb3dce9ull, 0x0ull);
    c->eip = 0x1053eb7fu; recomp_jump(c, 0x104f9f60u); return;  /* 1053eb7f JMP 0x104f9f60 */
}
void fn_1053eb84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eb84u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053eb84 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053eb8au, 5u, 0xfffbb3e1e9ull, 0x0ull);
    c->eip = 0x1053eb8au; recomp_jump(c, 0x104f9f70u); return;  /* 1053eb8a JMP 0x104f9f70 */
}
void fn_1053eb8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eb8fu, 6u, 0xfffff2fc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff2fcu);  /* 1053eb8f LEA ECX,dword ptr [EBP + -0xd04] */
    s3_instruction(c, 0x1053eb95u, 5u, 0xffec31f6e9ull, 0x0ull);
    c->eip = 0x1053eb95u; recomp_jump(c, 0x10401d90u); return;  /* 1053eb95 JMP 0x10401d90 */
}
void fn_1053eb9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eb9au, 6u, 0xfffffc888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc88u);  /* 1053eb9a LEA ECX,dword ptr [EBP + -0x378] */
    s3_instruction(c, 0x1053eba0u, 5u, 0xfffbb3bbe9ull, 0x0ull);
    c->eip = 0x1053eba0u; recomp_jump(c, 0x104f9f60u); return;  /* 1053eba0 JMP 0x104f9f60 */
}
void fn_1053eba5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eba5u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053eba5 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ebabu, 5u, 0xfffbb3c0e9ull, 0x0ull);
    c->eip = 0x1053ebabu; recomp_jump(c, 0x104f9f70u); return;  /* 1053ebab JMP 0x104f9f70 */
}
void fn_1053ebb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ebb0u, 6u, 0xfffff3048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff304u);  /* 1053ebb0 LEA ECX,dword ptr [EBP + -0xcfc] */
    s3_instruction(c, 0x1053ebb6u, 5u, 0xffec31d5e9ull, 0x0ull);
    c->eip = 0x1053ebb6u; recomp_jump(c, 0x10401d90u); return;  /* 1053ebb6 JMP 0x10401d90 */
}
void fn_1053ebbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ebbbu, 6u, 0xfffffc988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc98u);  /* 1053ebbb LEA ECX,dword ptr [EBP + -0x368] */
    s3_instruction(c, 0x1053ebc1u, 5u, 0xfffbb39ae9ull, 0x0ull);
    c->eip = 0x1053ebc1u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ebc1 JMP 0x104f9f60 */
}
void fn_1053ebc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ebc6u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ebc6 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ebccu, 5u, 0xfffbb39fe9ull, 0x0ull);
    c->eip = 0x1053ebccu; recomp_jump(c, 0x104f9f70u); return;  /* 1053ebcc JMP 0x104f9f70 */
}
void fn_1053ebd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ebd1u, 6u, 0xfffff30c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff30cu);  /* 1053ebd1 LEA ECX,dword ptr [EBP + -0xcf4] */
    s3_instruction(c, 0x1053ebd7u, 5u, 0xffec31b4e9ull, 0x0ull);
    c->eip = 0x1053ebd7u; recomp_jump(c, 0x10401d90u); return;  /* 1053ebd7 JMP 0x10401d90 */
}
void fn_1053ebdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ebdcu, 6u, 0xfffffca88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffca8u);  /* 1053ebdc LEA ECX,dword ptr [EBP + -0x358] */
    s3_instruction(c, 0x1053ebe2u, 5u, 0xfffbb379e9ull, 0x0ull);
    c->eip = 0x1053ebe2u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ebe2 JMP 0x104f9f60 */
}
void fn_1053ebe7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ebe7u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ebe7 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ebedu, 5u, 0xfffbb37ee9ull, 0x0ull);
    c->eip = 0x1053ebedu; recomp_jump(c, 0x104f9f70u); return;  /* 1053ebed JMP 0x104f9f70 */
}
void fn_1053ebf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ebf2u, 6u, 0xfffff3148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff314u);  /* 1053ebf2 LEA ECX,dword ptr [EBP + -0xcec] */
    s3_instruction(c, 0x1053ebf8u, 5u, 0xffec3193e9ull, 0x0ull);
    c->eip = 0x1053ebf8u; recomp_jump(c, 0x10401d90u); return;  /* 1053ebf8 JMP 0x10401d90 */
}
void fn_1053ebfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ebfdu, 6u, 0xfffffcb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcb8u);  /* 1053ebfd LEA ECX,dword ptr [EBP + -0x348] */
    s3_instruction(c, 0x1053ec03u, 5u, 0xfffbb358e9ull, 0x0ull);
    c->eip = 0x1053ec03u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ec03 JMP 0x104f9f60 */
}
void fn_1053ec08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ec08u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ec08 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ec0eu, 5u, 0xfffbb35de9ull, 0x0ull);
    c->eip = 0x1053ec0eu; recomp_jump(c, 0x104f9f70u); return;  /* 1053ec0e JMP 0x104f9f70 */
}
void fn_1053ec13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ec13u, 6u, 0xfffff31c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff31cu);  /* 1053ec13 LEA ECX,dword ptr [EBP + -0xce4] */
    s3_instruction(c, 0x1053ec19u, 5u, 0xffec3172e9ull, 0x0ull);
    c->eip = 0x1053ec19u; recomp_jump(c, 0x10401d90u); return;  /* 1053ec19 JMP 0x10401d90 */
}
void fn_1053ec1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ec1eu, 6u, 0xfffffcc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcc8u);  /* 1053ec1e LEA ECX,dword ptr [EBP + -0x338] */
    s3_instruction(c, 0x1053ec24u, 5u, 0xfffbb337e9ull, 0x0ull);
    c->eip = 0x1053ec24u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ec24 JMP 0x104f9f60 */
}
void fn_1053ec29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ec29u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ec29 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ec2fu, 5u, 0xfffbb33ce9ull, 0x0ull);
    c->eip = 0x1053ec2fu; recomp_jump(c, 0x104f9f70u); return;  /* 1053ec2f JMP 0x104f9f70 */
}
void fn_1053ec34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ec34u, 6u, 0xfffff3248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff324u);  /* 1053ec34 LEA ECX,dword ptr [EBP + -0xcdc] */
    s3_instruction(c, 0x1053ec3au, 5u, 0xffec3151e9ull, 0x0ull);
    c->eip = 0x1053ec3au; recomp_jump(c, 0x10401d90u); return;  /* 1053ec3a JMP 0x10401d90 */
}
void fn_1053ec3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ec3fu, 6u, 0xfffffcd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcd8u);  /* 1053ec3f LEA ECX,dword ptr [EBP + -0x328] */
    s3_instruction(c, 0x1053ec45u, 5u, 0xfffbb316e9ull, 0x0ull);
    c->eip = 0x1053ec45u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ec45 JMP 0x104f9f60 */
}
void fn_1053ec4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ec4au, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ec4a LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ec50u, 5u, 0xfffbb31be9ull, 0x0ull);
    c->eip = 0x1053ec50u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ec50 JMP 0x104f9f70 */
}
void fn_1053ec55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ec55u, 6u, 0xfffff32c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff32cu);  /* 1053ec55 LEA ECX,dword ptr [EBP + -0xcd4] */
    s3_instruction(c, 0x1053ec5bu, 5u, 0xffec3130e9ull, 0x0ull);
    c->eip = 0x1053ec5bu; recomp_jump(c, 0x10401d90u); return;  /* 1053ec5b JMP 0x10401d90 */
}
void fn_1053ec60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ec60u, 6u, 0xfffffce88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffce8u);  /* 1053ec60 LEA ECX,dword ptr [EBP + -0x318] */
    s3_instruction(c, 0x1053ec66u, 5u, 0xfffbb2f5e9ull, 0x0ull);
    c->eip = 0x1053ec66u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ec66 JMP 0x104f9f60 */
}
void fn_1053ec6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ec6bu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ec6b LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ec71u, 5u, 0xfffbb2fae9ull, 0x0ull);
    c->eip = 0x1053ec71u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ec71 JMP 0x104f9f70 */
}
void fn_1053ec76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ec76u, 6u, 0xfffff3348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff334u);  /* 1053ec76 LEA ECX,dword ptr [EBP + -0xccc] */
    s3_instruction(c, 0x1053ec7cu, 5u, 0xffec310fe9ull, 0x0ull);
    c->eip = 0x1053ec7cu; recomp_jump(c, 0x10401d90u); return;  /* 1053ec7c JMP 0x10401d90 */
}
void fn_1053ec81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ec81u, 6u, 0xfffffcf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcf8u);  /* 1053ec81 LEA ECX,dword ptr [EBP + -0x308] */
    s3_instruction(c, 0x1053ec87u, 5u, 0xfffbb2d4e9ull, 0x0ull);
    c->eip = 0x1053ec87u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ec87 JMP 0x104f9f60 */
}
void fn_1053ec8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ec8cu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ec8c LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ec92u, 5u, 0xfffbb2d9e9ull, 0x0ull);
    c->eip = 0x1053ec92u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ec92 JMP 0x104f9f70 */
}
void fn_1053ec97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ec97u, 6u, 0xfffff33c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff33cu);  /* 1053ec97 LEA ECX,dword ptr [EBP + -0xcc4] */
    s3_instruction(c, 0x1053ec9du, 5u, 0xffec30eee9ull, 0x0ull);
    c->eip = 0x1053ec9du; recomp_jump(c, 0x10401d90u); return;  /* 1053ec9d JMP 0x10401d90 */
}
void fn_1053eca2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eca2u, 6u, 0xfffffd088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd08u);  /* 1053eca2 LEA ECX,dword ptr [EBP + -0x2f8] */
    s3_instruction(c, 0x1053eca8u, 5u, 0xfffbb2b3e9ull, 0x0ull);
    c->eip = 0x1053eca8u; recomp_jump(c, 0x104f9f60u); return;  /* 1053eca8 JMP 0x104f9f60 */
}
void fn_1053ecad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ecadu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ecad LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ecb3u, 5u, 0xfffbb2b8e9ull, 0x0ull);
    c->eip = 0x1053ecb3u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ecb3 JMP 0x104f9f70 */
}
void fn_1053ecb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ecb8u, 6u, 0xfffff3448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff344u);  /* 1053ecb8 LEA ECX,dword ptr [EBP + -0xcbc] */
    s3_instruction(c, 0x1053ecbeu, 5u, 0xffec30cde9ull, 0x0ull);
    c->eip = 0x1053ecbeu; recomp_jump(c, 0x10401d90u); return;  /* 1053ecbe JMP 0x10401d90 */
}
void fn_1053ecc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ecc3u, 6u, 0xfffffd188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd18u);  /* 1053ecc3 LEA ECX,dword ptr [EBP + -0x2e8] */
    s3_instruction(c, 0x1053ecc9u, 5u, 0xfffbb292e9ull, 0x0ull);
    c->eip = 0x1053ecc9u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ecc9 JMP 0x104f9f60 */
}
void fn_1053ecce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ecceu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ecce LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ecd4u, 5u, 0xfffbb297e9ull, 0x0ull);
    c->eip = 0x1053ecd4u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ecd4 JMP 0x104f9f70 */
}
void fn_1053ecd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ecd9u, 6u, 0xfffff34c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff34cu);  /* 1053ecd9 LEA ECX,dword ptr [EBP + -0xcb4] */
    s3_instruction(c, 0x1053ecdfu, 5u, 0xffec30ace9ull, 0x0ull);
    c->eip = 0x1053ecdfu; recomp_jump(c, 0x10401d90u); return;  /* 1053ecdf JMP 0x10401d90 */
}
void fn_1053ece4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ece4u, 6u, 0xfffffd288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd28u);  /* 1053ece4 LEA ECX,dword ptr [EBP + -0x2d8] */
    s3_instruction(c, 0x1053eceau, 5u, 0xfffbb271e9ull, 0x0ull);
    c->eip = 0x1053eceau; recomp_jump(c, 0x104f9f60u); return;  /* 1053ecea JMP 0x104f9f60 */
}
void fn_1053ecef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ecefu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ecef LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ecf5u, 5u, 0xfffbb276e9ull, 0x0ull);
    c->eip = 0x1053ecf5u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ecf5 JMP 0x104f9f70 */
}
void fn_1053ecfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ecfau, 6u, 0xfffff3548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff354u);  /* 1053ecfa LEA ECX,dword ptr [EBP + -0xcac] */
    s3_instruction(c, 0x1053ed00u, 5u, 0xffec308be9ull, 0x0ull);
    c->eip = 0x1053ed00u; recomp_jump(c, 0x10401d90u); return;  /* 1053ed00 JMP 0x10401d90 */
}
void fn_1053ed05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ed05u, 6u, 0xfffffd388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd38u);  /* 1053ed05 LEA ECX,dword ptr [EBP + -0x2c8] */
    s3_instruction(c, 0x1053ed0bu, 5u, 0xfffbb250e9ull, 0x0ull);
    c->eip = 0x1053ed0bu; recomp_jump(c, 0x104f9f60u); return;  /* 1053ed0b JMP 0x104f9f60 */
}
void fn_1053ed10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ed10u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ed10 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ed16u, 5u, 0xfffbb255e9ull, 0x0ull);
    c->eip = 0x1053ed16u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ed16 JMP 0x104f9f70 */
}
void fn_1053ed1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ed1bu, 6u, 0xfffff35c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff35cu);  /* 1053ed1b LEA ECX,dword ptr [EBP + -0xca4] */
    s3_instruction(c, 0x1053ed21u, 5u, 0xffec306ae9ull, 0x0ull);
    c->eip = 0x1053ed21u; recomp_jump(c, 0x10401d90u); return;  /* 1053ed21 JMP 0x10401d90 */
}
void fn_1053ed26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ed26u, 6u, 0xfffffd488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd48u);  /* 1053ed26 LEA ECX,dword ptr [EBP + -0x2b8] */
    s3_instruction(c, 0x1053ed2cu, 5u, 0xfffbb22fe9ull, 0x0ull);
    c->eip = 0x1053ed2cu; recomp_jump(c, 0x104f9f60u); return;  /* 1053ed2c JMP 0x104f9f60 */
}
void fn_1053ed31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ed31u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ed31 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ed37u, 5u, 0xfffbb234e9ull, 0x0ull);
    c->eip = 0x1053ed37u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ed37 JMP 0x104f9f70 */
}
void fn_1053ed3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ed3cu, 6u, 0xfffff3648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff364u);  /* 1053ed3c LEA ECX,dword ptr [EBP + -0xc9c] */
    s3_instruction(c, 0x1053ed42u, 5u, 0xffec3049e9ull, 0x0ull);
    c->eip = 0x1053ed42u; recomp_jump(c, 0x10401d90u); return;  /* 1053ed42 JMP 0x10401d90 */
}
void fn_1053ed47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ed47u, 6u, 0xfffffd588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd58u);  /* 1053ed47 LEA ECX,dword ptr [EBP + -0x2a8] */
    s3_instruction(c, 0x1053ed4du, 5u, 0xfffbb20ee9ull, 0x0ull);
    c->eip = 0x1053ed4du; recomp_jump(c, 0x104f9f60u); return;  /* 1053ed4d JMP 0x104f9f60 */
}
void fn_1053ed52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ed52u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ed52 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ed58u, 5u, 0xfffbb213e9ull, 0x0ull);
    c->eip = 0x1053ed58u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ed58 JMP 0x104f9f70 */
}
void fn_1053ed5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ed5du, 6u, 0xfffff36c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff36cu);  /* 1053ed5d LEA ECX,dword ptr [EBP + -0xc94] */
    s3_instruction(c, 0x1053ed63u, 5u, 0xffec3028e9ull, 0x0ull);
    c->eip = 0x1053ed63u; recomp_jump(c, 0x10401d90u); return;  /* 1053ed63 JMP 0x10401d90 */
}
void fn_1053ed68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ed68u, 6u, 0xfffffd688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd68u);  /* 1053ed68 LEA ECX,dword ptr [EBP + -0x298] */
    s3_instruction(c, 0x1053ed6eu, 5u, 0xfffbb1ede9ull, 0x0ull);
    c->eip = 0x1053ed6eu; recomp_jump(c, 0x104f9f60u); return;  /* 1053ed6e JMP 0x104f9f60 */
}
void fn_1053ed73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ed73u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ed73 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ed79u, 5u, 0xfffbb1f2e9ull, 0x0ull);
    c->eip = 0x1053ed79u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ed79 JMP 0x104f9f70 */
}
void fn_1053ed7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ed7eu, 6u, 0xfffff3748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff374u);  /* 1053ed7e LEA ECX,dword ptr [EBP + -0xc8c] */
    s3_instruction(c, 0x1053ed84u, 5u, 0xffec3007e9ull, 0x0ull);
    c->eip = 0x1053ed84u; recomp_jump(c, 0x10401d90u); return;  /* 1053ed84 JMP 0x10401d90 */
}
void fn_1053ed89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ed89u, 6u, 0xfffffd788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 1053ed89 LEA ECX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x1053ed8fu, 5u, 0xfffbb1cce9ull, 0x0ull);
    c->eip = 0x1053ed8fu; recomp_jump(c, 0x104f9f60u); return;  /* 1053ed8f JMP 0x104f9f60 */
}
void fn_1053ed94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ed94u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ed94 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ed9au, 5u, 0xfffbb1d1e9ull, 0x0ull);
    c->eip = 0x1053ed9au; recomp_jump(c, 0x104f9f70u); return;  /* 1053ed9a JMP 0x104f9f70 */
}
void fn_1053ed9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ed9fu, 6u, 0xfffff37c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff37cu);  /* 1053ed9f LEA ECX,dword ptr [EBP + -0xc84] */
    s3_instruction(c, 0x1053eda5u, 5u, 0xffec2fe6e9ull, 0x0ull);
    c->eip = 0x1053eda5u; recomp_jump(c, 0x10401d90u); return;  /* 1053eda5 JMP 0x10401d90 */
}
void fn_1053edaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053edaau, 6u, 0xfffffd888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd88u);  /* 1053edaa LEA ECX,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x1053edb0u, 5u, 0xfffbb1abe9ull, 0x0ull);
    c->eip = 0x1053edb0u; recomp_jump(c, 0x104f9f60u); return;  /* 1053edb0 JMP 0x104f9f60 */
}
void fn_1053edb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053edb5u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053edb5 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053edbbu, 5u, 0xfffbb1b0e9ull, 0x0ull);
    c->eip = 0x1053edbbu; recomp_jump(c, 0x104f9f70u); return;  /* 1053edbb JMP 0x104f9f70 */
}
void fn_1053edc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053edc0u, 6u, 0xfffff3848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff384u);  /* 1053edc0 LEA ECX,dword ptr [EBP + -0xc7c] */
    s3_instruction(c, 0x1053edc6u, 5u, 0xffec2fc5e9ull, 0x0ull);
    c->eip = 0x1053edc6u; recomp_jump(c, 0x10401d90u); return;  /* 1053edc6 JMP 0x10401d90 */
}
void fn_1053edcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053edcbu, 6u, 0xfffffd988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd98u);  /* 1053edcb LEA ECX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x1053edd1u, 5u, 0xfffbb18ae9ull, 0x0ull);
    c->eip = 0x1053edd1u; recomp_jump(c, 0x104f9f60u); return;  /* 1053edd1 JMP 0x104f9f60 */
}
void fn_1053edd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053edd6u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053edd6 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053eddcu, 5u, 0xfffbb18fe9ull, 0x0ull);
    c->eip = 0x1053eddcu; recomp_jump(c, 0x104f9f70u); return;  /* 1053eddc JMP 0x104f9f70 */
}
void fn_1053ede1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ede1u, 6u, 0xfffff38c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff38cu);  /* 1053ede1 LEA ECX,dword ptr [EBP + -0xc74] */
    s3_instruction(c, 0x1053ede7u, 5u, 0xffec2fa4e9ull, 0x0ull);
    c->eip = 0x1053ede7u; recomp_jump(c, 0x10401d90u); return;  /* 1053ede7 JMP 0x10401d90 */
}
void fn_1053edec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053edecu, 6u, 0xfffffda88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda8u);  /* 1053edec LEA ECX,dword ptr [EBP + -0x258] */
    s3_instruction(c, 0x1053edf2u, 5u, 0xfffbb169e9ull, 0x0ull);
    c->eip = 0x1053edf2u; recomp_jump(c, 0x104f9f60u); return;  /* 1053edf2 JMP 0x104f9f60 */
}
void fn_1053edf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053edf7u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053edf7 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053edfdu, 5u, 0xfffbb16ee9ull, 0x0ull);
    c->eip = 0x1053edfdu; recomp_jump(c, 0x104f9f70u); return;  /* 1053edfd JMP 0x104f9f70 */
}
void fn_1053ee02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ee02u, 6u, 0xfffff3948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff394u);  /* 1053ee02 LEA ECX,dword ptr [EBP + -0xc6c] */
    s3_instruction(c, 0x1053ee08u, 5u, 0xffec2f83e9ull, 0x0ull);
    c->eip = 0x1053ee08u; recomp_jump(c, 0x10401d90u); return;  /* 1053ee08 JMP 0x10401d90 */
}
void fn_1053ee0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ee0du, 6u, 0xfffffdb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb8u);  /* 1053ee0d LEA ECX,dword ptr [EBP + -0x248] */
    s3_instruction(c, 0x1053ee13u, 5u, 0xfffbb148e9ull, 0x0ull);
    c->eip = 0x1053ee13u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ee13 JMP 0x104f9f60 */
}
void fn_1053ee18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ee18u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ee18 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ee1eu, 5u, 0xfffbb14de9ull, 0x0ull);
    c->eip = 0x1053ee1eu; recomp_jump(c, 0x104f9f70u); return;  /* 1053ee1e JMP 0x104f9f70 */
}
void fn_1053ee23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ee23u, 6u, 0xfffff39c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff39cu);  /* 1053ee23 LEA ECX,dword ptr [EBP + -0xc64] */
    s3_instruction(c, 0x1053ee29u, 5u, 0xffec2f62e9ull, 0x0ull);
    c->eip = 0x1053ee29u; recomp_jump(c, 0x10401d90u); return;  /* 1053ee29 JMP 0x10401d90 */
}
void fn_1053ee2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ee2eu, 6u, 0xfffffdc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc8u);  /* 1053ee2e LEA ECX,dword ptr [EBP + -0x238] */
    s3_instruction(c, 0x1053ee34u, 5u, 0xfffbb127e9ull, 0x0ull);
    c->eip = 0x1053ee34u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ee34 JMP 0x104f9f60 */
}
void fn_1053ee39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ee39u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ee39 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ee3fu, 5u, 0xfffbb12ce9ull, 0x0ull);
    c->eip = 0x1053ee3fu; recomp_jump(c, 0x104f9f70u); return;  /* 1053ee3f JMP 0x104f9f70 */
}
void fn_1053ee44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ee44u, 6u, 0xfffff3a48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3a4u);  /* 1053ee44 LEA ECX,dword ptr [EBP + -0xc5c] */
    s3_instruction(c, 0x1053ee4au, 5u, 0xffec2f41e9ull, 0x0ull);
    c->eip = 0x1053ee4au; recomp_jump(c, 0x10401d90u); return;  /* 1053ee4a JMP 0x10401d90 */
}
void fn_1053ee4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ee4fu, 6u, 0xfffffdd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd8u);  /* 1053ee4f LEA ECX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x1053ee55u, 5u, 0xfffbb106e9ull, 0x0ull);
    c->eip = 0x1053ee55u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ee55 JMP 0x104f9f60 */
}
void fn_1053ee5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ee5au, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ee5a LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ee60u, 5u, 0xfffbb10be9ull, 0x0ull);
    c->eip = 0x1053ee60u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ee60 JMP 0x104f9f70 */
}
void fn_1053ee65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ee65u, 6u, 0xfffff3ac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3acu);  /* 1053ee65 LEA ECX,dword ptr [EBP + -0xc54] */
    s3_instruction(c, 0x1053ee6bu, 5u, 0xffec2f20e9ull, 0x0ull);
    c->eip = 0x1053ee6bu; recomp_jump(c, 0x10401d90u); return;  /* 1053ee6b JMP 0x10401d90 */
}
void fn_1053ee70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ee70u, 6u, 0xfffffde88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde8u);  /* 1053ee70 LEA ECX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x1053ee76u, 5u, 0xfffbb0e5e9ull, 0x0ull);
    c->eip = 0x1053ee76u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ee76 JMP 0x104f9f60 */
}
void fn_1053ee7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ee7bu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ee7b LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ee81u, 5u, 0xfffbb0eae9ull, 0x0ull);
    c->eip = 0x1053ee81u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ee81 JMP 0x104f9f70 */
}
void fn_1053ee86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ee86u, 6u, 0xfffff3b48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3b4u);  /* 1053ee86 LEA ECX,dword ptr [EBP + -0xc4c] */
    s3_instruction(c, 0x1053ee8cu, 5u, 0xffec2effe9ull, 0x0ull);
    c->eip = 0x1053ee8cu; recomp_jump(c, 0x10401d90u); return;  /* 1053ee8c JMP 0x10401d90 */
}
void fn_1053ee91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ee91u, 6u, 0xfffffdf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf8u);  /* 1053ee91 LEA ECX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x1053ee97u, 5u, 0xfffbb0c4e9ull, 0x0ull);
    c->eip = 0x1053ee97u; recomp_jump(c, 0x104f9f60u); return;  /* 1053ee97 JMP 0x104f9f60 */
}
void fn_1053ee9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ee9cu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ee9c LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053eea2u, 5u, 0xfffbb0c9e9ull, 0x0ull);
    c->eip = 0x1053eea2u; recomp_jump(c, 0x104f9f70u); return;  /* 1053eea2 JMP 0x104f9f70 */
}
void fn_1053eea7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eea7u, 6u, 0xfffff3bc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3bcu);  /* 1053eea7 LEA ECX,dword ptr [EBP + -0xc44] */
    s3_instruction(c, 0x1053eeadu, 5u, 0xffec2edee9ull, 0x0ull);
    c->eip = 0x1053eeadu; recomp_jump(c, 0x10401d90u); return;  /* 1053eead JMP 0x10401d90 */
}
void fn_1053eeb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eeb2u, 6u, 0xfffffe088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe08u);  /* 1053eeb2 LEA ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x1053eeb8u, 5u, 0xfffbb0a3e9ull, 0x0ull);
    c->eip = 0x1053eeb8u; recomp_jump(c, 0x104f9f60u); return;  /* 1053eeb8 JMP 0x104f9f60 */
}
void fn_1053eebd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eebdu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053eebd LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053eec3u, 5u, 0xfffbb0a8e9ull, 0x0ull);
    c->eip = 0x1053eec3u; recomp_jump(c, 0x104f9f70u); return;  /* 1053eec3 JMP 0x104f9f70 */
}
void fn_1053eec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eec8u, 6u, 0xfffff3c48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3c4u);  /* 1053eec8 LEA ECX,dword ptr [EBP + -0xc3c] */
    s3_instruction(c, 0x1053eeceu, 5u, 0xffec2ebde9ull, 0x0ull);
    c->eip = 0x1053eeceu; recomp_jump(c, 0x10401d90u); return;  /* 1053eece JMP 0x10401d90 */
}
void fn_1053eed3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eed3u, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 1053eed3 LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x1053eed9u, 5u, 0xfffbb082e9ull, 0x0ull);
    c->eip = 0x1053eed9u; recomp_jump(c, 0x104f9f60u); return;  /* 1053eed9 JMP 0x104f9f60 */
}
void fn_1053eede(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eedeu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053eede LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053eee4u, 5u, 0xfffbb087e9ull, 0x0ull);
    c->eip = 0x1053eee4u; recomp_jump(c, 0x104f9f70u); return;  /* 1053eee4 JMP 0x104f9f70 */
}
void fn_1053eee9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eee9u, 6u, 0xfffff3cc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3ccu);  /* 1053eee9 LEA ECX,dword ptr [EBP + -0xc34] */
    s3_instruction(c, 0x1053eeefu, 5u, 0xffec2e9ce9ull, 0x0ull);
    c->eip = 0x1053eeefu; recomp_jump(c, 0x10401d90u); return;  /* 1053eeef JMP 0x10401d90 */
}
void fn_1053eef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eef4u, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 1053eef4 LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x1053eefau, 5u, 0xfffbb061e9ull, 0x0ull);
    c->eip = 0x1053eefau; recomp_jump(c, 0x104f9f60u); return;  /* 1053eefa JMP 0x104f9f60 */
}
void fn_1053eeff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eeffu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053eeff LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ef05u, 5u, 0xfffbb066e9ull, 0x0ull);
    c->eip = 0x1053ef05u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ef05 JMP 0x104f9f70 */
}
void fn_1053ef0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ef0au, 6u, 0xfffff3d48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3d4u);  /* 1053ef0a LEA ECX,dword ptr [EBP + -0xc2c] */
    s3_instruction(c, 0x1053ef10u, 5u, 0xffec2e7be9ull, 0x0ull);
    c->eip = 0x1053ef10u; recomp_jump(c, 0x10401d90u); return;  /* 1053ef10 JMP 0x10401d90 */
}
void fn_1053ef15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ef15u, 6u, 0xfffffe388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe38u);  /* 1053ef15 LEA ECX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x1053ef1bu, 5u, 0xfffbb040e9ull, 0x0ull);
    c->eip = 0x1053ef1bu; recomp_jump(c, 0x104f9f60u); return;  /* 1053ef1b JMP 0x104f9f60 */
}
void fn_1053ef20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ef20u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ef20 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ef26u, 5u, 0xfffbb045e9ull, 0x0ull);
    c->eip = 0x1053ef26u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ef26 JMP 0x104f9f70 */
}
void fn_1053ef2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ef2bu, 6u, 0xfffff3dc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3dcu);  /* 1053ef2b LEA ECX,dword ptr [EBP + -0xc24] */
    s3_instruction(c, 0x1053ef31u, 5u, 0xffec2e5ae9ull, 0x0ull);
    c->eip = 0x1053ef31u; recomp_jump(c, 0x10401d90u); return;  /* 1053ef31 JMP 0x10401d90 */
}
void fn_1053ef36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ef36u, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 1053ef36 LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x1053ef3cu, 5u, 0xfffbb01fe9ull, 0x0ull);
    c->eip = 0x1053ef3cu; recomp_jump(c, 0x104f9f60u); return;  /* 1053ef3c JMP 0x104f9f60 */
}
void fn_1053ef41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ef41u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ef41 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ef47u, 5u, 0xfffbb024e9ull, 0x0ull);
    c->eip = 0x1053ef47u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ef47 JMP 0x104f9f70 */
}
void fn_1053ef4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ef4cu, 6u, 0xfffff3e48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3e4u);  /* 1053ef4c LEA ECX,dword ptr [EBP + -0xc1c] */
    s3_instruction(c, 0x1053ef52u, 5u, 0xffec2e39e9ull, 0x0ull);
    c->eip = 0x1053ef52u; recomp_jump(c, 0x10401d90u); return;  /* 1053ef52 JMP 0x10401d90 */
}
void fn_1053ef57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ef57u, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 1053ef57 LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x1053ef5du, 5u, 0xfffbaffee9ull, 0x0ull);
    c->eip = 0x1053ef5du; recomp_jump(c, 0x104f9f60u); return;  /* 1053ef5d JMP 0x104f9f60 */
}
void fn_1053ef62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ef62u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ef62 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ef68u, 5u, 0xfffbb003e9ull, 0x0ull);
    c->eip = 0x1053ef68u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ef68 JMP 0x104f9f70 */
}
void fn_1053ef6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ef6du, 6u, 0xfffff3ec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3ecu);  /* 1053ef6d LEA ECX,dword ptr [EBP + -0xc14] */
    s3_instruction(c, 0x1053ef73u, 5u, 0xffec2e18e9ull, 0x0ull);
    c->eip = 0x1053ef73u; recomp_jump(c, 0x10401d90u); return;  /* 1053ef73 JMP 0x10401d90 */
}
void fn_1053ef78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ef78u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 1053ef78 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x1053ef7eu, 5u, 0xfffbafdde9ull, 0x0ull);
    c->eip = 0x1053ef7eu; recomp_jump(c, 0x104f9f60u); return;  /* 1053ef7e JMP 0x104f9f60 */
}
void fn_1053ef83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ef83u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053ef83 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053ef89u, 5u, 0xfffbafe2e9ull, 0x0ull);
    c->eip = 0x1053ef89u; recomp_jump(c, 0x104f9f70u); return;  /* 1053ef89 JMP 0x104f9f70 */
}
void fn_1053ef8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ef8eu, 6u, 0xfffff3f48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3f4u);  /* 1053ef8e LEA ECX,dword ptr [EBP + -0xc0c] */
    s3_instruction(c, 0x1053ef94u, 5u, 0xffec2df7e9ull, 0x0ull);
    c->eip = 0x1053ef94u; recomp_jump(c, 0x10401d90u); return;  /* 1053ef94 JMP 0x10401d90 */
}
void fn_1053ef99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ef99u, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 1053ef99 LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x1053ef9fu, 5u, 0xfffbafbce9ull, 0x0ull);
    c->eip = 0x1053ef9fu; recomp_jump(c, 0x104f9f60u); return;  /* 1053ef9f JMP 0x104f9f60 */
}
void fn_1053efa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053efa4u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053efa4 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053efaau, 5u, 0xfffbafc1e9ull, 0x0ull);
    c->eip = 0x1053efaau; recomp_jump(c, 0x104f9f70u); return;  /* 1053efaa JMP 0x104f9f70 */
}
void fn_1053efaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053efafu, 6u, 0xfffff3fc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3fcu);  /* 1053efaf LEA ECX,dword ptr [EBP + -0xc04] */
    s3_instruction(c, 0x1053efb5u, 5u, 0xffec2dd6e9ull, 0x0ull);
    c->eip = 0x1053efb5u; recomp_jump(c, 0x10401d90u); return;  /* 1053efb5 JMP 0x10401d90 */
}
void fn_1053efba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053efbau, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 1053efba LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x1053efc0u, 5u, 0xfffbaf9be9ull, 0x0ull);
    c->eip = 0x1053efc0u; recomp_jump(c, 0x104f9f60u); return;  /* 1053efc0 JMP 0x104f9f60 */
}
void fn_1053efc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053efc5u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053efc5 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053efcbu, 5u, 0xfffbafa0e9ull, 0x0ull);
    c->eip = 0x1053efcbu; recomp_jump(c, 0x104f9f70u); return;  /* 1053efcb JMP 0x104f9f70 */
}
void fn_1053efd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053efd0u, 6u, 0xfffff4048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff404u);  /* 1053efd0 LEA ECX,dword ptr [EBP + -0xbfc] */
    s3_instruction(c, 0x1053efd6u, 5u, 0xffec2db5e9ull, 0x0ull);
    c->eip = 0x1053efd6u; recomp_jump(c, 0x10401d90u); return;  /* 1053efd6 JMP 0x10401d90 */
}
void fn_1053efdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053efdbu, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 1053efdb LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x1053efe1u, 5u, 0xfffbaf7ae9ull, 0x0ull);
    c->eip = 0x1053efe1u; recomp_jump(c, 0x104f9f60u); return;  /* 1053efe1 JMP 0x104f9f60 */
}
void fn_1053efe6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053efe6u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053efe6 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053efecu, 5u, 0xfffbaf7fe9ull, 0x0ull);
    c->eip = 0x1053efecu; recomp_jump(c, 0x104f9f70u); return;  /* 1053efec JMP 0x104f9f70 */
}
void fn_1053eff1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053eff1u, 6u, 0xfffff40c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff40cu);  /* 1053eff1 LEA ECX,dword ptr [EBP + -0xbf4] */
    s3_instruction(c, 0x1053eff7u, 5u, 0xffec2d94e9ull, 0x0ull);
    c->eip = 0x1053eff7u; recomp_jump(c, 0x10401d90u); return;  /* 1053eff7 JMP 0x10401d90 */
}
void fn_1053effc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053effcu, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 1053effc LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x1053f002u, 5u, 0xfffbaf59e9ull, 0x0ull);
    c->eip = 0x1053f002u; recomp_jump(c, 0x104f9f60u); return;  /* 1053f002 JMP 0x104f9f60 */
}
void fn_1053f007(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f007u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053f007 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053f00du, 5u, 0xfffbaf5ee9ull, 0x0ull);
    c->eip = 0x1053f00du; recomp_jump(c, 0x104f9f70u); return;  /* 1053f00d JMP 0x104f9f70 */
}
void fn_1053f012(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f012u, 6u, 0xfffff4148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff414u);  /* 1053f012 LEA ECX,dword ptr [EBP + -0xbec] */
    s3_instruction(c, 0x1053f018u, 5u, 0xffec2d73e9ull, 0x0ull);
    c->eip = 0x1053f018u; recomp_jump(c, 0x10401d90u); return;  /* 1053f018 JMP 0x10401d90 */
}
void fn_1053f01d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f01du, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 1053f01d LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x1053f023u, 5u, 0xfffbaf38e9ull, 0x0ull);
    c->eip = 0x1053f023u; recomp_jump(c, 0x104f9f60u); return;  /* 1053f023 JMP 0x104f9f60 */
}
void fn_1053f028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f028u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053f028 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053f02eu, 5u, 0xfffbaf3de9ull, 0x0ull);
    c->eip = 0x1053f02eu; recomp_jump(c, 0x104f9f70u); return;  /* 1053f02e JMP 0x104f9f70 */
}
void fn_1053f033(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f033u, 6u, 0xfffff41c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff41cu);  /* 1053f033 LEA ECX,dword ptr [EBP + -0xbe4] */
    s3_instruction(c, 0x1053f039u, 5u, 0xffec2d52e9ull, 0x0ull);
    c->eip = 0x1053f039u; recomp_jump(c, 0x10401d90u); return;  /* 1053f039 JMP 0x10401d90 */
}
void fn_1053f03e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f03eu, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 1053f03e LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x1053f044u, 5u, 0xfffbaf17e9ull, 0x0ull);
    c->eip = 0x1053f044u; recomp_jump(c, 0x104f9f60u); return;  /* 1053f044 JMP 0x104f9f60 */
}
void fn_1053f049(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f049u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053f049 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053f04fu, 5u, 0xfffbaf1ce9ull, 0x0ull);
    c->eip = 0x1053f04fu; recomp_jump(c, 0x104f9f70u); return;  /* 1053f04f JMP 0x104f9f70 */
}
void fn_1053f054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f054u, 6u, 0xfffff4248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff424u);  /* 1053f054 LEA ECX,dword ptr [EBP + -0xbdc] */
    s3_instruction(c, 0x1053f05au, 5u, 0xffec2d31e9ull, 0x0ull);
    c->eip = 0x1053f05au; recomp_jump(c, 0x10401d90u); return;  /* 1053f05a JMP 0x10401d90 */
}
void fn_1053f05f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f05fu, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 1053f05f LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x1053f065u, 5u, 0xfffbaef6e9ull, 0x0ull);
    c->eip = 0x1053f065u; recomp_jump(c, 0x104f9f60u); return;  /* 1053f065 JMP 0x104f9f60 */
}
void fn_1053f06a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f06au, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053f06a LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053f070u, 5u, 0xfffbaefbe9ull, 0x0ull);
    c->eip = 0x1053f070u; recomp_jump(c, 0x104f9f70u); return;  /* 1053f070 JMP 0x104f9f70 */
}
void fn_1053f075(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f075u, 6u, 0xfffff42c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff42cu);  /* 1053f075 LEA ECX,dword ptr [EBP + -0xbd4] */
    s3_instruction(c, 0x1053f07bu, 5u, 0xffec2d10e9ull, 0x0ull);
    c->eip = 0x1053f07bu; recomp_jump(c, 0x10401d90u); return;  /* 1053f07b JMP 0x10401d90 */
}
void fn_1053f080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f080u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 1053f080 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x1053f086u, 5u, 0xfffbaed5e9ull, 0x0ull);
    c->eip = 0x1053f086u; recomp_jump(c, 0x104f9f60u); return;  /* 1053f086 JMP 0x104f9f60 */
}
void fn_1053f08b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f08bu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053f08b LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053f091u, 5u, 0xfffbaedae9ull, 0x0ull);
    c->eip = 0x1053f091u; recomp_jump(c, 0x104f9f70u); return;  /* 1053f091 JMP 0x104f9f70 */
}
void fn_1053f096(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f096u, 6u, 0xfffff4348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff434u);  /* 1053f096 LEA ECX,dword ptr [EBP + -0xbcc] */
    s3_instruction(c, 0x1053f09cu, 5u, 0xffec2cefe9ull, 0x0ull);
    c->eip = 0x1053f09cu; recomp_jump(c, 0x10401d90u); return;  /* 1053f09c JMP 0x10401d90 */
}
void fn_1053f0a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f0a1u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 1053f0a1 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x1053f0a7u, 5u, 0xfffbaeb4e9ull, 0x0ull);
    c->eip = 0x1053f0a7u; recomp_jump(c, 0x104f9f60u); return;  /* 1053f0a7 JMP 0x104f9f60 */
}
void fn_1053f0ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f0acu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053f0ac LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053f0b2u, 5u, 0xfffbaeb9e9ull, 0x0ull);
    c->eip = 0x1053f0b2u; recomp_jump(c, 0x104f9f70u); return;  /* 1053f0b2 JMP 0x104f9f70 */
}
void fn_1053f0b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f0b7u, 6u, 0xfffff43c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff43cu);  /* 1053f0b7 LEA ECX,dword ptr [EBP + -0xbc4] */
    s3_instruction(c, 0x1053f0bdu, 5u, 0xffec2ccee9ull, 0x0ull);
    c->eip = 0x1053f0bdu; recomp_jump(c, 0x10401d90u); return;  /* 1053f0bd JMP 0x10401d90 */
}
void fn_1053f0c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f0c2u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 1053f0c2 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x1053f0c8u, 5u, 0xfffbae93e9ull, 0x0ull);
    c->eip = 0x1053f0c8u; recomp_jump(c, 0x104f9f60u); return;  /* 1053f0c8 JMP 0x104f9f60 */
}
void fn_1053f0cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f0cdu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053f0cd LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053f0d3u, 5u, 0xfffbae98e9ull, 0x0ull);
    c->eip = 0x1053f0d3u; recomp_jump(c, 0x104f9f70u); return;  /* 1053f0d3 JMP 0x104f9f70 */
}
void fn_1053f0d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f0d8u, 6u, 0xfffff4448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff444u);  /* 1053f0d8 LEA ECX,dword ptr [EBP + -0xbbc] */
    s3_instruction(c, 0x1053f0deu, 5u, 0xffec2cade9ull, 0x0ull);
    c->eip = 0x1053f0deu; recomp_jump(c, 0x10401d90u); return;  /* 1053f0de JMP 0x10401d90 */
}
void fn_1053f0e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f0e3u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 1053f0e3 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x1053f0e9u, 5u, 0xfffbae72e9ull, 0x0ull);
    c->eip = 0x1053f0e9u; recomp_jump(c, 0x104f9f60u); return;  /* 1053f0e9 JMP 0x104f9f60 */
}
void fn_1053f0ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f0eeu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053f0ee LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053f0f4u, 5u, 0xfffbae77e9ull, 0x0ull);
    c->eip = 0x1053f0f4u; recomp_jump(c, 0x104f9f70u); return;  /* 1053f0f4 JMP 0x104f9f70 */
}
void fn_1053f0f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f0f9u, 6u, 0xfffff44c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff44cu);  /* 1053f0f9 LEA ECX,dword ptr [EBP + -0xbb4] */
    s3_instruction(c, 0x1053f0ffu, 5u, 0xffec2c8ce9ull, 0x0ull);
    c->eip = 0x1053f0ffu; recomp_jump(c, 0x10401d90u); return;  /* 1053f0ff JMP 0x10401d90 */
}
void fn_1053f104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f104u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 1053f104 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x1053f10au, 5u, 0xfffbae51e9ull, 0x0ull);
    c->eip = 0x1053f10au; recomp_jump(c, 0x104f9f60u); return;  /* 1053f10a JMP 0x104f9f60 */
}
void fn_1053f10f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f10fu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053f10f LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053f115u, 5u, 0xfffbae56e9ull, 0x0ull);
    c->eip = 0x1053f115u; recomp_jump(c, 0x104f9f70u); return;  /* 1053f115 JMP 0x104f9f70 */
}
void fn_1053f11a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f11au, 6u, 0xfffff4548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff454u);  /* 1053f11a LEA ECX,dword ptr [EBP + -0xbac] */
    s3_instruction(c, 0x1053f120u, 5u, 0xffec2c6be9ull, 0x0ull);
    c->eip = 0x1053f120u; recomp_jump(c, 0x10401d90u); return;  /* 1053f120 JMP 0x10401d90 */
}
void fn_1053f125(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f125u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 1053f125 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x1053f12bu, 5u, 0xfffbae30e9ull, 0x0ull);
    c->eip = 0x1053f12bu; recomp_jump(c, 0x104f9f60u); return;  /* 1053f12b JMP 0x104f9f60 */
}
void fn_1053f130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f130u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053f130 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053f136u, 5u, 0xfffbae35e9ull, 0x0ull);
    c->eip = 0x1053f136u; recomp_jump(c, 0x104f9f70u); return;  /* 1053f136 JMP 0x104f9f70 */
}
void fn_1053f13b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f13bu, 6u, 0xfffff45c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff45cu);  /* 1053f13b LEA ECX,dword ptr [EBP + -0xba4] */
    s3_instruction(c, 0x1053f141u, 5u, 0xffec2c4ae9ull, 0x0ull);
    c->eip = 0x1053f141u; recomp_jump(c, 0x10401d90u); return;  /* 1053f141 JMP 0x10401d90 */
}
void fn_1053f146(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f146u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 1053f146 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x1053f14cu, 5u, 0xfffbae0fe9ull, 0x0ull);
    c->eip = 0x1053f14cu; recomp_jump(c, 0x104f9f60u); return;  /* 1053f14c JMP 0x104f9f60 */
}
void fn_1053f151(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f151u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053f151 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053f157u, 5u, 0xfffbae14e9ull, 0x0ull);
    c->eip = 0x1053f157u; recomp_jump(c, 0x104f9f70u); return;  /* 1053f157 JMP 0x104f9f70 */
}
void fn_1053f15c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f15cu, 6u, 0xfffff4648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff464u);  /* 1053f15c LEA ECX,dword ptr [EBP + -0xb9c] */
    s3_instruction(c, 0x1053f162u, 5u, 0xffec2c29e9ull, 0x0ull);
    c->eip = 0x1053f162u; recomp_jump(c, 0x10401d90u); return;  /* 1053f162 JMP 0x10401d90 */
}
void fn_1053f167(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f167u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 1053f167 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x1053f16du, 5u, 0xfffbadeee9ull, 0x0ull);
    c->eip = 0x1053f16du; recomp_jump(c, 0x104f9f60u); return;  /* 1053f16d JMP 0x104f9f60 */
}
void fn_1053f172(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f172u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053f172 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053f178u, 5u, 0xfffbadf3e9ull, 0x0ull);
    c->eip = 0x1053f178u; recomp_jump(c, 0x104f9f70u); return;  /* 1053f178 JMP 0x104f9f70 */
}
void fn_1053f17d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f17du, 6u, 0xfffff46c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff46cu);  /* 1053f17d LEA ECX,dword ptr [EBP + -0xb94] */
    s3_instruction(c, 0x1053f183u, 5u, 0xffec2c08e9ull, 0x0ull);
    c->eip = 0x1053f183u; recomp_jump(c, 0x10401d90u); return;  /* 1053f183 JMP 0x10401d90 */
}
void fn_1053f188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f188u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 1053f188 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x1053f18eu, 5u, 0xfffbadcde9ull, 0x0ull);
    c->eip = 0x1053f18eu; recomp_jump(c, 0x104f9f60u); return;  /* 1053f18e JMP 0x104f9f60 */
}
void fn_1053f193(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f193u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053f193 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053f199u, 5u, 0xfffbadd2e9ull, 0x0ull);
    c->eip = 0x1053f199u; recomp_jump(c, 0x104f9f70u); return;  /* 1053f199 JMP 0x104f9f70 */
}
void fn_1053f19e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f19eu, 6u, 0xfffff4748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff474u);  /* 1053f19e LEA ECX,dword ptr [EBP + -0xb8c] */
    s3_instruction(c, 0x1053f1a4u, 5u, 0xffec2be7e9ull, 0x0ull);
    c->eip = 0x1053f1a4u; recomp_jump(c, 0x10401d90u); return;  /* 1053f1a4 JMP 0x10401d90 */
}
void fn_1053f1a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f1a9u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 1053f1a9 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x1053f1afu, 5u, 0xfffbadace9ull, 0x0ull);
    c->eip = 0x1053f1afu; recomp_jump(c, 0x104f9f60u); return;  /* 1053f1af JMP 0x104f9f60 */
}
void fn_1053f1b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f1b4u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053f1b4 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053f1bau, 5u, 0xfffbadb1e9ull, 0x0ull);
    c->eip = 0x1053f1bau; recomp_jump(c, 0x104f9f70u); return;  /* 1053f1ba JMP 0x104f9f70 */
}
void fn_1053f1bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f1bfu, 6u, 0xfffff47c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff47cu);  /* 1053f1bf LEA ECX,dword ptr [EBP + -0xb84] */
    s3_instruction(c, 0x1053f1c5u, 5u, 0xffec2bc6e9ull, 0x0ull);
    c->eip = 0x1053f1c5u; recomp_jump(c, 0x10401d90u); return;  /* 1053f1c5 JMP 0x10401d90 */
}
void fn_1053f1ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f1cau, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 1053f1ca LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x1053f1cdu, 5u, 0xfffbad8ee9ull, 0x0ull);
    c->eip = 0x1053f1cdu; recomp_jump(c, 0x104f9f60u); return;  /* 1053f1cd JMP 0x104f9f60 */
}
void fn_1053f1d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f1d2u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053f1d2 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053f1d8u, 5u, 0xfffbad93e9ull, 0x0ull);
    c->eip = 0x1053f1d8u; recomp_jump(c, 0x104f9f70u); return;  /* 1053f1d8 JMP 0x104f9f70 */
}
void fn_1053f1dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f1ddu, 6u, 0xfffff4848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff484u);  /* 1053f1dd LEA ECX,dword ptr [EBP + -0xb7c] */
    s3_instruction(c, 0x1053f1e3u, 5u, 0xffec2ba8e9ull, 0x0ull);
    c->eip = 0x1053f1e3u; recomp_jump(c, 0x10401d90u); return;  /* 1053f1e3 JMP 0x10401d90 */
}
void fn_1053f1e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f1e8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 1053f1e8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x1053f1ebu, 5u, 0xfffbad70e9ull, 0x0ull);
    c->eip = 0x1053f1ebu; recomp_jump(c, 0x104f9f60u); return;  /* 1053f1eb JMP 0x104f9f60 */
}
void fn_1053f1f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f1f0u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053f1f0 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053f1f6u, 5u, 0xfffbad75e9ull, 0x0ull);
    c->eip = 0x1053f1f6u; recomp_jump(c, 0x104f9f70u); return;  /* 1053f1f6 JMP 0x104f9f70 */
}
void fn_1053f1fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f1fbu, 6u, 0xfffff48c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff48cu);  /* 1053f1fb LEA ECX,dword ptr [EBP + -0xb74] */
    s3_instruction(c, 0x1053f201u, 5u, 0xffec2b8ae9ull, 0x0ull);
    c->eip = 0x1053f201u; recomp_jump(c, 0x10401d90u); return;  /* 1053f201 JMP 0x10401d90 */
}
void fn_1053f206(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f206u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 1053f206 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x1053f209u, 5u, 0xfffbad52e9ull, 0x0ull);
    c->eip = 0x1053f209u; recomp_jump(c, 0x104f9f60u); return;  /* 1053f209 JMP 0x104f9f60 */
}
void fn_1053f20e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f20eu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053f20e LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053f214u, 5u, 0xfffbad57e9ull, 0x0ull);
    c->eip = 0x1053f214u; recomp_jump(c, 0x104f9f70u); return;  /* 1053f214 JMP 0x104f9f70 */
}
void fn_1053f219(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f219u, 6u, 0xfffff4948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff494u);  /* 1053f219 LEA ECX,dword ptr [EBP + -0xb6c] */
    s3_instruction(c, 0x1053f21fu, 5u, 0xffec2b6ce9ull, 0x0ull);
    c->eip = 0x1053f21fu; recomp_jump(c, 0x10401d90u); return;  /* 1053f21f JMP 0x10401d90 */
}
void fn_1053f224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f224u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 1053f224 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x1053f227u, 5u, 0xfffbad34e9ull, 0x0ull);
    c->eip = 0x1053f227u; recomp_jump(c, 0x104f9f60u); return;  /* 1053f227 JMP 0x104f9f60 */
}
void fn_1053f22c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f22cu, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053f22c LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053f232u, 5u, 0xfffbad39e9ull, 0x0ull);
    c->eip = 0x1053f232u; recomp_jump(c, 0x104f9f70u); return;  /* 1053f232 JMP 0x104f9f70 */
}
void fn_1053f237(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f237u, 6u, 0xfffff49c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff49cu);  /* 1053f237 LEA ECX,dword ptr [EBP + -0xb64] */
    s3_instruction(c, 0x1053f23du, 5u, 0xffec2b4ee9ull, 0x0ull);
    c->eip = 0x1053f23du; recomp_jump(c, 0x10401d90u); return;  /* 1053f23d JMP 0x10401d90 */
}
void fn_1053f242(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f242u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 1053f242 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x1053f245u, 5u, 0xfffbad16e9ull, 0x0ull);
    c->eip = 0x1053f245u; recomp_jump(c, 0x104f9f60u); return;  /* 1053f245 JMP 0x104f9f60 */
}
void fn_1053f24a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f24au, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053f24a LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053f250u, 5u, 0xfffbad1be9ull, 0x0ull);
    c->eip = 0x1053f250u; recomp_jump(c, 0x104f9f70u); return;  /* 1053f250 JMP 0x104f9f70 */
}
void fn_1053f255(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f255u, 6u, 0xfffff4a48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff4a4u);  /* 1053f255 LEA ECX,dword ptr [EBP + -0xb5c] */
    s3_instruction(c, 0x1053f25bu, 5u, 0xffec2b30e9ull, 0x0ull);
    c->eip = 0x1053f25bu; recomp_jump(c, 0x10401d90u); return;  /* 1053f25b JMP 0x10401d90 */
}
void fn_1053f260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f260u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1053f260 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1053f263u, 5u, 0xfffbacf8e9ull, 0x0ull);
    c->eip = 0x1053f263u; recomp_jump(c, 0x104f9f60u); return;  /* 1053f263 JMP 0x104f9f60 */
}
void fn_1053f268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f268u, 6u, 0xffffef8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffef8cu);  /* 1053f268 LEA ECX,dword ptr [EBP + -0x1074] */
    s3_instruction(c, 0x1053f26eu, 5u, 0xfffbacfde9ull, 0x0ull);
    c->eip = 0x1053f26eu; recomp_jump(c, 0x104f9f70u); return;  /* 1053f26e JMP 0x104f9f70 */
}
void fn_1053f280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f280u, 5u, 0x1072c018a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c018u);  /* 1053f280 MOV EAX,dword ptr [0x1072c018] */
    s3_instruction(c, 0x1053f285u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f285 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f288u, 5u, 0x1072c018a3ull, 0x0ull);
    wr32(0x1072c018u, (uint32_t)(c->r[0]));  /* 1053f288 MOV dword ptr [0x1072c018],EAX */
    s3_instruction(c, 0x1053f28du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f28d RET */
}
void fn_1053f2a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f2a0u, 3u, 0x4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x4u));  /* 1053f2a0 MOV EAX,dword ptr [EBP + 0x4] */
    s3_instruction(c, 0x1053f2a3u, 1u, 0x50ull, 0x0ull);
    {   /* 1053f2a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053f2a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f2a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f2a7u, 1u, 0x51ull, 0x0ull);
    {   /* 1053f2a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1053f2a8u, 5u, 0xffec5c53e8ull, 0x0ull);
    {   /* 1053f2a8 CALL 0x10404f00 */
        c->r[4] -= 4; wr32(c->r[4], 0x1053f2adu);
        recomp_call(c, 0x10404f00u);
    }
    s3_verify_return(c, 0x1053f2adu);
    s3_instruction(c, 0x1053f2adu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1053f2ad ADD ESP,0x8 */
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
    s3_instruction(c, 0x1053f2b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f2b0 RET */
}
void fn_1053f2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f2d0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1053f2d0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1053f2d3u, 5u, 0xffec2ab8e9ull, 0x0ull);
    c->eip = 0x1053f2d3u; recomp_jump(c, 0x10401d90u); return;  /* 1053f2d3 JMP 0x10401d90 */
}
void fn_1053f2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f2f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f2f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f2f3u, 5u, 0xfffca048e9ull, 0x0ull);
    c->eip = 0x1053f2f3u; recomp_jump(c, 0x10509340u); return;  /* 1053f2f3 JMP 0x10509340 */
}
void fn_1053f2f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f2f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f2f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f2fbu, 3u, 0x4c183ull, 0x0ull);
    {   /* 1053f2fb ADD ECX,0x4 */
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
    s3_instruction(c, 0x1053f2feu, 5u, 0xfffcbdade9ull, 0x0ull);
    c->eip = 0x1053f2feu; recomp_jump(c, 0x1050b0b0u); return;  /* 1053f2fe JMP 0x1050b0b0 */
}
void fn_1053f310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f310u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 1053f310 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1053f313u, 5u, 0xffec2a78e9ull, 0x0ull);
    c->eip = 0x1053f313u; recomp_jump(c, 0x10401d90u); return;  /* 1053f313 JMP 0x10401d90 */
}
void fn_1053f330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f330u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f330 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f333u, 3u, 0x10c183ull, 0x0ull);
    {   /* 1053f333 ADD ECX,0x10 */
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
    s3_instruction(c, 0x1053f336u, 5u, 0xffec2a55e9ull, 0x0ull);
    c->eip = 0x1053f336u; recomp_jump(c, 0x10401d90u); return;  /* 1053f336 JMP 0x10401d90 */
}
void fn_1053f33b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f33bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f33b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f33eu, 3u, 0x14c183ull, 0x0ull);
    {   /* 1053f33e ADD ECX,0x14 */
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
    s3_instruction(c, 0x1053f341u, 5u, 0xffec2a4ae9ull, 0x0ull);
    c->eip = 0x1053f341u; recomp_jump(c, 0x10401d90u); return;  /* 1053f341 JMP 0x10401d90 */
}
void fn_1053f346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f346u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f346 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f349u, 3u, 0x18c183ull, 0x0ull);
    {   /* 1053f349 ADD ECX,0x18 */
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
    s3_instruction(c, 0x1053f34cu, 5u, 0xffec2a3fe9ull, 0x0ull);
    c->eip = 0x1053f34cu; recomp_jump(c, 0x10401d90u); return;  /* 1053f34c JMP 0x10401d90 */
}
void fn_1053f351(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f351u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f351 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f354u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 1053f354 ADD ECX,0x1c */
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
    s3_instruction(c, 0x1053f357u, 5u, 0xffec2a34e9ull, 0x0ull);
    c->eip = 0x1053f357u; recomp_jump(c, 0x10401d90u); return;  /* 1053f357 JMP 0x10401d90 */
}
void fn_1053f35c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f35cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f35c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f35fu, 3u, 0x20c183ull, 0x0ull);
    {   /* 1053f35f ADD ECX,0x20 */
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
    s3_instruction(c, 0x1053f362u, 5u, 0xffec2a29e9ull, 0x0ull);
    c->eip = 0x1053f362u; recomp_jump(c, 0x10401d90u); return;  /* 1053f362 JMP 0x10401d90 */
}
void fn_1053f367(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f367u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f367 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f36au, 3u, 0x24c183ull, 0x0ull);
    {   /* 1053f36a ADD ECX,0x24 */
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
    s3_instruction(c, 0x1053f36du, 5u, 0xffec2a1ee9ull, 0x0ull);
    c->eip = 0x1053f36du; recomp_jump(c, 0x10401d90u); return;  /* 1053f36d JMP 0x10401d90 */
}
void fn_1053f372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f372u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f372 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f375u, 3u, 0x28c183ull, 0x0ull);
    {   /* 1053f375 ADD ECX,0x28 */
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
    s3_instruction(c, 0x1053f378u, 5u, 0xffec2a13e9ull, 0x0ull);
    c->eip = 0x1053f378u; recomp_jump(c, 0x10401d90u); return;  /* 1053f378 JMP 0x10401d90 */
}
void fn_1053f390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f390u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1053f390 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1053f393u, 5u, 0xfffcb048e9ull, 0x0ull);
    c->eip = 0x1053f393u; recomp_jump(c, 0x1050a3e0u); return;  /* 1053f393 JMP 0x1050a3e0 */
}
void fn_1053f3c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f3c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f3c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f3c3u, 3u, 0x10c183ull, 0x0ull);
    {   /* 1053f3c3 ADD ECX,0x10 */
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
    s3_instruction(c, 0x1053f3c6u, 5u, 0xffec29c5e9ull, 0x0ull);
    c->eip = 0x1053f3c6u; recomp_jump(c, 0x10401d90u); return;  /* 1053f3c6 JMP 0x10401d90 */
}
void fn_1053f3cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f3cbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f3cb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f3ceu, 3u, 0x14c183ull, 0x0ull);
    {   /* 1053f3ce ADD ECX,0x14 */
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
    s3_instruction(c, 0x1053f3d1u, 5u, 0xffec29bae9ull, 0x0ull);
    c->eip = 0x1053f3d1u; recomp_jump(c, 0x10401d90u); return;  /* 1053f3d1 JMP 0x10401d90 */
}
void fn_1053f3d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f3d6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f3d6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f3d9u, 3u, 0x18c183ull, 0x0ull);
    {   /* 1053f3d9 ADD ECX,0x18 */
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
    s3_instruction(c, 0x1053f3dcu, 5u, 0xffec29afe9ull, 0x0ull);
    c->eip = 0x1053f3dcu; recomp_jump(c, 0x10401d90u); return;  /* 1053f3dc JMP 0x10401d90 */
}
void fn_1053f3e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f3e1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f3e1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f3e4u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 1053f3e4 ADD ECX,0x1c */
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
    s3_instruction(c, 0x1053f3e7u, 5u, 0xffec29a4e9ull, 0x0ull);
    c->eip = 0x1053f3e7u; recomp_jump(c, 0x10401d90u); return;  /* 1053f3e7 JMP 0x10401d90 */
}
void fn_1053f3ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f3ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f3ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f3efu, 3u, 0x20c183ull, 0x0ull);
    {   /* 1053f3ef ADD ECX,0x20 */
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
    s3_instruction(c, 0x1053f3f2u, 5u, 0xffec2999e9ull, 0x0ull);
    c->eip = 0x1053f3f2u; recomp_jump(c, 0x10401d90u); return;  /* 1053f3f2 JMP 0x10401d90 */
}
void fn_1053f410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f410u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f410 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f413u, 5u, 0xfffc9f28e9ull, 0x0ull);
    c->eip = 0x1053f413u; recomp_jump(c, 0x10509340u); return;  /* 1053f413 JMP 0x10509340 */
}
void fn_1053f418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f418u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f418 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f41bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 1053f41b ADD ECX,0x4 */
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
    s3_instruction(c, 0x1053f41eu, 5u, 0xfffcbc8de9ull, 0x0ull);
    c->eip = 0x1053f41eu; recomp_jump(c, 0x1050b0b0u); return;  /* 1053f41e JMP 0x1050b0b0 */
}
void fn_1053f423(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f423u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f423 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f426u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 1053f426 ADD ECX,0x1c */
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
    s3_instruction(c, 0x1053f429u, 5u, 0xfffcbcb2e9ull, 0x0ull);
    c->eip = 0x1053f429u; recomp_jump(c, 0x1050b0e0u); return;  /* 1053f429 JMP 0x1050b0e0 */
}
void fn_1053f440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f440u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f440 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f443u, 5u, 0xfffcd758e9ull, 0x0ull);
    c->eip = 0x1053f443u; recomp_jump(c, 0x1050cba0u); return;  /* 1053f443 JMP 0x1050cba0 */
}
void fn_1053f460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f460u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f460 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f463u, 5u, 0xfffcd738e9ull, 0x0ull);
    c->eip = 0x1053f463u; recomp_jump(c, 0x1050cba0u); return;  /* 1053f463 JMP 0x1050cba0 */
}
void fn_1053f480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f480u, 5u, 0x1072c070a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c070u);  /* 1053f480 MOV EAX,dword ptr [0x1072c070] */
    s3_instruction(c, 0x1053f485u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f485 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f488u, 5u, 0x1072c070a3ull, 0x0ull);
    wr32(0x1072c070u, (uint32_t)(c->r[0]));  /* 1053f488 MOV dword ptr [0x1072c070],EAX */
    s3_instruction(c, 0x1053f48du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f48d RET */
}
void fn_1053f4a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f4a0u, 5u, 0x1072c0c0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c0c0u);  /* 1053f4a0 MOV EAX,dword ptr [0x1072c0c0] */
    s3_instruction(c, 0x1053f4a5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f4a5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f4a8u, 5u, 0x1072c0c0a3ull, 0x0ull);
    wr32(0x1072c0c0u, (uint32_t)(c->r[0]));  /* 1053f4a8 MOV dword ptr [0x1072c0c0],EAX */
    s3_instruction(c, 0x1053f4adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f4ad RET */
}
void fn_1053f4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f4c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f4c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f4c3u, 5u, 0xfffcd6d8e9ull, 0x0ull);
    c->eip = 0x1053f4c3u; recomp_jump(c, 0x1050cba0u); return;  /* 1053f4c3 JMP 0x1050cba0 */
}
void fn_1053f4c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f4c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1053f4c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1053f4cbu, 5u, 0xffec28c0e9ull, 0x0ull);
    c->eip = 0x1053f4cbu; recomp_jump(c, 0x10401d90u); return;  /* 1053f4cb JMP 0x10401d90 */
}
void fn_1053f4e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f4e0u, 5u, 0x1072c110a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c110u);  /* 1053f4e0 MOV EAX,dword ptr [0x1072c110] */
    s3_instruction(c, 0x1053f4e5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f4e5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f4e8u, 5u, 0x1072c110a3ull, 0x0ull);
    wr32(0x1072c110u, (uint32_t)(c->r[0]));  /* 1053f4e8 MOV dword ptr [0x1072c110],EAX */
    s3_instruction(c, 0x1053f4edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f4ed RET */
}
void fn_1053f500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f500u, 5u, 0x1072c160a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c160u);  /* 1053f500 MOV EAX,dword ptr [0x1072c160] */
    s3_instruction(c, 0x1053f505u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f505 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f508u, 5u, 0x1072c160a3ull, 0x0ull);
    wr32(0x1072c160u, (uint32_t)(c->r[0]));  /* 1053f508 MOV dword ptr [0x1072c160],EAX */
    s3_instruction(c, 0x1053f50du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f50d RET */
}
void fn_1053f520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f520u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f520 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f523u, 5u, 0xfffcca38e9ull, 0x0ull);
    c->eip = 0x1053f523u; recomp_jump(c, 0x1050bf60u); return;  /* 1053f523 JMP 0x1050bf60 */
}
void fn_1053f540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f540u, 5u, 0x1072c1b0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c1b0u);  /* 1053f540 MOV EAX,dword ptr [0x1072c1b0] */
    s3_instruction(c, 0x1053f545u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f545 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f548u, 5u, 0x1072c1b0a3ull, 0x0ull);
    wr32(0x1072c1b0u, (uint32_t)(c->r[0]));  /* 1053f548 MOV dword ptr [0x1072c1b0],EAX */
    s3_instruction(c, 0x1053f54du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f54d RET */
}
void fn_1053f560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f560u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f560 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f563u, 5u, 0xfffcc9f8e9ull, 0x0ull);
    c->eip = 0x1053f563u; recomp_jump(c, 0x1050bf60u); return;  /* 1053f563 JMP 0x1050bf60 */
}
void fn_1053f580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f580u, 5u, 0x1072c200a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c200u);  /* 1053f580 MOV EAX,dword ptr [0x1072c200] */
    s3_instruction(c, 0x1053f585u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f585 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f588u, 5u, 0x1072c200a3ull, 0x0ull);
    wr32(0x1072c200u, (uint32_t)(c->r[0]));  /* 1053f588 MOV dword ptr [0x1072c200],EAX */
    s3_instruction(c, 0x1053f58du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f58d RET */
}
void fn_1053f5a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f5a0u, 5u, 0x1072c250a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c250u);  /* 1053f5a0 MOV EAX,dword ptr [0x1072c250] */
    s3_instruction(c, 0x1053f5a5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f5a5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f5a8u, 5u, 0x1072c250a3ull, 0x0ull);
    wr32(0x1072c250u, (uint32_t)(c->r[0]));  /* 1053f5a8 MOV dword ptr [0x1072c250],EAX */
    s3_instruction(c, 0x1053f5adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f5ad RET */
}
void fn_1053f5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f5c0u, 5u, 0x1072c2a0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c2a0u);  /* 1053f5c0 MOV EAX,dword ptr [0x1072c2a0] */
    s3_instruction(c, 0x1053f5c5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f5c5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f5c8u, 5u, 0x1072c2a0a3ull, 0x0ull);
    wr32(0x1072c2a0u, (uint32_t)(c->r[0]));  /* 1053f5c8 MOV dword ptr [0x1072c2a0],EAX */
    s3_instruction(c, 0x1053f5cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f5cd RET */
}
void fn_1053f5e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f5e0u, 5u, 0x1072c2f0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c2f0u);  /* 1053f5e0 MOV EAX,dword ptr [0x1072c2f0] */
    s3_instruction(c, 0x1053f5e5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f5e5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f5e8u, 5u, 0x1072c2f0a3ull, 0x0ull);
    wr32(0x1072c2f0u, (uint32_t)(c->r[0]));  /* 1053f5e8 MOV dword ptr [0x1072c2f0],EAX */
    s3_instruction(c, 0x1053f5edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f5ed RET */
}
void fn_1053f600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f600u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f600 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f603u, 5u, 0xfffcc958e9ull, 0x0ull);
    c->eip = 0x1053f603u; recomp_jump(c, 0x1050bf60u); return;  /* 1053f603 JMP 0x1050bf60 */
}
void fn_1053f620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f620u, 5u, 0x1072c340a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c340u);  /* 1053f620 MOV EAX,dword ptr [0x1072c340] */
    s3_instruction(c, 0x1053f625u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f625 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f628u, 5u, 0x1072c340a3ull, 0x0ull);
    wr32(0x1072c340u, (uint32_t)(c->r[0]));  /* 1053f628 MOV dword ptr [0x1072c340],EAX */
    s3_instruction(c, 0x1053f62du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f62d RET */
}
void fn_1053f640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f640u, 5u, 0x1072c390a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c390u);  /* 1053f640 MOV EAX,dword ptr [0x1072c390] */
    s3_instruction(c, 0x1053f645u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f645 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f648u, 5u, 0x1072c390a3ull, 0x0ull);
    wr32(0x1072c390u, (uint32_t)(c->r[0]));  /* 1053f648 MOV dword ptr [0x1072c390],EAX */
    s3_instruction(c, 0x1053f64du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f64d RET */
}
void fn_1053f660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f660u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f660 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f663u, 5u, 0xfffcc8f8e9ull, 0x0ull);
    c->eip = 0x1053f663u; recomp_jump(c, 0x1050bf60u); return;  /* 1053f663 JMP 0x1050bf60 */
}
void fn_1053f680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f680u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f680 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f683u, 5u, 0xfffcc8d8e9ull, 0x0ull);
    c->eip = 0x1053f683u; recomp_jump(c, 0x1050bf60u); return;  /* 1053f683 JMP 0x1050bf60 */
}
void fn_1053f6a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f6a0u, 5u, 0x1072c3e0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c3e0u);  /* 1053f6a0 MOV EAX,dword ptr [0x1072c3e0] */
    s3_instruction(c, 0x1053f6a5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f6a5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f6a8u, 5u, 0x1072c3e0a3ull, 0x0ull);
    wr32(0x1072c3e0u, (uint32_t)(c->r[0]));  /* 1053f6a8 MOV dword ptr [0x1072c3e0],EAX */
    s3_instruction(c, 0x1053f6adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f6ad RET */
}
void fn_1053f6c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f6c0u, 5u, 0x1072c430a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c430u);  /* 1053f6c0 MOV EAX,dword ptr [0x1072c430] */
    s3_instruction(c, 0x1053f6c5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f6c5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f6c8u, 5u, 0x1072c430a3ull, 0x0ull);
    wr32(0x1072c430u, (uint32_t)(c->r[0]));  /* 1053f6c8 MOV dword ptr [0x1072c430],EAX */
    s3_instruction(c, 0x1053f6cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f6cd RET */
}
void fn_1053f6e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f6e0u, 5u, 0x1072c480a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c480u);  /* 1053f6e0 MOV EAX,dword ptr [0x1072c480] */
    s3_instruction(c, 0x1053f6e5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f6e5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f6e8u, 5u, 0x1072c480a3ull, 0x0ull);
    wr32(0x1072c480u, (uint32_t)(c->r[0]));  /* 1053f6e8 MOV dword ptr [0x1072c480],EAX */
    s3_instruction(c, 0x1053f6edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f6ed RET */
}
void fn_1053f700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f700u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f700 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f703u, 5u, 0xfffcc858e9ull, 0x0ull);
    c->eip = 0x1053f703u; recomp_jump(c, 0x1050bf60u); return;  /* 1053f703 JMP 0x1050bf60 */
}
void fn_1053f720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f720u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f720 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f723u, 5u, 0xfffcc838e9ull, 0x0ull);
    c->eip = 0x1053f723u; recomp_jump(c, 0x1050bf60u); return;  /* 1053f723 JMP 0x1050bf60 */
}
void fn_1053f740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f740u, 5u, 0x1072c4d0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c4d0u);  /* 1053f740 MOV EAX,dword ptr [0x1072c4d0] */
    s3_instruction(c, 0x1053f745u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f745 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f748u, 5u, 0x1072c4d0a3ull, 0x0ull);
    wr32(0x1072c4d0u, (uint32_t)(c->r[0]));  /* 1053f748 MOV dword ptr [0x1072c4d0],EAX */
    s3_instruction(c, 0x1053f74du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f74d RET */
}
void fn_1053f760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f760u, 5u, 0x1072c520a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c520u);  /* 1053f760 MOV EAX,dword ptr [0x1072c520] */
    s3_instruction(c, 0x1053f765u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f765 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f768u, 5u, 0x1072c520a3ull, 0x0ull);
    wr32(0x1072c520u, (uint32_t)(c->r[0]));  /* 1053f768 MOV dword ptr [0x1072c520],EAX */
    s3_instruction(c, 0x1053f76du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f76d RET */
}
void fn_1053f780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f780u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f780 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f783u, 5u, 0xfffcc7d8e9ull, 0x0ull);
    c->eip = 0x1053f783u; recomp_jump(c, 0x1050bf60u); return;  /* 1053f783 JMP 0x1050bf60 */
}
void fn_1053f7a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f7a0u, 5u, 0x1072c570a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c570u);  /* 1053f7a0 MOV EAX,dword ptr [0x1072c570] */
    s3_instruction(c, 0x1053f7a5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f7a5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f7a8u, 5u, 0x1072c570a3ull, 0x0ull);
    wr32(0x1072c570u, (uint32_t)(c->r[0]));  /* 1053f7a8 MOV dword ptr [0x1072c570],EAX */
    s3_instruction(c, 0x1053f7adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f7ad RET */
}
void fn_1053f7c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f7c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f7c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f7c3u, 5u, 0xfffcc798e9ull, 0x0ull);
    c->eip = 0x1053f7c3u; recomp_jump(c, 0x1050bf60u); return;  /* 1053f7c3 JMP 0x1050bf60 */
}
void fn_1053f7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f7e0u, 5u, 0x1072c5c0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c5c0u);  /* 1053f7e0 MOV EAX,dword ptr [0x1072c5c0] */
    s3_instruction(c, 0x1053f7e5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f7e5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f7e8u, 5u, 0x1072c5c0a3ull, 0x0ull);
    wr32(0x1072c5c0u, (uint32_t)(c->r[0]));  /* 1053f7e8 MOV dword ptr [0x1072c5c0],EAX */
    s3_instruction(c, 0x1053f7edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f7ed RET */
}
void fn_1053f800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f800u, 5u, 0x1072c610a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c610u);  /* 1053f800 MOV EAX,dword ptr [0x1072c610] */
    s3_instruction(c, 0x1053f805u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f805 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f808u, 5u, 0x1072c610a3ull, 0x0ull);
    wr32(0x1072c610u, (uint32_t)(c->r[0]));  /* 1053f808 MOV dword ptr [0x1072c610],EAX */
    s3_instruction(c, 0x1053f80du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f80d RET */
}
void fn_1053f820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f820u, 5u, 0x1072c660a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c660u);  /* 1053f820 MOV EAX,dword ptr [0x1072c660] */
    s3_instruction(c, 0x1053f825u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f825 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f828u, 5u, 0x1072c660a3ull, 0x0ull);
    wr32(0x1072c660u, (uint32_t)(c->r[0]));  /* 1053f828 MOV dword ptr [0x1072c660],EAX */
    s3_instruction(c, 0x1053f82du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f82d RET */
}
void fn_1053f840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f840u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f840 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f843u, 5u, 0xfffcc718e9ull, 0x0ull);
    c->eip = 0x1053f843u; recomp_jump(c, 0x1050bf60u); return;  /* 1053f843 JMP 0x1050bf60 */
}
void fn_1053f860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f860u, 5u, 0x1072c6b0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c6b0u);  /* 1053f860 MOV EAX,dword ptr [0x1072c6b0] */
    s3_instruction(c, 0x1053f865u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f865 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f868u, 5u, 0x1072c6b0a3ull, 0x0ull);
    wr32(0x1072c6b0u, (uint32_t)(c->r[0]));  /* 1053f868 MOV dword ptr [0x1072c6b0],EAX */
    s3_instruction(c, 0x1053f86du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f86d RET */
}
void fn_1053f880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f880u, 5u, 0x1072c700a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c700u);  /* 1053f880 MOV EAX,dword ptr [0x1072c700] */
    s3_instruction(c, 0x1053f885u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f885 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f888u, 5u, 0x1072c700a3ull, 0x0ull);
    wr32(0x1072c700u, (uint32_t)(c->r[0]));  /* 1053f888 MOV dword ptr [0x1072c700],EAX */
    s3_instruction(c, 0x1053f88du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f88d RET */
}
void fn_1053f8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f8a0u, 5u, 0x1072c750a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c750u);  /* 1053f8a0 MOV EAX,dword ptr [0x1072c750] */
    s3_instruction(c, 0x1053f8a5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f8a5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f8a8u, 5u, 0x1072c750a3ull, 0x0ull);
    wr32(0x1072c750u, (uint32_t)(c->r[0]));  /* 1053f8a8 MOV dword ptr [0x1072c750],EAX */
    s3_instruction(c, 0x1053f8adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f8ad RET */
}
void fn_1053f8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f8c0u, 5u, 0x1072c7a0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c7a0u);  /* 1053f8c0 MOV EAX,dword ptr [0x1072c7a0] */
    s3_instruction(c, 0x1053f8c5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f8c5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f8c8u, 5u, 0x1072c7a0a3ull, 0x0ull);
    wr32(0x1072c7a0u, (uint32_t)(c->r[0]));  /* 1053f8c8 MOV dword ptr [0x1072c7a0],EAX */
    s3_instruction(c, 0x1053f8cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f8cd RET */
}
void fn_1053f8e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f8e0u, 5u, 0x1072c7f0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c7f0u);  /* 1053f8e0 MOV EAX,dword ptr [0x1072c7f0] */
    s3_instruction(c, 0x1053f8e5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f8e5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f8e8u, 5u, 0x1072c7f0a3ull, 0x0ull);
    wr32(0x1072c7f0u, (uint32_t)(c->r[0]));  /* 1053f8e8 MOV dword ptr [0x1072c7f0],EAX */
    s3_instruction(c, 0x1053f8edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f8ed RET */
}
void fn_1053f900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f900u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f900 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f903u, 5u, 0xfffcc658e9ull, 0x0ull);
    c->eip = 0x1053f903u; recomp_jump(c, 0x1050bf60u); return;  /* 1053f903 JMP 0x1050bf60 */
}
void fn_1053f920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f920u, 5u, 0x1072c840a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c840u);  /* 1053f920 MOV EAX,dword ptr [0x1072c840] */
    s3_instruction(c, 0x1053f925u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f925 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f928u, 5u, 0x1072c840a3ull, 0x0ull);
    wr32(0x1072c840u, (uint32_t)(c->r[0]));  /* 1053f928 MOV dword ptr [0x1072c840],EAX */
    s3_instruction(c, 0x1053f92du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f92d RET */
}
void fn_1053f940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f940u, 5u, 0x1072c890a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c890u);  /* 1053f940 MOV EAX,dword ptr [0x1072c890] */
    s3_instruction(c, 0x1053f945u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f945 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f948u, 5u, 0x1072c890a3ull, 0x0ull);
    wr32(0x1072c890u, (uint32_t)(c->r[0]));  /* 1053f948 MOV dword ptr [0x1072c890],EAX */
    s3_instruction(c, 0x1053f94du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f94d RET */
}
void fn_1053f960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f960u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f960 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f963u, 5u, 0xfffcc5f8e9ull, 0x0ull);
    c->eip = 0x1053f963u; recomp_jump(c, 0x1050bf60u); return;  /* 1053f963 JMP 0x1050bf60 */
}
void fn_1053f980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f980u, 5u, 0x1072c8e0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c8e0u);  /* 1053f980 MOV EAX,dword ptr [0x1072c8e0] */
    s3_instruction(c, 0x1053f985u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f985 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f988u, 5u, 0x1072c8e0a3ull, 0x0ull);
    wr32(0x1072c8e0u, (uint32_t)(c->r[0]));  /* 1053f988 MOV dword ptr [0x1072c8e0],EAX */
    s3_instruction(c, 0x1053f98du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f98d RET */
}
void fn_1053f9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f9a0u, 5u, 0x1072c930a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c930u);  /* 1053f9a0 MOV EAX,dword ptr [0x1072c930] */
    s3_instruction(c, 0x1053f9a5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f9a5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f9a8u, 5u, 0x1072c930a3ull, 0x0ull);
    wr32(0x1072c930u, (uint32_t)(c->r[0]));  /* 1053f9a8 MOV dword ptr [0x1072c930],EAX */
    s3_instruction(c, 0x1053f9adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f9ad RET */
}
void fn_1053f9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f9c0u, 5u, 0x1072c980a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c980u);  /* 1053f9c0 MOV EAX,dword ptr [0x1072c980] */
    s3_instruction(c, 0x1053f9c5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053f9c5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053f9c8u, 5u, 0x1072c980a3ull, 0x0ull);
    wr32(0x1072c980u, (uint32_t)(c->r[0]));  /* 1053f9c8 MOV dword ptr [0x1072c980],EAX */
    s3_instruction(c, 0x1053f9cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053f9cd RET */
}
void fn_1053f9e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053f9e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053f9e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053f9e3u, 5u, 0xfffcf228e9ull, 0x0ull);
    c->eip = 0x1053f9e3u; recomp_jump(c, 0x1050ec10u); return;  /* 1053f9e3 JMP 0x1050ec10 */
}
void fn_1053fa00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fa00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053fa00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053fa03u, 5u, 0xfffcf208e9ull, 0x0ull);
    c->eip = 0x1053fa03u; recomp_jump(c, 0x1050ec10u); return;  /* 1053fa03 JMP 0x1050ec10 */
}
void fn_1053fa20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fa20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053fa20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053fa23u, 5u, 0xfffcf1e8e9ull, 0x0ull);
    c->eip = 0x1053fa23u; recomp_jump(c, 0x1050ec10u); return;  /* 1053fa23 JMP 0x1050ec10 */
}
void fn_1053fa40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fa40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053fa40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053fa43u, 5u, 0xfffcf1c8e9ull, 0x0ull);
    c->eip = 0x1053fa43u; recomp_jump(c, 0x1050ec10u); return;  /* 1053fa43 JMP 0x1050ec10 */
}
void fn_1053fa60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fa60u, 5u, 0x1072c9d0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072c9d0u);  /* 1053fa60 MOV EAX,dword ptr [0x1072c9d0] */
    s3_instruction(c, 0x1053fa65u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fa65 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fa68u, 5u, 0x1072c9d0a3ull, 0x0ull);
    wr32(0x1072c9d0u, (uint32_t)(c->r[0]));  /* 1053fa68 MOV dword ptr [0x1072c9d0],EAX */
    s3_instruction(c, 0x1053fa6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053fa6d RET */
}
void fn_1053fa80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fa80u, 5u, 0x1072ca20a1ull, 0x0ull);
    c->r[0] = rd32(0x1072ca20u);  /* 1053fa80 MOV EAX,dword ptr [0x1072ca20] */
    s3_instruction(c, 0x1053fa85u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fa85 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fa88u, 5u, 0x1072ca20a3ull, 0x0ull);
    wr32(0x1072ca20u, (uint32_t)(c->r[0]));  /* 1053fa88 MOV dword ptr [0x1072ca20],EAX */
    s3_instruction(c, 0x1053fa8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053fa8d RET */
}
void fn_1053faa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053faa0u, 5u, 0x1072ca70a1ull, 0x0ull);
    c->r[0] = rd32(0x1072ca70u);  /* 1053faa0 MOV EAX,dword ptr [0x1072ca70] */
    s3_instruction(c, 0x1053faa5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053faa5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053faa8u, 5u, 0x1072ca70a3ull, 0x0ull);
    wr32(0x1072ca70u, (uint32_t)(c->r[0]));  /* 1053faa8 MOV dword ptr [0x1072ca70],EAX */
    s3_instruction(c, 0x1053faadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053faad RET */
}
void fn_1053fac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fac0u, 5u, 0x1072cac0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072cac0u);  /* 1053fac0 MOV EAX,dword ptr [0x1072cac0] */
    s3_instruction(c, 0x1053fac5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fac5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fac8u, 5u, 0x1072cac0a3ull, 0x0ull);
    wr32(0x1072cac0u, (uint32_t)(c->r[0]));  /* 1053fac8 MOV dword ptr [0x1072cac0],EAX */
    s3_instruction(c, 0x1053facdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053facd RET */
}
void fn_1053fae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fae0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053fae0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053fae3u, 5u, 0xfffcc478e9ull, 0x0ull);
    c->eip = 0x1053fae3u; recomp_jump(c, 0x1050bf60u); return;  /* 1053fae3 JMP 0x1050bf60 */
}
void fn_1053fb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fb00u, 5u, 0x1072cb10a1ull, 0x0ull);
    c->r[0] = rd32(0x1072cb10u);  /* 1053fb00 MOV EAX,dword ptr [0x1072cb10] */
    s3_instruction(c, 0x1053fb05u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fb05 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fb08u, 5u, 0x1072cb10a3ull, 0x0ull);
    wr32(0x1072cb10u, (uint32_t)(c->r[0]));  /* 1053fb08 MOV dword ptr [0x1072cb10],EAX */
    s3_instruction(c, 0x1053fb0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053fb0d RET */
}
void fn_1053fb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fb20u, 5u, 0x1072cb60a1ull, 0x0ull);
    c->r[0] = rd32(0x1072cb60u);  /* 1053fb20 MOV EAX,dword ptr [0x1072cb60] */
    s3_instruction(c, 0x1053fb25u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fb25 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fb28u, 5u, 0x1072cb60a3ull, 0x0ull);
    wr32(0x1072cb60u, (uint32_t)(c->r[0]));  /* 1053fb28 MOV dword ptr [0x1072cb60],EAX */
    s3_instruction(c, 0x1053fb2du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053fb2d RET */
}
void fn_1053fb40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fb40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053fb40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053fb43u, 5u, 0xfffcc418e9ull, 0x0ull);
    c->eip = 0x1053fb43u; recomp_jump(c, 0x1050bf60u); return;  /* 1053fb43 JMP 0x1050bf60 */
}
void fn_1053fb60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fb60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053fb60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053fb63u, 5u, 0xfffcc3f8e9ull, 0x0ull);
    c->eip = 0x1053fb63u; recomp_jump(c, 0x1050bf60u); return;  /* 1053fb63 JMP 0x1050bf60 */
}
void fn_1053fb80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fb80u, 5u, 0x1072cbb0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072cbb0u);  /* 1053fb80 MOV EAX,dword ptr [0x1072cbb0] */
    s3_instruction(c, 0x1053fb85u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fb85 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fb88u, 5u, 0x1072cbb0a3ull, 0x0ull);
    wr32(0x1072cbb0u, (uint32_t)(c->r[0]));  /* 1053fb88 MOV dword ptr [0x1072cbb0],EAX */
    s3_instruction(c, 0x1053fb8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053fb8d RET */
}
void fn_1053fba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fba0u, 5u, 0x1072cc00a1ull, 0x0ull);
    c->r[0] = rd32(0x1072cc00u);  /* 1053fba0 MOV EAX,dword ptr [0x1072cc00] */
    s3_instruction(c, 0x1053fba5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fba5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fba8u, 5u, 0x1072cc00a3ull, 0x0ull);
    wr32(0x1072cc00u, (uint32_t)(c->r[0]));  /* 1053fba8 MOV dword ptr [0x1072cc00],EAX */
    s3_instruction(c, 0x1053fbadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053fbad RET */
}
void fn_1053fbc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fbc0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053fbc0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053fbc3u, 5u, 0xfffcc398e9ull, 0x0ull);
    c->eip = 0x1053fbc3u; recomp_jump(c, 0x1050bf60u); return;  /* 1053fbc3 JMP 0x1050bf60 */
}
void fn_1053fbe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fbe0u, 5u, 0x1072cc50a1ull, 0x0ull);
    c->r[0] = rd32(0x1072cc50u);  /* 1053fbe0 MOV EAX,dword ptr [0x1072cc50] */
    s3_instruction(c, 0x1053fbe5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fbe5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fbe8u, 5u, 0x1072cc50a3ull, 0x0ull);
    wr32(0x1072cc50u, (uint32_t)(c->r[0]));  /* 1053fbe8 MOV dword ptr [0x1072cc50],EAX */
    s3_instruction(c, 0x1053fbedu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053fbed RET */
}
void fn_1053fc00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fc00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053fc00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053fc03u, 5u, 0xfffcc358e9ull, 0x0ull);
    c->eip = 0x1053fc03u; recomp_jump(c, 0x1050bf60u); return;  /* 1053fc03 JMP 0x1050bf60 */
}
void fn_1053fc20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fc20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053fc20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053fc23u, 5u, 0xfffcc338e9ull, 0x0ull);
    c->eip = 0x1053fc23u; recomp_jump(c, 0x1050bf60u); return;  /* 1053fc23 JMP 0x1050bf60 */
}
void fn_1053fc40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fc40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053fc40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053fc43u, 5u, 0xfffcc318e9ull, 0x0ull);
    c->eip = 0x1053fc43u; recomp_jump(c, 0x1050bf60u); return;  /* 1053fc43 JMP 0x1050bf60 */
}
void fn_1053fc60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fc60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053fc60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053fc63u, 5u, 0xfffcc2f8e9ull, 0x0ull);
    c->eip = 0x1053fc63u; recomp_jump(c, 0x1050bf60u); return;  /* 1053fc63 JMP 0x1050bf60 */
}
void fn_1053fc80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fc80u, 5u, 0x1072cca0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072cca0u);  /* 1053fc80 MOV EAX,dword ptr [0x1072cca0] */
    s3_instruction(c, 0x1053fc85u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fc85 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fc88u, 5u, 0x1072cca0a3ull, 0x0ull);
    wr32(0x1072cca0u, (uint32_t)(c->r[0]));  /* 1053fc88 MOV dword ptr [0x1072cca0],EAX */
    s3_instruction(c, 0x1053fc8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053fc8d RET */
}
void fn_1053fca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fca0u, 5u, 0x1072ccf0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072ccf0u);  /* 1053fca0 MOV EAX,dword ptr [0x1072ccf0] */
    s3_instruction(c, 0x1053fca5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fca5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fca8u, 5u, 0x1072ccf0a3ull, 0x0ull);
    wr32(0x1072ccf0u, (uint32_t)(c->r[0]));  /* 1053fca8 MOV dword ptr [0x1072ccf0],EAX */
    s3_instruction(c, 0x1053fcadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053fcad RET */
}
void fn_1053fcc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fcc0u, 5u, 0x1072cd40a1ull, 0x0ull);
    c->r[0] = rd32(0x1072cd40u);  /* 1053fcc0 MOV EAX,dword ptr [0x1072cd40] */
    s3_instruction(c, 0x1053fcc5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fcc5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fcc8u, 5u, 0x1072cd40a3ull, 0x0ull);
    wr32(0x1072cd40u, (uint32_t)(c->r[0]));  /* 1053fcc8 MOV dword ptr [0x1072cd40],EAX */
    s3_instruction(c, 0x1053fccdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053fccd RET */
}
void fn_1053fce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fce0u, 5u, 0x1072cd90a1ull, 0x0ull);
    c->r[0] = rd32(0x1072cd90u);  /* 1053fce0 MOV EAX,dword ptr [0x1072cd90] */
    s3_instruction(c, 0x1053fce5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fce5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fce8u, 5u, 0x1072cd90a3ull, 0x0ull);
    wr32(0x1072cd90u, (uint32_t)(c->r[0]));  /* 1053fce8 MOV dword ptr [0x1072cd90],EAX */
    s3_instruction(c, 0x1053fcedu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053fced RET */
}
void fn_1053fd00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fd00u, 5u, 0x1072cde0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072cde0u);  /* 1053fd00 MOV EAX,dword ptr [0x1072cde0] */
    s3_instruction(c, 0x1053fd05u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fd05 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fd08u, 5u, 0x1072cde0a3ull, 0x0ull);
    wr32(0x1072cde0u, (uint32_t)(c->r[0]));  /* 1053fd08 MOV dword ptr [0x1072cde0],EAX */
    s3_instruction(c, 0x1053fd0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053fd0d RET */
}
void fn_1053fd20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fd20u, 5u, 0x1072ce30a1ull, 0x0ull);
    c->r[0] = rd32(0x1072ce30u);  /* 1053fd20 MOV EAX,dword ptr [0x1072ce30] */
    s3_instruction(c, 0x1053fd25u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fd25 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fd28u, 5u, 0x1072ce30a3ull, 0x0ull);
    wr32(0x1072ce30u, (uint32_t)(c->r[0]));  /* 1053fd28 MOV dword ptr [0x1072ce30],EAX */
    s3_instruction(c, 0x1053fd2du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053fd2d RET */
}
void fn_1053fd40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fd40u, 5u, 0x1072ce80a1ull, 0x0ull);
    c->r[0] = rd32(0x1072ce80u);  /* 1053fd40 MOV EAX,dword ptr [0x1072ce80] */
    s3_instruction(c, 0x1053fd45u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fd45 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fd48u, 5u, 0x1072ce80a3ull, 0x0ull);
    wr32(0x1072ce80u, (uint32_t)(c->r[0]));  /* 1053fd48 MOV dword ptr [0x1072ce80],EAX */
    s3_instruction(c, 0x1053fd4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053fd4d RET */
}
void fn_1053fd60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fd60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053fd60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053fd63u, 5u, 0xfffcc1f8e9ull, 0x0ull);
    c->eip = 0x1053fd63u; recomp_jump(c, 0x1050bf60u); return;  /* 1053fd63 JMP 0x1050bf60 */
}
void fn_1053fd80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fd80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053fd80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053fd83u, 5u, 0xfffcc1d8e9ull, 0x0ull);
    c->eip = 0x1053fd83u; recomp_jump(c, 0x1050bf60u); return;  /* 1053fd83 JMP 0x1050bf60 */
}
void fn_1053fda0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fda0u, 5u, 0x1072ced0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072ced0u);  /* 1053fda0 MOV EAX,dword ptr [0x1072ced0] */
    s3_instruction(c, 0x1053fda5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fda5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fda8u, 5u, 0x1072ced0a3ull, 0x0ull);
    wr32(0x1072ced0u, (uint32_t)(c->r[0]));  /* 1053fda8 MOV dword ptr [0x1072ced0],EAX */
    s3_instruction(c, 0x1053fdadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053fdad RET */
}
void fn_1053fdc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fdc0u, 5u, 0x1072cf20a1ull, 0x0ull);
    c->r[0] = rd32(0x1072cf20u);  /* 1053fdc0 MOV EAX,dword ptr [0x1072cf20] */
    s3_instruction(c, 0x1053fdc5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fdc5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fdc8u, 5u, 0x1072cf20a3ull, 0x0ull);
    wr32(0x1072cf20u, (uint32_t)(c->r[0]));  /* 1053fdc8 MOV dword ptr [0x1072cf20],EAX */
    s3_instruction(c, 0x1053fdcdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053fdcd RET */
}
void fn_1053fde0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fde0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053fde0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053fde3u, 5u, 0xfffcc178e9ull, 0x0ull);
    c->eip = 0x1053fde3u; recomp_jump(c, 0x1050bf60u); return;  /* 1053fde3 JMP 0x1050bf60 */
}
void fn_1053fe00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fe00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053fe00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053fe03u, 5u, 0xfffcc158e9ull, 0x0ull);
    c->eip = 0x1053fe03u; recomp_jump(c, 0x1050bf60u); return;  /* 1053fe03 JMP 0x1050bf60 */
}
void fn_1053fe20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fe20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053fe20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053fe23u, 5u, 0xfffcc138e9ull, 0x0ull);
    c->eip = 0x1053fe23u; recomp_jump(c, 0x1050bf60u); return;  /* 1053fe23 JMP 0x1050bf60 */
}
void fn_1053fe40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fe40u, 5u, 0x1072cf70a1ull, 0x0ull);
    c->r[0] = rd32(0x1072cf70u);  /* 1053fe40 MOV EAX,dword ptr [0x1072cf70] */
    s3_instruction(c, 0x1053fe45u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fe45 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fe48u, 5u, 0x1072cf70a3ull, 0x0ull);
    wr32(0x1072cf70u, (uint32_t)(c->r[0]));  /* 1053fe48 MOV dword ptr [0x1072cf70],EAX */
    s3_instruction(c, 0x1053fe4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053fe4d RET */
}
void fn_1053fe60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fe60u, 5u, 0x1072cfc0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072cfc0u);  /* 1053fe60 MOV EAX,dword ptr [0x1072cfc0] */
    s3_instruction(c, 0x1053fe65u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fe65 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fe68u, 5u, 0x1072cfc0a3ull, 0x0ull);
    wr32(0x1072cfc0u, (uint32_t)(c->r[0]));  /* 1053fe68 MOV dword ptr [0x1072cfc0],EAX */
    s3_instruction(c, 0x1053fe6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053fe6d RET */
}
void fn_1053fe80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fe80u, 5u, 0x1072d010a1ull, 0x0ull);
    c->r[0] = rd32(0x1072d010u);  /* 1053fe80 MOV EAX,dword ptr [0x1072d010] */
    s3_instruction(c, 0x1053fe85u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fe85 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fe88u, 5u, 0x1072d010a3ull, 0x0ull);
    wr32(0x1072d010u, (uint32_t)(c->r[0]));  /* 1053fe88 MOV dword ptr [0x1072d010],EAX */
    s3_instruction(c, 0x1053fe8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053fe8d RET */
}
void fn_1053fea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fea0u, 5u, 0x1072d060a1ull, 0x0ull);
    c->r[0] = rd32(0x1072d060u);  /* 1053fea0 MOV EAX,dword ptr [0x1072d060] */
    s3_instruction(c, 0x1053fea5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053fea5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053fea8u, 5u, 0x1072d060a3ull, 0x0ull);
    wr32(0x1072d060u, (uint32_t)(c->r[0]));  /* 1053fea8 MOV dword ptr [0x1072d060],EAX */
    s3_instruction(c, 0x1053feadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053fead RET */
}
void fn_1053fec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fec0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053fec0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053fec3u, 5u, 0xfffcc098e9ull, 0x0ull);
    c->eip = 0x1053fec3u; recomp_jump(c, 0x1050bf60u); return;  /* 1053fec3 JMP 0x1050bf60 */
}
void fn_1053fee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053fee0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053fee0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053fee3u, 5u, 0xfffcc078e9ull, 0x0ull);
    c->eip = 0x1053fee3u; recomp_jump(c, 0x1050bf60u); return;  /* 1053fee3 JMP 0x1050bf60 */
}
void fn_1053ff00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ff00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1053ff00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1053ff03u, 5u, 0xfffcc058e9ull, 0x0ull);
    c->eip = 0x1053ff03u; recomp_jump(c, 0x1050bf60u); return;  /* 1053ff03 JMP 0x1050bf60 */
}
void fn_1053ff20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ff20u, 5u, 0x1072d0b0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072d0b0u);  /* 1053ff20 MOV EAX,dword ptr [0x1072d0b0] */
    s3_instruction(c, 0x1053ff25u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053ff25 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053ff28u, 5u, 0x1072d0b0a3ull, 0x0ull);
    wr32(0x1072d0b0u, (uint32_t)(c->r[0]));  /* 1053ff28 MOV dword ptr [0x1072d0b0],EAX */
    s3_instruction(c, 0x1053ff2du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053ff2d RET */
}
void fn_1053ff40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ff40u, 5u, 0x1072d100a1ull, 0x0ull);
    c->r[0] = rd32(0x1072d100u);  /* 1053ff40 MOV EAX,dword ptr [0x1072d100] */
    s3_instruction(c, 0x1053ff45u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053ff45 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053ff48u, 5u, 0x1072d100a3ull, 0x0ull);
    wr32(0x1072d100u, (uint32_t)(c->r[0]));  /* 1053ff48 MOV dword ptr [0x1072d100],EAX */
    s3_instruction(c, 0x1053ff4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053ff4d RET */
}
void fn_1053ff60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ff60u, 5u, 0x1072d150a1ull, 0x0ull);
    c->r[0] = rd32(0x1072d150u);  /* 1053ff60 MOV EAX,dword ptr [0x1072d150] */
    s3_instruction(c, 0x1053ff65u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053ff65 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053ff68u, 5u, 0x1072d150a3ull, 0x0ull);
    wr32(0x1072d150u, (uint32_t)(c->r[0]));  /* 1053ff68 MOV dword ptr [0x1072d150],EAX */
    s3_instruction(c, 0x1053ff6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053ff6d RET */
}
void fn_1053ff80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ff80u, 5u, 0x1072d1a0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072d1a0u);  /* 1053ff80 MOV EAX,dword ptr [0x1072d1a0] */
    s3_instruction(c, 0x1053ff85u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053ff85 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053ff88u, 5u, 0x1072d1a0a3ull, 0x0ull);
    wr32(0x1072d1a0u, (uint32_t)(c->r[0]));  /* 1053ff88 MOV dword ptr [0x1072d1a0],EAX */
    s3_instruction(c, 0x1053ff8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053ff8d RET */
}
void fn_1053ffa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ffa0u, 5u, 0x1072d1f0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072d1f0u);  /* 1053ffa0 MOV EAX,dword ptr [0x1072d1f0] */
    s3_instruction(c, 0x1053ffa5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053ffa5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053ffa8u, 5u, 0x1072d1f0a3ull, 0x0ull);
    wr32(0x1072d1f0u, (uint32_t)(c->r[0]));  /* 1053ffa8 MOV dword ptr [0x1072d1f0],EAX */
    s3_instruction(c, 0x1053ffadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053ffad RET */
}
void fn_1053ffc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ffc0u, 5u, 0x1072d240a1ull, 0x0ull);
    c->r[0] = rd32(0x1072d240u);  /* 1053ffc0 MOV EAX,dword ptr [0x1072d240] */
    s3_instruction(c, 0x1053ffc5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053ffc5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053ffc8u, 5u, 0x1072d240a3ull, 0x0ull);
    wr32(0x1072d240u, (uint32_t)(c->r[0]));  /* 1053ffc8 MOV dword ptr [0x1072d240],EAX */
    s3_instruction(c, 0x1053ffcdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053ffcd RET */
}
void fn_1053ffe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1053ffe0u, 5u, 0x1072d290a1ull, 0x0ull);
    c->r[0] = rd32(0x1072d290u);  /* 1053ffe0 MOV EAX,dword ptr [0x1072d290] */
    s3_instruction(c, 0x1053ffe5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 1053ffe5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1053ffe8u, 5u, 0x1072d290a3ull, 0x0ull);
    wr32(0x1072d290u, (uint32_t)(c->r[0]));  /* 1053ffe8 MOV dword ptr [0x1072d290],EAX */
    s3_instruction(c, 0x1053ffedu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1053ffed RET */
}
void fn_10540000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540000u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10540000 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10540003u, 5u, 0xfffcbf58e9ull, 0x0ull);
    c->eip = 0x10540003u; recomp_jump(c, 0x1050bf60u); return;  /* 10540003 JMP 0x1050bf60 */
}
void fn_10540020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540020u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10540020 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10540023u, 5u, 0xfffcbf38e9ull, 0x0ull);
    c->eip = 0x10540023u; recomp_jump(c, 0x1050bf60u); return;  /* 10540023 JMP 0x1050bf60 */
}
void fn_10540040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540040u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10540040 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10540043u, 5u, 0xfffcbf18e9ull, 0x0ull);
    c->eip = 0x10540043u; recomp_jump(c, 0x1050bf60u); return;  /* 10540043 JMP 0x1050bf60 */
}
void fn_10540060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540060u, 5u, 0x1072d2e0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072d2e0u);  /* 10540060 MOV EAX,dword ptr [0x1072d2e0] */
    s3_instruction(c, 0x10540065u, 3u, 0xfee083ull, 0x0ull);
    {   /* 10540065 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10540068u, 5u, 0x1072d2e0a3ull, 0x0ull);
    wr32(0x1072d2e0u, (uint32_t)(c->r[0]));  /* 10540068 MOV dword ptr [0x1072d2e0],EAX */
    s3_instruction(c, 0x1054006du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1054006d RET */
}
void fn_10540080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540080u, 5u, 0x1072d330a1ull, 0x0ull);
    c->r[0] = rd32(0x1072d330u);  /* 10540080 MOV EAX,dword ptr [0x1072d330] */
    s3_instruction(c, 0x10540085u, 3u, 0xfee083ull, 0x0ull);
    {   /* 10540085 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10540088u, 5u, 0x1072d330a3ull, 0x0ull);
    wr32(0x1072d330u, (uint32_t)(c->r[0]));  /* 10540088 MOV dword ptr [0x1072d330],EAX */
    s3_instruction(c, 0x1054008du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1054008d RET */
}
void fn_105400a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105400a0u, 5u, 0x1072d380a1ull, 0x0ull);
    c->r[0] = rd32(0x1072d380u);  /* 105400a0 MOV EAX,dword ptr [0x1072d380] */
    s3_instruction(c, 0x105400a5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 105400a5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105400a8u, 5u, 0x1072d380a3ull, 0x0ull);
    wr32(0x1072d380u, (uint32_t)(c->r[0]));  /* 105400a8 MOV dword ptr [0x1072d380],EAX */
    s3_instruction(c, 0x105400adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105400ad RET */
}
void fn_105400c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105400c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105400c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105400c3u, 5u, 0xfffcbe98e9ull, 0x0ull);
    c->eip = 0x105400c3u; recomp_jump(c, 0x1050bf60u); return;  /* 105400c3 JMP 0x1050bf60 */
}
void fn_105400e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105400e0u, 5u, 0x1072d3d0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072d3d0u);  /* 105400e0 MOV EAX,dword ptr [0x1072d3d0] */
    s3_instruction(c, 0x105400e5u, 3u, 0xfee083ull, 0x0ull);
    {   /* 105400e5 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x105400e8u, 5u, 0x1072d3d0a3ull, 0x0ull);
    wr32(0x1072d3d0u, (uint32_t)(c->r[0]));  /* 105400e8 MOV dword ptr [0x1072d3d0],EAX */
    s3_instruction(c, 0x105400edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105400ed RET */
}
void fn_10540100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540100u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10540100 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10540103u, 5u, 0xfffcbe58e9ull, 0x0ull);
    c->eip = 0x10540103u; recomp_jump(c, 0x1050bf60u); return;  /* 10540103 JMP 0x1050bf60 */
}
void fn_10540120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540120u, 5u, 0x1072d420a1ull, 0x0ull);
    c->r[0] = rd32(0x1072d420u);  /* 10540120 MOV EAX,dword ptr [0x1072d420] */
    s3_instruction(c, 0x10540125u, 3u, 0xfee083ull, 0x0ull);
    {   /* 10540125 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10540128u, 5u, 0x1072d420a3ull, 0x0ull);
    wr32(0x1072d420u, (uint32_t)(c->r[0]));  /* 10540128 MOV dword ptr [0x1072d420],EAX */
    s3_instruction(c, 0x1054012du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1054012d RET */
}
void fn_10540140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540140u, 5u, 0x1072d470a1ull, 0x0ull);
    c->r[0] = rd32(0x1072d470u);  /* 10540140 MOV EAX,dword ptr [0x1072d470] */
    s3_instruction(c, 0x10540145u, 3u, 0xfee083ull, 0x0ull);
    {   /* 10540145 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10540148u, 5u, 0x1072d470a3ull, 0x0ull);
    wr32(0x1072d470u, (uint32_t)(c->r[0]));  /* 10540148 MOV dword ptr [0x1072d470],EAX */
    s3_instruction(c, 0x1054014du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1054014d RET */
}
void fn_10540160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540160u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10540160 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10540163u, 5u, 0xfffcbdf8e9ull, 0x0ull);
    c->eip = 0x10540163u; recomp_jump(c, 0x1050bf60u); return;  /* 10540163 JMP 0x1050bf60 */
}
void fn_10540180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540180u, 5u, 0x1072d4c0a1ull, 0x0ull);
    c->r[0] = rd32(0x1072d4c0u);  /* 10540180 MOV EAX,dword ptr [0x1072d4c0] */
    s3_instruction(c, 0x10540185u, 3u, 0xfee083ull, 0x0ull);
    {   /* 10540185 AND EAX,0xfffffffe */
        uint32_t r_ = (c->r[0] & 0xfffffffeu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10540188u, 5u, 0x1072d4c0a3ull, 0x0ull);
    wr32(0x1072d4c0u, (uint32_t)(c->r[0]));  /* 10540188 MOV dword ptr [0x1072d4c0],EAX */
    s3_instruction(c, 0x1054018du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1054018d RET */
}
void fn_105401a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105401a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105401a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105401a3u, 5u, 0xfffd2a08e9ull, 0x0ull);
    c->eip = 0x105401a3u; recomp_jump(c, 0x10512bb0u); return;  /* 105401a3 JMP 0x10512bb0 */
}
void fn_105401c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105401c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 105401c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x105401c3u, 5u, 0xfffd3538e9ull, 0x0ull);
    c->eip = 0x105401c3u; recomp_jump(c, 0x10513700u); return;  /* 105401c3 JMP 0x10513700 */
}
void fn_10540200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540200u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 10540200 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x10540206u, 5u, 0xfffd3775e9ull, 0x0ull);
    c->eip = 0x10540206u; recomp_jump(c, 0x10513980u); return;  /* 10540206 JMP 0x10513980 */
}
void fn_10540220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540220u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 10540220 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x10540226u, 5u, 0xfffd3755e9ull, 0x0ull);
    c->eip = 0x10540226u; recomp_jump(c, 0x10513980u); return;  /* 10540226 JMP 0x10513980 */
}
void fn_10540240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540240u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 10540240 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x10540246u, 5u, 0xfffd3735e9ull, 0x0ull);
    c->eip = 0x10540246u; recomp_jump(c, 0x10513980u); return;  /* 10540246 JMP 0x10513980 */
}
void fn_10540260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540260u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 10540260 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x10540266u, 5u, 0xfffd3715e9ull, 0x0ull);
    c->eip = 0x10540266u; recomp_jump(c, 0x10513980u); return;  /* 10540266 JMP 0x10513980 */
}
void fn_10540280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540280u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 10540280 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x10540286u, 5u, 0xfffd36f5e9ull, 0x0ull);
    c->eip = 0x10540286u; recomp_jump(c, 0x10513980u); return;  /* 10540286 JMP 0x10513980 */
}
void fn_105402a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105402a0u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 105402a0 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x105402a6u, 5u, 0xfffd36d5e9ull, 0x0ull);
    c->eip = 0x105402a6u; recomp_jump(c, 0x10513980u); return;  /* 105402a6 JMP 0x10513980 */
}
