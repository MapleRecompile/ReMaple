#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ac6f7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6f7cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6f7c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6f7fu, 5u, 0xff93c99fe9ull, 0x0ull);
    c->eip = 0xac6f7fu; recomp_jump(c, 0x403923u); return;  /* 00ac6f7f JMP 0x403923 */
}
void fn_00ac6f84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6f84u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6f84 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6f87u, 5u, 0xff93c997e9ull, 0x0ull);
    c->eip = 0xac6f87u; recomp_jump(c, 0x403923u); return;  /* 00ac6f87 JMP 0x403923 */
}
void fn_00ac6f8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6f8cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6f8c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6f8fu, 5u, 0xff93c400e9ull, 0x0ull);
    c->eip = 0xac6f8fu; recomp_jump(c, 0x403394u); return;  /* 00ac6f8f JMP 0x403394 */
}
void fn_00ac6f94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6f94u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6f94 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6f97u, 5u, 0xff93c987e9ull, 0x0ull);
    c->eip = 0xac6f97u; recomp_jump(c, 0x403923u); return;  /* 00ac6f97 JMP 0x403923 */
}
void fn_00ac6f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6f9cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6f9c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6f9fu, 5u, 0xff93c97fe9ull, 0x0ull);
    c->eip = 0xac6f9fu; recomp_jump(c, 0x403923u); return;  /* 00ac6f9f JMP 0x403923 */
}
void fn_00ac6fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6fa4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6fa4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6fa7u, 5u, 0xff93c3e8e9ull, 0x0ull);
    c->eip = 0xac6fa7u; recomp_jump(c, 0x403394u); return;  /* 00ac6fa7 JMP 0x403394 */
}
void fn_00ac6fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6facu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6fac LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6fafu, 5u, 0xff93c96fe9ull, 0x0ull);
    c->eip = 0xac6fafu; recomp_jump(c, 0x403923u); return;  /* 00ac6faf JMP 0x403923 */
}
void fn_00ac6fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6fb4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6fb4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6fb7u, 5u, 0xff93c967e9ull, 0x0ull);
    c->eip = 0xac6fb7u; recomp_jump(c, 0x403923u); return;  /* 00ac6fb7 JMP 0x403923 */
}
void fn_00ac6fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6fbcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac6fbc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac6fbfu, 5u, 0xff93c3d0e9ull, 0x0ull);
    c->eip = 0xac6fbfu; recomp_jump(c, 0x403394u); return;  /* 00ac6fbf JMP 0x403394 */
}
void fn_00ac6fc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6fc4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6fc4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6fc7u, 5u, 0xff93c957e9ull, 0x0ull);
    c->eip = 0xac6fc7u; recomp_jump(c, 0x403923u); return;  /* 00ac6fc7 JMP 0x403923 */
}
void fn_00ac6fcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6fccu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6fcc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6fcfu, 5u, 0xff93c94fe9ull, 0x0ull);
    c->eip = 0xac6fcfu; recomp_jump(c, 0x403923u); return;  /* 00ac6fcf JMP 0x403923 */
}
void fn_00ac6fd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6fd4u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00ac6fd4 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac6fd7u, 5u, 0xff93c3b8e9ull, 0x0ull);
    c->eip = 0xac6fd7u; recomp_jump(c, 0x403394u); return;  /* 00ac6fd7 JMP 0x403394 */
}
void fn_00ac6fdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6fdcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6fdc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6fdfu, 5u, 0xff93c93fe9ull, 0x0ull);
    c->eip = 0xac6fdfu; recomp_jump(c, 0x403923u); return;  /* 00ac6fdf JMP 0x403923 */
}
void fn_00ac6fe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6fe4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6fe4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6fe7u, 5u, 0xff93c937e9ull, 0x0ull);
    c->eip = 0xac6fe7u; recomp_jump(c, 0x403923u); return;  /* 00ac6fe7 JMP 0x403923 */
}
void fn_00ac6fec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6fecu, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00ac6fec MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac6fefu, 5u, 0xff93c3a0e9ull, 0x0ull);
    c->eip = 0xac6fefu; recomp_jump(c, 0x403394u); return;  /* 00ac6fef JMP 0x403394 */
}
void fn_00ac6ff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6ff4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac6ff4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac6ff7u, 5u, 0xff93c927e9ull, 0x0ull);
    c->eip = 0xac6ff7u; recomp_jump(c, 0x403923u); return;  /* 00ac6ff7 JMP 0x403923 */
}
void fn_00ac6ffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac6ffcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac6ffc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac6fffu, 5u, 0xff93c91fe9ull, 0x0ull);
    c->eip = 0xac6fffu; recomp_jump(c, 0x403923u); return;  /* 00ac6fff JMP 0x403923 */
}
void fn_00ac7004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7004u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00ac7004 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac7007u, 5u, 0xff93c388e9ull, 0x0ull);
    c->eip = 0xac7007u; recomp_jump(c, 0x403394u); return;  /* 00ac7007 JMP 0x403394 */
}
void fn_00ac700c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac700cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac700c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac700fu, 5u, 0xff93c90fe9ull, 0x0ull);
    c->eip = 0xac700fu; recomp_jump(c, 0x403923u); return;  /* 00ac700f JMP 0x403923 */
}
void fn_00ac7014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7014u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac7014 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac7017u, 5u, 0xff93c907e9ull, 0x0ull);
    c->eip = 0xac7017u; recomp_jump(c, 0x403923u); return;  /* 00ac7017 JMP 0x403923 */
}
void fn_00ac701c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac701cu, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00ac701c MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac701fu, 5u, 0xff93c370e9ull, 0x0ull);
    c->eip = 0xac701fu; recomp_jump(c, 0x403394u); return;  /* 00ac701f JMP 0x403394 */
}
void fn_00ac7024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7024u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac7024 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac7027u, 5u, 0xff93c8f7e9ull, 0x0ull);
    c->eip = 0xac7027u; recomp_jump(c, 0x403923u); return;  /* 00ac7027 JMP 0x403923 */
}
void fn_00ac702c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac702cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac702c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac702fu, 5u, 0xff93c8efe9ull, 0x0ull);
    c->eip = 0xac702fu; recomp_jump(c, 0x403923u); return;  /* 00ac702f JMP 0x403923 */
}
void fn_00ac7034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7034u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00ac7034 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac7037u, 5u, 0xff93c358e9ull, 0x0ull);
    c->eip = 0xac7037u; recomp_jump(c, 0x403394u); return;  /* 00ac7037 JMP 0x403394 */
}
void fn_00ac703c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac703cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac703c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac703fu, 5u, 0xff93c8dfe9ull, 0x0ull);
    c->eip = 0xac703fu; recomp_jump(c, 0x403923u); return;  /* 00ac703f JMP 0x403923 */
}
void fn_00ac7044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7044u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac7044 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac7047u, 5u, 0xff93c8d7e9ull, 0x0ull);
    c->eip = 0xac7047u; recomp_jump(c, 0x403923u); return;  /* 00ac7047 JMP 0x403923 */
}
void fn_00ac704c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac704cu, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00ac704c MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac704fu, 5u, 0xff93c340e9ull, 0x0ull);
    c->eip = 0xac704fu; recomp_jump(c, 0x403394u); return;  /* 00ac704f JMP 0x403394 */
}
void fn_00ac7054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7054u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac7054 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac7057u, 5u, 0xff93c8c7e9ull, 0x0ull);
    c->eip = 0xac7057u; recomp_jump(c, 0x403923u); return;  /* 00ac7057 JMP 0x403923 */
}
void fn_00ac705c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac705cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac705c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac705fu, 5u, 0xff93c8bfe9ull, 0x0ull);
    c->eip = 0xac705fu; recomp_jump(c, 0x403923u); return;  /* 00ac705f JMP 0x403923 */
}
void fn_00ac7064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7064u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00ac7064 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac7067u, 5u, 0xff93c328e9ull, 0x0ull);
    c->eip = 0xac7067u; recomp_jump(c, 0x403394u); return;  /* 00ac7067 JMP 0x403394 */
}
void fn_00ac706c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac706cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac706c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac706fu, 5u, 0xff93c8afe9ull, 0x0ull);
    c->eip = 0xac706fu; recomp_jump(c, 0x403923u); return;  /* 00ac706f JMP 0x403923 */
}
void fn_00ac7074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7074u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac7074 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac7077u, 5u, 0xff93c8a7e9ull, 0x0ull);
    c->eip = 0xac7077u; recomp_jump(c, 0x403923u); return;  /* 00ac7077 JMP 0x403923 */
}
void fn_00ac707c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac707cu, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00ac707c MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac707fu, 5u, 0xff93c310e9ull, 0x0ull);
    c->eip = 0xac707fu; recomp_jump(c, 0x403394u); return;  /* 00ac707f JMP 0x403394 */
}
void fn_00ac7084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7084u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac7084 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac7087u, 5u, 0xff93c897e9ull, 0x0ull);
    c->eip = 0xac7087u; recomp_jump(c, 0x403923u); return;  /* 00ac7087 JMP 0x403923 */
}
void fn_00ac708c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac708cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac708c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac708fu, 5u, 0xff93c88fe9ull, 0x0ull);
    c->eip = 0xac708fu; recomp_jump(c, 0x403923u); return;  /* 00ac708f JMP 0x403923 */
}
void fn_00ac7094(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7094u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00ac7094 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac7097u, 5u, 0xff93c2f8e9ull, 0x0ull);
    c->eip = 0xac7097u; recomp_jump(c, 0x403394u); return;  /* 00ac7097 JMP 0x403394 */
}
void fn_00ac709c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac709cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac709c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac709fu, 5u, 0xff93c87fe9ull, 0x0ull);
    c->eip = 0xac709fu; recomp_jump(c, 0x403923u); return;  /* 00ac709f JMP 0x403923 */
}
void fn_00ac70a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac70a4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac70a4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac70a7u, 5u, 0xff93c877e9ull, 0x0ull);
    c->eip = 0xac70a7u; recomp_jump(c, 0x403923u); return;  /* 00ac70a7 JMP 0x403923 */
}
void fn_00ac70ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac70acu, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00ac70ac MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac70afu, 5u, 0xff93c2e0e9ull, 0x0ull);
    c->eip = 0xac70afu; recomp_jump(c, 0x403394u); return;  /* 00ac70af JMP 0x403394 */
}
void fn_00ac70b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac70b4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac70b4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac70b7u, 5u, 0xff93c867e9ull, 0x0ull);
    c->eip = 0xac70b7u; recomp_jump(c, 0x403923u); return;  /* 00ac70b7 JMP 0x403923 */
}
void fn_00ac70bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac70bcu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ac70bc LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ac70c2u, 5u, 0xff93c85ce9ull, 0x0ull);
    c->eip = 0xac70c2u; recomp_jump(c, 0x403923u); return;  /* 00ac70c2 JMP 0x403923 */
}
void fn_00ac70c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac70c7u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac70c7 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac70cau, 5u, 0xff93c854e9ull, 0x0ull);
    c->eip = 0xac70cau; recomp_jump(c, 0x403923u); return;  /* 00ac70ca JMP 0x403923 */
}
void fn_00ac70cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac70cfu, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ac70cf LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ac70d5u, 5u, 0xff93c849e9ull, 0x0ull);
    c->eip = 0xac70d5u; recomp_jump(c, 0x403923u); return;  /* 00ac70d5 JMP 0x403923 */
}
void fn_00ac70da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac70dau, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ac70da LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ac70e0u, 5u, 0xff93c83ee9ull, 0x0ull);
    c->eip = 0xac70e0u; recomp_jump(c, 0x403923u); return;  /* 00ac70e0 JMP 0x403923 */
}
void fn_00ac70e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac70e5u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac70e5 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac70e8u, 5u, 0xff93c836e9ull, 0x0ull);
    c->eip = 0xac70e8u; recomp_jump(c, 0x403923u); return;  /* 00ac70e8 JMP 0x403923 */
}
void fn_00ac70ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac70edu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac70ed LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac70f0u, 5u, 0xff94d4d1e9ull, 0x0ull);
    c->eip = 0xac70f0u; recomp_jump(c, 0x4145c6u); return;  /* 00ac70f0 JMP 0x4145c6 */
}
void fn_00ac7100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7100u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac7100 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac7103u, 5u, 0xff95ea35e9ull, 0x0ull);
    c->eip = 0xac7103u; recomp_jump(c, 0x425b3du); return;  /* 00ac7103 JMP 0x425b3d */
}
void fn_00ac7108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7108u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac7108 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac710bu, 5u, 0xff93b54ee9ull, 0x0ull);
    c->eip = 0xac710bu; recomp_jump(c, 0x40265eu); return;  /* 00ac710b JMP 0x40265e */
}
void fn_00ac7110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7110u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ac7110 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7113u, 5u, 0xff93b4fae8ull, 0x0ull);
    {   /* 00ac7113 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac7118u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac7118u);
    s3_instruction(c, 0x00ac7118u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac7118 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac7119u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7119 RET */
}
void fn_00ac711a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac711au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac711a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac711du, 5u, 0xff93b53ce9ull, 0x0ull);
    c->eip = 0xac711du; recomp_jump(c, 0x40265eu); return;  /* 00ac711d JMP 0x40265e */
}
void fn_00ac7122(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7122u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ac7122 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7125u, 5u, 0xff93b4e8e8ull, 0x0ull);
    {   /* 00ac7125 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac712au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac712au);
    s3_instruction(c, 0x00ac712au, 1u, 0x59ull, 0x0ull);
    {   /* 00ac712a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac712bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac712b RET */
}
void fn_00ac712c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac712cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac712c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac712fu, 5u, 0xff93b52ae9ull, 0x0ull);
    c->eip = 0xac712fu; recomp_jump(c, 0x40265eu); return;  /* 00ac712f JMP 0x40265e */
}
void fn_00ac7134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7134u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ac7134 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7137u, 5u, 0xff93b4d6e8ull, 0x0ull);
    {   /* 00ac7137 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac713cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac713cu);
    s3_instruction(c, 0x00ac713cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac713c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac713du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac713d RET */
}
void fn_00ac7148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7148u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac7148 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac714bu, 5u, 0xff93b4dee9ull, 0x0ull);
    c->eip = 0xac714bu; recomp_jump(c, 0x40262eu); return;  /* 00ac714b JMP 0x40262e */
}
void fn_00ac7150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7150u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac7150 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac7153u, 5u, 0xff93b4d6e9ull, 0x0ull);
    c->eip = 0xac7153u; recomp_jump(c, 0x40262eu); return;  /* 00ac7153 JMP 0x40262e */
}
void fn_00ac7158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7158u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ac7158 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac715bu, 5u, 0xff93c234e9ull, 0x0ull);
    c->eip = 0xac715bu; recomp_jump(c, 0x403394u); return;  /* 00ac715b JMP 0x403394 */
}
void fn_00ac7160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7160u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac7160 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac7163u, 5u, 0xff93c7bbe9ull, 0x0ull);
    c->eip = 0xac7163u; recomp_jump(c, 0x403923u); return;  /* 00ac7163 JMP 0x403923 */
}
void fn_00ac7168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7168u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ac7168 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac716bu, 5u, 0xff93c224e9ull, 0x0ull);
    c->eip = 0xac716bu; recomp_jump(c, 0x403394u); return;  /* 00ac716b JMP 0x403394 */
}
void fn_00ac7170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7170u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ac7170 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac7173u, 5u, 0xff93c21ce9ull, 0x0ull);
    c->eip = 0xac7173u; recomp_jump(c, 0x403394u); return;  /* 00ac7173 JMP 0x403394 */
}
void fn_00ac7178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7178u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac7178 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac717bu, 5u, 0xff93c7a3e9ull, 0x0ull);
    c->eip = 0xac717bu; recomp_jump(c, 0x403923u); return;  /* 00ac717b JMP 0x403923 */
}
void fn_00ac7180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7180u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ac7180 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac7183u, 5u, 0xff93c20ce9ull, 0x0ull);
    c->eip = 0xac7183u; recomp_jump(c, 0x403394u); return;  /* 00ac7183 JMP 0x403394 */
}
void fn_00ac7188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7188u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac7188 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac718bu, 5u, 0xff93c793e9ull, 0x0ull);
    c->eip = 0xac718bu; recomp_jump(c, 0x403923u); return;  /* 00ac718b JMP 0x403923 */
}
void fn_00ac7190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7190u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac7190 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac7193u, 5u, 0xff93b496e9ull, 0x0ull);
    c->eip = 0xac7193u; recomp_jump(c, 0x40262eu); return;  /* 00ac7193 JMP 0x40262e */
}
void fn_00ac7198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7198u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac7198 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac719bu, 5u, 0xff93c1f4e9ull, 0x0ull);
    c->eip = 0xac719bu; recomp_jump(c, 0x403394u); return;  /* 00ac719b JMP 0x403394 */
}
void fn_00ac71a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac71a0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac71a0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac71a3u, 5u, 0xff93c77be9ull, 0x0ull);
    c->eip = 0xac71a3u; recomp_jump(c, 0x403923u); return;  /* 00ac71a3 JMP 0x403923 */
}
void fn_00ac71a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac71a8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ac71a8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac71abu, 5u, 0xff93c1e4e9ull, 0x0ull);
    c->eip = 0xac71abu; recomp_jump(c, 0x403394u); return;  /* 00ac71ab JMP 0x403394 */
}
void fn_00ac71b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac71b0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac71b0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac71b3u, 5u, 0xff93c76be9ull, 0x0ull);
    c->eip = 0xac71b3u; recomp_jump(c, 0x403923u); return;  /* 00ac71b3 JMP 0x403923 */
}
void fn_00ac71b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac71b8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ac71b8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac71bbu, 5u, 0xff93c1d4e9ull, 0x0ull);
    c->eip = 0xac71bbu; recomp_jump(c, 0x403394u); return;  /* 00ac71bb JMP 0x403394 */
}
void fn_00ac71c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac71c0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac71c0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac71c3u, 5u, 0xff93c75be9ull, 0x0ull);
    c->eip = 0xac71c3u; recomp_jump(c, 0x403923u); return;  /* 00ac71c3 JMP 0x403923 */
}
void fn_00ac71c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac71c8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ac71c8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac71cbu, 5u, 0xff93c1c4e9ull, 0x0ull);
    c->eip = 0xac71cbu; recomp_jump(c, 0x403394u); return;  /* 00ac71cb JMP 0x403394 */
}
void fn_00ac71d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac71d0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac71d0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac71d3u, 5u, 0xff93c74be9ull, 0x0ull);
    c->eip = 0xac71d3u; recomp_jump(c, 0x403923u); return;  /* 00ac71d3 JMP 0x403923 */
}
void fn_00ac71d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac71d8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ac71d8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac71dbu, 5u, 0xff93c1b4e9ull, 0x0ull);
    c->eip = 0xac71dbu; recomp_jump(c, 0x403394u); return;  /* 00ac71db JMP 0x403394 */
}
void fn_00ac71e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac71e0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac71e0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac71e3u, 5u, 0xff93c73be9ull, 0x0ull);
    c->eip = 0xac71e3u; recomp_jump(c, 0x403923u); return;  /* 00ac71e3 JMP 0x403923 */
}
void fn_00ac71e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac71e8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ac71e8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac71ebu, 5u, 0xff93c1a4e9ull, 0x0ull);
    c->eip = 0xac71ebu; recomp_jump(c, 0x403394u); return;  /* 00ac71eb JMP 0x403394 */
}
void fn_00ac71f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac71f0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac71f0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac71f3u, 5u, 0xff93c72be9ull, 0x0ull);
    c->eip = 0xac71f3u; recomp_jump(c, 0x403923u); return;  /* 00ac71f3 JMP 0x403923 */
}
void fn_00ac71f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac71f8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ac71f8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac71fbu, 5u, 0xff93c194e9ull, 0x0ull);
    c->eip = 0xac71fbu; recomp_jump(c, 0x403394u); return;  /* 00ac71fb JMP 0x403394 */
}
void fn_00ac7200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7200u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac7200 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac7203u, 5u, 0xff93c71be9ull, 0x0ull);
    c->eip = 0xac7203u; recomp_jump(c, 0x403923u); return;  /* 00ac7203 JMP 0x403923 */
}
void fn_00ac7208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7208u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac7208 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac720bu, 5u, 0xff93b41ee9ull, 0x0ull);
    c->eip = 0xac720bu; recomp_jump(c, 0x40262eu); return;  /* 00ac720b JMP 0x40262e */
}
void fn_00ac7210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7210u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac7210 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7213u, 5u, 0xff93b416e9ull, 0x0ull);
    c->eip = 0xac7213u; recomp_jump(c, 0x40262eu); return;  /* 00ac7213 JMP 0x40262e */
}
void fn_00ac7218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7218u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ac7218 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac721bu, 5u, 0xff93c174e9ull, 0x0ull);
    c->eip = 0xac721bu; recomp_jump(c, 0x403394u); return;  /* 00ac721b JMP 0x403394 */
}
void fn_00ac7220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7220u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac7220 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac7223u, 5u, 0xff93c6fbe9ull, 0x0ull);
    c->eip = 0xac7223u; recomp_jump(c, 0x403923u); return;  /* 00ac7223 JMP 0x403923 */
}
void fn_00ac7228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7228u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac7228 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac722bu, 5u, 0xff93b42ee9ull, 0x0ull);
    c->eip = 0xac722bu; recomp_jump(c, 0x40265eu); return;  /* 00ac722b JMP 0x40265e */
}
void fn_00ac7230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7230u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ac7230 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac7233u, 5u, 0xff93c15ce9ull, 0x0ull);
    c->eip = 0xac7233u; recomp_jump(c, 0x403394u); return;  /* 00ac7233 JMP 0x403394 */
}
void fn_00ac7238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7238u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ac7238 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ac723eu, 5u, 0xff93c6e0e9ull, 0x0ull);
    c->eip = 0xac723eu; recomp_jump(c, 0x403923u); return;  /* 00ac723e JMP 0x403923 */
}
void fn_00ac7243(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7243u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ac7243 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac7246u, 5u, 0xff93c149e9ull, 0x0ull);
    c->eip = 0xac7246u; recomp_jump(c, 0x403394u); return;  /* 00ac7246 JMP 0x403394 */
}
void fn_00ac724b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac724bu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ac724b LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ac7251u, 5u, 0xff93c6cde9ull, 0x0ull);
    c->eip = 0xac7251u; recomp_jump(c, 0x403923u); return;  /* 00ac7251 JMP 0x403923 */
}
void fn_00ac7256(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7256u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ac7256 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac7259u, 5u, 0xff93c136e9ull, 0x0ull);
    c->eip = 0xac7259u; recomp_jump(c, 0x403394u); return;  /* 00ac7259 JMP 0x403394 */
}
void fn_00ac725e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac725eu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac725e LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac7261u, 5u, 0xff93c6bde9ull, 0x0ull);
    c->eip = 0xac7261u; recomp_jump(c, 0x403923u); return;  /* 00ac7261 JMP 0x403923 */
}
void fn_00ac7266(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7266u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ac7266 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac7269u, 5u, 0xff93c126e9ull, 0x0ull);
    c->eip = 0xac7269u; recomp_jump(c, 0x403394u); return;  /* 00ac7269 JMP 0x403394 */
}
void fn_00ac726e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac726eu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ac726e LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ac7274u, 5u, 0xff93c6aae9ull, 0x0ull);
    c->eip = 0xac7274u; recomp_jump(c, 0x403923u); return;  /* 00ac7274 JMP 0x403923 */
}
void fn_00ac7279(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7279u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ac7279 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac727cu, 5u, 0xff93c113e9ull, 0x0ull);
    c->eip = 0xac727cu; recomp_jump(c, 0x403394u); return;  /* 00ac727c JMP 0x403394 */
}
void fn_00ac7281(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7281u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ac7281 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ac7287u, 5u, 0xff93c697e9ull, 0x0ull);
    c->eip = 0xac7287u; recomp_jump(c, 0x403923u); return;  /* 00ac7287 JMP 0x403923 */
}
void fn_00ac7298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7298u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac7298 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac729bu, 5u, 0xff94d2c9e9ull, 0x0ull);
    c->eip = 0xac729bu; recomp_jump(c, 0x414569u); return;  /* 00ac729b JMP 0x414569 */
}
void fn_00ac72a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac72a0u, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 00ac72a0 LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00ac72a6u, 5u, 0xff93c678e9ull, 0x0ull);
    c->eip = 0xac72a6u; recomp_jump(c, 0x403923u); return;  /* 00ac72a6 JMP 0x403923 */
}
void fn_00ac72ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac72abu, 6u, 0xfffffe248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe24u);  /* 00ac72ab LEA ECX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x00ac72b1u, 5u, 0xff93c66de9ull, 0x0ull);
    c->eip = 0xac72b1u; recomp_jump(c, 0x403923u); return;  /* 00ac72b1 JMP 0x403923 */
}
void fn_00ac72b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac72b6u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac72b6 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac72b9u, 5u, 0xff93c665e9ull, 0x0ull);
    c->eip = 0xac72b9u; recomp_jump(c, 0x403923u); return;  /* 00ac72b9 JMP 0x403923 */
}
void fn_00ac72be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac72beu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00ac72be LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00ac72c4u, 5u, 0xffa4146ce9ull, 0x0ull);
    c->eip = 0xac72c4u; recomp_jump(c, 0x508735u); return;  /* 00ac72c4 JMP 0x508735 */
}
void fn_00ac72c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac72c9u, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00ac72c9 LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00ac72cfu, 5u, 0xffa41461e9ull, 0x0ull);
    c->eip = 0xac72cfu; recomp_jump(c, 0x508735u); return;  /* 00ac72cf JMP 0x508735 */
}
void fn_00ac72d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac72d4u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00ac72d4 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00ac72dau, 5u, 0xffa41456e9ull, 0x0ull);
    c->eip = 0xac72dau; recomp_jump(c, 0x508735u); return;  /* 00ac72da JMP 0x508735 */
}
void fn_00ac72df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac72dfu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ac72df LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ac72e5u, 5u, 0xffa4144be9ull, 0x0ull);
    c->eip = 0xac72e5u; recomp_jump(c, 0x508735u); return;  /* 00ac72e5 JMP 0x508735 */
}
void fn_00ac72ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac72eau, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00ac72ea LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00ac72f0u, 5u, 0xffa41440e9ull, 0x0ull);
    c->eip = 0xac72f0u; recomp_jump(c, 0x508735u); return;  /* 00ac72f0 JMP 0x508735 */
}
void fn_00ac72f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac72f5u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00ac72f5 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00ac72fbu, 5u, 0xffa41435e9ull, 0x0ull);
    c->eip = 0xac72fbu; recomp_jump(c, 0x508735u); return;  /* 00ac72fb JMP 0x508735 */
}
void fn_00ac7300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7300u, 6u, 0xfffffe808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe80u);  /* 00ac7300 LEA ECX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x00ac7306u, 5u, 0xffa4142ae9ull, 0x0ull);
    c->eip = 0xac7306u; recomp_jump(c, 0x508735u); return;  /* 00ac7306 JMP 0x508735 */
}
void fn_00ac730b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac730bu, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 00ac730b LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00ac7311u, 5u, 0xffa4141fe9ull, 0x0ull);
    c->eip = 0xac7311u; recomp_jump(c, 0x508735u); return;  /* 00ac7311 JMP 0x508735 */
}
void fn_00ac7316(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7316u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00ac7316 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00ac731cu, 5u, 0xffa41414e9ull, 0x0ull);
    c->eip = 0xac731cu; recomp_jump(c, 0x508735u); return;  /* 00ac731c JMP 0x508735 */
}
void fn_00ac7321(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7321u, 6u, 0xfffffe948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 00ac7321 LEA ECX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x00ac7327u, 5u, 0xffa41409e9ull, 0x0ull);
    c->eip = 0xac7327u; recomp_jump(c, 0x508735u); return;  /* 00ac7327 JMP 0x508735 */
}
void fn_00ac732c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac732cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac732c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac732fu, 5u, 0xffa785bde9ull, 0x0ull);
    c->eip = 0xac732fu; recomp_jump(c, 0x53f8f1u); return;  /* 00ac732f JMP 0x53f8f1 */
}
void fn_00ac7334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7334u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7334 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7337u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ac7337 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac733au, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac733a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac733cu, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac734d; }  /* 00ac733c JE 0xac734d */
    s3_instruction(c, 0x00ac7342u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ac7342 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ac7348u, 5u, 0xff93ef92e9ull, 0x0ull);
    c->eip = 0xac7348u; recomp_jump(c, 0x4062dfu); return;  /* 00ac7348 JMP 0x4062df */
L_00ac734d: ;
    s3_instruction(c, 0x00ac734du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac734d RET */
}
void fn_00ac734e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac734eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac734e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7351u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ac7351 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7354u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac7354 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7356u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac7364; }  /* 00ac7356 JE 0xac7364 */
    s3_instruction(c, 0x00ac735cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac735c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac735fu, 5u, 0xff93ef7be9ull, 0x0ull);
    c->eip = 0xac735fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac735f JMP 0x4062df */
L_00ac7364: ;
    s3_instruction(c, 0x00ac7364u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7364 RET */
}
void fn_00ac7365(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7365u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7365 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7368u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00ac7368 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac736bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac736b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac736du, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac737e; }  /* 00ac736d JE 0xac737e */
    s3_instruction(c, 0x00ac7373u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ac7373 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ac7379u, 5u, 0xff93ef61e9ull, 0x0ull);
    c->eip = 0xac7379u; recomp_jump(c, 0x4062dfu); return;  /* 00ac7379 JMP 0x4062df */
L_00ac737e: ;
    s3_instruction(c, 0x00ac737eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac737e RET */
}
void fn_00ac737f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac737fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac737f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7382u, 3u, 0x8e083ull, 0x0ull);
    {   /* 00ac7382 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7385u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac7385 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7387u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac7398; }  /* 00ac7387 JE 0xac7398 */
    s3_instruction(c, 0x00ac738du, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ac738d LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ac7393u, 5u, 0xff93ef47e9ull, 0x0ull);
    c->eip = 0xac7393u; recomp_jump(c, 0x4062dfu); return;  /* 00ac7393 JMP 0x4062df */
L_00ac7398: ;
    s3_instruction(c, 0x00ac7398u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7398 RET */
}
void fn_00ac7399(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7399u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7399 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac739cu, 3u, 0x10e083ull, 0x0ull);
    {   /* 00ac739c AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac739fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac739f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac73a1u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac73b2; }  /* 00ac73a1 JE 0xac73b2 */
    s3_instruction(c, 0x00ac73a7u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ac73a7 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ac73adu, 5u, 0xff93ef2de9ull, 0x0ull);
    c->eip = 0xac73adu; recomp_jump(c, 0x4062dfu); return;  /* 00ac73ad JMP 0x4062df */
L_00ac73b2: ;
    s3_instruction(c, 0x00ac73b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac73b2 RET */
}
void fn_00ac73b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac73b3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac73b3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac73b6u, 3u, 0x20e083ull, 0x0ull);
    {   /* 00ac73b6 AND EAX,0x20 */
        uint32_t r_ = (c->r[0] & 0x20u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac73b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac73b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac73bbu, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac73cc; }  /* 00ac73bb JE 0xac73cc */
    s3_instruction(c, 0x00ac73c1u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ac73c1 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ac73c7u, 5u, 0xff93ef13e9ull, 0x0ull);
    c->eip = 0xac73c7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac73c7 JMP 0x4062df */
L_00ac73cc: ;
    s3_instruction(c, 0x00ac73ccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac73cc RET */
}
void fn_00ac73cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac73cdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac73cd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac73d0u, 3u, 0x40e083ull, 0x0ull);
    {   /* 00ac73d0 AND EAX,0x40 */
        uint32_t r_ = (c->r[0] & 0x40u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac73d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac73d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac73d5u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac73e6; }  /* 00ac73d5 JE 0xac73e6 */
    s3_instruction(c, 0x00ac73dbu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ac73db LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ac73e1u, 5u, 0xff93eef9e9ull, 0x0ull);
    c->eip = 0xac73e1u; recomp_jump(c, 0x4062dfu); return;  /* 00ac73e1 JMP 0x4062df */
L_00ac73e6: ;
    s3_instruction(c, 0x00ac73e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac73e6 RET */
}
void fn_00ac73e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac73e7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac73e7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac73eau, 5u, 0x8025ull, 0x0ull);
    {   /* 00ac73ea AND EAX,0x80 */
        uint32_t r_ = (c->r[0] & 0x80u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac73efu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac73ef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac73f1u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac7402; }  /* 00ac73f1 JE 0xac7402 */
    s3_instruction(c, 0x00ac73f7u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ac73f7 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ac73fdu, 5u, 0xff93eedde9ull, 0x0ull);
    c->eip = 0xac73fdu; recomp_jump(c, 0x4062dfu); return;  /* 00ac73fd JMP 0x4062df */
L_00ac7402: ;
    s3_instruction(c, 0x00ac7402u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7402 RET */
}
void fn_00ac7403(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7403u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7403 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7406u, 5u, 0x10025ull, 0x0ull);
    {   /* 00ac7406 AND EAX,0x100 */
        uint32_t r_ = (c->r[0] & 0x100u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac740bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac740b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac740du, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac741b; }  /* 00ac740d JE 0xac741b */
    s3_instruction(c, 0x00ac7413u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac7413 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac7416u, 5u, 0xff93eec4e9ull, 0x0ull);
    c->eip = 0xac7416u; recomp_jump(c, 0x4062dfu); return;  /* 00ac7416 JMP 0x4062df */
L_00ac741b: ;
    s3_instruction(c, 0x00ac741bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac741b RET */
}
void fn_00ac741c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac741cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac741c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac741fu, 5u, 0x20025ull, 0x0ull);
    {   /* 00ac741f AND EAX,0x200 */
        uint32_t r_ = (c->r[0] & 0x200u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7424u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac7424 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7426u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac7437; }  /* 00ac7426 JE 0xac7437 */
    s3_instruction(c, 0x00ac742cu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ac742c LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ac7432u, 5u, 0xff93eea8e9ull, 0x0ull);
    c->eip = 0xac7432u; recomp_jump(c, 0x4062dfu); return;  /* 00ac7432 JMP 0x4062df */
L_00ac7437: ;
    s3_instruction(c, 0x00ac7437u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7437 RET */
}
void fn_00ac7438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7438u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7438 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac743bu, 5u, 0x40025ull, 0x0ull);
    {   /* 00ac743b AND EAX,0x400 */
        uint32_t r_ = (c->r[0] & 0x400u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7440u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac7440 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7442u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac7450; }  /* 00ac7442 JE 0xac7450 */
    s3_instruction(c, 0x00ac7448u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac7448 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac744bu, 5u, 0xff93ee8fe9ull, 0x0ull);
    c->eip = 0xac744bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac744b JMP 0x4062df */
L_00ac7450: ;
    s3_instruction(c, 0x00ac7450u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7450 RET */
}
void fn_00ac7451(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7451u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7451 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7454u, 5u, 0x80025ull, 0x0ull);
    {   /* 00ac7454 AND EAX,0x800 */
        uint32_t r_ = (c->r[0] & 0x800u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7459u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac7459 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac745bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac7469; }  /* 00ac745b JE 0xac7469 */
    s3_instruction(c, 0x00ac7461u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac7461 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac7464u, 5u, 0xff93ee76e9ull, 0x0ull);
    c->eip = 0xac7464u; recomp_jump(c, 0x4062dfu); return;  /* 00ac7464 JMP 0x4062df */
L_00ac7469: ;
    s3_instruction(c, 0x00ac7469u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7469 RET */
}
void fn_00ac746a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac746au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac746a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac746du, 5u, 0x100025ull, 0x0ull);
    {   /* 00ac746d AND EAX,0x1000 */
        uint32_t r_ = (c->r[0] & 0x1000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7472u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac7472 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7474u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac7482; }  /* 00ac7474 JE 0xac7482 */
    s3_instruction(c, 0x00ac747au, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac747a LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac747du, 5u, 0xff93ee5de9ull, 0x0ull);
    c->eip = 0xac747du; recomp_jump(c, 0x4062dfu); return;  /* 00ac747d JMP 0x4062df */
L_00ac7482: ;
    s3_instruction(c, 0x00ac7482u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7482 RET */
}
void fn_00ac7483(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7483u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7483 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7486u, 5u, 0x200025ull, 0x0ull);
    {   /* 00ac7486 AND EAX,0x2000 */
        uint32_t r_ = (c->r[0] & 0x2000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac748bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac748b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac748du, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac749b; }  /* 00ac748d JE 0xac749b */
    s3_instruction(c, 0x00ac7493u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac7493 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac7496u, 5u, 0xff93ee44e9ull, 0x0ull);
    c->eip = 0xac7496u; recomp_jump(c, 0x4062dfu); return;  /* 00ac7496 JMP 0x4062df */
L_00ac749b: ;
    s3_instruction(c, 0x00ac749bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac749b RET */
}
void fn_00ac749c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac749cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac749c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac749fu, 5u, 0x400025ull, 0x0ull);
    {   /* 00ac749f AND EAX,0x4000 */
        uint32_t r_ = (c->r[0] & 0x4000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac74a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac74a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac74a6u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac74b4; }  /* 00ac74a6 JE 0xac74b4 */
    s3_instruction(c, 0x00ac74acu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac74ac LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac74afu, 5u, 0xff93ee2be9ull, 0x0ull);
    c->eip = 0xac74afu; recomp_jump(c, 0x4062dfu); return;  /* 00ac74af JMP 0x4062df */
L_00ac74b4: ;
    s3_instruction(c, 0x00ac74b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac74b4 RET */
}
void fn_00ac74b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac74b5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac74b5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac74b8u, 5u, 0x800025ull, 0x0ull);
    {   /* 00ac74b8 AND EAX,0x8000 */
        uint32_t r_ = (c->r[0] & 0x8000u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac74bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac74bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac74bfu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac74cd; }  /* 00ac74bf JE 0xac74cd */
    s3_instruction(c, 0x00ac74c5u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac74c5 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac74c8u, 5u, 0xff93ee12e9ull, 0x0ull);
    c->eip = 0xac74c8u; recomp_jump(c, 0x4062dfu); return;  /* 00ac74c8 JMP 0x4062df */
L_00ac74cd: ;
    s3_instruction(c, 0x00ac74cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac74cd RET */
}
void fn_00ac74ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac74ceu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac74ce LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac74d1u, 5u, 0xff9d81d5e9ull, 0x0ull);
    c->eip = 0xac74d1u; recomp_jump(c, 0x49f6abu); return;  /* 00ac74d1 JMP 0x49f6ab */
}
void fn_00ac74d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac74d6u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00ac74d6 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00ac74dcu, 5u, 0xffa41254e9ull, 0x0ull);
    c->eip = 0xac74dcu; recomp_jump(c, 0x508735u); return;  /* 00ac74dc JMP 0x508735 */
}
void fn_00ac74e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac74e1u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00ac74e1 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00ac74e7u, 5u, 0xffa41249e9ull, 0x0ull);
    c->eip = 0xac74e7u; recomp_jump(c, 0x508735u); return;  /* 00ac74e7 JMP 0x508735 */
}
void fn_00ac74f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac74f8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac74f8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac74fbu, 5u, 0xff94d069e9ull, 0x0ull);
    c->eip = 0xac74fbu; recomp_jump(c, 0x414569u); return;  /* 00ac74fb JMP 0x414569 */
}
void fn_00ac7500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7500u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac7500 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac7503u, 5u, 0xff93c41be9ull, 0x0ull);
    c->eip = 0xac7503u; recomp_jump(c, 0x403923u); return;  /* 00ac7503 JMP 0x403923 */
}
void fn_00ac7508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7508u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac7508 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac750bu, 5u, 0xff94d059e9ull, 0x0ull);
    c->eip = 0xac750bu; recomp_jump(c, 0x414569u); return;  /* 00ac750b JMP 0x414569 */
}
void fn_00ac751c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac751cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac751c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac751fu, 5u, 0xff94d045e9ull, 0x0ull);
    c->eip = 0xac751fu; recomp_jump(c, 0x414569u); return;  /* 00ac751f JMP 0x414569 */
}
void fn_00ac7530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7530u, 6u, 0xfffffa388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa38u);  /* 00ac7530 LEA ECX,dword ptr [EBP + -0x5c8] */
    s3_instruction(c, 0x00ac7536u, 5u, 0xfff223abe9ull, 0x0ull);
    c->eip = 0xac7536u; recomp_jump(c, 0x9e98e6u); return;  /* 00ac7536 JMP 0x9e98e6 */
}
void fn_00ac7548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7548u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac7548 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac754bu, 5u, 0xff93ed8fe9ull, 0x0ull);
    c->eip = 0xac754bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac754b JMP 0x4062df */
}
void fn_00ac7550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7550u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac7550 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac7553u, 5u, 0xff93ed87e9ull, 0x0ull);
    c->eip = 0xac7553u; recomp_jump(c, 0x4062dfu); return;  /* 00ac7553 JMP 0x4062df */
}
void fn_00ac7558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7558u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac7558 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac755bu, 5u, 0xff93ed7fe9ull, 0x0ull);
    c->eip = 0xac755bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac755b JMP 0x4062df */
}
void fn_00ac7560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7560u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac7560 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac7563u, 5u, 0xff93ed77e9ull, 0x0ull);
    c->eip = 0xac7563u; recomp_jump(c, 0x4062dfu); return;  /* 00ac7563 JMP 0x4062df */
}
void fn_00ac7568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7568u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac7568 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac756bu, 5u, 0xff93ed6fe9ull, 0x0ull);
    c->eip = 0xac756bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac756b JMP 0x4062df */
}
void fn_00ac7570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7570u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac7570 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac7573u, 5u, 0xff93ed67e9ull, 0x0ull);
    c->eip = 0xac7573u; recomp_jump(c, 0x4062dfu); return;  /* 00ac7573 JMP 0x4062df */
}
void fn_00ac7578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7578u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac7578 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac757bu, 5u, 0xff93ed5fe9ull, 0x0ull);
    c->eip = 0xac757bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac757b JMP 0x4062df */
}
void fn_00ac7580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7580u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac7580 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac7583u, 5u, 0xff93ed57e9ull, 0x0ull);
    c->eip = 0xac7583u; recomp_jump(c, 0x4062dfu); return;  /* 00ac7583 JMP 0x4062df */
}
void fn_00ac7588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7588u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac7588 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac758bu, 5u, 0xff93ed4fe9ull, 0x0ull);
    c->eip = 0xac758bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac758b JMP 0x4062df */
}
void fn_00ac7590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7590u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac7590 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac7593u, 5u, 0xff93b0c6e9ull, 0x0ull);
    c->eip = 0xac7593u; recomp_jump(c, 0x40265eu); return;  /* 00ac7593 JMP 0x40265e */
}
void fn_00ac7598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7598u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac7598 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac759bu, 5u, 0xff93ed3fe9ull, 0x0ull);
    c->eip = 0xac759bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac759b JMP 0x4062df */
}
void fn_00ac75a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac75a0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac75a0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac75a3u, 5u, 0xff93b0b6e9ull, 0x0ull);
    c->eip = 0xac75a3u; recomp_jump(c, 0x40265eu); return;  /* 00ac75a3 JMP 0x40265e */
}
void fn_00ac75a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac75a8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac75a8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac75abu, 5u, 0xff93c373e9ull, 0x0ull);
    c->eip = 0xac75abu; recomp_jump(c, 0x403923u); return;  /* 00ac75ab JMP 0x403923 */
}
void fn_00ac75b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac75b0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac75b0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac75b3u, 5u, 0xff93c36be9ull, 0x0ull);
    c->eip = 0xac75b3u; recomp_jump(c, 0x403923u); return;  /* 00ac75b3 JMP 0x403923 */
}
void fn_00ac75b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac75b8u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac75b8 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac75bbu, 5u, 0xff93bdd4e9ull, 0x0ull);
    c->eip = 0xac75bbu; recomp_jump(c, 0x403394u); return;  /* 00ac75bb JMP 0x403394 */
}
void fn_00ac75c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac75c0u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac75c0 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac75c3u, 5u, 0xff93c35be9ull, 0x0ull);
    c->eip = 0xac75c3u; recomp_jump(c, 0x403923u); return;  /* 00ac75c3 JMP 0x403923 */
}
void fn_00ac75c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac75c8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac75c8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac75cbu, 5u, 0xff93b05ee9ull, 0x0ull);
    c->eip = 0xac75cbu; recomp_jump(c, 0x40262eu); return;  /* 00ac75cb JMP 0x40262e */
}
void fn_00ac75d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac75d0u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac75d0 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac75d3u, 5u, 0xff93bdbce9ull, 0x0ull);
    c->eip = 0xac75d3u; recomp_jump(c, 0x403394u); return;  /* 00ac75d3 JMP 0x403394 */
}
void fn_00ac75d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac75d8u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac75d8 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac75dbu, 5u, 0xff93c343e9ull, 0x0ull);
    c->eip = 0xac75dbu; recomp_jump(c, 0x403923u); return;  /* 00ac75db JMP 0x403923 */
}
void fn_00ac75e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac75e0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac75e0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac75e3u, 5u, 0xff93ecf7e9ull, 0x0ull);
    c->eip = 0xac75e3u; recomp_jump(c, 0x4062dfu); return;  /* 00ac75e3 JMP 0x4062df */
}
void fn_00ac75e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac75e8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac75e8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac75ebu, 5u, 0xff93ecefe9ull, 0x0ull);
    c->eip = 0xac75ebu; recomp_jump(c, 0x4062dfu); return;  /* 00ac75eb JMP 0x4062df */
}
void fn_00ac75fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac75fcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac75fc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac75ffu, 5u, 0xff95d100e9ull, 0x0ull);
    c->eip = 0xac75ffu; recomp_jump(c, 0x424704u); return;  /* 00ac75ff JMP 0x424704 */
}
void fn_00ac7610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7610u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7610 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7613u, 5u, 0xffd96222e9ull, 0x0ull);
    c->eip = 0xac7613u; recomp_jump(c, 0x85d83au); return;  /* 00ac7613 JMP 0x85d83a */
}
void fn_00ac7624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7624u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac7624 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7627u, 5u, 0xff93bb5fe9ull, 0x0ull);
    c->eip = 0xac7627u; recomp_jump(c, 0x40318bu); return;  /* 00ac7627 JMP 0x40318b */
}
void fn_00ac7638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7638u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7638 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac763bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac763b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac763eu, 5u, 0xffa26408e9ull, 0x0ull);
    c->eip = 0xac763eu; recomp_jump(c, 0x4eda4bu); return;  /* 00ac763e JMP 0x4eda4b */
}
void fn_00ac7643(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7643u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ac7643 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7648u, 2u, 0x26aull, 0x0ull);
    {   /* 00ac7648 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac764au, 2u, 0x86aull, 0x0ull);
    {   /* 00ac764a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac764cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac764c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac764fu, 3u, 0x7cc083ull, 0x0ull);
    {   /* 00ac764f ADD EAX,0x7c */
        uint32_t a_ = c->r[0], b_ = 0x7cu;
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
    s3_instruction(c, 0x00ac7652u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac7652 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7653u, 5u, 0xfff99a40e8ull, 0x0ull);
    {   /* 00ac7653 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac7658u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac7658u);
    s3_instruction(c, 0x00ac7658u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7658 RET */
}
void fn_00ac7664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7664u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7664 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7667u, 5u, 0xffa263dfe9ull, 0x0ull);
    c->eip = 0xac7667u; recomp_jump(c, 0x4eda4bu); return;  /* 00ac7667 JMP 0x4eda4b */
}
void fn_00ac7678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7678u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac7678 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac767bu, 5u, 0xff93afdee9ull, 0x0ull);
    c->eip = 0xac767bu; recomp_jump(c, 0x40265eu); return;  /* 00ac767b JMP 0x40265e */
}
void fn_00ac7680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7680u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac7680 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac7683u, 5u, 0xff93c29be9ull, 0x0ull);
    c->eip = 0xac7683u; recomp_jump(c, 0x403923u); return;  /* 00ac7683 JMP 0x403923 */
}
void fn_00ac7688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7688u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac7688 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac768bu, 5u, 0xff93c293e9ull, 0x0ull);
    c->eip = 0xac768bu; recomp_jump(c, 0x403923u); return;  /* 00ac768b JMP 0x403923 */
}
void fn_00ac7690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7690u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac7690 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac7693u, 5u, 0xff93c28be9ull, 0x0ull);
    c->eip = 0xac7693u; recomp_jump(c, 0x403923u); return;  /* 00ac7693 JMP 0x403923 */
}
void fn_00ac7698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7698u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac7698 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac769bu, 5u, 0xff93c283e9ull, 0x0ull);
    c->eip = 0xac769bu; recomp_jump(c, 0x403923u); return;  /* 00ac769b JMP 0x403923 */
}
void fn_00ac76a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac76a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac76a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac76a3u, 5u, 0xff93bcece9ull, 0x0ull);
    c->eip = 0xac76a3u; recomp_jump(c, 0x403394u); return;  /* 00ac76a3 JMP 0x403394 */
}
void fn_00ac76a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac76a8u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ac76a8 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ac76aeu, 5u, 0xff93c270e9ull, 0x0ull);
    c->eip = 0xac76aeu; recomp_jump(c, 0x403923u); return;  /* 00ac76ae JMP 0x403923 */
}
void fn_00ac76b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac76b3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac76b3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac76b6u, 5u, 0xff94ceaee9ull, 0x0ull);
    c->eip = 0xac76b6u; recomp_jump(c, 0x414569u); return;  /* 00ac76b6 JMP 0x414569 */
}
void fn_00ac76bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac76bbu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac76bb LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac76beu, 5u, 0xff93c260e9ull, 0x0ull);
    c->eip = 0xac76beu; recomp_jump(c, 0x403923u); return;  /* 00ac76be JMP 0x403923 */
}
void fn_00ac76c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac76c3u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac76c3 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac76c6u, 5u, 0xff93c258e9ull, 0x0ull);
    c->eip = 0xac76c6u; recomp_jump(c, 0x403923u); return;  /* 00ac76c6 JMP 0x403923 */
}
void fn_00ac76cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac76cbu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac76cb LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac76ceu, 5u, 0xff93c250e9ull, 0x0ull);
    c->eip = 0xac76ceu; recomp_jump(c, 0x403923u); return;  /* 00ac76ce JMP 0x403923 */
}
void fn_00ac76d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac76d3u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac76d3 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac76d6u, 5u, 0xff93bcb9e9ull, 0x0ull);
    c->eip = 0xac76d6u; recomp_jump(c, 0x403394u); return;  /* 00ac76d6 JMP 0x403394 */
}
void fn_00ac76db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac76dbu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac76db LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac76deu, 5u, 0xff93c240e9ull, 0x0ull);
    c->eip = 0xac76deu; recomp_jump(c, 0x403923u); return;  /* 00ac76de JMP 0x403923 */
}
void fn_00ac76e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac76e3u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac76e3 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac76e6u, 5u, 0xff93c238e9ull, 0x0ull);
    c->eip = 0xac76e6u; recomp_jump(c, 0x403923u); return;  /* 00ac76e6 JMP 0x403923 */
}
void fn_00ac76eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac76ebu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac76eb LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac76eeu, 5u, 0xff93c230e9ull, 0x0ull);
    c->eip = 0xac76eeu; recomp_jump(c, 0x403923u); return;  /* 00ac76ee JMP 0x403923 */
}
void fn_00ac76f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac76f3u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac76f3 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac76f6u, 5u, 0xff93c228e9ull, 0x0ull);
    c->eip = 0xac76f6u; recomp_jump(c, 0x403923u); return;  /* 00ac76f6 JMP 0x403923 */
}
void fn_00ac76fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac76fbu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac76fb MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac76feu, 5u, 0xff93bc91e9ull, 0x0ull);
    c->eip = 0xac76feu; recomp_jump(c, 0x403394u); return;  /* 00ac76fe JMP 0x403394 */
}
void fn_00ac7703(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7703u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac7703 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac7706u, 5u, 0xff93c218e9ull, 0x0ull);
    c->eip = 0xac7706u; recomp_jump(c, 0x403923u); return;  /* 00ac7706 JMP 0x403923 */
}
void fn_00ac770b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac770bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac770b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac770eu, 5u, 0xff93c210e9ull, 0x0ull);
    c->eip = 0xac770eu; recomp_jump(c, 0x403923u); return;  /* 00ac770e JMP 0x403923 */
}
void fn_00ac7713(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7713u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac7713 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac7716u, 5u, 0xff95e422e9ull, 0x0ull);
    c->eip = 0xac7716u; recomp_jump(c, 0x425b3du); return;  /* 00ac7716 JMP 0x425b3d */
}
void fn_00ac771b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac771bu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ac771b PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac771eu, 5u, 0xff93aeefe8ull, 0x0ull);
    {   /* 00ac771e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac7723u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac7723u);
    s3_instruction(c, 0x00ac7723u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac7723 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac7724u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7724 RET */
}
void fn_00ac7725(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7725u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ac7725 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7728u, 5u, 0xff93aee5e8ull, 0x0ull);
    {   /* 00ac7728 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac772du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac772du);
    s3_instruction(c, 0x00ac772du, 1u, 0x59ull, 0x0ull);
    {   /* 00ac772d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac772eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac772e RET */
}
void fn_00ac773c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac773cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ac773c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ac773fu, 5u, 0xff94ce82e9ull, 0x0ull);
    c->eip = 0xac773fu; recomp_jump(c, 0x4145c6u); return;  /* 00ac773f JMP 0x4145c6 */
}
void fn_00ac7744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7744u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac7744 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac7747u, 5u, 0xff93c1d7e9ull, 0x0ull);
    c->eip = 0xac7747u; recomp_jump(c, 0x403923u); return;  /* 00ac7747 JMP 0x403923 */
}
void fn_00ac774c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac774cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac774c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac774fu, 5u, 0xff93c1cfe9ull, 0x0ull);
    c->eip = 0xac774fu; recomp_jump(c, 0x403923u); return;  /* 00ac774f JMP 0x403923 */
}
void fn_00ac7754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7754u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac7754 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac7757u, 5u, 0xff93c1c7e9ull, 0x0ull);
    c->eip = 0xac7757u; recomp_jump(c, 0x403923u); return;  /* 00ac7757 JMP 0x403923 */
}
void fn_00ac775c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac775cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac775c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac775fu, 5u, 0xff93c1bfe9ull, 0x0ull);
    c->eip = 0xac775fu; recomp_jump(c, 0x403923u); return;  /* 00ac775f JMP 0x403923 */
}
void fn_00ac7764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7764u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ac7764 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac7767u, 5u, 0xff94cdfde9ull, 0x0ull);
    c->eip = 0xac7767u; recomp_jump(c, 0x414569u); return;  /* 00ac7767 JMP 0x414569 */
}
void fn_00ac776c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac776cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac776c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac776fu, 5u, 0xff93aeeae9ull, 0x0ull);
    c->eip = 0xac776fu; recomp_jump(c, 0x40265eu); return;  /* 00ac776f JMP 0x40265e */
}
void fn_00ac7774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7774u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac7774 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac7777u, 5u, 0xff93c1a7e9ull, 0x0ull);
    c->eip = 0xac7777u; recomp_jump(c, 0x403923u); return;  /* 00ac7777 JMP 0x403923 */
}
void fn_00ac777c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac777cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac777c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac777fu, 5u, 0xff93c19fe9ull, 0x0ull);
    c->eip = 0xac777fu; recomp_jump(c, 0x403923u); return;  /* 00ac777f JMP 0x403923 */
}
void fn_00ac7784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7784u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac7784 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac7787u, 5u, 0xff93c197e9ull, 0x0ull);
    c->eip = 0xac7787u; recomp_jump(c, 0x403923u); return;  /* 00ac7787 JMP 0x403923 */
}
void fn_00ac778c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac778cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac778c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac778fu, 5u, 0xff93c18fe9ull, 0x0ull);
    c->eip = 0xac778fu; recomp_jump(c, 0x403923u); return;  /* 00ac778f JMP 0x403923 */
}
void fn_00ac7794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7794u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac7794 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac7797u, 5u, 0xff93c187e9ull, 0x0ull);
    c->eip = 0xac7797u; recomp_jump(c, 0x403923u); return;  /* 00ac7797 JMP 0x403923 */
}
void fn_00ac779c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac779cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac779c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac779fu, 5u, 0xff93c17fe9ull, 0x0ull);
    c->eip = 0xac779fu; recomp_jump(c, 0x403923u); return;  /* 00ac779f JMP 0x403923 */
}
void fn_00ac77a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac77a4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac77a4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac77a7u, 5u, 0xff93c177e9ull, 0x0ull);
    c->eip = 0xac77a7u; recomp_jump(c, 0x403923u); return;  /* 00ac77a7 JMP 0x403923 */
}
void fn_00ac77ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac77acu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac77ac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac77afu, 5u, 0xff93aeaae9ull, 0x0ull);
    c->eip = 0xac77afu; recomp_jump(c, 0x40265eu); return;  /* 00ac77af JMP 0x40265e */
}
void fn_00ac77b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac77b4u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac77b4 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac77b7u, 5u, 0xff93c167e9ull, 0x0ull);
    c->eip = 0xac77b7u; recomp_jump(c, 0x403923u); return;  /* 00ac77b7 JMP 0x403923 */
}
void fn_00ac77bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac77bcu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac77bc LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac77bfu, 5u, 0xff93c15fe9ull, 0x0ull);
    c->eip = 0xac77bfu; recomp_jump(c, 0x403923u); return;  /* 00ac77bf JMP 0x403923 */
}
void fn_00ac77d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac77d0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac77d0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac77d3u, 5u, 0xff93c14be9ull, 0x0ull);
    c->eip = 0xac77d3u; recomp_jump(c, 0x403923u); return;  /* 00ac77d3 JMP 0x403923 */
}
void fn_00ac77d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac77d8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac77d8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac77dbu, 5u, 0xff94cd89e9ull, 0x0ull);
    c->eip = 0xac77dbu; recomp_jump(c, 0x414569u); return;  /* 00ac77db JMP 0x414569 */
}
void fn_00ac77e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac77e0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac77e0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac77e3u, 5u, 0xffda04eee9ull, 0x0ull);
    c->eip = 0xac77e3u; recomp_jump(c, 0x867cd6u); return;  /* 00ac77e3 JMP 0x867cd6 */
}
void fn_00ac77e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac77e8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac77e8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac77ebu, 5u, 0xff94cd79e9ull, 0x0ull);
    c->eip = 0xac77ebu; recomp_jump(c, 0x414569u); return;  /* 00ac77eb JMP 0x414569 */
}
void fn_00ac77f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac77f0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac77f0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac77f3u, 5u, 0xff93c12be9ull, 0x0ull);
    c->eip = 0xac77f3u; recomp_jump(c, 0x403923u); return;  /* 00ac77f3 JMP 0x403923 */
}
void fn_00ac7804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7804u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac7804 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac7807u, 5u, 0xffda04cae9ull, 0x0ull);
    c->eip = 0xac7807u; recomp_jump(c, 0x867cd6u); return;  /* 00ac7807 JMP 0x867cd6 */
}
void fn_00ac780c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac780cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac780c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac780fu, 5u, 0xff93ae4ae9ull, 0x0ull);
    c->eip = 0xac780fu; recomp_jump(c, 0x40265eu); return;  /* 00ac780f JMP 0x40265e */
}
void fn_00ac7820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7820u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac7820 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac7823u, 5u, 0xffda04aee9ull, 0x0ull);
    c->eip = 0xac7823u; recomp_jump(c, 0x867cd6u); return;  /* 00ac7823 JMP 0x867cd6 */
}
void fn_00ac7834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7834u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac7834 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac7837u, 5u, 0xffda049ae9ull, 0x0ull);
    c->eip = 0xac7837u; recomp_jump(c, 0x867cd6u); return;  /* 00ac7837 JMP 0x867cd6 */
}
void fn_00ac783c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac783cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac783c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac783fu, 5u, 0xff93c0dfe9ull, 0x0ull);
    c->eip = 0xac783fu; recomp_jump(c, 0x403923u); return;  /* 00ac783f JMP 0x403923 */
}
void fn_00ac7844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7844u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac7844 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7847u, 5u, 0xff94cd1de9ull, 0x0ull);
    c->eip = 0xac7847u; recomp_jump(c, 0x414569u); return;  /* 00ac7847 JMP 0x414569 */
}
void fn_00ac784c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac784cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac784c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac784fu, 5u, 0xff93c0cfe9ull, 0x0ull);
    c->eip = 0xac784fu; recomp_jump(c, 0x403923u); return;  /* 00ac784f JMP 0x403923 */
}
void fn_00ac7854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7854u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac7854 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac7857u, 5u, 0xff93c0c7e9ull, 0x0ull);
    c->eip = 0xac7857u; recomp_jump(c, 0x403923u); return;  /* 00ac7857 JMP 0x403923 */
}
void fn_00ac7868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7868u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac7868 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac786bu, 5u, 0xffda0466e9ull, 0x0ull);
    c->eip = 0xac786bu; recomp_jump(c, 0x867cd6u); return;  /* 00ac786b JMP 0x867cd6 */
}
void fn_00ac787c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac787cu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ac787c LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ac7882u, 5u, 0xffda0469e9ull, 0x0ull);
    c->eip = 0xac7882u; recomp_jump(c, 0x867cf0u); return;  /* 00ac7882 JMP 0x867cf0 */
}
void fn_00ac7887(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7887u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00ac7887 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00ac788du, 5u, 0xff93c091e9ull, 0x0ull);
    c->eip = 0xac788du; recomp_jump(c, 0x403923u); return;  /* 00ac788d JMP 0x403923 */
}
void fn_00ac7892(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7892u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00ac7892 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00ac7898u, 5u, 0xff93c086e9ull, 0x0ull);
    c->eip = 0xac7898u; recomp_jump(c, 0x403923u); return;  /* 00ac7898 JMP 0x403923 */
}
void fn_00ac789d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac789du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac789d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac78a0u, 5u, 0xff93baefe9ull, 0x0ull);
    c->eip = 0xac78a0u; recomp_jump(c, 0x403394u); return;  /* 00ac78a0 JMP 0x403394 */
}
void fn_00ac78a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac78a5u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00ac78a5 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00ac78abu, 5u, 0xff93c073e9ull, 0x0ull);
    c->eip = 0xac78abu; recomp_jump(c, 0x403923u); return;  /* 00ac78ab JMP 0x403923 */
}
void fn_00ac78b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac78b0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac78b0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac78b3u, 5u, 0xff93ad76e9ull, 0x0ull);
    c->eip = 0xac78b3u; recomp_jump(c, 0x40262eu); return;  /* 00ac78b3 JMP 0x40262e */
}
void fn_00ac78b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac78b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac78b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac78bbu, 5u, 0xff93bad4e9ull, 0x0ull);
    c->eip = 0xac78bbu; recomp_jump(c, 0x403394u); return;  /* 00ac78bb JMP 0x403394 */
}
void fn_00ac78c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac78c0u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00ac78c0 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00ac78c6u, 5u, 0xff93c058e9ull, 0x0ull);
    c->eip = 0xac78c6u; recomp_jump(c, 0x403923u); return;  /* 00ac78c6 JMP 0x403923 */
}
void fn_00ac78cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac78cbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac78cb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac78ceu, 5u, 0xff93ad5be9ull, 0x0ull);
    c->eip = 0xac78ceu; recomp_jump(c, 0x40262eu); return;  /* 00ac78ce JMP 0x40262e */
}
void fn_00ac78d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac78d3u, 5u, 0x40262e68ull, 0x0ull);
    {   /* 00ac78d3 PUSH 0x40262e */
        uint32_t v_ = 0x40262eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac78d8u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac78d8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac78dau, 2u, 0x46aull, 0x0ull);
    {   /* 00ac78da PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac78dcu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00ac78dc LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac78dfu, 1u, 0x50ull, 0x0ull);
    {   /* 00ac78df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac78e0u, 5u, 0xfff997b3e8ull, 0x0ull);
    {   /* 00ac78e0 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac78e5u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac78e5u);
    s3_instruction(c, 0x00ac78e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac78e5 RET */
}
void fn_00ac78e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac78e6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac78e6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac78e9u, 5u, 0xff93baa6e9ull, 0x0ull);
    c->eip = 0xac78e9u; recomp_jump(c, 0x403394u); return;  /* 00ac78e9 JMP 0x403394 */
}
void fn_00ac78ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac78eeu, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00ac78ee LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00ac78f4u, 5u, 0xff93c02ae9ull, 0x0ull);
    c->eip = 0xac78f4u; recomp_jump(c, 0x403923u); return;  /* 00ac78f4 JMP 0x403923 */
}
void fn_00ac78f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac78f9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac78f9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac78fcu, 5u, 0xff93ba93e9ull, 0x0ull);
    c->eip = 0xac78fcu; recomp_jump(c, 0x403394u); return;  /* 00ac78fc JMP 0x403394 */
}
void fn_00ac7901(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7901u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00ac7901 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00ac7907u, 5u, 0xff93c017e9ull, 0x0ull);
    c->eip = 0xac7907u; recomp_jump(c, 0x403923u); return;  /* 00ac7907 JMP 0x403923 */
}
void fn_00ac790c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac790cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac790c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac790fu, 5u, 0xff93ba80e9ull, 0x0ull);
    c->eip = 0xac790fu; recomp_jump(c, 0x403394u); return;  /* 00ac790f JMP 0x403394 */
}
void fn_00ac7914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7914u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00ac7914 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00ac791au, 5u, 0xff93c004e9ull, 0x0ull);
    c->eip = 0xac791au; recomp_jump(c, 0x403923u); return;  /* 00ac791a JMP 0x403923 */
}
void fn_00ac791f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac791fu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac791f LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac7922u, 5u, 0xffda03afe9ull, 0x0ull);
    c->eip = 0xac7922u; recomp_jump(c, 0x867cd6u); return;  /* 00ac7922 JMP 0x867cd6 */
}
void fn_00ac7927(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7927u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7927 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac792au, 5u, 0xff93ba65e9ull, 0x0ull);
    c->eip = 0xac792au; recomp_jump(c, 0x403394u); return;  /* 00ac792a JMP 0x403394 */
}
void fn_00ac792f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac792fu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac792f LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac7935u, 5u, 0xff93bfe9e9ull, 0x0ull);
    c->eip = 0xac7935u; recomp_jump(c, 0x403923u); return;  /* 00ac7935 JMP 0x403923 */
}
void fn_00ac793a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac793au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac793a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac793du, 5u, 0xff94cc27e9ull, 0x0ull);
    c->eip = 0xac793du; recomp_jump(c, 0x414569u); return;  /* 00ac793d JMP 0x414569 */
}
void fn_00ac7942(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7942u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7942 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7945u, 5u, 0xff93ba4ae9ull, 0x0ull);
    c->eip = 0xac7945u; recomp_jump(c, 0x403394u); return;  /* 00ac7945 JMP 0x403394 */
}
void fn_00ac794a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac794au, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ac794a LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ac7950u, 5u, 0xff93bfcee9ull, 0x0ull);
    c->eip = 0xac7950u; recomp_jump(c, 0x403923u); return;  /* 00ac7950 JMP 0x403923 */
}
void fn_00ac7955(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7955u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7955 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7958u, 5u, 0xff93ba37e9ull, 0x0ull);
    c->eip = 0xac7958u; recomp_jump(c, 0x403394u); return;  /* 00ac7958 JMP 0x403394 */
}
void fn_00ac795d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac795du, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ac795d LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ac7963u, 5u, 0xff93bfbbe9ull, 0x0ull);
    c->eip = 0xac7963u; recomp_jump(c, 0x403923u); return;  /* 00ac7963 JMP 0x403923 */
}
void fn_00ac7968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7968u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac7968 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac796bu, 5u, 0xff93bfb3e9ull, 0x0ull);
    c->eip = 0xac796bu; recomp_jump(c, 0x403923u); return;  /* 00ac796b JMP 0x403923 */
}
void fn_00ac7970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7970u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac7970 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac7973u, 5u, 0xff93bfabe9ull, 0x0ull);
    c->eip = 0xac7973u; recomp_jump(c, 0x403923u); return;  /* 00ac7973 JMP 0x403923 */
}
void fn_00ac7978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7978u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ac7978 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac797bu, 5u, 0xff93ba14e9ull, 0x0ull);
    c->eip = 0xac797bu; recomp_jump(c, 0x403394u); return;  /* 00ac797b JMP 0x403394 */
}
void fn_00ac7980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7980u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ac7980 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ac7986u, 5u, 0xff93bf98e9ull, 0x0ull);
    c->eip = 0xac7986u; recomp_jump(c, 0x403923u); return;  /* 00ac7986 JMP 0x403923 */
}
void fn_00ac798b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac798bu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac798b LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac798eu, 5u, 0xff93ac9be9ull, 0x0ull);
    c->eip = 0xac798eu; recomp_jump(c, 0x40262eu); return;  /* 00ac798e JMP 0x40262e */
}
void fn_00ac7993(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7993u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7993 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7996u, 5u, 0xff93b9f9e9ull, 0x0ull);
    c->eip = 0xac7996u; recomp_jump(c, 0x403394u); return;  /* 00ac7996 JMP 0x403394 */
}
void fn_00ac799b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac799bu, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ac799b LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ac79a1u, 5u, 0xff93bf7de9ull, 0x0ull);
    c->eip = 0xac79a1u; recomp_jump(c, 0x403923u); return;  /* 00ac79a1 JMP 0x403923 */
}
void fn_00ac79a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac79a6u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac79a6 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac79a9u, 5u, 0xff93ac80e9ull, 0x0ull);
    c->eip = 0xac79a9u; recomp_jump(c, 0x40262eu); return;  /* 00ac79a9 JMP 0x40262e */
}
void fn_00ac79ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac79aeu, 5u, 0x40262e68ull, 0x0ull);
    {   /* 00ac79ae PUSH 0x40262e */
        uint32_t v_ = 0x40262eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac79b3u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac79b3 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac79b5u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac79b5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac79b7u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00ac79b7 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ac79bdu, 1u, 0x50ull, 0x0ull);
    {   /* 00ac79bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac79beu, 5u, 0xfff996d5e8ull, 0x0ull);
    {   /* 00ac79be CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac79c3u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac79c3u);
    s3_instruction(c, 0x00ac79c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac79c3 RET */
}
void fn_00ac79c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac79c4u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ac79c4 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac79c7u, 5u, 0xff93b9c8e9ull, 0x0ull);
    c->eip = 0xac79c7u; recomp_jump(c, 0x403394u); return;  /* 00ac79c7 JMP 0x403394 */
}
void fn_00ac79cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac79ccu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac79cc LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac79d2u, 5u, 0xff93bf4ce9ull, 0x0ull);
    c->eip = 0xac79d2u; recomp_jump(c, 0x403923u); return;  /* 00ac79d2 JMP 0x403923 */
}
void fn_00ac79d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac79d7u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ac79d7 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac79dau, 5u, 0xff93b9b5e9ull, 0x0ull);
    c->eip = 0xac79dau; recomp_jump(c, 0x403394u); return;  /* 00ac79da JMP 0x403394 */
}
void fn_00ac79df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac79dfu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac79df LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac79e5u, 5u, 0xff93bf39e9ull, 0x0ull);
    c->eip = 0xac79e5u; recomp_jump(c, 0x403923u); return;  /* 00ac79e5 JMP 0x403923 */
}
void fn_00ac79ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac79eau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac79ea LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac79edu, 5u, 0xffda02e4e9ull, 0x0ull);
    c->eip = 0xac79edu; recomp_jump(c, 0x867cd6u); return;  /* 00ac79ed JMP 0x867cd6 */
}
void fn_00ac79f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac79f2u, 3u, 0xa44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa4u));  /* 00ac79f2 MOV ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac79f5u, 5u, 0xff93b99ae9ull, 0x0ull);
    c->eip = 0xac79f5u; recomp_jump(c, 0x403394u); return;  /* 00ac79f5 JMP 0x403394 */
}
void fn_00ac79fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac79fau, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac79fa LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac7a00u, 5u, 0xff93bf1ee9ull, 0x0ull);
    c->eip = 0xac7a00u; recomp_jump(c, 0x403923u); return;  /* 00ac7a00 JMP 0x403923 */
}
void fn_00ac7a05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7a05u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac7a05 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac7a08u, 5u, 0xff94cb5ce9ull, 0x0ull);
    c->eip = 0xac7a08u; recomp_jump(c, 0x414569u); return;  /* 00ac7a08 JMP 0x414569 */
}
void fn_00ac7a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7a18u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac7a18 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac7a1bu, 5u, 0xffda02b6e9ull, 0x0ull);
    c->eip = 0xac7a1bu; recomp_jump(c, 0x867cd6u); return;  /* 00ac7a1b JMP 0x867cd6 */
}
void fn_00ac7a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7a20u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ac7a20 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac7a23u, 5u, 0xff94cb9ee9ull, 0x0ull);
    c->eip = 0xac7a23u; recomp_jump(c, 0x4145c6u); return;  /* 00ac7a23 JMP 0x4145c6 */
}
void fn_00ac7a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7a28u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7a28 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7a2bu, 5u, 0xff94cb0de9ull, 0x0ull);
    c->eip = 0xac7a2bu; recomp_jump(c, 0x41453du); return;  /* 00ac7a2b JMP 0x41453d */
}
void fn_00ac7a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7a30u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac7a30 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac7a33u, 5u, 0xff93beebe9ull, 0x0ull);
    c->eip = 0xac7a33u; recomp_jump(c, 0x403923u); return;  /* 00ac7a33 JMP 0x403923 */
}
void fn_00ac7a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7a38u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac7a38 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac7a3bu, 5u, 0xff93bee3e9ull, 0x0ull);
    c->eip = 0xac7a3bu; recomp_jump(c, 0x403923u); return;  /* 00ac7a3b JMP 0x403923 */
}
void fn_00ac7a4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7a4cu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ac7a4c LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ac7a52u, 5u, 0xff93becce9ull, 0x0ull);
    c->eip = 0xac7a52u; recomp_jump(c, 0x403923u); return;  /* 00ac7a52 JMP 0x403923 */
}
void fn_00ac7a57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7a57u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac7a57 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac7a5au, 5u, 0xff93bec4e9ull, 0x0ull);
    c->eip = 0xac7a5au; recomp_jump(c, 0x403923u); return;  /* 00ac7a5a JMP 0x403923 */
}
void fn_00ac7a5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7a5fu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ac7a5f MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac7a62u, 5u, 0xff93b92de9ull, 0x0ull);
    c->eip = 0xac7a62u; recomp_jump(c, 0x403394u); return;  /* 00ac7a62 JMP 0x403394 */
}
void fn_00ac7a67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7a67u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ac7a67 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ac7a6du, 5u, 0xff93beb1e9ull, 0x0ull);
    c->eip = 0xac7a6du; recomp_jump(c, 0x403923u); return;  /* 00ac7a6d JMP 0x403923 */
}
void fn_00ac7a72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7a72u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac7a72 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac7a75u, 5u, 0xff93abb4e9ull, 0x0ull);
    c->eip = 0xac7a75u; recomp_jump(c, 0x40262eu); return;  /* 00ac7a75 JMP 0x40262e */
}
void fn_00ac7a7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7a7au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac7a7a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac7a7du, 5u, 0xff93b912e9ull, 0x0ull);
    c->eip = 0xac7a7du; recomp_jump(c, 0x403394u); return;  /* 00ac7a7d JMP 0x403394 */
}
void fn_00ac7a82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7a82u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00ac7a82 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00ac7a88u, 5u, 0xff93be96e9ull, 0x0ull);
    c->eip = 0xac7a88u; recomp_jump(c, 0x403923u); return;  /* 00ac7a88 JMP 0x403923 */
}
void fn_00ac7a8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7a8du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac7a8d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7a90u, 5u, 0xff93ab99e9ull, 0x0ull);
    c->eip = 0xac7a90u; recomp_jump(c, 0x40262eu); return;  /* 00ac7a90 JMP 0x40262e */
}
void fn_00ac7a95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7a95u, 5u, 0x40262e68ull, 0x0ull);
    {   /* 00ac7a95 PUSH 0x40262e */
        uint32_t v_ = 0x40262eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7a9au, 2u, 0x46aull, 0x0ull);
    {   /* 00ac7a9a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7a9cu, 2u, 0x46aull, 0x0ull);
    {   /* 00ac7a9c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7a9eu, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00ac7a9e LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac7aa1u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac7aa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7aa2u, 5u, 0xfff995f1e8ull, 0x0ull);
    {   /* 00ac7aa2 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac7aa7u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac7aa7u);
    s3_instruction(c, 0x00ac7aa7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7aa7 RET */
}
void fn_00ac7aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7aa8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac7aa8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac7aabu, 5u, 0xff93b8e4e9ull, 0x0ull);
    c->eip = 0xac7aabu; recomp_jump(c, 0x403394u); return;  /* 00ac7aab JMP 0x403394 */
}
void fn_00ac7ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7ab0u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ac7ab0 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ac7ab6u, 5u, 0xff93be68e9ull, 0x0ull);
    c->eip = 0xac7ab6u; recomp_jump(c, 0x403923u); return;  /* 00ac7ab6 JMP 0x403923 */
}
void fn_00ac7abb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7abbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac7abb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac7abeu, 5u, 0xff93b8d1e9ull, 0x0ull);
    c->eip = 0xac7abeu; recomp_jump(c, 0x403394u); return;  /* 00ac7abe JMP 0x403394 */
}
void fn_00ac7ac3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7ac3u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ac7ac3 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ac7ac9u, 5u, 0xff93be55e9ull, 0x0ull);
    c->eip = 0xac7ac9u; recomp_jump(c, 0x403923u); return;  /* 00ac7ac9 JMP 0x403923 */
}
void fn_00ac7ace(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7aceu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac7ace MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac7ad1u, 5u, 0xff93b8bee9ull, 0x0ull);
    c->eip = 0xac7ad1u; recomp_jump(c, 0x403394u); return;  /* 00ac7ad1 JMP 0x403394 */
}
void fn_00ac7ad6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7ad6u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ac7ad6 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ac7adcu, 5u, 0xff93be42e9ull, 0x0ull);
    c->eip = 0xac7adcu; recomp_jump(c, 0x403923u); return;  /* 00ac7adc JMP 0x403923 */
}
void fn_00ac7ae1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7ae1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac7ae1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac7ae4u, 5u, 0xff93b8abe9ull, 0x0ull);
    c->eip = 0xac7ae4u; recomp_jump(c, 0x403394u); return;  /* 00ac7ae4 JMP 0x403394 */
}
void fn_00ac7ae9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7ae9u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ac7ae9 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ac7aefu, 5u, 0xff93be2fe9ull, 0x0ull);
    c->eip = 0xac7aefu; recomp_jump(c, 0x403923u); return;  /* 00ac7aef JMP 0x403923 */
}
void fn_00ac7af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7af4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac7af4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac7af7u, 5u, 0xffda01dae9ull, 0x0ull);
    c->eip = 0xac7af7u; recomp_jump(c, 0x867cd6u); return;  /* 00ac7af7 JMP 0x867cd6 */
}
void fn_00ac7afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7afcu, 3u, 0x984d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff98u));  /* 00ac7afc MOV ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac7affu, 5u, 0xff93b890e9ull, 0x0ull);
    c->eip = 0xac7affu; recomp_jump(c, 0x403394u); return;  /* 00ac7aff JMP 0x403394 */
}
void fn_00ac7b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7b04u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00ac7b04 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00ac7b0au, 5u, 0xff93be14e9ull, 0x0ull);
    c->eip = 0xac7b0au; recomp_jump(c, 0x403923u); return;  /* 00ac7b0a JMP 0x403923 */
}
void fn_00ac7b0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7b0fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac7b0f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac7b12u, 5u, 0xff94ca52e9ull, 0x0ull);
    c->eip = 0xac7b12u; recomp_jump(c, 0x414569u); return;  /* 00ac7b12 JMP 0x414569 */
}
void fn_00ac7b24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7b24u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac7b24 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac7b27u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac7b27 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac7b2au, 5u, 0xffe64743e9ull, 0x0ull);
    c->eip = 0xac7b2au; recomp_jump(c, 0x92c272u); return;  /* 00ac7b2a JMP 0x92c272 */
}
void fn_00ac7b2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7b2fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac7b2f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac7b32u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac7b32 ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ac7b38u, 5u, 0xffda00e3e9ull, 0x0ull);
    c->eip = 0xac7b38u; recomp_jump(c, 0x867c20u); return;  /* 00ac7b38 JMP 0x867c20 */
}
void fn_00ac7b3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7b3du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac7b3d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac7b40u, 6u, 0x5bcc181ull, 0x0ull);
    {   /* 00ac7b40 ADD ECX,0x5bc */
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
    s3_instruction(c, 0x00ac7b46u, 5u, 0xff99b939e9ull, 0x0ull);
    c->eip = 0xac7b46u; recomp_jump(c, 0x463484u); return;  /* 00ac7b46 JMP 0x463484 */
}
void fn_00ac7b4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7b4bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac7b4b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac7b4eu, 6u, 0x5c0c181ull, 0x0ull);
    {   /* 00ac7b4e ADD ECX,0x5c0 */
        uint32_t a_ = c->r[1], b_ = 0x5c0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7b54u, 5u, 0xffe1f04ae9ull, 0x0ull);
    c->eip = 0xac7b54u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac7b54 JMP 0x8e6ba3 */
}
void fn_00ac7b59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7b59u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac7b59 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac7b5cu, 6u, 0xad4c181ull, 0x0ull);
    {   /* 00ac7b5c ADD ECX,0xad4 */
        uint32_t a_ = c->r[1], b_ = 0xad4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7b62u, 5u, 0xffda00d0e9ull, 0x0ull);
    c->eip = 0xac7b62u; recomp_jump(c, 0x867c37u); return;  /* 00ac7b62 JMP 0x867c37 */
}
void fn_00ac7b67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7b67u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac7b67 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac7b6au, 6u, 0xadcc181ull, 0x0ull);
    {   /* 00ac7b6a ADD ECX,0xadc */
        uint32_t a_ = c->r[1], b_ = 0xadcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7b70u, 5u, 0xffda010ce9ull, 0x0ull);
    c->eip = 0xac7b70u; recomp_jump(c, 0x867c81u); return;  /* 00ac7b70 JMP 0x867c81 */
}
void fn_00ac7b75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7b75u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac7b75 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac7b78u, 6u, 0xae4c181ull, 0x0ull);
    {   /* 00ac7b78 ADD ECX,0xae4 */
        uint32_t a_ = c->r[1], b_ = 0xae4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7b7eu, 5u, 0xff9abdcee9ull, 0x0ull);
    c->eip = 0xac7b7eu; recomp_jump(c, 0x473951u); return;  /* 00ac7b7e JMP 0x473951 */
}
void fn_00ac7b83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7b83u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ac7b83 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7b88u, 2u, 0x56aull, 0x0ull);
    {   /* 00ac7b88 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7b8au, 2u, 0x86aull, 0x0ull);
    {   /* 00ac7b8a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7b8cu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac7b8c MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac7b8fu, 5u, 0xaec05ull, 0x0ull);
    {   /* 00ac7b8f ADD EAX,0xaec */
        uint32_t a_ = c->r[0], b_ = 0xaecu;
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
    s3_instruction(c, 0x00ac7b94u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac7b94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7b95u, 5u, 0xfff994fee8ull, 0x0ull);
    {   /* 00ac7b95 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac7b9au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac7b9au);
    s3_instruction(c, 0x00ac7b9au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7b9a RET */
}
void fn_00ac7b9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7b9bu, 5u, 0x861d9868ull, 0x0ull);
    {   /* 00ac7b9b PUSH 0x861d98 */
        uint32_t v_ = 0x861d98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7ba0u, 2u, 0x36aull, 0x0ull);
    {   /* 00ac7ba0 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7ba2u, 2u, 0x86aull, 0x0ull);
    {   /* 00ac7ba2 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7ba4u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac7ba4 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac7ba7u, 5u, 0xb1405ull, 0x0ull);
    {   /* 00ac7ba7 ADD EAX,0xb14 */
        uint32_t a_ = c->r[0], b_ = 0xb14u;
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
    s3_instruction(c, 0x00ac7bacu, 1u, 0x50ull, 0x0ull);
    {   /* 00ac7bac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7badu, 5u, 0xfff994e6e8ull, 0x0ull);
    {   /* 00ac7bad CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac7bb2u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac7bb2u);
    s3_instruction(c, 0x00ac7bb2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7bb2 RET */
}
void fn_00ac7bb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7bb3u, 5u, 0x867cd168ull, 0x0ull);
    {   /* 00ac7bb3 PUSH 0x867cd1 */
        uint32_t v_ = 0x867cd1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7bb8u, 2u, 0x96aull, 0x0ull);
    {   /* 00ac7bb8 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7bbau, 2u, 0x46aull, 0x0ull);
    {   /* 00ac7bba PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7bbcu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac7bbc MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac7bbfu, 5u, 0xdfc05ull, 0x0ull);
    {   /* 00ac7bbf ADD EAX,0xdfc */
        uint32_t a_ = c->r[0], b_ = 0xdfcu;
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
    s3_instruction(c, 0x00ac7bc4u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac7bc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7bc5u, 5u, 0xfff994cee8ull, 0x0ull);
    {   /* 00ac7bc5 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac7bcau);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac7bcau);
    s3_instruction(c, 0x00ac7bcau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7bca RET */
}
void fn_00ac7bcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7bcbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac7bcb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac7bceu, 6u, 0xe20c181ull, 0x0ull);
    {   /* 00ac7bce ADD ECX,0xe20 */
        uint32_t a_ = c->r[1], b_ = 0xe20u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7bd4u, 5u, 0xffd9a1cde9ull, 0x0ull);
    c->eip = 0xac7bd4u; recomp_jump(c, 0x861da6u); return;  /* 00ac7bd4 JMP 0x861da6 */
}
void fn_00ac7be4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7be4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7be4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7be7u, 5u, 0xffe64686e9ull, 0x0ull);
    c->eip = 0xac7be7u; recomp_jump(c, 0x92c272u); return;  /* 00ac7be7 JMP 0x92c272 */
}
void fn_00ac7bec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7becu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7bec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7befu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ac7bef SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ac7bf2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7bf2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7bf5u, 5u, 0x5a805ull, 0x0ull);
    {   /* 00ac7bf5 ADD EAX,0x5a8 */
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
    s3_instruction(c, 0x00ac7bfau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac7bfa NEG ECX */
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
    s3_instruction(c, 0x00ac7bfcu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac7bfc SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac7bfeu, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac7bfe AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7c00u, 5u, 0xffda001be9ull, 0x0ull);
    c->eip = 0xac7c00u; recomp_jump(c, 0x867c20u); return;  /* 00ac7c00 JMP 0x867c20 */
}
void fn_00ac7c05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7c05u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7c05 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7c08u, 6u, 0x5b4c181ull, 0x0ull);
    {   /* 00ac7c08 ADD ECX,0x5b4 */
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
    s3_instruction(c, 0x00ac7c0eu, 5u, 0xff99b871e9ull, 0x0ull);
    c->eip = 0xac7c0eu; recomp_jump(c, 0x463484u); return;  /* 00ac7c0e JMP 0x463484 */
}
void fn_00ac7c13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7c13u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7c13 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7c16u, 6u, 0x5b8c181ull, 0x0ull);
    {   /* 00ac7c16 ADD ECX,0x5b8 */
        uint32_t a_ = c->r[1], b_ = 0x5b8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7c1cu, 5u, 0xffe1ef82e9ull, 0x0ull);
    c->eip = 0xac7c1cu; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac7c1c JMP 0x8e6ba3 */
}
void fn_00ac7c21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7c21u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7c21 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7c24u, 6u, 0xaccc181ull, 0x0ull);
    {   /* 00ac7c24 ADD ECX,0xacc */
        uint32_t a_ = c->r[1], b_ = 0xaccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7c2au, 5u, 0xffda0008e9ull, 0x0ull);
    c->eip = 0xac7c2au; recomp_jump(c, 0x867c37u); return;  /* 00ac7c2a JMP 0x867c37 */
}
void fn_00ac7c2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7c2fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7c2f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7c32u, 6u, 0xad4c181ull, 0x0ull);
    {   /* 00ac7c32 ADD ECX,0xad4 */
        uint32_t a_ = c->r[1], b_ = 0xad4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7c38u, 5u, 0xffda0044e9ull, 0x0ull);
    c->eip = 0xac7c38u; recomp_jump(c, 0x867c81u); return;  /* 00ac7c38 JMP 0x867c81 */
}
void fn_00ac7c3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7c3du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7c3d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7c40u, 6u, 0xadcc181ull, 0x0ull);
    {   /* 00ac7c40 ADD ECX,0xadc */
        uint32_t a_ = c->r[1], b_ = 0xadcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac7c46u, 5u, 0xff9abd06e9ull, 0x0ull);
    c->eip = 0xac7c46u; recomp_jump(c, 0x473951u); return;  /* 00ac7c46 JMP 0x473951 */
}
void fn_00ac7c4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7c4bu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ac7c4b PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7c50u, 2u, 0x56aull, 0x0ull);
    {   /* 00ac7c50 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7c52u, 2u, 0x86aull, 0x0ull);
    {   /* 00ac7c52 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7c54u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7c54 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7c57u, 5u, 0xae405ull, 0x0ull);
    {   /* 00ac7c57 ADD EAX,0xae4 */
        uint32_t a_ = c->r[0], b_ = 0xae4u;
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
    s3_instruction(c, 0x00ac7c5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00ac7c5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7c5du, 5u, 0xfff99436e8ull, 0x0ull);
    {   /* 00ac7c5d CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac7c62u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac7c62u);
    s3_instruction(c, 0x00ac7c62u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7c62 RET */
}
void fn_00ac7c63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7c63u, 5u, 0x861d9868ull, 0x0ull);
    {   /* 00ac7c63 PUSH 0x861d98 */
        uint32_t v_ = 0x861d98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7c68u, 2u, 0x36aull, 0x0ull);
    {   /* 00ac7c68 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7c6au, 2u, 0x86aull, 0x0ull);
    {   /* 00ac7c6a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7c6cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7c6c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7c6fu, 5u, 0xb0c05ull, 0x0ull);
    {   /* 00ac7c6f ADD EAX,0xb0c */
        uint32_t a_ = c->r[0], b_ = 0xb0cu;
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
    s3_instruction(c, 0x00ac7c74u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac7c74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7c75u, 5u, 0xfff9941ee8ull, 0x0ull);
    {   /* 00ac7c75 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac7c7au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac7c7au);
    s3_instruction(c, 0x00ac7c7au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7c7a RET */
}
void fn_00ac7c7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7c7bu, 5u, 0x867cd168ull, 0x0ull);
    {   /* 00ac7c7b PUSH 0x867cd1 */
        uint32_t v_ = 0x867cd1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7c80u, 2u, 0x96aull, 0x0ull);
    {   /* 00ac7c80 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7c82u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac7c82 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7c84u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7c84 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7c87u, 5u, 0xdf405ull, 0x0ull);
    {   /* 00ac7c87 ADD EAX,0xdf4 */
        uint32_t a_ = c->r[0], b_ = 0xdf4u;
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
    s3_instruction(c, 0x00ac7c8cu, 1u, 0x50ull, 0x0ull);
    {   /* 00ac7c8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7c8du, 5u, 0xfff99406e8ull, 0x0ull);
    {   /* 00ac7c8d CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac7c92u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac7c92u);
    s3_instruction(c, 0x00ac7c92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7c92 RET */
}
void fn_00ac7ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7ca0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7ca0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7ca3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ac7ca3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ac7ca6u, 5u, 0xff93e634e9ull, 0x0ull);
    c->eip = 0xac7ca6u; recomp_jump(c, 0x4062dfu); return;  /* 00ac7ca6 JMP 0x4062df */
}
void fn_00ac7cab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7cabu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7cab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7caeu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac7cae ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac7cb1u, 5u, 0xff93e629e9ull, 0x0ull);
    c->eip = 0xac7cb1u; recomp_jump(c, 0x4062dfu); return;  /* 00ac7cb1 JMP 0x4062df */
}
void fn_00ac7cb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7cb6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7cb6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7cb9u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ac7cb9 ADD ECX,0xc */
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
    s3_instruction(c, 0x00ac7cbcu, 5u, 0xff93e61ee9ull, 0x0ull);
    c->eip = 0xac7cbcu; recomp_jump(c, 0x4062dfu); return;  /* 00ac7cbc JMP 0x4062df */
}
void fn_00ac7cc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7cc1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7cc1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7cc4u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ac7cc4 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00ac7cc7u, 5u, 0xffd9ff5ce9ull, 0x0ull);
    c->eip = 0xac7cc7u; recomp_jump(c, 0x867c28u); return;  /* 00ac7cc7 JMP 0x867c28 */
}
void fn_00ac7ccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7cccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7ccc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7ccfu, 3u, 0x14c183ull, 0x0ull);
    {   /* 00ac7ccf ADD ECX,0x14 */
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
    s3_instruction(c, 0x00ac7cd2u, 5u, 0xffd9ff56e9ull, 0x0ull);
    c->eip = 0xac7cd2u; recomp_jump(c, 0x867c2du); return;  /* 00ac7cd2 JMP 0x867c2d */
}
void fn_00ac7cd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7cd7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7cd7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7cdau, 3u, 0x18c183ull, 0x0ull);
    {   /* 00ac7cda ADD ECX,0x18 */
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
    s3_instruction(c, 0x00ac7cddu, 5u, 0xffd9ff50e9ull, 0x0ull);
    c->eip = 0xac7cddu; recomp_jump(c, 0x867c32u); return;  /* 00ac7cdd JMP 0x867c32 */
}
void fn_00ac7ce2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7ce2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7ce2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7ce5u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00ac7ce5 ADD ECX,0x1c */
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
    s3_instruction(c, 0x00ac7ce8u, 5u, 0xff94c8d9e9ull, 0x0ull);
    c->eip = 0xac7ce8u; recomp_jump(c, 0x4145c6u); return;  /* 00ac7ce8 JMP 0x4145c6 */
}
void fn_00ac7cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7cf8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac7cf8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac7cfbu, 5u, 0xffbbe152e9ull, 0x0ull);
    c->eip = 0xac7cfbu; recomp_jump(c, 0x685e52u); return;  /* 00ac7cfb JMP 0x685e52 */
}
void fn_00ac7d0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7d0cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac7d0c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7d0fu, 5u, 0xff93e5cbe9ull, 0x0ull);
    c->eip = 0xac7d0fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac7d0f JMP 0x4062df */
}
void fn_00ac7d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7d20u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac7d20 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7d23u, 5u, 0xff93e5b7e9ull, 0x0ull);
    c->eip = 0xac7d23u; recomp_jump(c, 0x4062dfu); return;  /* 00ac7d23 JMP 0x4062df */
}
void fn_00ac7d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7d34u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac7d34 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac7d37u, 5u, 0xffbbe116e9ull, 0x0ull);
    c->eip = 0xac7d37u; recomp_jump(c, 0x685e52u); return;  /* 00ac7d37 JMP 0x685e52 */
}
void fn_00ac7d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7d3cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac7d3c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac7d3fu, 5u, 0xffbbe10ee9ull, 0x0ull);
    c->eip = 0xac7d3fu; recomp_jump(c, 0x685e52u); return;  /* 00ac7d3f JMP 0x685e52 */
}
void fn_00ac7d44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7d44u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00ac7d44 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7d47u, 5u, 0xff93a8c6e8ull, 0x0ull);
    {   /* 00ac7d47 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac7d4cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac7d4cu);
    s3_instruction(c, 0x00ac7d4cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac7d4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac7d4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7d4d RET */
}
void fn_00ac7d4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7d4eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac7d4e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac7d51u, 5u, 0xffd9ffbee9ull, 0x0ull);
    c->eip = 0xac7d51u; recomp_jump(c, 0x867d14u); return;  /* 00ac7d51 JMP 0x867d14 */
}
void fn_00ac7d56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7d56u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac7d56 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac7d59u, 5u, 0xffbbe0f4e9ull, 0x0ull);
    c->eip = 0xac7d59u; recomp_jump(c, 0x685e52u); return;  /* 00ac7d59 JMP 0x685e52 */
}
void fn_00ac7d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7d68u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac7d68 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac7d6bu, 5u, 0xffd9ffaee9ull, 0x0ull);
    c->eip = 0xac7d6bu; recomp_jump(c, 0x867d1eu); return;  /* 00ac7d6b JMP 0x867d1e */
}
void fn_00ac7d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7d70u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac7d70 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac7d73u, 5u, 0xff9bc1a0e9ull, 0x0ull);
    c->eip = 0xac7d73u; recomp_jump(c, 0x483f18u); return;  /* 00ac7d73 JMP 0x483f18 */
}
void fn_00ac7d84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7d84u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac7d84 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7d87u, 5u, 0xff93a886e8ull, 0x0ull);
    {   /* 00ac7d87 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac7d8cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac7d8cu);
    s3_instruction(c, 0x00ac7d8cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac7d8c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac7d8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7d8d RET */
}
void fn_00ac7d8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7d8eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac7d8e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7d91u, 5u, 0xff93a87ce8ull, 0x0ull);
    {   /* 00ac7d91 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac7d96u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac7d96u);
    s3_instruction(c, 0x00ac7d96u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac7d96 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac7d97u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7d97 RET */
}
void fn_00ac7d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7d98u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac7d98 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac7d9bu, 5u, 0xff95dd9de9ull, 0x0ull);
    c->eip = 0xac7d9bu; recomp_jump(c, 0x425b3du); return;  /* 00ac7d9b JMP 0x425b3d */
}
void fn_00ac7da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7da0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac7da0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7da3u, 5u, 0xff93a8b6e9ull, 0x0ull);
    c->eip = 0xac7da3u; recomp_jump(c, 0x40265eu); return;  /* 00ac7da3 JMP 0x40265e */
}
void fn_00ac7da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7da8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac7da8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7dabu, 5u, 0xff93a862e8ull, 0x0ull);
    {   /* 00ac7dab CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac7db0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac7db0u);
    s3_instruction(c, 0x00ac7db0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac7db0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac7db1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7db1 RET */
}
void fn_00ac7db2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7db2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac7db2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7db5u, 5u, 0xff93a8a4e9ull, 0x0ull);
    c->eip = 0xac7db5u; recomp_jump(c, 0x40265eu); return;  /* 00ac7db5 JMP 0x40265e */
}
void fn_00ac7dba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7dbau, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac7dba PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7dbdu, 5u, 0xff93a850e8ull, 0x0ull);
    {   /* 00ac7dbd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac7dc2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac7dc2u);
    s3_instruction(c, 0x00ac7dc2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac7dc2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac7dc3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7dc3 RET */
}
void fn_00ac7dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7dc4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac7dc4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7dc7u, 5u, 0xff93a892e9ull, 0x0ull);
    c->eip = 0xac7dc7u; recomp_jump(c, 0x40265eu); return;  /* 00ac7dc7 JMP 0x40265e */
}
void fn_00ac7dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7dccu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac7dcc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7dcfu, 5u, 0xff93a83ee8ull, 0x0ull);
    {   /* 00ac7dcf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac7dd4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac7dd4u);
    s3_instruction(c, 0x00ac7dd4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac7dd4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac7dd5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7dd5 RET */
}
void fn_00ac7dd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7dd6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac7dd6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7dd9u, 5u, 0xff93a880e9ull, 0x0ull);
    c->eip = 0xac7dd9u; recomp_jump(c, 0x40265eu); return;  /* 00ac7dd9 JMP 0x40265e */
}
void fn_00ac7dde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7ddeu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac7dde PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7de1u, 5u, 0xff93a82ce8ull, 0x0ull);
    {   /* 00ac7de1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac7de6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac7de6u);
    s3_instruction(c, 0x00ac7de6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac7de6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac7de7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7de7 RET */
}
void fn_00ac7de8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7de8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac7de8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7debu, 5u, 0xff93a86ee9ull, 0x0ull);
    c->eip = 0xac7debu; recomp_jump(c, 0x40265eu); return;  /* 00ac7deb JMP 0x40265e */
}
void fn_00ac7df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7df0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac7df0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7df3u, 5u, 0xff93a81ae8ull, 0x0ull);
    {   /* 00ac7df3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac7df8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac7df8u);
    s3_instruction(c, 0x00ac7df8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac7df8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac7df9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7df9 RET */
}
void fn_00ac7dfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7dfau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac7dfa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7dfdu, 5u, 0xff93a85ce9ull, 0x0ull);
    c->eip = 0xac7dfdu; recomp_jump(c, 0x40265eu); return;  /* 00ac7dfd JMP 0x40265e */
}
void fn_00ac7e02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7e02u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac7e02 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7e05u, 5u, 0xff93a808e8ull, 0x0ull);
    {   /* 00ac7e05 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac7e0au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac7e0au);
    s3_instruction(c, 0x00ac7e0au, 1u, 0x59ull, 0x0ull);
    {   /* 00ac7e0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac7e0bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7e0b RET */
}
void fn_00ac7e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7e0cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ac7e0c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ac7e0fu, 5u, 0xff9a9d42e9ull, 0x0ull);
    c->eip = 0xac7e0fu; recomp_jump(c, 0x471b56u); return;  /* 00ac7e0f JMP 0x471b56 */
}
void fn_00ac7e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7e14u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac7e14 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac7e17u, 5u, 0xff93a7f6e8ull, 0x0ull);
    {   /* 00ac7e17 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac7e1cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac7e1cu);
    s3_instruction(c, 0x00ac7e1cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac7e1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac7e1du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac7e1d RET */
}
void fn_00ac7e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7e28u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7e28 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7e2bu, 5u, 0xffa17d7ce9ull, 0x0ull);
    c->eip = 0xac7e2bu; recomp_jump(c, 0x4dfbacu); return;  /* 00ac7e2b JMP 0x4dfbac */
}
void fn_00ac7e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7e30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7e30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7e33u, 3u, 0x34c183ull, 0x0ull);
    {   /* 00ac7e33 ADD ECX,0x34 */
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
    s3_instruction(c, 0x00ac7e36u, 5u, 0xff94c78be9ull, 0x0ull);
    c->eip = 0xac7e36u; recomp_jump(c, 0x4145c6u); return;  /* 00ac7e36 JMP 0x4145c6 */
}
void fn_00ac7e3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7e3bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac7e3b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7e3eu, 3u, 0x38c183ull, 0x0ull);
    {   /* 00ac7e3e ADD ECX,0x38 */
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
    s3_instruction(c, 0x00ac7e41u, 5u, 0xff94c723e9ull, 0x0ull);
    c->eip = 0xac7e41u; recomp_jump(c, 0x414569u); return;  /* 00ac7e41 JMP 0x414569 */
}
void fn_00ac7e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7e50u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac7e50 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac7e53u, 5u, 0xff94c76ee9ull, 0x0ull);
    c->eip = 0xac7e53u; recomp_jump(c, 0x4145c6u); return;  /* 00ac7e53 JMP 0x4145c6 */
}
void fn_00ac7e58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7e58u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac7e58 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac7e5bu, 5u, 0xff93bac3e9ull, 0x0ull);
    c->eip = 0xac7e5bu; recomp_jump(c, 0x403923u); return;  /* 00ac7e5b JMP 0x403923 */
}
void fn_00ac7e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7e60u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac7e60 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac7e63u, 5u, 0xff93babbe9ull, 0x0ull);
    c->eip = 0xac7e63u; recomp_jump(c, 0x403923u); return;  /* 00ac7e63 JMP 0x403923 */
}
void fn_00ac7e68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7e68u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac7e68 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac7e6bu, 5u, 0xff93bab3e9ull, 0x0ull);
    c->eip = 0xac7e6bu; recomp_jump(c, 0x403923u); return;  /* 00ac7e6b JMP 0x403923 */
}
void fn_00ac7e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7e70u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac7e70 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac7e73u, 5u, 0xff93baabe9ull, 0x0ull);
    c->eip = 0xac7e73u; recomp_jump(c, 0x403923u); return;  /* 00ac7e73 JMP 0x403923 */
}
void fn_00ac7e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7e78u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac7e78 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac7e7bu, 5u, 0xff94c6e9e9ull, 0x0ull);
    c->eip = 0xac7e7bu; recomp_jump(c, 0x414569u); return;  /* 00ac7e7b JMP 0x414569 */
}
void fn_00ac7e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7e80u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac7e80 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac7e83u, 5u, 0xff93a7d6e9ull, 0x0ull);
    c->eip = 0xac7e83u; recomp_jump(c, 0x40265eu); return;  /* 00ac7e83 JMP 0x40265e */
}
void fn_00ac7e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7e88u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac7e88 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac7e8bu, 5u, 0xff93ba93e9ull, 0x0ull);
    c->eip = 0xac7e8bu; recomp_jump(c, 0x403923u); return;  /* 00ac7e8b JMP 0x403923 */
}
void fn_00ac7e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7e90u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac7e90 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac7e93u, 5u, 0xff93ba8be9ull, 0x0ull);
    c->eip = 0xac7e93u; recomp_jump(c, 0x403923u); return;  /* 00ac7e93 JMP 0x403923 */
}
void fn_00ac7e98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7e98u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac7e98 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac7e9bu, 5u, 0xff93ba83e9ull, 0x0ull);
    c->eip = 0xac7e9bu; recomp_jump(c, 0x403923u); return;  /* 00ac7e9b JMP 0x403923 */
}
void fn_00ac7ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7ea0u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac7ea0 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac7ea3u, 5u, 0xff93ba7be9ull, 0x0ull);
    c->eip = 0xac7ea3u; recomp_jump(c, 0x403923u); return;  /* 00ac7ea3 JMP 0x403923 */
}
void fn_00ac7ea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7ea8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac7ea8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac7eabu, 5u, 0xff93ba73e9ull, 0x0ull);
    c->eip = 0xac7eabu; recomp_jump(c, 0x403923u); return;  /* 00ac7eab JMP 0x403923 */
}
void fn_00ac7eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7eb0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac7eb0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac7eb3u, 5u, 0xff93ba6be9ull, 0x0ull);
    c->eip = 0xac7eb3u; recomp_jump(c, 0x403923u); return;  /* 00ac7eb3 JMP 0x403923 */
}
void fn_00ac7eb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7eb8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac7eb8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac7ebbu, 5u, 0xff93ba63e9ull, 0x0ull);
    c->eip = 0xac7ebbu; recomp_jump(c, 0x403923u); return;  /* 00ac7ebb JMP 0x403923 */
}
void fn_00ac7ec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7ec0u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac7ec0 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac7ec3u, 5u, 0xff93ba5be9ull, 0x0ull);
    c->eip = 0xac7ec3u; recomp_jump(c, 0x403923u); return;  /* 00ac7ec3 JMP 0x403923 */
}
void fn_00ac7ec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7ec8u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac7ec8 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac7ecbu, 5u, 0xff93ba53e9ull, 0x0ull);
    c->eip = 0xac7ecbu; recomp_jump(c, 0x403923u); return;  /* 00ac7ecb JMP 0x403923 */
}
void fn_00ac7ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7ed0u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac7ed0 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac7ed3u, 5u, 0xff93ba4be9ull, 0x0ull);
    c->eip = 0xac7ed3u; recomp_jump(c, 0x403923u); return;  /* 00ac7ed3 JMP 0x403923 */
}
void fn_00ac7ed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7ed8u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac7ed8 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac7edbu, 5u, 0xff93ba43e9ull, 0x0ull);
    c->eip = 0xac7edbu; recomp_jump(c, 0x403923u); return;  /* 00ac7edb JMP 0x403923 */
}
void fn_00ac7ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7ee0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac7ee0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac7ee3u, 5u, 0xff94c681e9ull, 0x0ull);
    c->eip = 0xac7ee3u; recomp_jump(c, 0x414569u); return;  /* 00ac7ee3 JMP 0x414569 */
}
void fn_00ac7ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7ee8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac7ee8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac7eebu, 5u, 0xff93a76ee9ull, 0x0ull);
    c->eip = 0xac7eebu; recomp_jump(c, 0x40265eu); return;  /* 00ac7eeb JMP 0x40265e */
}
void fn_00ac7ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7ef0u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac7ef0 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac7ef3u, 5u, 0xff93ba2be9ull, 0x0ull);
    c->eip = 0xac7ef3u; recomp_jump(c, 0x403923u); return;  /* 00ac7ef3 JMP 0x403923 */
}
void fn_00ac7ef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7ef8u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac7ef8 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac7efbu, 5u, 0xff93ba23e9ull, 0x0ull);
    c->eip = 0xac7efbu; recomp_jump(c, 0x403923u); return;  /* 00ac7efb JMP 0x403923 */
}
void fn_00ac7f00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7f00u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac7f00 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac7f03u, 5u, 0xff93ba1be9ull, 0x0ull);
    c->eip = 0xac7f03u; recomp_jump(c, 0x403923u); return;  /* 00ac7f03 JMP 0x403923 */
}
void fn_00ac7f08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7f08u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac7f08 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac7f0bu, 5u, 0xff93ba13e9ull, 0x0ull);
    c->eip = 0xac7f0bu; recomp_jump(c, 0x403923u); return;  /* 00ac7f0b JMP 0x403923 */
}
void fn_00ac7f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7f10u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac7f10 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac7f13u, 5u, 0xff93ba0be9ull, 0x0ull);
    c->eip = 0xac7f13u; recomp_jump(c, 0x403923u); return;  /* 00ac7f13 JMP 0x403923 */
}
void fn_00ac7f18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7f18u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac7f18 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac7f1bu, 5u, 0xff93ba03e9ull, 0x0ull);
    c->eip = 0xac7f1bu; recomp_jump(c, 0x403923u); return;  /* 00ac7f1b JMP 0x403923 */
}
void fn_00ac7f20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7f20u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac7f20 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac7f23u, 5u, 0xff93b9fbe9ull, 0x0ull);
    c->eip = 0xac7f23u; recomp_jump(c, 0x403923u); return;  /* 00ac7f23 JMP 0x403923 */
}
void fn_00ac7f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7f28u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac7f28 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac7f2bu, 5u, 0xff93b9f3e9ull, 0x0ull);
    c->eip = 0xac7f2bu; recomp_jump(c, 0x403923u); return;  /* 00ac7f2b JMP 0x403923 */
}
void fn_00ac7f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7f30u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac7f30 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac7f33u, 5u, 0xff93b9ebe9ull, 0x0ull);
    c->eip = 0xac7f33u; recomp_jump(c, 0x403923u); return;  /* 00ac7f33 JMP 0x403923 */
}
void fn_00ac7f38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7f38u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac7f38 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac7f3bu, 5u, 0xff93b9e3e9ull, 0x0ull);
    c->eip = 0xac7f3bu; recomp_jump(c, 0x403923u); return;  /* 00ac7f3b JMP 0x403923 */
}
void fn_00ac7f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7f40u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac7f40 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac7f43u, 5u, 0xff93b9dbe9ull, 0x0ull);
    c->eip = 0xac7f43u; recomp_jump(c, 0x403923u); return;  /* 00ac7f43 JMP 0x403923 */
}
void fn_00ac7f48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7f48u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac7f48 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac7f4bu, 5u, 0xff94c619e9ull, 0x0ull);
    c->eip = 0xac7f4bu; recomp_jump(c, 0x414569u); return;  /* 00ac7f4b JMP 0x414569 */
}
void fn_00ac7f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7f50u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac7f50 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac7f53u, 5u, 0xff93a706e9ull, 0x0ull);
    c->eip = 0xac7f53u; recomp_jump(c, 0x40265eu); return;  /* 00ac7f53 JMP 0x40265e */
}
void fn_00ac7f58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7f58u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac7f58 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac7f5bu, 5u, 0xff93b9c3e9ull, 0x0ull);
    c->eip = 0xac7f5bu; recomp_jump(c, 0x403923u); return;  /* 00ac7f5b JMP 0x403923 */
}
void fn_00ac7f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7f60u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac7f60 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac7f63u, 5u, 0xff93b9bbe9ull, 0x0ull);
    c->eip = 0xac7f63u; recomp_jump(c, 0x403923u); return;  /* 00ac7f63 JMP 0x403923 */
}
void fn_00ac7f68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7f68u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac7f68 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac7f6bu, 5u, 0xff93b9b3e9ull, 0x0ull);
    c->eip = 0xac7f6bu; recomp_jump(c, 0x403923u); return;  /* 00ac7f6b JMP 0x403923 */
}
void fn_00ac7f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7f70u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac7f70 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac7f73u, 5u, 0xff93b9abe9ull, 0x0ull);
    c->eip = 0xac7f73u; recomp_jump(c, 0x403923u); return;  /* 00ac7f73 JMP 0x403923 */
}
void fn_00ac7f78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7f78u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac7f78 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac7f7bu, 5u, 0xff93b9a3e9ull, 0x0ull);
    c->eip = 0xac7f7bu; recomp_jump(c, 0x403923u); return;  /* 00ac7f7b JMP 0x403923 */
}
void fn_00ac7f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7f80u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac7f80 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac7f83u, 5u, 0xff93b99be9ull, 0x0ull);
    c->eip = 0xac7f83u; recomp_jump(c, 0x403923u); return;  /* 00ac7f83 JMP 0x403923 */
}
void fn_00ac7f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7f88u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac7f88 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac7f8bu, 5u, 0xff93b993e9ull, 0x0ull);
    c->eip = 0xac7f8bu; recomp_jump(c, 0x403923u); return;  /* 00ac7f8b JMP 0x403923 */
}
void fn_00ac7f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7f9cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac7f9c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac7f9fu, 5u, 0xffbbdeaee9ull, 0x0ull);
    c->eip = 0xac7f9fu; recomp_jump(c, 0x685e52u); return;  /* 00ac7f9f JMP 0x685e52 */
}
void fn_00ac7fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7fa4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac7fa4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac7fa7u, 5u, 0xffd9fc6fe9ull, 0x0ull);
    c->eip = 0xac7fa7u; recomp_jump(c, 0x867c1bu); return;  /* 00ac7fa7 JMP 0x867c1b */
}
void fn_00ac7fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7facu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac7fac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac7fafu, 5u, 0xffbbde9ee9ull, 0x0ull);
    c->eip = 0xac7fafu; recomp_jump(c, 0x685e52u); return;  /* 00ac7faf JMP 0x685e52 */
}
void fn_00ac7fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7fc0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac7fc0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac7fc3u, 5u, 0xff93a696e9ull, 0x0ull);
    c->eip = 0xac7fc3u; recomp_jump(c, 0x40265eu); return;  /* 00ac7fc3 JMP 0x40265e */
}
void fn_00ac7fc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7fc8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac7fc8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac7fcbu, 5u, 0xff93b953e9ull, 0x0ull);
    c->eip = 0xac7fcbu; recomp_jump(c, 0x403923u); return;  /* 00ac7fcb JMP 0x403923 */
}
void fn_00ac7fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7fd0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac7fd0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac7fd3u, 5u, 0xff93b3bce9ull, 0x0ull);
    c->eip = 0xac7fd3u; recomp_jump(c, 0x403394u); return;  /* 00ac7fd3 JMP 0x403394 */
}
void fn_00ac7fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7fd8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac7fd8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac7fdbu, 5u, 0xff93b3b4e9ull, 0x0ull);
    c->eip = 0xac7fdbu; recomp_jump(c, 0x403394u); return;  /* 00ac7fdb JMP 0x403394 */
}
void fn_00ac7fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7fe0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac7fe0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac7fe3u, 5u, 0xff93b93be9ull, 0x0ull);
    c->eip = 0xac7fe3u; recomp_jump(c, 0x403923u); return;  /* 00ac7fe3 JMP 0x403923 */
}
void fn_00ac7fe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7fe8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac7fe8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac7febu, 5u, 0xff93b3a4e9ull, 0x0ull);
    c->eip = 0xac7febu; recomp_jump(c, 0x403394u); return;  /* 00ac7feb JMP 0x403394 */
}
void fn_00ac7ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7ff0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac7ff0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac7ff3u, 5u, 0xff93b92be9ull, 0x0ull);
    c->eip = 0xac7ff3u; recomp_jump(c, 0x403923u); return;  /* 00ac7ff3 JMP 0x403923 */
}
void fn_00ac7ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac7ff8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac7ff8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac7ffbu, 5u, 0xff93b394e9ull, 0x0ull);
    c->eip = 0xac7ffbu; recomp_jump(c, 0x403394u); return;  /* 00ac7ffb JMP 0x403394 */
}
void fn_00ac8000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8000u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac8000 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac8003u, 5u, 0xff93b38ce9ull, 0x0ull);
    c->eip = 0xac8003u; recomp_jump(c, 0x403394u); return;  /* 00ac8003 JMP 0x403394 */
}
void fn_00ac8008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8008u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac8008 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac800bu, 5u, 0xff93b913e9ull, 0x0ull);
    c->eip = 0xac800bu; recomp_jump(c, 0x403923u); return;  /* 00ac800b JMP 0x403923 */
}
void fn_00ac8010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8010u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac8010 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8013u, 5u, 0xff93b37ce9ull, 0x0ull);
    c->eip = 0xac8013u; recomp_jump(c, 0x403394u); return;  /* 00ac8013 JMP 0x403394 */
}
void fn_00ac8018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8018u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac8018 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac801bu, 5u, 0xff93b903e9ull, 0x0ull);
    c->eip = 0xac801bu; recomp_jump(c, 0x403923u); return;  /* 00ac801b JMP 0x403923 */
}
void fn_00ac8020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8020u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac8020 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac8023u, 5u, 0xff93b36ce9ull, 0x0ull);
    c->eip = 0xac8023u; recomp_jump(c, 0x403394u); return;  /* 00ac8023 JMP 0x403394 */
}
void fn_00ac8028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8028u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac8028 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac802bu, 5u, 0xff93b364e9ull, 0x0ull);
    c->eip = 0xac802bu; recomp_jump(c, 0x403394u); return;  /* 00ac802b JMP 0x403394 */
}
void fn_00ac8030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8030u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac8030 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac8033u, 5u, 0xff93b8ebe9ull, 0x0ull);
    c->eip = 0xac8033u; recomp_jump(c, 0x403923u); return;  /* 00ac8033 JMP 0x403923 */
}
void fn_00ac8038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8038u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac8038 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac803bu, 5u, 0xff93b354e9ull, 0x0ull);
    c->eip = 0xac803bu; recomp_jump(c, 0x403394u); return;  /* 00ac803b JMP 0x403394 */
}
void fn_00ac804c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac804cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac804c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac804fu, 5u, 0xff94c515e9ull, 0x0ull);
    c->eip = 0xac804fu; recomp_jump(c, 0x414569u); return;  /* 00ac804f JMP 0x414569 */
}
void fn_00ac8054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8054u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac8054 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac8057u, 5u, 0xff93a602e9ull, 0x0ull);
    c->eip = 0xac8057u; recomp_jump(c, 0x40265eu); return;  /* 00ac8057 JMP 0x40265e */
}
void fn_00ac805c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac805cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac805c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac805fu, 5u, 0xff93b8bfe9ull, 0x0ull);
    c->eip = 0xac805fu; recomp_jump(c, 0x403923u); return;  /* 00ac805f JMP 0x403923 */
}
void fn_00ac8064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8064u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac8064 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac8067u, 5u, 0xff93b8b7e9ull, 0x0ull);
    c->eip = 0xac8067u; recomp_jump(c, 0x403923u); return;  /* 00ac8067 JMP 0x403923 */
}
void fn_00ac806c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac806cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac806c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac806fu, 5u, 0xffbbde7ae9ull, 0x0ull);
    c->eip = 0xac806fu; recomp_jump(c, 0x685eeeu); return;  /* 00ac806f JMP 0x685eee */
}
void fn_00ac8074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8074u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ac8074 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ac807au, 5u, 0xff93b8a4e9ull, 0x0ull);
    c->eip = 0xac807au; recomp_jump(c, 0x403923u); return;  /* 00ac807a JMP 0x403923 */
}
void fn_00ac807f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac807fu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac807f LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac8082u, 5u, 0xff93b89ce9ull, 0x0ull);
    c->eip = 0xac8082u; recomp_jump(c, 0x403923u); return;  /* 00ac8082 JMP 0x403923 */
}
void fn_00ac8087(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8087u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac8087 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac808au, 5u, 0xff93b305e9ull, 0x0ull);
    c->eip = 0xac808au; recomp_jump(c, 0x403394u); return;  /* 00ac808a JMP 0x403394 */
}
void fn_00ac808f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac808fu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ac808f LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ac8095u, 5u, 0xff93b889e9ull, 0x0ull);
    c->eip = 0xac8095u; recomp_jump(c, 0x403923u); return;  /* 00ac8095 JMP 0x403923 */
}
void fn_00ac809a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac809au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac809a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac809du, 5u, 0xff94c4c7e9ull, 0x0ull);
    c->eip = 0xac809du; recomp_jump(c, 0x414569u); return;  /* 00ac809d JMP 0x414569 */
}
void fn_00ac80a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac80a2u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac80a2 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac80a5u, 5u, 0xff93b879e9ull, 0x0ull);
    c->eip = 0xac80a5u; recomp_jump(c, 0x403923u); return;  /* 00ac80a5 JMP 0x403923 */
}
void fn_00ac80aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac80aau, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac80aa LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac80adu, 5u, 0xff93b871e9ull, 0x0ull);
    c->eip = 0xac80adu; recomp_jump(c, 0x403923u); return;  /* 00ac80ad JMP 0x403923 */
}
void fn_00ac80b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac80b2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac80b2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac80b5u, 5u, 0xff94c4afe9ull, 0x0ull);
    c->eip = 0xac80b5u; recomp_jump(c, 0x414569u); return;  /* 00ac80b5 JMP 0x414569 */
}
void fn_00ac80ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac80bau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac80ba LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac80bdu, 5u, 0xff93e21de9ull, 0x0ull);
    c->eip = 0xac80bdu; recomp_jump(c, 0x4062dfu); return;  /* 00ac80bd JMP 0x4062df */
}
void fn_00ac80c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac80c2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac80c2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac80c5u, 5u, 0xff9603cee9ull, 0x0ull);
    c->eip = 0xac80c5u; recomp_jump(c, 0x428498u); return;  /* 00ac80c5 JMP 0x428498 */
}
void fn_00ac80ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac80cau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac80ca LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac80cdu, 5u, 0xff93e20de9ull, 0x0ull);
    c->eip = 0xac80cdu; recomp_jump(c, 0x4062dfu); return;  /* 00ac80cd JMP 0x4062df */
}
void fn_00ac80d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac80d2u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac80d2 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac80d5u, 5u, 0xff93b849e9ull, 0x0ull);
    c->eip = 0xac80d5u; recomp_jump(c, 0x403923u); return;  /* 00ac80d5 JMP 0x403923 */
}
void fn_00ac80da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac80dau, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac80da MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac80ddu, 5u, 0xff93b2b2e9ull, 0x0ull);
    c->eip = 0xac80ddu; recomp_jump(c, 0x403394u); return;  /* 00ac80dd JMP 0x403394 */
}
void fn_00ac80e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac80e2u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac80e2 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac80e5u, 5u, 0xff93b839e9ull, 0x0ull);
    c->eip = 0xac80e5u; recomp_jump(c, 0x403923u); return;  /* 00ac80e5 JMP 0x403923 */
}
void fn_00ac80ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac80eau, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac80ea LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac80edu, 5u, 0xff93b831e9ull, 0x0ull);
    c->eip = 0xac80edu; recomp_jump(c, 0x403923u); return;  /* 00ac80ed JMP 0x403923 */
}
void fn_00ac80f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac80f2u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac80f2 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac80f5u, 5u, 0xff93b29ae9ull, 0x0ull);
    c->eip = 0xac80f5u; recomp_jump(c, 0x403394u); return;  /* 00ac80f5 JMP 0x403394 */
}
void fn_00ac80fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac80fau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac80fa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac80fdu, 5u, 0xff93e1dde9ull, 0x0ull);
    c->eip = 0xac80fdu; recomp_jump(c, 0x4062dfu); return;  /* 00ac80fd JMP 0x4062df */
}
void fn_00ac8102(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8102u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac8102 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac8105u, 5u, 0xff93b819e9ull, 0x0ull);
    c->eip = 0xac8105u; recomp_jump(c, 0x403923u); return;  /* 00ac8105 JMP 0x403923 */
}
void fn_00ac810a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac810au, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac810a MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac810du, 5u, 0xff93b282e9ull, 0x0ull);
    c->eip = 0xac810du; recomp_jump(c, 0x403394u); return;  /* 00ac810d JMP 0x403394 */
}
void fn_00ac8112(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8112u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac8112 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac8115u, 5u, 0xff93b809e9ull, 0x0ull);
    c->eip = 0xac8115u; recomp_jump(c, 0x403923u); return;  /* 00ac8115 JMP 0x403923 */
}
void fn_00ac811a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac811au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac811a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac811du, 5u, 0xff93b801e9ull, 0x0ull);
    c->eip = 0xac811du; recomp_jump(c, 0x403923u); return;  /* 00ac811d JMP 0x403923 */
}
void fn_00ac8122(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8122u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac8122 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac8125u, 5u, 0xff93b26ae9ull, 0x0ull);
    c->eip = 0xac8125u; recomp_jump(c, 0x403394u); return;  /* 00ac8125 JMP 0x403394 */
}
void fn_00ac812a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac812au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac812a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac812du, 5u, 0xff93e1ade9ull, 0x0ull);
    c->eip = 0xac812du; recomp_jump(c, 0x4062dfu); return;  /* 00ac812d JMP 0x4062df */
}
void fn_00ac8132(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8132u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac8132 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac8135u, 5u, 0xff93b7e9e9ull, 0x0ull);
    c->eip = 0xac8135u; recomp_jump(c, 0x403923u); return;  /* 00ac8135 JMP 0x403923 */
}
void fn_00ac813a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac813au, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac813a MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac813du, 5u, 0xff93b252e9ull, 0x0ull);
    c->eip = 0xac813du; recomp_jump(c, 0x403394u); return;  /* 00ac813d JMP 0x403394 */
}
void fn_00ac8142(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8142u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac8142 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac8145u, 5u, 0xff93b7d9e9ull, 0x0ull);
    c->eip = 0xac8145u; recomp_jump(c, 0x403923u); return;  /* 00ac8145 JMP 0x403923 */
}
void fn_00ac814a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac814au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac814a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac814du, 5u, 0xff93b7d1e9ull, 0x0ull);
    c->eip = 0xac814du; recomp_jump(c, 0x403923u); return;  /* 00ac814d JMP 0x403923 */
}
void fn_00ac8152(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8152u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac8152 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac8155u, 5u, 0xff93b23ae9ull, 0x0ull);
    c->eip = 0xac8155u; recomp_jump(c, 0x403394u); return;  /* 00ac8155 JMP 0x403394 */
}
void fn_00ac815a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac815au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac815a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac815du, 5u, 0xff93e17de9ull, 0x0ull);
    c->eip = 0xac815du; recomp_jump(c, 0x4062dfu); return;  /* 00ac815d JMP 0x4062df */
}
void fn_00ac8162(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8162u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac8162 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac8165u, 5u, 0xff93b7b9e9ull, 0x0ull);
    c->eip = 0xac8165u; recomp_jump(c, 0x403923u); return;  /* 00ac8165 JMP 0x403923 */
}
void fn_00ac816a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac816au, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac816a MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac816du, 5u, 0xff93b222e9ull, 0x0ull);
    c->eip = 0xac816du; recomp_jump(c, 0x403394u); return;  /* 00ac816d JMP 0x403394 */
}
void fn_00ac8172(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8172u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac8172 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac8175u, 5u, 0xff93b7a9e9ull, 0x0ull);
    c->eip = 0xac8175u; recomp_jump(c, 0x403923u); return;  /* 00ac8175 JMP 0x403923 */
}
void fn_00ac817a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac817au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac817a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac817du, 5u, 0xff93b7a1e9ull, 0x0ull);
    c->eip = 0xac817du; recomp_jump(c, 0x403923u); return;  /* 00ac817d JMP 0x403923 */
}
void fn_00ac8182(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8182u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac8182 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac8185u, 5u, 0xff93b20ae9ull, 0x0ull);
    c->eip = 0xac8185u; recomp_jump(c, 0x403394u); return;  /* 00ac8185 JMP 0x403394 */
}
void fn_00ac818a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac818au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac818a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac818du, 5u, 0xff93b791e9ull, 0x0ull);
    c->eip = 0xac818du; recomp_jump(c, 0x403923u); return;  /* 00ac818d JMP 0x403923 */
}
void fn_00ac8192(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8192u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac8192 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac8195u, 5u, 0xff93b1fae9ull, 0x0ull);
    c->eip = 0xac8195u; recomp_jump(c, 0x403394u); return;  /* 00ac8195 JMP 0x403394 */
}
void fn_00ac819a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac819au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac819a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac819du, 5u, 0xff93b781e9ull, 0x0ull);
    c->eip = 0xac819du; recomp_jump(c, 0x403923u); return;  /* 00ac819d JMP 0x403923 */
}
void fn_00ac81a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac81a2u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac81a2 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac81a5u, 5u, 0xff93b779e9ull, 0x0ull);
    c->eip = 0xac81a5u; recomp_jump(c, 0x403923u); return;  /* 00ac81a5 JMP 0x403923 */
}
void fn_00ac81aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac81aau, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac81aa MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac81adu, 5u, 0xff93b1e2e9ull, 0x0ull);
    c->eip = 0xac81adu; recomp_jump(c, 0x403394u); return;  /* 00ac81ad JMP 0x403394 */
}
void fn_00ac81b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac81b2u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac81b2 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac81b5u, 5u, 0xff93b769e9ull, 0x0ull);
    c->eip = 0xac81b5u; recomp_jump(c, 0x403923u); return;  /* 00ac81b5 JMP 0x403923 */
}
void fn_00ac81ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac81bau, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac81ba LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac81bdu, 5u, 0xff93b761e9ull, 0x0ull);
    c->eip = 0xac81bdu; recomp_jump(c, 0x403923u); return;  /* 00ac81bd JMP 0x403923 */
}
void fn_00ac81c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac81c2u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac81c2 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac81c5u, 5u, 0xff93b1cae9ull, 0x0ull);
    c->eip = 0xac81c5u; recomp_jump(c, 0x403394u); return;  /* 00ac81c5 JMP 0x403394 */
}
void fn_00ac81ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac81cau, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00ac81ca LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00ac81d0u, 5u, 0xff93b74ee9ull, 0x0ull);
    c->eip = 0xac81d0u; recomp_jump(c, 0x403923u); return;  /* 00ac81d0 JMP 0x403923 */
}
void fn_00ac81d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac81d5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac81d5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac81d8u, 5u, 0xff94c38ce9ull, 0x0ull);
    c->eip = 0xac81d8u; recomp_jump(c, 0x414569u); return;  /* 00ac81d8 JMP 0x414569 */
}
void fn_00ac81dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac81ddu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ac81dd LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ac81e3u, 5u, 0xff93b73be9ull, 0x0ull);
    c->eip = 0xac81e3u; recomp_jump(c, 0x403923u); return;  /* 00ac81e3 JMP 0x403923 */
}
void fn_00ac81e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac81e8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac81e8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac81ebu, 5u, 0xffbbdc62e9ull, 0x0ull);
    c->eip = 0xac81ebu; recomp_jump(c, 0x685e52u); return;  /* 00ac81eb JMP 0x685e52 */
}
void fn_00ac81f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac81f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac81f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac81f3u, 5u, 0xff94c371e9ull, 0x0ull);
    c->eip = 0xac81f3u; recomp_jump(c, 0x414569u); return;  /* 00ac81f3 JMP 0x414569 */
}
void fn_00ac81f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac81f8u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ac81f8 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ac81feu, 5u, 0xff93a45be9ull, 0x0ull);
    c->eip = 0xac81feu; recomp_jump(c, 0x40265eu); return;  /* 00ac81fe JMP 0x40265e */
}
void fn_00ac8203(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8203u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac8203 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac8206u, 5u, 0xff93b718e9ull, 0x0ull);
    c->eip = 0xac8206u; recomp_jump(c, 0x403923u); return;  /* 00ac8206 JMP 0x403923 */
}
void fn_00ac820b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac820bu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ac820b LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ac8211u, 5u, 0xff93b70de9ull, 0x0ull);
    c->eip = 0xac8211u; recomp_jump(c, 0x403923u); return;  /* 00ac8211 JMP 0x403923 */
}
void fn_00ac8216(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8216u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00ac8216 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00ac821cu, 5u, 0xff93b702e9ull, 0x0ull);
    c->eip = 0xac821cu; recomp_jump(c, 0x403923u); return;  /* 00ac821c JMP 0x403923 */
}
void fn_00ac8221(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8221u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00ac8221 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00ac8227u, 5u, 0xff93b6f7e9ull, 0x0ull);
    c->eip = 0xac8227u; recomp_jump(c, 0x403923u); return;  /* 00ac8227 JMP 0x403923 */
}
void fn_00ac822c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac822cu, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00ac822c LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00ac8232u, 5u, 0xff93b6ece9ull, 0x0ull);
    c->eip = 0xac8232u; recomp_jump(c, 0x403923u); return;  /* 00ac8232 JMP 0x403923 */
}
void fn_00ac8237(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8237u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00ac8237 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00ac823du, 5u, 0xff93b6e1e9ull, 0x0ull);
    c->eip = 0xac823du; recomp_jump(c, 0x403923u); return;  /* 00ac823d JMP 0x403923 */
}
void fn_00ac8242(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8242u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ac8242 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ac8248u, 5u, 0xff93b6d6e9ull, 0x0ull);
    c->eip = 0xac8248u; recomp_jump(c, 0x403923u); return;  /* 00ac8248 JMP 0x403923 */
}
void fn_00ac824d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac824du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac824d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac8250u, 5u, 0xff93b13fe9ull, 0x0ull);
    c->eip = 0xac8250u; recomp_jump(c, 0x403394u); return;  /* 00ac8250 JMP 0x403394 */
}
void fn_00ac8255(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8255u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00ac8255 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00ac825bu, 5u, 0xff93b6c3e9ull, 0x0ull);
    c->eip = 0xac825bu; recomp_jump(c, 0x403923u); return;  /* 00ac825b JMP 0x403923 */
}
void fn_00ac8260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8260u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ac8260 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ac8263u, 5u, 0xff94c301e9ull, 0x0ull);
    c->eip = 0xac8263u; recomp_jump(c, 0x414569u); return;  /* 00ac8263 JMP 0x414569 */
}
void fn_00ac8268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8268u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00ac8268 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00ac826eu, 5u, 0xff93b6b0e9ull, 0x0ull);
    c->eip = 0xac826eu; recomp_jump(c, 0x403923u); return;  /* 00ac826e JMP 0x403923 */
}
void fn_00ac8273(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8273u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ac8273 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ac8279u, 5u, 0xff93b6a5e9ull, 0x0ull);
    c->eip = 0xac8279u; recomp_jump(c, 0x403923u); return;  /* 00ac8279 JMP 0x403923 */
}
void fn_00ac827e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac827eu, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00ac827e LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00ac8284u, 5u, 0xff93b69ae9ull, 0x0ull);
    c->eip = 0xac8284u; recomp_jump(c, 0x403923u); return;  /* 00ac8284 JMP 0x403923 */
}
void fn_00ac8289(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8289u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac8289 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac828cu, 5u, 0xff93b103e9ull, 0x0ull);
    c->eip = 0xac828cu; recomp_jump(c, 0x403394u); return;  /* 00ac828c JMP 0x403394 */
}
void fn_00ac8291(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8291u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00ac8291 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00ac8297u, 5u, 0xff93b687e9ull, 0x0ull);
    c->eip = 0xac8297u; recomp_jump(c, 0x403923u); return;  /* 00ac8297 JMP 0x403923 */
}
void fn_00ac829c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac829cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac829c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac829fu, 5u, 0xff93a38ae9ull, 0x0ull);
    c->eip = 0xac829fu; recomp_jump(c, 0x40262eu); return;  /* 00ac829f JMP 0x40262e */
}
void fn_00ac82a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac82a4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac82a4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac82a7u, 5u, 0xff93b0e8e9ull, 0x0ull);
    c->eip = 0xac82a7u; recomp_jump(c, 0x403394u); return;  /* 00ac82a7 JMP 0x403394 */
}
void fn_00ac82ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac82acu, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00ac82ac LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00ac82b2u, 5u, 0xff93b66ce9ull, 0x0ull);
    c->eip = 0xac82b2u; recomp_jump(c, 0x403923u); return;  /* 00ac82b2 JMP 0x403923 */
}
void fn_00ac82b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac82b7u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac82b7 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac82bau, 5u, 0xff94c2aae9ull, 0x0ull);
    c->eip = 0xac82bau; recomp_jump(c, 0x414569u); return;  /* 00ac82ba JMP 0x414569 */
}
void fn_00ac82bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac82bfu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ac82bf LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ac82c5u, 5u, 0xff93b659e9ull, 0x0ull);
    c->eip = 0xac82c5u; recomp_jump(c, 0x403923u); return;  /* 00ac82c5 JMP 0x403923 */
}
void fn_00ac82ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac82cau, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac82ca LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac82cdu, 5u, 0xff93b651e9ull, 0x0ull);
    c->eip = 0xac82cdu; recomp_jump(c, 0x403923u); return;  /* 00ac82cd JMP 0x403923 */
}
void fn_00ac82d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac82d2u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac82d2 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac82d5u, 5u, 0xff94c28fe9ull, 0x0ull);
    c->eip = 0xac82d5u; recomp_jump(c, 0x414569u); return;  /* 00ac82d5 JMP 0x414569 */
}
void fn_00ac82da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac82dau, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ac82da LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ac82ddu, 5u, 0xff93b641e9ull, 0x0ull);
    c->eip = 0xac82ddu; recomp_jump(c, 0x403923u); return;  /* 00ac82dd JMP 0x403923 */
}
void fn_00ac82ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac82ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac82ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac82efu, 5u, 0xff94c275e9ull, 0x0ull);
    c->eip = 0xac82efu; recomp_jump(c, 0x414569u); return;  /* 00ac82ef JMP 0x414569 */
}
void fn_00ac82f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac82f4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac82f4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac82f7u, 5u, 0xff93a362e9ull, 0x0ull);
    c->eip = 0xac82f7u; recomp_jump(c, 0x40265eu); return;  /* 00ac82f7 JMP 0x40265e */
}
void fn_00ac82fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac82fcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac82fc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac82ffu, 5u, 0xff93b61fe9ull, 0x0ull);
    c->eip = 0xac82ffu; recomp_jump(c, 0x403923u); return;  /* 00ac82ff JMP 0x403923 */
}
void fn_00ac8304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8304u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac8304 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac8307u, 5u, 0xff93b617e9ull, 0x0ull);
    c->eip = 0xac8307u; recomp_jump(c, 0x403923u); return;  /* 00ac8307 JMP 0x403923 */
}
void fn_00ac830c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac830cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac830c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac830fu, 5u, 0xffbbdb3ee9ull, 0x0ull);
    c->eip = 0xac830fu; recomp_jump(c, 0x685e52u); return;  /* 00ac830f JMP 0x685e52 */
}
void fn_00ac8314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8314u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac8314 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac8317u, 5u, 0xff93b607e9ull, 0x0ull);
    c->eip = 0xac8317u; recomp_jump(c, 0x403923u); return;  /* 00ac8317 JMP 0x403923 */
}
void fn_00ac831c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac831cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac831c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac831fu, 5u, 0xff93b5ffe9ull, 0x0ull);
    c->eip = 0xac831fu; recomp_jump(c, 0x403923u); return;  /* 00ac831f JMP 0x403923 */
}
void fn_00ac8324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8324u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac8324 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac8327u, 5u, 0xff93b068e9ull, 0x0ull);
    c->eip = 0xac8327u; recomp_jump(c, 0x403394u); return;  /* 00ac8327 JMP 0x403394 */
}
void fn_00ac832c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac832cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac832c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac832fu, 5u, 0xff93b5efe9ull, 0x0ull);
    c->eip = 0xac832fu; recomp_jump(c, 0x403923u); return;  /* 00ac832f JMP 0x403923 */
}
void fn_00ac8334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8334u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac8334 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac8337u, 5u, 0xff94c22de9ull, 0x0ull);
    c->eip = 0xac8337u; recomp_jump(c, 0x414569u); return;  /* 00ac8337 JMP 0x414569 */
}
void fn_00ac833c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac833cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac833c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac833fu, 5u, 0xff93b5dfe9ull, 0x0ull);
    c->eip = 0xac833fu; recomp_jump(c, 0x403923u); return;  /* 00ac833f JMP 0x403923 */
}
void fn_00ac8344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8344u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac8344 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac8347u, 5u, 0xff93b5d7e9ull, 0x0ull);
    c->eip = 0xac8347u; recomp_jump(c, 0x403923u); return;  /* 00ac8347 JMP 0x403923 */
}
void fn_00ac834c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac834cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac834c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac834fu, 5u, 0xff93b5cfe9ull, 0x0ull);
    c->eip = 0xac834fu; recomp_jump(c, 0x403923u); return;  /* 00ac834f JMP 0x403923 */
}
void fn_00ac8354(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8354u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ac8354 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac8357u, 5u, 0xff93b038e9ull, 0x0ull);
    c->eip = 0xac8357u; recomp_jump(c, 0x403394u); return;  /* 00ac8357 JMP 0x403394 */
}
void fn_00ac835c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac835cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac835c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac835fu, 5u, 0xff93b5bfe9ull, 0x0ull);
    c->eip = 0xac835fu; recomp_jump(c, 0x403923u); return;  /* 00ac835f JMP 0x403923 */
}
void fn_00ac8364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8364u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac8364 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8367u, 5u, 0xff94c1fde9ull, 0x0ull);
    c->eip = 0xac8367u; recomp_jump(c, 0x414569u); return;  /* 00ac8367 JMP 0x414569 */
}
void fn_00ac836c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac836cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac836c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac836fu, 5u, 0xff93b5afe9ull, 0x0ull);
    c->eip = 0xac836fu; recomp_jump(c, 0x403923u); return;  /* 00ac836f JMP 0x403923 */
}
void fn_00ac8374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8374u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac8374 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac8377u, 5u, 0xff93b5a7e9ull, 0x0ull);
    c->eip = 0xac8377u; recomp_jump(c, 0x403923u); return;  /* 00ac8377 JMP 0x403923 */
}
void fn_00ac837c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac837cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac837c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac837fu, 5u, 0xff94c1e5e9ull, 0x0ull);
    c->eip = 0xac837fu; recomp_jump(c, 0x414569u); return;  /* 00ac837f JMP 0x414569 */
}
void fn_00ac8384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8384u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac8384 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac8387u, 5u, 0xff93b597e9ull, 0x0ull);
    c->eip = 0xac8387u; recomp_jump(c, 0x403923u); return;  /* 00ac8387 JMP 0x403923 */
}
void fn_00ac8398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8398u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac8398 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac839bu, 5u, 0xff94c1c9e9ull, 0x0ull);
    c->eip = 0xac839bu; recomp_jump(c, 0x414569u); return;  /* 00ac839b JMP 0x414569 */
}
void fn_00ac83a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac83a0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac83a0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac83a3u, 5u, 0xff93a2b6e9ull, 0x0ull);
    c->eip = 0xac83a3u; recomp_jump(c, 0x40265eu); return;  /* 00ac83a3 JMP 0x40265e */
}
void fn_00ac83a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac83a8u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac83a8 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac83abu, 5u, 0xff93b573e9ull, 0x0ull);
    c->eip = 0xac83abu; recomp_jump(c, 0x403923u); return;  /* 00ac83ab JMP 0x403923 */
}
void fn_00ac83b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac83b0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac83b0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac83b3u, 5u, 0xff93b56be9ull, 0x0ull);
    c->eip = 0xac83b3u; recomp_jump(c, 0x403923u); return;  /* 00ac83b3 JMP 0x403923 */
}
void fn_00ac83b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac83b8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac83b8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac83bbu, 5u, 0xffd9f9a4e9ull, 0x0ull);
    c->eip = 0xac83bbu; recomp_jump(c, 0x867d64u); return;  /* 00ac83bb JMP 0x867d64 */
}
void fn_00ac83c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac83c0u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ac83c0 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ac83c6u, 5u, 0xff93b558e9ull, 0x0ull);
    c->eip = 0xac83c6u; recomp_jump(c, 0x403923u); return;  /* 00ac83c6 JMP 0x403923 */
}
void fn_00ac83cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac83cbu, 6u, 0xfffffe648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe64u);  /* 00ac83cb LEA ECX,dword ptr [EBP + -0x19c] */
    s3_instruction(c, 0x00ac83d1u, 5u, 0xff93b54de9ull, 0x0ull);
    c->eip = 0xac83d1u; recomp_jump(c, 0x403923u); return;  /* 00ac83d1 JMP 0x403923 */
}
void fn_00ac83d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac83d6u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac83d6 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac83d9u, 5u, 0xff9600bae9ull, 0x0ull);
    c->eip = 0xac83d9u; recomp_jump(c, 0x428498u); return;  /* 00ac83d9 JMP 0x428498 */
}
void fn_00ac83de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac83deu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac83de MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac83e1u, 5u, 0xff93afaee9ull, 0x0ull);
    c->eip = 0xac83e1u; recomp_jump(c, 0x403394u); return;  /* 00ac83e1 JMP 0x403394 */
}
void fn_00ac83e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac83e6u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac83e6 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac83e9u, 5u, 0xff93b535e9ull, 0x0ull);
    c->eip = 0xac83e9u; recomp_jump(c, 0x403923u); return;  /* 00ac83e9 JMP 0x403923 */
}
void fn_00ac83ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac83eeu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac83ee LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac83f1u, 5u, 0xff93b52de9ull, 0x0ull);
    c->eip = 0xac83f1u; recomp_jump(c, 0x403923u); return;  /* 00ac83f1 JMP 0x403923 */
}
void fn_00ac83f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac83f6u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ac83f6 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ac83f9u, 5u, 0xff96009ae9ull, 0x0ull);
    c->eip = 0xac83f9u; recomp_jump(c, 0x428498u); return;  /* 00ac83f9 JMP 0x428498 */
}
void fn_00ac83fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac83feu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac83fe MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac8401u, 5u, 0xff93af8ee9ull, 0x0ull);
    c->eip = 0xac8401u; recomp_jump(c, 0x403394u); return;  /* 00ac8401 JMP 0x403394 */
}
void fn_00ac8406(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8406u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac8406 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac8409u, 5u, 0xffd9f910e9ull, 0x0ull);
    c->eip = 0xac8409u; recomp_jump(c, 0x867d1eu); return;  /* 00ac8409 JMP 0x867d1e */
}
void fn_00ac840e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac840eu, 6u, 0xfffffde48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde4u);  /* 00ac840e LEA ECX,dword ptr [EBP + -0x21c] */
    s3_instruction(c, 0x00ac8414u, 5u, 0xff93b50ae9ull, 0x0ull);
    c->eip = 0xac8414u; recomp_jump(c, 0x403923u); return;  /* 00ac8414 JMP 0x403923 */
}
void fn_00ac8419(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8419u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00ac8419 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00ac841fu, 5u, 0xff93b4ffe9ull, 0x0ull);
    c->eip = 0xac841fu; recomp_jump(c, 0x403923u); return;  /* 00ac841f JMP 0x403923 */
}
void fn_00ac8424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8424u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac8424 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac8427u, 5u, 0xff93af68e9ull, 0x0ull);
    c->eip = 0xac8427u; recomp_jump(c, 0x403394u); return;  /* 00ac8427 JMP 0x403394 */
}
void fn_00ac842c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac842cu, 6u, 0xfffffdc48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc4u);  /* 00ac842c LEA ECX,dword ptr [EBP + -0x23c] */
    s3_instruction(c, 0x00ac8432u, 5u, 0xff93b4ece9ull, 0x0ull);
    c->eip = 0xac8432u; recomp_jump(c, 0x403923u); return;  /* 00ac8432 JMP 0x403923 */
}
void fn_00ac8437(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8437u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac8437 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac843au, 5u, 0xff94c12ae9ull, 0x0ull);
    c->eip = 0xac843au; recomp_jump(c, 0x414569u); return;  /* 00ac843a JMP 0x414569 */
}
void fn_00ac843f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac843fu, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00ac843f LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00ac8445u, 5u, 0xff93b4d9e9ull, 0x0ull);
    c->eip = 0xac8445u; recomp_jump(c, 0x403923u); return;  /* 00ac8445 JMP 0x403923 */
}
void fn_00ac844a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac844au, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac844a MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac844du, 5u, 0xff94c117e9ull, 0x0ull);
    c->eip = 0xac844du; recomp_jump(c, 0x414569u); return;  /* 00ac844d JMP 0x414569 */
}
void fn_00ac8452(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8452u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac8452 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac8455u, 5u, 0xffd9f8ebe9ull, 0x0ull);
    c->eip = 0xac8455u; recomp_jump(c, 0x867d45u); return;  /* 00ac8455 JMP 0x867d45 */
}
void fn_00ac845a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac845au, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ac845a LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ac8460u, 5u, 0xff93b4bee9ull, 0x0ull);
    c->eip = 0xac8460u; recomp_jump(c, 0x403923u); return;  /* 00ac8460 JMP 0x403923 */
}
void fn_00ac8465(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8465u, 6u, 0xfffffe048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe04u);  /* 00ac8465 LEA ECX,dword ptr [EBP + -0x1fc] */
    s3_instruction(c, 0x00ac846bu, 5u, 0xff93b4b3e9ull, 0x0ull);
    c->eip = 0xac846bu; recomp_jump(c, 0x403923u); return;  /* 00ac846b JMP 0x403923 */
}
void fn_00ac8470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8470u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00ac8470 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00ac8476u, 5u, 0xff93b4a8e9ull, 0x0ull);
    c->eip = 0xac8476u; recomp_jump(c, 0x403923u); return;  /* 00ac8476 JMP 0x403923 */
}
void fn_00ac847b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac847bu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac847b MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac847eu, 5u, 0xff93af11e9ull, 0x0ull);
    c->eip = 0xac847eu; recomp_jump(c, 0x403394u); return;  /* 00ac847e JMP 0x403394 */
}
void fn_00ac8483(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8483u, 6u, 0xfffffe448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe44u);  /* 00ac8483 LEA ECX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x00ac8489u, 5u, 0xff93b495e9ull, 0x0ull);
    c->eip = 0xac8489u; recomp_jump(c, 0x403923u); return;  /* 00ac8489 JMP 0x403923 */
}
void fn_00ac848e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac848eu, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00ac848e LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00ac8494u, 5u, 0xff93b48ae9ull, 0x0ull);
    c->eip = 0xac8494u; recomp_jump(c, 0x403923u); return;  /* 00ac8494 JMP 0x403923 */
}
void fn_00ac8499(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8499u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac8499 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac849cu, 5u, 0xff94c125e9ull, 0x0ull);
    c->eip = 0xac849cu; recomp_jump(c, 0x4145c6u); return;  /* 00ac849c JMP 0x4145c6 */
}
void fn_00ac84a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac84a1u, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00ac84a1 LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00ac84a7u, 5u, 0xff93b477e9ull, 0x0ull);
    c->eip = 0xac84a7u; recomp_jump(c, 0x403923u); return;  /* 00ac84a7 JMP 0x403923 */
}
void fn_00ac84ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac84acu, 6u, 0xfffffdd48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd4u);  /* 00ac84ac LEA ECX,dword ptr [EBP + -0x22c] */
    s3_instruction(c, 0x00ac84b2u, 5u, 0xff93b46ce9ull, 0x0ull);
    c->eip = 0xac84b2u; recomp_jump(c, 0x403923u); return;  /* 00ac84b2 JMP 0x403923 */
}
void fn_00ac84b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac84b7u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac84b7 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac84bau, 5u, 0xff94c107e9ull, 0x0ull);
    c->eip = 0xac84bau; recomp_jump(c, 0x4145c6u); return;  /* 00ac84ba JMP 0x4145c6 */
}
void fn_00ac84bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac84bfu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac84bf LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac84c2u, 5u, 0xff94caece9ull, 0x0ull);
    c->eip = 0xac84c2u; recomp_jump(c, 0x414fb3u); return;  /* 00ac84c2 JMP 0x414fb3 */
}
void fn_00ac84c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac84c7u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00ac84c7 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00ac84cdu, 5u, 0xff93b451e9ull, 0x0ull);
    c->eip = 0xac84cdu; recomp_jump(c, 0x403923u); return;  /* 00ac84cd JMP 0x403923 */
}
void fn_00ac84d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac84d2u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00ac84d2 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00ac84d8u, 5u, 0xff93b446e9ull, 0x0ull);
    c->eip = 0xac84d8u; recomp_jump(c, 0x403923u); return;  /* 00ac84d8 JMP 0x403923 */
}
void fn_00ac84dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac84ddu, 6u, 0xfffffe848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe84u);  /* 00ac84dd LEA ECX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x00ac84e3u, 5u, 0xff93b43be9ull, 0x0ull);
    c->eip = 0xac84e3u; recomp_jump(c, 0x403923u); return;  /* 00ac84e3 JMP 0x403923 */
}
void fn_00ac84e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac84e8u, 6u, 0xfffffe248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe24u);  /* 00ac84e8 LEA ECX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x00ac84eeu, 5u, 0xff93b430e9ull, 0x0ull);
    c->eip = 0xac84eeu; recomp_jump(c, 0x403923u); return;  /* 00ac84ee JMP 0x403923 */
}
void fn_00ac84f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac84f3u, 6u, 0xfffffea48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 00ac84f3 LEA ECX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00ac84f9u, 5u, 0xff93b425e9ull, 0x0ull);
    c->eip = 0xac84f9u; recomp_jump(c, 0x403923u); return;  /* 00ac84f9 JMP 0x403923 */
}
void fn_00ac84fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac84feu, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00ac84fe LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00ac8504u, 5u, 0xff93b41ae9ull, 0x0ull);
    c->eip = 0xac8504u; recomp_jump(c, 0x403923u); return;  /* 00ac8504 JMP 0x403923 */
}
void fn_00ac8509(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8509u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00ac8509 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00ac850fu, 5u, 0xff93b40fe9ull, 0x0ull);
    c->eip = 0xac850fu; recomp_jump(c, 0x403923u); return;  /* 00ac850f JMP 0x403923 */
}
void fn_00ac8514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8514u, 6u, 0xfffffeb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb4u);  /* 00ac8514 LEA ECX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x00ac851au, 5u, 0xff93b404e9ull, 0x0ull);
    c->eip = 0xac851au; recomp_jump(c, 0x403923u); return;  /* 00ac851a JMP 0x403923 */
}
void fn_00ac851f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac851fu, 6u, 0xfffffed48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 00ac851f LEA ECX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00ac8525u, 5u, 0xff93b3f9e9ull, 0x0ull);
    c->eip = 0xac8525u; recomp_jump(c, 0x403923u); return;  /* 00ac8525 JMP 0x403923 */
}
void fn_00ac852a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac852au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac852a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac852du, 5u, 0xff93ddade9ull, 0x0ull);
    c->eip = 0xac852du; recomp_jump(c, 0x4062dfu); return;  /* 00ac852d JMP 0x4062df */
}
void fn_00ac8532(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8532u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac8532 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac8535u, 5u, 0xff93dda5e9ull, 0x0ull);
    c->eip = 0xac8535u; recomp_jump(c, 0x4062dfu); return;  /* 00ac8535 JMP 0x4062df */
}
void fn_00ac853a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac853au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac853a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac853du, 5u, 0xff95ff56e9ull, 0x0ull);
    c->eip = 0xac853du; recomp_jump(c, 0x428498u); return;  /* 00ac853d JMP 0x428498 */
}
void fn_00ac8542(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8542u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac8542 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac8545u, 5u, 0xff95ff4ee9ull, 0x0ull);
    c->eip = 0xac8545u; recomp_jump(c, 0x428498u); return;  /* 00ac8545 JMP 0x428498 */
}
void fn_00ac854a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac854au, 6u, 0xfffffe948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 00ac854a LEA ECX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x00ac8550u, 5u, 0xff93b3cee9ull, 0x0ull);
    c->eip = 0xac8550u; recomp_jump(c, 0x403923u); return;  /* 00ac8550 JMP 0x403923 */
}
void fn_00ac8555(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8555u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac8555 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac8558u, 5u, 0xff93ae37e9ull, 0x0ull);
    c->eip = 0xac8558u; recomp_jump(c, 0x403394u); return;  /* 00ac8558 JMP 0x403394 */
}
void fn_00ac855d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac855du, 6u, 0xfffffe748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe74u);  /* 00ac855d LEA ECX,dword ptr [EBP + -0x18c] */
    s3_instruction(c, 0x00ac8563u, 5u, 0xff93b3bbe9ull, 0x0ull);
    c->eip = 0xac8563u; recomp_jump(c, 0x403923u); return;  /* 00ac8563 JMP 0x403923 */
}
void fn_00ac8568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8568u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac8568 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac856bu, 5u, 0xff93ae24e9ull, 0x0ull);
    c->eip = 0xac856bu; recomp_jump(c, 0x403394u); return;  /* 00ac856b JMP 0x403394 */
}
void fn_00ac8570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8570u, 6u, 0xfffffe348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe34u);  /* 00ac8570 LEA ECX,dword ptr [EBP + -0x1cc] */
    s3_instruction(c, 0x00ac8576u, 5u, 0xff93b3a8e9ull, 0x0ull);
    c->eip = 0xac8576u; recomp_jump(c, 0x403923u); return;  /* 00ac8576 JMP 0x403923 */
}
void fn_00ac857b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac857bu, 6u, 0xfffffe548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe54u);  /* 00ac857b LEA ECX,dword ptr [EBP + -0x1ac] */
    s3_instruction(c, 0x00ac8581u, 5u, 0xff93b39de9ull, 0x0ull);
    c->eip = 0xac8581u; recomp_jump(c, 0x403923u); return;  /* 00ac8581 JMP 0x403923 */
}
void fn_00ac8586(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8586u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac8586 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac8589u, 5u, 0xff93ae06e9ull, 0x0ull);
    c->eip = 0xac8589u; recomp_jump(c, 0x403394u); return;  /* 00ac8589 JMP 0x403394 */
}
void fn_00ac858e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac858eu, 6u, 0xfffffdf48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf4u);  /* 00ac858e LEA ECX,dword ptr [EBP + -0x20c] */
    s3_instruction(c, 0x00ac8594u, 5u, 0xff93b38ae9ull, 0x0ull);
    c->eip = 0xac8594u; recomp_jump(c, 0x403923u); return;  /* 00ac8594 JMP 0x403923 */
}
void fn_00ac8599(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8599u, 6u, 0xfffffe148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe14u);  /* 00ac8599 LEA ECX,dword ptr [EBP + -0x1ec] */
    s3_instruction(c, 0x00ac859fu, 5u, 0xff93b37fe9ull, 0x0ull);
    c->eip = 0xac859fu; recomp_jump(c, 0x403923u); return;  /* 00ac859f JMP 0x403923 */
}
void fn_00ac85a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac85a4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac85a4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac85a7u, 5u, 0xff93ade8e9ull, 0x0ull);
    c->eip = 0xac85a7u; recomp_jump(c, 0x403394u); return;  /* 00ac85a7 JMP 0x403394 */
}
void fn_00ac85ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac85acu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac85ac LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac85afu, 5u, 0xff95fee4e9ull, 0x0ull);
    c->eip = 0xac85afu; recomp_jump(c, 0x428498u); return;  /* 00ac85af JMP 0x428498 */
}
void fn_00ac85b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac85b4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac85b4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac85b7u, 5u, 0xff93b367e9ull, 0x0ull);
    c->eip = 0xac85b7u; recomp_jump(c, 0x403923u); return;  /* 00ac85b7 JMP 0x403923 */
}
void fn_00ac85bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac85bcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac85bc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac85bfu, 5u, 0xff93add0e9ull, 0x0ull);
    c->eip = 0xac85bfu; recomp_jump(c, 0x403394u); return;  /* 00ac85bf JMP 0x403394 */
}
void fn_00ac85c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac85c4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac85c4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac85c7u, 5u, 0xff93b357e9ull, 0x0ull);
    c->eip = 0xac85c7u; recomp_jump(c, 0x403923u); return;  /* 00ac85c7 JMP 0x403923 */
}
void fn_00ac85cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac85ccu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac85cc LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac85cfu, 5u, 0xff93b34fe9ull, 0x0ull);
    c->eip = 0xac85cfu; recomp_jump(c, 0x403923u); return;  /* 00ac85cf JMP 0x403923 */
}
void fn_00ac85d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac85d4u, 3u, 0x984d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff98u));  /* 00ac85d4 MOV ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac85d7u, 5u, 0xff93adb8e9ull, 0x0ull);
    c->eip = 0xac85d7u; recomp_jump(c, 0x403394u); return;  /* 00ac85d7 JMP 0x403394 */
}
void fn_00ac85dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac85dcu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac85dc LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac85dfu, 5u, 0xff93b33fe9ull, 0x0ull);
    c->eip = 0xac85dfu; recomp_jump(c, 0x403923u); return;  /* 00ac85df JMP 0x403923 */
}
void fn_00ac85e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac85e4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac85e4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac85e7u, 5u, 0xff94bf7de9ull, 0x0ull);
    c->eip = 0xac85e7u; recomp_jump(c, 0x414569u); return;  /* 00ac85e7 JMP 0x414569 */
}
void fn_00ac85ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac85ecu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac85ec LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac85efu, 5u, 0xff93b32fe9ull, 0x0ull);
    c->eip = 0xac85efu; recomp_jump(c, 0x403923u); return;  /* 00ac85ef JMP 0x403923 */
}
void fn_00ac8600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8600u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac8600 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac8603u, 5u, 0xffbbd84ae9ull, 0x0ull);
    c->eip = 0xac8603u; recomp_jump(c, 0x685e52u); return;  /* 00ac8603 JMP 0x685e52 */
}
void fn_00ac8608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8608u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac8608 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac860bu, 5u, 0xff95c0f4e9ull, 0x0ull);
    c->eip = 0xac860bu; recomp_jump(c, 0x424704u); return;  /* 00ac860b JMP 0x424704 */
}
void fn_00ac861c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac861cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac861c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac861fu, 5u, 0xffbbd82ee9ull, 0x0ull);
    c->eip = 0xac861fu; recomp_jump(c, 0x685e52u); return;  /* 00ac861f JMP 0x685e52 */
}
void fn_00ac8624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8624u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ac8624 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ac8627u, 5u, 0xffbb984ce9ull, 0x0ull);
    c->eip = 0xac8627u; recomp_jump(c, 0x681e78u); return;  /* 00ac8627 JMP 0x681e78 */
}
void fn_00ac862c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac862cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac862c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac862fu, 5u, 0xff93dcabe9ull, 0x0ull);
    c->eip = 0xac862fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac862f JMP 0x4062df */
}
void fn_00ac8634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8634u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac8634 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac8637u, 5u, 0xff93dca3e9ull, 0x0ull);
    c->eip = 0xac8637u; recomp_jump(c, 0x4062dfu); return;  /* 00ac8637 JMP 0x4062df */
}
void fn_00ac863c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac863cu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ac863c LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ac8642u, 5u, 0xff93b2dce9ull, 0x0ull);
    c->eip = 0xac8642u; recomp_jump(c, 0x403923u); return;  /* 00ac8642 JMP 0x403923 */
}
void fn_00ac8647(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8647u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ac8647 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ac864du, 5u, 0xff93b2d1e9ull, 0x0ull);
    c->eip = 0xac864du; recomp_jump(c, 0x403923u); return;  /* 00ac864d JMP 0x403923 */
}
void fn_00ac8652(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8652u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac8652 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac8655u, 5u, 0xff93ad3ae9ull, 0x0ull);
    c->eip = 0xac8655u; recomp_jump(c, 0x403394u); return;  /* 00ac8655 JMP 0x403394 */
}
void fn_00ac865a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac865au, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00ac865a LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00ac8660u, 5u, 0xff93b2bee9ull, 0x0ull);
    c->eip = 0xac8660u; recomp_jump(c, 0x403923u); return;  /* 00ac8660 JMP 0x403923 */
}
void fn_00ac8665(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8665u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac8665 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac8668u, 5u, 0xff939fc1e9ull, 0x0ull);
    c->eip = 0xac8668u; recomp_jump(c, 0x40262eu); return;  /* 00ac8668 JMP 0x40262e */
}
void fn_00ac866d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac866du, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac866d MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac8670u, 5u, 0xff93ad1fe9ull, 0x0ull);
    c->eip = 0xac8670u; recomp_jump(c, 0x403394u); return;  /* 00ac8670 JMP 0x403394 */
}
void fn_00ac8675(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8675u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00ac8675 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00ac867bu, 5u, 0xff93b2a3e9ull, 0x0ull);
    c->eip = 0xac867bu; recomp_jump(c, 0x403923u); return;  /* 00ac867b JMP 0x403923 */
}
void fn_00ac8680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8680u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac8680 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac8683u, 5u, 0xff939fa6e9ull, 0x0ull);
    c->eip = 0xac8683u; recomp_jump(c, 0x40262eu); return;  /* 00ac8683 JMP 0x40262e */
}
void fn_00ac8688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8688u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac8688 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac868bu, 5u, 0xff93ad04e9ull, 0x0ull);
    c->eip = 0xac868bu; recomp_jump(c, 0x403394u); return;  /* 00ac868b JMP 0x403394 */
}
void fn_00ac8690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8690u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00ac8690 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00ac8696u, 5u, 0xff93b288e9ull, 0x0ull);
    c->eip = 0xac8696u; recomp_jump(c, 0x403923u); return;  /* 00ac8696 JMP 0x403923 */
}
void fn_00ac869b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac869bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac869b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac869eu, 5u, 0xff939f8be9ull, 0x0ull);
    c->eip = 0xac869eu; recomp_jump(c, 0x40262eu); return;  /* 00ac869e JMP 0x40262e */
}
void fn_00ac86a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac86a3u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac86a3 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac86a6u, 5u, 0xff93ace9e9ull, 0x0ull);
    c->eip = 0xac86a6u; recomp_jump(c, 0x403394u); return;  /* 00ac86a6 JMP 0x403394 */
}
void fn_00ac86ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac86abu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac86ab LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac86aeu, 5u, 0xff93b270e9ull, 0x0ull);
    c->eip = 0xac86aeu; recomp_jump(c, 0x403923u); return;  /* 00ac86ae JMP 0x403923 */
}
void fn_00ac86b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac86b3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac86b3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac86b6u, 5u, 0xff94c8f8e9ull, 0x0ull);
    c->eip = 0xac86b6u; recomp_jump(c, 0x414fb3u); return;  /* 00ac86b6 JMP 0x414fb3 */
}
void fn_00ac86bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac86bbu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac86bb LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac86beu, 5u, 0xff939f5ee9ull, 0x0ull);
    c->eip = 0xac86beu; recomp_jump(c, 0x402621u); return;  /* 00ac86be JMP 0x402621 */
}
void fn_00ac86c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac86c3u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac86c3 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac86c6u, 5u, 0xff93acc9e9ull, 0x0ull);
    c->eip = 0xac86c6u; recomp_jump(c, 0x403394u); return;  /* 00ac86c6 JMP 0x403394 */
}
void fn_00ac86cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac86cbu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac86cb LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac86ceu, 5u, 0xff939f5be9ull, 0x0ull);
    c->eip = 0xac86ceu; recomp_jump(c, 0x40262eu); return;  /* 00ac86ce JMP 0x40262e */
}
void fn_00ac86d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac86d3u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00ac86d3 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00ac86d9u, 5u, 0xff93b245e9ull, 0x0ull);
    c->eip = 0xac86d9u; recomp_jump(c, 0x403923u); return;  /* 00ac86d9 JMP 0x403923 */
}
void fn_00ac86de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac86deu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac86de MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac86e1u, 5u, 0xff93acaee9ull, 0x0ull);
    c->eip = 0xac86e1u; recomp_jump(c, 0x403394u); return;  /* 00ac86e1 JMP 0x403394 */
}
void fn_00ac86e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac86e6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac86e6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac86e9u, 5u, 0xff939f40e9ull, 0x0ull);
    c->eip = 0xac86e9u; recomp_jump(c, 0x40262eu); return;  /* 00ac86e9 JMP 0x40262e */
}
void fn_00ac86ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac86eeu, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00ac86ee LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00ac86f4u, 5u, 0xff93b22ae9ull, 0x0ull);
    c->eip = 0xac86f4u; recomp_jump(c, 0x403923u); return;  /* 00ac86f4 JMP 0x403923 */
}
void fn_00ac86f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac86f9u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac86f9 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac86fcu, 5u, 0xff93ac93e9ull, 0x0ull);
    c->eip = 0xac86fcu; recomp_jump(c, 0x403394u); return;  /* 00ac86fc JMP 0x403394 */
}
void fn_00ac8701(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8701u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac8701 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8704u, 5u, 0xff939f25e9ull, 0x0ull);
    c->eip = 0xac8704u; recomp_jump(c, 0x40262eu); return;  /* 00ac8704 JMP 0x40262e */
}
void fn_00ac8709(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8709u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00ac8709 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00ac870fu, 5u, 0xff93b20fe9ull, 0x0ull);
    c->eip = 0xac870fu; recomp_jump(c, 0x403923u); return;  /* 00ac870f JMP 0x403923 */
}
void fn_00ac8714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8714u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac8714 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac8717u, 5u, 0xffbbd77fe9ull, 0x0ull);
    c->eip = 0xac8717u; recomp_jump(c, 0x685e9bu); return;  /* 00ac8717 JMP 0x685e9b */
}
void fn_00ac871c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac871cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac871c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac871fu, 5u, 0xffd9f63be9ull, 0x0ull);
    c->eip = 0xac871fu; recomp_jump(c, 0x867d5fu); return;  /* 00ac871f JMP 0x867d5f */
}
void fn_00ac8724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8724u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac8724 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac8727u, 5u, 0xffd9f638e9ull, 0x0ull);
    c->eip = 0xac8727u; recomp_jump(c, 0x867d64u); return;  /* 00ac8727 JMP 0x867d64 */
}
void fn_00ac872c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac872cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac872c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac872fu, 5u, 0xff93dbabe9ull, 0x0ull);
    c->eip = 0xac872fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac872f JMP 0x4062df */
}
void fn_00ac8734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8734u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ac8734 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ac8737u, 5u, 0xff93dba3e9ull, 0x0ull);
    c->eip = 0xac8737u; recomp_jump(c, 0x4062dfu); return;  /* 00ac8737 JMP 0x4062df */
}
void fn_00ac873c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac873cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac873c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac873fu, 5u, 0xff93db9be9ull, 0x0ull);
    c->eip = 0xac873fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac873f JMP 0x4062df */
}
void fn_00ac8744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8744u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ac8744 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ac8747u, 5u, 0xff93db93e9ull, 0x0ull);
    c->eip = 0xac8747u; recomp_jump(c, 0x4062dfu); return;  /* 00ac8747 JMP 0x4062df */
}
void fn_00ac874c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac874cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac874c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac874fu, 5u, 0xffd9f5c5e9ull, 0x0ull);
    c->eip = 0xac874fu; recomp_jump(c, 0x867d19u); return;  /* 00ac874f JMP 0x867d19 */
}
void fn_00ac8754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8754u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac8754 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac8757u, 5u, 0xffd9f5c2e9ull, 0x0ull);
    c->eip = 0xac8757u; recomp_jump(c, 0x867d1eu); return;  /* 00ac8757 JMP 0x867d1e */
}
void fn_00ac875c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac875cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac875c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac875fu, 5u, 0xff95facae9ull, 0x0ull);
    c->eip = 0xac875fu; recomp_jump(c, 0x42822eu); return;  /* 00ac875f JMP 0x42822e */
}
void fn_00ac8764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8764u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac8764 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac8767u, 5u, 0xffad7697e9ull, 0x0ull);
    c->eip = 0xac8767u; recomp_jump(c, 0x59fe03u); return;  /* 00ac8767 JMP 0x59fe03 */
}
void fn_00ac876c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac876cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac876c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac876fu, 5u, 0xff93db6be9ull, 0x0ull);
    c->eip = 0xac876fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac876f JMP 0x4062df */
}
void fn_00ac8774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8774u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac8774 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac8777u, 5u, 0xff99ad20e9ull, 0x0ull);
    c->eip = 0xac8777u; recomp_jump(c, 0x46349cu); return;  /* 00ac8777 JMP 0x46349c */
}
void fn_00ac877c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac877cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac877c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac877fu, 5u, 0xff93db5be9ull, 0x0ull);
    c->eip = 0xac877fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac877f JMP 0x4062df */
}
void fn_00ac8784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8784u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac8784 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8787u, 5u, 0xffd9f5b4e9ull, 0x0ull);
    c->eip = 0xac8787u; recomp_jump(c, 0x867d40u); return;  /* 00ac8787 JMP 0x867d40 */
}
void fn_00ac878c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac878cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac878c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac878fu, 5u, 0xffd9f5b1e9ull, 0x0ull);
    c->eip = 0xac878fu; recomp_jump(c, 0x867d45u); return;  /* 00ac878f JMP 0x867d45 */
}
void fn_00ac87a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac87a0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac87a0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac87a3u, 5u, 0xff97c7e7e9ull, 0x0ull);
    c->eip = 0xac87a3u; recomp_jump(c, 0x444f8fu); return;  /* 00ac87a3 JMP 0x444f8f */
}
void fn_00ac87a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac87a8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac87a8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac87abu, 5u, 0xffa7036de9ull, 0x0ull);
    c->eip = 0xac87abu; recomp_jump(c, 0x538b1du); return;  /* 00ac87ab JMP 0x538b1d */
}
void fn_00ac87bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac87bcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac87bc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac87bfu, 5u, 0xffbbd68ee9ull, 0x0ull);
    c->eip = 0xac87bfu; recomp_jump(c, 0x685e52u); return;  /* 00ac87bf JMP 0x685e52 */
}
void fn_00ac87d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac87d0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac87d0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac87d3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ac87d3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac87d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac87d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac87d8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac87e6; }  /* 00ac87d8 JE 0xac87e6 */
    s3_instruction(c, 0x00ac87deu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac87de LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac87e1u, 5u, 0xffbbd66ce9ull, 0x0ull);
    c->eip = 0xac87e1u; recomp_jump(c, 0x685e52u); return;  /* 00ac87e1 JMP 0x685e52 */
L_00ac87e6: ;
    s3_instruction(c, 0x00ac87e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac87e6 RET */
}
void fn_00ac87e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac87e7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac87e7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac87eau, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ac87ea AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac87edu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac87ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac87efu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac87fd; }  /* 00ac87ef JE 0xac87fd */
    s3_instruction(c, 0x00ac87f5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac87f5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac87f8u, 5u, 0xffbbd655e9ull, 0x0ull);
    c->eip = 0xac87f8u; recomp_jump(c, 0x685e52u); return;  /* 00ac87f8 JMP 0x685e52 */
L_00ac87fd: ;
    s3_instruction(c, 0x00ac87fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac87fd RET */
}
void fn_00ac87fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac87feu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac87fe MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8801u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00ac8801 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac8804u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ac8804 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac8806u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ac8814; }  /* 00ac8806 JE 0xac8814 */
    s3_instruction(c, 0x00ac880cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac880c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac880fu, 5u, 0xffbbd63ee9ull, 0x0ull);
    c->eip = 0xac880fu; recomp_jump(c, 0x685e52u); return;  /* 00ac880f JMP 0x685e52 */
L_00ac8814: ;
    s3_instruction(c, 0x00ac8814u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac8814 RET */
}
void fn_00ac8820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8820u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac8820 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8823u, 5u, 0xff939deae8ull, 0x0ull);
    {   /* 00ac8823 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac8828u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac8828u);
    s3_instruction(c, 0x00ac8828u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac8828 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac8829u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac8829 RET */
}
void fn_00ac8834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8834u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8834 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8837u, 5u, 0xff93b40ee9ull, 0x0ull);
    c->eip = 0xac8837u; recomp_jump(c, 0x403c4au); return;  /* 00ac8837 JMP 0x403c4a */
}
void fn_00ac883c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac883cu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ac883c PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8841u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac8841 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8843u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac8843 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8845u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8845 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8848u, 3u, 0x54c083ull, 0x0ull);
    {   /* 00ac8848 ADD EAX,0x54 */
        uint32_t a_ = c->r[0], b_ = 0x54u;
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
    s3_instruction(c, 0x00ac884bu, 1u, 0x50ull, 0x0ull);
    {   /* 00ac884b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac884cu, 5u, 0xfff98847e8ull, 0x0ull);
    {   /* 00ac884c CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac8851u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac8851u);
    s3_instruction(c, 0x00ac8851u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac8851 RET */
}
void fn_00ac8852(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8852u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8852 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8855u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ac8855 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00ac8858u, 5u, 0xff94bd69e9ull, 0x0ull);
    c->eip = 0xac8858u; recomp_jump(c, 0x4145c6u); return;  /* 00ac8858 JMP 0x4145c6 */
}
void fn_00ac8868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8868u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8868 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac886bu, 5u, 0xff93b3dae9ull, 0x0ull);
    c->eip = 0xac886bu; recomp_jump(c, 0x403c4au); return;  /* 00ac886b JMP 0x403c4a */
}
void fn_00ac8870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8870u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ac8870 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8875u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac8875 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8877u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac8877 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8879u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8879 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac887cu, 3u, 0x54c083ull, 0x0ull);
    {   /* 00ac887c ADD EAX,0x54 */
        uint32_t a_ = c->r[0], b_ = 0x54u;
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
    s3_instruction(c, 0x00ac887fu, 1u, 0x50ull, 0x0ull);
    {   /* 00ac887f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8880u, 5u, 0xfff98813e8ull, 0x0ull);
    {   /* 00ac8880 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac8885u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac8885u);
    s3_instruction(c, 0x00ac8885u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac8885 RET */
}
void fn_00ac8886(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8886u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8886 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8889u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ac8889 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00ac888cu, 5u, 0xff94bd35e9ull, 0x0ull);
    c->eip = 0xac888cu; recomp_jump(c, 0x4145c6u); return;  /* 00ac888c JMP 0x4145c6 */
}
void fn_00ac889c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac889cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac889c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac889fu, 5u, 0xff939d6ee8ull, 0x0ull);
    {   /* 00ac889f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac88a4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac88a4u);
    s3_instruction(c, 0x00ac88a4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac88a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac88a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac88a5 RET */
}
void fn_00ac88b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac88b0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac88b0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac88b3u, 5u, 0xff939d5ae8ull, 0x0ull);
    {   /* 00ac88b3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac88b8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac88b8u);
    s3_instruction(c, 0x00ac88b8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac88b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac88b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac88b9 RET */
}
void fn_00ac88c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac88c4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac88c4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac88c7u, 5u, 0xffda03c7e8ull, 0x0ull);
    {   /* 00ac88c7 CALL 0x868c93 */
        c->r[4] -= 4; wr32(c->r[4], 0xac88ccu);
        recomp_call(c, 0x868c93u);
    }
    s3_verify_return(c, 0x00ac88ccu);
    s3_instruction(c, 0x00ac88ccu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac88cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac88cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac88cd RET */
}
void fn_00ac88d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac88d8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac88d8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac88dbu, 5u, 0xff939d32e8ull, 0x0ull);
    {   /* 00ac88db CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac88e0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac88e0u);
    s3_instruction(c, 0x00ac88e0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac88e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac88e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac88e1 RET */
}
void fn_00ac88ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac88ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac88ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac88efu, 5u, 0xff93b356e9ull, 0x0ull);
    c->eip = 0xac88efu; recomp_jump(c, 0x403c4au); return;  /* 00ac88ef JMP 0x403c4a */
}
void fn_00ac8900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8900u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8900 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8903u, 5u, 0xff93b342e9ull, 0x0ull);
    c->eip = 0xac8903u; recomp_jump(c, 0x403c4au); return;  /* 00ac8903 JMP 0x403c4a */
}
void fn_00ac8908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8908u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8908 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac890bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ac890b ADD ECX,0xc */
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
    s3_instruction(c, 0x00ac890eu, 5u, 0xffda1ad1e9ull, 0x0ull);
    c->eip = 0xac890eu; recomp_jump(c, 0x86a3e4u); return;  /* 00ac890e JMP 0x86a3e4 */
}
void fn_00ac8920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8920u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8920 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8923u, 5u, 0xff93b322e9ull, 0x0ull);
    c->eip = 0xac8923u; recomp_jump(c, 0x403c4au); return;  /* 00ac8923 JMP 0x403c4a */
}
void fn_00ac8928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8928u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8928 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac892bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ac892b ADD ECX,0xc */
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
    s3_instruction(c, 0x00ac892eu, 5u, 0xff961c13e9ull, 0x0ull);
    c->eip = 0xac892eu; recomp_jump(c, 0x42a546u); return;  /* 00ac892e JMP 0x42a546 */
}
void fn_00ac8940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8940u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8940 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8943u, 5u, 0xff93b302e9ull, 0x0ull);
    c->eip = 0xac8943u; recomp_jump(c, 0x403c4au); return;  /* 00ac8943 JMP 0x403c4a */
}
void fn_00ac8948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8948u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8948 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac894bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac894b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac894eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ac894e ADD EAX,0xc */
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
    s3_instruction(c, 0x00ac8951u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac8951 NEG ECX */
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
    s3_instruction(c, 0x00ac8953u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac8953 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac8955u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac8955 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac8957u, 5u, 0xffda1a88e9ull, 0x0ull);
    c->eip = 0xac8957u; recomp_jump(c, 0x86a3e4u); return;  /* 00ac8957 JMP 0x86a3e4 */
}
void fn_00ac8968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8968u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8968 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac896bu, 5u, 0xff93b2dae9ull, 0x0ull);
    c->eip = 0xac896bu; recomp_jump(c, 0x403c4au); return;  /* 00ac896b JMP 0x403c4a */
}
void fn_00ac8970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8970u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8970 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8973u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ac8973 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00ac8976u, 5u, 0xff93d964e9ull, 0x0ull);
    c->eip = 0xac8976u; recomp_jump(c, 0x4062dfu); return;  /* 00ac8976 JMP 0x4062df */
}
void fn_00ac8988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8988u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac8988 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac898bu, 5u, 0xff93a7fbe9ull, 0x0ull);
    c->eip = 0xac898bu; recomp_jump(c, 0x40318bu); return;  /* 00ac898b JMP 0x40318b */
}
void fn_00ac899c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac899cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac899c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac899fu, 5u, 0xffda3e7fe8ull, 0x0ull);
    {   /* 00ac899f CALL 0x86c823 */
        c->r[4] -= 4; wr32(c->r[4], 0xac89a4u);
        recomp_call(c, 0x86c823u);
    }
    s3_verify_return(c, 0x00ac89a4u);
    s3_instruction(c, 0x00ac89a4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac89a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac89a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac89a5 RET */
}
void fn_00ac89b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac89b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac89b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac89b3u, 5u, 0xff93b292e9ull, 0x0ull);
    c->eip = 0xac89b3u; recomp_jump(c, 0x403c4au); return;  /* 00ac89b3 JMP 0x403c4a */
}
void fn_00ac89b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac89b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac89b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac89bbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac89bb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac89beu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ac89be ADD EAX,0xc */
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
    s3_instruction(c, 0x00ac89c1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac89c1 NEG ECX */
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
    s3_instruction(c, 0x00ac89c3u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac89c3 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac89c5u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac89c5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac89c7u, 5u, 0xffda3f57e9ull, 0x0ull);
    c->eip = 0xac89c7u; recomp_jump(c, 0x86c923u); return;  /* 00ac89c7 JMP 0x86c923 */
}
void fn_00ac89d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac89d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac89d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac89dbu, 5u, 0xff93a7abe9ull, 0x0ull);
    c->eip = 0xac89dbu; recomp_jump(c, 0x40318bu); return;  /* 00ac89db JMP 0x40318b */
}
void fn_00ac89ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac89ecu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ac89ec LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ac89efu, 5u, 0xff93d8ebe9ull, 0x0ull);
    c->eip = 0xac89efu; recomp_jump(c, 0x4062dfu); return;  /* 00ac89ef JMP 0x4062df */
}
void fn_00ac89f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac89f4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac89f4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac89f7u, 5u, 0xff93d8e3e9ull, 0x0ull);
    c->eip = 0xac89f7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac89f7 JMP 0x4062df */
}
void fn_00ac89fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac89fcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac89fc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac89ffu, 5u, 0xffda40bce9ull, 0x0ull);
    c->eip = 0xac89ffu; recomp_jump(c, 0x86cac0u); return;  /* 00ac89ff JMP 0x86cac0 */
}
void fn_00ac8a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8a04u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac8a04 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac8a07u, 5u, 0xff93d8d3e9ull, 0x0ull);
    c->eip = 0xac8a07u; recomp_jump(c, 0x4062dfu); return;  /* 00ac8a07 JMP 0x4062df */
}
void fn_00ac8a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8a18u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8a18 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8a1bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ac8a1b ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ac8a1eu, 5u, 0xff93d8bce9ull, 0x0ull);
    c->eip = 0xac8a1eu; recomp_jump(c, 0x4062dfu); return;  /* 00ac8a1e JMP 0x4062df */
}
void fn_00ac8a23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8a23u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8a23 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8a26u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ac8a26 ADD ECX,0xc */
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
    s3_instruction(c, 0x00ac8a29u, 5u, 0xff93d8b1e9ull, 0x0ull);
    c->eip = 0xac8a29u; recomp_jump(c, 0x4062dfu); return;  /* 00ac8a29 JMP 0x4062df */
}
void fn_00ac8a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8a38u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac8a38 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac8a3bu, 5u, 0xff94bb29e9ull, 0x0ull);
    c->eip = 0xac8a3bu; recomp_jump(c, 0x414569u); return;  /* 00ac8a3b JMP 0x414569 */
}
void fn_00ac8a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8a40u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac8a40 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac8a43u, 5u, 0xff93aedbe9ull, 0x0ull);
    c->eip = 0xac8a43u; recomp_jump(c, 0x403923u); return;  /* 00ac8a43 JMP 0x403923 */
}
void fn_00ac8a48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8a48u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac8a48 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac8a4bu, 5u, 0xff95fa48e9ull, 0x0ull);
    c->eip = 0xac8a4bu; recomp_jump(c, 0x428498u); return;  /* 00ac8a4b JMP 0x428498 */
}
void fn_00ac8a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8a50u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac8a50 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac8a53u, 5u, 0xff95fa40e9ull, 0x0ull);
    c->eip = 0xac8a53u; recomp_jump(c, 0x428498u); return;  /* 00ac8a53 JMP 0x428498 */
}
void fn_00ac8a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8a58u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00ac8a58 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00ac8a5eu, 5u, 0xff93aec0e9ull, 0x0ull);
    c->eip = 0xac8a5eu; recomp_jump(c, 0x403923u); return;  /* 00ac8a5e JMP 0x403923 */
}
void fn_00ac8a63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8a63u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac8a63 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac8a66u, 5u, 0xff93d874e9ull, 0x0ull);
    c->eip = 0xac8a66u; recomp_jump(c, 0x4062dfu); return;  /* 00ac8a66 JMP 0x4062df */
}
void fn_00ac8a6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8a6bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac8a6b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac8a6eu, 5u, 0xff93d86ce9ull, 0x0ull);
    c->eip = 0xac8a6eu; recomp_jump(c, 0x4062dfu); return;  /* 00ac8a6e JMP 0x4062df */
}
void fn_00ac8a73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8a73u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac8a73 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac8a76u, 5u, 0xff93d864e9ull, 0x0ull);
    c->eip = 0xac8a76u; recomp_jump(c, 0x4062dfu); return;  /* 00ac8a76 JMP 0x4062df */
}
void fn_00ac8a7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8a7bu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00ac8a7b LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00ac8a81u, 5u, 0xff93ae9de9ull, 0x0ull);
    c->eip = 0xac8a81u; recomp_jump(c, 0x403923u); return;  /* 00ac8a81 JMP 0x403923 */
}
void fn_00ac8a86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8a86u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00ac8a86 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00ac8a8cu, 5u, 0xff93ae92e9ull, 0x0ull);
    c->eip = 0xac8a8cu; recomp_jump(c, 0x403923u); return;  /* 00ac8a8c JMP 0x403923 */
}
void fn_00ac8a91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8a91u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8a91 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8a94u, 5u, 0xff93a8fbe9ull, 0x0ull);
    c->eip = 0xac8a94u; recomp_jump(c, 0x403394u); return;  /* 00ac8a94 JMP 0x403394 */
}
void fn_00ac8a99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8a99u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ac8a99 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ac8a9fu, 5u, 0xff93ae7fe9ull, 0x0ull);
    c->eip = 0xac8a9fu; recomp_jump(c, 0x403923u); return;  /* 00ac8a9f JMP 0x403923 */
}
void fn_00ac8aa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8aa4u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ac8aa4 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ac8aaau, 5u, 0xff93ae74e9ull, 0x0ull);
    c->eip = 0xac8aaau; recomp_jump(c, 0x403923u); return;  /* 00ac8aaa JMP 0x403923 */
}
void fn_00ac8aaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8aafu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8aaf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8ab2u, 5u, 0xff93a8dde9ull, 0x0ull);
    c->eip = 0xac8ab2u; recomp_jump(c, 0x403394u); return;  /* 00ac8ab2 JMP 0x403394 */
}
void fn_00ac8ab7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8ab7u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00ac8ab7 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00ac8abdu, 5u, 0xff93ae61e9ull, 0x0ull);
    c->eip = 0xac8abdu; recomp_jump(c, 0x403923u); return;  /* 00ac8abd JMP 0x403923 */
}
void fn_00ac8ac2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8ac2u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00ac8ac2 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00ac8ac8u, 5u, 0xff93ae56e9ull, 0x0ull);
    c->eip = 0xac8ac8u; recomp_jump(c, 0x403923u); return;  /* 00ac8ac8 JMP 0x403923 */
}
void fn_00ac8acd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8acdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8acd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8ad0u, 5u, 0xff93a8bfe9ull, 0x0ull);
    c->eip = 0xac8ad0u; recomp_jump(c, 0x403394u); return;  /* 00ac8ad0 JMP 0x403394 */
}
void fn_00ac8ad5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8ad5u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00ac8ad5 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00ac8adbu, 5u, 0xff93ae43e9ull, 0x0ull);
    c->eip = 0xac8adbu; recomp_jump(c, 0x403923u); return;  /* 00ac8adb JMP 0x403923 */
}
void fn_00ac8ae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8ae0u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00ac8ae0 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00ac8ae6u, 5u, 0xff93ae38e9ull, 0x0ull);
    c->eip = 0xac8ae6u; recomp_jump(c, 0x403923u); return;  /* 00ac8ae6 JMP 0x403923 */
}
void fn_00ac8aeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8aebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8aeb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8aeeu, 5u, 0xff93a8a1e9ull, 0x0ull);
    c->eip = 0xac8aeeu; recomp_jump(c, 0x403394u); return;  /* 00ac8aee JMP 0x403394 */
}
void fn_00ac8af3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8af3u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ac8af3 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ac8af6u, 5u, 0xff93ae28e9ull, 0x0ull);
    c->eip = 0xac8af6u; recomp_jump(c, 0x403923u); return;  /* 00ac8af6 JMP 0x403923 */
}
void fn_00ac8afb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8afbu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac8afb LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac8afeu, 5u, 0xff93ae20e9ull, 0x0ull);
    c->eip = 0xac8afeu; recomp_jump(c, 0x403923u); return;  /* 00ac8afe JMP 0x403923 */
}
void fn_00ac8b03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8b03u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8b03 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8b06u, 5u, 0xff93a889e9ull, 0x0ull);
    c->eip = 0xac8b06u; recomp_jump(c, 0x403394u); return;  /* 00ac8b06 JMP 0x403394 */
}
void fn_00ac8b0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8b0bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac8b0b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac8b0eu, 5u, 0xff93ae10e9ull, 0x0ull);
    c->eip = 0xac8b0eu; recomp_jump(c, 0x403923u); return;  /* 00ac8b0e JMP 0x403923 */
}
void fn_00ac8b13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8b13u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ac8b13 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ac8b16u, 5u, 0xff93ae08e9ull, 0x0ull);
    c->eip = 0xac8b16u; recomp_jump(c, 0x403923u); return;  /* 00ac8b16 JMP 0x403923 */
}
void fn_00ac8b1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8b1bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8b1b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8b1eu, 5u, 0xff93a871e9ull, 0x0ull);
    c->eip = 0xac8b1eu; recomp_jump(c, 0x403394u); return;  /* 00ac8b1e JMP 0x403394 */
}
void fn_00ac8b23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8b23u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac8b23 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac8b26u, 5u, 0xff93adf8e9ull, 0x0ull);
    c->eip = 0xac8b26u; recomp_jump(c, 0x403923u); return;  /* 00ac8b26 JMP 0x403923 */
}
void fn_00ac8b2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8b2bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac8b2b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac8b2eu, 5u, 0xff93adf0e9ull, 0x0ull);
    c->eip = 0xac8b2eu; recomp_jump(c, 0x403923u); return;  /* 00ac8b2e JMP 0x403923 */
}
void fn_00ac8b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8b40u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac8b40 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8b43u, 5u, 0xff939b16e9ull, 0x0ull);
    c->eip = 0xac8b43u; recomp_jump(c, 0x40265eu); return;  /* 00ac8b43 JMP 0x40265e */
}
void fn_00ac8b48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8b48u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac8b48 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8b4bu, 5u, 0xff939b0ee9ull, 0x0ull);
    c->eip = 0xac8b4bu; recomp_jump(c, 0x40265eu); return;  /* 00ac8b4b JMP 0x40265e */
}
void fn_00ac8b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8b50u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac8b50 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac8b53u, 5u, 0xff93adcbe9ull, 0x0ull);
    c->eip = 0xac8b53u; recomp_jump(c, 0x403923u); return;  /* 00ac8b53 JMP 0x403923 */
}
void fn_00ac8b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8b58u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac8b58 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8b5bu, 5u, 0xff93a834e9ull, 0x0ull);
    c->eip = 0xac8b5bu; recomp_jump(c, 0x403394u); return;  /* 00ac8b5b JMP 0x403394 */
}
void fn_00ac8b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8b60u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac8b60 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac8b63u, 5u, 0xff93adbbe9ull, 0x0ull);
    c->eip = 0xac8b63u; recomp_jump(c, 0x403923u); return;  /* 00ac8b63 JMP 0x403923 */
}
void fn_00ac8b68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8b68u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac8b68 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8b6bu, 5u, 0xff93a824e9ull, 0x0ull);
    c->eip = 0xac8b6bu; recomp_jump(c, 0x403394u); return;  /* 00ac8b6b JMP 0x403394 */
}
void fn_00ac8b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8b70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac8b70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8b73u, 5u, 0xff94ba4ee9ull, 0x0ull);
    c->eip = 0xac8b73u; recomp_jump(c, 0x4145c6u); return;  /* 00ac8b73 JMP 0x4145c6 */
}
void fn_00ac8b78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8b78u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac8b78 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac8b7bu, 5u, 0xff93ada3e9ull, 0x0ull);
    c->eip = 0xac8b7bu; recomp_jump(c, 0x403923u); return;  /* 00ac8b7b JMP 0x403923 */
}
void fn_00ac8b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8b80u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac8b80 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac8b83u, 5u, 0xff94ba3ee9ull, 0x0ull);
    c->eip = 0xac8b83u; recomp_jump(c, 0x4145c6u); return;  /* 00ac8b83 JMP 0x4145c6 */
}
void fn_00ac8b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8b88u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac8b88 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac8b8bu, 5u, 0xff94ba36e9ull, 0x0ull);
    c->eip = 0xac8b8bu; recomp_jump(c, 0x4145c6u); return;  /* 00ac8b8b JMP 0x4145c6 */
}
void fn_00ac8b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8b90u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac8b90 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8b93u, 5u, 0xff939a7ae8ull, 0x0ull);
    {   /* 00ac8b93 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac8b98u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac8b98u);
    s3_instruction(c, 0x00ac8b98u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac8b98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac8b99u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac8b99 RET */
}
void fn_00ac8ba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8ba4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac8ba4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac8ba7u, 5u, 0xff94b9bde9ull, 0x0ull);
    c->eip = 0xac8ba7u; recomp_jump(c, 0x414569u); return;  /* 00ac8ba7 JMP 0x414569 */
}
void fn_00ac8bac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8bacu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac8bac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac8bafu, 5u, 0xff93d72be9ull, 0x0ull);
    c->eip = 0xac8bafu; recomp_jump(c, 0x4062dfu); return;  /* 00ac8baf JMP 0x4062df */
}
void fn_00ac8bb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8bb4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac8bb4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac8bb7u, 5u, 0xff93d723e9ull, 0x0ull);
    c->eip = 0xac8bb7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac8bb7 JMP 0x4062df */
}
void fn_00ac8bbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8bbcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac8bbc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac8bbfu, 5u, 0xff93d71be9ull, 0x0ull);
    c->eip = 0xac8bbfu; recomp_jump(c, 0x4062dfu); return;  /* 00ac8bbf JMP 0x4062df */
}
void fn_00ac8bc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8bc4u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ac8bc4 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ac8bcau, 5u, 0xff93ad54e9ull, 0x0ull);
    c->eip = 0xac8bcau; recomp_jump(c, 0x403923u); return;  /* 00ac8bca JMP 0x403923 */
}
void fn_00ac8bcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8bcfu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac8bcf LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac8bd2u, 5u, 0xff93ad4ce9ull, 0x0ull);
    c->eip = 0xac8bd2u; recomp_jump(c, 0x403923u); return;  /* 00ac8bd2 JMP 0x403923 */
}
void fn_00ac8bd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8bd7u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac8bd7 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac8bdau, 5u, 0xff93a7b5e9ull, 0x0ull);
    c->eip = 0xac8bdau; recomp_jump(c, 0x403394u); return;  /* 00ac8bda JMP 0x403394 */
}
void fn_00ac8bdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8bdfu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ac8bdf LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ac8be5u, 5u, 0xff93ad39e9ull, 0x0ull);
    c->eip = 0xac8be5u; recomp_jump(c, 0x403923u); return;  /* 00ac8be5 JMP 0x403923 */
}
void fn_00ac8bea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8beau, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ac8bea LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ac8bf0u, 5u, 0xff93ad2ee9ull, 0x0ull);
    c->eip = 0xac8bf0u; recomp_jump(c, 0x403923u); return;  /* 00ac8bf0 JMP 0x403923 */
}
void fn_00ac8bf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8bf5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac8bf5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac8bf8u, 5u, 0xff93a797e9ull, 0x0ull);
    c->eip = 0xac8bf8u; recomp_jump(c, 0x403394u); return;  /* 00ac8bf8 JMP 0x403394 */
}
void fn_00ac8bfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8bfdu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac8bfd LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac8c00u, 5u, 0xff93ad1ee9ull, 0x0ull);
    c->eip = 0xac8c00u; recomp_jump(c, 0x403923u); return;  /* 00ac8c00 JMP 0x403923 */
}
void fn_00ac8c05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8c05u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac8c05 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac8c08u, 5u, 0xff93ad16e9ull, 0x0ull);
    c->eip = 0xac8c08u; recomp_jump(c, 0x403923u); return;  /* 00ac8c08 JMP 0x403923 */
}
void fn_00ac8c0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8c0du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac8c0d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac8c10u, 5u, 0xff93a77fe9ull, 0x0ull);
    c->eip = 0xac8c10u; recomp_jump(c, 0x403394u); return;  /* 00ac8c10 JMP 0x403394 */
}
void fn_00ac8c15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8c15u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac8c15 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac8c18u, 5u, 0xff93ad06e9ull, 0x0ull);
    c->eip = 0xac8c18u; recomp_jump(c, 0x403923u); return;  /* 00ac8c18 JMP 0x403923 */
}
void fn_00ac8c1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8c1du, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac8c1d LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac8c20u, 5u, 0xff93acfee9ull, 0x0ull);
    c->eip = 0xac8c20u; recomp_jump(c, 0x403923u); return;  /* 00ac8c20 JMP 0x403923 */
}
void fn_00ac8c25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8c25u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac8c25 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac8c28u, 5u, 0xff93a767e9ull, 0x0ull);
    c->eip = 0xac8c28u; recomp_jump(c, 0x403394u); return;  /* 00ac8c28 JMP 0x403394 */
}
void fn_00ac8c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8c38u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac8c38 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8c3bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac8c3b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac8c3eu, 5u, 0xffe6362fe9ull, 0x0ull);
    c->eip = 0xac8c3eu; recomp_jump(c, 0x92c272u); return;  /* 00ac8c3e JMP 0x92c272 */
}
void fn_00ac8c43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8c43u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac8c43 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8c46u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac8c46 ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ac8c4cu, 5u, 0xffda7e4de9ull, 0x0ull);
    c->eip = 0xac8c4cu; recomp_jump(c, 0x870a9eu); return;  /* 00ac8c4c JMP 0x870a9e */
}
void fn_00ac8c51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8c51u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac8c51 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8c54u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac8c54 ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ac8c5au, 5u, 0xffda7e47e9ull, 0x0ull);
    c->eip = 0xac8c5au; recomp_jump(c, 0x870aa6u); return;  /* 00ac8c5a JMP 0x870aa6 */
}
void fn_00ac8c5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8c5fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac8c5f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8c62u, 6u, 0x5b4c181ull, 0x0ull);
    {   /* 00ac8c62 ADD ECX,0x5b4 */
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
    s3_instruction(c, 0x00ac8c68u, 5u, 0xff95f8d7e9ull, 0x0ull);
    c->eip = 0xac8c68u; recomp_jump(c, 0x428544u); return;  /* 00ac8c68 JMP 0x428544 */
}
void fn_00ac8c6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8c6du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac8c6d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8c70u, 6u, 0x5bcc181ull, 0x0ull);
    {   /* 00ac8c70 ADD ECX,0x5bc */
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
    s3_instruction(c, 0x00ac8c76u, 5u, 0xff95f917e9ull, 0x0ull);
    c->eip = 0xac8c76u; recomp_jump(c, 0x428592u); return;  /* 00ac8c76 JMP 0x428592 */
}
void fn_00ac8c7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8c7bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac8c7b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8c7eu, 6u, 0x5c4c181ull, 0x0ull);
    {   /* 00ac8c7e ADD ECX,0x5c4 */
        uint32_t a_ = c->r[1], b_ = 0x5c4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac8c84u, 5u, 0xff95f871e9ull, 0x0ull);
    c->eip = 0xac8c84u; recomp_jump(c, 0x4284fau); return;  /* 00ac8c84 JMP 0x4284fa */
}
void fn_00ac8c89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8c89u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac8c89 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8c8cu, 6u, 0x5e4c181ull, 0x0ull);
    {   /* 00ac8c8c ADD ECX,0x5e4 */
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
    s3_instruction(c, 0x00ac8c92u, 5u, 0xff95f863e9ull, 0x0ull);
    c->eip = 0xac8c92u; recomp_jump(c, 0x4284fau); return;  /* 00ac8c92 JMP 0x4284fa */
}
void fn_00ac8c97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8c97u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac8c97 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8c9au, 6u, 0x5ecc181ull, 0x0ull);
    {   /* 00ac8c9a ADD ECX,0x5ec */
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
    s3_instruction(c, 0x00ac8ca0u, 5u, 0xff95f855e9ull, 0x0ull);
    c->eip = 0xac8ca0u; recomp_jump(c, 0x4284fau); return;  /* 00ac8ca0 JMP 0x4284fa */
}
void fn_00ac8ca5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8ca5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac8ca5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8ca8u, 6u, 0x5f8c181ull, 0x0ull);
    {   /* 00ac8ca8 ADD ECX,0x5f8 */
        uint32_t a_ = c->r[1], b_ = 0x5f8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac8caeu, 5u, 0xff95f847e9ull, 0x0ull);
    c->eip = 0xac8caeu; recomp_jump(c, 0x4284fau); return;  /* 00ac8cae JMP 0x4284fa */
}
void fn_00ac8cb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8cb3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac8cb3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8cb6u, 6u, 0x614c181ull, 0x0ull);
    {   /* 00ac8cb6 ADD ECX,0x614 */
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
    s3_instruction(c, 0x00ac8cbcu, 5u, 0xffda7deae9ull, 0x0ull);
    c->eip = 0xac8cbcu; recomp_jump(c, 0x870aabu); return;  /* 00ac8cbc JMP 0x870aab */
}
void fn_00ac8cc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8cc1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac8cc1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8cc4u, 6u, 0x61cc181ull, 0x0ull);
    {   /* 00ac8cc4 ADD ECX,0x61c */
        uint32_t a_ = c->r[1], b_ = 0x61cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac8ccau, 5u, 0xff95f7c9e9ull, 0x0ull);
    c->eip = 0xac8ccau; recomp_jump(c, 0x428498u); return;  /* 00ac8cca JMP 0x428498 */
}
void fn_00ac8ccf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8ccfu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac8ccf MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8cd2u, 6u, 0x620c181ull, 0x0ull);
    {   /* 00ac8cd2 ADD ECX,0x620 */
        uint32_t a_ = c->r[1], b_ = 0x620u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac8cd8u, 5u, 0xff95f7bbe9ull, 0x0ull);
    c->eip = 0xac8cd8u; recomp_jump(c, 0x428498u); return;  /* 00ac8cd8 JMP 0x428498 */
}
void fn_00ac8cdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8cddu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac8cdd MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8ce0u, 6u, 0x624c181ull, 0x0ull);
    {   /* 00ac8ce0 ADD ECX,0x624 */
        uint32_t a_ = c->r[1], b_ = 0x624u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac8ce6u, 5u, 0xff95f7ade9ull, 0x0ull);
    c->eip = 0xac8ce6u; recomp_jump(c, 0x428498u); return;  /* 00ac8ce6 JMP 0x428498 */
}
void fn_00ac8ceb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8cebu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ac8ceb PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8cf0u, 2u, 0x86aull, 0x0ull);
    {   /* 00ac8cf0 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8cf2u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac8cf2 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8cf4u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac8cf4 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8cf7u, 5u, 0x62805ull, 0x0ull);
    {   /* 00ac8cf7 ADD EAX,0x628 */
        uint32_t a_ = c->r[0], b_ = 0x628u;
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
    s3_instruction(c, 0x00ac8cfcu, 1u, 0x50ull, 0x0ull);
    {   /* 00ac8cfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8cfdu, 5u, 0xfff98396e8ull, 0x0ull);
    {   /* 00ac8cfd CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac8d02u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac8d02u);
    s3_instruction(c, 0x00ac8d02u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac8d02 RET */
}
void fn_00ac8d03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8d03u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac8d03 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8d06u, 6u, 0x648c181ull, 0x0ull);
    {   /* 00ac8d06 ADD ECX,0x648 */
        uint32_t a_ = c->r[1], b_ = 0x648u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac8d0cu, 5u, 0xffe1de92e9ull, 0x0ull);
    c->eip = 0xac8d0cu; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac8d0c JMP 0x8e6ba3 */
}
void fn_00ac8d11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8d11u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac8d11 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac8d14u, 6u, 0xb60c181ull, 0x0ull);
    {   /* 00ac8d14 ADD ECX,0xb60 */
        uint32_t a_ = c->r[1], b_ = 0xb60u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac8d1au, 5u, 0xff93d5c0e9ull, 0x0ull);
    c->eip = 0xac8d1au; recomp_jump(c, 0x4062dfu); return;  /* 00ac8d1a JMP 0x4062df */
}
void fn_00ac8d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8d2cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8d2c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8d2fu, 5u, 0xffe6353ee9ull, 0x0ull);
    c->eip = 0xac8d2fu; recomp_jump(c, 0x92c272u); return;  /* 00ac8d2f JMP 0x92c272 */
}
void fn_00ac8d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8d34u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8d34 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8d37u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ac8d37 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ac8d3au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8d3a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8d3du, 5u, 0x5a805ull, 0x0ull);
    {   /* 00ac8d3d ADD EAX,0x5a8 */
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
    s3_instruction(c, 0x00ac8d42u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac8d42 NEG ECX */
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
    s3_instruction(c, 0x00ac8d44u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac8d44 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac8d46u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac8d46 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac8d48u, 5u, 0xffda7d51e9ull, 0x0ull);
    c->eip = 0xac8d48u; recomp_jump(c, 0x870a9eu); return;  /* 00ac8d48 JMP 0x870a9e */
}
void fn_00ac8d4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8d4du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8d4d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8d50u, 6u, 0x5a8c181ull, 0x0ull);
    {   /* 00ac8d50 ADD ECX,0x5a8 */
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
    s3_instruction(c, 0x00ac8d56u, 5u, 0xffda7d4be9ull, 0x0ull);
    c->eip = 0xac8d56u; recomp_jump(c, 0x870aa6u); return;  /* 00ac8d56 JMP 0x870aa6 */
}
void fn_00ac8d5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8d5bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8d5b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8d5eu, 6u, 0x5acc181ull, 0x0ull);
    {   /* 00ac8d5e ADD ECX,0x5ac */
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
    s3_instruction(c, 0x00ac8d64u, 5u, 0xff95f7dbe9ull, 0x0ull);
    c->eip = 0xac8d64u; recomp_jump(c, 0x428544u); return;  /* 00ac8d64 JMP 0x428544 */
}
void fn_00ac8d69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8d69u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8d69 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8d6cu, 6u, 0x5b4c181ull, 0x0ull);
    {   /* 00ac8d6c ADD ECX,0x5b4 */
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
    s3_instruction(c, 0x00ac8d72u, 5u, 0xff95f81be9ull, 0x0ull);
    c->eip = 0xac8d72u; recomp_jump(c, 0x428592u); return;  /* 00ac8d72 JMP 0x428592 */
}
void fn_00ac8d77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8d77u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8d77 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8d7au, 6u, 0x5bcc181ull, 0x0ull);
    {   /* 00ac8d7a ADD ECX,0x5bc */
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
    s3_instruction(c, 0x00ac8d80u, 5u, 0xff95f775e9ull, 0x0ull);
    c->eip = 0xac8d80u; recomp_jump(c, 0x4284fau); return;  /* 00ac8d80 JMP 0x4284fa */
}
void fn_00ac8d85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8d85u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8d85 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8d88u, 6u, 0x5dcc181ull, 0x0ull);
    {   /* 00ac8d88 ADD ECX,0x5dc */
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
    s3_instruction(c, 0x00ac8d8eu, 5u, 0xff95f767e9ull, 0x0ull);
    c->eip = 0xac8d8eu; recomp_jump(c, 0x4284fau); return;  /* 00ac8d8e JMP 0x4284fa */
}
void fn_00ac8d93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8d93u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8d93 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8d96u, 6u, 0x5e4c181ull, 0x0ull);
    {   /* 00ac8d96 ADD ECX,0x5e4 */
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
    s3_instruction(c, 0x00ac8d9cu, 5u, 0xff95f759e9ull, 0x0ull);
    c->eip = 0xac8d9cu; recomp_jump(c, 0x4284fau); return;  /* 00ac8d9c JMP 0x4284fa */
}
void fn_00ac8da1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8da1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8da1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8da4u, 6u, 0x5f0c181ull, 0x0ull);
    {   /* 00ac8da4 ADD ECX,0x5f0 */
        uint32_t a_ = c->r[1], b_ = 0x5f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac8daau, 5u, 0xff95f74be9ull, 0x0ull);
    c->eip = 0xac8daau; recomp_jump(c, 0x4284fau); return;  /* 00ac8daa JMP 0x4284fa */
}
void fn_00ac8daf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8dafu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8daf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8db2u, 6u, 0x60cc181ull, 0x0ull);
    {   /* 00ac8db2 ADD ECX,0x60c */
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
    s3_instruction(c, 0x00ac8db8u, 5u, 0xffda7ceee9ull, 0x0ull);
    c->eip = 0xac8db8u; recomp_jump(c, 0x870aabu); return;  /* 00ac8db8 JMP 0x870aab */
}
void fn_00ac8dbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8dbdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8dbd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8dc0u, 6u, 0x614c181ull, 0x0ull);
    {   /* 00ac8dc0 ADD ECX,0x614 */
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
    s3_instruction(c, 0x00ac8dc6u, 5u, 0xff95f6cde9ull, 0x0ull);
    c->eip = 0xac8dc6u; recomp_jump(c, 0x428498u); return;  /* 00ac8dc6 JMP 0x428498 */
}
void fn_00ac8dcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8dcbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8dcb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8dceu, 6u, 0x618c181ull, 0x0ull);
    {   /* 00ac8dce ADD ECX,0x618 */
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
    s3_instruction(c, 0x00ac8dd4u, 5u, 0xff95f6bfe9ull, 0x0ull);
    c->eip = 0xac8dd4u; recomp_jump(c, 0x428498u); return;  /* 00ac8dd4 JMP 0x428498 */
}
void fn_00ac8dd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8dd9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8dd9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8ddcu, 6u, 0x61cc181ull, 0x0ull);
    {   /* 00ac8ddc ADD ECX,0x61c */
        uint32_t a_ = c->r[1], b_ = 0x61cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac8de2u, 5u, 0xff95f6b1e9ull, 0x0ull);
    c->eip = 0xac8de2u; recomp_jump(c, 0x428498u); return;  /* 00ac8de2 JMP 0x428498 */
}
void fn_00ac8de7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8de7u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ac8de7 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8decu, 2u, 0x86aull, 0x0ull);
    {   /* 00ac8dec PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8deeu, 2u, 0x46aull, 0x0ull);
    {   /* 00ac8dee PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8df0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8df0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8df3u, 5u, 0x62005ull, 0x0ull);
    {   /* 00ac8df3 ADD EAX,0x620 */
        uint32_t a_ = c->r[0], b_ = 0x620u;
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
    s3_instruction(c, 0x00ac8df8u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac8df8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8df9u, 5u, 0xfff9829ae8ull, 0x0ull);
    {   /* 00ac8df9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac8dfeu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac8dfeu);
    s3_instruction(c, 0x00ac8dfeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac8dfe RET */
}
void fn_00ac8dff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8dffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8dff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8e02u, 6u, 0x640c181ull, 0x0ull);
    {   /* 00ac8e02 ADD ECX,0x640 */
        uint32_t a_ = c->r[1], b_ = 0x640u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac8e08u, 5u, 0xffe1dd96e9ull, 0x0ull);
    c->eip = 0xac8e08u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac8e08 JMP 0x8e6ba3 */
}
void fn_00ac8e0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8e0du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac8e0d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8e10u, 6u, 0xb58c181ull, 0x0ull);
    {   /* 00ac8e10 ADD ECX,0xb58 */
        uint32_t a_ = c->r[1], b_ = 0xb58u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac8e16u, 5u, 0xff93d4c4e9ull, 0x0ull);
    c->eip = 0xac8e16u; recomp_jump(c, 0x4062dfu); return;  /* 00ac8e16 JMP 0x4062df */
}
void fn_00ac8e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8e28u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac8e28 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac8e2bu, 5u, 0xff93d4afe9ull, 0x0ull);
    c->eip = 0xac8e2bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac8e2b JMP 0x4062df */
}
void fn_00ac8e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8e30u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac8e30 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac8e33u, 5u, 0xffda5114e9ull, 0x0ull);
    c->eip = 0xac8e33u; recomp_jump(c, 0x86df4cu); return;  /* 00ac8e33 JMP 0x86df4c */
}
void fn_00ac8e44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8e44u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac8e44 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac8e47u, 5u, 0xff93d493e9ull, 0x0ull);
    c->eip = 0xac8e47u; recomp_jump(c, 0x4062dfu); return;  /* 00ac8e47 JMP 0x4062df */
}
void fn_00ac8e58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8e58u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac8e58 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac8e5bu, 5u, 0xff93aac3e9ull, 0x0ull);
    c->eip = 0xac8e5bu; recomp_jump(c, 0x403923u); return;  /* 00ac8e5b JMP 0x403923 */
}
void fn_00ac8e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8e60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac8e60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8e63u, 5u, 0xff94b701e9ull, 0x0ull);
    c->eip = 0xac8e63u; recomp_jump(c, 0x414569u); return;  /* 00ac8e63 JMP 0x414569 */
}
void fn_00ac8e68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8e68u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac8e68 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac8e6bu, 5u, 0xff9397eee9ull, 0x0ull);
    c->eip = 0xac8e6bu; recomp_jump(c, 0x40265eu); return;  /* 00ac8e6b JMP 0x40265e */
}
void fn_00ac8e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8e70u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac8e70 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac8e73u, 5u, 0xff93aaabe9ull, 0x0ull);
    c->eip = 0xac8e73u; recomp_jump(c, 0x403923u); return;  /* 00ac8e73 JMP 0x403923 */
}
void fn_00ac8e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8e78u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac8e78 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac8e7bu, 5u, 0xff93aaa3e9ull, 0x0ull);
    c->eip = 0xac8e7bu; recomp_jump(c, 0x403923u); return;  /* 00ac8e7b JMP 0x403923 */
}
void fn_00ac8e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8e80u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ac8e80 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ac8e83u, 5u, 0xff93aa9be9ull, 0x0ull);
    c->eip = 0xac8e83u; recomp_jump(c, 0x403923u); return;  /* 00ac8e83 JMP 0x403923 */
}
void fn_00ac8e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8e88u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ac8e88 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ac8e8bu, 5u, 0xff93aa93e9ull, 0x0ull);
    c->eip = 0xac8e8bu; recomp_jump(c, 0x403923u); return;  /* 00ac8e8b JMP 0x403923 */
}
void fn_00ac8e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8e90u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ac8e90 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ac8e93u, 5u, 0xff93aa8be9ull, 0x0ull);
    c->eip = 0xac8e93u; recomp_jump(c, 0x403923u); return;  /* 00ac8e93 JMP 0x403923 */
}
void fn_00ac8e98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8e98u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac8e98 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac8e9bu, 5u, 0xff93aa83e9ull, 0x0ull);
    c->eip = 0xac8e9bu; recomp_jump(c, 0x403923u); return;  /* 00ac8e9b JMP 0x403923 */
}
void fn_00ac8ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8ea0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac8ea0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac8ea3u, 5u, 0xff93aa7be9ull, 0x0ull);
    c->eip = 0xac8ea3u; recomp_jump(c, 0x403923u); return;  /* 00ac8ea3 JMP 0x403923 */
}
void fn_00ac8eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8eb4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac8eb4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac8eb7u, 5u, 0xff93aa67e9ull, 0x0ull);
    c->eip = 0xac8eb7u; recomp_jump(c, 0x403923u); return;  /* 00ac8eb7 JMP 0x403923 */
}
void fn_00ac8ebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8ebcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac8ebc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac8ebfu, 5u, 0xff93aa5fe9ull, 0x0ull);
    c->eip = 0xac8ebfu; recomp_jump(c, 0x403923u); return;  /* 00ac8ebf JMP 0x403923 */
}
void fn_00ac8ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8ec4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac8ec4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac8ec7u, 5u, 0xff93a4c8e9ull, 0x0ull);
    c->eip = 0xac8ec7u; recomp_jump(c, 0x403394u); return;  /* 00ac8ec7 JMP 0x403394 */
}
void fn_00ac8ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8eccu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac8ecc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac8ecfu, 5u, 0xff93aa4fe9ull, 0x0ull);
    c->eip = 0xac8ecfu; recomp_jump(c, 0x403923u); return;  /* 00ac8ecf JMP 0x403923 */
}
void fn_00ac8ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8ed4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac8ed4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac8ed7u, 5u, 0xff93aa47e9ull, 0x0ull);
    c->eip = 0xac8ed7u; recomp_jump(c, 0x403923u); return;  /* 00ac8ed7 JMP 0x403923 */
}
void fn_00ac8edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8edcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac8edc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac8edfu, 5u, 0xff93aa3fe9ull, 0x0ull);
    c->eip = 0xac8edfu; recomp_jump(c, 0x403923u); return;  /* 00ac8edf JMP 0x403923 */
}
void fn_00ac8ee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8ee4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac8ee4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac8ee7u, 5u, 0xff93a4a8e9ull, 0x0ull);
    c->eip = 0xac8ee7u; recomp_jump(c, 0x403394u); return;  /* 00ac8ee7 JMP 0x403394 */
}
void fn_00ac8eec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8eecu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac8eec LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac8eefu, 5u, 0xff93aa2fe9ull, 0x0ull);
    c->eip = 0xac8eefu; recomp_jump(c, 0x403923u); return;  /* 00ac8eef JMP 0x403923 */
}
void fn_00ac8ef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8ef4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac8ef4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac8ef7u, 5u, 0xff93aa27e9ull, 0x0ull);
    c->eip = 0xac8ef7u; recomp_jump(c, 0x403923u); return;  /* 00ac8ef7 JMP 0x403923 */
}
void fn_00ac8efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8efcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac8efc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac8effu, 5u, 0xff93aa1fe9ull, 0x0ull);
    c->eip = 0xac8effu; recomp_jump(c, 0x403923u); return;  /* 00ac8eff JMP 0x403923 */
}
void fn_00ac8f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8f04u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac8f04 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac8f07u, 5u, 0xff93a488e9ull, 0x0ull);
    c->eip = 0xac8f07u; recomp_jump(c, 0x403394u); return;  /* 00ac8f07 JMP 0x403394 */
}
void fn_00ac8f0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8f0cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac8f0c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac8f0fu, 5u, 0xff93aa0fe9ull, 0x0ull);
    c->eip = 0xac8f0fu; recomp_jump(c, 0x403923u); return;  /* 00ac8f0f JMP 0x403923 */
}
void fn_00ac8f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8f14u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac8f14 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac8f17u, 5u, 0xff93aa07e9ull, 0x0ull);
    c->eip = 0xac8f17u; recomp_jump(c, 0x403923u); return;  /* 00ac8f17 JMP 0x403923 */
}
void fn_00ac8f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8f1cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac8f1c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac8f1fu, 5u, 0xff93a9ffe9ull, 0x0ull);
    c->eip = 0xac8f1fu; recomp_jump(c, 0x403923u); return;  /* 00ac8f1f JMP 0x403923 */
}
void fn_00ac8f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8f24u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac8f24 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac8f27u, 5u, 0xff93a468e9ull, 0x0ull);
    c->eip = 0xac8f27u; recomp_jump(c, 0x403394u); return;  /* 00ac8f27 JMP 0x403394 */
}
void fn_00ac8f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8f2cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac8f2c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac8f2fu, 5u, 0xff93a9efe9ull, 0x0ull);
    c->eip = 0xac8f2fu; recomp_jump(c, 0x403923u); return;  /* 00ac8f2f JMP 0x403923 */
}
void fn_00ac8f34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8f34u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac8f34 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac8f37u, 5u, 0xff93a9e7e9ull, 0x0ull);
    c->eip = 0xac8f37u; recomp_jump(c, 0x403923u); return;  /* 00ac8f37 JMP 0x403923 */
}
void fn_00ac8f3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8f3cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac8f3c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac8f3fu, 5u, 0xff93a9dfe9ull, 0x0ull);
    c->eip = 0xac8f3fu; recomp_jump(c, 0x403923u); return;  /* 00ac8f3f JMP 0x403923 */
}
void fn_00ac8f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8f44u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac8f44 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac8f47u, 5u, 0xff93a448e9ull, 0x0ull);
    c->eip = 0xac8f47u; recomp_jump(c, 0x403394u); return;  /* 00ac8f47 JMP 0x403394 */
}
void fn_00ac8f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8f4cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac8f4c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac8f4fu, 5u, 0xff93a9cfe9ull, 0x0ull);
    c->eip = 0xac8f4fu; recomp_jump(c, 0x403923u); return;  /* 00ac8f4f JMP 0x403923 */
}
void fn_00ac8f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8f54u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac8f54 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac8f57u, 5u, 0xff93a9c7e9ull, 0x0ull);
    c->eip = 0xac8f57u; recomp_jump(c, 0x403923u); return;  /* 00ac8f57 JMP 0x403923 */
}
void fn_00ac8f5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8f5cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac8f5c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac8f5fu, 5u, 0xff93a9bfe9ull, 0x0ull);
    c->eip = 0xac8f5fu; recomp_jump(c, 0x403923u); return;  /* 00ac8f5f JMP 0x403923 */
}
void fn_00ac8f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8f64u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac8f64 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac8f67u, 5u, 0xff93a428e9ull, 0x0ull);
    c->eip = 0xac8f67u; recomp_jump(c, 0x403394u); return;  /* 00ac8f67 JMP 0x403394 */
}
void fn_00ac8f6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8f6cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac8f6c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac8f6fu, 5u, 0xff93a9afe9ull, 0x0ull);
    c->eip = 0xac8f6fu; recomp_jump(c, 0x403923u); return;  /* 00ac8f6f JMP 0x403923 */
}
void fn_00ac8f74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8f74u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac8f74 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac8f77u, 5u, 0xff93a9a7e9ull, 0x0ull);
    c->eip = 0xac8f77u; recomp_jump(c, 0x403923u); return;  /* 00ac8f77 JMP 0x403923 */
}
void fn_00ac8f7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8f7cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac8f7c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac8f7fu, 5u, 0xff93a99fe9ull, 0x0ull);
    c->eip = 0xac8f7fu; recomp_jump(c, 0x403923u); return;  /* 00ac8f7f JMP 0x403923 */
}
void fn_00ac8f84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8f84u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac8f84 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac8f87u, 5u, 0xff93a408e9ull, 0x0ull);
    c->eip = 0xac8f87u; recomp_jump(c, 0x403394u); return;  /* 00ac8f87 JMP 0x403394 */
}
void fn_00ac8f8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8f8cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac8f8c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac8f8fu, 5u, 0xff93a98fe9ull, 0x0ull);
    c->eip = 0xac8f8fu; recomp_jump(c, 0x403923u); return;  /* 00ac8f8f JMP 0x403923 */
}
void fn_00ac8f94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8f94u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac8f94 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac8f97u, 5u, 0xff93a987e9ull, 0x0ull);
    c->eip = 0xac8f97u; recomp_jump(c, 0x403923u); return;  /* 00ac8f97 JMP 0x403923 */
}
void fn_00ac8f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8f9cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac8f9c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac8f9fu, 5u, 0xff93a97fe9ull, 0x0ull);
    c->eip = 0xac8f9fu; recomp_jump(c, 0x403923u); return;  /* 00ac8f9f JMP 0x403923 */
}
void fn_00ac8fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8fa4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac8fa4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac8fa7u, 5u, 0xff93a3e8e9ull, 0x0ull);
    c->eip = 0xac8fa7u; recomp_jump(c, 0x403394u); return;  /* 00ac8fa7 JMP 0x403394 */
}
void fn_00ac8fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8facu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac8fac LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac8fafu, 5u, 0xff93a96fe9ull, 0x0ull);
    c->eip = 0xac8fafu; recomp_jump(c, 0x403923u); return;  /* 00ac8faf JMP 0x403923 */
}
void fn_00ac8fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8fb4u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac8fb4 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac8fb7u, 5u, 0xff95cb81e9ull, 0x0ull);
    c->eip = 0xac8fb7u; recomp_jump(c, 0x425b3du); return;  /* 00ac8fb7 JMP 0x425b3d */
}
void fn_00ac8fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8fbcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac8fbc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8fbfu, 5u, 0xff93969ae9ull, 0x0ull);
    c->eip = 0xac8fbfu; recomp_jump(c, 0x40265eu); return;  /* 00ac8fbf JMP 0x40265e */
}
void fn_00ac8fc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8fc4u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac8fc4 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8fc7u, 5u, 0xff939646e8ull, 0x0ull);
    {   /* 00ac8fc7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac8fccu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac8fccu);
    s3_instruction(c, 0x00ac8fccu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac8fcc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac8fcdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac8fcd RET */
}
void fn_00ac8fce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8fceu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac8fce LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8fd1u, 5u, 0xff939688e9ull, 0x0ull);
    c->eip = 0xac8fd1u; recomp_jump(c, 0x40265eu); return;  /* 00ac8fd1 JMP 0x40265e */
}
void fn_00ac8fd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8fd6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac8fd6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8fd9u, 5u, 0xff939634e8ull, 0x0ull);
    {   /* 00ac8fd9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac8fdeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac8fdeu);
    s3_instruction(c, 0x00ac8fdeu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac8fde POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac8fdfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac8fdf RET */
}
void fn_00ac8fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8fe0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac8fe0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac8fe3u, 5u, 0xff939676e9ull, 0x0ull);
    c->eip = 0xac8fe3u; recomp_jump(c, 0x40265eu); return;  /* 00ac8fe3 JMP 0x40265e */
}
void fn_00ac8fe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8fe8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ac8fe8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8febu, 5u, 0xff939622e8ull, 0x0ull);
    {   /* 00ac8feb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac8ff0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac8ff0u);
    s3_instruction(c, 0x00ac8ff0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac8ff0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac8ff1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac8ff1 RET */
}
void fn_00ac8ff2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8ff2u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac8ff2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac8ff5u, 5u, 0xff939618e8ull, 0x0ull);
    {   /* 00ac8ff5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac8ffau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac8ffau);
    s3_instruction(c, 0x00ac8ffau, 1u, 0x59ull, 0x0ull);
    {   /* 00ac8ffa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac8ffbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac8ffb RET */
}
void fn_00ac8ffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac8ffcu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ac8ffc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ac8fffu, 5u, 0xff93a91fe9ull, 0x0ull);
    c->eip = 0xac8fffu; recomp_jump(c, 0x403923u); return;  /* 00ac8fff JMP 0x403923 */
}
void fn_00ac9004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9004u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ac9004 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ac900au, 5u, 0xff93a914e9ull, 0x0ull);
    c->eip = 0xac900au; recomp_jump(c, 0x403923u); return;  /* 00ac900a JMP 0x403923 */
}
void fn_00ac900f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac900fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac900f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac9012u, 5u, 0xff93a37de9ull, 0x0ull);
    c->eip = 0xac9012u; recomp_jump(c, 0x403394u); return;  /* 00ac9012 JMP 0x403394 */
}
void fn_00ac9017(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9017u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ac9017 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ac901du, 5u, 0xff93a901e9ull, 0x0ull);
    c->eip = 0xac901du; recomp_jump(c, 0x403923u); return;  /* 00ac901d JMP 0x403923 */
}
void fn_00ac9022(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9022u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac9022 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac9025u, 5u, 0xff939604e9ull, 0x0ull);
    c->eip = 0xac9025u; recomp_jump(c, 0x40262eu); return;  /* 00ac9025 JMP 0x40262e */
}
void fn_00ac902a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac902au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac902a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac902du, 5u, 0xff93a8f1e9ull, 0x0ull);
    c->eip = 0xac902du; recomp_jump(c, 0x403923u); return;  /* 00ac902d JMP 0x403923 */
}
void fn_00ac9032(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9032u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ac9032 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ac9035u, 5u, 0xff93a8e9e9ull, 0x0ull);
    c->eip = 0xac9035u; recomp_jump(c, 0x403923u); return;  /* 00ac9035 JMP 0x403923 */
}
void fn_00ac903a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac903au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac903a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac903du, 5u, 0xff93a352e9ull, 0x0ull);
    c->eip = 0xac903du; recomp_jump(c, 0x403394u); return;  /* 00ac903d JMP 0x403394 */
}
void fn_00ac9042(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9042u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00ac9042 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00ac9048u, 5u, 0xff93a8d6e9ull, 0x0ull);
    c->eip = 0xac9048u; recomp_jump(c, 0x403923u); return;  /* 00ac9048 JMP 0x403923 */
}
void fn_00ac904d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac904du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ac904d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ac9050u, 5u, 0xff9395d9e9ull, 0x0ull);
    c->eip = 0xac9050u; recomp_jump(c, 0x40262eu); return;  /* 00ac9050 JMP 0x40262e */
}
void fn_00ac9055(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9055u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00ac9055 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac9058u, 5u, 0xff93a337e9ull, 0x0ull);
    c->eip = 0xac9058u; recomp_jump(c, 0x403394u); return;  /* 00ac9058 JMP 0x403394 */
}
void fn_00ac905d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac905du, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00ac905d LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00ac9063u, 5u, 0xff93a8bbe9ull, 0x0ull);
    c->eip = 0xac9063u; recomp_jump(c, 0x403923u); return;  /* 00ac9063 JMP 0x403923 */
}
void fn_00ac9068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9068u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00ac9068 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac906bu, 5u, 0xff93a324e9ull, 0x0ull);
    c->eip = 0xac906bu; recomp_jump(c, 0x403394u); return;  /* 00ac906b JMP 0x403394 */
}
void fn_00ac9070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9070u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac9070 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac9073u, 5u, 0xff93a8abe9ull, 0x0ull);
    c->eip = 0xac9073u; recomp_jump(c, 0x403923u); return;  /* 00ac9073 JMP 0x403923 */
}
void fn_00ac9078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9078u, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00ac9078 MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac907bu, 5u, 0xff94b4e9e9ull, 0x0ull);
    c->eip = 0xac907bu; recomp_jump(c, 0x414569u); return;  /* 00ac907b JMP 0x414569 */
}
void fn_00ac9080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9080u, 6u, 0xffffff748d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff74u));  /* 00ac9080 MOV ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ac9086u, 5u, 0xff94b4dee9ull, 0x0ull);
    c->eip = 0xac9086u; recomp_jump(c, 0x414569u); return;  /* 00ac9086 JMP 0x414569 */
}
void fn_00ac908b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac908bu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac908b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac908eu, 5u, 0xff93957fe8ull, 0x0ull);
    {   /* 00ac908e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9093u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9093u);
    s3_instruction(c, 0x00ac9093u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9093 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9094u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9094 RET */
}
void fn_00ac9095(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9095u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac9095 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac9098u, 5u, 0xff9395c1e9ull, 0x0ull);
    c->eip = 0xac9098u; recomp_jump(c, 0x40265eu); return;  /* 00ac9098 JMP 0x40265e */
}
void fn_00ac909d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac909du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac909d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac90a0u, 5u, 0xff9395b9e9ull, 0x0ull);
    c->eip = 0xac90a0u; recomp_jump(c, 0x40265eu); return;  /* 00ac90a0 JMP 0x40265e */
}
void fn_00ac90a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac90a5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac90a5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac90a8u, 5u, 0xff9395b1e9ull, 0x0ull);
    c->eip = 0xac90a8u; recomp_jump(c, 0x40265eu); return;  /* 00ac90a8 JMP 0x40265e */
}
void fn_00ac90ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac90adu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac90ad LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac90b0u, 5u, 0xff93a86ee9ull, 0x0ull);
    c->eip = 0xac90b0u; recomp_jump(c, 0x403923u); return;  /* 00ac90b0 JMP 0x403923 */
}
void fn_00ac90b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac90b5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac90b5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac90b8u, 5u, 0xff93a2d7e9ull, 0x0ull);
    c->eip = 0xac90b8u; recomp_jump(c, 0x403394u); return;  /* 00ac90b8 JMP 0x403394 */
}
void fn_00ac90bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac90bdu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac90bd LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac90c0u, 5u, 0xff93a85ee9ull, 0x0ull);
    c->eip = 0xac90c0u; recomp_jump(c, 0x403923u); return;  /* 00ac90c0 JMP 0x403923 */
}
void fn_00ac90c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac90c5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac90c5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac90c8u, 5u, 0xff93a2c7e9ull, 0x0ull);
    c->eip = 0xac90c8u; recomp_jump(c, 0x403394u); return;  /* 00ac90c8 JMP 0x403394 */
}
void fn_00ac90cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac90cdu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ac90cd LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ac90d0u, 5u, 0xff93a84ee9ull, 0x0ull);
    c->eip = 0xac90d0u; recomp_jump(c, 0x403923u); return;  /* 00ac90d0 JMP 0x403923 */
}
void fn_00ac90d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac90d5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac90d5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac90d8u, 5u, 0xff93a2b7e9ull, 0x0ull);
    c->eip = 0xac90d8u; recomp_jump(c, 0x403394u); return;  /* 00ac90d8 JMP 0x403394 */
}
void fn_00ac90e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac90e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac90e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac90ebu, 5u, 0xff94b479e9ull, 0x0ull);
    c->eip = 0xac90ebu; recomp_jump(c, 0x414569u); return;  /* 00ac90eb JMP 0x414569 */
}
void fn_00ac90f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac90f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac90f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac90f3u, 5u, 0xff94b471e9ull, 0x0ull);
    c->eip = 0xac90f3u; recomp_jump(c, 0x414569u); return;  /* 00ac90f3 JMP 0x414569 */
}
void fn_00ac90f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac90f8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac90f8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac90fbu, 5u, 0xff93a823e9ull, 0x0ull);
    c->eip = 0xac90fbu; recomp_jump(c, 0x403923u); return;  /* 00ac90fb JMP 0x403923 */
}
void fn_00ac9100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9100u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac9100 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac9103u, 5u, 0xff93a81be9ull, 0x0ull);
    c->eip = 0xac9103u; recomp_jump(c, 0x403923u); return;  /* 00ac9103 JMP 0x403923 */
}
void fn_00ac9108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9108u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac9108 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac910bu, 5u, 0xff93a813e9ull, 0x0ull);
    c->eip = 0xac910bu; recomp_jump(c, 0x403923u); return;  /* 00ac910b JMP 0x403923 */
}
void fn_00ac9110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9110u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac9110 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac9113u, 5u, 0xff93a80be9ull, 0x0ull);
    c->eip = 0xac9113u; recomp_jump(c, 0x403923u); return;  /* 00ac9113 JMP 0x403923 */
}
void fn_00ac9118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9118u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac9118 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac911bu, 5u, 0xff93a274e9ull, 0x0ull);
    c->eip = 0xac911bu; recomp_jump(c, 0x403394u); return;  /* 00ac911b JMP 0x403394 */
}
void fn_00ac9120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9120u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ac9120 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ac9123u, 5u, 0xff93a7fbe9ull, 0x0ull);
    c->eip = 0xac9123u; recomp_jump(c, 0x403923u); return;  /* 00ac9123 JMP 0x403923 */
}
void fn_00ac9128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9128u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac9128 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac912bu, 5u, 0xff94b439e9ull, 0x0ull);
    c->eip = 0xac912bu; recomp_jump(c, 0x414569u); return;  /* 00ac912b JMP 0x414569 */
}
void fn_00ac9130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9130u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ac9130 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ac9133u, 5u, 0xff93d1a7e9ull, 0x0ull);
    c->eip = 0xac9133u; recomp_jump(c, 0x4062dfu); return;  /* 00ac9133 JMP 0x4062df */
}
void fn_00ac9138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9138u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac9138 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac913bu, 5u, 0xff93a7e3e9ull, 0x0ull);
    c->eip = 0xac913bu; recomp_jump(c, 0x403923u); return;  /* 00ac913b JMP 0x403923 */
}
void fn_00ac9140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9140u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac9140 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac9143u, 5u, 0xff93a7dbe9ull, 0x0ull);
    c->eip = 0xac9143u; recomp_jump(c, 0x403923u); return;  /* 00ac9143 JMP 0x403923 */
}
void fn_00ac9148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9148u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac9148 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac914bu, 5u, 0xff93a244e9ull, 0x0ull);
    c->eip = 0xac914bu; recomp_jump(c, 0x403394u); return;  /* 00ac914b JMP 0x403394 */
}
void fn_00ac9150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9150u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac9150 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac9153u, 5u, 0xff93a7cbe9ull, 0x0ull);
    c->eip = 0xac9153u; recomp_jump(c, 0x403923u); return;  /* 00ac9153 JMP 0x403923 */
}
void fn_00ac9158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9158u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac9158 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac915bu, 5u, 0xff93d17fe9ull, 0x0ull);
    c->eip = 0xac915bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac915b JMP 0x4062df */
}
void fn_00ac9160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9160u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac9160 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac9163u, 5u, 0xff93a7bbe9ull, 0x0ull);
    c->eip = 0xac9163u; recomp_jump(c, 0x403923u); return;  /* 00ac9163 JMP 0x403923 */
}
void fn_00ac9168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9168u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac9168 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac916bu, 5u, 0xff93a7b3e9ull, 0x0ull);
    c->eip = 0xac916bu; recomp_jump(c, 0x403923u); return;  /* 00ac916b JMP 0x403923 */
}
void fn_00ac9170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9170u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac9170 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac9173u, 5u, 0xff93a21ce9ull, 0x0ull);
    c->eip = 0xac9173u; recomp_jump(c, 0x403394u); return;  /* 00ac9173 JMP 0x403394 */
}
void fn_00ac9178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9178u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac9178 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac917bu, 5u, 0xff93a7a3e9ull, 0x0ull);
    c->eip = 0xac917bu; recomp_jump(c, 0x403923u); return;  /* 00ac917b JMP 0x403923 */
}
void fn_00ac9180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9180u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac9180 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac9183u, 5u, 0xff93d157e9ull, 0x0ull);
    c->eip = 0xac9183u; recomp_jump(c, 0x4062dfu); return;  /* 00ac9183 JMP 0x4062df */
}
void fn_00ac9188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9188u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac9188 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac918bu, 5u, 0xff93a793e9ull, 0x0ull);
    c->eip = 0xac918bu; recomp_jump(c, 0x403923u); return;  /* 00ac918b JMP 0x403923 */
}
void fn_00ac9190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9190u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac9190 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac9193u, 5u, 0xff93a78be9ull, 0x0ull);
    c->eip = 0xac9193u; recomp_jump(c, 0x403923u); return;  /* 00ac9193 JMP 0x403923 */
}
void fn_00ac9198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9198u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ac9198 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac919bu, 5u, 0xff93a1f4e9ull, 0x0ull);
    c->eip = 0xac919bu; recomp_jump(c, 0x403394u); return;  /* 00ac919b JMP 0x403394 */
}
void fn_00ac91a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac91a0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ac91a0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ac91a3u, 5u, 0xff9394b6e9ull, 0x0ull);
    c->eip = 0xac91a3u; recomp_jump(c, 0x40265eu); return;  /* 00ac91a3 JMP 0x40265e */
}
void fn_00ac91a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac91a8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac91a8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac91abu, 5u, 0xff93a773e9ull, 0x0ull);
    c->eip = 0xac91abu; recomp_jump(c, 0x403923u); return;  /* 00ac91ab JMP 0x403923 */
}
void fn_00ac91b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac91b0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac91b0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac91b3u, 5u, 0xff93a76be9ull, 0x0ull);
    c->eip = 0xac91b3u; recomp_jump(c, 0x403923u); return;  /* 00ac91b3 JMP 0x403923 */
}
void fn_00ac91b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac91b8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac91b8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac91bbu, 5u, 0xff93a763e9ull, 0x0ull);
    c->eip = 0xac91bbu; recomp_jump(c, 0x403923u); return;  /* 00ac91bb JMP 0x403923 */
}
void fn_00ac91c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac91c0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ac91c0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ac91c3u, 5u, 0xff93a75be9ull, 0x0ull);
    c->eip = 0xac91c3u; recomp_jump(c, 0x403923u); return;  /* 00ac91c3 JMP 0x403923 */
}
void fn_00ac91d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac91d4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac91d4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac91d7u, 5u, 0xff939436e8ull, 0x0ull);
    {   /* 00ac91d7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac91dcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac91dcu);
    s3_instruction(c, 0x00ac91dcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac91dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac91ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac91dd RET */
}
void fn_00ac91e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac91e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac91e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac91ebu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac91eb ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac91eeu, 5u, 0xfff15245e9ull, 0x0ull);
    c->eip = 0xac91eeu; recomp_jump(c, 0x9de438u); return;  /* 00ac91ee JMP 0x9de438 */
}
void fn_00ac91f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac91f3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac91f3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac91f6u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ac91f6 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ac91f9u, 5u, 0xffda7898e9ull, 0x0ull);
    c->eip = 0xac91f9u; recomp_jump(c, 0x870a96u); return;  /* 00ac91f9 JMP 0x870a96 */
}
void fn_00ac91fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac91feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac91fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9201u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ac9201 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ac9204u, 5u, 0xffe1d99ae9ull, 0x0ull);
    c->eip = 0xac9204u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac9204 JMP 0x8e6ba3 */
}
void fn_00ac9209(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9209u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9209 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac920cu, 6u, 0x580c181ull, 0x0ull);
    {   /* 00ac920c ADD ECX,0x580 */
        uint32_t a_ = c->r[1], b_ = 0x580u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac9212u, 5u, 0xff95f281e9ull, 0x0ull);
    c->eip = 0xac9212u; recomp_jump(c, 0x428498u); return;  /* 00ac9212 JMP 0x428498 */
}
void fn_00ac9217(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9217u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9217 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac921au, 6u, 0x584c181ull, 0x0ull);
    {   /* 00ac921a ADD ECX,0x584 */
        uint32_t a_ = c->r[1], b_ = 0x584u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac9220u, 5u, 0xff95f273e9ull, 0x0ull);
    c->eip = 0xac9220u; recomp_jump(c, 0x428498u); return;  /* 00ac9220 JMP 0x428498 */
}
void fn_00ac9225(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9225u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9225 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9228u, 6u, 0x588c181ull, 0x0ull);
    {   /* 00ac9228 ADD ECX,0x588 */
        uint32_t a_ = c->r[1], b_ = 0x588u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac922eu, 5u, 0xff95f35fe9ull, 0x0ull);
    c->eip = 0xac922eu; recomp_jump(c, 0x428592u); return;  /* 00ac922e JMP 0x428592 */
}
void fn_00ac9240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9240u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9240 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9243u, 5u, 0xfff151f0e9ull, 0x0ull);
    c->eip = 0xac9243u; recomp_jump(c, 0x9de438u); return;  /* 00ac9243 JMP 0x9de438 */
}
void fn_00ac9248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9248u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9248 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac924bu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ac924b SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ac924eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac924e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9251u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00ac9251 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00ac9254u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac9254 NEG ECX */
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
    s3_instruction(c, 0x00ac9256u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac9256 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac9258u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac9258 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac925au, 5u, 0xffda7837e9ull, 0x0ull);
    c->eip = 0xac925au; recomp_jump(c, 0x870a96u); return;  /* 00ac925a JMP 0x870a96 */
}
void fn_00ac925f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac925fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac925f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9262u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ac9262 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00ac9265u, 5u, 0xffe1d939e9ull, 0x0ull);
    c->eip = 0xac9265u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ac9265 JMP 0x8e6ba3 */
}
void fn_00ac926a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac926au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac926a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac926du, 6u, 0x578c181ull, 0x0ull);
    {   /* 00ac926d ADD ECX,0x578 */
        uint32_t a_ = c->r[1], b_ = 0x578u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac9273u, 5u, 0xff95f220e9ull, 0x0ull);
    c->eip = 0xac9273u; recomp_jump(c, 0x428498u); return;  /* 00ac9273 JMP 0x428498 */
}
void fn_00ac9278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9278u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9278 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac927bu, 6u, 0x57cc181ull, 0x0ull);
    {   /* 00ac927b ADD ECX,0x57c */
        uint32_t a_ = c->r[1], b_ = 0x57cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac9281u, 5u, 0xff95f212e9ull, 0x0ull);
    c->eip = 0xac9281u; recomp_jump(c, 0x428498u); return;  /* 00ac9281 JMP 0x428498 */
}
void fn_00ac9290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9290u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ac9290 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ac9293u, 5u, 0xff93d047e9ull, 0x0ull);
    c->eip = 0xac9293u; recomp_jump(c, 0x4062dfu); return;  /* 00ac9293 JMP 0x4062df */
}
void fn_00ac9298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9298u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac9298 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac929bu, 5u, 0xff93d03fe9ull, 0x0ull);
    c->eip = 0xac929bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac929b JMP 0x4062df */
}
void fn_00ac92a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac92a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac92a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac92a3u, 5u, 0xff93d037e9ull, 0x0ull);
    c->eip = 0xac92a3u; recomp_jump(c, 0x4062dfu); return;  /* 00ac92a3 JMP 0x4062df */
}
void fn_00ac92b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac92b4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac92b4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac92b7u, 5u, 0xff93d023e9ull, 0x0ull);
    c->eip = 0xac92b7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac92b7 JMP 0x4062df */
}
void fn_00ac92bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac92bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac92bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac92bfu, 5u, 0xff93d01be9ull, 0x0ull);
    c->eip = 0xac92bfu; recomp_jump(c, 0x4062dfu); return;  /* 00ac92bf JMP 0x4062df */
}
void fn_00ac92c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac92c4u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ac92c4 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ac92c7u, 5u, 0xff93d013e9ull, 0x0ull);
    c->eip = 0xac92c7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac92c7 JMP 0x4062df */
}
void fn_00ac92cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac92ccu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ac92cc LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ac92cfu, 5u, 0xff93d00be9ull, 0x0ull);
    c->eip = 0xac92cfu; recomp_jump(c, 0x4062dfu); return;  /* 00ac92cf JMP 0x4062df */
}
void fn_00ac92d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac92d4u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ac92d4 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ac92d7u, 5u, 0xff93d003e9ull, 0x0ull);
    c->eip = 0xac92d7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac92d7 JMP 0x4062df */
}
void fn_00ac92dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac92dcu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ac92dc LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ac92dfu, 5u, 0xff93cffbe9ull, 0x0ull);
    c->eip = 0xac92dfu; recomp_jump(c, 0x4062dfu); return;  /* 00ac92df JMP 0x4062df */
}
void fn_00ac92e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac92e4u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ac92e4 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ac92e7u, 5u, 0xff93cff3e9ull, 0x0ull);
    c->eip = 0xac92e7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac92e7 JMP 0x4062df */
}
void fn_00ac92ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac92ecu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ac92ec LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ac92efu, 5u, 0xff93cfebe9ull, 0x0ull);
    c->eip = 0xac92efu; recomp_jump(c, 0x4062dfu); return;  /* 00ac92ef JMP 0x4062df */
}
void fn_00ac92f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac92f4u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ac92f4 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ac92f7u, 5u, 0xff93cfe3e9ull, 0x0ull);
    c->eip = 0xac92f7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac92f7 JMP 0x4062df */
}
void fn_00ac92fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac92fcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac92fc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac92ffu, 5u, 0xff93cfdbe9ull, 0x0ull);
    c->eip = 0xac92ffu; recomp_jump(c, 0x4062dfu); return;  /* 00ac92ff JMP 0x4062df */
}
void fn_00ac9304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9304u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac9304 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac9307u, 5u, 0xff93cfd3e9ull, 0x0ull);
    c->eip = 0xac9307u; recomp_jump(c, 0x4062dfu); return;  /* 00ac9307 JMP 0x4062df */
}
void fn_00ac930c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac930cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ac930c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac930fu, 5u, 0xff93cfcbe9ull, 0x0ull);
    c->eip = 0xac930fu; recomp_jump(c, 0x4062dfu); return;  /* 00ac930f JMP 0x4062df */
}
void fn_00ac9320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9320u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ac9320 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ac9323u, 5u, 0xff93cfb7e9ull, 0x0ull);
    c->eip = 0xac9323u; recomp_jump(c, 0x4062dfu); return;  /* 00ac9323 JMP 0x4062df */
}
void fn_00ac9334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9334u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac9334 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac9337u, 5u, 0xff939322e9ull, 0x0ull);
    c->eip = 0xac9337u; recomp_jump(c, 0x40265eu); return;  /* 00ac9337 JMP 0x40265e */
}
void fn_00ac9348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9348u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac9348 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac934bu, 5u, 0xff95c7ede9ull, 0x0ull);
    c->eip = 0xac934bu; recomp_jump(c, 0x425b3du); return;  /* 00ac934b JMP 0x425b3d */
}
void fn_00ac9350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9350u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac9350 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac9353u, 5u, 0xff939306e9ull, 0x0ull);
    c->eip = 0xac9353u; recomp_jump(c, 0x40265eu); return;  /* 00ac9353 JMP 0x40265e */
}
void fn_00ac9358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9358u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ac9358 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac935bu, 5u, 0xff9392b2e8ull, 0x0ull);
    {   /* 00ac935b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9360u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9360u);
    s3_instruction(c, 0x00ac9360u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9360 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9361u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9361 RET */
}
void fn_00ac936c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac936cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac936c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac936fu, 5u, 0xff95b390e9ull, 0x0ull);
    c->eip = 0xac936fu; recomp_jump(c, 0x424704u); return;  /* 00ac936f JMP 0x424704 */
}
void fn_00ac9380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9380u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00ac9380 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ac9383u, 5u, 0xff93cf57e9ull, 0x0ull);
    c->eip = 0xac9383u; recomp_jump(c, 0x4062dfu); return;  /* 00ac9383 JMP 0x4062df */
}
void fn_00ac9388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9388u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ac9388 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac938bu, 5u, 0xff93cf4fe9ull, 0x0ull);
    c->eip = 0xac938bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac938b JMP 0x4062df */
}
void fn_00ac9390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9390u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9390 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9393u, 5u, 0xff93cf47e9ull, 0x0ull);
    c->eip = 0xac9393u; recomp_jump(c, 0x4062dfu); return;  /* 00ac9393 JMP 0x4062df */
}
void fn_00ac93a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac93a4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ac93a4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ac93a7u, 5u, 0xff93cf33e9ull, 0x0ull);
    c->eip = 0xac93a7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac93a7 JMP 0x4062df */
}
void fn_00ac93ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac93acu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ac93ac LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ac93afu, 5u, 0xff93cf2be9ull, 0x0ull);
    c->eip = 0xac93afu; recomp_jump(c, 0x4062dfu); return;  /* 00ac93af JMP 0x4062df */
}
void fn_00ac93b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac93b4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac93b4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac93b7u, 5u, 0xff93cf23e9ull, 0x0ull);
    c->eip = 0xac93b7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac93b7 JMP 0x4062df */
}
void fn_00ac93bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac93bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac93bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac93bfu, 5u, 0xff93cf1be9ull, 0x0ull);
    c->eip = 0xac93bfu; recomp_jump(c, 0x4062dfu); return;  /* 00ac93bf JMP 0x4062df */
}
void fn_00ac93c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac93c4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac93c4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac93c7u, 5u, 0xff93cf13e9ull, 0x0ull);
    c->eip = 0xac93c7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac93c7 JMP 0x4062df */
}
void fn_00ac93cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac93ccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac93cc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac93cfu, 5u, 0xff93cf0be9ull, 0x0ull);
    c->eip = 0xac93cfu; recomp_jump(c, 0x4062dfu); return;  /* 00ac93cf JMP 0x4062df */
}
void fn_00ac93e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac93e0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac93e0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac93e3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac93e3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac93e6u, 5u, 0xfff0b8eee9ull, 0x0ull);
    c->eip = 0xac93e6u; recomp_jump(c, 0x9d4cd9u); return;  /* 00ac93e6 JMP 0x9d4cd9 */
}
void fn_00ac93eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac93ebu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac93eb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac93eeu, 6u, 0x634c181ull, 0x0ull);
    {   /* 00ac93ee ADD ECX,0x634 */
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
    s3_instruction(c, 0x00ac93f4u, 5u, 0xff94b1cde9ull, 0x0ull);
    c->eip = 0xac93f4u; recomp_jump(c, 0x4145c6u); return;  /* 00ac93f4 JMP 0x4145c6 */
}
void fn_00ac9404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9404u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9404 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9407u, 5u, 0xfff0b8cde9ull, 0x0ull);
    c->eip = 0xac9407u; recomp_jump(c, 0x9d4cd9u); return;  /* 00ac9407 JMP 0x9d4cd9 */
}
void fn_00ac9418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9418u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ac9418 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac941bu, 5u, 0xff94b1a6e9ull, 0x0ull);
    c->eip = 0xac941bu; recomp_jump(c, 0x4145c6u); return;  /* 00ac941b JMP 0x4145c6 */
}
void fn_00ac9420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9420u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ac9420 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac9423u, 5u, 0xff94b19ee9ull, 0x0ull);
    c->eip = 0xac9423u; recomp_jump(c, 0x4145c6u); return;  /* 00ac9423 JMP 0x4145c6 */
}
void fn_00ac9428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9428u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac9428 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac942bu, 5u, 0xff94b10de9ull, 0x0ull);
    c->eip = 0xac942bu; recomp_jump(c, 0x41453du); return;  /* 00ac942b JMP 0x41453d */
}
void fn_00ac9430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9430u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac9430 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac9433u, 5u, 0xff939226e9ull, 0x0ull);
    c->eip = 0xac9433u; recomp_jump(c, 0x40265eu); return;  /* 00ac9433 JMP 0x40265e */
}
void fn_00ac9438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9438u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ac9438 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ac943bu, 5u, 0xff93a4e3e9ull, 0x0ull);
    c->eip = 0xac943bu; recomp_jump(c, 0x403923u); return;  /* 00ac943b JMP 0x403923 */
}
void fn_00ac9440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9440u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ac9440 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ac9443u, 5u, 0xff93a4dbe9ull, 0x0ull);
    c->eip = 0xac9443u; recomp_jump(c, 0x403923u); return;  /* 00ac9443 JMP 0x403923 */
}
void fn_00ac9448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9448u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac9448 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac944bu, 5u, 0xff93920ee9ull, 0x0ull);
    c->eip = 0xac944bu; recomp_jump(c, 0x40265eu); return;  /* 00ac944b JMP 0x40265e */
}
void fn_00ac9450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9450u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ac9450 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ac9453u, 5u, 0xff939206e9ull, 0x0ull);
    c->eip = 0xac9453u; recomp_jump(c, 0x40265eu); return;  /* 00ac9453 JMP 0x40265e */
}
void fn_00ac9458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9458u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac9458 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac945bu, 5u, 0xff939f34e9ull, 0x0ull);
    c->eip = 0xac945bu; recomp_jump(c, 0x403394u); return;  /* 00ac945b JMP 0x403394 */
}
void fn_00ac946c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac946cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac946c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac946fu, 5u, 0xff94b0c9e9ull, 0x0ull);
    c->eip = 0xac946fu; recomp_jump(c, 0x41453du); return;  /* 00ac946f JMP 0x41453d */
}
void fn_00ac9480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9480u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac9480 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9483u, 5u, 0xff94b0b5e9ull, 0x0ull);
    c->eip = 0xac9483u; recomp_jump(c, 0x41453du); return;  /* 00ac9483 JMP 0x41453d */
}
void fn_00ac9494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9494u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac9494 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac9497u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac9497 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac949au, 5u, 0xffe62dd3e9ull, 0x0ull);
    c->eip = 0xac949au; recomp_jump(c, 0x92c272u); return;  /* 00ac949a JMP 0x92c272 */
}
void fn_00ac949f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac949fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac949f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac94a2u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac94a2 ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ac94a8u, 5u, 0xff94b119e9ull, 0x0ull);
    c->eip = 0xac94a8u; recomp_jump(c, 0x4145c6u); return;  /* 00ac94a8 JMP 0x4145c6 */
}
void fn_00ac94b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac94b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac94b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac94bbu, 5u, 0xffe62db2e9ull, 0x0ull);
    c->eip = 0xac94bbu; recomp_jump(c, 0x92c272u); return;  /* 00ac94bb JMP 0x92c272 */
}
void fn_00ac94cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac94ccu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ac94cc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac94cfu, 5u, 0xff94b0f2e9ull, 0x0ull);
    c->eip = 0xac94cfu; recomp_jump(c, 0x4145c6u); return;  /* 00ac94cf JMP 0x4145c6 */
}
void fn_00ac94d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac94d4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac94d4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac94d7u, 5u, 0xff94b0eae9ull, 0x0ull);
    c->eip = 0xac94d7u; recomp_jump(c, 0x4145c6u); return;  /* 00ac94d7 JMP 0x4145c6 */
}
void fn_00ac94dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac94dcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac94dc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac94dfu, 5u, 0xff94b059e9ull, 0x0ull);
    c->eip = 0xac94dfu; recomp_jump(c, 0x41453du); return;  /* 00ac94df JMP 0x41453d */
}
void fn_00ac94e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac94e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac94e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac94e7u, 5u, 0xff939172e9ull, 0x0ull);
    c->eip = 0xac94e7u; recomp_jump(c, 0x40265eu); return;  /* 00ac94e7 JMP 0x40265e */
}
void fn_00ac94ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac94ecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac94ec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac94efu, 5u, 0xff94b0d2e9ull, 0x0ull);
    c->eip = 0xac94efu; recomp_jump(c, 0x4145c6u); return;  /* 00ac94ef JMP 0x4145c6 */
}
void fn_00ac94f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac94f4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ac94f4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ac94f7u, 5u, 0xff93a427e9ull, 0x0ull);
    c->eip = 0xac94f7u; recomp_jump(c, 0x403923u); return;  /* 00ac94f7 JMP 0x403923 */
}
void fn_00ac94fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac94fcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ac94fc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ac94ffu, 5u, 0xff93a41fe9ull, 0x0ull);
    c->eip = 0xac94ffu; recomp_jump(c, 0x403923u); return;  /* 00ac94ff JMP 0x403923 */
}
void fn_00ac9510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9510u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac9510 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac9513u, 5u, 0xff939146e9ull, 0x0ull);
    c->eip = 0xac9513u; recomp_jump(c, 0x40265eu); return;  /* 00ac9513 JMP 0x40265e */
}
void fn_00ac9518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9518u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9518 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac951bu, 5u, 0xff93cdbfe9ull, 0x0ull);
    c->eip = 0xac951bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac951b JMP 0x4062df */
}
void fn_00ac952c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac952cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac952c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac952fu, 5u, 0xff93912ae9ull, 0x0ull);
    c->eip = 0xac952fu; recomp_jump(c, 0x40265eu); return;  /* 00ac952f JMP 0x40265e */
}
void fn_00ac9540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9540u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac9540 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac9543u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac9543 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac9546u, 5u, 0xffe62d27e9ull, 0x0ull);
    c->eip = 0xac9546u; recomp_jump(c, 0x92c272u); return;  /* 00ac9546 JMP 0x92c272 */
}
void fn_00ac954b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac954bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ac954b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac954eu, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac954e ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ac9554u, 5u, 0xffdb05cde9ull, 0x0ull);
    c->eip = 0xac9554u; recomp_jump(c, 0x879b26u); return;  /* 00ac9554 JMP 0x879b26 */
}
void fn_00ac9559(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9559u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ac9559 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac955eu, 2u, 0x56aull, 0x0ull);
    {   /* 00ac955e PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9560u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac9560 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9562u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ac9562 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac9565u, 5u, 0x5b005ull, 0x0ull);
    {   /* 00ac9565 ADD EAX,0x5b0 */
        uint32_t a_ = c->r[0], b_ = 0x5b0u;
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
    s3_instruction(c, 0x00ac956au, 1u, 0x50ull, 0x0ull);
    {   /* 00ac956a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac956bu, 5u, 0xfff97b28e8ull, 0x0ull);
    {   /* 00ac956b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9570u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac9570u);
    s3_instruction(c, 0x00ac9570u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9570 RET */
}
void fn_00ac9571(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9571u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ac9571 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9576u, 2u, 0x36aull, 0x0ull);
    {   /* 00ac9576 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9578u, 2u, 0x86aull, 0x0ull);
    {   /* 00ac9578 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac957au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ac957a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac957du, 5u, 0x5c405ull, 0x0ull);
    {   /* 00ac957d ADD EAX,0x5c4 */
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
    s3_instruction(c, 0x00ac9582u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac9582 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9583u, 5u, 0xfff97b10e8ull, 0x0ull);
    {   /* 00ac9583 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9588u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac9588u);
    s3_instruction(c, 0x00ac9588u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9588 RET */
}
void fn_00ac9589(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9589u, 5u, 0x4739b568ull, 0x0ull);
    {   /* 00ac9589 PUSH 0x4739b5 */
        uint32_t v_ = 0x4739b5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac958eu, 2u, 0x196aull, 0x0ull);
    {   /* 00ac958e PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9590u, 2u, 0x86aull, 0x0ull);
    {   /* 00ac9590 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9592u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ac9592 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac9595u, 5u, 0x5dc05ull, 0x0ull);
    {   /* 00ac9595 ADD EAX,0x5dc */
        uint32_t a_ = c->r[0], b_ = 0x5dcu;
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
    s3_instruction(c, 0x00ac959au, 1u, 0x50ull, 0x0ull);
    {   /* 00ac959a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac959bu, 5u, 0xfff97af8e8ull, 0x0ull);
    {   /* 00ac959b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac95a0u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac95a0u);
    s3_instruction(c, 0x00ac95a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac95a0 RET */
}
void fn_00ac95a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac95a1u, 5u, 0x47395168ull, 0x0ull);
    {   /* 00ac95a1 PUSH 0x473951 */
        uint32_t v_ = 0x473951u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac95a6u, 2u, 0x36aull, 0x0ull);
    {   /* 00ac95a6 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac95a8u, 2u, 0x86aull, 0x0ull);
    {   /* 00ac95a8 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac95aau, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ac95aa MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac95adu, 5u, 0x6a405ull, 0x0ull);
    {   /* 00ac95ad ADD EAX,0x6a4 */
        uint32_t a_ = c->r[0], b_ = 0x6a4u;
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
    s3_instruction(c, 0x00ac95b2u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac95b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac95b3u, 5u, 0xfff97ae0e8ull, 0x0ull);
    {   /* 00ac95b3 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac95b8u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac95b8u);
    s3_instruction(c, 0x00ac95b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac95b8 RET */
}
void fn_00ac95c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac95c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac95c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac95c7u, 5u, 0xffe62ca6e9ull, 0x0ull);
    c->eip = 0xac95c7u; recomp_jump(c, 0x92c272u); return;  /* 00ac95c7 JMP 0x92c272 */
}
void fn_00ac95cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac95ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac95cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac95cfu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ac95cf SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ac95d2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac95d2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac95d5u, 5u, 0x5a805ull, 0x0ull);
    {   /* 00ac95d5 ADD EAX,0x5a8 */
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
    s3_instruction(c, 0x00ac95dau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ac95da NEG ECX */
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
    s3_instruction(c, 0x00ac95dcu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ac95dc SBB ECX,ECX */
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
    s3_instruction(c, 0x00ac95deu, 2u, 0xc823ull, 0x0ull);
    {   /* 00ac95de AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ac95e0u, 5u, 0xffdb0541e9ull, 0x0ull);
    c->eip = 0xac95e0u; recomp_jump(c, 0x879b26u); return;  /* 00ac95e0 JMP 0x879b26 */
}
void fn_00ac95e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac95e5u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ac95e5 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac95eau, 2u, 0x56aull, 0x0ull);
    {   /* 00ac95ea PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac95ecu, 2u, 0x46aull, 0x0ull);
    {   /* 00ac95ec PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac95eeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac95ee MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac95f1u, 5u, 0x5a805ull, 0x0ull);
    {   /* 00ac95f1 ADD EAX,0x5a8 */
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
    s3_instruction(c, 0x00ac95f6u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac95f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac95f7u, 5u, 0xfff97a9ce8ull, 0x0ull);
    {   /* 00ac95f7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac95fcu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac95fcu);
    s3_instruction(c, 0x00ac95fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac95fc RET */
}
void fn_00ac95fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac95fdu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ac95fd PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9602u, 2u, 0x36aull, 0x0ull);
    {   /* 00ac9602 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9604u, 2u, 0x86aull, 0x0ull);
    {   /* 00ac9604 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9606u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9606 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9609u, 5u, 0x5bc05ull, 0x0ull);
    {   /* 00ac9609 ADD EAX,0x5bc */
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
    s3_instruction(c, 0x00ac960eu, 1u, 0x50ull, 0x0ull);
    {   /* 00ac960e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac960fu, 5u, 0xfff97a84e8ull, 0x0ull);
    {   /* 00ac960f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9614u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac9614u);
    s3_instruction(c, 0x00ac9614u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9614 RET */
}
void fn_00ac9615(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9615u, 5u, 0x4739b568ull, 0x0ull);
    {   /* 00ac9615 PUSH 0x4739b5 */
        uint32_t v_ = 0x4739b5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac961au, 2u, 0x196aull, 0x0ull);
    {   /* 00ac961a PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac961cu, 2u, 0x86aull, 0x0ull);
    {   /* 00ac961c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac961eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac961e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9621u, 5u, 0x5d405ull, 0x0ull);
    {   /* 00ac9621 ADD EAX,0x5d4 */
        uint32_t a_ = c->r[0], b_ = 0x5d4u;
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
    s3_instruction(c, 0x00ac9626u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac9626 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9627u, 5u, 0xfff97a6ce8ull, 0x0ull);
    {   /* 00ac9627 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac962cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac962cu);
    s3_instruction(c, 0x00ac962cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac962c RET */
}
void fn_00ac9638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9638u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac9638 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac963bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac963b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac963eu, 5u, 0xffe62c2fe9ull, 0x0ull);
    c->eip = 0xac963eu; recomp_jump(c, 0x92c272u); return;  /* 00ac963e JMP 0x92c272 */
}
void fn_00ac9643(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9643u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac9643 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac9646u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ac9646 ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ac964cu, 5u, 0xffdb04d5e9ull, 0x0ull);
    c->eip = 0xac964cu; recomp_jump(c, 0x879b26u); return;  /* 00ac964c JMP 0x879b26 */
}
void fn_00ac9651(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9651u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ac9651 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9656u, 2u, 0x56aull, 0x0ull);
    {   /* 00ac9656 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9658u, 2u, 0x46aull, 0x0ull);
    {   /* 00ac9658 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac965au, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac965a MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac965du, 5u, 0x5b005ull, 0x0ull);
    {   /* 00ac965d ADD EAX,0x5b0 */
        uint32_t a_ = c->r[0], b_ = 0x5b0u;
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
    s3_instruction(c, 0x00ac9662u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac9662 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9663u, 5u, 0xfff97a30e8ull, 0x0ull);
    {   /* 00ac9663 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9668u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac9668u);
    s3_instruction(c, 0x00ac9668u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9668 RET */
}
void fn_00ac9669(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9669u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ac9669 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac966eu, 2u, 0x36aull, 0x0ull);
    {   /* 00ac966e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9670u, 2u, 0x86aull, 0x0ull);
    {   /* 00ac9670 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9672u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac9672 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac9675u, 5u, 0x5c405ull, 0x0ull);
    {   /* 00ac9675 ADD EAX,0x5c4 */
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
    s3_instruction(c, 0x00ac967au, 1u, 0x50ull, 0x0ull);
    {   /* 00ac967a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac967bu, 5u, 0xfff97a18e8ull, 0x0ull);
    {   /* 00ac967b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9680u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac9680u);
    s3_instruction(c, 0x00ac9680u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9680 RET */
}
void fn_00ac9681(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9681u, 5u, 0x4739b568ull, 0x0ull);
    {   /* 00ac9681 PUSH 0x4739b5 */
        uint32_t v_ = 0x4739b5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9686u, 2u, 0x196aull, 0x0ull);
    {   /* 00ac9686 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9688u, 2u, 0x86aull, 0x0ull);
    {   /* 00ac9688 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac968au, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac968a MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac968du, 5u, 0x5dc05ull, 0x0ull);
    {   /* 00ac968d ADD EAX,0x5dc */
        uint32_t a_ = c->r[0], b_ = 0x5dcu;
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
    s3_instruction(c, 0x00ac9692u, 1u, 0x50ull, 0x0ull);
    {   /* 00ac9692 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9693u, 5u, 0xfff97a00e8ull, 0x0ull);
    {   /* 00ac9693 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9698u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac9698u);
    s3_instruction(c, 0x00ac9698u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9698 RET */
}
void fn_00ac9699(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9699u, 5u, 0x47395168ull, 0x0ull);
    {   /* 00ac9699 PUSH 0x473951 */
        uint32_t v_ = 0x473951u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac969eu, 2u, 0x36aull, 0x0ull);
    {   /* 00ac969e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac96a0u, 2u, 0x86aull, 0x0ull);
    {   /* 00ac96a0 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac96a2u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac96a2 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac96a5u, 5u, 0x6a405ull, 0x0ull);
    {   /* 00ac96a5 ADD EAX,0x6a4 */
        uint32_t a_ = c->r[0], b_ = 0x6a4u;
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
    s3_instruction(c, 0x00ac96aau, 1u, 0x50ull, 0x0ull);
    {   /* 00ac96aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac96abu, 5u, 0xfff979e8e8ull, 0x0ull);
    {   /* 00ac96ab CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xac96b0u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ac96b0u);
    s3_instruction(c, 0x00ac96b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac96b0 RET */
}
void fn_00ac96bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac96bcu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ac96bc LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ac96bfu, 5u, 0xff93a25fe9ull, 0x0ull);
    c->eip = 0xac96bfu; recomp_jump(c, 0x403923u); return;  /* 00ac96bf JMP 0x403923 */
}
void fn_00ac96c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac96c4u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ac96c4 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ac96cau, 5u, 0xff93a254e9ull, 0x0ull);
    c->eip = 0xac96cau; recomp_jump(c, 0x403923u); return;  /* 00ac96ca JMP 0x403923 */
}
void fn_00ac96cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac96cfu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ac96cf MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac96d2u, 5u, 0xff939cbde9ull, 0x0ull);
    c->eip = 0xac96d2u; recomp_jump(c, 0x403394u); return;  /* 00ac96d2 JMP 0x403394 */
}
void fn_00ac96d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac96d7u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00ac96d7 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00ac96ddu, 5u, 0xff93a241e9ull, 0x0ull);
    c->eip = 0xac96ddu; recomp_jump(c, 0x403923u); return;  /* 00ac96dd JMP 0x403923 */
}
void fn_00ac96e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac96e2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac96e2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac96e5u, 5u, 0xff938f44e9ull, 0x0ull);
    c->eip = 0xac96e5u; recomp_jump(c, 0x40262eu); return;  /* 00ac96e5 JMP 0x40262e */
}
void fn_00ac96ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac96eau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac96ea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac96edu, 5u, 0xff939ca2e9ull, 0x0ull);
    c->eip = 0xac96edu; recomp_jump(c, 0x403394u); return;  /* 00ac96ed JMP 0x403394 */
}
void fn_00ac96f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac96f2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac96f2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac96f5u, 5u, 0xff93a229e9ull, 0x0ull);
    c->eip = 0xac96f5u; recomp_jump(c, 0x403923u); return;  /* 00ac96f5 JMP 0x403923 */
}
void fn_00ac96fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac96fau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac96fa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac96fdu, 5u, 0xff939c92e9ull, 0x0ull);
    c->eip = 0xac96fdu; recomp_jump(c, 0x403394u); return;  /* 00ac96fd JMP 0x403394 */
}
void fn_00ac9702(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9702u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac9702 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac9705u, 5u, 0xff93a219e9ull, 0x0ull);
    c->eip = 0xac9705u; recomp_jump(c, 0x403923u); return;  /* 00ac9705 JMP 0x403923 */
}
void fn_00ac970a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac970au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac970a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac970du, 5u, 0xff939c82e9ull, 0x0ull);
    c->eip = 0xac970du; recomp_jump(c, 0x403394u); return;  /* 00ac970d JMP 0x403394 */
}
void fn_00ac9712(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9712u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac9712 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac9715u, 5u, 0xff93a209e9ull, 0x0ull);
    c->eip = 0xac9715u; recomp_jump(c, 0x403923u); return;  /* 00ac9715 JMP 0x403923 */
}
void fn_00ac971a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac971au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac971a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac971du, 5u, 0xff939c72e9ull, 0x0ull);
    c->eip = 0xac971du; recomp_jump(c, 0x403394u); return;  /* 00ac971d JMP 0x403394 */
}
void fn_00ac9722(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9722u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac9722 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac9725u, 5u, 0xff93a1f9e9ull, 0x0ull);
    c->eip = 0xac9725u; recomp_jump(c, 0x403923u); return;  /* 00ac9725 JMP 0x403923 */
}
void fn_00ac972a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac972au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac972a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac972du, 5u, 0xff939c62e9ull, 0x0ull);
    c->eip = 0xac972du; recomp_jump(c, 0x403394u); return;  /* 00ac972d JMP 0x403394 */
}
void fn_00ac9732(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9732u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ac9732 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ac9735u, 5u, 0xff93a1e9e9ull, 0x0ull);
    c->eip = 0xac9735u; recomp_jump(c, 0x403923u); return;  /* 00ac9735 JMP 0x403923 */
}
void fn_00ac973a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac973au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ac973a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ac973du, 5u, 0xff95c3fbe9ull, 0x0ull);
    c->eip = 0xac973du; recomp_jump(c, 0x425b3du); return;  /* 00ac973d JMP 0x425b3d */
}
void fn_00ac9742(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9742u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac9742 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9745u, 5u, 0xff938ec8e8ull, 0x0ull);
    {   /* 00ac9745 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac974au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac974au);
    s3_instruction(c, 0x00ac974au, 1u, 0x59ull, 0x0ull);
    {   /* 00ac974a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac974bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac974b RET */
}
void fn_00ac974c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac974cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac974c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac974fu, 5u, 0xff938ebee8ull, 0x0ull);
    {   /* 00ac974f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9754u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9754u);
    s3_instruction(c, 0x00ac9754u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9754 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9755u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9755 RET */
}
void fn_00ac9756(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9756u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac9756 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9759u, 5u, 0xff938eb4e8ull, 0x0ull);
    {   /* 00ac9759 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac975eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac975eu);
    s3_instruction(c, 0x00ac975eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac975e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac975fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac975f RET */
}
void fn_00ac9760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9760u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ac9760 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ac9763u, 5u, 0xff9a22d0e9ull, 0x0ull);
    c->eip = 0xac9763u; recomp_jump(c, 0x46ba38u); return;  /* 00ac9763 JMP 0x46ba38 */
}
void fn_00ac9768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9768u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac9768 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac976bu, 5u, 0xff938ea2e8ull, 0x0ull);
    {   /* 00ac976b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9770u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9770u);
    s3_instruction(c, 0x00ac9770u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9770 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9771u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9771 RET */
}
void fn_00ac9772(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9772u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac9772 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9775u, 5u, 0xff938e98e8ull, 0x0ull);
    {   /* 00ac9775 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac977au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac977au);
    s3_instruction(c, 0x00ac977au, 1u, 0x59ull, 0x0ull);
    {   /* 00ac977a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac977bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac977b RET */
}
void fn_00ac977c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac977cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac977c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac977fu, 5u, 0xff938e8ee8ull, 0x0ull);
    {   /* 00ac977f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9784u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9784u);
    s3_instruction(c, 0x00ac9784u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9784 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9785u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9785 RET */
}
void fn_00ac9786(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9786u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac9786 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9789u, 5u, 0xff938e84e8ull, 0x0ull);
    {   /* 00ac9789 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac978eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac978eu);
    s3_instruction(c, 0x00ac978eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac978e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac978fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac978f RET */
}
void fn_00ac9790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9790u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac9790 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9793u, 5u, 0xff938e7ae8ull, 0x0ull);
    {   /* 00ac9793 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9798u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9798u);
    s3_instruction(c, 0x00ac9798u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9798 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9799u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9799 RET */
}
void fn_00ac979a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac979au, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac979a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac979du, 5u, 0xff938e70e8ull, 0x0ull);
    {   /* 00ac979d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac97a2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac97a2u);
    s3_instruction(c, 0x00ac97a2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac97a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac97a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac97a3 RET */
}
void fn_00ac97a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac97a4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac97a4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac97a7u, 5u, 0xff938e66e8ull, 0x0ull);
    {   /* 00ac97a7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac97acu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac97acu);
    s3_instruction(c, 0x00ac97acu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac97ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac97adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac97ad RET */
}
void fn_00ac97ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac97aeu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac97ae PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac97b1u, 5u, 0xff938e5ce8ull, 0x0ull);
    {   /* 00ac97b1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac97b6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac97b6u);
    s3_instruction(c, 0x00ac97b6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac97b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac97b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac97b7 RET */
}
void fn_00ac97b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac97b8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac97b8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac97bbu, 5u, 0xff938e52e8ull, 0x0ull);
    {   /* 00ac97bb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac97c0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac97c0u);
    s3_instruction(c, 0x00ac97c0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac97c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac97c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac97c1 RET */
}
void fn_00ac97c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac97c2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac97c2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac97c5u, 5u, 0xff938e48e8ull, 0x0ull);
    {   /* 00ac97c5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac97cau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac97cau);
    s3_instruction(c, 0x00ac97cau, 1u, 0x59ull, 0x0ull);
    {   /* 00ac97ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac97cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac97cb RET */
}
void fn_00ac97cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac97ccu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac97cc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac97cfu, 5u, 0xff938e3ee8ull, 0x0ull);
    {   /* 00ac97cf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac97d4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac97d4u);
    s3_instruction(c, 0x00ac97d4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac97d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac97d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac97d5 RET */
}
void fn_00ac97d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac97d6u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac97d6 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac97d9u, 5u, 0xff938e34e8ull, 0x0ull);
    {   /* 00ac97d9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac97deu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac97deu);
    s3_instruction(c, 0x00ac97deu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac97de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac97dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac97df RET */
}
void fn_00ac97e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac97e0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac97e0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac97e3u, 5u, 0xff938e2ae8ull, 0x0ull);
    {   /* 00ac97e3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac97e8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac97e8u);
    s3_instruction(c, 0x00ac97e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac97e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac97e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac97e9 RET */
}
void fn_00ac97ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac97eau, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac97ea PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac97edu, 5u, 0xff938e20e8ull, 0x0ull);
    {   /* 00ac97ed CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac97f2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac97f2u);
    s3_instruction(c, 0x00ac97f2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac97f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac97f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac97f3 RET */
}
void fn_00ac97f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac97f4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac97f4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac97f7u, 5u, 0xff938e16e8ull, 0x0ull);
    {   /* 00ac97f7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac97fcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac97fcu);
    s3_instruction(c, 0x00ac97fcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac97fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac97fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac97fd RET */
}
void fn_00ac97fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac97feu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac97fe PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9801u, 5u, 0xff938e0ce8ull, 0x0ull);
    {   /* 00ac9801 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9806u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9806u);
    s3_instruction(c, 0x00ac9806u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9806 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9807u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9807 RET */
}
void fn_00ac9808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9808u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac9808 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac980bu, 5u, 0xff938e02e8ull, 0x0ull);
    {   /* 00ac980b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9810u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9810u);
    s3_instruction(c, 0x00ac9810u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9810 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9811u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9811 RET */
}
void fn_00ac9812(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9812u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac9812 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9815u, 5u, 0xff938df8e8ull, 0x0ull);
    {   /* 00ac9815 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac981au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac981au);
    s3_instruction(c, 0x00ac981au, 1u, 0x59ull, 0x0ull);
    {   /* 00ac981a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac981bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac981b RET */
}
void fn_00ac981c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac981cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac981c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac981fu, 5u, 0xff938deee8ull, 0x0ull);
    {   /* 00ac981f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9824u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9824u);
    s3_instruction(c, 0x00ac9824u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9824 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9825u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9825 RET */
}
void fn_00ac9826(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9826u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac9826 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9829u, 5u, 0xff938de4e8ull, 0x0ull);
    {   /* 00ac9829 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac982eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac982eu);
    s3_instruction(c, 0x00ac982eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac982e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac982fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac982f RET */
}
void fn_00ac9830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9830u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac9830 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9833u, 5u, 0xff938ddae8ull, 0x0ull);
    {   /* 00ac9833 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9838u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9838u);
    s3_instruction(c, 0x00ac9838u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9838 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9839u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9839 RET */
}
void fn_00ac983a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac983au, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac983a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac983du, 5u, 0xff938dd0e8ull, 0x0ull);
    {   /* 00ac983d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9842u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9842u);
    s3_instruction(c, 0x00ac9842u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9842 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9843u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9843 RET */
}
void fn_00ac9844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9844u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac9844 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9847u, 5u, 0xff938dc6e8ull, 0x0ull);
    {   /* 00ac9847 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac984cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac984cu);
    s3_instruction(c, 0x00ac984cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac984c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac984du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac984d RET */
}
void fn_00ac984e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac984eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac984e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9851u, 5u, 0xff938dbce8ull, 0x0ull);
    {   /* 00ac9851 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9856u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9856u);
    s3_instruction(c, 0x00ac9856u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9856 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9857u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9857 RET */
}
void fn_00ac9858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9858u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ac9858 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac985bu, 5u, 0xff938db2e8ull, 0x0ull);
    {   /* 00ac985b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9860u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9860u);
    s3_instruction(c, 0x00ac9860u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9860 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9861u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9861 RET */
}
void fn_00ac9862(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9862u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00ac9862 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00ac9868u, 5u, 0xff9a82e9e9ull, 0x0ull);
    c->eip = 0xac9868u; recomp_jump(c, 0x471b56u); return;  /* 00ac9868 JMP 0x471b56 */
}
void fn_00ac986d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac986du, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac986d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9870u, 5u, 0xff938d9de8ull, 0x0ull);
    {   /* 00ac9870 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9875u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9875u);
    s3_instruction(c, 0x00ac9875u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9875 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9876u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9876 RET */
}
void fn_00ac9877(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9877u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac9877 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac987au, 5u, 0xff938d93e8ull, 0x0ull);
    {   /* 00ac987a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac987fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac987fu);
    s3_instruction(c, 0x00ac987fu, 1u, 0x59ull, 0x0ull);
    {   /* 00ac987f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac9880u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac9880 RET */
}
void fn_00ac9881(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9881u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ac9881 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ac9884u, 5u, 0xff938d89e8ull, 0x0ull);
    {   /* 00ac9884 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xac9889u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ac9889u);
    s3_instruction(c, 0x00ac9889u, 1u, 0x59ull, 0x0ull);
    {   /* 00ac9889 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ac988au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ac988a RET */
}
void fn_00ac9898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9898u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac9898 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac989bu, 5u, 0xff94acc9e9ull, 0x0ull);
    c->eip = 0xac989bu; recomp_jump(c, 0x414569u); return;  /* 00ac989b JMP 0x414569 */
}
void fn_00ac98a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac98a0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac98a0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac98a3u, 5u, 0xff93a07be9ull, 0x0ull);
    c->eip = 0xac98a3u; recomp_jump(c, 0x403923u); return;  /* 00ac98a3 JMP 0x403923 */
}
void fn_00ac98a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac98a8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac98a8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac98abu, 5u, 0xff93a073e9ull, 0x0ull);
    c->eip = 0xac98abu; recomp_jump(c, 0x403923u); return;  /* 00ac98ab JMP 0x403923 */
}
void fn_00ac98b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac98b0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac98b0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac98b3u, 5u, 0xff93a06be9ull, 0x0ull);
    c->eip = 0xac98b3u; recomp_jump(c, 0x403923u); return;  /* 00ac98b3 JMP 0x403923 */
}
void fn_00ac98b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac98b8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac98b8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac98bbu, 5u, 0xff93a063e9ull, 0x0ull);
    c->eip = 0xac98bbu; recomp_jump(c, 0x403923u); return;  /* 00ac98bb JMP 0x403923 */
}
void fn_00ac98c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac98c0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ac98c0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ac98c3u, 5u, 0xff93a05be9ull, 0x0ull);
    c->eip = 0xac98c3u; recomp_jump(c, 0x403923u); return;  /* 00ac98c3 JMP 0x403923 */
}
void fn_00ac98d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac98d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac98d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac98d7u, 5u, 0xff93ca03e9ull, 0x0ull);
    c->eip = 0xac98d7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac98d7 JMP 0x4062df */
}
void fn_00ac98dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac98dcu, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00ac98dc LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ac98dfu, 5u, 0xff93c9fbe9ull, 0x0ull);
    c->eip = 0xac98dfu; recomp_jump(c, 0x4062dfu); return;  /* 00ac98df JMP 0x4062df */
}
void fn_00ac98e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac98e4u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00ac98e4 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ac98e7u, 5u, 0xff93c9f3e9ull, 0x0ull);
    c->eip = 0xac98e7u; recomp_jump(c, 0x4062dfu); return;  /* 00ac98e7 JMP 0x4062df */
}
void fn_00ac98f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac98f8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ac98f8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ac98fbu, 5u, 0xff93c9dfe9ull, 0x0ull);
    c->eip = 0xac98fbu; recomp_jump(c, 0x4062dfu); return;  /* 00ac98fb JMP 0x4062df */
}
void fn_00ac9900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9900u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ac9900 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ac9903u, 5u, 0xff93c9d7e9ull, 0x0ull);
    c->eip = 0xac9903u; recomp_jump(c, 0x4062dfu); return;  /* 00ac9903 JMP 0x4062df */
}
void fn_00ac9908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9908u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac9908 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac990bu, 5u, 0xff93c9cfe9ull, 0x0ull);
    c->eip = 0xac990bu; recomp_jump(c, 0x4062dfu); return;  /* 00ac990b JMP 0x4062df */
}
void fn_00ac991c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac991cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ac991c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ac991fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac991f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac9922u, 5u, 0xfff14b11e9ull, 0x0ull);
    c->eip = 0xac9922u; recomp_jump(c, 0x9de438u); return;  /* 00ac9922 JMP 0x9de438 */
}
void fn_00ac9927(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9927u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ac9927 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac992au, 5u, 0xff94ac97e9ull, 0x0ull);
    c->eip = 0xac992au; recomp_jump(c, 0x4145c6u); return;  /* 00ac992a JMP 0x4145c6 */
}
void fn_00ac993c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac993cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ac993c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ac993fu, 5u, 0xffdbf0cde9ull, 0x0ull);
    c->eip = 0xac993fu; recomp_jump(c, 0x888a11u); return;  /* 00ac993f JMP 0x888a11 */
}
void fn_00ac9944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9944u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9944 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9947u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ac9947 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ac994au, 5u, 0xfff14ae9e9ull, 0x0ull);
    c->eip = 0xac994au; recomp_jump(c, 0x9de438u); return;  /* 00ac994a JMP 0x9de438 */
}
void fn_00ac994f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac994fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac994f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9952u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ac9952 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ac9955u, 5u, 0xffdbf0afe9ull, 0x0ull);
    c->eip = 0xac9955u; recomp_jump(c, 0x888a09u); return;  /* 00ac9955 JMP 0x888a09 */
}
void fn_00ac995a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac995au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac995a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac995du, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ac995d ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ac9960u, 5u, 0xffdbf0ace9ull, 0x0ull);
    c->eip = 0xac9960u; recomp_jump(c, 0x888a11u); return;  /* 00ac9960 JMP 0x888a11 */
}
void fn_00ac9965(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9965u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9965 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9968u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ac9968 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00ac996bu, 5u, 0xffdbf0d8e9ull, 0x0ull);
    c->eip = 0xac996bu; recomp_jump(c, 0x888a48u); return;  /* 00ac996b JMP 0x888a48 */
}
void fn_00ac9970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9970u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9970 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9973u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ac9973 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ac9976u, 5u, 0xff95eb7fe9ull, 0x0ull);
    c->eip = 0xac9976u; recomp_jump(c, 0x4284fau); return;  /* 00ac9976 JMP 0x4284fa */
}
void fn_00ac997b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac997bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac997b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac997eu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ac997e ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ac9984u, 5u, 0xff95eb71e9ull, 0x0ull);
    c->eip = 0xac9984u; recomp_jump(c, 0x4284fau); return;  /* 00ac9984 JMP 0x4284fa */
}
void fn_00ac9989(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9989u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9989 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac998cu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ac998c ADD ECX,0x8c */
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
    s3_instruction(c, 0x00ac9992u, 5u, 0xff95eb63e9ull, 0x0ull);
    c->eip = 0xac9992u; recomp_jump(c, 0x4284fau); return;  /* 00ac9992 JMP 0x4284fa */
}
void fn_00ac9997(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9997u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9997 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac999au, 6u, 0x94c181ull, 0x0ull);
    {   /* 00ac999a ADD ECX,0x94 */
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
    s3_instruction(c, 0x00ac99a0u, 5u, 0xff95eb55e9ull, 0x0ull);
    c->eip = 0xac99a0u; recomp_jump(c, 0x4284fau); return;  /* 00ac99a0 JMP 0x4284fa */
}
void fn_00ac99a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac99a5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac99a5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac99a8u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00ac99a8 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00ac99aeu, 5u, 0xff95ebdfe9ull, 0x0ull);
    c->eip = 0xac99aeu; recomp_jump(c, 0x428592u); return;  /* 00ac99ae JMP 0x428592 */
}
void fn_00ac99b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac99b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac99b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac99b6u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ac99b6 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ac99bcu, 5u, 0xff95ebd1e9ull, 0x0ull);
    c->eip = 0xac99bcu; recomp_jump(c, 0x428592u); return;  /* 00ac99bc JMP 0x428592 */
}
void fn_00ac99c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac99c1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac99c1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac99c4u, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00ac99c4 ADD ECX,0xb8 */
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
    s3_instruction(c, 0x00ac99cau, 5u, 0xff938c5fe9ull, 0x0ull);
    c->eip = 0xac99cau; recomp_jump(c, 0x40262eu); return;  /* 00ac99ca JMP 0x40262e */
}
void fn_00ac99cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac99cfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac99cf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac99d2u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00ac99d2 ADD ECX,0xbc */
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
    s3_instruction(c, 0x00ac99d8u, 5u, 0xff94abe9e9ull, 0x0ull);
    c->eip = 0xac99d8u; recomp_jump(c, 0x4145c6u); return;  /* 00ac99d8 JMP 0x4145c6 */
}
void fn_00ac99dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac99ddu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac99dd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac99e0u, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00ac99e0 ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00ac99e6u, 5u, 0xff94abdbe9ull, 0x0ull);
    c->eip = 0xac99e6u; recomp_jump(c, 0x4145c6u); return;  /* 00ac99e6 JMP 0x4145c6 */
}
void fn_00ac99eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac99ebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac99eb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac99eeu, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00ac99ee ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00ac99f4u, 5u, 0xff94ab70e9ull, 0x0ull);
    c->eip = 0xac99f4u; recomp_jump(c, 0x414569u); return;  /* 00ac99f4 JMP 0x414569 */
}
void fn_00ac99f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac99f9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac99f9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac99fcu, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00ac99fc ADD ECX,0xc8 */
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
    s3_instruction(c, 0x00ac9a02u, 5u, 0xff95ea91e9ull, 0x0ull);
    c->eip = 0xac9a02u; recomp_jump(c, 0x428498u); return;  /* 00ac9a02 JMP 0x428498 */
}
void fn_00ac9a07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9a07u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9a07 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9a0au, 6u, 0xccc181ull, 0x0ull);
    {   /* 00ac9a0a ADD ECX,0xcc */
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
    s3_instruction(c, 0x00ac9a10u, 5u, 0xff95ea83e9ull, 0x0ull);
    c->eip = 0xac9a10u; recomp_jump(c, 0x428498u); return;  /* 00ac9a10 JMP 0x428498 */
}
void fn_00ac9a15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ac9a15u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ac9a15 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ac9a18u, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00ac9a18 ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00ac9a1eu, 5u, 0xff94aba3e9ull, 0x0ull);
    c->eip = 0xac9a1eu; recomp_jump(c, 0x4145c6u); return;  /* 00ac9a1e JMP 0x4145c6 */
}
