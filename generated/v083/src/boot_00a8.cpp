#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a810cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a810ccu, 5u, 0xb52f30b8ull, 0x0ull);
    c->r[0] = 0xb52f30u;  /* 00a810cc MOV EAX,0xb52f30 */
    s3_instruction(c, 0x00a810d1u, 5u, 0xfffdf760e9ull, 0x0ull);
    TAIL_FN(00a60836); return;  /* 00a810d1 JMP 0xa60836 */
}
void fn_00a810d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a810d8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a810d8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a810dbu, 5u, 0xff985391e9ull, 0x0ull);
    TAIL_FN(00406471); return;  /* 00a810db JMP 0x406471 */
}
void fn_00a810e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a810e0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a810e0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a810e3u, 5u, 0xff9a7555e9ull, 0x0ull);
    TAIL_FN(0042863d); return;  /* 00a810e3 JMP 0x42863d */
}
void fn_00a810e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a810e8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a810e8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a810ebu, 5u, 0xffa15931e9ull, 0x0ull);
    TAIL_FN(00496a21); return;  /* 00a810eb JMP 0x496a21 */
}
void fn_00a810f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a810f0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a810f0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a810f3u, 5u, 0xff9851e7e9ull, 0x0ull);
    TAIL_FN(004062df); return;  /* 00a810f3 JMP 0x4062df */
}
void fn_00a810f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a810f8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a810f8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a810fbu, 5u, 0xff985371e9ull, 0x0ull);
    TAIL_FN(00406471); return;  /* 00a810fb JMP 0x406471 */
}
void fn_00a81100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81100u, 6u, 0xfffff0488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff048u);  /* 00a81100 LEA ECX,dword ptr [EBP + -0xfb8] */
    s3_instruction(c, 0x00a81106u, 5u, 0xffa159c6e9ull, 0x0ull);
    TAIL_FN(00496ad1); return;  /* 00a81106 JMP 0x496ad1 */
}
void fn_00a8110b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8110bu, 6u, 0xfffff0488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff048u);  /* 00a8110b LEA ECX,dword ptr [EBP + -0xfb8] */
    s3_instruction(c, 0x00a81111u, 5u, 0xffa159bbe9ull, 0x0ull);
    TAIL_FN(00496ad1); return;  /* 00a81111 JMP 0x496ad1 */
}
void fn_00a81116(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81116u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a81116 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a81119u, 5u, 0xff985353e9ull, 0x0ull);
    TAIL_FN(00406471); return;  /* 00a81119 JMP 0x406471 */
}
void fn_00a8111e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8111eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8111e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a81121u, 5u, 0xff98534be9ull, 0x0ull);
    TAIL_FN(00406471); return;  /* 00a81121 JMP 0x406471 */
}
void fn_00a81126(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81126u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a81126 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a81129u, 5u, 0xffa158eee9ull, 0x0ull);
    TAIL_FN(00496a1c); return;  /* 00a81129 JMP 0x496a1c */
}
void fn_00a8112e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8112eu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a8112e LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a81134u, 5u, 0xffa1450be9ull, 0x0ull);
    TAIL_FN(00495644); return;  /* 00a81134 JMP 0x495644 */
}
void fn_00a81139(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81139u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a81139 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a8113fu, 5u, 0xffa14383e9ull, 0x0ull);
    TAIL_FN(004954c7); return;  /* 00a8113f JMP 0x4954c7 */
}
void fn_00a81144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81144u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a81144 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a81147u, 5u, 0xffa158c3e9ull, 0x0ull);
    TAIL_FN(00496a0f); return;  /* 00a81147 JMP 0x496a0f */
}
void fn_00a8114c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8114cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8114c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8114fu, 5u, 0xff9a35b0e9ull, 0x0ull);
    TAIL_FN(00424704); return;  /* 00a8114f JMP 0x424704 */
}
void fn_00a81154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a81154u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a81154 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a81157u, 5u, 0xff9a35a8e9ull, 0x0ull);
    TAIL_FN(00424704); return;  /* 00a81157 JMP 0x424704 */
}
void fn_00a8115c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8115cu, 5u, 0xb52fd8b8ull, 0x0ull);
    c->r[0] = 0xb52fd8u;  /* 00a8115c MOV EAX,0xb52fd8 */
    s3_instruction(c, 0x00a81161u, 5u, 0xfffdf6d0e9ull, 0x0ull);
    TAIL_FN(00a60836); return;  /* 00a81161 JMP 0xa60836 */
}
