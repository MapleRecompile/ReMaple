#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ad8704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8704u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad8704 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad8707u, 5u, 0xff94fd8ce9ull, 0x0ull);
    c->eip = 0xad8707u; recomp_jump(c, 0x428498u); return;  /* 00ad8707 JMP 0x428498 */
}
void fn_00ad870c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad870cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad870c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad870fu, 5u, 0xff94fd84e9ull, 0x0ull);
    c->eip = 0xad870fu; recomp_jump(c, 0x428498u); return;  /* 00ad870f JMP 0x428498 */
}
void fn_00ad8714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8714u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad8714 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8717u, 5u, 0xff92b207e9ull, 0x0ull);
    c->eip = 0xad8717u; recomp_jump(c, 0x403923u); return;  /* 00ad8717 JMP 0x403923 */
}
void fn_00ad871c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad871cu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ad871c MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad871fu, 5u, 0xff92ac70e9ull, 0x0ull);
    c->eip = 0xad871fu; recomp_jump(c, 0x403394u); return;  /* 00ad871f JMP 0x403394 */
}
void fn_00ad8724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8724u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad8724 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8727u, 5u, 0xff93be3de9ull, 0x0ull);
    c->eip = 0xad8727u; recomp_jump(c, 0x414569u); return;  /* 00ad8727 JMP 0x414569 */
}
void fn_00ad872c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad872cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad872c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad872fu, 5u, 0xff92b1efe9ull, 0x0ull);
    c->eip = 0xad872fu; recomp_jump(c, 0x403923u); return;  /* 00ad872f JMP 0x403923 */
}
void fn_00ad8734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8734u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad8734 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8737u, 5u, 0xff92b1e7e9ull, 0x0ull);
    c->eip = 0xad8737u; recomp_jump(c, 0x403923u); return;  /* 00ad8737 JMP 0x403923 */
}
void fn_00ad873c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad873cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad873c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad873fu, 5u, 0xff92b1dfe9ull, 0x0ull);
    c->eip = 0xad873fu; recomp_jump(c, 0x403923u); return;  /* 00ad873f JMP 0x403923 */
}
void fn_00ad8744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8744u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad8744 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8747u, 5u, 0xff92b1d7e9ull, 0x0ull);
    c->eip = 0xad8747u; recomp_jump(c, 0x403923u); return;  /* 00ad8747 JMP 0x403923 */
}
void fn_00ad874c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad874cu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ad874c MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad874fu, 5u, 0xff92ac40e9ull, 0x0ull);
    c->eip = 0xad874fu; recomp_jump(c, 0x403394u); return;  /* 00ad874f JMP 0x403394 */
}
void fn_00ad8754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8754u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad8754 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8757u, 5u, 0xff92b1c7e9ull, 0x0ull);
    c->eip = 0xad8757u; recomp_jump(c, 0x403923u); return;  /* 00ad8757 JMP 0x403923 */
}
void fn_00ad875c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad875cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad875c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad875fu, 5u, 0xff92db7be9ull, 0x0ull);
    c->eip = 0xad875fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad875f JMP 0x4062df */
}
void fn_00ad8764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8764u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ad8764 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad8767u, 5u, 0xff92ac28e9ull, 0x0ull);
    c->eip = 0xad8767u; recomp_jump(c, 0x403394u); return;  /* 00ad8767 JMP 0x403394 */
}
void fn_00ad876c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad876cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad876c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad876fu, 5u, 0xff92b1afe9ull, 0x0ull);
    c->eip = 0xad876fu; recomp_jump(c, 0x403923u); return;  /* 00ad876f JMP 0x403923 */
}
void fn_00ad8774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8774u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad8774 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8777u, 5u, 0xff92b1a7e9ull, 0x0ull);
    c->eip = 0xad8777u; recomp_jump(c, 0x403923u); return;  /* 00ad8777 JMP 0x403923 */
}
void fn_00ad877c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad877cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad877c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad877fu, 5u, 0xff92db5be9ull, 0x0ull);
    c->eip = 0xad877fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad877f JMP 0x4062df */
}
void fn_00ad8784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8784u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ad8784 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad8787u, 5u, 0xff92ac08e9ull, 0x0ull);
    c->eip = 0xad8787u; recomp_jump(c, 0x403394u); return;  /* 00ad8787 JMP 0x403394 */
}
void fn_00ad878c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad878cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad878c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad878fu, 5u, 0xff92b18fe9ull, 0x0ull);
    c->eip = 0xad878fu; recomp_jump(c, 0x403923u); return;  /* 00ad878f JMP 0x403923 */
}
void fn_00ad8794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8794u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad8794 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad8797u, 5u, 0xff92b187e9ull, 0x0ull);
    c->eip = 0xad8797u; recomp_jump(c, 0x403923u); return;  /* 00ad8797 JMP 0x403923 */
}
void fn_00ad879c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad879cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad879c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad879fu, 5u, 0xff92b17fe9ull, 0x0ull);
    c->eip = 0xad879fu; recomp_jump(c, 0x403923u); return;  /* 00ad879f JMP 0x403923 */
}
void fn_00ad87a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad87a4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad87a4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad87a7u, 5u, 0xff92db33e9ull, 0x0ull);
    c->eip = 0xad87a7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad87a7 JMP 0x4062df */
}
void fn_00ad87ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad87acu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ad87ac MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad87afu, 5u, 0xff92abe0e9ull, 0x0ull);
    c->eip = 0xad87afu; recomp_jump(c, 0x403394u); return;  /* 00ad87af JMP 0x403394 */
}
void fn_00ad87b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad87b4u, 6u, 0xfffffe3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 00ad87b4 LEA ECX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x00ad87bau, 5u, 0xff92b164e9ull, 0x0ull);
    c->eip = 0xad87bau; recomp_jump(c, 0x403923u); return;  /* 00ad87ba JMP 0x403923 */
}
void fn_00ad87bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad87bfu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad87bf LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad87c2u, 5u, 0xff92db18e9ull, 0x0ull);
    c->eip = 0xad87c2u; recomp_jump(c, 0x4062dfu); return;  /* 00ad87c2 JMP 0x4062df */
}
void fn_00ad87c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad87c7u, 6u, 0xfffffe1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe1cu);  /* 00ad87c7 LEA ECX,dword ptr [EBP + -0x1e4] */
    s3_instruction(c, 0x00ad87cdu, 5u, 0xff92b151e9ull, 0x0ull);
    c->eip = 0xad87cdu; recomp_jump(c, 0x403923u); return;  /* 00ad87cd JMP 0x403923 */
}
void fn_00ad87d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad87d2u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad87d2 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad87d5u, 5u, 0xff92abbae9ull, 0x0ull);
    c->eip = 0xad87d5u; recomp_jump(c, 0x403394u); return;  /* 00ad87d5 JMP 0x403394 */
}
void fn_00ad87da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad87dau, 6u, 0xfffffdfc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdfcu);  /* 00ad87da LEA ECX,dword ptr [EBP + -0x204] */
    s3_instruction(c, 0x00ad87e0u, 5u, 0xff92b13ee9ull, 0x0ull);
    c->eip = 0xad87e0u; recomp_jump(c, 0x403923u); return;  /* 00ad87e0 JMP 0x403923 */
}
void fn_00ad87e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad87e5u, 6u, 0xfffffddc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffddcu);  /* 00ad87e5 LEA ECX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x00ad87ebu, 5u, 0xff92b133e9ull, 0x0ull);
    c->eip = 0xad87ebu; recomp_jump(c, 0x403923u); return;  /* 00ad87eb JMP 0x403923 */
}
void fn_00ad87f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad87f0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad87f0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad87f3u, 5u, 0xff92ab9ce9ull, 0x0ull);
    c->eip = 0xad87f3u; recomp_jump(c, 0x403394u); return;  /* 00ad87f3 JMP 0x403394 */
}
void fn_00ad87f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad87f8u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad87f8 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad87feu, 5u, 0xff92dadce9ull, 0x0ull);
    c->eip = 0xad87feu; recomp_jump(c, 0x4062dfu); return;  /* 00ad87fe JMP 0x4062df */
}
void fn_00ad8803(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8803u, 6u, 0xfffffdbc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdbcu);  /* 00ad8803 LEA ECX,dword ptr [EBP + -0x244] */
    s3_instruction(c, 0x00ad8809u, 5u, 0xff92b115e9ull, 0x0ull);
    c->eip = 0xad8809u; recomp_jump(c, 0x403923u); return;  /* 00ad8809 JMP 0x403923 */
}
void fn_00ad880e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad880eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad880e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad8811u, 5u, 0xff92ab7ee9ull, 0x0ull);
    c->eip = 0xad8811u; recomp_jump(c, 0x403394u); return;  /* 00ad8811 JMP 0x403394 */
}
void fn_00ad8816(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8816u, 6u, 0xfffffe0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe0cu);  /* 00ad8816 LEA ECX,dword ptr [EBP + -0x1f4] */
    s3_instruction(c, 0x00ad881cu, 5u, 0xff92b102e9ull, 0x0ull);
    c->eip = 0xad881cu; recomp_jump(c, 0x403923u); return;  /* 00ad881c JMP 0x403923 */
}
void fn_00ad8821(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8821u, 6u, 0xfffffe2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 00ad8821 LEA ECX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00ad8827u, 5u, 0xff92b0f7e9ull, 0x0ull);
    c->eip = 0xad8827u; recomp_jump(c, 0x403923u); return;  /* 00ad8827 JMP 0x403923 */
}
void fn_00ad882c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad882cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad882c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad882fu, 5u, 0xff92ab60e9ull, 0x0ull);
    c->eip = 0xad882fu; recomp_jump(c, 0x403394u); return;  /* 00ad882f JMP 0x403394 */
}
void fn_00ad8834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8834u, 6u, 0xfffffdec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdecu);  /* 00ad8834 LEA ECX,dword ptr [EBP + -0x214] */
    s3_instruction(c, 0x00ad883au, 5u, 0xff92b0e4e9ull, 0x0ull);
    c->eip = 0xad883au; recomp_jump(c, 0x403923u); return;  /* 00ad883a JMP 0x403923 */
}
void fn_00ad883f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad883fu, 6u, 0xfffffdcc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdccu);  /* 00ad883f LEA ECX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x00ad8845u, 5u, 0xff92b0d9e9ull, 0x0ull);
    c->eip = 0xad8845u; recomp_jump(c, 0x403923u); return;  /* 00ad8845 JMP 0x403923 */
}
void fn_00ad884a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad884au, 6u, 0xfffffdac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdacu);  /* 00ad884a LEA ECX,dword ptr [EBP + -0x254] */
    s3_instruction(c, 0x00ad8850u, 5u, 0xff92b0cee9ull, 0x0ull);
    c->eip = 0xad8850u; recomp_jump(c, 0x403923u); return;  /* 00ad8850 JMP 0x403923 */
}
void fn_00ad8855(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8855u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad8855 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad8858u, 5u, 0xff92da82e9ull, 0x0ull);
    c->eip = 0xad8858u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8858 JMP 0x4062df */
}
void fn_00ad885d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad885du, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00ad885d LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00ad8863u, 5u, 0xff92b0bbe9ull, 0x0ull);
    c->eip = 0xad8863u; recomp_jump(c, 0x403923u); return;  /* 00ad8863 JMP 0x403923 */
}
void fn_00ad8868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8868u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ad8868 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ad886eu, 5u, 0xff92b0b0e9ull, 0x0ull);
    c->eip = 0xad886eu; recomp_jump(c, 0x403923u); return;  /* 00ad886e JMP 0x403923 */
}
void fn_00ad8873(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8873u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad8873 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad8876u, 5u, 0xff92ab19e9ull, 0x0ull);
    c->eip = 0xad8876u; recomp_jump(c, 0x403394u); return;  /* 00ad8876 JMP 0x403394 */
}
void fn_00ad887b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad887bu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ad887b LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ad8881u, 5u, 0xff92b09de9ull, 0x0ull);
    c->eip = 0xad8881u; recomp_jump(c, 0x403923u); return;  /* 00ad8881 JMP 0x403923 */
}
void fn_00ad8886(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8886u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00ad8886 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00ad888cu, 5u, 0xff92b092e9ull, 0x0ull);
    c->eip = 0xad888cu; recomp_jump(c, 0x403923u); return;  /* 00ad888c JMP 0x403923 */
}
void fn_00ad8891(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8891u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad8891 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad8894u, 5u, 0xff92aafbe9ull, 0x0ull);
    c->eip = 0xad8894u; recomp_jump(c, 0x403394u); return;  /* 00ad8894 JMP 0x403394 */
}
void fn_00ad8899(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8899u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00ad8899 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00ad889fu, 5u, 0xff92b07fe9ull, 0x0ull);
    c->eip = 0xad889fu; recomp_jump(c, 0x403923u); return;  /* 00ad889f JMP 0x403923 */
}
void fn_00ad88a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad88a4u, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00ad88a4 LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00ad88aau, 5u, 0xff92b074e9ull, 0x0ull);
    c->eip = 0xad88aau; recomp_jump(c, 0x403923u); return;  /* 00ad88aa JMP 0x403923 */
}
void fn_00ad88af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad88afu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad88af MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad88b2u, 5u, 0xff92aadde9ull, 0x0ull);
    c->eip = 0xad88b2u; recomp_jump(c, 0x403394u); return;  /* 00ad88b2 JMP 0x403394 */
}
void fn_00ad88b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad88b7u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00ad88b7 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00ad88bdu, 5u, 0xff92b061e9ull, 0x0ull);
    c->eip = 0xad88bdu; recomp_jump(c, 0x403923u); return;  /* 00ad88bd JMP 0x403923 */
}
void fn_00ad88c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad88c2u, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00ad88c2 LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00ad88c8u, 5u, 0xff92b056e9ull, 0x0ull);
    c->eip = 0xad88c8u; recomp_jump(c, 0x403923u); return;  /* 00ad88c8 JMP 0x403923 */
}
void fn_00ad88cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad88cdu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad88cd MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad88d0u, 5u, 0xff92aabfe9ull, 0x0ull);
    c->eip = 0xad88d0u; recomp_jump(c, 0x403394u); return;  /* 00ad88d0 JMP 0x403394 */
}
void fn_00ad88d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad88d5u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00ad88d5 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00ad88dbu, 5u, 0xff92b043e9ull, 0x0ull);
    c->eip = 0xad88dbu; recomp_jump(c, 0x403923u); return;  /* 00ad88db JMP 0x403923 */
}
void fn_00ad88e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad88e0u, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 00ad88e0 LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00ad88e6u, 5u, 0xff92b038e9ull, 0x0ull);
    c->eip = 0xad88e6u; recomp_jump(c, 0x403923u); return;  /* 00ad88e6 JMP 0x403923 */
}
void fn_00ad88eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad88ebu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad88eb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad88eeu, 5u, 0xff92aaa1e9ull, 0x0ull);
    c->eip = 0xad88eeu; recomp_jump(c, 0x403394u); return;  /* 00ad88ee JMP 0x403394 */
}
void fn_00ad88f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad88f3u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00ad88f3 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00ad88f9u, 5u, 0xff92b025e9ull, 0x0ull);
    c->eip = 0xad88f9u; recomp_jump(c, 0x403923u); return;  /* 00ad88f9 JMP 0x403923 */
}
void fn_00ad88fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad88feu, 6u, 0xfffffe4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe4cu);  /* 00ad88fe LEA ECX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x00ad8904u, 5u, 0xff92b01ae9ull, 0x0ull);
    c->eip = 0xad8904u; recomp_jump(c, 0x403923u); return;  /* 00ad8904 JMP 0x403923 */
}
void fn_00ad8909(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8909u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad8909 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad890cu, 5u, 0xff92aa83e9ull, 0x0ull);
    c->eip = 0xad890cu; recomp_jump(c, 0x403394u); return;  /* 00ad890c JMP 0x403394 */
}
void fn_00ad8911(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8911u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00ad8911 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00ad8917u, 5u, 0xff92b007e9ull, 0x0ull);
    c->eip = 0xad8917u; recomp_jump(c, 0x403923u); return;  /* 00ad8917 JMP 0x403923 */
}
void fn_00ad891c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad891cu, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 00ad891c LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00ad8922u, 5u, 0xff92affce9ull, 0x0ull);
    c->eip = 0xad8922u; recomp_jump(c, 0x403923u); return;  /* 00ad8922 JMP 0x403923 */
}
void fn_00ad8927(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8927u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad8927 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad892au, 5u, 0xff92aa65e9ull, 0x0ull);
    c->eip = 0xad892au; recomp_jump(c, 0x403394u); return;  /* 00ad892a JMP 0x403394 */
}
void fn_00ad892f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad892fu, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00ad892f LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00ad8935u, 5u, 0xff92afe9e9ull, 0x0ull);
    c->eip = 0xad8935u; recomp_jump(c, 0x403923u); return;  /* 00ad8935 JMP 0x403923 */
}
void fn_00ad893a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad893au, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 00ad893a LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00ad8940u, 5u, 0xff92afdee9ull, 0x0ull);
    c->eip = 0xad8940u; recomp_jump(c, 0x403923u); return;  /* 00ad8940 JMP 0x403923 */
}
void fn_00ad8945(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8945u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad8945 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad8948u, 5u, 0xff92aa47e9ull, 0x0ull);
    c->eip = 0xad8948u; recomp_jump(c, 0x403394u); return;  /* 00ad8948 JMP 0x403394 */
}
void fn_00ad894d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad894du, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ad894d LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ad8953u, 5u, 0xff92afcbe9ull, 0x0ull);
    c->eip = 0xad8953u; recomp_jump(c, 0x403923u); return;  /* 00ad8953 JMP 0x403923 */
}
void fn_00ad8958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8958u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad8958 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad895bu, 5u, 0xff92afc3e9ull, 0x0ull);
    c->eip = 0xad895bu; recomp_jump(c, 0x403923u); return;  /* 00ad895b JMP 0x403923 */
}
void fn_00ad8960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8960u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ad8960 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ad8966u, 5u, 0xff92afb8e9ull, 0x0ull);
    c->eip = 0xad8966u; recomp_jump(c, 0x403923u); return;  /* 00ad8966 JMP 0x403923 */
}
void fn_00ad896b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad896bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad896b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad896eu, 5u, 0xff92aa21e9ull, 0x0ull);
    c->eip = 0xad896eu; recomp_jump(c, 0x403394u); return;  /* 00ad896e JMP 0x403394 */
}
void fn_00ad8973(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8973u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad8973 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8976u, 5u, 0xff92afa8e9ull, 0x0ull);
    c->eip = 0xad8976u; recomp_jump(c, 0x403923u); return;  /* 00ad8976 JMP 0x403923 */
}
void fn_00ad8988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8988u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad8988 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad898bu, 5u, 0xff92af93e9ull, 0x0ull);
    c->eip = 0xad898bu; recomp_jump(c, 0x403923u); return;  /* 00ad898b JMP 0x403923 */
}
void fn_00ad8990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8990u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad8990 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad8993u, 5u, 0xff92af8be9ull, 0x0ull);
    c->eip = 0xad8993u; recomp_jump(c, 0x403923u); return;  /* 00ad8993 JMP 0x403923 */
}
void fn_00ad8998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8998u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad8998 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad899bu, 5u, 0xff93bc26e9ull, 0x0ull);
    c->eip = 0xad899bu; recomp_jump(c, 0x4145c6u); return;  /* 00ad899b JMP 0x4145c6 */
}
void fn_00ad89a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad89a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad89a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad89a3u, 5u, 0xff93bb95e9ull, 0x0ull);
    c->eip = 0xad89a3u; recomp_jump(c, 0x41453du); return;  /* 00ad89a3 JMP 0x41453d */
}
void fn_00ad89a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad89a8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad89a8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad89abu, 5u, 0xff92af73e9ull, 0x0ull);
    c->eip = 0xad89abu; recomp_jump(c, 0x403923u); return;  /* 00ad89ab JMP 0x403923 */
}
void fn_00ad89b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad89b0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad89b0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad89b3u, 5u, 0xff93bc0ee9ull, 0x0ull);
    c->eip = 0xad89b3u; recomp_jump(c, 0x4145c6u); return;  /* 00ad89b3 JMP 0x4145c6 */
}
void fn_00ad89b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad89b8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad89b8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad89bbu, 5u, 0xff92af63e9ull, 0x0ull);
    c->eip = 0xad89bbu; recomp_jump(c, 0x403923u); return;  /* 00ad89bb JMP 0x403923 */
}
void fn_00ad89cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad89ccu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad89cc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad89cfu, 5u, 0xff92af4fe9ull, 0x0ull);
    c->eip = 0xad89cfu; recomp_jump(c, 0x403923u); return;  /* 00ad89cf JMP 0x403923 */
}
void fn_00ad89d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad89d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad89d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad89d7u, 5u, 0xff93bb8de9ull, 0x0ull);
    c->eip = 0xad89d7u; recomp_jump(c, 0x414569u); return;  /* 00ad89d7 JMP 0x414569 */
}
void fn_00ad89dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad89dcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad89dc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad89dfu, 5u, 0xff929c7ae9ull, 0x0ull);
    c->eip = 0xad89dfu; recomp_jump(c, 0x40265eu); return;  /* 00ad89df JMP 0x40265e */
}
void fn_00ad89e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad89e4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad89e4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad89e7u, 5u, 0xff92af37e9ull, 0x0ull);
    c->eip = 0xad89e7u; recomp_jump(c, 0x403923u); return;  /* 00ad89e7 JMP 0x403923 */
}
void fn_00ad89ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad89ecu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad89ec LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad89efu, 5u, 0xff92af2fe9ull, 0x0ull);
    c->eip = 0xad89efu; recomp_jump(c, 0x403923u); return;  /* 00ad89ef JMP 0x403923 */
}
void fn_00ad89f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad89f4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad89f4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad89f7u, 5u, 0xff92af27e9ull, 0x0ull);
    c->eip = 0xad89f7u; recomp_jump(c, 0x403923u); return;  /* 00ad89f7 JMP 0x403923 */
}
void fn_00ad89fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad89fcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad89fc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad89ffu, 5u, 0xff92af1fe9ull, 0x0ull);
    c->eip = 0xad89ffu; recomp_jump(c, 0x403923u); return;  /* 00ad89ff JMP 0x403923 */
}
void fn_00ad8a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8a04u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad8a04 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad8a07u, 5u, 0xff92a988e9ull, 0x0ull);
    c->eip = 0xad8a07u; recomp_jump(c, 0x403394u); return;  /* 00ad8a07 JMP 0x403394 */
}
void fn_00ad8a0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8a0cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad8a0c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad8a0fu, 5u, 0xff92af0fe9ull, 0x0ull);
    c->eip = 0xad8a0fu; recomp_jump(c, 0x403923u); return;  /* 00ad8a0f JMP 0x403923 */
}
void fn_00ad8a14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8a14u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad8a14 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad8a17u, 5u, 0xff92af07e9ull, 0x0ull);
    c->eip = 0xad8a17u; recomp_jump(c, 0x403923u); return;  /* 00ad8a17 JMP 0x403923 */
}
void fn_00ad8a1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8a1cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad8a1c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad8a1fu, 5u, 0xff92aeffe9ull, 0x0ull);
    c->eip = 0xad8a1fu; recomp_jump(c, 0x403923u); return;  /* 00ad8a1f JMP 0x403923 */
}
void fn_00ad8a24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8a24u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad8a24 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad8a27u, 5u, 0xff92aef7e9ull, 0x0ull);
    c->eip = 0xad8a27u; recomp_jump(c, 0x403923u); return;  /* 00ad8a27 JMP 0x403923 */
}
void fn_00ad8a2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8a2cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad8a2c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad8a2fu, 5u, 0xff92aeefe9ull, 0x0ull);
    c->eip = 0xad8a2fu; recomp_jump(c, 0x403923u); return;  /* 00ad8a2f JMP 0x403923 */
}
void fn_00ad8a34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8a34u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad8a34 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad8a37u, 5u, 0xff92aee7e9ull, 0x0ull);
    c->eip = 0xad8a37u; recomp_jump(c, 0x403923u); return;  /* 00ad8a37 JMP 0x403923 */
}
void fn_00ad8a3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8a3cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad8a3c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad8a3fu, 5u, 0xff92a950e9ull, 0x0ull);
    c->eip = 0xad8a3fu; recomp_jump(c, 0x403394u); return;  /* 00ad8a3f JMP 0x403394 */
}
void fn_00ad8a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8a50u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ad8a50 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad8a53u, 5u, 0xff929bbae8ull, 0x0ull);
    {   /* 00ad8a53 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad8a58u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad8a58u);
    s3_instruction(c, 0x00ad8a58u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad8a58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad8a59u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad8a59 RET */
}
void fn_00ad8a5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8a5au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad8a5a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad8a5du, 5u, 0xff94fc21e9ull, 0x0ull);
    c->eip = 0xad8a5du; recomp_jump(c, 0x428683u); return;  /* 00ad8a5d JMP 0x428683 */
}
void fn_00ad8a62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8a62u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad8a62 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad8a65u, 5u, 0xff92d875e9ull, 0x0ull);
    c->eip = 0xad8a65u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8a65 JMP 0x4062df */
}
void fn_00ad8a6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8a6au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad8a6a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad8a6du, 5u, 0xff92d86de9ull, 0x0ull);
    c->eip = 0xad8a6du; recomp_jump(c, 0x4062dfu); return;  /* 00ad8a6d JMP 0x4062df */
}
void fn_00ad8a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8a7cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad8a7c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad8a7fu, 5u, 0xffe366b3e9ull, 0x0ull);
    c->eip = 0xad8a7fu; recomp_jump(c, 0x90f137u); return;  /* 00ad8a7f JMP 0x90f137 */
}
void fn_00ad8a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8a84u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad8a84 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad8a87u, 5u, 0xff92d853e9ull, 0x0ull);
    c->eip = 0xad8a87u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8a87 JMP 0x4062df */
}
void fn_00ad8a98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8a98u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad8a98 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8a9bu, 5u, 0xffe36697e9ull, 0x0ull);
    c->eip = 0xad8a9bu; recomp_jump(c, 0x90f137u); return;  /* 00ad8a9b JMP 0x90f137 */
}
void fn_00ad8aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8aacu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad8aac LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad8aafu, 5u, 0xffe36683e9ull, 0x0ull);
    c->eip = 0xad8aafu; recomp_jump(c, 0x90f137u); return;  /* 00ad8aaf JMP 0x90f137 */
}
void fn_00ad8ab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8ab4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad8ab4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad8ab7u, 5u, 0xff92d823e9ull, 0x0ull);
    c->eip = 0xad8ab7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8ab7 JMP 0x4062df */
}
void fn_00ad8ac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8ac8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad8ac8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad8acbu, 5u, 0xffe36667e9ull, 0x0ull);
    c->eip = 0xad8acbu; recomp_jump(c, 0x90f137u); return;  /* 00ad8acb JMP 0x90f137 */
}
void fn_00ad8ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8ad0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad8ad0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad8ad3u, 5u, 0xff92d807e9ull, 0x0ull);
    c->eip = 0xad8ad3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8ad3 JMP 0x4062df */
}
void fn_00ad8ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8ae4u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ad8ae4 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad8ae7u, 5u, 0xff929b26e8ull, 0x0ull);
    {   /* 00ad8ae7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad8aecu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad8aecu);
    s3_instruction(c, 0x00ad8aecu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad8aec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad8aedu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad8aed RET */
}
void fn_00ad8aee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8aeeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad8aee LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad8af1u, 5u, 0xff94fb8de9ull, 0x0ull);
    c->eip = 0xad8af1u; recomp_jump(c, 0x428683u); return;  /* 00ad8af1 JMP 0x428683 */
}
void fn_00ad8af6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8af6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8af6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8af9u, 5u, 0xff92d7e1e9ull, 0x0ull);
    c->eip = 0xad8af9u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8af9 JMP 0x4062df */
}
void fn_00ad8afe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8afeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad8afe LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad8b01u, 5u, 0xff92d7d9e9ull, 0x0ull);
    c->eip = 0xad8b01u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8b01 JMP 0x4062df */
}
void fn_00ad8b06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8b06u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8b06 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8b09u, 5u, 0xff92d7d1e9ull, 0x0ull);
    c->eip = 0xad8b09u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8b09 JMP 0x4062df */
}
void fn_00ad8b18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8b18u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad8b18 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8b1bu, 5u, 0xffe36617e9ull, 0x0ull);
    c->eip = 0xad8b1bu; recomp_jump(c, 0x90f137u); return;  /* 00ad8b1b JMP 0x90f137 */
}
void fn_00ad8b2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8b2cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad8b2c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad8b2fu, 5u, 0xffe36603e9ull, 0x0ull);
    c->eip = 0xad8b2fu; recomp_jump(c, 0x90f137u); return;  /* 00ad8b2f JMP 0x90f137 */
}
void fn_00ad8b40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8b40u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad8b40 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad8b43u, 5u, 0xffe365efe9ull, 0x0ull);
    c->eip = 0xad8b43u; recomp_jump(c, 0x90f137u); return;  /* 00ad8b43 JMP 0x90f137 */
}
void fn_00ad8b48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8b48u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad8b48 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad8b4bu, 5u, 0xff92d78fe9ull, 0x0ull);
    c->eip = 0xad8b4bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad8b4b JMP 0x4062df */
}
void fn_00ad8b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8b50u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad8b50 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8b53u, 5u, 0xff92d787e9ull, 0x0ull);
    c->eip = 0xad8b53u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8b53 JMP 0x4062df */
}
void fn_00ad8b64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8b64u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad8b64 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad8b67u, 5u, 0xff92adb7e9ull, 0x0ull);
    c->eip = 0xad8b67u; recomp_jump(c, 0x403923u); return;  /* 00ad8b67 JMP 0x403923 */
}
void fn_00ad8b6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8b6cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad8b6c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8b6fu, 5u, 0xff92adafe9ull, 0x0ull);
    c->eip = 0xad8b6fu; recomp_jump(c, 0x403923u); return;  /* 00ad8b6f JMP 0x403923 */
}
void fn_00ad8b74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8b74u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad8b74 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad8b77u, 5u, 0xff92a818e9ull, 0x0ull);
    c->eip = 0xad8b77u; recomp_jump(c, 0x403394u); return;  /* 00ad8b77 JMP 0x403394 */
}
void fn_00ad8b7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8b7cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad8b7c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad8b7fu, 5u, 0xff92ad9fe9ull, 0x0ull);
    c->eip = 0xad8b7fu; recomp_jump(c, 0x403923u); return;  /* 00ad8b7f JMP 0x403923 */
}
void fn_00ad8b84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8b84u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad8b84 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad8b87u, 5u, 0xff929aa2e9ull, 0x0ull);
    c->eip = 0xad8b87u; recomp_jump(c, 0x40262eu); return;  /* 00ad8b87 JMP 0x40262e */
}
void fn_00ad8b8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8b8cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad8b8c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad8b8fu, 5u, 0xff92a800e9ull, 0x0ull);
    c->eip = 0xad8b8fu; recomp_jump(c, 0x403394u); return;  /* 00ad8b8f JMP 0x403394 */
}
void fn_00ad8b94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8b94u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad8b94 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad8b97u, 5u, 0xff92ad87e9ull, 0x0ull);
    c->eip = 0xad8b97u; recomp_jump(c, 0x403923u); return;  /* 00ad8b97 JMP 0x403923 */
}
void fn_00ad8b9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8b9cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad8b9c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad8b9fu, 5u, 0xff92a7f0e9ull, 0x0ull);
    c->eip = 0xad8b9fu; recomp_jump(c, 0x403394u); return;  /* 00ad8b9f JMP 0x403394 */
}
void fn_00ad8ba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8ba4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad8ba4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad8ba7u, 5u, 0xff92ad77e9ull, 0x0ull);
    c->eip = 0xad8ba7u; recomp_jump(c, 0x403923u); return;  /* 00ad8ba7 JMP 0x403923 */
}
void fn_00ad8bac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8bacu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad8bac MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad8bafu, 5u, 0xff92a7e0e9ull, 0x0ull);
    c->eip = 0xad8bafu; recomp_jump(c, 0x403394u); return;  /* 00ad8baf JMP 0x403394 */
}
void fn_00ad8bb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8bb4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad8bb4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad8bb7u, 5u, 0xff92ad67e9ull, 0x0ull);
    c->eip = 0xad8bb7u; recomp_jump(c, 0x403923u); return;  /* 00ad8bb7 JMP 0x403923 */
}
void fn_00ad8bbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8bbcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad8bbc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad8bbfu, 5u, 0xff92a7d0e9ull, 0x0ull);
    c->eip = 0xad8bbfu; recomp_jump(c, 0x403394u); return;  /* 00ad8bbf JMP 0x403394 */
}
void fn_00ad8bc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8bc4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad8bc4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad8bc7u, 5u, 0xff92ad57e9ull, 0x0ull);
    c->eip = 0xad8bc7u; recomp_jump(c, 0x403923u); return;  /* 00ad8bc7 JMP 0x403923 */
}
void fn_00ad8bcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8bccu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad8bcc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad8bcfu, 5u, 0xff92a7c0e9ull, 0x0ull);
    c->eip = 0xad8bcfu; recomp_jump(c, 0x403394u); return;  /* 00ad8bcf JMP 0x403394 */
}
void fn_00ad8bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8bd4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad8bd4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad8bd7u, 5u, 0xff92ad47e9ull, 0x0ull);
    c->eip = 0xad8bd7u; recomp_jump(c, 0x403923u); return;  /* 00ad8bd7 JMP 0x403923 */
}
void fn_00ad8bdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8bdcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad8bdc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad8bdfu, 5u, 0xff92a7b0e9ull, 0x0ull);
    c->eip = 0xad8bdfu; recomp_jump(c, 0x403394u); return;  /* 00ad8bdf JMP 0x403394 */
}
void fn_00ad8be4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8be4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad8be4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad8be7u, 5u, 0xff92ad37e9ull, 0x0ull);
    c->eip = 0xad8be7u; recomp_jump(c, 0x403923u); return;  /* 00ad8be7 JMP 0x403923 */
}
void fn_00ad8bec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8becu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad8bec MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad8befu, 5u, 0xff92a7a0e9ull, 0x0ull);
    c->eip = 0xad8befu; recomp_jump(c, 0x403394u); return;  /* 00ad8bef JMP 0x403394 */
}
void fn_00ad8bf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8bf4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad8bf4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad8bf7u, 5u, 0xff92ad27e9ull, 0x0ull);
    c->eip = 0xad8bf7u; recomp_jump(c, 0x403923u); return;  /* 00ad8bf7 JMP 0x403923 */
}
void fn_00ad8bfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8bfcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad8bfc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad8bffu, 5u, 0xff92d6dbe9ull, 0x0ull);
    c->eip = 0xad8bffu; recomp_jump(c, 0x4062dfu); return;  /* 00ad8bff JMP 0x4062df */
}
void fn_00ad8c04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8c04u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad8c04 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad8c07u, 5u, 0xff92d6d3e9ull, 0x0ull);
    c->eip = 0xad8c07u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8c07 JMP 0x4062df */
}
void fn_00ad8c0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8c0cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad8c0c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad8c0fu, 5u, 0xff92d6cbe9ull, 0x0ull);
    c->eip = 0xad8c0fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad8c0f JMP 0x4062df */
}
void fn_00ad8c14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8c14u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad8c14 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad8c17u, 5u, 0xff92ad07e9ull, 0x0ull);
    c->eip = 0xad8c17u; recomp_jump(c, 0x403923u); return;  /* 00ad8c17 JMP 0x403923 */
}
void fn_00ad8c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8c1cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad8c1c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad8c1fu, 5u, 0xff92acffe9ull, 0x0ull);
    c->eip = 0xad8c1fu; recomp_jump(c, 0x403923u); return;  /* 00ad8c1f JMP 0x403923 */
}
void fn_00ad8c24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8c24u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad8c24 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad8c27u, 5u, 0xff92a768e9ull, 0x0ull);
    c->eip = 0xad8c27u; recomp_jump(c, 0x403394u); return;  /* 00ad8c27 JMP 0x403394 */
}
void fn_00ad8c2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8c2cu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad8c2c LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad8c2fu, 5u, 0xff92acefe9ull, 0x0ull);
    c->eip = 0xad8c2fu; recomp_jump(c, 0x403923u); return;  /* 00ad8c2f JMP 0x403923 */
}
void fn_00ad8c34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8c34u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad8c34 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad8c37u, 5u, 0xff92a758e9ull, 0x0ull);
    c->eip = 0xad8c37u; recomp_jump(c, 0x403394u); return;  /* 00ad8c37 JMP 0x403394 */
}
void fn_00ad8c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8c3cu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad8c3c LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad8c3fu, 5u, 0xff92acdfe9ull, 0x0ull);
    c->eip = 0xad8c3fu; recomp_jump(c, 0x403923u); return;  /* 00ad8c3f JMP 0x403923 */
}
void fn_00ad8c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8c50u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad8c50 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad8c53u, 5u, 0xff92d687e9ull, 0x0ull);
    c->eip = 0xad8c53u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8c53 JMP 0x4062df */
}
void fn_00ad8c58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8c58u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad8c58 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad8c5bu, 5u, 0xff92d67fe9ull, 0x0ull);
    c->eip = 0xad8c5bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad8c5b JMP 0x4062df */
}
void fn_00ad8c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8c60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad8c60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad8c63u, 5u, 0xff92d677e9ull, 0x0ull);
    c->eip = 0xad8c63u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8c63 JMP 0x4062df */
}
void fn_00ad8c68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8c68u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad8c68 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad8c6bu, 5u, 0xffe39e94e9ull, 0x0ull);
    c->eip = 0xad8c6bu; recomp_jump(c, 0x912b04u); return;  /* 00ad8c6b JMP 0x912b04 */
}
void fn_00ad8c70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8c70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad8c70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad8c73u, 5u, 0xff92d667e9ull, 0x0ull);
    c->eip = 0xad8c73u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8c73 JMP 0x4062df */
}
void fn_00ad8c78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8c78u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00ad8c78 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00ad8c7eu, 5u, 0xffe39e81e9ull, 0x0ull);
    c->eip = 0xad8c7eu; recomp_jump(c, 0x912b04u); return;  /* 00ad8c7e JMP 0x912b04 */
}
void fn_00ad8c83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8c83u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad8c83 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad8c86u, 5u, 0xff92d654e9ull, 0x0ull);
    c->eip = 0xad8c86u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8c86 JMP 0x4062df */
}
void fn_00ad8c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8c98u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad8c98 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad8c9bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ad8c9b ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ad8c9eu, 5u, 0xff92d63ce9ull, 0x0ull);
    c->eip = 0xad8c9eu; recomp_jump(c, 0x4062dfu); return;  /* 00ad8c9e JMP 0x4062df */
}
void fn_00ad8ca3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8ca3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad8ca3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad8ca6u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ad8ca6 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ad8ca9u, 5u, 0xff92d631e9ull, 0x0ull);
    c->eip = 0xad8ca9u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8ca9 JMP 0x4062df */
}
void fn_00ad8cb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8cb8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad8cb8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad8cbbu, 5u, 0xff93b8a9e9ull, 0x0ull);
    c->eip = 0xad8cbbu; recomp_jump(c, 0x414569u); return;  /* 00ad8cbb JMP 0x414569 */
}
void fn_00ad8cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8cc0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad8cc0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad8cc3u, 5u, 0xff93b8a1e9ull, 0x0ull);
    c->eip = 0xad8cc3u; recomp_jump(c, 0x414569u); return;  /* 00ad8cc3 JMP 0x414569 */
}
void fn_00ad8cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8cc8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad8cc8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad8ccbu, 5u, 0xff92d60fe9ull, 0x0ull);
    c->eip = 0xad8ccbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad8ccb JMP 0x4062df */
}
void fn_00ad8cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8cd0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad8cd0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad8cd3u, 5u, 0xff92d607e9ull, 0x0ull);
    c->eip = 0xad8cd3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8cd3 JMP 0x4062df */
}
void fn_00ad8cd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8cd8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad8cd8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad8cdbu, 5u, 0xff92d5ffe9ull, 0x0ull);
    c->eip = 0xad8cdbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad8cdb JMP 0x4062df */
}
void fn_00ad8ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8ce0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad8ce0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad8ce3u, 5u, 0xff92d5f7e9ull, 0x0ull);
    c->eip = 0xad8ce3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8ce3 JMP 0x4062df */
}
void fn_00ad8ce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8ce8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad8ce8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8cebu, 5u, 0xff92d5efe9ull, 0x0ull);
    c->eip = 0xad8cebu; recomp_jump(c, 0x4062dfu); return;  /* 00ad8ceb JMP 0x4062df */
}
void fn_00ad8cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8cf0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad8cf0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad8cf3u, 5u, 0xff94f7a0e9ull, 0x0ull);
    c->eip = 0xad8cf3u; recomp_jump(c, 0x428498u); return;  /* 00ad8cf3 JMP 0x428498 */
}
void fn_00ad8cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8cf8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad8cf8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad8cfbu, 5u, 0xff94f798e9ull, 0x0ull);
    c->eip = 0xad8cfbu; recomp_jump(c, 0x428498u); return;  /* 00ad8cfb JMP 0x428498 */
}
void fn_00ad8d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8d00u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad8d00 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad8d03u, 5u, 0xff92ac1be9ull, 0x0ull);
    c->eip = 0xad8d03u; recomp_jump(c, 0x403923u); return;  /* 00ad8d03 JMP 0x403923 */
}
void fn_00ad8d08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8d08u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8d08 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8d0bu, 5u, 0xff92a684e9ull, 0x0ull);
    c->eip = 0xad8d0bu; recomp_jump(c, 0x403394u); return;  /* 00ad8d0b JMP 0x403394 */
}
void fn_00ad8d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8d10u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad8d10 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad8d13u, 5u, 0xff92ac0be9ull, 0x0ull);
    c->eip = 0xad8d13u; recomp_jump(c, 0x403923u); return;  /* 00ad8d13 JMP 0x403923 */
}
void fn_00ad8d18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8d18u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad8d18 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad8d1bu, 5u, 0xff92ac03e9ull, 0x0ull);
    c->eip = 0xad8d1bu; recomp_jump(c, 0x403923u); return;  /* 00ad8d1b JMP 0x403923 */
}
void fn_00ad8d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8d20u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8d20 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8d23u, 5u, 0xff92a66ce9ull, 0x0ull);
    c->eip = 0xad8d23u; recomp_jump(c, 0x403394u); return;  /* 00ad8d23 JMP 0x403394 */
}
void fn_00ad8d28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8d28u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad8d28 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad8d2bu, 5u, 0xff92abf3e9ull, 0x0ull);
    c->eip = 0xad8d2bu; recomp_jump(c, 0x403923u); return;  /* 00ad8d2b JMP 0x403923 */
}
void fn_00ad8d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8d30u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8d30 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8d33u, 5u, 0xff92a65ce9ull, 0x0ull);
    c->eip = 0xad8d33u; recomp_jump(c, 0x403394u); return;  /* 00ad8d33 JMP 0x403394 */
}
void fn_00ad8d38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8d38u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad8d38 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad8d3bu, 5u, 0xff92abe3e9ull, 0x0ull);
    c->eip = 0xad8d3bu; recomp_jump(c, 0x403923u); return;  /* 00ad8d3b JMP 0x403923 */
}
void fn_00ad8d40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8d40u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad8d40 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad8d43u, 5u, 0xff92abdbe9ull, 0x0ull);
    c->eip = 0xad8d43u; recomp_jump(c, 0x403923u); return;  /* 00ad8d43 JMP 0x403923 */
}
void fn_00ad8d48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8d48u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8d48 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8d4bu, 5u, 0xff92a644e9ull, 0x0ull);
    c->eip = 0xad8d4bu; recomp_jump(c, 0x403394u); return;  /* 00ad8d4b JMP 0x403394 */
}
void fn_00ad8d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8d50u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad8d50 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad8d53u, 5u, 0xff92abcbe9ull, 0x0ull);
    c->eip = 0xad8d53u; recomp_jump(c, 0x403923u); return;  /* 00ad8d53 JMP 0x403923 */
}
void fn_00ad8d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8d58u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad8d58 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad8d5bu, 5u, 0xff92abc3e9ull, 0x0ull);
    c->eip = 0xad8d5bu; recomp_jump(c, 0x403923u); return;  /* 00ad8d5b JMP 0x403923 */
}
void fn_00ad8d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8d60u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad8d60 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad8d63u, 5u, 0xff92abbbe9ull, 0x0ull);
    c->eip = 0xad8d63u; recomp_jump(c, 0x403923u); return;  /* 00ad8d63 JMP 0x403923 */
}
void fn_00ad8d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8d68u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8d68 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8d6bu, 5u, 0xff92a624e9ull, 0x0ull);
    c->eip = 0xad8d6bu; recomp_jump(c, 0x403394u); return;  /* 00ad8d6b JMP 0x403394 */
}
void fn_00ad8d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8d70u, 6u, 0xfffffe0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe0cu);  /* 00ad8d70 LEA ECX,dword ptr [EBP + -0x1f4] */
    s3_instruction(c, 0x00ad8d76u, 5u, 0xff92aba8e9ull, 0x0ull);
    c->eip = 0xad8d76u; recomp_jump(c, 0x403923u); return;  /* 00ad8d76 JMP 0x403923 */
}
void fn_00ad8d7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8d7bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad8d7b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad8d7eu, 5u, 0xff92d55ce9ull, 0x0ull);
    c->eip = 0xad8d7eu; recomp_jump(c, 0x4062dfu); return;  /* 00ad8d7e JMP 0x4062df */
}
void fn_00ad8d83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8d83u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad8d83 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad8d86u, 5u, 0xff93b7dee9ull, 0x0ull);
    c->eip = 0xad8d86u; recomp_jump(c, 0x414569u); return;  /* 00ad8d86 JMP 0x414569 */
}
void fn_00ad8d8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8d8bu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ad8d8b LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ad8d91u, 5u, 0xff92d549e9ull, 0x0ull);
    c->eip = 0xad8d91u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8d91 JMP 0x4062df */
}
void fn_00ad8d96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8d96u, 6u, 0xfffffdec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdecu);  /* 00ad8d96 LEA ECX,dword ptr [EBP + -0x214] */
    s3_instruction(c, 0x00ad8d9cu, 5u, 0xff92ab82e9ull, 0x0ull);
    c->eip = 0xad8d9cu; recomp_jump(c, 0x403923u); return;  /* 00ad8d9c JMP 0x403923 */
}
void fn_00ad8da1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8da1u, 6u, 0xfffffd8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd8cu);  /* 00ad8da1 LEA ECX,dword ptr [EBP + -0x274] */
    s3_instruction(c, 0x00ad8da7u, 5u, 0xff92ab77e9ull, 0x0ull);
    c->eip = 0xad8da7u; recomp_jump(c, 0x403923u); return;  /* 00ad8da7 JMP 0x403923 */
}
void fn_00ad8dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8dacu, 6u, 0xfffffdcc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdccu);  /* 00ad8dac LEA ECX,dword ptr [EBP + -0x234] */
    s3_instruction(c, 0x00ad8db2u, 5u, 0xff92ab6ce9ull, 0x0ull);
    c->eip = 0xad8db2u; recomp_jump(c, 0x403923u); return;  /* 00ad8db2 JMP 0x403923 */
}
void fn_00ad8db7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8db7u, 6u, 0xfffffd4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd4cu);  /* 00ad8db7 LEA ECX,dword ptr [EBP + -0x2b4] */
    s3_instruction(c, 0x00ad8dbdu, 5u, 0xff92ab61e9ull, 0x0ull);
    c->eip = 0xad8dbdu; recomp_jump(c, 0x403923u); return;  /* 00ad8dbd JMP 0x403923 */
}
void fn_00ad8dc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8dc2u, 6u, 0xfffffd6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd6cu);  /* 00ad8dc2 LEA ECX,dword ptr [EBP + -0x294] */
    s3_instruction(c, 0x00ad8dc8u, 5u, 0xff92ab56e9ull, 0x0ull);
    c->eip = 0xad8dc8u; recomp_jump(c, 0x403923u); return;  /* 00ad8dc8 JMP 0x403923 */
}
void fn_00ad8dcd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8dcdu, 6u, 0xfffffdac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdacu);  /* 00ad8dcd LEA ECX,dword ptr [EBP + -0x254] */
    s3_instruction(c, 0x00ad8dd3u, 5u, 0xff92ab4be9ull, 0x0ull);
    c->eip = 0xad8dd3u; recomp_jump(c, 0x403923u); return;  /* 00ad8dd3 JMP 0x403923 */
}
void fn_00ad8dd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8dd8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8dd8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8ddbu, 5u, 0xff92a5b4e9ull, 0x0ull);
    c->eip = 0xad8ddbu; recomp_jump(c, 0x403394u); return;  /* 00ad8ddb JMP 0x403394 */
}
void fn_00ad8de0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8de0u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ad8de0 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ad8de6u, 5u, 0xff92d4f4e9ull, 0x0ull);
    c->eip = 0xad8de6u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8de6 JMP 0x4062df */
}
void fn_00ad8deb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8debu, 6u, 0xfffffdfc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdfcu);  /* 00ad8deb LEA ECX,dword ptr [EBP + -0x204] */
    s3_instruction(c, 0x00ad8df1u, 5u, 0xff92ab2de9ull, 0x0ull);
    c->eip = 0xad8df1u; recomp_jump(c, 0x403923u); return;  /* 00ad8df1 JMP 0x403923 */
}
void fn_00ad8df6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8df6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8df6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8df9u, 5u, 0xff92a596e9ull, 0x0ull);
    c->eip = 0xad8df9u; recomp_jump(c, 0x403394u); return;  /* 00ad8df9 JMP 0x403394 */
}
void fn_00ad8dfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8dfeu, 6u, 0xfffffdbc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdbcu);  /* 00ad8dfe LEA ECX,dword ptr [EBP + -0x244] */
    s3_instruction(c, 0x00ad8e04u, 5u, 0xff92ab1ae9ull, 0x0ull);
    c->eip = 0xad8e04u; recomp_jump(c, 0x403923u); return;  /* 00ad8e04 JMP 0x403923 */
}
void fn_00ad8e09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8e09u, 6u, 0xfffffddc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffddcu);  /* 00ad8e09 LEA ECX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x00ad8e0fu, 5u, 0xff92ab0fe9ull, 0x0ull);
    c->eip = 0xad8e0fu; recomp_jump(c, 0x403923u); return;  /* 00ad8e0f JMP 0x403923 */
}
void fn_00ad8e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8e14u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8e14 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8e17u, 5u, 0xff92a578e9ull, 0x0ull);
    c->eip = 0xad8e17u; recomp_jump(c, 0x403394u); return;  /* 00ad8e17 JMP 0x403394 */
}
void fn_00ad8e1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8e1cu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad8e1c LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad8e22u, 5u, 0xff92d4b8e9ull, 0x0ull);
    c->eip = 0xad8e22u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8e22 JMP 0x4062df */
}
void fn_00ad8e27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8e27u, 6u, 0xfffffd9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd9cu);  /* 00ad8e27 LEA ECX,dword ptr [EBP + -0x264] */
    s3_instruction(c, 0x00ad8e2du, 5u, 0xff92aaf1e9ull, 0x0ull);
    c->eip = 0xad8e2du; recomp_jump(c, 0x403923u); return;  /* 00ad8e2d JMP 0x403923 */
}
void fn_00ad8e32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8e32u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8e32 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8e35u, 5u, 0xff92a55ae9ull, 0x0ull);
    c->eip = 0xad8e35u; recomp_jump(c, 0x403394u); return;  /* 00ad8e35 JMP 0x403394 */
}
void fn_00ad8e3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8e3au, 6u, 0xfffffd5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd5cu);  /* 00ad8e3a LEA ECX,dword ptr [EBP + -0x2a4] */
    s3_instruction(c, 0x00ad8e40u, 5u, 0xff92aadee9ull, 0x0ull);
    c->eip = 0xad8e40u; recomp_jump(c, 0x403923u); return;  /* 00ad8e40 JMP 0x403923 */
}
void fn_00ad8e45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8e45u, 6u, 0xfffffd7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd7cu);  /* 00ad8e45 LEA ECX,dword ptr [EBP + -0x284] */
    s3_instruction(c, 0x00ad8e4bu, 5u, 0xff92aad3e9ull, 0x0ull);
    c->eip = 0xad8e4bu; recomp_jump(c, 0x403923u); return;  /* 00ad8e4b JMP 0x403923 */
}
void fn_00ad8e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8e50u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8e50 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8e53u, 5u, 0xff92a53ce9ull, 0x0ull);
    c->eip = 0xad8e53u; recomp_jump(c, 0x403394u); return;  /* 00ad8e53 JMP 0x403394 */
}
void fn_00ad8e58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8e58u, 6u, 0xfffffd3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd3cu);  /* 00ad8e58 LEA ECX,dword ptr [EBP + -0x2c4] */
    s3_instruction(c, 0x00ad8e5eu, 5u, 0xff92aac0e9ull, 0x0ull);
    c->eip = 0xad8e5eu; recomp_jump(c, 0x403923u); return;  /* 00ad8e5e JMP 0x403923 */
}
void fn_00ad8e63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8e63u, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 00ad8e63 LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00ad8e69u, 5u, 0xff92aab5e9ull, 0x0ull);
    c->eip = 0xad8e69u; recomp_jump(c, 0x403923u); return;  /* 00ad8e69 JMP 0x403923 */
}
void fn_00ad8e6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8e6eu, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00ad8e6e LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00ad8e74u, 5u, 0xff92aaaae9ull, 0x0ull);
    c->eip = 0xad8e74u; recomp_jump(c, 0x403923u); return;  /* 00ad8e74 JMP 0x403923 */
}
void fn_00ad8e79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8e79u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad8e79 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad8e7cu, 5u, 0xff92d45ee9ull, 0x0ull);
    c->eip = 0xad8e7cu; recomp_jump(c, 0x4062dfu); return;  /* 00ad8e7c JMP 0x4062df */
}
void fn_00ad8e81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8e81u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ad8e81 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ad8e87u, 5u, 0xff92aa97e9ull, 0x0ull);
    c->eip = 0xad8e87u; recomp_jump(c, 0x403923u); return;  /* 00ad8e87 JMP 0x403923 */
}
void fn_00ad8e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8e8cu, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00ad8e8c LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00ad8e92u, 5u, 0xff92aa8ce9ull, 0x0ull);
    c->eip = 0xad8e92u; recomp_jump(c, 0x403923u); return;  /* 00ad8e92 JMP 0x403923 */
}
void fn_00ad8e97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8e97u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8e97 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8e9au, 5u, 0xff92a4f5e9ull, 0x0ull);
    c->eip = 0xad8e9au; recomp_jump(c, 0x403394u); return;  /* 00ad8e9a JMP 0x403394 */
}
void fn_00ad8e9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8e9fu, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00ad8e9f LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00ad8ea5u, 5u, 0xff92aa79e9ull, 0x0ull);
    c->eip = 0xad8ea5u; recomp_jump(c, 0x403923u); return;  /* 00ad8ea5 JMP 0x403923 */
}
void fn_00ad8eaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8eaau, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ad8eaa LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ad8eb0u, 5u, 0xff92aa6ee9ull, 0x0ull);
    c->eip = 0xad8eb0u; recomp_jump(c, 0x403923u); return;  /* 00ad8eb0 JMP 0x403923 */
}
void fn_00ad8eb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8eb5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8eb5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8eb8u, 5u, 0xff92a4d7e9ull, 0x0ull);
    c->eip = 0xad8eb8u; recomp_jump(c, 0x403394u); return;  /* 00ad8eb8 JMP 0x403394 */
}
void fn_00ad8ebd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8ebdu, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00ad8ebd LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00ad8ec3u, 5u, 0xff92aa5be9ull, 0x0ull);
    c->eip = 0xad8ec3u; recomp_jump(c, 0x403923u); return;  /* 00ad8ec3 JMP 0x403923 */
}
void fn_00ad8ec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8ec8u, 6u, 0xfffffe3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 00ad8ec8 LEA ECX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x00ad8eceu, 5u, 0xff92aa50e9ull, 0x0ull);
    c->eip = 0xad8eceu; recomp_jump(c, 0x403923u); return;  /* 00ad8ece JMP 0x403923 */
}
void fn_00ad8ed3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8ed3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8ed3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8ed6u, 5u, 0xff92a4b9e9ull, 0x0ull);
    c->eip = 0xad8ed6u; recomp_jump(c, 0x403394u); return;  /* 00ad8ed6 JMP 0x403394 */
}
void fn_00ad8edb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8edbu, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00ad8edb LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00ad8ee1u, 5u, 0xff92aa3de9ull, 0x0ull);
    c->eip = 0xad8ee1u; recomp_jump(c, 0x403923u); return;  /* 00ad8ee1 JMP 0x403923 */
}
void fn_00ad8ee6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8ee6u, 6u, 0xfffffe1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe1cu);  /* 00ad8ee6 LEA ECX,dword ptr [EBP + -0x1e4] */
    s3_instruction(c, 0x00ad8eecu, 5u, 0xff92aa32e9ull, 0x0ull);
    c->eip = 0xad8eecu; recomp_jump(c, 0x403923u); return;  /* 00ad8eec JMP 0x403923 */
}
void fn_00ad8ef1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8ef1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8ef1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8ef4u, 5u, 0xff92a49be9ull, 0x0ull);
    c->eip = 0xad8ef4u; recomp_jump(c, 0x403394u); return;  /* 00ad8ef4 JMP 0x403394 */
}
void fn_00ad8ef9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8ef9u, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00ad8ef9 LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00ad8effu, 5u, 0xff92aa1fe9ull, 0x0ull);
    c->eip = 0xad8effu; recomp_jump(c, 0x403923u); return;  /* 00ad8eff JMP 0x403923 */
}
void fn_00ad8f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8f04u, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 00ad8f04 LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00ad8f0au, 5u, 0xff92aa14e9ull, 0x0ull);
    c->eip = 0xad8f0au; recomp_jump(c, 0x403923u); return;  /* 00ad8f0a JMP 0x403923 */
}
void fn_00ad8f0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8f0fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8f0f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8f12u, 5u, 0xff92a47de9ull, 0x0ull);
    c->eip = 0xad8f12u; recomp_jump(c, 0x403394u); return;  /* 00ad8f12 JMP 0x403394 */
}
void fn_00ad8f17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8f17u, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00ad8f17 LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00ad8f1du, 5u, 0xff92aa01e9ull, 0x0ull);
    c->eip = 0xad8f1du; recomp_jump(c, 0x403923u); return;  /* 00ad8f1d JMP 0x403923 */
}
void fn_00ad8f22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8f22u, 6u, 0xfffffe2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 00ad8f22 LEA ECX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00ad8f28u, 5u, 0xff92a9f6e9ull, 0x0ull);
    c->eip = 0xad8f28u; recomp_jump(c, 0x403923u); return;  /* 00ad8f28 JMP 0x403923 */
}
void fn_00ad8f2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8f2du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8f2d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8f30u, 5u, 0xff92a45fe9ull, 0x0ull);
    c->eip = 0xad8f30u; recomp_jump(c, 0x403394u); return;  /* 00ad8f30 JMP 0x403394 */
}
void fn_00ad8f35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8f35u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00ad8f35 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00ad8f3bu, 5u, 0xff92a9e3e9ull, 0x0ull);
    c->eip = 0xad8f3bu; recomp_jump(c, 0x403923u); return;  /* 00ad8f3b JMP 0x403923 */
}
void fn_00ad8f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8f40u, 6u, 0xfffffe4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe4cu);  /* 00ad8f40 LEA ECX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x00ad8f46u, 5u, 0xff92a9d8e9ull, 0x0ull);
    c->eip = 0xad8f46u; recomp_jump(c, 0x403923u); return;  /* 00ad8f46 JMP 0x403923 */
}
void fn_00ad8f4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8f4bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8f4b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8f4eu, 5u, 0xff92a441e9ull, 0x0ull);
    c->eip = 0xad8f4eu; recomp_jump(c, 0x403394u); return;  /* 00ad8f4e JMP 0x403394 */
}
void fn_00ad8f53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8f53u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00ad8f53 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00ad8f59u, 5u, 0xff92a9c5e9ull, 0x0ull);
    c->eip = 0xad8f59u; recomp_jump(c, 0x403923u); return;  /* 00ad8f59 JMP 0x403923 */
}
void fn_00ad8f5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8f5eu, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00ad8f5e LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00ad8f64u, 5u, 0xff92a9bae9ull, 0x0ull);
    c->eip = 0xad8f64u; recomp_jump(c, 0x403923u); return;  /* 00ad8f64 JMP 0x403923 */
}
void fn_00ad8f69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8f69u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8f69 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8f6cu, 5u, 0xff92a423e9ull, 0x0ull);
    c->eip = 0xad8f6cu; recomp_jump(c, 0x403394u); return;  /* 00ad8f6c JMP 0x403394 */
}
void fn_00ad8f71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8f71u, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 00ad8f71 LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00ad8f77u, 5u, 0xff92a9a7e9ull, 0x0ull);
    c->eip = 0xad8f77u; recomp_jump(c, 0x403923u); return;  /* 00ad8f77 JMP 0x403923 */
}
void fn_00ad8f7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8f7cu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad8f7c LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad8f7fu, 5u, 0xff92a99fe9ull, 0x0ull);
    c->eip = 0xad8f7fu; recomp_jump(c, 0x403923u); return;  /* 00ad8f7f JMP 0x403923 */
}
void fn_00ad8f84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8f84u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ad8f84 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ad8f8au, 5u, 0xff92a994e9ull, 0x0ull);
    c->eip = 0xad8f8au; recomp_jump(c, 0x403923u); return;  /* 00ad8f8a JMP 0x403923 */
}
void fn_00ad8f8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8f8fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad8f8f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8f92u, 5u, 0xff92a3fde9ull, 0x0ull);
    c->eip = 0xad8f92u; recomp_jump(c, 0x403394u); return;  /* 00ad8f92 JMP 0x403394 */
}
void fn_00ad8f97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8f97u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad8f97 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad8f9au, 5u, 0xff92a984e9ull, 0x0ull);
    c->eip = 0xad8f9au; recomp_jump(c, 0x403923u); return;  /* 00ad8f9a JMP 0x403923 */
}
void fn_00ad8fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8facu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad8fac LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad8fafu, 5u, 0xff92a96fe9ull, 0x0ull);
    c->eip = 0xad8fafu; recomp_jump(c, 0x403923u); return;  /* 00ad8faf JMP 0x403923 */
}
void fn_00ad8fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8fb4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad8fb4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad8fb7u, 5u, 0xff92a967e9ull, 0x0ull);
    c->eip = 0xad8fb7u; recomp_jump(c, 0x403923u); return;  /* 00ad8fb7 JMP 0x403923 */
}
void fn_00ad8fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8fbcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad8fbc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad8fbfu, 5u, 0xff93b602e9ull, 0x0ull);
    c->eip = 0xad8fbfu; recomp_jump(c, 0x4145c6u); return;  /* 00ad8fbf JMP 0x4145c6 */
}
void fn_00ad8fc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8fc4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad8fc4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad8fc7u, 5u, 0xff93b571e9ull, 0x0ull);
    c->eip = 0xad8fc7u; recomp_jump(c, 0x41453du); return;  /* 00ad8fc7 JMP 0x41453d */
}
void fn_00ad8fcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8fccu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad8fcc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad8fcfu, 5u, 0xff92a94fe9ull, 0x0ull);
    c->eip = 0xad8fcfu; recomp_jump(c, 0x403923u); return;  /* 00ad8fcf JMP 0x403923 */
}
void fn_00ad8fd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8fd4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad8fd4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad8fd7u, 5u, 0xff93b5eae9ull, 0x0ull);
    c->eip = 0xad8fd7u; recomp_jump(c, 0x4145c6u); return;  /* 00ad8fd7 JMP 0x4145c6 */
}
void fn_00ad8fdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8fdcu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad8fdc LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad8fdfu, 5u, 0xff92a93fe9ull, 0x0ull);
    c->eip = 0xad8fdfu; recomp_jump(c, 0x403923u); return;  /* 00ad8fdf JMP 0x403923 */
}
void fn_00ad8ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8ff0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad8ff0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad8ff3u, 5u, 0xff92a92be9ull, 0x0ull);
    c->eip = 0xad8ff3u; recomp_jump(c, 0x403923u); return;  /* 00ad8ff3 JMP 0x403923 */
}
void fn_00ad8ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8ff8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad8ff8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad8ffbu, 5u, 0xff93b569e9ull, 0x0ull);
    c->eip = 0xad8ffbu; recomp_jump(c, 0x414569u); return;  /* 00ad8ffb JMP 0x414569 */
}
void fn_00ad9000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9000u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad9000 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9003u, 5u, 0xff929656e9ull, 0x0ull);
    c->eip = 0xad9003u; recomp_jump(c, 0x40265eu); return;  /* 00ad9003 JMP 0x40265e */
}
void fn_00ad9008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9008u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad9008 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad900bu, 5u, 0xff92a913e9ull, 0x0ull);
    c->eip = 0xad900bu; recomp_jump(c, 0x403923u); return;  /* 00ad900b JMP 0x403923 */
}
void fn_00ad9010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9010u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad9010 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad9013u, 5u, 0xff92a90be9ull, 0x0ull);
    c->eip = 0xad9013u; recomp_jump(c, 0x403923u); return;  /* 00ad9013 JMP 0x403923 */
}
void fn_00ad9018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9018u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad9018 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad901bu, 5u, 0xff92a903e9ull, 0x0ull);
    c->eip = 0xad901bu; recomp_jump(c, 0x403923u); return;  /* 00ad901b JMP 0x403923 */
}
void fn_00ad9020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9020u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad9020 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad9023u, 5u, 0xff92a8fbe9ull, 0x0ull);
    c->eip = 0xad9023u; recomp_jump(c, 0x403923u); return;  /* 00ad9023 JMP 0x403923 */
}
void fn_00ad9028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9028u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad9028 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad902bu, 5u, 0xff92a364e9ull, 0x0ull);
    c->eip = 0xad902bu; recomp_jump(c, 0x403394u); return;  /* 00ad902b JMP 0x403394 */
}
void fn_00ad9030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9030u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad9030 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad9033u, 5u, 0xff92a8ebe9ull, 0x0ull);
    c->eip = 0xad9033u; recomp_jump(c, 0x403923u); return;  /* 00ad9033 JMP 0x403923 */
}
void fn_00ad9038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9038u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad9038 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad903bu, 5u, 0xff92a8e3e9ull, 0x0ull);
    c->eip = 0xad903bu; recomp_jump(c, 0x403923u); return;  /* 00ad903b JMP 0x403923 */
}
void fn_00ad9040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9040u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad9040 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad9043u, 5u, 0xff92a8dbe9ull, 0x0ull);
    c->eip = 0xad9043u; recomp_jump(c, 0x403923u); return;  /* 00ad9043 JMP 0x403923 */
}
void fn_00ad9048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9048u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad9048 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad904bu, 5u, 0xff92a8d3e9ull, 0x0ull);
    c->eip = 0xad904bu; recomp_jump(c, 0x403923u); return;  /* 00ad904b JMP 0x403923 */
}
void fn_00ad9050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9050u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad9050 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad9053u, 5u, 0xff92a8cbe9ull, 0x0ull);
    c->eip = 0xad9053u; recomp_jump(c, 0x403923u); return;  /* 00ad9053 JMP 0x403923 */
}
void fn_00ad9058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9058u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad9058 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad905bu, 5u, 0xff92a8c3e9ull, 0x0ull);
    c->eip = 0xad905bu; recomp_jump(c, 0x403923u); return;  /* 00ad905b JMP 0x403923 */
}
void fn_00ad9060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9060u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad9060 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9063u, 5u, 0xff92a32ce9ull, 0x0ull);
    c->eip = 0xad9063u; recomp_jump(c, 0x403394u); return;  /* 00ad9063 JMP 0x403394 */
}
void fn_00ad9074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9074u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ad9074 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9077u, 5u, 0xff929596e8ull, 0x0ull);
    {   /* 00ad9077 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad907cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad907cu);
    s3_instruction(c, 0x00ad907cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad907c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad907du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad907d RET */
}
void fn_00ad907e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad907eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad907e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad9081u, 5u, 0xff94f5fde9ull, 0x0ull);
    c->eip = 0xad9081u; recomp_jump(c, 0x428683u); return;  /* 00ad9081 JMP 0x428683 */
}
void fn_00ad9086(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9086u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad9086 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad9089u, 5u, 0xff92d251e9ull, 0x0ull);
    c->eip = 0xad9089u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9089 JMP 0x4062df */
}
void fn_00ad908e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad908eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad908e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9091u, 5u, 0xff92d249e9ull, 0x0ull);
    c->eip = 0xad9091u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9091 JMP 0x4062df */
}
void fn_00ad9096(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9096u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad9096 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad9099u, 5u, 0xff94b666e9ull, 0x0ull);
    c->eip = 0xad9099u; recomp_jump(c, 0x424704u); return;  /* 00ad9099 JMP 0x424704 */
}
void fn_00ad90a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad90a8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad90a8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad90abu, 5u, 0xff94b654e9ull, 0x0ull);
    c->eip = 0xad90abu; recomp_jump(c, 0x424704u); return;  /* 00ad90ab JMP 0x424704 */
}
void fn_00ad90bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad90bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad90bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad90bfu, 5u, 0xff92d21be9ull, 0x0ull);
    c->eip = 0xad90bfu; recomp_jump(c, 0x4062dfu); return;  /* 00ad90bf JMP 0x4062df */
}
void fn_00ad90c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad90c4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad90c4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad90c7u, 5u, 0xff92d213e9ull, 0x0ull);
    c->eip = 0xad90c7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad90c7 JMP 0x4062df */
}
void fn_00ad90cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad90ccu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad90cc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad90cfu, 5u, 0xff92d20be9ull, 0x0ull);
    c->eip = 0xad90cfu; recomp_jump(c, 0x4062dfu); return;  /* 00ad90cf JMP 0x4062df */
}
void fn_00ad90d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad90d4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad90d4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad90d7u, 5u, 0xff94b628e9ull, 0x0ull);
    c->eip = 0xad90d7u; recomp_jump(c, 0x424704u); return;  /* 00ad90d7 JMP 0x424704 */
}
void fn_00ad90e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad90e8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad90e8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad90ebu, 5u, 0xff94b614e9ull, 0x0ull);
    c->eip = 0xad90ebu; recomp_jump(c, 0x424704u); return;  /* 00ad90eb JMP 0x424704 */
}
void fn_00ad90fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad90fcu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad90fc LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad90ffu, 5u, 0xffe39a00e9ull, 0x0ull);
    c->eip = 0xad90ffu; recomp_jump(c, 0x912b04u); return;  /* 00ad90ff JMP 0x912b04 */
}
void fn_00ad9104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9104u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9104 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9107u, 5u, 0xff92d1d3e9ull, 0x0ull);
    c->eip = 0xad9107u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9107 JMP 0x4062df */
}
void fn_00ad9118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9118u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad9118 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad911bu, 5u, 0xffe399e4e9ull, 0x0ull);
    c->eip = 0xad911bu; recomp_jump(c, 0x912b04u); return;  /* 00ad911b JMP 0x912b04 */
}
void fn_00ad9120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9120u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9120 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9123u, 5u, 0xff92d1b7e9ull, 0x0ull);
    c->eip = 0xad9123u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9123 JMP 0x4062df */
}
void fn_00ad9134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9134u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ad9134 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9137u, 5u, 0xff9294d6e8ull, 0x0ull);
    {   /* 00ad9137 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad913cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad913cu);
    s3_instruction(c, 0x00ad913cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad913c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad913du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad913d RET */
}
void fn_00ad913e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad913eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad913e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad9141u, 5u, 0xff94f53de9ull, 0x0ull);
    c->eip = 0xad9141u; recomp_jump(c, 0x428683u); return;  /* 00ad9141 JMP 0x428683 */
}
void fn_00ad9146(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9146u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad9146 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad9149u, 5u, 0xff92d191e9ull, 0x0ull);
    c->eip = 0xad9149u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9149 JMP 0x4062df */
}
void fn_00ad914e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad914eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad914e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9151u, 5u, 0xff92d189e9ull, 0x0ull);
    c->eip = 0xad9151u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9151 JMP 0x4062df */
}
void fn_00ad9156(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9156u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad9156 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad9159u, 5u, 0xff94b5a6e9ull, 0x0ull);
    c->eip = 0xad9159u; recomp_jump(c, 0x424704u); return;  /* 00ad9159 JMP 0x424704 */
}
void fn_00ad9168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9168u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad9168 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad916bu, 5u, 0xffe39994e9ull, 0x0ull);
    c->eip = 0xad916bu; recomp_jump(c, 0x912b04u); return;  /* 00ad916b JMP 0x912b04 */
}
void fn_00ad917c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad917cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad917c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad917fu, 5u, 0xffe39980e9ull, 0x0ull);
    c->eip = 0xad917fu; recomp_jump(c, 0x912b04u); return;  /* 00ad917f JMP 0x912b04 */
}
void fn_00ad9190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9190u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad9190 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad9193u, 5u, 0xff94b56ce9ull, 0x0ull);
    c->eip = 0xad9193u; recomp_jump(c, 0x424704u); return;  /* 00ad9193 JMP 0x424704 */
}
void fn_00ad91a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad91a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad91a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad91a7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ad91a7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ad91aau, 5u, 0xfff05289e9ull, 0x0ull);
    c->eip = 0xad91aau; recomp_jump(c, 0x9de438u); return;  /* 00ad91aa JMP 0x9de438 */
}
void fn_00ad91af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad91afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad91af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad91b2u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ad91b2 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ad91b5u, 5u, 0xffe48104e9ull, 0x0ull);
    c->eip = 0xad91b5u; recomp_jump(c, 0x9212beu); return;  /* 00ad91b5 JMP 0x9212be */
}
void fn_00ad91ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad91bau, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad91ba PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad91bfu, 2u, 0x26aull, 0x0ull);
    {   /* 00ad91bf PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad91c1u, 2u, 0x86aull, 0x0ull);
    {   /* 00ad91c1 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad91c3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad91c3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad91c6u, 3u, 0x6cc083ull, 0x0ull);
    {   /* 00ad91c6 ADD EAX,0x6c */
        uint32_t a_ = c->r[0], b_ = 0x6cu;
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
    s3_instruction(c, 0x00ad91c9u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad91c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad91cau, 5u, 0xfff87ec9e8ull, 0x0ull);
    {   /* 00ad91ca CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad91cfu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad91cfu);
    s3_instruction(c, 0x00ad91cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad91cf RET */
}
void fn_00ad91d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad91d0u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ad91d0 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad91d5u, 2u, 0x56aull, 0x0ull);
    {   /* 00ad91d5 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad91d7u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad91d7 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad91d9u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad91d9 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad91dcu, 5u, 0x8005ull, 0x0ull);
    {   /* 00ad91dc ADD EAX,0x80 */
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
    s3_instruction(c, 0x00ad91e1u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad91e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad91e2u, 5u, 0xfff87eb1e8ull, 0x0ull);
    {   /* 00ad91e2 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad91e7u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad91e7u);
    s3_instruction(c, 0x00ad91e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad91e7 RET */
}
void fn_00ad91e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad91e8u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00ad91e8 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad91edu, 2u, 0x56aull, 0x0ull);
    {   /* 00ad91ed PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad91efu, 2u, 0x46aull, 0x0ull);
    {   /* 00ad91ef PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad91f1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad91f1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad91f4u, 5u, 0x9805ull, 0x0ull);
    {   /* 00ad91f4 ADD EAX,0x98 */
        uint32_t a_ = c->r[0], b_ = 0x98u;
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
    s3_instruction(c, 0x00ad91f9u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad91f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad91fau, 5u, 0xfff87e99e8ull, 0x0ull);
    {   /* 00ad91fa CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad91ffu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad91ffu);
    s3_instruction(c, 0x00ad91ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad91ff RET */
}
void fn_00ad9200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9200u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00ad9200 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9205u, 2u, 0x56aull, 0x0ull);
    {   /* 00ad9205 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9207u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad9207 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9209u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9209 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad920cu, 5u, 0xac05ull, 0x0ull);
    {   /* 00ad920c ADD EAX,0xac */
        uint32_t a_ = c->r[0], b_ = 0xacu;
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
    s3_instruction(c, 0x00ad9211u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad9211 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9212u, 5u, 0xfff87e81e8ull, 0x0ull);
    {   /* 00ad9212 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9217u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad9217u);
    s3_instruction(c, 0x00ad9217u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9217 RET */
}
void fn_00ad9224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9224u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9224 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9227u, 5u, 0xfff0520ce9ull, 0x0ull);
    c->eip = 0xad9227u; recomp_jump(c, 0x9de438u); return;  /* 00ad9227 JMP 0x9de438 */
}
void fn_00ad922c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad922cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad922c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad922fu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ad922f SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ad9232u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9232 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9235u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00ad9235 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00ad9238u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ad9238 NEG ECX */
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
    s3_instruction(c, 0x00ad923au, 2u, 0xc91bull, 0x0ull);
    {   /* 00ad923a SBB ECX,ECX */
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
    s3_instruction(c, 0x00ad923cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00ad923c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad923eu, 5u, 0xffe4807be9ull, 0x0ull);
    c->eip = 0xad923eu; recomp_jump(c, 0x9212beu); return;  /* 00ad923e JMP 0x9212be */
}
void fn_00ad9243(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9243u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad9243 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9248u, 2u, 0x26aull, 0x0ull);
    {   /* 00ad9248 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad924au, 2u, 0x86aull, 0x0ull);
    {   /* 00ad924a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad924cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad924c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad924fu, 3u, 0x64c083ull, 0x0ull);
    {   /* 00ad924f ADD EAX,0x64 */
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
    s3_instruction(c, 0x00ad9252u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad9252 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9253u, 5u, 0xfff87e40e8ull, 0x0ull);
    {   /* 00ad9253 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9258u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad9258u);
    s3_instruction(c, 0x00ad9258u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9258 RET */
}
void fn_00ad9259(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9259u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ad9259 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad925eu, 2u, 0x56aull, 0x0ull);
    {   /* 00ad925e PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9260u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad9260 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9262u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9262 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9265u, 3u, 0x78c083ull, 0x0ull);
    {   /* 00ad9265 ADD EAX,0x78 */
        uint32_t a_ = c->r[0], b_ = 0x78u;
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
    s3_instruction(c, 0x00ad9268u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad9268 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9269u, 5u, 0xfff87e2ae8ull, 0x0ull);
    {   /* 00ad9269 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad926eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad926eu);
    s3_instruction(c, 0x00ad926eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad926e RET */
}
void fn_00ad926f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad926fu, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00ad926f PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9274u, 2u, 0x56aull, 0x0ull);
    {   /* 00ad9274 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9276u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad9276 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9278u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9278 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad927bu, 5u, 0x9005ull, 0x0ull);
    {   /* 00ad927b ADD EAX,0x90 */
        uint32_t a_ = c->r[0], b_ = 0x90u;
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
    s3_instruction(c, 0x00ad9280u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad9280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9281u, 5u, 0xfff87e12e8ull, 0x0ull);
    {   /* 00ad9281 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9286u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad9286u);
    s3_instruction(c, 0x00ad9286u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9286 RET */
}
void fn_00ad9294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9294u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad9294 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad9297u, 5u, 0xff92a687e9ull, 0x0ull);
    c->eip = 0xad9297u; recomp_jump(c, 0x403923u); return;  /* 00ad9297 JMP 0x403923 */
}
void fn_00ad929c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad929cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad929c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad929fu, 5u, 0xff92a67fe9ull, 0x0ull);
    c->eip = 0xad929fu; recomp_jump(c, 0x403923u); return;  /* 00ad929f JMP 0x403923 */
}
void fn_00ad92a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad92a4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad92a4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad92a7u, 5u, 0xff92a0e8e9ull, 0x0ull);
    c->eip = 0xad92a7u; recomp_jump(c, 0x403394u); return;  /* 00ad92a7 JMP 0x403394 */
}
void fn_00ad92ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad92acu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad92ac LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad92afu, 5u, 0xff92a66fe9ull, 0x0ull);
    c->eip = 0xad92afu; recomp_jump(c, 0x403923u); return;  /* 00ad92af JMP 0x403923 */
}
void fn_00ad92b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad92b4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad92b4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad92b7u, 5u, 0xff929372e9ull, 0x0ull);
    c->eip = 0xad92b7u; recomp_jump(c, 0x40262eu); return;  /* 00ad92b7 JMP 0x40262e */
}
void fn_00ad92bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad92bcu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad92bc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad92bfu, 5u, 0xff92a0d0e9ull, 0x0ull);
    c->eip = 0xad92bfu; recomp_jump(c, 0x403394u); return;  /* 00ad92bf JMP 0x403394 */
}
void fn_00ad92c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad92c4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad92c4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad92c7u, 5u, 0xff92a657e9ull, 0x0ull);
    c->eip = 0xad92c7u; recomp_jump(c, 0x403923u); return;  /* 00ad92c7 JMP 0x403923 */
}
void fn_00ad92cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad92ccu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad92cc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad92cfu, 5u, 0xff92a0c0e9ull, 0x0ull);
    c->eip = 0xad92cfu; recomp_jump(c, 0x403394u); return;  /* 00ad92cf JMP 0x403394 */
}
void fn_00ad92d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad92d4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad92d4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad92d7u, 5u, 0xff92a647e9ull, 0x0ull);
    c->eip = 0xad92d7u; recomp_jump(c, 0x403923u); return;  /* 00ad92d7 JMP 0x403923 */
}
void fn_00ad92dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad92dcu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad92dc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad92dfu, 5u, 0xff92a0b0e9ull, 0x0ull);
    c->eip = 0xad92dfu; recomp_jump(c, 0x403394u); return;  /* 00ad92df JMP 0x403394 */
}
void fn_00ad92e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad92e4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad92e4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad92e7u, 5u, 0xff92a637e9ull, 0x0ull);
    c->eip = 0xad92e7u; recomp_jump(c, 0x403923u); return;  /* 00ad92e7 JMP 0x403923 */
}
void fn_00ad92ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad92ecu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad92ec MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad92efu, 5u, 0xff92a0a0e9ull, 0x0ull);
    c->eip = 0xad92efu; recomp_jump(c, 0x403394u); return;  /* 00ad92ef JMP 0x403394 */
}
void fn_00ad92f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad92f4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad92f4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad92f7u, 5u, 0xff92a627e9ull, 0x0ull);
    c->eip = 0xad92f7u; recomp_jump(c, 0x403923u); return;  /* 00ad92f7 JMP 0x403923 */
}
void fn_00ad92fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad92fcu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad92fc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad92ffu, 5u, 0xff92a090e9ull, 0x0ull);
    c->eip = 0xad92ffu; recomp_jump(c, 0x403394u); return;  /* 00ad92ff JMP 0x403394 */
}
void fn_00ad9304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9304u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad9304 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad9307u, 5u, 0xff92a617e9ull, 0x0ull);
    c->eip = 0xad9307u; recomp_jump(c, 0x403923u); return;  /* 00ad9307 JMP 0x403923 */
}
void fn_00ad930c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad930cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad930c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad930fu, 5u, 0xff92cfcbe9ull, 0x0ull);
    c->eip = 0xad930fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad930f JMP 0x4062df */
}
void fn_00ad9314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9314u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad9314 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9317u, 5u, 0xff92cfc3e9ull, 0x0ull);
    c->eip = 0xad9317u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9317 JMP 0x4062df */
}
void fn_00ad931c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad931cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad931c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad931fu, 5u, 0xff92cfbbe9ull, 0x0ull);
    c->eip = 0xad931fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad931f JMP 0x4062df */
}
void fn_00ad9324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9324u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad9324 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad9327u, 5u, 0xff94c811e9ull, 0x0ull);
    c->eip = 0xad9327u; recomp_jump(c, 0x425b3du); return;  /* 00ad9327 JMP 0x425b3d */
}
void fn_00ad932c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad932cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad932c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad932fu, 5u, 0xff92932ae9ull, 0x0ull);
    c->eip = 0xad932fu; recomp_jump(c, 0x40265eu); return;  /* 00ad932f JMP 0x40265e */
}
void fn_00ad9334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9334u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ad9334 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9337u, 5u, 0xff9292d6e8ull, 0x0ull);
    {   /* 00ad9337 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad933cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad933cu);
    s3_instruction(c, 0x00ad933cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad933c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad933du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad933d RET */
}
void fn_00ad933e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad933eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad933e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9341u, 5u, 0xff929318e9ull, 0x0ull);
    c->eip = 0xad9341u; recomp_jump(c, 0x40265eu); return;  /* 00ad9341 JMP 0x40265e */
}
void fn_00ad9346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9346u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ad9346 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9349u, 5u, 0xff9292c4e8ull, 0x0ull);
    {   /* 00ad9349 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad934eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad934eu);
    s3_instruction(c, 0x00ad934eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad934e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad934fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad934f RET */
}
void fn_00ad9350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9350u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad9350 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad9353u, 5u, 0xff93b26ee9ull, 0x0ull);
    c->eip = 0xad9353u; recomp_jump(c, 0x4145c6u); return;  /* 00ad9353 JMP 0x4145c6 */
}
void fn_00ad9358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9358u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad9358 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad935bu, 5u, 0xff92a5c3e9ull, 0x0ull);
    c->eip = 0xad935bu; recomp_jump(c, 0x403923u); return;  /* 00ad935b JMP 0x403923 */
}
void fn_00ad9360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9360u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad9360 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad9363u, 5u, 0xff93b25ee9ull, 0x0ull);
    c->eip = 0xad9363u; recomp_jump(c, 0x4145c6u); return;  /* 00ad9363 JMP 0x4145c6 */
}
void fn_00ad9368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9368u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad9368 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad936bu, 5u, 0xff93b256e9ull, 0x0ull);
    c->eip = 0xad936bu; recomp_jump(c, 0x4145c6u); return;  /* 00ad936b JMP 0x4145c6 */
}
void fn_00ad937c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad937cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad937c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad937fu, 5u, 0xff92cf5be9ull, 0x0ull);
    c->eip = 0xad937fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad937f JMP 0x4062df */
}
void fn_00ad9390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9390u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9390 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9393u, 5u, 0xff93b1d1e9ull, 0x0ull);
    c->eip = 0xad9393u; recomp_jump(c, 0x414569u); return;  /* 00ad9393 JMP 0x414569 */
}
void fn_00ad9398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9398u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad9398 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad939bu, 5u, 0xff94f0f8e9ull, 0x0ull);
    c->eip = 0xad939bu; recomp_jump(c, 0x428498u); return;  /* 00ad939b JMP 0x428498 */
}
void fn_00ad93a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad93a0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad93a0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad93a3u, 5u, 0xff94f0f0e9ull, 0x0ull);
    c->eip = 0xad93a3u; recomp_jump(c, 0x428498u); return;  /* 00ad93a3 JMP 0x428498 */
}
void fn_00ad93a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad93a8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad93a8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad93abu, 5u, 0xff92a573e9ull, 0x0ull);
    c->eip = 0xad93abu; recomp_jump(c, 0x403923u); return;  /* 00ad93ab JMP 0x403923 */
}
void fn_00ad93b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad93b0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad93b0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad93b3u, 5u, 0xff92a56be9ull, 0x0ull);
    c->eip = 0xad93b3u; recomp_jump(c, 0x403923u); return;  /* 00ad93b3 JMP 0x403923 */
}
void fn_00ad93b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad93b8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad93b8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad93bbu, 5u, 0xff94f0d8e9ull, 0x0ull);
    c->eip = 0xad93bbu; recomp_jump(c, 0x428498u); return;  /* 00ad93bb JMP 0x428498 */
}
void fn_00ad93c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad93c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad93c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad93c3u, 5u, 0xff92cf17e9ull, 0x0ull);
    c->eip = 0xad93c3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad93c3 JMP 0x4062df */
}
void fn_00ad93c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad93c8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad93c8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad93cbu, 5u, 0xff92a553e9ull, 0x0ull);
    c->eip = 0xad93cbu; recomp_jump(c, 0x403923u); return;  /* 00ad93cb JMP 0x403923 */
}
void fn_00ad93d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad93d0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad93d0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad93d3u, 5u, 0xff92a54be9ull, 0x0ull);
    c->eip = 0xad93d3u; recomp_jump(c, 0x403923u); return;  /* 00ad93d3 JMP 0x403923 */
}
void fn_00ad93d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad93d8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad93d8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad93dbu, 5u, 0xff92a543e9ull, 0x0ull);
    c->eip = 0xad93dbu; recomp_jump(c, 0x403923u); return;  /* 00ad93db JMP 0x403923 */
}
void fn_00ad93e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad93e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad93e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad93e3u, 5u, 0xff929face9ull, 0x0ull);
    c->eip = 0xad93e3u; recomp_jump(c, 0x403394u); return;  /* 00ad93e3 JMP 0x403394 */
}
void fn_00ad93e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad93e8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad93e8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad93ebu, 5u, 0xff929fa4e9ull, 0x0ull);
    c->eip = 0xad93ebu; recomp_jump(c, 0x403394u); return;  /* 00ad93eb JMP 0x403394 */
}
void fn_00ad93f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad93f0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad93f0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad93f3u, 5u, 0xff92a52be9ull, 0x0ull);
    c->eip = 0xad93f3u; recomp_jump(c, 0x403923u); return;  /* 00ad93f3 JMP 0x403923 */
}
void fn_00ad93f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad93f8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad93f8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad93fbu, 5u, 0xff92a523e9ull, 0x0ull);
    c->eip = 0xad93fbu; recomp_jump(c, 0x403923u); return;  /* 00ad93fb JMP 0x403923 */
}
void fn_00ad9400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9400u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad9400 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad9403u, 5u, 0xff92a51be9ull, 0x0ull);
    c->eip = 0xad9403u; recomp_jump(c, 0x403923u); return;  /* 00ad9403 JMP 0x403923 */
}
void fn_00ad9408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9408u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad9408 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad940bu, 5u, 0xff92a513e9ull, 0x0ull);
    c->eip = 0xad940bu; recomp_jump(c, 0x403923u); return;  /* 00ad940b JMP 0x403923 */
}
void fn_00ad9410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9410u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad9410 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad9413u, 5u, 0xff92a50be9ull, 0x0ull);
    c->eip = 0xad9413u; recomp_jump(c, 0x403923u); return;  /* 00ad9413 JMP 0x403923 */
}
void fn_00ad9418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9418u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad9418 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad941bu, 5u, 0xff929f74e9ull, 0x0ull);
    c->eip = 0xad941bu; recomp_jump(c, 0x403394u); return;  /* 00ad941b JMP 0x403394 */
}
void fn_00ad9420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9420u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad9420 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad9423u, 5u, 0xff92a4fbe9ull, 0x0ull);
    c->eip = 0xad9423u; recomp_jump(c, 0x403923u); return;  /* 00ad9423 JMP 0x403923 */
}
void fn_00ad9428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9428u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad9428 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad942eu, 5u, 0xff92a4f0e9ull, 0x0ull);
    c->eip = 0xad942eu; recomp_jump(c, 0x403923u); return;  /* 00ad942e JMP 0x403923 */
}
void fn_00ad9433(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9433u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad9433 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad9436u, 5u, 0xff929f59e9ull, 0x0ull);
    c->eip = 0xad9436u; recomp_jump(c, 0x403394u); return;  /* 00ad9436 JMP 0x403394 */
}
void fn_00ad943b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad943bu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ad943b LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ad9441u, 5u, 0xff92a4dde9ull, 0x0ull);
    c->eip = 0xad9441u; recomp_jump(c, 0x403923u); return;  /* 00ad9441 JMP 0x403923 */
}
void fn_00ad9446(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9446u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad9446 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad9449u, 5u, 0xff929f46e9ull, 0x0ull);
    c->eip = 0xad9449u; recomp_jump(c, 0x403394u); return;  /* 00ad9449 JMP 0x403394 */
}
void fn_00ad944e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad944eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad944e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad9451u, 5u, 0xff92a4cde9ull, 0x0ull);
    c->eip = 0xad9451u; recomp_jump(c, 0x403923u); return;  /* 00ad9451 JMP 0x403923 */
}
void fn_00ad9456(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9456u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad9456 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad9459u, 5u, 0xff92a4c5e9ull, 0x0ull);
    c->eip = 0xad9459u; recomp_jump(c, 0x403923u); return;  /* 00ad9459 JMP 0x403923 */
}
void fn_00ad945e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad945eu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad945e MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad9461u, 5u, 0xff929f2ee9ull, 0x0ull);
    c->eip = 0xad9461u; recomp_jump(c, 0x403394u); return;  /* 00ad9461 JMP 0x403394 */
}
void fn_00ad9470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9470u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad9470 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9473u, 5u, 0xff92919ae8ull, 0x0ull);
    {   /* 00ad9473 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9478u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9478u);
    s3_instruction(c, 0x00ad9478u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9478 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9479u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9479 RET */
}
void fn_00ad947a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad947au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad947a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad947du, 5u, 0xff94f201e9ull, 0x0ull);
    c->eip = 0xad947du; recomp_jump(c, 0x428683u); return;  /* 00ad947d JMP 0x428683 */
}
void fn_00ad9482(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9482u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad9482 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9485u, 5u, 0xff92ce55e9ull, 0x0ull);
    c->eip = 0xad9485u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9485 JMP 0x4062df */
}
void fn_00ad948a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad948au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad948a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad948du, 5u, 0xff92ce4de9ull, 0x0ull);
    c->eip = 0xad948du; recomp_jump(c, 0x4062dfu); return;  /* 00ad948d JMP 0x4062df */
}
void fn_00ad9492(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9492u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad9492 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9495u, 5u, 0xff92ce45e9ull, 0x0ull);
    c->eip = 0xad9495u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9495 JMP 0x4062df */
}
void fn_00ad949a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad949au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad949a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad949du, 5u, 0xff92ce3de9ull, 0x0ull);
    c->eip = 0xad949du; recomp_jump(c, 0x4062dfu); return;  /* 00ad949d JMP 0x4062df */
}
void fn_00ad94ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad94acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad94ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad94afu, 5u, 0xff92ce2be9ull, 0x0ull);
    c->eip = 0xad94afu; recomp_jump(c, 0x4062dfu); return;  /* 00ad94af JMP 0x4062df */
}
void fn_00ad94b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad94b4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad94b4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad94b7u, 5u, 0xff92ce23e9ull, 0x0ull);
    c->eip = 0xad94b7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad94b7 JMP 0x4062df */
}
void fn_00ad94bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad94bcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad94bc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad94bfu, 5u, 0xff92ce1be9ull, 0x0ull);
    c->eip = 0xad94bfu; recomp_jump(c, 0x4062dfu); return;  /* 00ad94bf JMP 0x4062df */
}
void fn_00ad94c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad94c4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad94c4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad94c7u, 5u, 0xff92ce13e9ull, 0x0ull);
    c->eip = 0xad94c7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad94c7 JMP 0x4062df */
}
void fn_00ad94cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad94ccu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad94cc MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad94cfu, 5u, 0xff92ce0be9ull, 0x0ull);
    c->eip = 0xad94cfu; recomp_jump(c, 0x4062dfu); return;  /* 00ad94cf JMP 0x4062df */
}
void fn_00ad94d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad94d4u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ad94d4 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad94d7u, 5u, 0xff92ce03e9ull, 0x0ull);
    c->eip = 0xad94d7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad94d7 JMP 0x4062df */
}
void fn_00ad94e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad94e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad94e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad94ebu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ad94eb ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ad94eeu, 5u, 0xfff04f45e9ull, 0x0ull);
    c->eip = 0xad94eeu; recomp_jump(c, 0x9de438u); return;  /* 00ad94ee JMP 0x9de438 */
}
void fn_00ad94f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad94f3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad94f3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad94f6u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ad94f6 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ad94f9u, 5u, 0xffe47dc8e9ull, 0x0ull);
    c->eip = 0xad94f9u; recomp_jump(c, 0x9212c6u); return;  /* 00ad94f9 JMP 0x9212c6 */
}
void fn_00ad94fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad94feu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad94fe PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9503u, 2u, 0x26aull, 0x0ull);
    {   /* 00ad9503 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9505u, 2u, 0x86aull, 0x0ull);
    {   /* 00ad9505 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9507u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9507 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad950au, 3u, 0x6cc083ull, 0x0ull);
    {   /* 00ad950a ADD EAX,0x6c */
        uint32_t a_ = c->r[0], b_ = 0x6cu;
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
    s3_instruction(c, 0x00ad950du, 1u, 0x50ull, 0x0ull);
    {   /* 00ad950d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad950eu, 5u, 0xfff87b85e8ull, 0x0ull);
    {   /* 00ad950e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9513u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad9513u);
    s3_instruction(c, 0x00ad9513u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9513 RET */
}
void fn_00ad9514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9514u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ad9514 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9519u, 2u, 0x56aull, 0x0ull);
    {   /* 00ad9519 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad951bu, 2u, 0x46aull, 0x0ull);
    {   /* 00ad951b PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad951du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad951d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9520u, 5u, 0x8005ull, 0x0ull);
    {   /* 00ad9520 ADD EAX,0x80 */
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
    s3_instruction(c, 0x00ad9525u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad9525 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9526u, 5u, 0xfff87b6de8ull, 0x0ull);
    {   /* 00ad9526 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad952bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad952bu);
    s3_instruction(c, 0x00ad952bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad952b RET */
}
void fn_00ad952c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad952cu, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00ad952c PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9531u, 2u, 0x56aull, 0x0ull);
    {   /* 00ad9531 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9533u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad9533 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9535u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9535 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9538u, 5u, 0x9805ull, 0x0ull);
    {   /* 00ad9538 ADD EAX,0x98 */
        uint32_t a_ = c->r[0], b_ = 0x98u;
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
    s3_instruction(c, 0x00ad953du, 1u, 0x50ull, 0x0ull);
    {   /* 00ad953d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad953eu, 5u, 0xfff87b55e8ull, 0x0ull);
    {   /* 00ad953e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9543u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad9543u);
    s3_instruction(c, 0x00ad9543u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9543 RET */
}
void fn_00ad9544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9544u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00ad9544 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9549u, 2u, 0x56aull, 0x0ull);
    {   /* 00ad9549 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad954bu, 2u, 0x46aull, 0x0ull);
    {   /* 00ad954b PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad954du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad954d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9550u, 5u, 0xac05ull, 0x0ull);
    {   /* 00ad9550 ADD EAX,0xac */
        uint32_t a_ = c->r[0], b_ = 0xacu;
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
    s3_instruction(c, 0x00ad9555u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad9555 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9556u, 5u, 0xfff87b3de8ull, 0x0ull);
    {   /* 00ad9556 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad955bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad955bu);
    s3_instruction(c, 0x00ad955bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad955b RET */
}
void fn_00ad9568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9568u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9568 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad956bu, 5u, 0xfff04ec8e9ull, 0x0ull);
    c->eip = 0xad956bu; recomp_jump(c, 0x9de438u); return;  /* 00ad956b JMP 0x9de438 */
}
void fn_00ad9570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9570u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9570 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9573u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ad9573 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ad9576u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9576 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9579u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00ad9579 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00ad957cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ad957c NEG ECX */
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
    s3_instruction(c, 0x00ad957eu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ad957e SBB ECX,ECX */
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
    s3_instruction(c, 0x00ad9580u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ad9580 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad9582u, 5u, 0xffe47d3fe9ull, 0x0ull);
    c->eip = 0xad9582u; recomp_jump(c, 0x9212c6u); return;  /* 00ad9582 JMP 0x9212c6 */
}
void fn_00ad9587(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9587u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad9587 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad958cu, 2u, 0x26aull, 0x0ull);
    {   /* 00ad958c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad958eu, 2u, 0x86aull, 0x0ull);
    {   /* 00ad958e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9590u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9590 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9593u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00ad9593 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00ad9596u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad9596 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9597u, 5u, 0xfff87afce8ull, 0x0ull);
    {   /* 00ad9597 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad959cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad959cu);
    s3_instruction(c, 0x00ad959cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad959c RET */
}
void fn_00ad959d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad959du, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ad959d PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad95a2u, 2u, 0x56aull, 0x0ull);
    {   /* 00ad95a2 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad95a4u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad95a4 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad95a6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad95a6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad95a9u, 3u, 0x78c083ull, 0x0ull);
    {   /* 00ad95a9 ADD EAX,0x78 */
        uint32_t a_ = c->r[0], b_ = 0x78u;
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
    s3_instruction(c, 0x00ad95acu, 1u, 0x50ull, 0x0ull);
    {   /* 00ad95ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad95adu, 5u, 0xfff87ae6e8ull, 0x0ull);
    {   /* 00ad95ad CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad95b2u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad95b2u);
    s3_instruction(c, 0x00ad95b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad95b2 RET */
}
void fn_00ad95b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad95b3u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00ad95b3 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad95b8u, 2u, 0x56aull, 0x0ull);
    {   /* 00ad95b8 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad95bau, 2u, 0x46aull, 0x0ull);
    {   /* 00ad95ba PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad95bcu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad95bc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad95bfu, 5u, 0x9005ull, 0x0ull);
    {   /* 00ad95bf ADD EAX,0x90 */
        uint32_t a_ = c->r[0], b_ = 0x90u;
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
    s3_instruction(c, 0x00ad95c4u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad95c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad95c5u, 5u, 0xfff87acee8ull, 0x0ull);
    {   /* 00ad95c5 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad95cau);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad95cau);
    s3_instruction(c, 0x00ad95cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad95ca RET */
}
void fn_00ad95d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad95d8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad95d8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad95dbu, 5u, 0xff92a343e9ull, 0x0ull);
    c->eip = 0xad95dbu; recomp_jump(c, 0x403923u); return;  /* 00ad95db JMP 0x403923 */
}
void fn_00ad95e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad95e0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad95e0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad95e3u, 5u, 0xff92a33be9ull, 0x0ull);
    c->eip = 0xad95e3u; recomp_jump(c, 0x403923u); return;  /* 00ad95e3 JMP 0x403923 */
}
void fn_00ad95e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad95e8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad95e8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad95ebu, 5u, 0xff929da4e9ull, 0x0ull);
    c->eip = 0xad95ebu; recomp_jump(c, 0x403394u); return;  /* 00ad95eb JMP 0x403394 */
}
void fn_00ad95f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad95f0u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad95f0 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad95f3u, 5u, 0xff92a32be9ull, 0x0ull);
    c->eip = 0xad95f3u; recomp_jump(c, 0x403923u); return;  /* 00ad95f3 JMP 0x403923 */
}
void fn_00ad95f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad95f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad95f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad95fbu, 5u, 0xff92902ee9ull, 0x0ull);
    c->eip = 0xad95fbu; recomp_jump(c, 0x40262eu); return;  /* 00ad95fb JMP 0x40262e */
}
void fn_00ad9600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9600u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad9600 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad9603u, 5u, 0xff929d8ce9ull, 0x0ull);
    c->eip = 0xad9603u; recomp_jump(c, 0x403394u); return;  /* 00ad9603 JMP 0x403394 */
}
void fn_00ad9608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9608u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad9608 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad960bu, 5u, 0xff92a313e9ull, 0x0ull);
    c->eip = 0xad960bu; recomp_jump(c, 0x403923u); return;  /* 00ad960b JMP 0x403923 */
}
void fn_00ad9610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9610u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad9610 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad9613u, 5u, 0xff929d7ce9ull, 0x0ull);
    c->eip = 0xad9613u; recomp_jump(c, 0x403394u); return;  /* 00ad9613 JMP 0x403394 */
}
void fn_00ad9618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9618u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad9618 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad961bu, 5u, 0xff92a303e9ull, 0x0ull);
    c->eip = 0xad961bu; recomp_jump(c, 0x403923u); return;  /* 00ad961b JMP 0x403923 */
}
void fn_00ad9620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9620u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad9620 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad9623u, 5u, 0xff929d6ce9ull, 0x0ull);
    c->eip = 0xad9623u; recomp_jump(c, 0x403394u); return;  /* 00ad9623 JMP 0x403394 */
}
void fn_00ad9628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9628u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad9628 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad962bu, 5u, 0xff92a2f3e9ull, 0x0ull);
    c->eip = 0xad962bu; recomp_jump(c, 0x403923u); return;  /* 00ad962b JMP 0x403923 */
}
void fn_00ad9630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9630u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad9630 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad9633u, 5u, 0xff929d5ce9ull, 0x0ull);
    c->eip = 0xad9633u; recomp_jump(c, 0x403394u); return;  /* 00ad9633 JMP 0x403394 */
}
void fn_00ad9638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9638u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad9638 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad963bu, 5u, 0xff92a2e3e9ull, 0x0ull);
    c->eip = 0xad963bu; recomp_jump(c, 0x403923u); return;  /* 00ad963b JMP 0x403923 */
}
void fn_00ad9640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9640u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad9640 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad9643u, 5u, 0xff929d4ce9ull, 0x0ull);
    c->eip = 0xad9643u; recomp_jump(c, 0x403394u); return;  /* 00ad9643 JMP 0x403394 */
}
void fn_00ad9648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9648u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad9648 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad964bu, 5u, 0xff92a2d3e9ull, 0x0ull);
    c->eip = 0xad964bu; recomp_jump(c, 0x403923u); return;  /* 00ad964b JMP 0x403923 */
}
void fn_00ad9650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9650u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad9650 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9653u, 5u, 0xff92cc87e9ull, 0x0ull);
    c->eip = 0xad9653u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9653 JMP 0x4062df */
}
void fn_00ad9658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9658u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad9658 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad965bu, 5u, 0xff92cc7fe9ull, 0x0ull);
    c->eip = 0xad965bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad965b JMP 0x4062df */
}
void fn_00ad9660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9660u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad9660 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad9663u, 5u, 0xff94c4d5e9ull, 0x0ull);
    c->eip = 0xad9663u; recomp_jump(c, 0x425b3du); return;  /* 00ad9663 JMP 0x425b3d */
}
void fn_00ad9668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9668u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad9668 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad966bu, 5u, 0xff928feee9ull, 0x0ull);
    c->eip = 0xad966bu; recomp_jump(c, 0x40265eu); return;  /* 00ad966b JMP 0x40265e */
}
void fn_00ad9670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9670u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ad9670 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9673u, 5u, 0xff928f9ae8ull, 0x0ull);
    {   /* 00ad9673 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9678u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9678u);
    s3_instruction(c, 0x00ad9678u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9678 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9679u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9679 RET */
}
void fn_00ad967a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad967au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad967a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad967du, 5u, 0xff928fdce9ull, 0x0ull);
    c->eip = 0xad967du; recomp_jump(c, 0x40265eu); return;  /* 00ad967d JMP 0x40265e */
}
void fn_00ad9682(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9682u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ad9682 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9685u, 5u, 0xff928f88e8ull, 0x0ull);
    {   /* 00ad9685 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad968au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad968au);
    s3_instruction(c, 0x00ad968au, 1u, 0x59ull, 0x0ull);
    {   /* 00ad968a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad968bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad968b RET */
}
void fn_00ad968c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad968cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad968c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad968fu, 5u, 0xff93af32e9ull, 0x0ull);
    c->eip = 0xad968fu; recomp_jump(c, 0x4145c6u); return;  /* 00ad968f JMP 0x4145c6 */
}
void fn_00ad9694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9694u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad9694 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad9697u, 5u, 0xff92a287e9ull, 0x0ull);
    c->eip = 0xad9697u; recomp_jump(c, 0x403923u); return;  /* 00ad9697 JMP 0x403923 */
}
void fn_00ad969c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad969cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad969c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad969fu, 5u, 0xff93af22e9ull, 0x0ull);
    c->eip = 0xad969fu; recomp_jump(c, 0x4145c6u); return;  /* 00ad969f JMP 0x4145c6 */
}
void fn_00ad96a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad96a4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad96a4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad96a7u, 5u, 0xff93af1ae9ull, 0x0ull);
    c->eip = 0xad96a7u; recomp_jump(c, 0x4145c6u); return;  /* 00ad96a7 JMP 0x4145c6 */
}
void fn_00ad96b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad96b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad96b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad96bbu, 5u, 0xff92cc1fe9ull, 0x0ull);
    c->eip = 0xad96bbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad96bb JMP 0x4062df */
}
void fn_00ad96cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad96ccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad96cc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad96cfu, 5u, 0xff93ae95e9ull, 0x0ull);
    c->eip = 0xad96cfu; recomp_jump(c, 0x414569u); return;  /* 00ad96cf JMP 0x414569 */
}
void fn_00ad96d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad96d4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad96d4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad96d7u, 5u, 0xff94edbce9ull, 0x0ull);
    c->eip = 0xad96d7u; recomp_jump(c, 0x428498u); return;  /* 00ad96d7 JMP 0x428498 */
}
void fn_00ad96dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad96dcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad96dc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad96dfu, 5u, 0xff94edb4e9ull, 0x0ull);
    c->eip = 0xad96dfu; recomp_jump(c, 0x428498u); return;  /* 00ad96df JMP 0x428498 */
}
void fn_00ad96e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad96e4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad96e4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad96e7u, 5u, 0xff94edace9ull, 0x0ull);
    c->eip = 0xad96e7u; recomp_jump(c, 0x428498u); return;  /* 00ad96e7 JMP 0x428498 */
}
void fn_00ad96ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad96ecu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad96ec LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad96efu, 5u, 0xff92a22fe9ull, 0x0ull);
    c->eip = 0xad96efu; recomp_jump(c, 0x403923u); return;  /* 00ad96ef JMP 0x403923 */
}
void fn_00ad96f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad96f4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad96f4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad96f7u, 5u, 0xff92a227e9ull, 0x0ull);
    c->eip = 0xad96f7u; recomp_jump(c, 0x403923u); return;  /* 00ad96f7 JMP 0x403923 */
}
void fn_00ad96fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad96fcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad96fc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad96ffu, 5u, 0xff92a21fe9ull, 0x0ull);
    c->eip = 0xad96ffu; recomp_jump(c, 0x403923u); return;  /* 00ad96ff JMP 0x403923 */
}
void fn_00ad9704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9704u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad9704 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad9707u, 5u, 0xff92a217e9ull, 0x0ull);
    c->eip = 0xad9707u; recomp_jump(c, 0x403923u); return;  /* 00ad9707 JMP 0x403923 */
}
void fn_00ad970c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad970cu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ad970c LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ad9712u, 5u, 0xff92a20ce9ull, 0x0ull);
    c->eip = 0xad9712u; recomp_jump(c, 0x403923u); return;  /* 00ad9712 JMP 0x403923 */
}
void fn_00ad9717(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9717u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad9717 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad971au, 5u, 0xff929c75e9ull, 0x0ull);
    c->eip = 0xad971au; recomp_jump(c, 0x403394u); return;  /* 00ad971a JMP 0x403394 */
}
void fn_00ad971f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad971fu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad971f LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad9722u, 5u, 0xff92a1fce9ull, 0x0ull);
    c->eip = 0xad9722u; recomp_jump(c, 0x403923u); return;  /* 00ad9722 JMP 0x403923 */
}
void fn_00ad9727(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9727u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad9727 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad972au, 5u, 0xff92a1f4e9ull, 0x0ull);
    c->eip = 0xad972au; recomp_jump(c, 0x403923u); return;  /* 00ad972a JMP 0x403923 */
}
void fn_00ad972f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad972fu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad972f MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad9732u, 5u, 0xff929c5de9ull, 0x0ull);
    c->eip = 0xad9732u; recomp_jump(c, 0x403394u); return;  /* 00ad9732 JMP 0x403394 */
}
void fn_00ad9737(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9737u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ad9737 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ad973du, 5u, 0xff92a1e1e9ull, 0x0ull);
    c->eip = 0xad973du; recomp_jump(c, 0x403923u); return;  /* 00ad973d JMP 0x403923 */
}
void fn_00ad9742(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9742u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad9742 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad9745u, 5u, 0xff929c4ae9ull, 0x0ull);
    c->eip = 0xad9745u; recomp_jump(c, 0x403394u); return;  /* 00ad9745 JMP 0x403394 */
}
void fn_00ad974a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad974au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad974a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad974du, 5u, 0xff92a1d1e9ull, 0x0ull);
    c->eip = 0xad974du; recomp_jump(c, 0x403923u); return;  /* 00ad974d JMP 0x403923 */
}
void fn_00ad9752(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9752u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad9752 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad9755u, 5u, 0xff92a1c9e9ull, 0x0ull);
    c->eip = 0xad9755u; recomp_jump(c, 0x403923u); return;  /* 00ad9755 JMP 0x403923 */
}
void fn_00ad975a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad975au, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad975a MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad975du, 5u, 0xff929c32e9ull, 0x0ull);
    c->eip = 0xad975du; recomp_jump(c, 0x403394u); return;  /* 00ad975d JMP 0x403394 */
}
void fn_00ad976c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad976cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad976c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad976fu, 5u, 0xff928e9ee8ull, 0x0ull);
    {   /* 00ad976f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9774u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9774u);
    s3_instruction(c, 0x00ad9774u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9774 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9775u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9775 RET */
}
void fn_00ad9776(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9776u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad9776 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad9779u, 5u, 0xff94ef05e9ull, 0x0ull);
    c->eip = 0xad9779u; recomp_jump(c, 0x428683u); return;  /* 00ad9779 JMP 0x428683 */
}
void fn_00ad977e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad977eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad977e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9781u, 5u, 0xff92cb59e9ull, 0x0ull);
    c->eip = 0xad9781u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9781 JMP 0x4062df */
}
void fn_00ad9786(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9786u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad9786 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9789u, 5u, 0xff92cb51e9ull, 0x0ull);
    c->eip = 0xad9789u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9789 JMP 0x4062df */
}
void fn_00ad978e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad978eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad978e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9791u, 5u, 0xff92cb49e9ull, 0x0ull);
    c->eip = 0xad9791u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9791 JMP 0x4062df */
}
void fn_00ad9796(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9796u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad9796 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9799u, 5u, 0xff92cb41e9ull, 0x0ull);
    c->eip = 0xad9799u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9799 JMP 0x4062df */
}
void fn_00ad97a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad97a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad97a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad97abu, 5u, 0xff92cb2fe9ull, 0x0ull);
    c->eip = 0xad97abu; recomp_jump(c, 0x4062dfu); return;  /* 00ad97ab JMP 0x4062df */
}
void fn_00ad97b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad97b0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad97b0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad97b3u, 5u, 0xff94af4ce9ull, 0x0ull);
    c->eip = 0xad97b3u; recomp_jump(c, 0x424704u); return;  /* 00ad97b3 JMP 0x424704 */
}
void fn_00ad97c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad97c4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad97c4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad97c7u, 5u, 0xff92a157e9ull, 0x0ull);
    c->eip = 0xad97c7u; recomp_jump(c, 0x403923u); return;  /* 00ad97c7 JMP 0x403923 */
}
void fn_00ad97cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad97ccu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad97cc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad97cfu, 5u, 0xff92a14fe9ull, 0x0ull);
    c->eip = 0xad97cfu; recomp_jump(c, 0x403923u); return;  /* 00ad97cf JMP 0x403923 */
}
void fn_00ad97d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad97d4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad97d4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad97d7u, 5u, 0xff929bb8e9ull, 0x0ull);
    c->eip = 0xad97d7u; recomp_jump(c, 0x403394u); return;  /* 00ad97d7 JMP 0x403394 */
}
void fn_00ad97dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad97dcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad97dc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad97dfu, 5u, 0xff92a13fe9ull, 0x0ull);
    c->eip = 0xad97dfu; recomp_jump(c, 0x403923u); return;  /* 00ad97df JMP 0x403923 */
}
void fn_00ad97e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad97e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad97e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad97e7u, 5u, 0xff928e42e9ull, 0x0ull);
    c->eip = 0xad97e7u; recomp_jump(c, 0x40262eu); return;  /* 00ad97e7 JMP 0x40262e */
}
void fn_00ad97ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad97ecu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad97ec MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad97efu, 5u, 0xff929ba0e9ull, 0x0ull);
    c->eip = 0xad97efu; recomp_jump(c, 0x403394u); return;  /* 00ad97ef JMP 0x403394 */
}
void fn_00ad97f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad97f4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad97f4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad97f7u, 5u, 0xff92a127e9ull, 0x0ull);
    c->eip = 0xad97f7u; recomp_jump(c, 0x403923u); return;  /* 00ad97f7 JMP 0x403923 */
}
void fn_00ad97fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad97fcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad97fc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad97ffu, 5u, 0xff929b90e9ull, 0x0ull);
    c->eip = 0xad97ffu; recomp_jump(c, 0x403394u); return;  /* 00ad97ff JMP 0x403394 */
}
void fn_00ad9804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9804u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad9804 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad9807u, 5u, 0xff92a117e9ull, 0x0ull);
    c->eip = 0xad9807u; recomp_jump(c, 0x403923u); return;  /* 00ad9807 JMP 0x403923 */
}
void fn_00ad980c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad980cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad980c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad980fu, 5u, 0xff929b80e9ull, 0x0ull);
    c->eip = 0xad980fu; recomp_jump(c, 0x403394u); return;  /* 00ad980f JMP 0x403394 */
}
void fn_00ad9814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9814u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad9814 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad9817u, 5u, 0xff92a107e9ull, 0x0ull);
    c->eip = 0xad9817u; recomp_jump(c, 0x403923u); return;  /* 00ad9817 JMP 0x403923 */
}
void fn_00ad9828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9828u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad9828 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad982bu, 5u, 0xffe3f266e9ull, 0x0ull);
    c->eip = 0xad982bu; recomp_jump(c, 0x918a96u); return;  /* 00ad982b JMP 0x918a96 */
}
void fn_00ad9830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9830u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad9830 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad9833u, 5u, 0xffe3f25ee9ull, 0x0ull);
    c->eip = 0xad9833u; recomp_jump(c, 0x918a96u); return;  /* 00ad9833 JMP 0x918a96 */
}
void fn_00ad9844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9844u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9844 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9847u, 5u, 0xff93ad1de9ull, 0x0ull);
    c->eip = 0xad9847u; recomp_jump(c, 0x414569u); return;  /* 00ad9847 JMP 0x414569 */
}
void fn_00ad984c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad984cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad984c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad984fu, 5u, 0xff92ca8be9ull, 0x0ull);
    c->eip = 0xad984fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad984f JMP 0x4062df */
}
void fn_00ad9854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9854u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad9854 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad9857u, 5u, 0xff94ec3ce9ull, 0x0ull);
    c->eip = 0xad9857u; recomp_jump(c, 0x428498u); return;  /* 00ad9857 JMP 0x428498 */
}
void fn_00ad985c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad985cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad985c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad985fu, 5u, 0xff94ec34e9ull, 0x0ull);
    c->eip = 0xad985fu; recomp_jump(c, 0x428498u); return;  /* 00ad985f JMP 0x428498 */
}
void fn_00ad9864(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9864u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad9864 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad9867u, 5u, 0xff92a0b7e9ull, 0x0ull);
    c->eip = 0xad9867u; recomp_jump(c, 0x403923u); return;  /* 00ad9867 JMP 0x403923 */
}
void fn_00ad986c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad986cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad986c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad986fu, 5u, 0xff92ca6be9ull, 0x0ull);
    c->eip = 0xad986fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad986f JMP 0x4062df */
}
void fn_00ad9874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9874u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad9874 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad9877u, 5u, 0xff92a0a7e9ull, 0x0ull);
    c->eip = 0xad9877u; recomp_jump(c, 0x403923u); return;  /* 00ad9877 JMP 0x403923 */
}
void fn_00ad987c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad987cu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ad987c MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad987fu, 5u, 0xff929b10e9ull, 0x0ull);
    c->eip = 0xad987fu; recomp_jump(c, 0x403394u); return;  /* 00ad987f JMP 0x403394 */
}
void fn_00ad9884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9884u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad9884 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad9887u, 5u, 0xff92a097e9ull, 0x0ull);
    c->eip = 0xad9887u; recomp_jump(c, 0x403923u); return;  /* 00ad9887 JMP 0x403923 */
}
void fn_00ad988c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad988cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad988c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad988fu, 5u, 0xff92a08fe9ull, 0x0ull);
    c->eip = 0xad988fu; recomp_jump(c, 0x403923u); return;  /* 00ad988f JMP 0x403923 */
}
void fn_00ad9894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9894u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ad9894 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad9897u, 5u, 0xff929af8e9ull, 0x0ull);
    c->eip = 0xad9897u; recomp_jump(c, 0x403394u); return;  /* 00ad9897 JMP 0x403394 */
}
void fn_00ad989c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad989cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad989c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad989fu, 5u, 0xff92a07fe9ull, 0x0ull);
    c->eip = 0xad989fu; recomp_jump(c, 0x403923u); return;  /* 00ad989f JMP 0x403923 */
}
void fn_00ad98a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad98a4u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad98a4 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad98a7u, 5u, 0xff92a077e9ull, 0x0ull);
    c->eip = 0xad98a7u; recomp_jump(c, 0x403923u); return;  /* 00ad98a7 JMP 0x403923 */
}
void fn_00ad98ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad98acu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad98ac LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad98afu, 5u, 0xff92a06fe9ull, 0x0ull);
    c->eip = 0xad98afu; recomp_jump(c, 0x403923u); return;  /* 00ad98af JMP 0x403923 */
}
void fn_00ad98b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad98b4u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ad98b4 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad98b7u, 5u, 0xff929ad8e9ull, 0x0ull);
    c->eip = 0xad98b7u; recomp_jump(c, 0x403394u); return;  /* 00ad98b7 JMP 0x403394 */
}
void fn_00ad98bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad98bcu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ad98bc LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ad98c2u, 5u, 0xff92a05ce9ull, 0x0ull);
    c->eip = 0xad98c2u; recomp_jump(c, 0x403923u); return;  /* 00ad98c2 JMP 0x403923 */
}
void fn_00ad98c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad98c7u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad98c7 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad98cau, 5u, 0xff92a054e9ull, 0x0ull);
    c->eip = 0xad98cau; recomp_jump(c, 0x403923u); return;  /* 00ad98ca JMP 0x403923 */
}
void fn_00ad98cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad98cfu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ad98cf MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad98d2u, 5u, 0xff929abde9ull, 0x0ull);
    c->eip = 0xad98d2u; recomp_jump(c, 0x403394u); return;  /* 00ad98d2 JMP 0x403394 */
}
void fn_00ad98d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad98d7u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad98d7 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad98dau, 5u, 0xff92a044e9ull, 0x0ull);
    c->eip = 0xad98dau; recomp_jump(c, 0x403923u); return;  /* 00ad98da JMP 0x403923 */
}
void fn_00ad98df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad98dfu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad98df LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad98e2u, 5u, 0xff92a03ce9ull, 0x0ull);
    c->eip = 0xad98e2u; recomp_jump(c, 0x403923u); return;  /* 00ad98e2 JMP 0x403923 */
}
void fn_00ad98e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad98e7u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad98e7 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad98eau, 5u, 0xff92a034e9ull, 0x0ull);
    c->eip = 0xad98eau; recomp_jump(c, 0x403923u); return;  /* 00ad98ea JMP 0x403923 */
}
void fn_00ad98ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad98efu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ad98ef MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad98f2u, 5u, 0xff929a9de9ull, 0x0ull);
    c->eip = 0xad98f2u; recomp_jump(c, 0x403394u); return;  /* 00ad98f2 JMP 0x403394 */
}
void fn_00ad98f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad98f7u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad98f7 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad98fau, 5u, 0xff92a024e9ull, 0x0ull);
    c->eip = 0xad98fau; recomp_jump(c, 0x403923u); return;  /* 00ad98fa JMP 0x403923 */
}
void fn_00ad990c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad990cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ad990c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad990fu, 5u, 0xff928cfee8ull, 0x0ull);
    {   /* 00ad990f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9914u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9914u);
    s3_instruction(c, 0x00ad9914u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9914 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9915u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9915 RET */
}
void fn_00ad9916(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9916u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad9916 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad9919u, 5u, 0xff94ed65e9ull, 0x0ull);
    c->eip = 0xad9919u; recomp_jump(c, 0x428683u); return;  /* 00ad9919 JMP 0x428683 */
}
void fn_00ad991e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad991eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad991e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad9921u, 5u, 0xff92c9b9e9ull, 0x0ull);
    c->eip = 0xad9921u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9921 JMP 0x4062df */
}
void fn_00ad9926(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9926u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad9926 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad9929u, 5u, 0xffe3f168e9ull, 0x0ull);
    c->eip = 0xad9929u; recomp_jump(c, 0x918a96u); return;  /* 00ad9929 JMP 0x918a96 */
}
void fn_00ad992e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad992eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad992e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad9931u, 5u, 0xff92c9a9e9ull, 0x0ull);
    c->eip = 0xad9931u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9931 JMP 0x4062df */
}
void fn_00ad9936(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9936u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad9936 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad9939u, 5u, 0xff92c9a1e9ull, 0x0ull);
    c->eip = 0xad9939u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9939 JMP 0x4062df */
}
void fn_00ad993e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad993eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad993e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9941u, 5u, 0xff92c999e9ull, 0x0ull);
    c->eip = 0xad9941u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9941 JMP 0x4062df */
}
void fn_00ad9946(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9946u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad9946 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9949u, 5u, 0xff92c991e9ull, 0x0ull);
    c->eip = 0xad9949u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9949 JMP 0x4062df */
}
void fn_00ad9958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9958u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad9958 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad995bu, 5u, 0xff92c97fe9ull, 0x0ull);
    c->eip = 0xad995bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad995b JMP 0x4062df */
}
void fn_00ad9960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9960u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad9960 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad9963u, 5u, 0xff92c977e9ull, 0x0ull);
    c->eip = 0xad9963u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9963 JMP 0x4062df */
}
void fn_00ad9968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9968u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad9968 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad996bu, 5u, 0xff92c96fe9ull, 0x0ull);
    c->eip = 0xad996bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad996b JMP 0x4062df */
}
void fn_00ad997c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad997cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad997c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad997fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ad997f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ad9982u, 5u, 0xffe528ebe9ull, 0x0ull);
    c->eip = 0xad9982u; recomp_jump(c, 0x92c272u); return;  /* 00ad9982 JMP 0x92c272 */
}
void fn_00ad9987(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9987u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad9987 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad998au, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ad998a ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ad9990u, 5u, 0xffe4793fe9ull, 0x0ull);
    c->eip = 0xad9990u; recomp_jump(c, 0x9212d4u); return;  /* 00ad9990 JMP 0x9212d4 */
}
void fn_00ad9995(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9995u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad9995 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9998u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ad9998 ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ad999eu, 5u, 0xff92c93ce9ull, 0x0ull);
    c->eip = 0xad999eu; recomp_jump(c, 0x4062dfu); return;  /* 00ad999e JMP 0x4062df */
}
void fn_00ad99a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad99a3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad99a3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad99a6u, 6u, 0x5b4c181ull, 0x0ull);
    {   /* 00ad99a6 ADD ECX,0x5b4 */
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
    s3_instruction(c, 0x00ad99acu, 5u, 0xff94eb93e9ull, 0x0ull);
    c->eip = 0xad99acu; recomp_jump(c, 0x428544u); return;  /* 00ad99ac JMP 0x428544 */
}
void fn_00ad99b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad99b1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad99b1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad99b4u, 6u, 0x5bcc181ull, 0x0ull);
    {   /* 00ad99b4 ADD ECX,0x5bc */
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
    s3_instruction(c, 0x00ad99bau, 5u, 0xff94ebd3e9ull, 0x0ull);
    c->eip = 0xad99bau; recomp_jump(c, 0x428592u); return;  /* 00ad99ba JMP 0x428592 */
}
void fn_00ad99bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad99bfu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad99bf PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad99c4u, 2u, 0xb6aull, 0x0ull);
    {   /* 00ad99c4 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad99c6u, 2u, 0x86aull, 0x0ull);
    {   /* 00ad99c6 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad99c8u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad99c8 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad99cbu, 5u, 0x5c805ull, 0x0ull);
    {   /* 00ad99cb ADD EAX,0x5c8 */
        uint32_t a_ = c->r[0], b_ = 0x5c8u;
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
    s3_instruction(c, 0x00ad99d0u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad99d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad99d1u, 5u, 0xfff876c2e8ull, 0x0ull);
    {   /* 00ad99d1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad99d6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad99d6u);
    s3_instruction(c, 0x00ad99d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad99d6 RET */
}
void fn_00ad99d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad99d7u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad99d7 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad99dcu, 2u, 0x96aull, 0x0ull);
    {   /* 00ad99dc PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad99deu, 2u, 0x86aull, 0x0ull);
    {   /* 00ad99de PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad99e0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad99e0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad99e3u, 5u, 0x62005ull, 0x0ull);
    {   /* 00ad99e3 ADD EAX,0x620 */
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
    s3_instruction(c, 0x00ad99e8u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad99e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad99e9u, 5u, 0xfff876aae8ull, 0x0ull);
    {   /* 00ad99e9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad99eeu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad99eeu);
    s3_instruction(c, 0x00ad99eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad99ee RET */
}
void fn_00ad99ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad99efu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad99ef PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad99f4u, 2u, 0xc6aull, 0x0ull);
    {   /* 00ad99f4 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad99f6u, 2u, 0x86aull, 0x0ull);
    {   /* 00ad99f6 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad99f8u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad99f8 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad99fbu, 5u, 0x66805ull, 0x0ull);
    {   /* 00ad99fb ADD EAX,0x668 */
        uint32_t a_ = c->r[0], b_ = 0x668u;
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
    s3_instruction(c, 0x00ad9a00u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad9a00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9a01u, 5u, 0xfff87692e8ull, 0x0ull);
    {   /* 00ad9a01 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9a06u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad9a06u);
    s3_instruction(c, 0x00ad9a06u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9a06 RET */
}
void fn_00ad9a07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9a07u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad9a07 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9a0cu, 2u, 0x66aull, 0x0ull);
    {   /* 00ad9a0c PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9a0eu, 2u, 0x86aull, 0x0ull);
    {   /* 00ad9a0e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9a10u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad9a10 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9a13u, 5u, 0x6c805ull, 0x0ull);
    {   /* 00ad9a13 ADD EAX,0x6c8 */
        uint32_t a_ = c->r[0], b_ = 0x6c8u;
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
    s3_instruction(c, 0x00ad9a18u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad9a18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9a19u, 5u, 0xfff8767ae8ull, 0x0ull);
    {   /* 00ad9a19 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9a1eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad9a1eu);
    s3_instruction(c, 0x00ad9a1eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9a1e RET */
}
void fn_00ad9a1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9a1fu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad9a1f PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9a24u, 2u, 0xc6aull, 0x0ull);
    {   /* 00ad9a24 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9a26u, 2u, 0x86aull, 0x0ull);
    {   /* 00ad9a26 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9a28u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad9a28 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9a2bu, 5u, 0x6f805ull, 0x0ull);
    {   /* 00ad9a2b ADD EAX,0x6f8 */
        uint32_t a_ = c->r[0], b_ = 0x6f8u;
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
    s3_instruction(c, 0x00ad9a30u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad9a30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9a31u, 5u, 0xfff87662e8ull, 0x0ull);
    {   /* 00ad9a31 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9a36u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad9a36u);
    s3_instruction(c, 0x00ad9a36u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9a36 RET */
}
void fn_00ad9a37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9a37u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad9a37 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9a3cu, 2u, 0xf6aull, 0x0ull);
    {   /* 00ad9a3c PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9a3eu, 2u, 0x86aull, 0x0ull);
    {   /* 00ad9a3e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9a40u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad9a40 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9a43u, 5u, 0x75805ull, 0x0ull);
    {   /* 00ad9a43 ADD EAX,0x758 */
        uint32_t a_ = c->r[0], b_ = 0x758u;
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
    s3_instruction(c, 0x00ad9a48u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad9a48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9a49u, 5u, 0xfff8764ae8ull, 0x0ull);
    {   /* 00ad9a49 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9a4eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad9a4eu);
    s3_instruction(c, 0x00ad9a4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9a4e RET */
}
void fn_00ad9a4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9a4fu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad9a4f PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9a54u, 2u, 0x26aull, 0x0ull);
    {   /* 00ad9a54 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9a56u, 2u, 0x86aull, 0x0ull);
    {   /* 00ad9a56 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9a58u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad9a58 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9a5bu, 5u, 0x7d005ull, 0x0ull);
    {   /* 00ad9a5b ADD EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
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
    s3_instruction(c, 0x00ad9a60u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad9a60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9a61u, 5u, 0xfff87632e8ull, 0x0ull);
    {   /* 00ad9a61 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9a66u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad9a66u);
    s3_instruction(c, 0x00ad9a66u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9a66 RET */
}
void fn_00ad9a67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9a67u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad9a67 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9a6au, 6u, 0x880c181ull, 0x0ull);
    {   /* 00ad9a6a ADD ECX,0x880 */
        uint32_t a_ = c->r[1], b_ = 0x880u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad9a70u, 5u, 0xff92c86ae9ull, 0x0ull);
    c->eip = 0xad9a70u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9a70 JMP 0x4062df */
}
void fn_00ad9a75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9a75u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad9a75 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9a78u, 6u, 0x89cc181ull, 0x0ull);
    {   /* 00ad9a78 ADD ECX,0x89c */
        uint32_t a_ = c->r[1], b_ = 0x89cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad9a7eu, 5u, 0xff94ea15e9ull, 0x0ull);
    c->eip = 0xad9a7eu; recomp_jump(c, 0x428498u); return;  /* 00ad9a7e JMP 0x428498 */
}
void fn_00ad9a83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9a83u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad9a83 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9a86u, 6u, 0x8a0c181ull, 0x0ull);
    {   /* 00ad9a86 ADD ECX,0x8a0 */
        uint32_t a_ = c->r[1], b_ = 0x8a0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad9a8cu, 5u, 0xff94ea07e9ull, 0x0ull);
    c->eip = 0xad9a8cu; recomp_jump(c, 0x428498u); return;  /* 00ad9a8c JMP 0x428498 */
}
void fn_00ad9a91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9a91u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad9a91 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9a94u, 6u, 0x8a4c181ull, 0x0ull);
    {   /* 00ad9a94 ADD ECX,0x8a4 */
        uint32_t a_ = c->r[1], b_ = 0x8a4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad9a9au, 5u, 0xff94e9f9e9ull, 0x0ull);
    c->eip = 0xad9a9au; recomp_jump(c, 0x428498u); return;  /* 00ad9a9a JMP 0x428498 */
}
void fn_00ad9a9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9a9fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad9a9f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9aa2u, 6u, 0x8a8c181ull, 0x0ull);
    {   /* 00ad9aa2 ADD ECX,0x8a8 */
        uint32_t a_ = c->r[1], b_ = 0x8a8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad9aa8u, 5u, 0xff94e9ebe9ull, 0x0ull);
    c->eip = 0xad9aa8u; recomp_jump(c, 0x428498u); return;  /* 00ad9aa8 JMP 0x428498 */
}
void fn_00ad9aad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9aadu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad9aad MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9ab0u, 6u, 0x8acc181ull, 0x0ull);
    {   /* 00ad9ab0 ADD ECX,0x8ac */
        uint32_t a_ = c->r[1], b_ = 0x8acu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad9ab6u, 5u, 0xff94e9dde9ull, 0x0ull);
    c->eip = 0xad9ab6u; recomp_jump(c, 0x428498u); return;  /* 00ad9ab6 JMP 0x428498 */
}
void fn_00ad9abb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9abbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad9abb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9abeu, 6u, 0x8b0c181ull, 0x0ull);
    {   /* 00ad9abe ADD ECX,0x8b0 */
        uint32_t a_ = c->r[1], b_ = 0x8b0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad9ac4u, 5u, 0xff94e9cfe9ull, 0x0ull);
    c->eip = 0xad9ac4u; recomp_jump(c, 0x428498u); return;  /* 00ad9ac4 JMP 0x428498 */
}
void fn_00ad9ac9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9ac9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad9ac9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad9accu, 6u, 0x8b4c181ull, 0x0ull);
    {   /* 00ad9acc ADD ECX,0x8b4 */
        uint32_t a_ = c->r[1], b_ = 0x8b4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad9ad2u, 5u, 0xff94e9c1e9ull, 0x0ull);
    c->eip = 0xad9ad2u; recomp_jump(c, 0x428498u); return;  /* 00ad9ad2 JMP 0x428498 */
}
void fn_00ad9ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9ae4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9ae4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9ae7u, 5u, 0xffe52786e9ull, 0x0ull);
    c->eip = 0xad9ae7u; recomp_jump(c, 0x92c272u); return;  /* 00ad9ae7 JMP 0x92c272 */
}
void fn_00ad9aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9aecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9aec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9aefu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ad9aef SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ad9af2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9af2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9af5u, 5u, 0x5a805ull, 0x0ull);
    {   /* 00ad9af5 ADD EAX,0x5a8 */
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
    s3_instruction(c, 0x00ad9afau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ad9afa NEG ECX */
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
    s3_instruction(c, 0x00ad9afcu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ad9afc SBB ECX,ECX */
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
    s3_instruction(c, 0x00ad9afeu, 2u, 0xc823ull, 0x0ull);
    {   /* 00ad9afe AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad9b00u, 5u, 0xffe477cfe9ull, 0x0ull);
    c->eip = 0xad9b00u; recomp_jump(c, 0x9212d4u); return;  /* 00ad9b00 JMP 0x9212d4 */
}
void fn_00ad9b05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9b05u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9b05 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9b08u, 6u, 0x5a8c181ull, 0x0ull);
    {   /* 00ad9b08 ADD ECX,0x5a8 */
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
    s3_instruction(c, 0x00ad9b0eu, 5u, 0xff92c7cce9ull, 0x0ull);
    c->eip = 0xad9b0eu; recomp_jump(c, 0x4062dfu); return;  /* 00ad9b0e JMP 0x4062df */
}
void fn_00ad9b13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9b13u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9b13 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9b16u, 6u, 0x5acc181ull, 0x0ull);
    {   /* 00ad9b16 ADD ECX,0x5ac */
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
    s3_instruction(c, 0x00ad9b1cu, 5u, 0xff94ea23e9ull, 0x0ull);
    c->eip = 0xad9b1cu; recomp_jump(c, 0x428544u); return;  /* 00ad9b1c JMP 0x428544 */
}
void fn_00ad9b21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9b21u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9b21 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9b24u, 6u, 0x5b4c181ull, 0x0ull);
    {   /* 00ad9b24 ADD ECX,0x5b4 */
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
    s3_instruction(c, 0x00ad9b2au, 5u, 0xff94ea63e9ull, 0x0ull);
    c->eip = 0xad9b2au; recomp_jump(c, 0x428592u); return;  /* 00ad9b2a JMP 0x428592 */
}
void fn_00ad9b2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9b2fu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad9b2f PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9b34u, 2u, 0xb6aull, 0x0ull);
    {   /* 00ad9b34 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9b36u, 2u, 0x86aull, 0x0ull);
    {   /* 00ad9b36 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9b38u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9b38 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9b3bu, 5u, 0x5c005ull, 0x0ull);
    {   /* 00ad9b3b ADD EAX,0x5c0 */
        uint32_t a_ = c->r[0], b_ = 0x5c0u;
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
    s3_instruction(c, 0x00ad9b40u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad9b40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9b41u, 5u, 0xfff87552e8ull, 0x0ull);
    {   /* 00ad9b41 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9b46u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad9b46u);
    s3_instruction(c, 0x00ad9b46u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9b46 RET */
}
void fn_00ad9b47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9b47u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad9b47 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9b4cu, 2u, 0x96aull, 0x0ull);
    {   /* 00ad9b4c PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9b4eu, 2u, 0x86aull, 0x0ull);
    {   /* 00ad9b4e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9b50u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9b50 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9b53u, 5u, 0x61805ull, 0x0ull);
    {   /* 00ad9b53 ADD EAX,0x618 */
        uint32_t a_ = c->r[0], b_ = 0x618u;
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
    s3_instruction(c, 0x00ad9b58u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad9b58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9b59u, 5u, 0xfff8753ae8ull, 0x0ull);
    {   /* 00ad9b59 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9b5eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad9b5eu);
    s3_instruction(c, 0x00ad9b5eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9b5e RET */
}
void fn_00ad9b5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9b5fu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad9b5f PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9b64u, 2u, 0xc6aull, 0x0ull);
    {   /* 00ad9b64 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9b66u, 2u, 0x86aull, 0x0ull);
    {   /* 00ad9b66 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9b68u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9b68 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9b6bu, 5u, 0x66005ull, 0x0ull);
    {   /* 00ad9b6b ADD EAX,0x660 */
        uint32_t a_ = c->r[0], b_ = 0x660u;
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
    s3_instruction(c, 0x00ad9b70u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad9b70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9b71u, 5u, 0xfff87522e8ull, 0x0ull);
    {   /* 00ad9b71 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9b76u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad9b76u);
    s3_instruction(c, 0x00ad9b76u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9b76 RET */
}
void fn_00ad9b77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9b77u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad9b77 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9b7cu, 2u, 0x66aull, 0x0ull);
    {   /* 00ad9b7c PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9b7eu, 2u, 0x86aull, 0x0ull);
    {   /* 00ad9b7e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9b80u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9b80 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9b83u, 5u, 0x6c005ull, 0x0ull);
    {   /* 00ad9b83 ADD EAX,0x6c0 */
        uint32_t a_ = c->r[0], b_ = 0x6c0u;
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
    s3_instruction(c, 0x00ad9b88u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad9b88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9b89u, 5u, 0xfff8750ae8ull, 0x0ull);
    {   /* 00ad9b89 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9b8eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad9b8eu);
    s3_instruction(c, 0x00ad9b8eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9b8e RET */
}
void fn_00ad9b8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9b8fu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad9b8f PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9b94u, 2u, 0xc6aull, 0x0ull);
    {   /* 00ad9b94 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9b96u, 2u, 0x86aull, 0x0ull);
    {   /* 00ad9b96 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9b98u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9b98 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9b9bu, 5u, 0x6f005ull, 0x0ull);
    {   /* 00ad9b9b ADD EAX,0x6f0 */
        uint32_t a_ = c->r[0], b_ = 0x6f0u;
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
    s3_instruction(c, 0x00ad9ba0u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad9ba0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9ba1u, 5u, 0xfff874f2e8ull, 0x0ull);
    {   /* 00ad9ba1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9ba6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad9ba6u);
    s3_instruction(c, 0x00ad9ba6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9ba6 RET */
}
void fn_00ad9ba7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9ba7u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad9ba7 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9bacu, 2u, 0xf6aull, 0x0ull);
    {   /* 00ad9bac PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9baeu, 2u, 0x86aull, 0x0ull);
    {   /* 00ad9bae PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9bb0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9bb0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9bb3u, 5u, 0x75005ull, 0x0ull);
    {   /* 00ad9bb3 ADD EAX,0x750 */
        uint32_t a_ = c->r[0], b_ = 0x750u;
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
    s3_instruction(c, 0x00ad9bb8u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad9bb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9bb9u, 5u, 0xfff874dae8ull, 0x0ull);
    {   /* 00ad9bb9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9bbeu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad9bbeu);
    s3_instruction(c, 0x00ad9bbeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9bbe RET */
}
void fn_00ad9bbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9bbfu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad9bbf PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9bc4u, 2u, 0x26aull, 0x0ull);
    {   /* 00ad9bc4 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9bc6u, 2u, 0x86aull, 0x0ull);
    {   /* 00ad9bc6 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9bc8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9bc8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9bcbu, 5u, 0x7c805ull, 0x0ull);
    {   /* 00ad9bcb ADD EAX,0x7c8 */
        uint32_t a_ = c->r[0], b_ = 0x7c8u;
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
    s3_instruction(c, 0x00ad9bd0u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad9bd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9bd1u, 5u, 0xfff874c2e8ull, 0x0ull);
    {   /* 00ad9bd1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9bd6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad9bd6u);
    s3_instruction(c, 0x00ad9bd6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9bd6 RET */
}
void fn_00ad9bd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9bd7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9bd7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9bdau, 6u, 0x878c181ull, 0x0ull);
    {   /* 00ad9bda ADD ECX,0x878 */
        uint32_t a_ = c->r[1], b_ = 0x878u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad9be0u, 5u, 0xff92c6fae9ull, 0x0ull);
    c->eip = 0xad9be0u; recomp_jump(c, 0x4062dfu); return;  /* 00ad9be0 JMP 0x4062df */
}
void fn_00ad9be5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9be5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9be5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9be8u, 6u, 0x894c181ull, 0x0ull);
    {   /* 00ad9be8 ADD ECX,0x894 */
        uint32_t a_ = c->r[1], b_ = 0x894u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad9beeu, 5u, 0xff94e8a5e9ull, 0x0ull);
    c->eip = 0xad9beeu; recomp_jump(c, 0x428498u); return;  /* 00ad9bee JMP 0x428498 */
}
void fn_00ad9bf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9bf3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9bf3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9bf6u, 6u, 0x898c181ull, 0x0ull);
    {   /* 00ad9bf6 ADD ECX,0x898 */
        uint32_t a_ = c->r[1], b_ = 0x898u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad9bfcu, 5u, 0xff94e897e9ull, 0x0ull);
    c->eip = 0xad9bfcu; recomp_jump(c, 0x428498u); return;  /* 00ad9bfc JMP 0x428498 */
}
void fn_00ad9c01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9c01u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9c01 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9c04u, 6u, 0x89cc181ull, 0x0ull);
    {   /* 00ad9c04 ADD ECX,0x89c */
        uint32_t a_ = c->r[1], b_ = 0x89cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad9c0au, 5u, 0xff94e889e9ull, 0x0ull);
    c->eip = 0xad9c0au; recomp_jump(c, 0x428498u); return;  /* 00ad9c0a JMP 0x428498 */
}
void fn_00ad9c0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9c0fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9c0f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9c12u, 6u, 0x8a0c181ull, 0x0ull);
    {   /* 00ad9c12 ADD ECX,0x8a0 */
        uint32_t a_ = c->r[1], b_ = 0x8a0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad9c18u, 5u, 0xff94e87be9ull, 0x0ull);
    c->eip = 0xad9c18u; recomp_jump(c, 0x428498u); return;  /* 00ad9c18 JMP 0x428498 */
}
void fn_00ad9c1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9c1du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9c1d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9c20u, 6u, 0x8a4c181ull, 0x0ull);
    {   /* 00ad9c20 ADD ECX,0x8a4 */
        uint32_t a_ = c->r[1], b_ = 0x8a4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad9c26u, 5u, 0xff94e86de9ull, 0x0ull);
    c->eip = 0xad9c26u; recomp_jump(c, 0x428498u); return;  /* 00ad9c26 JMP 0x428498 */
}
void fn_00ad9c2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9c2bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9c2b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9c2eu, 6u, 0x8a8c181ull, 0x0ull);
    {   /* 00ad9c2e ADD ECX,0x8a8 */
        uint32_t a_ = c->r[1], b_ = 0x8a8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad9c34u, 5u, 0xff94e85fe9ull, 0x0ull);
    c->eip = 0xad9c34u; recomp_jump(c, 0x428498u); return;  /* 00ad9c34 JMP 0x428498 */
}
void fn_00ad9c39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9c39u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad9c39 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad9c3cu, 6u, 0x8acc181ull, 0x0ull);
    {   /* 00ad9c3c ADD ECX,0x8ac */
        uint32_t a_ = c->r[1], b_ = 0x8acu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad9c42u, 5u, 0xff94e851e9ull, 0x0ull);
    c->eip = 0xad9c42u; recomp_jump(c, 0x428498u); return;  /* 00ad9c42 JMP 0x428498 */
}
void fn_00ad9c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9c54u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9c54 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9c57u, 5u, 0xff9289b6e8ull, 0x0ull);
    {   /* 00ad9c57 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9c5cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9c5cu);
    s3_instruction(c, 0x00ad9c5cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9c5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9c5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9c5d RET */
}
void fn_00ad9c5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9c5eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9c5e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9c61u, 5u, 0xff9289ace8ull, 0x0ull);
    {   /* 00ad9c61 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9c66u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9c66u);
    s3_instruction(c, 0x00ad9c66u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9c66 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9c67u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9c67 RET */
}
void fn_00ad9c68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9c68u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9c68 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9c6bu, 5u, 0xff9289a2e8ull, 0x0ull);
    {   /* 00ad9c6b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9c70u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9c70u);
    s3_instruction(c, 0x00ad9c70u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9c70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9c71u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9c71 RET */
}
void fn_00ad9c72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9c72u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9c72 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9c75u, 5u, 0xff928998e8ull, 0x0ull);
    {   /* 00ad9c75 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9c7au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9c7au);
    s3_instruction(c, 0x00ad9c7au, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9c7a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9c7bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9c7b RET */
}
void fn_00ad9c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9c7cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9c7c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9c7fu, 5u, 0xff92898ee8ull, 0x0ull);
    {   /* 00ad9c7f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9c84u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9c84u);
    s3_instruction(c, 0x00ad9c84u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9c84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9c85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9c85 RET */
}
void fn_00ad9c86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9c86u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9c86 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9c89u, 5u, 0xff928984e8ull, 0x0ull);
    {   /* 00ad9c89 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9c8eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9c8eu);
    s3_instruction(c, 0x00ad9c8eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9c8e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9c8fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9c8f RET */
}
void fn_00ad9c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9c90u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad9c90 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad9c93u, 5u, 0xff929c8be9ull, 0x0ull);
    c->eip = 0xad9c93u; recomp_jump(c, 0x403923u); return;  /* 00ad9c93 JMP 0x403923 */
}
void fn_00ad9c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9c98u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad9c98 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad9c9bu, 5u, 0xff929c83e9ull, 0x0ull);
    c->eip = 0xad9c9bu; recomp_jump(c, 0x403923u); return;  /* 00ad9c9b JMP 0x403923 */
}
void fn_00ad9ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9ca0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ad9ca0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad9ca3u, 5u, 0xff9296ece9ull, 0x0ull);
    c->eip = 0xad9ca3u; recomp_jump(c, 0x403394u); return;  /* 00ad9ca3 JMP 0x403394 */
}
void fn_00ad9ca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9ca8u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad9ca8 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad9cabu, 5u, 0xff929c73e9ull, 0x0ull);
    c->eip = 0xad9cabu; recomp_jump(c, 0x403923u); return;  /* 00ad9cab JMP 0x403923 */
}
void fn_00ad9cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9cb0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad9cb0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad9cb3u, 5u, 0xff928976e9ull, 0x0ull);
    c->eip = 0xad9cb3u; recomp_jump(c, 0x40262eu); return;  /* 00ad9cb3 JMP 0x40262e */
}
void fn_00ad9cb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9cb8u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ad9cb8 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ad9cbeu, 5u, 0xff929c60e9ull, 0x0ull);
    c->eip = 0xad9cbeu; recomp_jump(c, 0x403923u); return;  /* 00ad9cbe JMP 0x403923 */
}
void fn_00ad9cc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9cc3u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ad9cc3 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ad9cc9u, 5u, 0xff929c55e9ull, 0x0ull);
    c->eip = 0xad9cc9u; recomp_jump(c, 0x403923u); return;  /* 00ad9cc9 JMP 0x403923 */
}
void fn_00ad9cce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9cceu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad9cce MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9cd1u, 5u, 0xff9296bee9ull, 0x0ull);
    c->eip = 0xad9cd1u; recomp_jump(c, 0x403394u); return;  /* 00ad9cd1 JMP 0x403394 */
}
void fn_00ad9cd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9cd6u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ad9cd6 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ad9cdcu, 5u, 0xff929c42e9ull, 0x0ull);
    c->eip = 0xad9cdcu; recomp_jump(c, 0x403923u); return;  /* 00ad9cdc JMP 0x403923 */
}
void fn_00ad9ce1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9ce1u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad9ce1 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad9ce4u, 5u, 0xff928945e9ull, 0x0ull);
    c->eip = 0xad9ce4u; recomp_jump(c, 0x40262eu); return;  /* 00ad9ce4 JMP 0x40262e */
}
void fn_00ad9ce9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9ce9u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00ad9ce9 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad9cecu, 5u, 0xff9296a3e9ull, 0x0ull);
    c->eip = 0xad9cecu; recomp_jump(c, 0x403394u); return;  /* 00ad9cec JMP 0x403394 */
}
void fn_00ad9cf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9cf1u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad9cf1 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad9cf4u, 5u, 0xff929c2ae9ull, 0x0ull);
    c->eip = 0xad9cf4u; recomp_jump(c, 0x403923u); return;  /* 00ad9cf4 JMP 0x403923 */
}
void fn_00ad9cf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9cf9u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00ad9cf9 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad9cfcu, 5u, 0xff929693e9ull, 0x0ull);
    c->eip = 0xad9cfcu; recomp_jump(c, 0x403394u); return;  /* 00ad9cfc JMP 0x403394 */
}
void fn_00ad9d01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9d01u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad9d01 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad9d04u, 5u, 0xff929c1ae9ull, 0x0ull);
    c->eip = 0xad9d04u; recomp_jump(c, 0x403923u); return;  /* 00ad9d04 JMP 0x403923 */
}
void fn_00ad9d09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9d09u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00ad9d09 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad9d0cu, 5u, 0xff93a858e9ull, 0x0ull);
    c->eip = 0xad9d0cu; recomp_jump(c, 0x414569u); return;  /* 00ad9d0c JMP 0x414569 */
}
void fn_00ad9d11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9d11u, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 00ad9d11 MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad9d14u, 5u, 0xff93a850e9ull, 0x0ull);
    c->eip = 0xad9d14u; recomp_jump(c, 0x414569u); return;  /* 00ad9d14 JMP 0x414569 */
}
void fn_00ad9d19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9d19u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9d19 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9d1cu, 5u, 0xff9288f1e8ull, 0x0ull);
    {   /* 00ad9d1c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9d21u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9d21u);
    s3_instruction(c, 0x00ad9d21u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9d21 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9d22u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9d22 RET */
}
void fn_00ad9d23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9d23u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad9d23 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad9d26u, 5u, 0xff94be12e9ull, 0x0ull);
    c->eip = 0xad9d26u; recomp_jump(c, 0x425b3du); return;  /* 00ad9d26 JMP 0x425b3d */
}
void fn_00ad9d2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9d2bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9d2b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9d2eu, 5u, 0xff92892be9ull, 0x0ull);
    c->eip = 0xad9d2eu; recomp_jump(c, 0x40265eu); return;  /* 00ad9d2e JMP 0x40265e */
}
void fn_00ad9d33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9d33u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9d33 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9d36u, 5u, 0xff9288d7e8ull, 0x0ull);
    {   /* 00ad9d36 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9d3bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9d3bu);
    s3_instruction(c, 0x00ad9d3bu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9d3b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9d3cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9d3c RET */
}
void fn_00ad9d3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9d3du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9d3d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9d40u, 5u, 0xff928919e9ull, 0x0ull);
    c->eip = 0xad9d40u; recomp_jump(c, 0x40265eu); return;  /* 00ad9d40 JMP 0x40265e */
}
void fn_00ad9d45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9d45u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9d45 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9d48u, 5u, 0xff9288c5e8ull, 0x0ull);
    {   /* 00ad9d48 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9d4du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9d4du);
    s3_instruction(c, 0x00ad9d4du, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9d4d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9d4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9d4e RET */
}
void fn_00ad9d4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9d4fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9d4f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9d52u, 5u, 0xff928907e9ull, 0x0ull);
    c->eip = 0xad9d52u; recomp_jump(c, 0x40265eu); return;  /* 00ad9d52 JMP 0x40265e */
}
void fn_00ad9d57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9d57u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9d57 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9d5au, 5u, 0xff9288b3e8ull, 0x0ull);
    {   /* 00ad9d5a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9d5fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9d5fu);
    s3_instruction(c, 0x00ad9d5fu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9d5f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9d60u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9d60 RET */
}
void fn_00ad9d61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9d61u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9d61 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9d64u, 5u, 0xff9288f5e9ull, 0x0ull);
    c->eip = 0xad9d64u; recomp_jump(c, 0x40265eu); return;  /* 00ad9d64 JMP 0x40265e */
}
void fn_00ad9d69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9d69u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9d69 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9d6cu, 5u, 0xff9288a1e8ull, 0x0ull);
    {   /* 00ad9d6c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9d71u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9d71u);
    s3_instruction(c, 0x00ad9d71u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9d71 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9d72u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9d72 RET */
}
void fn_00ad9d73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9d73u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9d73 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9d76u, 5u, 0xff9288e3e9ull, 0x0ull);
    c->eip = 0xad9d76u; recomp_jump(c, 0x40265eu); return;  /* 00ad9d76 JMP 0x40265e */
}
void fn_00ad9d7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9d7bu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9d7b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9d7eu, 5u, 0xff92888fe8ull, 0x0ull);
    {   /* 00ad9d7e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9d83u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9d83u);
    s3_instruction(c, 0x00ad9d83u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9d83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9d84u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9d84 RET */
}
void fn_00ad9d85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9d85u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9d85 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9d88u, 5u, 0xff9288d1e9ull, 0x0ull);
    c->eip = 0xad9d88u; recomp_jump(c, 0x40265eu); return;  /* 00ad9d88 JMP 0x40265e */
}
void fn_00ad9d8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9d8du, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9d8d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9d90u, 5u, 0xff92887de8ull, 0x0ull);
    {   /* 00ad9d90 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9d95u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9d95u);
    s3_instruction(c, 0x00ad9d95u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9d95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9d96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9d96 RET */
}
void fn_00ad9d97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9d97u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9d97 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9d9au, 5u, 0xff9288bfe9ull, 0x0ull);
    c->eip = 0xad9d9au; recomp_jump(c, 0x40265eu); return;  /* 00ad9d9a JMP 0x40265e */
}
void fn_00ad9d9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9d9fu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9d9f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9da2u, 5u, 0xff92886be8ull, 0x0ull);
    {   /* 00ad9da2 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9da7u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9da7u);
    s3_instruction(c, 0x00ad9da7u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9da7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9da8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9da8 RET */
}
void fn_00ad9da9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9da9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9da9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9dacu, 5u, 0xff9288ade9ull, 0x0ull);
    c->eip = 0xad9dacu; recomp_jump(c, 0x40265eu); return;  /* 00ad9dac JMP 0x40265e */
}
void fn_00ad9db1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9db1u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9db1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9db4u, 5u, 0xff928859e8ull, 0x0ull);
    {   /* 00ad9db4 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9db9u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9db9u);
    s3_instruction(c, 0x00ad9db9u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9db9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9dbau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9dba RET */
}
void fn_00ad9dbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9dbbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9dbb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9dbeu, 5u, 0xff92889be9ull, 0x0ull);
    c->eip = 0xad9dbeu; recomp_jump(c, 0x40265eu); return;  /* 00ad9dbe JMP 0x40265e */
}
void fn_00ad9dc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9dc3u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9dc3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9dc6u, 5u, 0xff928847e8ull, 0x0ull);
    {   /* 00ad9dc6 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9dcbu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9dcbu);
    s3_instruction(c, 0x00ad9dcbu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9dcb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9dccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9dcc RET */
}
void fn_00ad9dcd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9dcdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9dcd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9dd0u, 5u, 0xff928889e9ull, 0x0ull);
    c->eip = 0xad9dd0u; recomp_jump(c, 0x40265eu); return;  /* 00ad9dd0 JMP 0x40265e */
}
void fn_00ad9dd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9dd5u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9dd5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9dd8u, 5u, 0xff928835e8ull, 0x0ull);
    {   /* 00ad9dd8 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9dddu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9dddu);
    s3_instruction(c, 0x00ad9dddu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9ddd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9ddeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9dde RET */
}
void fn_00ad9ddf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9ddfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9ddf LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9de2u, 5u, 0xff928877e9ull, 0x0ull);
    c->eip = 0xad9de2u; recomp_jump(c, 0x40265eu); return;  /* 00ad9de2 JMP 0x40265e */
}
void fn_00ad9de7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9de7u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9de7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9deau, 5u, 0xff928823e8ull, 0x0ull);
    {   /* 00ad9dea CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9defu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9defu);
    s3_instruction(c, 0x00ad9defu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9def POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9df0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9df0 RET */
}
void fn_00ad9df1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9df1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9df1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9df4u, 5u, 0xff928865e9ull, 0x0ull);
    c->eip = 0xad9df4u; recomp_jump(c, 0x40265eu); return;  /* 00ad9df4 JMP 0x40265e */
}
void fn_00ad9df9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9df9u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9df9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9dfcu, 5u, 0xff928811e8ull, 0x0ull);
    {   /* 00ad9dfc CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9e01u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9e01u);
    s3_instruction(c, 0x00ad9e01u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9e01 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9e02u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9e02 RET */
}
void fn_00ad9e03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9e03u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9e03 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9e06u, 5u, 0xff928853e9ull, 0x0ull);
    c->eip = 0xad9e06u; recomp_jump(c, 0x40265eu); return;  /* 00ad9e06 JMP 0x40265e */
}
void fn_00ad9e0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9e0bu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9e0b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9e0eu, 5u, 0xff9287ffe8ull, 0x0ull);
    {   /* 00ad9e0e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9e13u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9e13u);
    s3_instruction(c, 0x00ad9e13u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9e13 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9e14u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9e14 RET */
}
void fn_00ad9e15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9e15u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9e15 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9e18u, 5u, 0xff928841e9ull, 0x0ull);
    c->eip = 0xad9e18u; recomp_jump(c, 0x40265eu); return;  /* 00ad9e18 JMP 0x40265e */
}
void fn_00ad9e1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9e1du, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9e1d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9e20u, 5u, 0xff9287ede8ull, 0x0ull);
    {   /* 00ad9e20 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9e25u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9e25u);
    s3_instruction(c, 0x00ad9e25u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9e25 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9e26u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9e26 RET */
}
void fn_00ad9e27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9e27u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9e27 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9e2au, 5u, 0xff92882fe9ull, 0x0ull);
    c->eip = 0xad9e2au; recomp_jump(c, 0x40265eu); return;  /* 00ad9e2a JMP 0x40265e */
}
void fn_00ad9e2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9e2fu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9e2f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9e32u, 5u, 0xff9287dbe8ull, 0x0ull);
    {   /* 00ad9e32 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9e37u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9e37u);
    s3_instruction(c, 0x00ad9e37u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9e37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9e38u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9e38 RET */
}
void fn_00ad9e39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9e39u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9e39 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9e3cu, 5u, 0xff92881de9ull, 0x0ull);
    c->eip = 0xad9e3cu; recomp_jump(c, 0x40265eu); return;  /* 00ad9e3c JMP 0x40265e */
}
void fn_00ad9e41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9e41u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9e41 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9e44u, 5u, 0xff9287c9e8ull, 0x0ull);
    {   /* 00ad9e44 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9e49u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9e49u);
    s3_instruction(c, 0x00ad9e49u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9e49 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9e4au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9e4a RET */
}
void fn_00ad9e4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9e4bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9e4b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9e4eu, 5u, 0xff92880be9ull, 0x0ull);
    c->eip = 0xad9e4eu; recomp_jump(c, 0x40265eu); return;  /* 00ad9e4e JMP 0x40265e */
}
void fn_00ad9e53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9e53u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9e53 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9e56u, 5u, 0xff9287b7e8ull, 0x0ull);
    {   /* 00ad9e56 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9e5bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9e5bu);
    s3_instruction(c, 0x00ad9e5bu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9e5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9e5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9e5c RET */
}
void fn_00ad9e5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9e5du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9e5d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9e60u, 5u, 0xff9287f9e9ull, 0x0ull);
    c->eip = 0xad9e60u; recomp_jump(c, 0x40265eu); return;  /* 00ad9e60 JMP 0x40265e */
}
void fn_00ad9e65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9e65u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9e65 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9e68u, 5u, 0xff9287a5e8ull, 0x0ull);
    {   /* 00ad9e68 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9e6du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9e6du);
    s3_instruction(c, 0x00ad9e6du, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9e6d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9e6eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9e6e RET */
}
void fn_00ad9e6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9e6fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9e6f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9e72u, 5u, 0xff9287e7e9ull, 0x0ull);
    c->eip = 0xad9e72u; recomp_jump(c, 0x40265eu); return;  /* 00ad9e72 JMP 0x40265e */
}
void fn_00ad9e77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9e77u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9e77 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9e7au, 5u, 0xff928793e8ull, 0x0ull);
    {   /* 00ad9e7a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9e7fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9e7fu);
    s3_instruction(c, 0x00ad9e7fu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9e7f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9e80u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9e80 RET */
}
void fn_00ad9e81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9e81u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9e81 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9e84u, 5u, 0xff9287d5e9ull, 0x0ull);
    c->eip = 0xad9e84u; recomp_jump(c, 0x40265eu); return;  /* 00ad9e84 JMP 0x40265e */
}
void fn_00ad9e89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9e89u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9e89 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9e8cu, 5u, 0xff928781e8ull, 0x0ull);
    {   /* 00ad9e8c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9e91u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9e91u);
    s3_instruction(c, 0x00ad9e91u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9e91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9e92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9e92 RET */
}
void fn_00ad9e93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9e93u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9e93 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9e96u, 5u, 0xff9287c3e9ull, 0x0ull);
    c->eip = 0xad9e96u; recomp_jump(c, 0x40265eu); return;  /* 00ad9e96 JMP 0x40265e */
}
void fn_00ad9e9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9e9bu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9e9b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9e9eu, 5u, 0xff92876fe8ull, 0x0ull);
    {   /* 00ad9e9e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9ea3u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9ea3u);
    s3_instruction(c, 0x00ad9ea3u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9ea3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9ea4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9ea4 RET */
}
void fn_00ad9ea5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9ea5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9ea5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9ea8u, 5u, 0xff9287b1e9ull, 0x0ull);
    c->eip = 0xad9ea8u; recomp_jump(c, 0x40265eu); return;  /* 00ad9ea8 JMP 0x40265e */
}
void fn_00ad9ead(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9eadu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9ead PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9eb0u, 5u, 0xff92875de8ull, 0x0ull);
    {   /* 00ad9eb0 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9eb5u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9eb5u);
    s3_instruction(c, 0x00ad9eb5u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9eb5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9eb6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9eb6 RET */
}
void fn_00ad9eb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9eb7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9eb7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9ebau, 5u, 0xff92879fe9ull, 0x0ull);
    c->eip = 0xad9ebau; recomp_jump(c, 0x40265eu); return;  /* 00ad9eba JMP 0x40265e */
}
void fn_00ad9ebf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9ebfu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9ebf PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9ec2u, 5u, 0xff92874be8ull, 0x0ull);
    {   /* 00ad9ec2 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9ec7u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9ec7u);
    s3_instruction(c, 0x00ad9ec7u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9ec7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9ec8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9ec8 RET */
}
void fn_00ad9ec9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9ec9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9ec9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9eccu, 5u, 0xff92878de9ull, 0x0ull);
    c->eip = 0xad9eccu; recomp_jump(c, 0x40265eu); return;  /* 00ad9ecc JMP 0x40265e */
}
void fn_00ad9ed1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9ed1u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9ed1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9ed4u, 5u, 0xff928739e8ull, 0x0ull);
    {   /* 00ad9ed4 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9ed9u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9ed9u);
    s3_instruction(c, 0x00ad9ed9u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9ed9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9edau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9eda RET */
}
void fn_00ad9edb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9edbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9edb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9edeu, 5u, 0xff92877be9ull, 0x0ull);
    c->eip = 0xad9edeu; recomp_jump(c, 0x40265eu); return;  /* 00ad9ede JMP 0x40265e */
}
void fn_00ad9ee3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9ee3u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9ee3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9ee6u, 5u, 0xff928727e8ull, 0x0ull);
    {   /* 00ad9ee6 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9eebu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9eebu);
    s3_instruction(c, 0x00ad9eebu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9eeb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9eecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9eec RET */
}
void fn_00ad9eed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9eedu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9eed LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9ef0u, 5u, 0xff928769e9ull, 0x0ull);
    c->eip = 0xad9ef0u; recomp_jump(c, 0x40265eu); return;  /* 00ad9ef0 JMP 0x40265e */
}
void fn_00ad9ef5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9ef5u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9ef5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9ef8u, 5u, 0xff928715e8ull, 0x0ull);
    {   /* 00ad9ef8 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9efdu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9efdu);
    s3_instruction(c, 0x00ad9efdu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9efd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9efeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9efe RET */
}
void fn_00ad9eff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9effu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9eff LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9f02u, 5u, 0xff928757e9ull, 0x0ull);
    c->eip = 0xad9f02u; recomp_jump(c, 0x40265eu); return;  /* 00ad9f02 JMP 0x40265e */
}
void fn_00ad9f07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9f07u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9f07 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9f0au, 5u, 0xff928703e8ull, 0x0ull);
    {   /* 00ad9f0a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9f0fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9f0fu);
    s3_instruction(c, 0x00ad9f0fu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9f0f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9f10u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9f10 RET */
}
void fn_00ad9f11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9f11u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9f11 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9f14u, 5u, 0xff928745e9ull, 0x0ull);
    c->eip = 0xad9f14u; recomp_jump(c, 0x40265eu); return;  /* 00ad9f14 JMP 0x40265e */
}
void fn_00ad9f19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9f19u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9f19 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9f1cu, 5u, 0xff9286f1e8ull, 0x0ull);
    {   /* 00ad9f1c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9f21u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9f21u);
    s3_instruction(c, 0x00ad9f21u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9f21 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9f22u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9f22 RET */
}
void fn_00ad9f23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9f23u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9f23 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9f26u, 5u, 0xff928733e9ull, 0x0ull);
    c->eip = 0xad9f26u; recomp_jump(c, 0x40265eu); return;  /* 00ad9f26 JMP 0x40265e */
}
void fn_00ad9f2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9f2bu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9f2b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9f2eu, 5u, 0xff9286dfe8ull, 0x0ull);
    {   /* 00ad9f2e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9f33u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9f33u);
    s3_instruction(c, 0x00ad9f33u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9f33 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9f34u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9f34 RET */
}
void fn_00ad9f35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9f35u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9f35 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9f38u, 5u, 0xff928721e9ull, 0x0ull);
    c->eip = 0xad9f38u; recomp_jump(c, 0x40265eu); return;  /* 00ad9f38 JMP 0x40265e */
}
void fn_00ad9f3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9f3du, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9f3d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9f40u, 5u, 0xff9286cde8ull, 0x0ull);
    {   /* 00ad9f40 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9f45u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9f45u);
    s3_instruction(c, 0x00ad9f45u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9f45 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9f46u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9f46 RET */
}
void fn_00ad9f47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9f47u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9f47 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9f4au, 5u, 0xff92870fe9ull, 0x0ull);
    c->eip = 0xad9f4au; recomp_jump(c, 0x40265eu); return;  /* 00ad9f4a JMP 0x40265e */
}
void fn_00ad9f4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9f4fu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9f4f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9f52u, 5u, 0xff9286bbe8ull, 0x0ull);
    {   /* 00ad9f52 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9f57u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9f57u);
    s3_instruction(c, 0x00ad9f57u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9f57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9f58u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9f58 RET */
}
void fn_00ad9f59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9f59u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9f59 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9f5cu, 5u, 0xff9286fde9ull, 0x0ull);
    c->eip = 0xad9f5cu; recomp_jump(c, 0x40265eu); return;  /* 00ad9f5c JMP 0x40265e */
}
void fn_00ad9f61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9f61u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9f61 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9f64u, 5u, 0xff9286a9e8ull, 0x0ull);
    {   /* 00ad9f64 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9f69u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9f69u);
    s3_instruction(c, 0x00ad9f69u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9f69 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9f6au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9f6a RET */
}
void fn_00ad9f6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9f6bu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9f6b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9f6eu, 5u, 0xff92869fe8ull, 0x0ull);
    {   /* 00ad9f6e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9f73u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9f73u);
    s3_instruction(c, 0x00ad9f73u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9f73 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9f74u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9f74 RET */
}
void fn_00ad9f75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9f75u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9f75 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9f78u, 5u, 0xff928695e8ull, 0x0ull);
    {   /* 00ad9f78 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9f7du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9f7du);
    s3_instruction(c, 0x00ad9f7du, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9f7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9f7eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9f7e RET */
}
void fn_00ad9f7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9f7fu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9f7f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9f82u, 5u, 0xff92868be8ull, 0x0ull);
    {   /* 00ad9f82 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9f87u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9f87u);
    s3_instruction(c, 0x00ad9f87u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9f87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9f88u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9f88 RET */
}
void fn_00ad9f89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9f89u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9f89 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9f8cu, 5u, 0xff928681e8ull, 0x0ull);
    {   /* 00ad9f8c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9f91u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9f91u);
    s3_instruction(c, 0x00ad9f91u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9f91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9f92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9f92 RET */
}
void fn_00ad9f93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9f93u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9f93 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9f96u, 5u, 0xff928677e8ull, 0x0ull);
    {   /* 00ad9f96 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9f9bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9f9bu);
    s3_instruction(c, 0x00ad9f9bu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9f9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9f9cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9f9c RET */
}
void fn_00ad9f9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9f9du, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9f9d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9fa0u, 5u, 0xff92866de8ull, 0x0ull);
    {   /* 00ad9fa0 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9fa5u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9fa5u);
    s3_instruction(c, 0x00ad9fa5u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9fa5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9fa6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9fa6 RET */
}
void fn_00ad9fa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9fa7u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9fa7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9faau, 5u, 0xff928663e8ull, 0x0ull);
    {   /* 00ad9faa CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9fafu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9fafu);
    s3_instruction(c, 0x00ad9fafu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9faf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9fb0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9fb0 RET */
}
void fn_00ad9fb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9fb1u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9fb1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9fb4u, 5u, 0xff928659e8ull, 0x0ull);
    {   /* 00ad9fb4 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9fb9u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9fb9u);
    s3_instruction(c, 0x00ad9fb9u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9fb9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9fbau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9fba RET */
}
void fn_00ad9fbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9fbbu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9fbb PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9fbeu, 5u, 0xff92864fe8ull, 0x0ull);
    {   /* 00ad9fbe CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9fc3u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9fc3u);
    s3_instruction(c, 0x00ad9fc3u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9fc3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9fc4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9fc4 RET */
}
void fn_00ad9fc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9fc5u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9fc5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9fc8u, 5u, 0xff928645e8ull, 0x0ull);
    {   /* 00ad9fc8 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9fcdu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9fcdu);
    s3_instruction(c, 0x00ad9fcdu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9fcd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9fceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9fce RET */
}
void fn_00ad9fcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9fcfu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9fcf PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9fd2u, 5u, 0xff92863be8ull, 0x0ull);
    {   /* 00ad9fd2 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9fd7u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9fd7u);
    s3_instruction(c, 0x00ad9fd7u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9fd7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9fd8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9fd8 RET */
}
void fn_00ad9fd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9fd9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9fd9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9fdcu, 5u, 0xff92867de9ull, 0x0ull);
    c->eip = 0xad9fdcu; recomp_jump(c, 0x40265eu); return;  /* 00ad9fdc JMP 0x40265e */
}
void fn_00ad9fe1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9fe1u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9fe1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9fe4u, 5u, 0xff928629e8ull, 0x0ull);
    {   /* 00ad9fe4 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9fe9u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9fe9u);
    s3_instruction(c, 0x00ad9fe9u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9fe9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9feau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9fea RET */
}
void fn_00ad9feb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9febu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9feb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad9feeu, 5u, 0xff92866be9ull, 0x0ull);
    c->eip = 0xad9feeu; recomp_jump(c, 0x40265eu); return;  /* 00ad9fee JMP 0x40265e */
}
void fn_00ad9ff3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9ff3u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad9ff3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad9ff6u, 5u, 0xff928617e8ull, 0x0ull);
    {   /* 00ad9ff6 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad9ffbu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad9ffbu);
    s3_instruction(c, 0x00ad9ffbu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad9ffb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad9ffcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad9ffc RET */
}
void fn_00ad9ffd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad9ffdu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad9ffd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada000u, 5u, 0xff928659e9ull, 0x0ull);
    c->eip = 0xada000u; recomp_jump(c, 0x40265eu); return;  /* 00ada000 JMP 0x40265e */
}
void fn_00ada005(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada005u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ada005 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada008u, 5u, 0xff928651e9ull, 0x0ull);
    c->eip = 0xada008u; recomp_jump(c, 0x40265eu); return;  /* 00ada008 JMP 0x40265e */
}
void fn_00ada00d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada00du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ada00d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada010u, 5u, 0xff928649e9ull, 0x0ull);
    c->eip = 0xada010u; recomp_jump(c, 0x40265eu); return;  /* 00ada010 JMP 0x40265e */
}
void fn_00ada015(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada015u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ada015 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ada018u, 5u, 0xff929906e9ull, 0x0ull);
    c->eip = 0xada018u; recomp_jump(c, 0x403923u); return;  /* 00ada018 JMP 0x403923 */
}
void fn_00ada01d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada01du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ada01d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada020u, 5u, 0xff92936fe9ull, 0x0ull);
    c->eip = 0xada020u; recomp_jump(c, 0x403394u); return;  /* 00ada020 JMP 0x403394 */
}
void fn_00ada025(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada025u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ada025 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ada028u, 5u, 0xff9298f6e9ull, 0x0ull);
    c->eip = 0xada028u; recomp_jump(c, 0x403923u); return;  /* 00ada028 JMP 0x403923 */
}
void fn_00ada02d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada02du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ada02d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada030u, 5u, 0xff92935fe9ull, 0x0ull);
    c->eip = 0xada030u; recomp_jump(c, 0x403394u); return;  /* 00ada030 JMP 0x403394 */
}
void fn_00ada035(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada035u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ada035 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ada038u, 5u, 0xff9298e6e9ull, 0x0ull);
    c->eip = 0xada038u; recomp_jump(c, 0x403923u); return;  /* 00ada038 JMP 0x403923 */
}
void fn_00ada03d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada03du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ada03d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada040u, 5u, 0xff92934fe9ull, 0x0ull);
    c->eip = 0xada040u; recomp_jump(c, 0x403394u); return;  /* 00ada040 JMP 0x403394 */
}
void fn_00ada045(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada045u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ada045 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada048u, 5u, 0xff928611e9ull, 0x0ull);
    c->eip = 0xada048u; recomp_jump(c, 0x40265eu); return;  /* 00ada048 JMP 0x40265e */
}
void fn_00ada04d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada04du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ada04d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada050u, 5u, 0xff928609e9ull, 0x0ull);
    c->eip = 0xada050u; recomp_jump(c, 0x40265eu); return;  /* 00ada050 JMP 0x40265e */
}
void fn_00ada055(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada055u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ada055 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada058u, 5u, 0xff928601e9ull, 0x0ull);
    c->eip = 0xada058u; recomp_jump(c, 0x40265eu); return;  /* 00ada058 JMP 0x40265e */
}
void fn_00ada05d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada05du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ada05d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada060u, 5u, 0xff9285f9e9ull, 0x0ull);
    c->eip = 0xada060u; recomp_jump(c, 0x40265eu); return;  /* 00ada060 JMP 0x40265e */
}
void fn_00ada065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada065u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ada065 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada068u, 5u, 0xff929327e9ull, 0x0ull);
    c->eip = 0xada068u; recomp_jump(c, 0x403394u); return;  /* 00ada068 JMP 0x403394 */
}
void fn_00ada06d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada06du, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ada06d LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ada070u, 5u, 0xff9298aee9ull, 0x0ull);
    c->eip = 0xada070u; recomp_jump(c, 0x403923u); return;  /* 00ada070 JMP 0x403923 */
}
void fn_00ada075(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada075u, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 00ada075 MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ada078u, 5u, 0xff929317e9ull, 0x0ull);
    c->eip = 0xada078u; recomp_jump(c, 0x403394u); return;  /* 00ada078 JMP 0x403394 */
}
void fn_00ada07d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada07du, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ada07d LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ada080u, 5u, 0xff92989ee9ull, 0x0ull);
    c->eip = 0xada080u; recomp_jump(c, 0x403923u); return;  /* 00ada080 JMP 0x403923 */
}
void fn_00ada085(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada085u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ada085 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada088u, 5u, 0xff929307e9ull, 0x0ull);
    c->eip = 0xada088u; recomp_jump(c, 0x403394u); return;  /* 00ada088 JMP 0x403394 */
}
void fn_00ada08d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada08du, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ada08d LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ada090u, 5u, 0xff92988ee9ull, 0x0ull);
    c->eip = 0xada090u; recomp_jump(c, 0x403923u); return;  /* 00ada090 JMP 0x403923 */
}
void fn_00ada095(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada095u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ada095 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada098u, 5u, 0xff9292f7e9ull, 0x0ull);
    c->eip = 0xada098u; recomp_jump(c, 0x403394u); return;  /* 00ada098 JMP 0x403394 */
}
void fn_00ada09d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada09du, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ada09d LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ada0a0u, 5u, 0xff92987ee9ull, 0x0ull);
    c->eip = 0xada0a0u; recomp_jump(c, 0x403923u); return;  /* 00ada0a0 JMP 0x403923 */
}
void fn_00ada0a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada0a5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ada0a5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada0a8u, 5u, 0xff9292e7e9ull, 0x0ull);
    c->eip = 0xada0a8u; recomp_jump(c, 0x403394u); return;  /* 00ada0a8 JMP 0x403394 */
}
void fn_00ada0b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada0b8u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ada0b8 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada0bdu, 2u, 0x116aull, 0x0ull);
    {   /* 00ada0bd PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada0bfu, 2u, 0x46aull, 0x0ull);
    {   /* 00ada0bf PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada0c1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada0c1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada0c4u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00ada0c4 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00ada0c7u, 1u, 0x50ull, 0x0ull);
    {   /* 00ada0c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada0c8u, 5u, 0xfff86fcbe8ull, 0x0ull);
    {   /* 00ada0c8 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xada0cdu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ada0cdu);
    s3_instruction(c, 0x00ada0cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada0cd RET */
}
void fn_00ada0d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada0d8u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ada0d8 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada0ddu, 2u, 0x66aull, 0x0ull);
    {   /* 00ada0dd PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada0dfu, 2u, 0x46aull, 0x0ull);
    {   /* 00ada0df PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada0e1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada0e1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada0e4u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00ada0e4 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00ada0e7u, 1u, 0x50ull, 0x0ull);
    {   /* 00ada0e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada0e8u, 5u, 0xfff86fabe8ull, 0x0ull);
    {   /* 00ada0e8 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xada0edu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ada0edu);
    s3_instruction(c, 0x00ada0edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada0ed RET */
}
void fn_00ada0ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada0eeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada0ee MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada0f1u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00ada0f1 ADD ECX,0x1c */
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
    s3_instruction(c, 0x00ada0f4u, 5u, 0xff93a470e9ull, 0x0ull);
    c->eip = 0xada0f4u; recomp_jump(c, 0x414569u); return;  /* 00ada0f4 JMP 0x414569 */
}
void fn_00ada0f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada0f9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada0f9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada0fcu, 3u, 0x20c183ull, 0x0ull);
    {   /* 00ada0fc ADD ECX,0x20 */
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
    s3_instruction(c, 0x00ada0ffu, 5u, 0xff93a465e9ull, 0x0ull);
    c->eip = 0xada0ffu; recomp_jump(c, 0x414569u); return;  /* 00ada0ff JMP 0x414569 */
}
void fn_00ada104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada104u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada104 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada107u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00ada107 ADD ECX,0x28 */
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
    s3_instruction(c, 0x00ada10au, 5u, 0xffe471aae9ull, 0x0ull);
    c->eip = 0xada10au; recomp_jump(c, 0x9212b9u); return;  /* 00ada10a JMP 0x9212b9 */
}
void fn_00ada10f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada10fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada10f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada112u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 00ada112 ADD ECX,0x2c */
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
    s3_instruction(c, 0x00ada115u, 5u, 0xffe4719fe9ull, 0x0ull);
    c->eip = 0xada115u; recomp_jump(c, 0x9212b9u); return;  /* 00ada115 JMP 0x9212b9 */
}
void fn_00ada124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada124u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ada124 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada129u, 2u, 0x86aull, 0x0ull);
    {   /* 00ada129 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada12bu, 2u, 0x46aull, 0x0ull);
    {   /* 00ada12b PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada12du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada12d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada130u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00ada130 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00ada133u, 1u, 0x50ull, 0x0ull);
    {   /* 00ada133 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada134u, 5u, 0xfff86f5fe8ull, 0x0ull);
    {   /* 00ada134 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xada139u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ada139u);
    s3_instruction(c, 0x00ada139u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada139 RET */
}
void fn_00ada13a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada13au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada13a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada13du, 3u, 0x24c183ull, 0x0ull);
    {   /* 00ada13d ADD ECX,0x24 */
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
    s3_instruction(c, 0x00ada140u, 5u, 0xff93a424e9ull, 0x0ull);
    c->eip = 0xada140u; recomp_jump(c, 0x414569u); return;  /* 00ada140 JMP 0x414569 */
}
void fn_00ada145(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada145u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada145 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada148u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 00ada148 ADD ECX,0x2c */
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
    s3_instruction(c, 0x00ada14bu, 5u, 0xff92c18fe9ull, 0x0ull);
    c->eip = 0xada14bu; recomp_jump(c, 0x4062dfu); return;  /* 00ada14b JMP 0x4062df */
}
void fn_00ada150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada150u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00ada150 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada155u, 2u, 0x56aull, 0x0ull);
    {   /* 00ada155 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada157u, 2u, 0x46aull, 0x0ull);
    {   /* 00ada157 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada159u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada159 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada15cu, 3u, 0x30c083ull, 0x0ull);
    {   /* 00ada15c ADD EAX,0x30 */
        uint32_t a_ = c->r[0], b_ = 0x30u;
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
    s3_instruction(c, 0x00ada15fu, 1u, 0x50ull, 0x0ull);
    {   /* 00ada15f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada160u, 5u, 0xfff86f33e8ull, 0x0ull);
    {   /* 00ada160 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xada165u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ada165u);
    s3_instruction(c, 0x00ada165u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada165 RET */
}
void fn_00ada166(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada166u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00ada166 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada16bu, 2u, 0x56aull, 0x0ull);
    {   /* 00ada16b PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada16du, 2u, 0x46aull, 0x0ull);
    {   /* 00ada16d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada16fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada16f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada172u, 3u, 0x44c083ull, 0x0ull);
    {   /* 00ada172 ADD EAX,0x44 */
        uint32_t a_ = c->r[0], b_ = 0x44u;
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
    s3_instruction(c, 0x00ada175u, 1u, 0x50ull, 0x0ull);
    {   /* 00ada175 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada176u, 5u, 0xfff86f1de8ull, 0x0ull);
    {   /* 00ada176 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xada17bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ada17bu);
    s3_instruction(c, 0x00ada17bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada17b RET */
}
void fn_00ada17c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada17cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada17c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada17fu, 3u, 0x58c183ull, 0x0ull);
    {   /* 00ada17f ADD ECX,0x58 */
        uint32_t a_ = c->r[1], b_ = 0x58u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ada182u, 5u, 0xff92c158e9ull, 0x0ull);
    c->eip = 0xada182u; recomp_jump(c, 0x4062dfu); return;  /* 00ada182 JMP 0x4062df */
}
void fn_00ada187(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada187u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada187 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada18au, 3u, 0x5cc183ull, 0x0ull);
    {   /* 00ada18a ADD ECX,0x5c */
        uint32_t a_ = c->r[1], b_ = 0x5cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ada18du, 5u, 0xff93a434e9ull, 0x0ull);
    c->eip = 0xada18du; recomp_jump(c, 0x4145c6u); return;  /* 00ada18d JMP 0x4145c6 */
}
void fn_00ada19c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada19cu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ada19c PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada1a1u, 2u, 0x86aull, 0x0ull);
    {   /* 00ada1a1 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada1a3u, 2u, 0x46aull, 0x0ull);
    {   /* 00ada1a3 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada1a5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada1a5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada1a8u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00ada1a8 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00ada1abu, 1u, 0x50ull, 0x0ull);
    {   /* 00ada1ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada1acu, 5u, 0xfff86ee7e8ull, 0x0ull);
    {   /* 00ada1ac CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xada1b1u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ada1b1u);
    s3_instruction(c, 0x00ada1b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada1b1 RET */
}
void fn_00ada1b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada1b2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada1b2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada1b5u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00ada1b5 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00ada1b8u, 5u, 0xff93a3ace9ull, 0x0ull);
    c->eip = 0xada1b8u; recomp_jump(c, 0x414569u); return;  /* 00ada1b8 JMP 0x414569 */
}
void fn_00ada1bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada1bdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada1bd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada1c0u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 00ada1c0 ADD ECX,0x2c */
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
    s3_instruction(c, 0x00ada1c3u, 5u, 0xff92c117e9ull, 0x0ull);
    c->eip = 0xada1c3u; recomp_jump(c, 0x4062dfu); return;  /* 00ada1c3 JMP 0x4062df */
}
void fn_00ada1c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada1c8u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00ada1c8 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada1cdu, 2u, 0x56aull, 0x0ull);
    {   /* 00ada1cd PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada1cfu, 2u, 0x46aull, 0x0ull);
    {   /* 00ada1cf PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada1d1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada1d1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada1d4u, 3u, 0x30c083ull, 0x0ull);
    {   /* 00ada1d4 ADD EAX,0x30 */
        uint32_t a_ = c->r[0], b_ = 0x30u;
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
    s3_instruction(c, 0x00ada1d7u, 1u, 0x50ull, 0x0ull);
    {   /* 00ada1d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada1d8u, 5u, 0xfff86ebbe8ull, 0x0ull);
    {   /* 00ada1d8 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xada1ddu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ada1ddu);
    s3_instruction(c, 0x00ada1ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada1dd RET */
}
void fn_00ada1de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada1deu, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00ada1de PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada1e3u, 2u, 0x56aull, 0x0ull);
    {   /* 00ada1e3 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada1e5u, 2u, 0x46aull, 0x0ull);
    {   /* 00ada1e5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada1e7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada1e7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada1eau, 3u, 0x44c083ull, 0x0ull);
    {   /* 00ada1ea ADD EAX,0x44 */
        uint32_t a_ = c->r[0], b_ = 0x44u;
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
    s3_instruction(c, 0x00ada1edu, 1u, 0x50ull, 0x0ull);
    {   /* 00ada1ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada1eeu, 5u, 0xfff86ea5e8ull, 0x0ull);
    {   /* 00ada1ee CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xada1f3u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ada1f3u);
    s3_instruction(c, 0x00ada1f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada1f3 RET */
}
void fn_00ada1f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada1f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada1f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada1f7u, 3u, 0x58c183ull, 0x0ull);
    {   /* 00ada1f7 ADD ECX,0x58 */
        uint32_t a_ = c->r[1], b_ = 0x58u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ada1fau, 5u, 0xff92c0e0e9ull, 0x0ull);
    c->eip = 0xada1fau; recomp_jump(c, 0x4062dfu); return;  /* 00ada1fa JMP 0x4062df */
}
void fn_00ada1ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada1ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada1ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada202u, 3u, 0x5cc183ull, 0x0ull);
    {   /* 00ada202 ADD ECX,0x5c */
        uint32_t a_ = c->r[1], b_ = 0x5cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ada205u, 5u, 0xff93a3bce9ull, 0x0ull);
    c->eip = 0xada205u; recomp_jump(c, 0x4145c6u); return;  /* 00ada205 JMP 0x4145c6 */
}
void fn_00ada214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada214u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ada214 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada219u, 2u, 0x76aull, 0x0ull);
    {   /* 00ada219 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada21bu, 2u, 0x46aull, 0x0ull);
    {   /* 00ada21b PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada21du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada21d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada220u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00ada220 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00ada223u, 1u, 0x50ull, 0x0ull);
    {   /* 00ada223 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada224u, 5u, 0xfff86e6fe8ull, 0x0ull);
    {   /* 00ada224 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xada229u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ada229u);
    s3_instruction(c, 0x00ada229u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada229 RET */
}
void fn_00ada22a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada22au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada22a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada22du, 3u, 0x20c183ull, 0x0ull);
    {   /* 00ada22d ADD ECX,0x20 */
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
    s3_instruction(c, 0x00ada230u, 5u, 0xff93a334e9ull, 0x0ull);
    c->eip = 0xada230u; recomp_jump(c, 0x414569u); return;  /* 00ada230 JMP 0x414569 */
}
void fn_00ada235(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada235u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada235 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada238u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00ada238 ADD ECX,0x28 */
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
    s3_instruction(c, 0x00ada23bu, 5u, 0xff92c09fe9ull, 0x0ull);
    c->eip = 0xada23bu; recomp_jump(c, 0x4062dfu); return;  /* 00ada23b JMP 0x4062df */
}
void fn_00ada240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada240u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00ada240 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada245u, 2u, 0x56aull, 0x0ull);
    {   /* 00ada245 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada247u, 2u, 0x46aull, 0x0ull);
    {   /* 00ada247 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada249u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada249 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada24cu, 3u, 0x2cc083ull, 0x0ull);
    {   /* 00ada24c ADD EAX,0x2c */
        uint32_t a_ = c->r[0], b_ = 0x2cu;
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
    s3_instruction(c, 0x00ada24fu, 1u, 0x50ull, 0x0ull);
    {   /* 00ada24f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada250u, 5u, 0xfff86e43e8ull, 0x0ull);
    {   /* 00ada250 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xada255u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ada255u);
    s3_instruction(c, 0x00ada255u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada255 RET */
}
void fn_00ada256(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada256u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00ada256 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada25bu, 2u, 0x56aull, 0x0ull);
    {   /* 00ada25b PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada25du, 2u, 0x46aull, 0x0ull);
    {   /* 00ada25d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada25fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada25f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada262u, 3u, 0x40c083ull, 0x0ull);
    {   /* 00ada262 ADD EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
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
    s3_instruction(c, 0x00ada265u, 1u, 0x50ull, 0x0ull);
    {   /* 00ada265 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada266u, 5u, 0xfff86e2de8ull, 0x0ull);
    {   /* 00ada266 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xada26bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ada26bu);
    s3_instruction(c, 0x00ada26bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada26b RET */
}
void fn_00ada26c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada26cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada26c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada26fu, 3u, 0x54c183ull, 0x0ull);
    {   /* 00ada26f ADD ECX,0x54 */
        uint32_t a_ = c->r[1], b_ = 0x54u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ada272u, 5u, 0xff92c068e9ull, 0x0ull);
    c->eip = 0xada272u; recomp_jump(c, 0x4062dfu); return;  /* 00ada272 JMP 0x4062df */
}
void fn_00ada277(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada277u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada277 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada27au, 3u, 0x58c183ull, 0x0ull);
    {   /* 00ada27a ADD ECX,0x58 */
        uint32_t a_ = c->r[1], b_ = 0x58u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ada27du, 5u, 0xff93a344e9ull, 0x0ull);
    c->eip = 0xada27du; recomp_jump(c, 0x4145c6u); return;  /* 00ada27d JMP 0x4145c6 */
}
void fn_00ada28c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada28cu, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ada28c PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada291u, 2u, 0x76aull, 0x0ull);
    {   /* 00ada291 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada293u, 2u, 0x46aull, 0x0ull);
    {   /* 00ada293 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada295u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada295 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada298u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00ada298 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00ada29bu, 1u, 0x50ull, 0x0ull);
    {   /* 00ada29b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada29cu, 5u, 0xfff86df7e8ull, 0x0ull);
    {   /* 00ada29c CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xada2a1u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ada2a1u);
    s3_instruction(c, 0x00ada2a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada2a1 RET */
}
void fn_00ada2a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada2a2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada2a2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada2a5u, 3u, 0x20c183ull, 0x0ull);
    {   /* 00ada2a5 ADD ECX,0x20 */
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
    s3_instruction(c, 0x00ada2a8u, 5u, 0xff93a2bce9ull, 0x0ull);
    c->eip = 0xada2a8u; recomp_jump(c, 0x414569u); return;  /* 00ada2a8 JMP 0x414569 */
}
void fn_00ada2ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada2adu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada2ad MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada2b0u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00ada2b0 ADD ECX,0x28 */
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
    s3_instruction(c, 0x00ada2b3u, 5u, 0xff92c027e9ull, 0x0ull);
    c->eip = 0xada2b3u; recomp_jump(c, 0x4062dfu); return;  /* 00ada2b3 JMP 0x4062df */
}
void fn_00ada2b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada2b8u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00ada2b8 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada2bdu, 2u, 0x56aull, 0x0ull);
    {   /* 00ada2bd PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada2bfu, 2u, 0x46aull, 0x0ull);
    {   /* 00ada2bf PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada2c1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada2c1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada2c4u, 3u, 0x2cc083ull, 0x0ull);
    {   /* 00ada2c4 ADD EAX,0x2c */
        uint32_t a_ = c->r[0], b_ = 0x2cu;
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
    s3_instruction(c, 0x00ada2c7u, 1u, 0x50ull, 0x0ull);
    {   /* 00ada2c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada2c8u, 5u, 0xfff86dcbe8ull, 0x0ull);
    {   /* 00ada2c8 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xada2cdu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ada2cdu);
    s3_instruction(c, 0x00ada2cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada2cd RET */
}
void fn_00ada2ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada2ceu, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00ada2ce PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada2d3u, 2u, 0x56aull, 0x0ull);
    {   /* 00ada2d3 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada2d5u, 2u, 0x46aull, 0x0ull);
    {   /* 00ada2d5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada2d7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada2d7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada2dau, 3u, 0x40c083ull, 0x0ull);
    {   /* 00ada2da ADD EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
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
    s3_instruction(c, 0x00ada2ddu, 1u, 0x50ull, 0x0ull);
    {   /* 00ada2dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada2deu, 5u, 0xfff86db5e8ull, 0x0ull);
    {   /* 00ada2de CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xada2e3u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ada2e3u);
    s3_instruction(c, 0x00ada2e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada2e3 RET */
}
void fn_00ada2e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada2e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada2e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada2e7u, 3u, 0x54c183ull, 0x0ull);
    {   /* 00ada2e7 ADD ECX,0x54 */
        uint32_t a_ = c->r[1], b_ = 0x54u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ada2eau, 5u, 0xff92bff0e9ull, 0x0ull);
    c->eip = 0xada2eau; recomp_jump(c, 0x4062dfu); return;  /* 00ada2ea JMP 0x4062df */
}
void fn_00ada2ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada2efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada2ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada2f2u, 3u, 0x58c183ull, 0x0ull);
    {   /* 00ada2f2 ADD ECX,0x58 */
        uint32_t a_ = c->r[1], b_ = 0x58u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ada2f5u, 5u, 0xff93a2cce9ull, 0x0ull);
    c->eip = 0xada2f5u; recomp_jump(c, 0x4145c6u); return;  /* 00ada2f5 JMP 0x4145c6 */
}
void fn_00ada304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada304u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ada304 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada309u, 2u, 0x36aull, 0x0ull);
    {   /* 00ada309 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada30bu, 2u, 0x46aull, 0x0ull);
    {   /* 00ada30b PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada30du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada30d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada310u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00ada310 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00ada313u, 1u, 0x50ull, 0x0ull);
    {   /* 00ada313 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada314u, 5u, 0xfff86d7fe8ull, 0x0ull);
    {   /* 00ada314 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xada319u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ada319u);
    s3_instruction(c, 0x00ada319u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada319 RET */
}
void fn_00ada324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada324u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ada324 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ada327u, 5u, 0xff93a23de9ull, 0x0ull);
    c->eip = 0xada327u; recomp_jump(c, 0x414569u); return;  /* 00ada327 JMP 0x414569 */
}
void fn_00ada32c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada32cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ada32c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada32fu, 5u, 0xff93a235e9ull, 0x0ull);
    c->eip = 0xada32fu; recomp_jump(c, 0x414569u); return;  /* 00ada32f JMP 0x414569 */
}
void fn_00ada334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada334u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ada334 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ada337u, 5u, 0xff93a22de9ull, 0x0ull);
    c->eip = 0xada337u; recomp_jump(c, 0x414569u); return;  /* 00ada337 JMP 0x414569 */
}
void fn_00ada33c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada33cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ada33c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada33fu, 5u, 0xff92831ae9ull, 0x0ull);
    c->eip = 0xada33fu; recomp_jump(c, 0x40265eu); return;  /* 00ada33f JMP 0x40265e */
}
void fn_00ada344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada344u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ada344 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada347u, 5u, 0xff928312e9ull, 0x0ull);
    c->eip = 0xada347u; recomp_jump(c, 0x40265eu); return;  /* 00ada347 JMP 0x40265e */
}
void fn_00ada34c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada34cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ada34c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ada34fu, 5u, 0xff9295cfe9ull, 0x0ull);
    c->eip = 0xada34fu; recomp_jump(c, 0x403923u); return;  /* 00ada34f JMP 0x403923 */
}
void fn_00ada354(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada354u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ada354 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ada357u, 5u, 0xff9295c7e9ull, 0x0ull);
    c->eip = 0xada357u; recomp_jump(c, 0x403923u); return;  /* 00ada357 JMP 0x403923 */
}
void fn_00ada35c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada35cu, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00ada35c LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00ada362u, 5u, 0xff9295bce9ull, 0x0ull);
    c->eip = 0xada362u; recomp_jump(c, 0x403923u); return;  /* 00ada362 JMP 0x403923 */
}
void fn_00ada367(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada367u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ada367 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ada36du, 5u, 0xff9295b1e9ull, 0x0ull);
    c->eip = 0xada36du; recomp_jump(c, 0x403923u); return;  /* 00ada36d JMP 0x403923 */
}
void fn_00ada372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada372u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00ada372 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00ada378u, 5u, 0xff9295a6e9ull, 0x0ull);
    c->eip = 0xada378u; recomp_jump(c, 0x403923u); return;  /* 00ada378 JMP 0x403923 */
}
void fn_00ada37d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada37du, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00ada37d LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00ada383u, 5u, 0xff92959be9ull, 0x0ull);
    c->eip = 0xada383u; recomp_jump(c, 0x403923u); return;  /* 00ada383 JMP 0x403923 */
}
void fn_00ada388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada388u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00ada388 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00ada38eu, 5u, 0xff929590e9ull, 0x0ull);
    c->eip = 0xada38eu; recomp_jump(c, 0x403923u); return;  /* 00ada38e JMP 0x403923 */
}
void fn_00ada393(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada393u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00ada393 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00ada399u, 5u, 0xff929585e9ull, 0x0ull);
    c->eip = 0xada399u; recomp_jump(c, 0x403923u); return;  /* 00ada399 JMP 0x403923 */
}
void fn_00ada39e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada39eu, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00ada39e LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00ada3a4u, 5u, 0xff92957ae9ull, 0x0ull);
    c->eip = 0xada3a4u; recomp_jump(c, 0x403923u); return;  /* 00ada3a4 JMP 0x403923 */
}
void fn_00ada3a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada3a9u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00ada3a9 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00ada3afu, 5u, 0xff92956fe9ull, 0x0ull);
    c->eip = 0xada3afu; recomp_jump(c, 0x403923u); return;  /* 00ada3af JMP 0x403923 */
}
void fn_00ada3b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada3b4u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00ada3b4 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00ada3bau, 5u, 0xff929564e9ull, 0x0ull);
    c->eip = 0xada3bau; recomp_jump(c, 0x403923u); return;  /* 00ada3ba JMP 0x403923 */
}
void fn_00ada3bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada3bfu, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00ada3bf LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00ada3c5u, 5u, 0xff929559e9ull, 0x0ull);
    c->eip = 0xada3c5u; recomp_jump(c, 0x403923u); return;  /* 00ada3c5 JMP 0x403923 */
}
void fn_00ada3ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada3cau, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ada3ca LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ada3d0u, 5u, 0xff92954ee9ull, 0x0ull);
    c->eip = 0xada3d0u; recomp_jump(c, 0x403923u); return;  /* 00ada3d0 JMP 0x403923 */
}
void fn_00ada3d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada3d5u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ada3d5 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ada3dbu, 5u, 0xff929543e9ull, 0x0ull);
    c->eip = 0xada3dbu; recomp_jump(c, 0x403923u); return;  /* 00ada3db JMP 0x403923 */
}
void fn_00ada3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada3e0u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ada3e0 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ada3e6u, 5u, 0xff929538e9ull, 0x0ull);
    c->eip = 0xada3e6u; recomp_jump(c, 0x403923u); return;  /* 00ada3e6 JMP 0x403923 */
}
void fn_00ada3eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada3ebu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ada3eb LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ada3f1u, 5u, 0xff92952de9ull, 0x0ull);
    c->eip = 0xada3f1u; recomp_jump(c, 0x403923u); return;  /* 00ada3f1 JMP 0x403923 */
}
void fn_00ada3f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada3f6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ada3f6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada3f9u, 5u, 0xff92bee1e9ull, 0x0ull);
    c->eip = 0xada3f9u; recomp_jump(c, 0x4062dfu); return;  /* 00ada3f9 JMP 0x4062df */
}
void fn_00ada3fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada3feu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ada3fe LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ada401u, 5u, 0xffa4e977e9ull, 0x0ull);
    c->eip = 0xada401u; recomp_jump(c, 0x528d7du); return;  /* 00ada401 JMP 0x528d7d */
}
void fn_00ada406(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada406u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ada406 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ada409u, 5u, 0xff92bed1e9ull, 0x0ull);
    c->eip = 0xada409u; recomp_jump(c, 0x4062dfu); return;  /* 00ada409 JMP 0x4062df */
}
void fn_00ada40e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada40eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ada40e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ada411u, 5u, 0xff92bec9e9ull, 0x0ull);
    c->eip = 0xada411u; recomp_jump(c, 0x4062dfu); return;  /* 00ada411 JMP 0x4062df */
}
void fn_00ada416(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada416u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ada416 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ada419u, 5u, 0xff92bec1e9ull, 0x0ull);
    c->eip = 0xada419u; recomp_jump(c, 0x4062dfu); return;  /* 00ada419 JMP 0x4062df */
}
void fn_00ada41e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada41eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ada41e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ada421u, 5u, 0xff92beb9e9ull, 0x0ull);
    c->eip = 0xada421u; recomp_jump(c, 0x4062dfu); return;  /* 00ada421 JMP 0x4062df */
}
void fn_00ada426(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada426u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ada426 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ada429u, 5u, 0xff92beb1e9ull, 0x0ull);
    c->eip = 0xada429u; recomp_jump(c, 0x4062dfu); return;  /* 00ada429 JMP 0x4062df */
}
void fn_00ada42e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada42eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ada42e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ada431u, 5u, 0xff92bea9e9ull, 0x0ull);
    c->eip = 0xada431u; recomp_jump(c, 0x4062dfu); return;  /* 00ada431 JMP 0x4062df */
}
void fn_00ada436(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada436u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ada436 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ada439u, 5u, 0xff9294e5e9ull, 0x0ull);
    c->eip = 0xada439u; recomp_jump(c, 0x403923u); return;  /* 00ada439 JMP 0x403923 */
}
void fn_00ada43e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada43eu, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ada43e LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ada444u, 5u, 0xff9294dae9ull, 0x0ull);
    c->eip = 0xada444u; recomp_jump(c, 0x403923u); return;  /* 00ada444 JMP 0x403923 */
}
void fn_00ada449(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada449u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ada449 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ada44cu, 5u, 0xff928f43e9ull, 0x0ull);
    c->eip = 0xada44cu; recomp_jump(c, 0x403394u); return;  /* 00ada44c JMP 0x403394 */
}
void fn_00ada451(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada451u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ada451 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ada454u, 5u, 0xff92be86e9ull, 0x0ull);
    c->eip = 0xada454u; recomp_jump(c, 0x4062dfu); return;  /* 00ada454 JMP 0x4062df */
}
void fn_00ada459(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada459u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ada459 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ada45cu, 5u, 0xff9294c2e9ull, 0x0ull);
    c->eip = 0xada45cu; recomp_jump(c, 0x403923u); return;  /* 00ada45c JMP 0x403923 */
}
void fn_00ada461(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada461u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ada461 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ada464u, 5u, 0xff9294bae9ull, 0x0ull);
    c->eip = 0xada464u; recomp_jump(c, 0x403923u); return;  /* 00ada464 JMP 0x403923 */
}
void fn_00ada469(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada469u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ada469 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ada46cu, 5u, 0xff9294b2e9ull, 0x0ull);
    c->eip = 0xada46cu; recomp_jump(c, 0x403923u); return;  /* 00ada46c JMP 0x403923 */
}
void fn_00ada471(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada471u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ada471 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ada477u, 5u, 0xff9294a7e9ull, 0x0ull);
    c->eip = 0xada477u; recomp_jump(c, 0x403923u); return;  /* 00ada477 JMP 0x403923 */
}
void fn_00ada47c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada47cu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ada47c LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ada482u, 5u, 0xff92949ce9ull, 0x0ull);
    c->eip = 0xada482u; recomp_jump(c, 0x403923u); return;  /* 00ada482 JMP 0x403923 */
}
void fn_00ada487(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada487u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ada487 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ada48du, 5u, 0xff929491e9ull, 0x0ull);
    c->eip = 0xada48du; recomp_jump(c, 0x403923u); return;  /* 00ada48d JMP 0x403923 */
}
void fn_00ada492(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada492u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ada492 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ada498u, 5u, 0xff929486e9ull, 0x0ull);
    c->eip = 0xada498u; recomp_jump(c, 0x403923u); return;  /* 00ada498 JMP 0x403923 */
}
void fn_00ada49d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada49du, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ada49d LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ada4a3u, 5u, 0xff92947be9ull, 0x0ull);
    c->eip = 0xada4a3u; recomp_jump(c, 0x403923u); return;  /* 00ada4a3 JMP 0x403923 */
}
void fn_00ada4b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada4b4u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ada4b4 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ada4b7u, 5u, 0xff92be23e9ull, 0x0ull);
    c->eip = 0xada4b7u; recomp_jump(c, 0x4062dfu); return;  /* 00ada4b7 JMP 0x4062df */
}
void fn_00ada4c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada4c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ada4c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada4cbu, 5u, 0xff92be0fe9ull, 0x0ull);
    c->eip = 0xada4cbu; recomp_jump(c, 0x4062dfu); return;  /* 00ada4cb JMP 0x4062df */
}
void fn_00ada4d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada4d0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ada4d0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ada4d3u, 5u, 0xff92be07e9ull, 0x0ull);
    c->eip = 0xada4d3u; recomp_jump(c, 0x4062dfu); return;  /* 00ada4d3 JMP 0x4062df */
}
void fn_00ada4d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada4d8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ada4d8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ada4dbu, 5u, 0xff92bdffe9ull, 0x0ull);
    c->eip = 0xada4dbu; recomp_jump(c, 0x4062dfu); return;  /* 00ada4db JMP 0x4062df */
}
void fn_00ada4e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada4e0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ada4e0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ada4e3u, 5u, 0xff92bdf7e9ull, 0x0ull);
    c->eip = 0xada4e3u; recomp_jump(c, 0x4062dfu); return;  /* 00ada4e3 JMP 0x4062df */
}
void fn_00ada4e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada4e8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ada4e8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ada4ebu, 5u, 0xff92bdefe9ull, 0x0ull);
    c->eip = 0xada4ebu; recomp_jump(c, 0x4062dfu); return;  /* 00ada4eb JMP 0x4062df */
}
void fn_00ada4f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada4f0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ada4f0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ada4f3u, 5u, 0xff92bde7e9ull, 0x0ull);
    c->eip = 0xada4f3u; recomp_jump(c, 0x4062dfu); return;  /* 00ada4f3 JMP 0x4062df */
}
void fn_00ada504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada504u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ada504 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada507u, 5u, 0xff92bdd3e9ull, 0x0ull);
    c->eip = 0xada507u; recomp_jump(c, 0x4062dfu); return;  /* 00ada507 JMP 0x4062df */
}
void fn_00ada518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada518u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ada518 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ada51bu, 5u, 0xff97ccf4e9ull, 0x0ull);
    c->eip = 0xada51bu; recomp_jump(c, 0x457214u); return;  /* 00ada51b JMP 0x457214 */
}
void fn_00ada520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada520u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ada520 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ada523u, 5u, 0xff928136e9ull, 0x0ull);
    c->eip = 0xada523u; recomp_jump(c, 0x40265eu); return;  /* 00ada523 JMP 0x40265e */
}
void fn_00ada528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada528u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ada528 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ada52bu, 5u, 0xffe2ef8ee9ull, 0x0ull);
    c->eip = 0xada52bu; recomp_jump(c, 0x9094beu); return;  /* 00ada52b JMP 0x9094be */
}
void fn_00ada530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada530u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ada530 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada533u, 5u, 0xff97ccdce9ull, 0x0ull);
    c->eip = 0xada533u; recomp_jump(c, 0x457214u); return;  /* 00ada533 JMP 0x457214 */
}
void fn_00ada538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada538u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ada538 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ada53bu, 5u, 0xff92811ee9ull, 0x0ull);
    c->eip = 0xada53bu; recomp_jump(c, 0x40265eu); return;  /* 00ada53b JMP 0x40265e */
}
void fn_00ada540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada540u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ada540 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ada543u, 5u, 0xff92bd97e9ull, 0x0ull);
    c->eip = 0xada543u; recomp_jump(c, 0x4062dfu); return;  /* 00ada543 JMP 0x4062df */
}
void fn_00ada554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada554u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ada554 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ada557u, 5u, 0xffe2ef62e9ull, 0x0ull);
    c->eip = 0xada557u; recomp_jump(c, 0x9094beu); return;  /* 00ada557 JMP 0x9094be */
}
void fn_00ada55c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada55cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ada55c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada55fu, 5u, 0xff92bd7be9ull, 0x0ull);
    c->eip = 0xada55fu; recomp_jump(c, 0x4062dfu); return;  /* 00ada55f JMP 0x4062df */
}
void fn_00ada564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada564u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ada564 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ada567u, 5u, 0xff92bd73e9ull, 0x0ull);
    c->eip = 0xada567u; recomp_jump(c, 0x4062dfu); return;  /* 00ada567 JMP 0x4062df */
}
void fn_00ada56c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada56cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ada56c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ada56fu, 5u, 0xff92bd6be9ull, 0x0ull);
    c->eip = 0xada56fu; recomp_jump(c, 0x4062dfu); return;  /* 00ada56f JMP 0x4062df */
}
void fn_00ada580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada580u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ada580 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada583u, 5u, 0xff92808ae8ull, 0x0ull);
    {   /* 00ada583 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xada588u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ada588u);
    s3_instruction(c, 0x00ada588u, 1u, 0x59ull, 0x0ull);
    {   /* 00ada588 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ada589u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada589 RET */
}
void fn_00ada594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada594u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ada594 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada597u, 5u, 0xff93a02ae9ull, 0x0ull);
    c->eip = 0xada597u; recomp_jump(c, 0x4145c6u); return;  /* 00ada597 JMP 0x4145c6 */
}
void fn_00ada59c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada59cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ada59c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ada59fu, 5u, 0xff939f99e9ull, 0x0ull);
    c->eip = 0xada59fu; recomp_jump(c, 0x41453du); return;  /* 00ada59f JMP 0x41453d */
}
void fn_00ada5a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada5a4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ada5a4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ada5a7u, 5u, 0xff939f91e9ull, 0x0ull);
    c->eip = 0xada5a7u; recomp_jump(c, 0x41453du); return;  /* 00ada5a7 JMP 0x41453d */
}
void fn_00ada5ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada5acu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ada5ac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ada5afu, 5u, 0xff939f89e9ull, 0x0ull);
    c->eip = 0xada5afu; recomp_jump(c, 0x41453du); return;  /* 00ada5af JMP 0x41453d */
}
void fn_00ada5b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada5b4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ada5b4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ada5b7u, 5u, 0xff929367e9ull, 0x0ull);
    c->eip = 0xada5b7u; recomp_jump(c, 0x403923u); return;  /* 00ada5b7 JMP 0x403923 */
}
void fn_00ada5bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada5bcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ada5bc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ada5bfu, 5u, 0xff939f79e9ull, 0x0ull);
    c->eip = 0xada5bfu; recomp_jump(c, 0x41453du); return;  /* 00ada5bf JMP 0x41453d */
}
void fn_00ada5c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada5c4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ada5c4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ada5c7u, 5u, 0xff939f71e9ull, 0x0ull);
    c->eip = 0xada5c7u; recomp_jump(c, 0x41453du); return;  /* 00ada5c7 JMP 0x41453d */
}
void fn_00ada5cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada5ccu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ada5cc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ada5cfu, 5u, 0xff92934fe9ull, 0x0ull);
    c->eip = 0xada5cfu; recomp_jump(c, 0x403923u); return;  /* 00ada5cf JMP 0x403923 */
}
void fn_00ada5d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada5d4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ada5d4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ada5d7u, 5u, 0xff929347e9ull, 0x0ull);
    c->eip = 0xada5d7u; recomp_jump(c, 0x403923u); return;  /* 00ada5d7 JMP 0x403923 */
}
void fn_00ada5dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada5dcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ada5dc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ada5dfu, 5u, 0xff939f59e9ull, 0x0ull);
    c->eip = 0xada5dfu; recomp_jump(c, 0x41453du); return;  /* 00ada5df JMP 0x41453d */
}
void fn_00ada5e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada5e4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ada5e4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ada5e7u, 5u, 0xff929337e9ull, 0x0ull);
    c->eip = 0xada5e7u; recomp_jump(c, 0x403923u); return;  /* 00ada5e7 JMP 0x403923 */
}
void fn_00ada5ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada5ecu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ada5ec LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ada5efu, 5u, 0xff92932fe9ull, 0x0ull);
    c->eip = 0xada5efu; recomp_jump(c, 0x403923u); return;  /* 00ada5ef JMP 0x403923 */
}
void fn_00ada600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada600u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ada600 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada603u, 5u, 0xff92800ae8ull, 0x0ull);
    {   /* 00ada603 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xada608u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ada608u);
    s3_instruction(c, 0x00ada608u, 1u, 0x59ull, 0x0ull);
    {   /* 00ada608 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ada609u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada609 RET */
}
void fn_00ada614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada614u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ada614 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada617u, 5u, 0xff939faae9ull, 0x0ull);
    c->eip = 0xada617u; recomp_jump(c, 0x4145c6u); return;  /* 00ada617 JMP 0x4145c6 */
}
void fn_00ada628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada628u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ada628 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ada62bu, 5u, 0xff94b50de9ull, 0x0ull);
    c->eip = 0xada62bu; recomp_jump(c, 0x425b3du); return;  /* 00ada62b JMP 0x425b3d */
}
void fn_00ada630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada630u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ada630 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ada633u, 5u, 0xff928026e9ull, 0x0ull);
    c->eip = 0xada633u; recomp_jump(c, 0x40265eu); return;  /* 00ada633 JMP 0x40265e */
}
void fn_00ada638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada638u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ada638 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada63bu, 5u, 0xff927fd2e8ull, 0x0ull);
    {   /* 00ada63b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xada640u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ada640u);
    s3_instruction(c, 0x00ada640u, 1u, 0x59ull, 0x0ull);
    {   /* 00ada640 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ada641u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada641 RET */
}
void fn_00ada642(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada642u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ada642 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ada645u, 5u, 0xff928014e9ull, 0x0ull);
    c->eip = 0xada645u; recomp_jump(c, 0x40265eu); return;  /* 00ada645 JMP 0x40265e */
}
void fn_00ada64a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada64au, 3u, 0x1075ffull, 0x0ull);
    {   /* 00ada64a PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada64du, 5u, 0xff927fc0e8ull, 0x0ull);
    {   /* 00ada64d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xada652u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ada652u);
    s3_instruction(c, 0x00ada652u, 1u, 0x59ull, 0x0ull);
    {   /* 00ada652 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ada653u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada653 RET */
}
void fn_00ada654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada654u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ada654 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ada657u, 5u, 0xff928002e9ull, 0x0ull);
    c->eip = 0xada657u; recomp_jump(c, 0x40265eu); return;  /* 00ada657 JMP 0x40265e */
}
void fn_00ada65c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada65cu, 3u, 0x1475ffull, 0x0ull);
    {   /* 00ada65c PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada65fu, 5u, 0xff927faee8ull, 0x0ull);
    {   /* 00ada65f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xada664u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ada664u);
    s3_instruction(c, 0x00ada664u, 1u, 0x59ull, 0x0ull);
    {   /* 00ada664 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ada665u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada665 RET */
}
void fn_00ada670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada670u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ada670 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ada673u, 5u, 0xff94b4c5e9ull, 0x0ull);
    c->eip = 0xada673u; recomp_jump(c, 0x425b3du); return;  /* 00ada673 JMP 0x425b3d */
}
void fn_00ada678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada678u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ada678 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ada67bu, 5u, 0xff927fdee9ull, 0x0ull);
    c->eip = 0xada67bu; recomp_jump(c, 0x40265eu); return;  /* 00ada67b JMP 0x40265e */
}
void fn_00ada680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada680u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ada680 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada683u, 5u, 0xff927f8ae8ull, 0x0ull);
    {   /* 00ada683 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xada688u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ada688u);
    s3_instruction(c, 0x00ada688u, 1u, 0x59ull, 0x0ull);
    {   /* 00ada688 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ada689u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada689 RET */
}
void fn_00ada68a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada68au, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ada68a LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ada68du, 5u, 0xff927fcce9ull, 0x0ull);
    c->eip = 0xada68du; recomp_jump(c, 0x40265eu); return;  /* 00ada68d JMP 0x40265e */
}
void fn_00ada692(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada692u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00ada692 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada695u, 5u, 0xff927f78e8ull, 0x0ull);
    {   /* 00ada695 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xada69au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ada69au);
    s3_instruction(c, 0x00ada69au, 1u, 0x59ull, 0x0ull);
    {   /* 00ada69a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ada69bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada69b RET */
}
void fn_00ada69c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada69cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ada69c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ada69fu, 5u, 0xff927fbae9ull, 0x0ull);
    c->eip = 0xada69fu; recomp_jump(c, 0x40265eu); return;  /* 00ada69f JMP 0x40265e */
}
void fn_00ada6a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada6a4u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00ada6a4 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ada6a7u, 5u, 0xff927f66e8ull, 0x0ull);
    {   /* 00ada6a7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xada6acu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ada6acu);
    s3_instruction(c, 0x00ada6acu, 1u, 0x59ull, 0x0ull);
    {   /* 00ada6ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ada6adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ada6ad RET */
}
void fn_00ada6b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada6b8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ada6b8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ada6bbu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ada6bb ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ada6beu, 5u, 0xffe51bafe9ull, 0x0ull);
    c->eip = 0xada6beu; recomp_jump(c, 0x92c272u); return;  /* 00ada6be JMP 0x92c272 */
}
void fn_00ada6c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada6c3u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ada6c3 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ada6c6u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ada6c6 ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ada6ccu, 5u, 0xffe46c0be9ull, 0x0ull);
    c->eip = 0xada6ccu; recomp_jump(c, 0x9212dcu); return;  /* 00ada6cc JMP 0x9212dc */
}
void fn_00ada6d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada6d1u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ada6d1 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ada6d4u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ada6d4 ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ada6dau, 5u, 0xff939e8ae9ull, 0x0ull);
    c->eip = 0xada6dau; recomp_jump(c, 0x414569u); return;  /* 00ada6da JMP 0x414569 */
}
void fn_00ada6df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada6dfu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ada6df MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ada6e2u, 6u, 0x5b4c181ull, 0x0ull);
    {   /* 00ada6e2 ADD ECX,0x5b4 */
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
    s3_instruction(c, 0x00ada6e8u, 5u, 0xff939e7ce9ull, 0x0ull);
    c->eip = 0xada6e8u; recomp_jump(c, 0x414569u); return;  /* 00ada6e8 JMP 0x414569 */
}
void fn_00ada6ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada6edu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ada6ed MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ada6f0u, 6u, 0x5b8c181ull, 0x0ull);
    {   /* 00ada6f0 ADD ECX,0x5b8 */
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
    s3_instruction(c, 0x00ada6f6u, 5u, 0xff939e6ee9ull, 0x0ull);
    c->eip = 0xada6f6u; recomp_jump(c, 0x414569u); return;  /* 00ada6f6 JMP 0x414569 */
}
void fn_00ada6fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada6fbu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ada6fb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ada6feu, 6u, 0x5bcc181ull, 0x0ull);
    {   /* 00ada6fe ADD ECX,0x5bc */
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
    s3_instruction(c, 0x00ada704u, 5u, 0xff939e60e9ull, 0x0ull);
    c->eip = 0xada704u; recomp_jump(c, 0x414569u); return;  /* 00ada704 JMP 0x414569 */
}
void fn_00ada709(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada709u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ada709 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ada70cu, 6u, 0x5c0c181ull, 0x0ull);
    {   /* 00ada70c ADD ECX,0x5c0 */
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
    s3_instruction(c, 0x00ada712u, 5u, 0xff939e52e9ull, 0x0ull);
    c->eip = 0xada712u; recomp_jump(c, 0x414569u); return;  /* 00ada712 JMP 0x414569 */
}
void fn_00ada717(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada717u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ada717 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ada71au, 6u, 0x5c4c181ull, 0x0ull);
    {   /* 00ada71a ADD ECX,0x5c4 */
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
    s3_instruction(c, 0x00ada720u, 5u, 0xff939e44e9ull, 0x0ull);
    c->eip = 0xada720u; recomp_jump(c, 0x414569u); return;  /* 00ada720 JMP 0x414569 */
}
void fn_00ada725(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada725u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ada725 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ada728u, 6u, 0x5c8c181ull, 0x0ull);
    {   /* 00ada728 ADD ECX,0x5c8 */
        uint32_t a_ = c->r[1], b_ = 0x5c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ada72eu, 5u, 0xff939e36e9ull, 0x0ull);
    c->eip = 0xada72eu; recomp_jump(c, 0x414569u); return;  /* 00ada72e JMP 0x414569 */
}
void fn_00ada733(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada733u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ada733 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ada736u, 6u, 0x5ccc181ull, 0x0ull);
    {   /* 00ada736 ADD ECX,0x5cc */
        uint32_t a_ = c->r[1], b_ = 0x5ccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ada73cu, 5u, 0xff939e28e9ull, 0x0ull);
    c->eip = 0xada73cu; recomp_jump(c, 0x414569u); return;  /* 00ada73c JMP 0x414569 */
}
void fn_00ada741(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada741u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ada741 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ada744u, 6u, 0x5d0c181ull, 0x0ull);
    {   /* 00ada744 ADD ECX,0x5d0 */
        uint32_t a_ = c->r[1], b_ = 0x5d0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ada74au, 5u, 0xff939e1ae9ull, 0x0ull);
    c->eip = 0xada74au; recomp_jump(c, 0x414569u); return;  /* 00ada74a JMP 0x414569 */
}
void fn_00ada74f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada74fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ada74f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ada752u, 6u, 0x5d4c181ull, 0x0ull);
    {   /* 00ada752 ADD ECX,0x5d4 */
        uint32_t a_ = c->r[1], b_ = 0x5d4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ada758u, 5u, 0xff939e0ce9ull, 0x0ull);
    c->eip = 0xada758u; recomp_jump(c, 0x414569u); return;  /* 00ada758 JMP 0x414569 */
}
void fn_00ada75d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada75du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ada75d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ada760u, 6u, 0x5d8c181ull, 0x0ull);
    {   /* 00ada760 ADD ECX,0x5d8 */
        uint32_t a_ = c->r[1], b_ = 0x5d8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ada766u, 5u, 0xff939dfee9ull, 0x0ull);
    c->eip = 0xada766u; recomp_jump(c, 0x414569u); return;  /* 00ada766 JMP 0x414569 */
}
void fn_00ada76b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada76bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ada76b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ada76eu, 6u, 0x5dcc181ull, 0x0ull);
    {   /* 00ada76e ADD ECX,0x5dc */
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
    s3_instruction(c, 0x00ada774u, 5u, 0xff939df0e9ull, 0x0ull);
    c->eip = 0xada774u; recomp_jump(c, 0x414569u); return;  /* 00ada774 JMP 0x414569 */
}
void fn_00ada779(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada779u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ada779 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ada77cu, 5u, 0xff9291a2e9ull, 0x0ull);
    c->eip = 0xada77cu; recomp_jump(c, 0x403923u); return;  /* 00ada77c JMP 0x403923 */
}
void fn_00ada781(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada781u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ada781 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ada784u, 5u, 0xff92919ae9ull, 0x0ull);
    c->eip = 0xada784u; recomp_jump(c, 0x403923u); return;  /* 00ada784 JMP 0x403923 */
}
void fn_00ada789(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada789u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ada789 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ada78cu, 5u, 0xff928c03e9ull, 0x0ull);
    c->eip = 0xada78cu; recomp_jump(c, 0x403394u); return;  /* 00ada78c JMP 0x403394 */
}
void fn_00ada791(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada791u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ada791 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ada794u, 5u, 0xff92918ae9ull, 0x0ull);
    c->eip = 0xada794u; recomp_jump(c, 0x403923u); return;  /* 00ada794 JMP 0x403923 */
}
void fn_00ada799(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada799u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ada799 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada79cu, 5u, 0xff927e8de9ull, 0x0ull);
    c->eip = 0xada79cu; recomp_jump(c, 0x40262eu); return;  /* 00ada79c JMP 0x40262e */
}
void fn_00ada7a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada7a1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ada7a1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ada7a4u, 5u, 0xff928bebe9ull, 0x0ull);
    c->eip = 0xada7a4u; recomp_jump(c, 0x403394u); return;  /* 00ada7a4 JMP 0x403394 */
}
void fn_00ada7a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada7a9u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ada7a9 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ada7acu, 5u, 0xff929172e9ull, 0x0ull);
    c->eip = 0xada7acu; recomp_jump(c, 0x403923u); return;  /* 00ada7ac JMP 0x403923 */
}
void fn_00ada7b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada7b1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ada7b1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ada7b4u, 5u, 0xff928bdbe9ull, 0x0ull);
    c->eip = 0xada7b4u; recomp_jump(c, 0x403394u); return;  /* 00ada7b4 JMP 0x403394 */
}
void fn_00ada7b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada7b9u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ada7b9 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ada7bcu, 5u, 0xff929162e9ull, 0x0ull);
    c->eip = 0xada7bcu; recomp_jump(c, 0x403923u); return;  /* 00ada7bc JMP 0x403923 */
}
void fn_00ada7c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada7c1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ada7c1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ada7c4u, 5u, 0xff928bcbe9ull, 0x0ull);
    c->eip = 0xada7c4u; recomp_jump(c, 0x403394u); return;  /* 00ada7c4 JMP 0x403394 */
}
void fn_00ada7c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada7c9u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ada7c9 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ada7ccu, 5u, 0xff929152e9ull, 0x0ull);
    c->eip = 0xada7ccu; recomp_jump(c, 0x403923u); return;  /* 00ada7cc JMP 0x403923 */
}
void fn_00ada7d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada7d1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ada7d1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ada7d4u, 5u, 0xff928bbbe9ull, 0x0ull);
    c->eip = 0xada7d4u; recomp_jump(c, 0x403394u); return;  /* 00ada7d4 JMP 0x403394 */
}
void fn_00ada7d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada7d9u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ada7d9 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ada7dcu, 5u, 0xff929142e9ull, 0x0ull);
    c->eip = 0xada7dcu; recomp_jump(c, 0x403923u); return;  /* 00ada7dc JMP 0x403923 */
}
void fn_00ada7e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada7e1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ada7e1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ada7e4u, 5u, 0xff928babe9ull, 0x0ull);
    c->eip = 0xada7e4u; recomp_jump(c, 0x403394u); return;  /* 00ada7e4 JMP 0x403394 */
}
void fn_00ada7e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada7e9u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ada7e9 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ada7ecu, 5u, 0xff929132e9ull, 0x0ull);
    c->eip = 0xada7ecu; recomp_jump(c, 0x403923u); return;  /* 00ada7ec JMP 0x403923 */
}
void fn_00ada7f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada7f1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ada7f1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ada7f4u, 5u, 0xff928b9be9ull, 0x0ull);
    c->eip = 0xada7f4u; recomp_jump(c, 0x403394u); return;  /* 00ada7f4 JMP 0x403394 */
}
void fn_00ada7f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada7f9u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ada7f9 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ada7fcu, 5u, 0xff929122e9ull, 0x0ull);
    c->eip = 0xada7fcu; recomp_jump(c, 0x403923u); return;  /* 00ada7fc JMP 0x403923 */
}
void fn_00ada801(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada801u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ada801 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ada804u, 5u, 0xff928b8be9ull, 0x0ull);
    c->eip = 0xada804u; recomp_jump(c, 0x403394u); return;  /* 00ada804 JMP 0x403394 */
}
void fn_00ada809(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada809u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ada809 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ada80cu, 5u, 0xff929112e9ull, 0x0ull);
    c->eip = 0xada80cu; recomp_jump(c, 0x403923u); return;  /* 00ada80c JMP 0x403923 */
}
void fn_00ada811(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada811u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ada811 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ada814u, 5u, 0xff928b7be9ull, 0x0ull);
    c->eip = 0xada814u; recomp_jump(c, 0x403394u); return;  /* 00ada814 JMP 0x403394 */
}
void fn_00ada819(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada819u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ada819 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ada81cu, 5u, 0xff929102e9ull, 0x0ull);
    c->eip = 0xada81cu; recomp_jump(c, 0x403923u); return;  /* 00ada81c JMP 0x403923 */
}
void fn_00ada821(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada821u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ada821 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ada824u, 5u, 0xff928b6be9ull, 0x0ull);
    c->eip = 0xada824u; recomp_jump(c, 0x403394u); return;  /* 00ada824 JMP 0x403394 */
}
void fn_00ada829(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada829u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ada829 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ada82cu, 5u, 0xff9290f2e9ull, 0x0ull);
    c->eip = 0xada82cu; recomp_jump(c, 0x403923u); return;  /* 00ada82c JMP 0x403923 */
}
void fn_00ada831(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada831u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ada831 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ada834u, 5u, 0xff928b5be9ull, 0x0ull);
    c->eip = 0xada834u; recomp_jump(c, 0x403394u); return;  /* 00ada834 JMP 0x403394 */
}
void fn_00ada839(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada839u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ada839 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ada83cu, 5u, 0xff9290e2e9ull, 0x0ull);
    c->eip = 0xada83cu; recomp_jump(c, 0x403923u); return;  /* 00ada83c JMP 0x403923 */
}
void fn_00ada841(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada841u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ada841 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ada844u, 5u, 0xff928b4be9ull, 0x0ull);
    c->eip = 0xada844u; recomp_jump(c, 0x403394u); return;  /* 00ada844 JMP 0x403394 */
}
void fn_00ada849(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada849u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ada849 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ada84cu, 5u, 0xff9290d2e9ull, 0x0ull);
    c->eip = 0xada84cu; recomp_jump(c, 0x403923u); return;  /* 00ada84c JMP 0x403923 */
}
void fn_00ada851(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada851u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ada851 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ada854u, 5u, 0xff928b3be9ull, 0x0ull);
    c->eip = 0xada854u; recomp_jump(c, 0x403394u); return;  /* 00ada854 JMP 0x403394 */
}
void fn_00ada859(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada859u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ada859 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ada85cu, 5u, 0xff9290c2e9ull, 0x0ull);
    c->eip = 0xada85cu; recomp_jump(c, 0x403923u); return;  /* 00ada85c JMP 0x403923 */
}
void fn_00ada861(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada861u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ada861 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ada864u, 5u, 0xff928b2be9ull, 0x0ull);
    c->eip = 0xada864u; recomp_jump(c, 0x403394u); return;  /* 00ada864 JMP 0x403394 */
}
void fn_00ada869(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada869u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ada869 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ada86cu, 5u, 0xff9290b2e9ull, 0x0ull);
    c->eip = 0xada86cu; recomp_jump(c, 0x403923u); return;  /* 00ada86c JMP 0x403923 */
}
void fn_00ada87c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada87cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada87c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada87fu, 5u, 0xffe519eee9ull, 0x0ull);
    c->eip = 0xada87fu; recomp_jump(c, 0x92c272u); return;  /* 00ada87f JMP 0x92c272 */
}
void fn_00ada884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada884u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada884 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada887u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ada887 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ada88au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada88a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada88du, 5u, 0x5a805ull, 0x0ull);
    {   /* 00ada88d ADD EAX,0x5a8 */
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
    s3_instruction(c, 0x00ada892u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ada892 NEG ECX */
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
    s3_instruction(c, 0x00ada894u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ada894 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ada896u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ada896 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ada898u, 5u, 0xffe46a3fe9ull, 0x0ull);
    c->eip = 0xada898u; recomp_jump(c, 0x9212dcu); return;  /* 00ada898 JMP 0x9212dc */
}
void fn_00ada89d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada89du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada89d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada8a0u, 6u, 0x5a8c181ull, 0x0ull);
    {   /* 00ada8a0 ADD ECX,0x5a8 */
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
    s3_instruction(c, 0x00ada8a6u, 5u, 0xff939cbee9ull, 0x0ull);
    c->eip = 0xada8a6u; recomp_jump(c, 0x414569u); return;  /* 00ada8a6 JMP 0x414569 */
}
void fn_00ada8ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada8abu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada8ab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada8aeu, 6u, 0x5acc181ull, 0x0ull);
    {   /* 00ada8ae ADD ECX,0x5ac */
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
    s3_instruction(c, 0x00ada8b4u, 5u, 0xff939cb0e9ull, 0x0ull);
    c->eip = 0xada8b4u; recomp_jump(c, 0x414569u); return;  /* 00ada8b4 JMP 0x414569 */
}
void fn_00ada8b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada8b9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada8b9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada8bcu, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ada8bc ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ada8c2u, 5u, 0xff939ca2e9ull, 0x0ull);
    c->eip = 0xada8c2u; recomp_jump(c, 0x414569u); return;  /* 00ada8c2 JMP 0x414569 */
}
void fn_00ada8c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada8c7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada8c7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada8cau, 6u, 0x5b4c181ull, 0x0ull);
    {   /* 00ada8ca ADD ECX,0x5b4 */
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
    s3_instruction(c, 0x00ada8d0u, 5u, 0xff939c94e9ull, 0x0ull);
    c->eip = 0xada8d0u; recomp_jump(c, 0x414569u); return;  /* 00ada8d0 JMP 0x414569 */
}
void fn_00ada8d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada8d5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada8d5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada8d8u, 6u, 0x5b8c181ull, 0x0ull);
    {   /* 00ada8d8 ADD ECX,0x5b8 */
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
    s3_instruction(c, 0x00ada8deu, 5u, 0xff939c86e9ull, 0x0ull);
    c->eip = 0xada8deu; recomp_jump(c, 0x414569u); return;  /* 00ada8de JMP 0x414569 */
}
void fn_00ada8e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada8e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada8e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada8e6u, 6u, 0x5bcc181ull, 0x0ull);
    {   /* 00ada8e6 ADD ECX,0x5bc */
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
    s3_instruction(c, 0x00ada8ecu, 5u, 0xff939c78e9ull, 0x0ull);
    c->eip = 0xada8ecu; recomp_jump(c, 0x414569u); return;  /* 00ada8ec JMP 0x414569 */
}
void fn_00ada8f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada8f1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada8f1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada8f4u, 6u, 0x5c0c181ull, 0x0ull);
    {   /* 00ada8f4 ADD ECX,0x5c0 */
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
    s3_instruction(c, 0x00ada8fau, 5u, 0xff939c6ae9ull, 0x0ull);
    c->eip = 0xada8fau; recomp_jump(c, 0x414569u); return;  /* 00ada8fa JMP 0x414569 */
}
void fn_00ada8ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada8ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada8ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada902u, 6u, 0x5c4c181ull, 0x0ull);
    {   /* 00ada902 ADD ECX,0x5c4 */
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
    s3_instruction(c, 0x00ada908u, 5u, 0xff939c5ce9ull, 0x0ull);
    c->eip = 0xada908u; recomp_jump(c, 0x414569u); return;  /* 00ada908 JMP 0x414569 */
}
void fn_00ada90d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada90du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada90d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada910u, 6u, 0x5c8c181ull, 0x0ull);
    {   /* 00ada910 ADD ECX,0x5c8 */
        uint32_t a_ = c->r[1], b_ = 0x5c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ada916u, 5u, 0xff939c4ee9ull, 0x0ull);
    c->eip = 0xada916u; recomp_jump(c, 0x414569u); return;  /* 00ada916 JMP 0x414569 */
}
void fn_00ada91b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada91bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada91b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada91eu, 6u, 0x5ccc181ull, 0x0ull);
    {   /* 00ada91e ADD ECX,0x5cc */
        uint32_t a_ = c->r[1], b_ = 0x5ccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ada924u, 5u, 0xff939c40e9ull, 0x0ull);
    c->eip = 0xada924u; recomp_jump(c, 0x414569u); return;  /* 00ada924 JMP 0x414569 */
}
void fn_00ada929(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada929u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ada929 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada92cu, 6u, 0x5d0c181ull, 0x0ull);
    {   /* 00ada92c ADD ECX,0x5d0 */
        uint32_t a_ = c->r[1], b_ = 0x5d0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ada932u, 5u, 0xff939c32e9ull, 0x0ull);
    c->eip = 0xada932u; recomp_jump(c, 0x414569u); return;  /* 00ada932 JMP 0x414569 */
}
void fn_00ada944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada944u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ada944 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ada947u, 5u, 0xff94db4ce9ull, 0x0ull);
    c->eip = 0xada947u; recomp_jump(c, 0x428498u); return;  /* 00ada947 JMP 0x428498 */
}
void fn_00ada94c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada94cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ada94c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ada94fu, 5u, 0xff92b98be9ull, 0x0ull);
    c->eip = 0xada94fu; recomp_jump(c, 0x4062dfu); return;  /* 00ada94f JMP 0x4062df */
}
void fn_00ada954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada954u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ada954 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ada957u, 5u, 0xff92b983e9ull, 0x0ull);
    c->eip = 0xada957u; recomp_jump(c, 0x4062dfu); return;  /* 00ada957 JMP 0x4062df */
}
void fn_00ada95c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada95cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ada95c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ada95fu, 5u, 0xff928fbfe9ull, 0x0ull);
    c->eip = 0xada95fu; recomp_jump(c, 0x403923u); return;  /* 00ada95f JMP 0x403923 */
}
void fn_00ada964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada964u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ada964 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ada967u, 5u, 0xff928a28e9ull, 0x0ull);
    c->eip = 0xada967u; recomp_jump(c, 0x403394u); return;  /* 00ada967 JMP 0x403394 */
}
void fn_00ada978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada978u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ada978 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ada97bu, 5u, 0xff94db18e9ull, 0x0ull);
    c->eip = 0xada97bu; recomp_jump(c, 0x428498u); return;  /* 00ada97b JMP 0x428498 */
}
void fn_00ada980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada980u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ada980 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ada983u, 5u, 0xff94db10e9ull, 0x0ull);
    c->eip = 0xada983u; recomp_jump(c, 0x428498u); return;  /* 00ada983 JMP 0x428498 */
}
void fn_00ada988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada988u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ada988 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ada98bu, 5u, 0xff939bd9e9ull, 0x0ull);
    c->eip = 0xada98bu; recomp_jump(c, 0x414569u); return;  /* 00ada98b JMP 0x414569 */
}
void fn_00ada990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada990u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ada990 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ada993u, 5u, 0xff928f8be9ull, 0x0ull);
    c->eip = 0xada993u; recomp_jump(c, 0x403923u); return;  /* 00ada993 JMP 0x403923 */
}
void fn_00ada998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada998u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ada998 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ada99bu, 5u, 0xff928f83e9ull, 0x0ull);
    c->eip = 0xada99bu; recomp_jump(c, 0x403923u); return;  /* 00ada99b JMP 0x403923 */
}
void fn_00ada9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada9a0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ada9a0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ada9a3u, 5u, 0xff928f7be9ull, 0x0ull);
    c->eip = 0xada9a3u; recomp_jump(c, 0x403923u); return;  /* 00ada9a3 JMP 0x403923 */
}
void fn_00ada9a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada9a8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ada9a8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ada9abu, 5u, 0xff928f73e9ull, 0x0ull);
    c->eip = 0xada9abu; recomp_jump(c, 0x403923u); return;  /* 00ada9ab JMP 0x403923 */
}
void fn_00ada9b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada9b0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ada9b0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ada9b3u, 5u, 0xff928f6be9ull, 0x0ull);
    c->eip = 0xada9b3u; recomp_jump(c, 0x403923u); return;  /* 00ada9b3 JMP 0x403923 */
}
void fn_00ada9b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada9b8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ada9b8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ada9bbu, 5u, 0xff928f63e9ull, 0x0ull);
    c->eip = 0xada9bbu; recomp_jump(c, 0x403923u); return;  /* 00ada9bb JMP 0x403923 */
}
void fn_00ada9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada9c0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ada9c0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ada9c3u, 5u, 0xff928f5be9ull, 0x0ull);
    c->eip = 0xada9c3u; recomp_jump(c, 0x403923u); return;  /* 00ada9c3 JMP 0x403923 */
}
void fn_00ada9c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada9c8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ada9c8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ada9cbu, 5u, 0xff928f53e9ull, 0x0ull);
    c->eip = 0xada9cbu; recomp_jump(c, 0x403923u); return;  /* 00ada9cb JMP 0x403923 */
}
void fn_00ada9d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada9d0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ada9d0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ada9d3u, 5u, 0xff928f4be9ull, 0x0ull);
    c->eip = 0xada9d3u; recomp_jump(c, 0x403923u); return;  /* 00ada9d3 JMP 0x403923 */
}
void fn_00ada9d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada9d8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ada9d8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ada9dbu, 5u, 0xff92b8ffe9ull, 0x0ull);
    c->eip = 0xada9dbu; recomp_jump(c, 0x4062dfu); return;  /* 00ada9db JMP 0x4062df */
}
void fn_00ada9e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada9e0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ada9e0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ada9e3u, 5u, 0xff92b8f7e9ull, 0x0ull);
    c->eip = 0xada9e3u; recomp_jump(c, 0x4062dfu); return;  /* 00ada9e3 JMP 0x4062df */
}
void fn_00ada9e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada9e8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ada9e8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ada9ebu, 5u, 0xff928f33e9ull, 0x0ull);
    c->eip = 0xada9ebu; recomp_jump(c, 0x403923u); return;  /* 00ada9eb JMP 0x403923 */
}
void fn_00ada9f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada9f0u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ada9f0 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ada9f6u, 5u, 0xff928f28e9ull, 0x0ull);
    c->eip = 0xada9f6u; recomp_jump(c, 0x403923u); return;  /* 00ada9f6 JMP 0x403923 */
}
void fn_00ada9fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ada9fbu, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00ada9fb MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ada9feu, 5u, 0xff928991e9ull, 0x0ull);
    c->eip = 0xada9feu; recomp_jump(c, 0x403394u); return;  /* 00ada9fe JMP 0x403394 */
}
void fn_00adaa03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaa03u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adaa03 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adaa06u, 5u, 0xff94dc18e9ull, 0x0ull);
    c->eip = 0xadaa06u; recomp_jump(c, 0x428623u); return;  /* 00adaa06 JMP 0x428623 */
}
void fn_00adaa0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaa0bu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00adaa0b LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00adaa0eu, 5u, 0xff928f10e9ull, 0x0ull);
    c->eip = 0xadaa0eu; recomp_jump(c, 0x403923u); return;  /* 00adaa0e JMP 0x403923 */
}
void fn_00adaa13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaa13u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00adaa13 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00adaa19u, 5u, 0xff928f05e9ull, 0x0ull);
    c->eip = 0xadaa19u; recomp_jump(c, 0x403923u); return;  /* 00adaa19 JMP 0x403923 */
}
void fn_00adaa1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaa1eu, 3u, 0xb84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 00adaa1e MOV ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00adaa21u, 5u, 0xff92896ee9ull, 0x0ull);
    c->eip = 0xadaa21u; recomp_jump(c, 0x403394u); return;  /* 00adaa21 JMP 0x403394 */
}
void fn_00adaa26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaa26u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00adaa26 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00adaa2cu, 5u, 0xff928ef2e9ull, 0x0ull);
    c->eip = 0xadaa2cu; recomp_jump(c, 0x403923u); return;  /* 00adaa2c JMP 0x403923 */
}
void fn_00adaa31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaa31u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00adaa31 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00adaa37u, 5u, 0xff928ee7e9ull, 0x0ull);
    c->eip = 0xadaa37u; recomp_jump(c, 0x403923u); return;  /* 00adaa37 JMP 0x403923 */
}
void fn_00adaa3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaa3cu, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00adaa3c LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00adaa42u, 5u, 0xff928edce9ull, 0x0ull);
    c->eip = 0xadaa42u; recomp_jump(c, 0x403923u); return;  /* 00adaa42 JMP 0x403923 */
}
void fn_00adaa54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaa54u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adaa54 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adaa57u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00adaa57 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00adaa5au, 5u, 0xffefa27ae9ull, 0x0ull);
    c->eip = 0xadaa5au; recomp_jump(c, 0x9d4cd9u); return;  /* 00adaa5a JMP 0x9d4cd9 */
}
void fn_00adaa5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaa5fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adaa5f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adaa62u, 6u, 0x635c181ull, 0x0ull);
    {   /* 00adaa62 ADD ECX,0x635 */
        uint32_t a_ = c->r[1], b_ = 0x635u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adaa68u, 5u, 0xffe468bce9ull, 0x0ull);
    c->eip = 0xadaa68u; recomp_jump(c, 0x921329u); return;  /* 00adaa68 JMP 0x921329 */
}
void fn_00adaa6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaa6du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adaa6d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adaa70u, 6u, 0x638c181ull, 0x0ull);
    {   /* 00adaa70 ADD ECX,0x638 */
        uint32_t a_ = c->r[1], b_ = 0x638u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adaa76u, 5u, 0xff94da7fe9ull, 0x0ull);
    c->eip = 0xadaa76u; recomp_jump(c, 0x4284fau); return;  /* 00adaa76 JMP 0x4284fa */
}
void fn_00adaa7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaa7bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adaa7b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adaa7eu, 6u, 0x640c181ull, 0x0ull);
    {   /* 00adaa7e ADD ECX,0x640 */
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
    s3_instruction(c, 0x00adaa84u, 5u, 0xff94da71e9ull, 0x0ull);
    c->eip = 0xadaa84u; recomp_jump(c, 0x4284fau); return;  /* 00adaa84 JMP 0x4284fa */
}
void fn_00adaa89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaa89u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adaa89 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adaa8cu, 6u, 0x648c181ull, 0x0ull);
    {   /* 00adaa8c ADD ECX,0x648 */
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
    s3_instruction(c, 0x00adaa92u, 5u, 0xff94da63e9ull, 0x0ull);
    c->eip = 0xadaa92u; recomp_jump(c, 0x4284fau); return;  /* 00adaa92 JMP 0x4284fa */
}
void fn_00adaa97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaa97u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adaa97 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adaa9au, 6u, 0x650c181ull, 0x0ull);
    {   /* 00adaa9a ADD ECX,0x650 */
        uint32_t a_ = c->r[1], b_ = 0x650u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adaaa0u, 5u, 0xff94da55e9ull, 0x0ull);
    c->eip = 0xadaaa0u; recomp_jump(c, 0x4284fau); return;  /* 00adaaa0 JMP 0x4284fa */
}
void fn_00adaaa5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaaa5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adaaa5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adaaa8u, 6u, 0x66cc181ull, 0x0ull);
    {   /* 00adaaa8 ADD ECX,0x66c */
        uint32_t a_ = c->r[1], b_ = 0x66cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adaaaeu, 5u, 0xff939b13e9ull, 0x0ull);
    c->eip = 0xadaaaeu; recomp_jump(c, 0x4145c6u); return;  /* 00adaaae JMP 0x4145c6 */
}
void fn_00adaac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaac0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adaac0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adaac3u, 5u, 0xffefa211e9ull, 0x0ull);
    c->eip = 0xadaac3u; recomp_jump(c, 0x9d4cd9u); return;  /* 00adaac3 JMP 0x9d4cd9 */
}
void fn_00adaac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaac8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adaac8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adaacbu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00adaacb SUB ECX,0x8 */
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
    s3_instruction(c, 0x00adaaceu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adaace MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adaad1u, 5u, 0x62d05ull, 0x0ull);
    {   /* 00adaad1 ADD EAX,0x62d */
        uint32_t a_ = c->r[0], b_ = 0x62du;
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
    s3_instruction(c, 0x00adaad6u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00adaad6 NEG ECX */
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
    s3_instruction(c, 0x00adaad8u, 2u, 0xc91bull, 0x0ull);
    {   /* 00adaad8 SBB ECX,ECX */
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
    s3_instruction(c, 0x00adaadau, 2u, 0xc823ull, 0x0ull);
    {   /* 00adaada AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adaadcu, 5u, 0xffe46848e9ull, 0x0ull);
    c->eip = 0xadaadcu; recomp_jump(c, 0x921329u); return;  /* 00adaadc JMP 0x921329 */
}
void fn_00adaae1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaae1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adaae1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adaae4u, 6u, 0x630c181ull, 0x0ull);
    {   /* 00adaae4 ADD ECX,0x630 */
        uint32_t a_ = c->r[1], b_ = 0x630u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adaaeau, 5u, 0xff94da0be9ull, 0x0ull);
    c->eip = 0xadaaeau; recomp_jump(c, 0x4284fau); return;  /* 00adaaea JMP 0x4284fa */
}
void fn_00adaaef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaaefu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adaaef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adaaf2u, 6u, 0x638c181ull, 0x0ull);
    {   /* 00adaaf2 ADD ECX,0x638 */
        uint32_t a_ = c->r[1], b_ = 0x638u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adaaf8u, 5u, 0xff94d9fde9ull, 0x0ull);
    c->eip = 0xadaaf8u; recomp_jump(c, 0x4284fau); return;  /* 00adaaf8 JMP 0x4284fa */
}
void fn_00adaafd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaafdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adaafd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adab00u, 6u, 0x640c181ull, 0x0ull);
    {   /* 00adab00 ADD ECX,0x640 */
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
    s3_instruction(c, 0x00adab06u, 5u, 0xff94d9efe9ull, 0x0ull);
    c->eip = 0xadab06u; recomp_jump(c, 0x4284fau); return;  /* 00adab06 JMP 0x4284fa */
}
void fn_00adab0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adab0bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adab0b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adab0eu, 6u, 0x648c181ull, 0x0ull);
    {   /* 00adab0e ADD ECX,0x648 */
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
    s3_instruction(c, 0x00adab14u, 5u, 0xff94d9e1e9ull, 0x0ull);
    c->eip = 0xadab14u; recomp_jump(c, 0x4284fau); return;  /* 00adab14 JMP 0x4284fa */
}
void fn_00adab24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adab24u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adab24 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adab27u, 5u, 0xff94b011e9ull, 0x0ull);
    c->eip = 0xadab27u; recomp_jump(c, 0x425b3du); return;  /* 00adab27 JMP 0x425b3d */
}
void fn_00adab2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adab2cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00adab2c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adab2fu, 5u, 0xff927adee8ull, 0x0ull);
    {   /* 00adab2f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadab34u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adab34u);
    s3_instruction(c, 0x00adab34u, 1u, 0x59ull, 0x0ull);
    {   /* 00adab34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adab35u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adab35 RET */
}
void fn_00adab36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adab36u, 3u, 0x875ffull, 0x0ull);
    {   /* 00adab36 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adab39u, 5u, 0xff927ad4e8ull, 0x0ull);
    {   /* 00adab39 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadab3eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adab3eu);
    s3_instruction(c, 0x00adab3eu, 1u, 0x59ull, 0x0ull);
    {   /* 00adab3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adab3fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adab3f RET */
}
void fn_00adab40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adab40u, 3u, 0x875ffull, 0x0ull);
    {   /* 00adab40 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adab43u, 5u, 0xff927acae8ull, 0x0ull);
    {   /* 00adab43 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadab48u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adab48u);
    s3_instruction(c, 0x00adab48u, 1u, 0x59ull, 0x0ull);
    {   /* 00adab48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adab49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adab49 RET */
}
void fn_00adab4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adab4au, 3u, 0x875ffull, 0x0ull);
    {   /* 00adab4a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adab4du, 5u, 0xff927ac0e8ull, 0x0ull);
    {   /* 00adab4d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadab52u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adab52u);
    s3_instruction(c, 0x00adab52u, 1u, 0x59ull, 0x0ull);
    {   /* 00adab52 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adab53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adab53 RET */
}
void fn_00adab54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adab54u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adab54 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adab57u, 5u, 0xff939a6ae9ull, 0x0ull);
    c->eip = 0xadab57u; recomp_jump(c, 0x4145c6u); return;  /* 00adab57 JMP 0x4145c6 */
}
void fn_00adab5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adab5cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adab5c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adab5fu, 5u, 0xff939a62e9ull, 0x0ull);
    c->eip = 0xadab5fu; recomp_jump(c, 0x4145c6u); return;  /* 00adab5f JMP 0x4145c6 */
}
void fn_00adab64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adab64u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adab64 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adab67u, 5u, 0xff939a5ae9ull, 0x0ull);
    c->eip = 0xadab67u; recomp_jump(c, 0x4145c6u); return;  /* 00adab67 JMP 0x4145c6 */
}
void fn_00adab6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adab6cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00adab6c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00adab6fu, 5u, 0xff928dafe9ull, 0x0ull);
    c->eip = 0xadab6fu; recomp_jump(c, 0x403923u); return;  /* 00adab6f JMP 0x403923 */
}
void fn_00adab74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adab74u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adab74 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adab77u, 5u, 0xff928da7e9ull, 0x0ull);
    c->eip = 0xadab77u; recomp_jump(c, 0x403923u); return;  /* 00adab77 JMP 0x403923 */
}
void fn_00adab88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adab88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adab88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adab8bu, 5u, 0xff927acee9ull, 0x0ull);
    c->eip = 0xadab8bu; recomp_jump(c, 0x40265eu); return;  /* 00adab8b JMP 0x40265e */
}
void fn_00adab90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adab90u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adab90 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adab93u, 5u, 0xff927ac6e9ull, 0x0ull);
    c->eip = 0xadab93u; recomp_jump(c, 0x40265eu); return;  /* 00adab93 JMP 0x40265e */
}
void fn_00adab98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adab98u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adab98 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adab9bu, 5u, 0xff927abee9ull, 0x0ull);
    c->eip = 0xadab9bu; recomp_jump(c, 0x40265eu); return;  /* 00adab9b JMP 0x40265e */
}
void fn_00adaba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaba0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adaba0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adaba3u, 5u, 0xff927ab6e9ull, 0x0ull);
    c->eip = 0xadaba3u; recomp_jump(c, 0x40265eu); return;  /* 00adaba3 JMP 0x40265e */
}
void fn_00adabb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adabb4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adabb4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adabb7u, 5u, 0xff92b723e9ull, 0x0ull);
    c->eip = 0xadabb7u; recomp_jump(c, 0x4062dfu); return;  /* 00adabb7 JMP 0x4062df */
}
void fn_00adabbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adabbcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adabbc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adabbfu, 5u, 0xff92b71be9ull, 0x0ull);
    c->eip = 0xadabbfu; recomp_jump(c, 0x4062dfu); return;  /* 00adabbf JMP 0x4062df */
}
void fn_00adabc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adabc4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adabc4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adabc7u, 5u, 0xff939971e9ull, 0x0ull);
    c->eip = 0xadabc7u; recomp_jump(c, 0x41453du); return;  /* 00adabc7 JMP 0x41453d */
}
void fn_00adabd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adabd8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adabd8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adabdbu, 5u, 0xff93995de9ull, 0x0ull);
    c->eip = 0xadabdbu; recomp_jump(c, 0x41453du); return;  /* 00adabdb JMP 0x41453d */
}
void fn_00adabec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adabecu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adabec LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adabefu, 5u, 0xff949b10e9ull, 0x0ull);
    c->eip = 0xadabefu; recomp_jump(c, 0x424704u); return;  /* 00adabef JMP 0x424704 */
}
void fn_00adac00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adac00u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00adac00 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adac03u, 5u, 0xff927a0ae8ull, 0x0ull);
    {   /* 00adac03 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadac08u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adac08u);
    s3_instruction(c, 0x00adac08u, 1u, 0x59ull, 0x0ull);
    {   /* 00adac08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adac09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adac09 RET */
}
void fn_00adac14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adac14u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00adac14 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00adac17u, 5u, 0xffe2e8a2e9ull, 0x0ull);
    c->eip = 0xadac17u; recomp_jump(c, 0x9094beu); return;  /* 00adac17 JMP 0x9094be */
}
void fn_00adac1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adac1cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00adac1c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00adac1fu, 5u, 0xff92b6bbe9ull, 0x0ull);
    c->eip = 0xadac1fu; recomp_jump(c, 0x4062dfu); return;  /* 00adac1f JMP 0x4062df */
}
void fn_00adac30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adac30u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00adac30 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00adac33u, 5u, 0xffe2e886e9ull, 0x0ull);
    c->eip = 0xadac33u; recomp_jump(c, 0x9094beu); return;  /* 00adac33 JMP 0x9094be */
}
void fn_00adac38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adac38u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00adac38 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00adac3bu, 5u, 0xff92b69fe9ull, 0x0ull);
    c->eip = 0xadac3bu; recomp_jump(c, 0x4062dfu); return;  /* 00adac3b JMP 0x4062df */
}
void fn_00adac4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adac4cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adac4c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adac4fu, 5u, 0xff94d844e9ull, 0x0ull);
    c->eip = 0xadac4fu; recomp_jump(c, 0x428498u); return;  /* 00adac4f JMP 0x428498 */
}
void fn_00adac60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adac60u, 3u, 0x875ffull, 0x0ull);
    {   /* 00adac60 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adac63u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00adac63 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adac66u, 5u, 0xff943e76e8ull, 0x0ull);
    {   /* 00adac66 CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xadac6bu);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00adac6bu);
    s3_instruction(c, 0x00adac6bu, 1u, 0x59ull, 0x0ull);
    {   /* 00adac6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adac6cu, 1u, 0x59ull, 0x0ull);
    {   /* 00adac6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adac6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adac6d RET */
}
void fn_00adac78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adac78u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adac78 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adac7bu, 5u, 0xff94d818e9ull, 0x0ull);
    c->eip = 0xadac7bu; recomp_jump(c, 0x428498u); return;  /* 00adac7b JMP 0x428498 */
}
void fn_00adac8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adac8cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adac8c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adac8fu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00adac8f ADD ECX,0x4 */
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
    s3_instruction(c, 0x00adac92u, 5u, 0xff92b648e9ull, 0x0ull);
    c->eip = 0xadac92u; recomp_jump(c, 0x4062dfu); return;  /* 00adac92 JMP 0x4062df */
}
void fn_00adaca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaca4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adaca4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adaca7u, 5u, 0xffe3448be9ull, 0x0ull);
    c->eip = 0xadaca7u; recomp_jump(c, 0x90f137u); return;  /* 00adaca7 JMP 0x90f137 */
}
void fn_00adacb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adacb8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adacb8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adacbbu, 5u, 0xffe34477e9ull, 0x0ull);
    c->eip = 0xadacbbu; recomp_jump(c, 0x90f137u); return;  /* 00adacbb JMP 0x90f137 */
}
void fn_00adaccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adacccu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adaccc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adaccfu, 5u, 0xffe34463e9ull, 0x0ull);
    c->eip = 0xadaccfu; recomp_jump(c, 0x90f137u); return;  /* 00adaccf JMP 0x90f137 */
}
void fn_00adace0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adace0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adace0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adace3u, 5u, 0xffe3444fe9ull, 0x0ull);
    c->eip = 0xadace3u; recomp_jump(c, 0x90f137u); return;  /* 00adace3 JMP 0x90f137 */
}
void fn_00adacf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adacf4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adacf4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adacf7u, 5u, 0xffe3443be9ull, 0x0ull);
    c->eip = 0xadacf7u; recomp_jump(c, 0x90f137u); return;  /* 00adacf7 JMP 0x90f137 */
}
void fn_00adad08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adad08u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adad08 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adad0bu, 5u, 0xffe34427e9ull, 0x0ull);
    c->eip = 0xadad0bu; recomp_jump(c, 0x90f137u); return;  /* 00adad0b JMP 0x90f137 */
}
void fn_00adad1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adad1cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adad1c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adad1fu, 5u, 0xffe34413e9ull, 0x0ull);
    c->eip = 0xadad1fu; recomp_jump(c, 0x90f137u); return;  /* 00adad1f JMP 0x90f137 */
}
void fn_00adad30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adad30u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adad30 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adad33u, 5u, 0xffe343ffe9ull, 0x0ull);
    c->eip = 0xadad33u; recomp_jump(c, 0x90f137u); return;  /* 00adad33 JMP 0x90f137 */
}
void fn_00adad44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adad44u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adad44 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adad47u, 5u, 0xffe343ebe9ull, 0x0ull);
    c->eip = 0xadad47u; recomp_jump(c, 0x90f137u); return;  /* 00adad47 JMP 0x90f137 */
}
void fn_00adad58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adad58u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adad58 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adad5bu, 5u, 0xffe343d7e9ull, 0x0ull);
    c->eip = 0xadad5bu; recomp_jump(c, 0x90f137u); return;  /* 00adad5b JMP 0x90f137 */
}
void fn_00adad6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adad6cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adad6c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adad6fu, 5u, 0xffe343c3e9ull, 0x0ull);
    c->eip = 0xadad6fu; recomp_jump(c, 0x90f137u); return;  /* 00adad6f JMP 0x90f137 */
}
void fn_00adad80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adad80u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adad80 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adad83u, 5u, 0xffe343afe9ull, 0x0ull);
    c->eip = 0xadad83u; recomp_jump(c, 0x90f137u); return;  /* 00adad83 JMP 0x90f137 */
}
void fn_00adad94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adad94u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adad94 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adad97u, 5u, 0xffe3439be9ull, 0x0ull);
    c->eip = 0xadad97u; recomp_jump(c, 0x90f137u); return;  /* 00adad97 JMP 0x90f137 */
}
void fn_00adada8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adada8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adada8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adadabu, 5u, 0xffe34387e9ull, 0x0ull);
    c->eip = 0xadadabu; recomp_jump(c, 0x90f137u); return;  /* 00adadab JMP 0x90f137 */
}
void fn_00adadbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adadbcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adadbc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adadbfu, 5u, 0xffe34373e9ull, 0x0ull);
    c->eip = 0xadadbfu; recomp_jump(c, 0x90f137u); return;  /* 00adadbf JMP 0x90f137 */
}
void fn_00adadd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adadd0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adadd0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adadd3u, 5u, 0xffe3435fe9ull, 0x0ull);
    c->eip = 0xadadd3u; recomp_jump(c, 0x90f137u); return;  /* 00adadd3 JMP 0x90f137 */
}
void fn_00adade4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adade4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adade4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adade7u, 5u, 0xffe37d18e9ull, 0x0ull);
    c->eip = 0xadade7u; recomp_jump(c, 0x912b04u); return;  /* 00adade7 JMP 0x912b04 */
}
void fn_00adadf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adadf8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00adadf8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00adadfbu, 5u, 0xffe37d04e9ull, 0x0ull);
    c->eip = 0xadadfbu; recomp_jump(c, 0x912b04u); return;  /* 00adadfb JMP 0x912b04 */
}
void fn_00adae0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adae0cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adae0c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adae0fu, 5u, 0xffe37cf0e9ull, 0x0ull);
    c->eip = 0xadae0fu; recomp_jump(c, 0x912b04u); return;  /* 00adae0f JMP 0x912b04 */
}
void fn_00adae20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adae20u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00adae20 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00adae23u, 5u, 0xffe37cdce9ull, 0x0ull);
    c->eip = 0xadae23u; recomp_jump(c, 0x912b04u); return;  /* 00adae23 JMP 0x912b04 */
}
void fn_00adae34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adae34u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adae34 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adae37u, 5u, 0xffe37cc8e9ull, 0x0ull);
    c->eip = 0xadae37u; recomp_jump(c, 0x912b04u); return;  /* 00adae37 JMP 0x912b04 */
}
void fn_00adae48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adae48u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00adae48 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00adae4bu, 5u, 0xffe37cb4e9ull, 0x0ull);
    c->eip = 0xadae4bu; recomp_jump(c, 0x912b04u); return;  /* 00adae4b JMP 0x912b04 */
}
void fn_00adae5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adae5cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adae5c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adae5fu, 5u, 0xffe37ca0e9ull, 0x0ull);
    c->eip = 0xadae5fu; recomp_jump(c, 0x912b04u); return;  /* 00adae5f JMP 0x912b04 */
}
void fn_00adae70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adae70u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00adae70 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00adae73u, 5u, 0xffe37c8ce9ull, 0x0ull);
    c->eip = 0xadae73u; recomp_jump(c, 0x912b04u); return;  /* 00adae73 JMP 0x912b04 */
}
void fn_00adae84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adae84u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adae84 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adae87u, 5u, 0xffe37c78e9ull, 0x0ull);
    c->eip = 0xadae87u; recomp_jump(c, 0x912b04u); return;  /* 00adae87 JMP 0x912b04 */
}
void fn_00adae98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adae98u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00adae98 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00adae9bu, 5u, 0xffe37c64e9ull, 0x0ull);
    c->eip = 0xadae9bu; recomp_jump(c, 0x912b04u); return;  /* 00adae9b JMP 0x912b04 */
}
void fn_00adaeac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaeacu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adaeac LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adaeafu, 5u, 0xffe37c50e9ull, 0x0ull);
    c->eip = 0xadaeafu; recomp_jump(c, 0x912b04u); return;  /* 00adaeaf JMP 0x912b04 */
}
void fn_00adaec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaec0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00adaec0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00adaec3u, 5u, 0xffe37c3ce9ull, 0x0ull);
    c->eip = 0xadaec3u; recomp_jump(c, 0x912b04u); return;  /* 00adaec3 JMP 0x912b04 */
}
void fn_00adaed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaed4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adaed4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adaed7u, 5u, 0xffe37c28e9ull, 0x0ull);
    c->eip = 0xadaed7u; recomp_jump(c, 0x912b04u); return;  /* 00adaed7 JMP 0x912b04 */
}
void fn_00adaee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaee8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00adaee8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00adaeebu, 5u, 0xffe37c14e9ull, 0x0ull);
    c->eip = 0xadaeebu; recomp_jump(c, 0x912b04u); return;  /* 00adaeeb JMP 0x912b04 */
}
void fn_00adaefc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaefcu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adaefc LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adaeffu, 5u, 0xffe37c00e9ull, 0x0ull);
    c->eip = 0xadaeffu; recomp_jump(c, 0x912b04u); return;  /* 00adaeff JMP 0x912b04 */
}
void fn_00adaf10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaf10u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00adaf10 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00adaf13u, 5u, 0xffe37bece9ull, 0x0ull);
    c->eip = 0xadaf13u; recomp_jump(c, 0x912b04u); return;  /* 00adaf13 JMP 0x912b04 */
}
void fn_00adaf24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaf24u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adaf24 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adaf27u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00adaf27 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00adaf2au, 5u, 0xff92b3b0e9ull, 0x0ull);
    c->eip = 0xadaf2au; recomp_jump(c, 0x4062dfu); return;  /* 00adaf2a JMP 0x4062df */
}
void fn_00adaf2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaf2fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adaf2f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adaf32u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00adaf32 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00adaf35u, 5u, 0xff92b3a5e9ull, 0x0ull);
    c->eip = 0xadaf35u; recomp_jump(c, 0x4062dfu); return;  /* 00adaf35 JMP 0x4062df */
}
void fn_00adaf44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaf44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adaf44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adaf47u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00adaf47 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00adaf4au, 5u, 0xff92b390e9ull, 0x0ull);
    c->eip = 0xadaf4au; recomp_jump(c, 0x4062dfu); return;  /* 00adaf4a JMP 0x4062df */
}
void fn_00adaf4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaf4fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adaf4f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adaf52u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00adaf52 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00adaf55u, 5u, 0xff92b385e9ull, 0x0ull);
    c->eip = 0xadaf55u; recomp_jump(c, 0x4062dfu); return;  /* 00adaf55 JMP 0x4062df */
}
void fn_00adaf64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaf64u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adaf64 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adaf67u, 5u, 0xffe341cbe9ull, 0x0ull);
    c->eip = 0xadaf67u; recomp_jump(c, 0x90f137u); return;  /* 00adaf67 JMP 0x90f137 */
}
void fn_00adaf78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaf78u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adaf78 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adaf7bu, 5u, 0xffe341b7e9ull, 0x0ull);
    c->eip = 0xadaf7bu; recomp_jump(c, 0x90f137u); return;  /* 00adaf7b JMP 0x90f137 */
}
void fn_00adaf8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaf8cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adaf8c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adaf8fu, 5u, 0xffe341a3e9ull, 0x0ull);
    c->eip = 0xadaf8fu; recomp_jump(c, 0x90f137u); return;  /* 00adaf8f JMP 0x90f137 */
}
void fn_00adafa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adafa0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adafa0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adafa3u, 5u, 0xffe3418fe9ull, 0x0ull);
    c->eip = 0xadafa3u; recomp_jump(c, 0x90f137u); return;  /* 00adafa3 JMP 0x90f137 */
}
void fn_00adafb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adafb4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adafb4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adafb7u, 5u, 0xffe3417be9ull, 0x0ull);
    c->eip = 0xadafb7u; recomp_jump(c, 0x90f137u); return;  /* 00adafb7 JMP 0x90f137 */
}
void fn_00adafc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adafc8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adafc8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adafcbu, 5u, 0xffe34167e9ull, 0x0ull);
    c->eip = 0xadafcbu; recomp_jump(c, 0x90f137u); return;  /* 00adafcb JMP 0x90f137 */
}
void fn_00adafdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adafdcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adafdc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adafdfu, 5u, 0xffe34153e9ull, 0x0ull);
    c->eip = 0xadafdfu; recomp_jump(c, 0x90f137u); return;  /* 00adafdf JMP 0x90f137 */
}
void fn_00adaff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adaff0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adaff0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adaff3u, 5u, 0xffe3413fe9ull, 0x0ull);
    c->eip = 0xadaff3u; recomp_jump(c, 0x90f137u); return;  /* 00adaff3 JMP 0x90f137 */
}
void fn_00adb004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb004u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adb004 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adb007u, 5u, 0xffe37af8e9ull, 0x0ull);
    c->eip = 0xadb007u; recomp_jump(c, 0x912b04u); return;  /* 00adb007 JMP 0x912b04 */
}
void fn_00adb018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb018u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adb018 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adb01bu, 5u, 0xffe37ae4e9ull, 0x0ull);
    c->eip = 0xadb01bu; recomp_jump(c, 0x912b04u); return;  /* 00adb01b JMP 0x912b04 */
}
void fn_00adb02c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb02cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adb02c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adb02fu, 5u, 0xffe37ad0e9ull, 0x0ull);
    c->eip = 0xadb02fu; recomp_jump(c, 0x912b04u); return;  /* 00adb02f JMP 0x912b04 */
}
void fn_00adb040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb040u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adb040 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adb043u, 5u, 0xffe37abce9ull, 0x0ull);
    c->eip = 0xadb043u; recomp_jump(c, 0x912b04u); return;  /* 00adb043 JMP 0x912b04 */
}
void fn_00adb054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb054u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adb054 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adb057u, 5u, 0xffe37aa8e9ull, 0x0ull);
    c->eip = 0xadb057u; recomp_jump(c, 0x912b04u); return;  /* 00adb057 JMP 0x912b04 */
}
void fn_00adb068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb068u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adb068 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adb06bu, 5u, 0xffe37a94e9ull, 0x0ull);
    c->eip = 0xadb06bu; recomp_jump(c, 0x912b04u); return;  /* 00adb06b JMP 0x912b04 */
}
void fn_00adb07c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb07cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adb07c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adb07fu, 5u, 0xffe37a80e9ull, 0x0ull);
    c->eip = 0xadb07fu; recomp_jump(c, 0x912b04u); return;  /* 00adb07f JMP 0x912b04 */
}
void fn_00adb090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb090u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adb090 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adb093u, 5u, 0xffe37a6ce9ull, 0x0ull);
    c->eip = 0xadb093u; recomp_jump(c, 0x912b04u); return;  /* 00adb093 JMP 0x912b04 */
}
void fn_00adb0a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb0a4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adb0a4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adb0a7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00adb0a7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00adb0aau, 5u, 0xffef9c2ae9ull, 0x0ull);
    c->eip = 0xadb0aau; recomp_jump(c, 0x9d4cd9u); return;  /* 00adb0aa JMP 0x9d4cd9 */
}
void fn_00adb0af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb0afu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adb0af MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adb0b2u, 6u, 0x635c181ull, 0x0ull);
    {   /* 00adb0b2 ADD ECX,0x635 */
        uint32_t a_ = c->r[1], b_ = 0x635u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb0b8u, 5u, 0xffe4f735e9ull, 0x0ull);
    c->eip = 0xadb0b8u; recomp_jump(c, 0x92a7f2u); return;  /* 00adb0b8 JMP 0x92a7f2 */
}
void fn_00adb0bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb0bdu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adb0bd MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adb0c0u, 6u, 0x640c181ull, 0x0ull);
    {   /* 00adb0c0 ADD ECX,0x640 */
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
    s3_instruction(c, 0x00adb0c6u, 5u, 0xff9394fbe9ull, 0x0ull);
    c->eip = 0xadb0c6u; recomp_jump(c, 0x4145c6u); return;  /* 00adb0c6 JMP 0x4145c6 */
}
void fn_00adb0d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb0d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb0d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb0dbu, 5u, 0xffef9bf9e9ull, 0x0ull);
    c->eip = 0xadb0dbu; recomp_jump(c, 0x9d4cd9u); return;  /* 00adb0db JMP 0x9d4cd9 */
}
void fn_00adb0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb0e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb0e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb0e3u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00adb0e3 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00adb0e6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb0e6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb0e9u, 5u, 0x62d05ull, 0x0ull);
    {   /* 00adb0e9 ADD EAX,0x62d */
        uint32_t a_ = c->r[0], b_ = 0x62du;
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
    s3_instruction(c, 0x00adb0eeu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00adb0ee NEG ECX */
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
    s3_instruction(c, 0x00adb0f0u, 2u, 0xc91bull, 0x0ull);
    {   /* 00adb0f0 SBB ECX,ECX */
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
    s3_instruction(c, 0x00adb0f2u, 2u, 0xc823ull, 0x0ull);
    {   /* 00adb0f2 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb0f4u, 5u, 0xffe4f6f9e9ull, 0x0ull);
    c->eip = 0xadb0f4u; recomp_jump(c, 0x92a7f2u); return;  /* 00adb0f4 JMP 0x92a7f2 */
}
void fn_00adb104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb104u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adb104 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adb107u, 5u, 0xff9394bae9ull, 0x0ull);
    c->eip = 0xadb107u; recomp_jump(c, 0x4145c6u); return;  /* 00adb107 JMP 0x4145c6 */
}
void fn_00adb10c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb10cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adb10c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adb10fu, 5u, 0xff9394b2e9ull, 0x0ull);
    c->eip = 0xadb10fu; recomp_jump(c, 0x4145c6u); return;  /* 00adb10f JMP 0x4145c6 */
}
void fn_00adb114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb114u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adb114 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adb117u, 5u, 0xff939421e9ull, 0x0ull);
    c->eip = 0xadb117u; recomp_jump(c, 0x41453du); return;  /* 00adb117 JMP 0x41453d */
}
void fn_00adb11c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb11cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adb11c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb11fu, 5u, 0xff92753ae9ull, 0x0ull);
    c->eip = 0xadb11fu; recomp_jump(c, 0x40265eu); return;  /* 00adb11f JMP 0x40265e */
}
void fn_00adb124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb124u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00adb124 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00adb127u, 5u, 0xff9287f7e9ull, 0x0ull);
    c->eip = 0xadb127u; recomp_jump(c, 0x403923u); return;  /* 00adb127 JMP 0x403923 */
}
void fn_00adb12c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb12cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adb12c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adb12fu, 5u, 0xff9287efe9ull, 0x0ull);
    c->eip = 0xadb12fu; recomp_jump(c, 0x403923u); return;  /* 00adb12f JMP 0x403923 */
}
void fn_00adb140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb140u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adb140 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb143u, 5u, 0xff9393f5e9ull, 0x0ull);
    c->eip = 0xadb143u; recomp_jump(c, 0x41453du); return;  /* 00adb143 JMP 0x41453d */
}
void fn_00adb154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb154u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adb154 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb157u, 5u, 0xff9393e1e9ull, 0x0ull);
    c->eip = 0xadb157u; recomp_jump(c, 0x41453du); return;  /* 00adb157 JMP 0x41453d */
}
void fn_00adb168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb168u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adb168 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb16bu, 5u, 0xff9274eee9ull, 0x0ull);
    c->eip = 0xadb16bu; recomp_jump(c, 0x40265eu); return;  /* 00adb16b JMP 0x40265e */
}
void fn_00adb170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb170u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adb170 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adb173u, 5u, 0xff9274e6e9ull, 0x0ull);
    c->eip = 0xadb173u; recomp_jump(c, 0x40265eu); return;  /* 00adb173 JMP 0x40265e */
}
void fn_00adb178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb178u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adb178 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adb17bu, 5u, 0xff9274dee9ull, 0x0ull);
    c->eip = 0xadb17bu; recomp_jump(c, 0x40265eu); return;  /* 00adb17b JMP 0x40265e */
}
void fn_00adb180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb180u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adb180 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adb183u, 5u, 0xff9274d6e9ull, 0x0ull);
    c->eip = 0xadb183u; recomp_jump(c, 0x40265eu); return;  /* 00adb183 JMP 0x40265e */
}
void fn_00adb188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb188u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adb188 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adb18bu, 5u, 0xff928204e9ull, 0x0ull);
    c->eip = 0xadb18bu; recomp_jump(c, 0x403394u); return;  /* 00adb18b JMP 0x403394 */
}
void fn_00adb19c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb19cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb19c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb19fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00adb19f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb1a2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00adb1a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb1a4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adb1b2; }  /* 00adb1a4 JE 0xadb1b2 */
    s3_instruction(c, 0x00adb1aau, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adb1aa LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adb1adu, 5u, 0xff9274ace9ull, 0x0ull);
    c->eip = 0xadb1adu; recomp_jump(c, 0x40265eu); return;  /* 00adb1ad JMP 0x40265e */
L_00adb1b2: ;
    s3_instruction(c, 0x00adb1b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adb1b2 RET */
}
void fn_00adb1b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb1b3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb1b3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb1b6u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00adb1b6 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb1b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00adb1b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb1bbu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adb1c9; }  /* 00adb1bb JE 0xadb1c9 */
    s3_instruction(c, 0x00adb1c1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adb1c1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adb1c4u, 5u, 0xff927495e9ull, 0x0ull);
    c->eip = 0xadb1c4u; recomp_jump(c, 0x40265eu); return;  /* 00adb1c4 JMP 0x40265e */
L_00adb1c9: ;
    s3_instruction(c, 0x00adb1c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adb1c9 RET */
}
void fn_00adb1d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb1d4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adb1d4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adb1d7u, 5u, 0xff949528e9ull, 0x0ull);
    c->eip = 0xadb1d7u; recomp_jump(c, 0x424704u); return;  /* 00adb1d7 JMP 0x424704 */
}
void fn_00adb1e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb1e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb1e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb1ebu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00adb1eb ADD ECX,0x8 */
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
    s3_instruction(c, 0x00adb1eeu, 5u, 0xfff03245e9ull, 0x0ull);
    c->eip = 0xadb1eeu; recomp_jump(c, 0x9de438u); return;  /* 00adb1ee JMP 0x9de438 */
}
void fn_00adb1f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb1f3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb1f3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb1f6u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00adb1f6 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00adb1f9u, 5u, 0xff94d2fce9ull, 0x0ull);
    c->eip = 0xadb1f9u; recomp_jump(c, 0x4284fau); return;  /* 00adb1f9 JMP 0x4284fa */
}
void fn_00adb208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb208u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adb208 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adb20bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00adb20b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00adb20eu, 5u, 0xfff03225e9ull, 0x0ull);
    c->eip = 0xadb20eu; recomp_jump(c, 0x9de438u); return;  /* 00adb20e JMP 0x9de438 */
}
void fn_00adb213(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb213u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adb213 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adb216u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00adb216 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00adb219u, 5u, 0xff94d2dce9ull, 0x0ull);
    c->eip = 0xadb219u; recomp_jump(c, 0x4284fau); return;  /* 00adb219 JMP 0x4284fa */
}
void fn_00adb21e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb21eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adb21e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adb221u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00adb221 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00adb224u, 5u, 0xffe0b97ae9ull, 0x0ull);
    c->eip = 0xadb224u; recomp_jump(c, 0x8e6ba3u); return;  /* 00adb224 JMP 0x8e6ba3 */
}
void fn_00adb229(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb229u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adb229 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adb22cu, 6u, 0x5a8c181ull, 0x0ull);
    {   /* 00adb22c ADD ECX,0x5a8 */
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
    s3_instruction(c, 0x00adb232u, 5u, 0xff9bb7e5e9ull, 0x0ull);
    c->eip = 0xadb232u; recomp_jump(c, 0x496a1cu); return;  /* 00adb232 JMP 0x496a1c */
}
void fn_00adb237(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb237u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adb237 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adb23au, 6u, 0x5acc181ull, 0x0ull);
    {   /* 00adb23a ADD ECX,0x5ac */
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
    s3_instruction(c, 0x00adb240u, 5u, 0xff927419e9ull, 0x0ull);
    c->eip = 0xadb240u; recomp_jump(c, 0x40265eu); return;  /* 00adb240 JMP 0x40265e */
}
void fn_00adb245(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb245u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adb245 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb248u, 5u, 0xff927411e9ull, 0x0ull);
    c->eip = 0xadb248u; recomp_jump(c, 0x40265eu); return;  /* 00adb248 JMP 0x40265e */
}
void fn_00adb24d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb24du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adb24d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adb250u, 5u, 0xff927409e9ull, 0x0ull);
    c->eip = 0xadb250u; recomp_jump(c, 0x40265eu); return;  /* 00adb250 JMP 0x40265e */
}
void fn_00adb260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb260u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb260 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb263u, 5u, 0xfff031d0e9ull, 0x0ull);
    c->eip = 0xadb263u; recomp_jump(c, 0x9de438u); return;  /* 00adb263 JMP 0x9de438 */
}
void fn_00adb268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb268u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb268 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb26bu, 3u, 0x64c183ull, 0x0ull);
    {   /* 00adb26b ADD ECX,0x64 */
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
    s3_instruction(c, 0x00adb26eu, 5u, 0xff94d287e9ull, 0x0ull);
    c->eip = 0xadb26eu; recomp_jump(c, 0x4284fau); return;  /* 00adb26e JMP 0x4284fa */
}
void fn_00adb273(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb273u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb273 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb276u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00adb276 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00adb279u, 5u, 0xffe0b925e9ull, 0x0ull);
    c->eip = 0xadb279u; recomp_jump(c, 0x8e6ba3u); return;  /* 00adb279 JMP 0x8e6ba3 */
}
void fn_00adb27e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb27eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb27e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb281u, 6u, 0x5a0c181ull, 0x0ull);
    {   /* 00adb281 ADD ECX,0x5a0 */
        uint32_t a_ = c->r[1], b_ = 0x5a0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb287u, 5u, 0xff9bb790e9ull, 0x0ull);
    c->eip = 0xadb287u; recomp_jump(c, 0x496a1cu); return;  /* 00adb287 JMP 0x496a1c */
}
void fn_00adb298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb298u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adb298 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adb29bu, 5u, 0xff9273bee9ull, 0x0ull);
    c->eip = 0xadb29bu; recomp_jump(c, 0x40265eu); return;  /* 00adb29b JMP 0x40265e */
}
void fn_00adb2a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb2a0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adb2a0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adb2a3u, 5u, 0xff9273b6e9ull, 0x0ull);
    c->eip = 0xadb2a3u; recomp_jump(c, 0x40265eu); return;  /* 00adb2a3 JMP 0x40265e */
}
void fn_00adb2a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb2a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adb2a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb2abu, 5u, 0xff9273aee9ull, 0x0ull);
    c->eip = 0xadb2abu; recomp_jump(c, 0x40265eu); return;  /* 00adb2ab JMP 0x40265e */
}
void fn_00adb2b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb2b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adb2b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adb2b3u, 5u, 0xff9273a6e9ull, 0x0ull);
    c->eip = 0xadb2b3u; recomp_jump(c, 0x40265eu); return;  /* 00adb2b3 JMP 0x40265e */
}
void fn_00adb2b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb2b8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00adb2b8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00adb2bbu, 5u, 0xff94a87de9ull, 0x0ull);
    c->eip = 0xadb2bbu; recomp_jump(c, 0x425b3du); return;  /* 00adb2bb JMP 0x425b3d */
}
void fn_00adb2c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb2c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adb2c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb2c3u, 5u, 0xff927396e9ull, 0x0ull);
    c->eip = 0xadb2c3u; recomp_jump(c, 0x40265eu); return;  /* 00adb2c3 JMP 0x40265e */
}
void fn_00adb2c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb2c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adb2c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adb2cbu, 5u, 0xff92738ee9ull, 0x0ull);
    c->eip = 0xadb2cbu; recomp_jump(c, 0x40265eu); return;  /* 00adb2cb JMP 0x40265e */
}
void fn_00adb2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb2d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adb2d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adb2d3u, 5u, 0xff927386e9ull, 0x0ull);
    c->eip = 0xadb2d3u; recomp_jump(c, 0x40265eu); return;  /* 00adb2d3 JMP 0x40265e */
}
void fn_00adb2d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb2d8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adb2d8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adb2dbu, 5u, 0xff92737ee9ull, 0x0ull);
    c->eip = 0xadb2dbu; recomp_jump(c, 0x40265eu); return;  /* 00adb2db JMP 0x40265e */
}
void fn_00adb2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb2e0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adb2e0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adb2e3u, 5u, 0xff927376e9ull, 0x0ull);
    c->eip = 0xadb2e3u; recomp_jump(c, 0x40265eu); return;  /* 00adb2e3 JMP 0x40265e */
}
void fn_00adb2e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb2e8u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00adb2e8 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adb2ebu, 5u, 0xff927322e8ull, 0x0ull);
    {   /* 00adb2eb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadb2f0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adb2f0u);
    s3_instruction(c, 0x00adb2f0u, 1u, 0x59ull, 0x0ull);
    {   /* 00adb2f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adb2f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adb2f1 RET */
}
void fn_00adb2fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb2fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb2fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb2ffu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00adb2ff ADD ECX,0x8 */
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
    s3_instruction(c, 0x00adb302u, 5u, 0xffb14fc7e9ull, 0x0ull);
    c->eip = 0xadb302u; recomp_jump(c, 0x5f02ceu); return;  /* 00adb302 JMP 0x5f02ce */
}
void fn_00adb307(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb307u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb307 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb30au, 6u, 0x88c181ull, 0x0ull);
    {   /* 00adb30a ADD ECX,0x88 */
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
    s3_instruction(c, 0x00adb310u, 5u, 0xff974e07e9ull, 0x0ull);
    c->eip = 0xadb310u; recomp_jump(c, 0x45011cu); return;  /* 00adb310 JMP 0x45011c */
}
void fn_00adb315(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb315u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb315 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb318u, 6u, 0x1188c181ull, 0x0ull);
    {   /* 00adb318 ADD ECX,0x1188 */
        uint32_t a_ = c->r[1], b_ = 0x1188u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb31eu, 5u, 0xffe68453e9ull, 0x0ull);
    c->eip = 0xadb31eu; recomp_jump(c, 0x943776u); return;  /* 00adb31e JMP 0x943776 */
}
void fn_00adb323(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb323u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb323 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb326u, 6u, 0x11a4c181ull, 0x0ull);
    {   /* 00adb326 ADD ECX,0x11a4 */
        uint32_t a_ = c->r[1], b_ = 0x11a4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb32cu, 5u, 0xff93920ce9ull, 0x0ull);
    c->eip = 0xadb32cu; recomp_jump(c, 0x41453du); return;  /* 00adb32c JMP 0x41453d */
}
void fn_00adb331(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb331u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb331 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb334u, 6u, 0x11acc181ull, 0x0ull);
    {   /* 00adb334 ADD ECX,0x11ac */
        uint32_t a_ = c->r[1], b_ = 0x11acu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb33au, 5u, 0xff92afa0e9ull, 0x0ull);
    c->eip = 0xadb33au; recomp_jump(c, 0x4062dfu); return;  /* 00adb33a JMP 0x4062df */
}
void fn_00adb33f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb33fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb33f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb342u, 6u, 0x11b0c181ull, 0x0ull);
    {   /* 00adb342 ADD ECX,0x11b0 */
        uint32_t a_ = c->r[1], b_ = 0x11b0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb348u, 5u, 0xff92af92e9ull, 0x0ull);
    c->eip = 0xadb348u; recomp_jump(c, 0x4062dfu); return;  /* 00adb348 JMP 0x4062df */
}
void fn_00adb34d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb34du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb34d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb350u, 6u, 0x11bcc181ull, 0x0ull);
    {   /* 00adb350 ADD ECX,0x11bc */
        uint32_t a_ = c->r[1], b_ = 0x11bcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb356u, 5u, 0xffe52d63e9ull, 0x0ull);
    c->eip = 0xadb356u; recomp_jump(c, 0x92e0beu); return;  /* 00adb356 JMP 0x92e0be */
}
void fn_00adb35b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb35bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb35b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb35eu, 6u, 0x1ea0c181ull, 0x0ull);
    {   /* 00adb35e ADD ECX,0x1ea0 */
        uint32_t a_ = c->r[1], b_ = 0x1ea0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb364u, 5u, 0xff92af76e9ull, 0x0ull);
    c->eip = 0xadb364u; recomp_jump(c, 0x4062dfu); return;  /* 00adb364 JMP 0x4062df */
}
void fn_00adb369(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb369u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb369 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb36cu, 6u, 0x1eb8c181ull, 0x0ull);
    {   /* 00adb36c ADD ECX,0x1eb8 */
        uint32_t a_ = c->r[1], b_ = 0x1eb8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb372u, 5u, 0xff94f1cfe9ull, 0x0ull);
    c->eip = 0xadb372u; recomp_jump(c, 0x42a546u); return;  /* 00adb372 JMP 0x42a546 */
}
void fn_00adb377(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb377u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb377 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb37au, 6u, 0x1edcc181ull, 0x0ull);
    {   /* 00adb37a ADD ECX,0x1edc */
        uint32_t a_ = c->r[1], b_ = 0x1edcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb380u, 5u, 0xffe68407e9ull, 0x0ull);
    c->eip = 0xadb380u; recomp_jump(c, 0x94378cu); return;  /* 00adb380 JMP 0x94378c */
}
void fn_00adb385(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb385u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb385 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb388u, 6u, 0x1ee4c181ull, 0x0ull);
    {   /* 00adb388 ADD ECX,0x1ee4 */
        uint32_t a_ = c->r[1], b_ = 0x1ee4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb38eu, 5u, 0xffe683fee9ull, 0x0ull);
    c->eip = 0xadb38eu; recomp_jump(c, 0x943791u); return;  /* 00adb38e JMP 0x943791 */
}
void fn_00adb393(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb393u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb393 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb396u, 6u, 0x1efcc181ull, 0x0ull);
    {   /* 00adb396 ADD ECX,0x1efc */
        uint32_t a_ = c->r[1], b_ = 0x1efcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb39cu, 5u, 0xffe68445e9ull, 0x0ull);
    c->eip = 0xadb39cu; recomp_jump(c, 0x9437e6u); return;  /* 00adb39c JMP 0x9437e6 */
}
void fn_00adb3a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb3a1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb3a1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb3a4u, 6u, 0x1f20c181ull, 0x0ull);
    {   /* 00adb3a4 ADD ECX,0x1f20 */
        uint32_t a_ = c->r[1], b_ = 0x1f20u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb3aau, 5u, 0xff969c49e9ull, 0x0ull);
    c->eip = 0xadb3aau; recomp_jump(c, 0x444ff8u); return;  /* 00adb3aa JMP 0x444ff8 */
}
void fn_00adb3af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb3afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb3af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb3b2u, 6u, 0x1f2cc181ull, 0x0ull);
    {   /* 00adb3b2 ADD ECX,0x1f2c */
        uint32_t a_ = c->r[1], b_ = 0x1f2cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb3b8u, 5u, 0xffe68434e9ull, 0x0ull);
    c->eip = 0xadb3b8u; recomp_jump(c, 0x9437f1u); return;  /* 00adb3b8 JMP 0x9437f1 */
}
void fn_00adb3bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb3bdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb3bd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb3c0u, 6u, 0x1f40c181ull, 0x0ull);
    {   /* 00adb3c0 ADD ECX,0x1f40 */
        uint32_t a_ = c->r[1], b_ = 0x1f40u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb3c6u, 5u, 0xff9391fbe9ull, 0x0ull);
    c->eip = 0xadb3c6u; recomp_jump(c, 0x4145c6u); return;  /* 00adb3c6 JMP 0x4145c6 */
}
void fn_00adb3cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb3cbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb3cb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb3ceu, 6u, 0x1f44c181ull, 0x0ull);
    {   /* 00adb3ce ADD ECX,0x1f44 */
        uint32_t a_ = c->r[1], b_ = 0x1f44u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb3d4u, 5u, 0xff9391ede9ull, 0x0ull);
    c->eip = 0xadb3d4u; recomp_jump(c, 0x4145c6u); return;  /* 00adb3d4 JMP 0x4145c6 */
}
void fn_00adb3d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb3d9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb3d9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb3dcu, 6u, 0x1f68c181ull, 0x0ull);
    {   /* 00adb3dc ADD ECX,0x1f68 */
        uint32_t a_ = c->r[1], b_ = 0x1f68u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb3e2u, 5u, 0xffe68454e9ull, 0x0ull);
    c->eip = 0xadb3e2u; recomp_jump(c, 0x94383bu); return;  /* 00adb3e2 JMP 0x94383b */
}
void fn_00adb3e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb3e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb3e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb3eau, 6u, 0x1f7cc181ull, 0x0ull);
    {   /* 00adb3ea ADD ECX,0x1f7c */
        uint32_t a_ = c->r[1], b_ = 0x1f7cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb3f0u, 5u, 0xff9391d1e9ull, 0x0ull);
    c->eip = 0xadb3f0u; recomp_jump(c, 0x4145c6u); return;  /* 00adb3f0 JMP 0x4145c6 */
}
void fn_00adb3f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb3f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb3f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb3f8u, 6u, 0x1f98c181ull, 0x0ull);
    {   /* 00adb3f8 ADD ECX,0x1f98 */
        uint32_t a_ = c->r[1], b_ = 0x1f98u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb3feu, 5u, 0xff9391c3e9ull, 0x0ull);
    c->eip = 0xadb3feu; recomp_jump(c, 0x4145c6u); return;  /* 00adb3fe JMP 0x4145c6 */
}
void fn_00adb403(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb403u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb403 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb406u, 6u, 0x1f9cc181ull, 0x0ull);
    {   /* 00adb406 ADD ECX,0x1f9c */
        uint32_t a_ = c->r[1], b_ = 0x1f9cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb40cu, 5u, 0xff9391b5e9ull, 0x0ull);
    c->eip = 0xadb40cu; recomp_jump(c, 0x4145c6u); return;  /* 00adb40c JMP 0x4145c6 */
}
void fn_00adb411(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb411u, 5u, 0x92e0d468ull, 0x0ull);
    {   /* 00adb411 PUSH 0x92e0d4 */
        uint32_t v_ = 0x92e0d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adb416u, 2u, 0x4b6aull, 0x0ull);
    {   /* 00adb416 PUSH 0x4b */
        uint32_t v_ = 0x4bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adb418u, 2u, 0x246aull, 0x0ull);
    {   /* 00adb418 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adb41au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb41a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb41du, 5u, 0x1fac05ull, 0x0ull);
    {   /* 00adb41d ADD EAX,0x1fac */
        uint32_t a_ = c->r[0], b_ = 0x1facu;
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
    s3_instruction(c, 0x00adb422u, 1u, 0x50ull, 0x0ull);
    {   /* 00adb422 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adb423u, 5u, 0xfff85c70e8ull, 0x0ull);
    {   /* 00adb423 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xadb428u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00adb428u);
    s3_instruction(c, 0x00adb428u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adb428 RET */
}
void fn_00adb429(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb429u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb429 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb42cu, 6u, 0x2a4cc181ull, 0x0ull);
    {   /* 00adb42c ADD ECX,0x2a4c */
        uint32_t a_ = c->r[1], b_ = 0x2a4cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb432u, 5u, 0xff97bddde9ull, 0x0ull);
    c->eip = 0xadb432u; recomp_jump(c, 0x457214u); return;  /* 00adb432 JMP 0x457214 */
}
void fn_00adb437(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb437u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb437 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb43au, 6u, 0x2a54c181ull, 0x0ull);
    {   /* 00adb43a ADD ECX,0x2a54 */
        uint32_t a_ = c->r[1], b_ = 0x2a54u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb440u, 5u, 0xffe68429e9ull, 0x0ull);
    c->eip = 0xadb440u; recomp_jump(c, 0x94386eu); return;  /* 00adb440 JMP 0x94386e */
}
void fn_00adb445(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb445u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb445 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb448u, 6u, 0x2a68c181ull, 0x0ull);
    {   /* 00adb448 ADD ECX,0x2a68 */
        uint32_t a_ = c->r[1], b_ = 0x2a68u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb44eu, 5u, 0xffe68426e9ull, 0x0ull);
    c->eip = 0xadb44eu; recomp_jump(c, 0x943879u); return;  /* 00adb44e JMP 0x943879 */
}
void fn_00adb453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb453u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb453 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb456u, 6u, 0x2a6cc181ull, 0x0ull);
    {   /* 00adb456 ADD ECX,0x2a6c */
        uint32_t a_ = c->r[1], b_ = 0x2a6cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb45cu, 5u, 0xffe68302e9ull, 0x0ull);
    c->eip = 0xadb45cu; recomp_jump(c, 0x943763u); return;  /* 00adb45c JMP 0x943763 */
}
void fn_00adb461(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb461u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb461 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb464u, 6u, 0x2a7cc181ull, 0x0ull);
    {   /* 00adb464 ADD ECX,0x2a7c */
        uint32_t a_ = c->r[1], b_ = 0x2a7cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb46au, 5u, 0xffe6840fe9ull, 0x0ull);
    c->eip = 0xadb46au; recomp_jump(c, 0x94387eu); return;  /* 00adb46a JMP 0x94387e */
}
void fn_00adb46f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb46fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb46f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb472u, 6u, 0x2a9cc181ull, 0x0ull);
    {   /* 00adb472 ADD ECX,0x2a9c */
        uint32_t a_ = c->r[1], b_ = 0x2a9cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb478u, 5u, 0xffe52c97e9ull, 0x0ull);
    c->eip = 0xadb478u; recomp_jump(c, 0x92e114u); return;  /* 00adb478 JMP 0x92e114 */
}
