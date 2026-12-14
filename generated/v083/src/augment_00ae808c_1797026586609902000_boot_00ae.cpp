#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ae7f68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7f68u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7f68 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7f6bu, 5u, 0xff91a6eee9ull, 0x0ull);
    c->eip = 0xae7f6bu; recomp_jump(c, 0x40265eu); return;  /* 00ae7f6b JMP 0x40265e */
}
void fn_00ae7f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7f70u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7f70 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7f73u, 5u, 0xff91a6e6e9ull, 0x0ull);
    c->eip = 0xae7f73u; recomp_jump(c, 0x40265eu); return;  /* 00ae7f73 JMP 0x40265e */
}
void fn_00ae7f78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7f78u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae7f78 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae7f7bu, 5u, 0xfff1219ee9ull, 0x0ull);
    TAIL_FN(009fa11e); return;  /* 00ae7f7b JMP 0x9fa11e */
}
void fn_00ae7f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7f80u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7f80 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7f83u, 5u, 0xff91a6d6e9ull, 0x0ull);
    c->eip = 0xae7f83u; recomp_jump(c, 0x40265eu); return;  /* 00ae7f83 JMP 0x40265e */
}
void fn_00ae7f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7f88u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae7f88 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae7f8bu, 5u, 0xff91b404e9ull, 0x0ull);
    c->eip = 0xae7f8bu; recomp_jump(c, 0x403394u); return;  /* 00ae7f8b JMP 0x403394 */
}
void fn_00ae7f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7f90u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae7f90 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae7f93u, 5u, 0xfff121a9e9ull, 0x0ull);
    TAIL_FN(009fa141); return;  /* 00ae7f93 JMP 0x9fa141 */
}
void fn_00ae7f98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7f98u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae7f98 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae7f9bu, 5u, 0xff91a6bee9ull, 0x0ull);
    c->eip = 0xae7f9bu; recomp_jump(c, 0x40265eu); return;  /* 00ae7f9b JMP 0x40265e */
}
void fn_00ae7fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7fa0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae7fa0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae7fa3u, 5u, 0xff91b3ece9ull, 0x0ull);
    c->eip = 0xae7fa3u; recomp_jump(c, 0x403394u); return;  /* 00ae7fa3 JMP 0x403394 */
}
void fn_00ae7fa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7fa8u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00ae7fa8 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00ae7faeu, 5u, 0xff91b970e9ull, 0x0ull);
    c->eip = 0xae7faeu; recomp_jump(c, 0x403923u); return;  /* 00ae7fae JMP 0x403923 */
}
void fn_00ae7fb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7fb3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7fb3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7fb6u, 5u, 0xfff119c4e9ull, 0x0ull);
    TAIL_FN(009f997f); return;  /* 00ae7fb6 JMP 0x9f997f */
}
void fn_00ae7fbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7fbbu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae7fbb MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae7fbeu, 5u, 0xff91b3d1e9ull, 0x0ull);
    c->eip = 0xae7fbeu; recomp_jump(c, 0x403394u); return;  /* 00ae7fbe JMP 0x403394 */
}
void fn_00ae7fc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7fc3u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ae7fc3 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae7fc6u, 5u, 0xff91b3c9e9ull, 0x0ull);
    c->eip = 0xae7fc6u; recomp_jump(c, 0x403394u); return;  /* 00ae7fc6 JMP 0x403394 */
}
void fn_00ae7fcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7fcbu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae7fcb MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae7fceu, 5u, 0xff91b3c1e9ull, 0x0ull);
    c->eip = 0xae7fceu; recomp_jump(c, 0x403394u); return;  /* 00ae7fce JMP 0x403394 */
}
void fn_00ae7fd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7fd3u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ae7fd3 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ae7fd6u, 5u, 0xff91a646e9ull, 0x0ull);
    c->eip = 0xae7fd6u; recomp_jump(c, 0x402621u); return;  /* 00ae7fd6 JMP 0x402621 */
}
void fn_00ae7fdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7fdbu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae7fdb LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae7fdeu, 5u, 0xff91a66ee9ull, 0x0ull);
    c->eip = 0xae7fdeu; recomp_jump(c, 0x402651u); return;  /* 00ae7fde JMP 0x402651 */
}
void fn_00ae7fe3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7fe3u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00ae7fe3 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00ae7fe9u, 5u, 0xff91b935e9ull, 0x0ull);
    c->eip = 0xae7fe9u; recomp_jump(c, 0x403923u); return;  /* 00ae7fe9 JMP 0x403923 */
}
void fn_00ae7fee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7feeu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae7fee LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae7ff1u, 5u, 0xfff1214be9ull, 0x0ull);
    TAIL_FN(009fa141); return;  /* 00ae7ff1 JMP 0x9fa141 */
}
void fn_00ae7ff6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7ff6u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae7ff6 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae7ff9u, 5u, 0xff91a660e9ull, 0x0ull);
    c->eip = 0xae7ff9u; recomp_jump(c, 0x40265eu); return;  /* 00ae7ff9 JMP 0x40265e */
}
void fn_00ae7ffe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7ffeu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae7ffe LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae8001u, 5u, 0xff91a658e9ull, 0x0ull);
    c->eip = 0xae8001u; recomp_jump(c, 0x40265eu); return;  /* 00ae8001 JMP 0x40265e */
}
void fn_00ae8006(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8006u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae8006 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae8009u, 5u, 0xff91a650e9ull, 0x0ull);
    c->eip = 0xae8009u; recomp_jump(c, 0x40265eu); return;  /* 00ae8009 JMP 0x40265e */
}
void fn_00ae800e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae800eu, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00ae800e MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae8011u, 5u, 0xff91b37ee9ull, 0x0ull);
    c->eip = 0xae8011u; recomp_jump(c, 0x403394u); return;  /* 00ae8011 JMP 0x403394 */
}
void fn_00ae8016(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8016u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00ae8016 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00ae801cu, 5u, 0xff91b902e9ull, 0x0ull);
    c->eip = 0xae801cu; recomp_jump(c, 0x403923u); return;  /* 00ae801c JMP 0x403923 */
}
void fn_00ae8021(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8021u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae8021 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae8024u, 5u, 0xfff11956e9ull, 0x0ull);
    TAIL_FN(009f997f); return;  /* 00ae8024 JMP 0x9f997f */
}
void fn_00ae8029(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8029u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00ae8029 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae802cu, 5u, 0xff91b363e9ull, 0x0ull);
    c->eip = 0xae802cu; recomp_jump(c, 0x403394u); return;  /* 00ae802c JMP 0x403394 */
}
void fn_00ae8031(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8031u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00ae8031 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00ae8037u, 5u, 0xff91b8e7e9ull, 0x0ull);
    c->eip = 0xae8037u; recomp_jump(c, 0x403923u); return;  /* 00ae8037 JMP 0x403923 */
}
void fn_00ae803c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae803cu, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00ae803c MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae803fu, 5u, 0xff91b350e9ull, 0x0ull);
    c->eip = 0xae803fu; recomp_jump(c, 0x403394u); return;  /* 00ae803f JMP 0x403394 */
}
void fn_00ae8044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8044u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00ae8044 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae8047u, 5u, 0xff91b348e9ull, 0x0ull);
    c->eip = 0xae8047u; recomp_jump(c, 0x403394u); return;  /* 00ae8047 JMP 0x403394 */
}
void fn_00ae804c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae804cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae804c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae804fu, 5u, 0xffaf3960e9ull, 0x0ull);
    c->eip = 0xae804fu; recomp_jump(c, 0x5db9b4u); return;  /* 00ae804f JMP 0x5db9b4 */
}
void fn_00ae8054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8054u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae8054 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae8057u, 5u, 0xff91a602e9ull, 0x0ull);
    c->eip = 0xae8057u; recomp_jump(c, 0x40265eu); return;  /* 00ae8057 JMP 0x40265e */
}
void fn_00ae805c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae805cu, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00ae805c MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae805fu, 5u, 0xff91b330e9ull, 0x0ull);
    c->eip = 0xae805fu; recomp_jump(c, 0x403394u); return;  /* 00ae805f JMP 0x403394 */
}
void fn_00ae8064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8064u, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00ae8064 MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae8067u, 5u, 0xff91b328e9ull, 0x0ull);
    c->eip = 0xae8067u; recomp_jump(c, 0x403394u); return;  /* 00ae8067 JMP 0x403394 */
}
void fn_00ae806c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae806cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae806c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae806fu, 5u, 0xff91e26be9ull, 0x0ull);
    c->eip = 0xae806fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae806f JMP 0x4062df */
}
void fn_00ae8074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8074u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae8074 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae8077u, 5u, 0xff91e3f5e9ull, 0x0ull);
    c->eip = 0xae8077u; recomp_jump(c, 0x406471u); return;  /* 00ae8077 JMP 0x406471 */
}
void fn_00ae807c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae807cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae807c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae807fu, 5u, 0xff91e3ede9ull, 0x0ull);
    c->eip = 0xae807fu; recomp_jump(c, 0x406471u); return;  /* 00ae807f JMP 0x406471 */
}
void fn_00ae8084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8084u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae8084 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae8087u, 5u, 0xff91e3e5e9ull, 0x0ull);
    c->eip = 0xae8087u; recomp_jump(c, 0x406471u); return;  /* 00ae8087 JMP 0x406471 */
}
void fn_00ae808c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae808cu, 5u, 0xbcc7c0b8ull, 0x0ull);
    c->r[0] = 0xbcc7c0u;  /* 00ae808c MOV EAX,0xbcc7c0 */
    s3_instruction(c, 0x00ae8091u, 5u, 0xfff787a0e9ull, 0x0ull);
    c->eip = 0xae8091u; recomp_jump(c, 0xa60836u); return;  /* 00ae8091 JMP 0xa60836 */
}
