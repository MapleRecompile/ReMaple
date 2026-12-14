#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ab463c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab463cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab463c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab463fu, 5u, 0xff94dfeae9ull, 0x0ull);
    c->eip = 0xab463fu; recomp_jump(c, 0x40262eu); return;  /* 00ab463f JMP 0x40262e */
}
void fn_00ab4644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4644u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab4644 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4647u, 5u, 0xff94e012e9ull, 0x0ull);
    c->eip = 0xab4647u; recomp_jump(c, 0x40265eu); return;  /* 00ab4647 JMP 0x40265e */
}
void fn_00ab464c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab464cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab464c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab464fu, 5u, 0xff94ed40e9ull, 0x0ull);
    c->eip = 0xab464fu; recomp_jump(c, 0x403394u); return;  /* 00ab464f JMP 0x403394 */
}
void fn_00ab4654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4654u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4654 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4657u, 5u, 0xff94ed38e9ull, 0x0ull);
    c->eip = 0xab4657u; recomp_jump(c, 0x403394u); return;  /* 00ab4657 JMP 0x403394 */
}
void fn_00ab465c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab465cu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ab465c LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ab4662u, 5u, 0xff94f2bce9ull, 0x0ull);
    c->eip = 0xab4662u; recomp_jump(c, 0x403923u); return;  /* 00ab4662 JMP 0x403923 */
}
void fn_00ab4667(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4667u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab4667 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab466au, 5u, 0xff951c70e9ull, 0x0ull);
    c->eip = 0xab466au; recomp_jump(c, 0x4062dfu); return;  /* 00ab466a JMP 0x4062df */
}
void fn_00ab467c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab467cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab467c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab467fu, 5u, 0xff94dfaae9ull, 0x0ull);
    c->eip = 0xab467fu; recomp_jump(c, 0x40262eu); return;  /* 00ab467f JMP 0x40262e */
}
void fn_00ab4684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4684u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab4684 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4687u, 5u, 0xff94dfd2e9ull, 0x0ull);
    c->eip = 0xab4687u; recomp_jump(c, 0x40265eu); return;  /* 00ab4687 JMP 0x40265e */
}
void fn_00ab468c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab468cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab468c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab468fu, 5u, 0xff94ed00e9ull, 0x0ull);
    c->eip = 0xab468fu; recomp_jump(c, 0x403394u); return;  /* 00ab468f JMP 0x403394 */
}
void fn_00ab4694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4694u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab4694 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab4697u, 5u, 0xff94f287e9ull, 0x0ull);
    c->eip = 0xab4697u; recomp_jump(c, 0x403923u); return;  /* 00ab4697 JMP 0x403923 */
}
void fn_00ab469c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab469cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab469c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab469fu, 5u, 0xff94df8ae9ull, 0x0ull);
    c->eip = 0xab469fu; recomp_jump(c, 0x40262eu); return;  /* 00ab469f JMP 0x40262e */
}
void fn_00ab46a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab46a4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab46a4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab46a7u, 5u, 0xff94dfb2e9ull, 0x0ull);
    c->eip = 0xab46a7u; recomp_jump(c, 0x40265eu); return;  /* 00ab46a7 JMP 0x40265e */
}
void fn_00ab46ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab46acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab46ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab46afu, 5u, 0xff94ece0e9ull, 0x0ull);
    c->eip = 0xab46afu; recomp_jump(c, 0x403394u); return;  /* 00ab46af JMP 0x403394 */
}
void fn_00ab46b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab46b4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab46b4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab46b7u, 5u, 0xff94ecd8e9ull, 0x0ull);
    c->eip = 0xab46b7u; recomp_jump(c, 0x403394u); return;  /* 00ab46b7 JMP 0x403394 */
}
void fn_00ab46bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab46bcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab46bc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab46bfu, 5u, 0xff94df9ae9ull, 0x0ull);
    c->eip = 0xab46bfu; recomp_jump(c, 0x40265eu); return;  /* 00ab46bf JMP 0x40265e */
}
void fn_00ab46d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab46d0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab46d0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab46d3u, 5u, 0xff94f24be9ull, 0x0ull);
    c->eip = 0xab46d3u; recomp_jump(c, 0x403923u); return;  /* 00ab46d3 JMP 0x403923 */
}
void fn_00ab46d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab46d8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab46d8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab46dbu, 5u, 0xff94f243e9ull, 0x0ull);
    c->eip = 0xab46dbu; recomp_jump(c, 0x403923u); return;  /* 00ab46db JMP 0x403923 */
}
void fn_00ab46e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab46e0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab46e0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab46e3u, 5u, 0xff94ecace9ull, 0x0ull);
    c->eip = 0xab46e3u; recomp_jump(c, 0x403394u); return;  /* 00ab46e3 JMP 0x403394 */
}
void fn_00ab46e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab46e8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab46e8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab46ebu, 5u, 0xff94f233e9ull, 0x0ull);
    c->eip = 0xab46ebu; recomp_jump(c, 0x403923u); return;  /* 00ab46eb JMP 0x403923 */
}
void fn_00ab46f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab46f0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab46f0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab46f3u, 5u, 0xff94df36e9ull, 0x0ull);
    c->eip = 0xab46f3u; recomp_jump(c, 0x40262eu); return;  /* 00ab46f3 JMP 0x40262e */
}
void fn_00ab46f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab46f8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab46f8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab46fbu, 5u, 0xff94ec94e9ull, 0x0ull);
    c->eip = 0xab46fbu; recomp_jump(c, 0x403394u); return;  /* 00ab46fb JMP 0x403394 */
}
void fn_00ab4700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4700u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab4700 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab4703u, 5u, 0xff94f21be9ull, 0x0ull);
    c->eip = 0xab4703u; recomp_jump(c, 0x403923u); return;  /* 00ab4703 JMP 0x403923 */
}
void fn_00ab4708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4708u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab4708 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab470bu, 5u, 0xff94df1ee9ull, 0x0ull);
    c->eip = 0xab470bu; recomp_jump(c, 0x40262eu); return;  /* 00ab470b JMP 0x40262e */
}
void fn_00ab4710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4710u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab4710 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab4713u, 5u, 0xff94df16e9ull, 0x0ull);
    c->eip = 0xab4713u; recomp_jump(c, 0x40262eu); return;  /* 00ab4713 JMP 0x40262e */
}
void fn_00ab4724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4724u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ab4724 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ab4727u, 5u, 0xff94df02e9ull, 0x0ull);
    c->eip = 0xab4727u; recomp_jump(c, 0x40262eu); return;  /* 00ab4727 JMP 0x40262e */
}
void fn_00ab472c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab472cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab472c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab472fu, 5u, 0xff94defae9ull, 0x0ull);
    c->eip = 0xab472fu; recomp_jump(c, 0x40262eu); return;  /* 00ab472f JMP 0x40262e */
}
void fn_00ab4734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4734u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab4734 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4737u, 5u, 0xff94ec58e9ull, 0x0ull);
    c->eip = 0xab4737u; recomp_jump(c, 0x403394u); return;  /* 00ab4737 JMP 0x403394 */
}
void fn_00ab473c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab473cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab473c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab473fu, 5u, 0xff94f1dfe9ull, 0x0ull);
    c->eip = 0xab473fu; recomp_jump(c, 0x403923u); return;  /* 00ab473f JMP 0x403923 */
}
void fn_00ab4744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4744u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab4744 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4747u, 5u, 0xff94dee2e9ull, 0x0ull);
    c->eip = 0xab4747u; recomp_jump(c, 0x40262eu); return;  /* 00ab4747 JMP 0x40262e */
}
void fn_00ab4758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4758u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab4758 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab475bu, 5u, 0xff94ec34e9ull, 0x0ull);
    c->eip = 0xab475bu; recomp_jump(c, 0x403394u); return;  /* 00ab475b JMP 0x403394 */
}
void fn_00ab4760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4760u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab4760 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab4763u, 5u, 0xff94f1bbe9ull, 0x0ull);
    c->eip = 0xab4763u; recomp_jump(c, 0x403923u); return;  /* 00ab4763 JMP 0x403923 */
}
void fn_00ab4768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4768u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab4768 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab476bu, 5u, 0xff94ec24e9ull, 0x0ull);
    c->eip = 0xab476bu; recomp_jump(c, 0x403394u); return;  /* 00ab476b JMP 0x403394 */
}
void fn_00ab4770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4770u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab4770 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab4773u, 5u, 0xff94f1abe9ull, 0x0ull);
    c->eip = 0xab4773u; recomp_jump(c, 0x403923u); return;  /* 00ab4773 JMP 0x403923 */
}
void fn_00ab4778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4778u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab4778 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab477bu, 5u, 0xff94deaee9ull, 0x0ull);
    c->eip = 0xab477bu; recomp_jump(c, 0x40262eu); return;  /* 00ab477b JMP 0x40262e */
}
void fn_00ab478c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab478cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab478c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab478fu, 5u, 0xff94de9ae9ull, 0x0ull);
    c->eip = 0xab478fu; recomp_jump(c, 0x40262eu); return;  /* 00ab478f JMP 0x40262e */
}
void fn_00ab4794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4794u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab4794 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4797u, 5u, 0xff94ebf8e9ull, 0x0ull);
    c->eip = 0xab4797u; recomp_jump(c, 0x403394u); return;  /* 00ab4797 JMP 0x403394 */
}
void fn_00ab479c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab479cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab479c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab479fu, 5u, 0xff94f17fe9ull, 0x0ull);
    c->eip = 0xab479fu; recomp_jump(c, 0x403923u); return;  /* 00ab479f JMP 0x403923 */
}
void fn_00ab47a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab47a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab47a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab47a7u, 5u, 0xff94de82e9ull, 0x0ull);
    c->eip = 0xab47a7u; recomp_jump(c, 0x40262eu); return;  /* 00ab47a7 JMP 0x40262e */
}
void fn_00ab47b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab47b8u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ab47b8 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ab47bbu, 5u, 0xff94f163e9ull, 0x0ull);
    c->eip = 0xab47bbu; recomp_jump(c, 0x403923u); return;  /* 00ab47bb JMP 0x403923 */
}
void fn_00ab47c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab47c0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ab47c0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ab47c3u, 5u, 0xff94f15be9ull, 0x0ull);
    c->eip = 0xab47c3u; recomp_jump(c, 0x403923u); return;  /* 00ab47c3 JMP 0x403923 */
}
void fn_00ab47c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab47c8u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab47c8 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab47cbu, 5u, 0xff94ebc4e9ull, 0x0ull);
    c->eip = 0xab47cbu; recomp_jump(c, 0x403394u); return;  /* 00ab47cb JMP 0x403394 */
}
void fn_00ab47d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab47d0u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ab47d0 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ab47d6u, 5u, 0xff94f148e9ull, 0x0ull);
    c->eip = 0xab47d6u; recomp_jump(c, 0x403923u); return;  /* 00ab47d6 JMP 0x403923 */
}
void fn_00ab47db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab47dbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab47db LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab47deu, 5u, 0xff94de4be9ull, 0x0ull);
    c->eip = 0xab47deu; recomp_jump(c, 0x40262eu); return;  /* 00ab47de JMP 0x40262e */
}
void fn_00ab47e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab47e3u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab47e3 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab47e6u, 5u, 0xff94de36e9ull, 0x0ull);
    c->eip = 0xab47e6u; recomp_jump(c, 0x402621u); return;  /* 00ab47e6 JMP 0x402621 */
}
void fn_00ab47eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab47ebu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab47eb LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab47eeu, 5u, 0xff94de5ee9ull, 0x0ull);
    c->eip = 0xab47eeu; recomp_jump(c, 0x402651u); return;  /* 00ab47ee JMP 0x402651 */
}
void fn_00ab47f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab47f3u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab47f3 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab47f6u, 5u, 0xff94f128e9ull, 0x0ull);
    c->eip = 0xab47f6u; recomp_jump(c, 0x403923u); return;  /* 00ab47f6 JMP 0x403923 */
}
void fn_00ab47fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab47fbu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab47fb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab47feu, 5u, 0xffcb228ae9ull, 0x0ull);
    c->eip = 0xab47feu; recomp_jump(c, 0x766a8du); return;  /* 00ab47fe JMP 0x766a8d */
}
void fn_00ab4803(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4803u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab4803 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab4806u, 5u, 0xff94eb89e9ull, 0x0ull);
    c->eip = 0xab4806u; recomp_jump(c, 0x403394u); return;  /* 00ab4806 JMP 0x403394 */
}
void fn_00ab480b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab480bu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ab480b MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab480eu, 5u, 0xff94eb81e9ull, 0x0ull);
    c->eip = 0xab480eu; recomp_jump(c, 0x403394u); return;  /* 00ab480e JMP 0x403394 */
}
void fn_00ab4813(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4813u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ab4813 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ab4819u, 5u, 0xff94f105e9ull, 0x0ull);
    c->eip = 0xab4819u; recomp_jump(c, 0x403923u); return;  /* 00ab4819 JMP 0x403923 */
}
void fn_00ab481e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab481eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab481e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4821u, 5u, 0xff94de08e9ull, 0x0ull);
    c->eip = 0xab4821u; recomp_jump(c, 0x40262eu); return;  /* 00ab4821 JMP 0x40262e */
}
void fn_00ab4826(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4826u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ab4826 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab4829u, 5u, 0xff94eb66e9ull, 0x0ull);
    c->eip = 0xab4829u; recomp_jump(c, 0x403394u); return;  /* 00ab4829 JMP 0x403394 */
}
void fn_00ab482e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab482eu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ab482e LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ab4834u, 5u, 0xff94f0eae9ull, 0x0ull);
    c->eip = 0xab4834u; recomp_jump(c, 0x403923u); return;  /* 00ab4834 JMP 0x403923 */
}
void fn_00ab4839(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4839u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ab4839 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab483cu, 5u, 0xff94ddede9ull, 0x0ull);
    c->eip = 0xab483cu; recomp_jump(c, 0x40262eu); return;  /* 00ab483c JMP 0x40262e */
}
void fn_00ab484c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab484cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ab484c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ab484fu, 5u, 0xff94f0cfe9ull, 0x0ull);
    c->eip = 0xab484fu; recomp_jump(c, 0x403923u); return;  /* 00ab484f JMP 0x403923 */
}
void fn_00ab4854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4854u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ab4854 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ab4857u, 5u, 0xff94f0c7e9ull, 0x0ull);
    c->eip = 0xab4857u; recomp_jump(c, 0x403923u); return;  /* 00ab4857 JMP 0x403923 */
}
void fn_00ab485c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab485cu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab485c MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab485fu, 5u, 0xff94eb30e9ull, 0x0ull);
    c->eip = 0xab485fu; recomp_jump(c, 0x403394u); return;  /* 00ab485f JMP 0x403394 */
}
void fn_00ab4864(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4864u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ab4864 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ab486au, 5u, 0xff94f0b4e9ull, 0x0ull);
    c->eip = 0xab486au; recomp_jump(c, 0x403923u); return;  /* 00ab486a JMP 0x403923 */
}
void fn_00ab486f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab486fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab486f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4872u, 5u, 0xff94ddb7e9ull, 0x0ull);
    c->eip = 0xab4872u; recomp_jump(c, 0x40262eu); return;  /* 00ab4872 JMP 0x40262e */
}
void fn_00ab4877(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4877u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab4877 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab487au, 5u, 0xff94dda2e9ull, 0x0ull);
    c->eip = 0xab487au; recomp_jump(c, 0x402621u); return;  /* 00ab487a JMP 0x402621 */
}
void fn_00ab487f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab487fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab487f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab4882u, 5u, 0xff94ddcae9ull, 0x0ull);
    c->eip = 0xab4882u; recomp_jump(c, 0x402651u); return;  /* 00ab4882 JMP 0x402651 */
}
void fn_00ab4887(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4887u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab4887 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab488au, 5u, 0xff94f094e9ull, 0x0ull);
    c->eip = 0xab488au; recomp_jump(c, 0x403923u); return;  /* 00ab488a JMP 0x403923 */
}
void fn_00ab488f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab488fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab488f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab4892u, 5u, 0xffcb225ee9ull, 0x0ull);
    c->eip = 0xab4892u; recomp_jump(c, 0x766af5u); return;  /* 00ab4892 JMP 0x766af5 */
}
void fn_00ab4897(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4897u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab4897 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab489au, 5u, 0xff94eaf5e9ull, 0x0ull);
    c->eip = 0xab489au; recomp_jump(c, 0x403394u); return;  /* 00ab489a JMP 0x403394 */
}
void fn_00ab489f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab489fu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ab489f MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab48a2u, 5u, 0xff94eaede9ull, 0x0ull);
    c->eip = 0xab48a2u; recomp_jump(c, 0x403394u); return;  /* 00ab48a2 JMP 0x403394 */
}
void fn_00ab48a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab48a7u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ab48a7 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ab48adu, 5u, 0xff94f071e9ull, 0x0ull);
    c->eip = 0xab48adu; recomp_jump(c, 0x403923u); return;  /* 00ab48ad JMP 0x403923 */
}
void fn_00ab48b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab48b2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab48b2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab48b5u, 5u, 0xff94dd74e9ull, 0x0ull);
    c->eip = 0xab48b5u; recomp_jump(c, 0x40262eu); return;  /* 00ab48b5 JMP 0x40262e */
}
void fn_00ab48ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab48bau, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ab48ba MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab48bdu, 5u, 0xff94ead2e9ull, 0x0ull);
    c->eip = 0xab48bdu; recomp_jump(c, 0x403394u); return;  /* 00ab48bd JMP 0x403394 */
}
void fn_00ab48c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab48c2u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ab48c2 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ab48c8u, 5u, 0xff94f056e9ull, 0x0ull);
    c->eip = 0xab48c8u; recomp_jump(c, 0x403923u); return;  /* 00ab48c8 JMP 0x403923 */
}
void fn_00ab48cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab48cdu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ab48cd MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab48d0u, 5u, 0xff94dd59e9ull, 0x0ull);
    c->eip = 0xab48d0u; recomp_jump(c, 0x40262eu); return;  /* 00ab48d0 JMP 0x40262e */
}
void fn_00ab48e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab48e0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab48e0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab48e3u, 5u, 0xff9519f7e9ull, 0x0ull);
    c->eip = 0xab48e3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab48e3 JMP 0x4062df */
}
void fn_00ab48f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab48f4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab48f4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab48f7u, 5u, 0xff94dd32e9ull, 0x0ull);
    c->eip = 0xab48f7u; recomp_jump(c, 0x40262eu); return;  /* 00ab48f7 JMP 0x40262e */
}
void fn_00ab48fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab48fcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab48fc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab48ffu, 5u, 0xff94dd5ae9ull, 0x0ull);
    c->eip = 0xab48ffu; recomp_jump(c, 0x40265eu); return;  /* 00ab48ff JMP 0x40265e */
}
void fn_00ab4904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4904u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4904 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4907u, 5u, 0xff94ea88e9ull, 0x0ull);
    c->eip = 0xab4907u; recomp_jump(c, 0x403394u); return;  /* 00ab4907 JMP 0x403394 */
}
void fn_00ab490c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab490cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab490c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab490fu, 5u, 0xff94f00fe9ull, 0x0ull);
    c->eip = 0xab490fu; recomp_jump(c, 0x403923u); return;  /* 00ab490f JMP 0x403923 */
}
void fn_00ab4914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4914u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab4914 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4917u, 5u, 0xff94dd12e9ull, 0x0ull);
    c->eip = 0xab4917u; recomp_jump(c, 0x40262eu); return;  /* 00ab4917 JMP 0x40262e */
}
void fn_00ab491c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab491cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab491c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab491fu, 5u, 0xffbbda40e9ull, 0x0ull);
    c->eip = 0xab491fu; recomp_jump(c, 0x672364u); return;  /* 00ab491f JMP 0x672364 */
}
void fn_00ab4924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4924u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4924 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4927u, 5u, 0xff94ea68e9ull, 0x0ull);
    c->eip = 0xab4927u; recomp_jump(c, 0x403394u); return;  /* 00ab4927 JMP 0x403394 */
}
void fn_00ab492c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab492cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab492c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab492fu, 5u, 0xff94efefe9ull, 0x0ull);
    c->eip = 0xab492fu; recomp_jump(c, 0x403923u); return;  /* 00ab492f JMP 0x403923 */
}
void fn_00ab4934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4934u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4934 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4937u, 5u, 0xff94ea58e9ull, 0x0ull);
    c->eip = 0xab4937u; recomp_jump(c, 0x403394u); return;  /* 00ab4937 JMP 0x403394 */
}
void fn_00ab493c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab493cu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ab493c LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ab4942u, 5u, 0xff94efdce9ull, 0x0ull);
    c->eip = 0xab4942u; recomp_jump(c, 0x403923u); return;  /* 00ab4942 JMP 0x403923 */
}
void fn_00ab4947(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4947u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4947 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab494au, 5u, 0xff94ea45e9ull, 0x0ull);
    c->eip = 0xab494au; recomp_jump(c, 0x403394u); return;  /* 00ab494a JMP 0x403394 */
}
void fn_00ab494f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab494fu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab494f LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab4955u, 5u, 0xff94efc9e9ull, 0x0ull);
    c->eip = 0xab4955u; recomp_jump(c, 0x403923u); return;  /* 00ab4955 JMP 0x403923 */
}
void fn_00ab495a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab495au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab495a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab495du, 5u, 0xff94ea32e9ull, 0x0ull);
    c->eip = 0xab495du; recomp_jump(c, 0x403394u); return;  /* 00ab495d JMP 0x403394 */
}
void fn_00ab4962(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4962u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab4962 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab4965u, 5u, 0xff94efb9e9ull, 0x0ull);
    c->eip = 0xab4965u; recomp_jump(c, 0x403923u); return;  /* 00ab4965 JMP 0x403923 */
}
void fn_00ab496a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab496au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab496a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab496du, 5u, 0xff94ea22e9ull, 0x0ull);
    c->eip = 0xab496du; recomp_jump(c, 0x403394u); return;  /* 00ab496d JMP 0x403394 */
}
void fn_00ab4972(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4972u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab4972 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab4975u, 5u, 0xff94efa9e9ull, 0x0ull);
    c->eip = 0xab4975u; recomp_jump(c, 0x403923u); return;  /* 00ab4975 JMP 0x403923 */
}
void fn_00ab497a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab497au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab497a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab497du, 5u, 0xff94ea12e9ull, 0x0ull);
    c->eip = 0xab497du; recomp_jump(c, 0x403394u); return;  /* 00ab497d JMP 0x403394 */
}
void fn_00ab4982(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4982u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ab4982 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ab4988u, 5u, 0xff94ef96e9ull, 0x0ull);
    c->eip = 0xab4988u; recomp_jump(c, 0x403923u); return;  /* 00ab4988 JMP 0x403923 */
}
void fn_00ab498d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab498du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab498d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab4990u, 5u, 0xff94dcc9e9ull, 0x0ull);
    c->eip = 0xab4990u; recomp_jump(c, 0x40265eu); return;  /* 00ab4990 JMP 0x40265e */
}
void fn_00ab4995(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4995u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4995 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4998u, 5u, 0xff94e9f7e9ull, 0x0ull);
    c->eip = 0xab4998u; recomp_jump(c, 0x403394u); return;  /* 00ab4998 JMP 0x403394 */
}
void fn_00ab49a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab49a8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab49a8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab49abu, 5u, 0xff94dc7ee9ull, 0x0ull);
    c->eip = 0xab49abu; recomp_jump(c, 0x40262eu); return;  /* 00ab49ab JMP 0x40262e */
}
void fn_00ab49b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab49b0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab49b0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab49b3u, 5u, 0xff94dca6e9ull, 0x0ull);
    c->eip = 0xab49b3u; recomp_jump(c, 0x40265eu); return;  /* 00ab49b3 JMP 0x40265e */
}
void fn_00ab49b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab49b8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab49b8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab49bbu, 5u, 0xff94e9d4e9ull, 0x0ull);
    c->eip = 0xab49bbu; recomp_jump(c, 0x403394u); return;  /* 00ab49bb JMP 0x403394 */
}
void fn_00ab49c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab49c0u, 6u, 0xfffffe808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe80u);  /* 00ab49c0 LEA ECX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x00ab49c6u, 5u, 0xff94ef58e9ull, 0x0ull);
    c->eip = 0xab49c6u; recomp_jump(c, 0x403923u); return;  /* 00ab49c6 JMP 0x403923 */
}
void fn_00ab49cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab49cbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab49cb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab49ceu, 5u, 0xff94dc5be9ull, 0x0ull);
    c->eip = 0xab49ceu; recomp_jump(c, 0x40262eu); return;  /* 00ab49ce JMP 0x40262e */
}
void fn_00ab49d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab49d3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab49d3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab49d6u, 5u, 0xff94e9b9e9ull, 0x0ull);
    c->eip = 0xab49d6u; recomp_jump(c, 0x403394u); return;  /* 00ab49d6 JMP 0x403394 */
}
void fn_00ab49db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab49dbu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ab49db LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ab49e1u, 5u, 0xff94ef3de9ull, 0x0ull);
    c->eip = 0xab49e1u; recomp_jump(c, 0x403923u); return;  /* 00ab49e1 JMP 0x403923 */
}
void fn_00ab49e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab49e6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab49e6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab49e9u, 5u, 0xff94e9a6e9ull, 0x0ull);
    c->eip = 0xab49e9u; recomp_jump(c, 0x403394u); return;  /* 00ab49e9 JMP 0x403394 */
}
void fn_00ab49ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab49eeu, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00ab49ee LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00ab49f4u, 5u, 0xff94ef2ae9ull, 0x0ull);
    c->eip = 0xab49f4u; recomp_jump(c, 0x403923u); return;  /* 00ab49f4 JMP 0x403923 */
}
void fn_00ab49f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab49f9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab49f9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab49fcu, 5u, 0xff94e993e9ull, 0x0ull);
    c->eip = 0xab49fcu; recomp_jump(c, 0x403394u); return;  /* 00ab49fc JMP 0x403394 */
}
void fn_00ab4a01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4a01u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ab4a01 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ab4a07u, 5u, 0xff94ef17e9ull, 0x0ull);
    c->eip = 0xab4a07u; recomp_jump(c, 0x403923u); return;  /* 00ab4a07 JMP 0x403923 */
}
void fn_00ab4a0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4a0cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4a0c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4a0fu, 5u, 0xff94e980e9ull, 0x0ull);
    c->eip = 0xab4a0fu; recomp_jump(c, 0x403394u); return;  /* 00ab4a0f JMP 0x403394 */
}
void fn_00ab4a14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4a14u, 6u, 0xfffffe408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe40u);  /* 00ab4a14 LEA ECX,dword ptr [EBP + -0x1c0] */
    s3_instruction(c, 0x00ab4a1au, 5u, 0xff94ef04e9ull, 0x0ull);
    c->eip = 0xab4a1au; recomp_jump(c, 0x403923u); return;  /* 00ab4a1a JMP 0x403923 */
}
void fn_00ab4a1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4a1fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4a1f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4a22u, 5u, 0xff94e96de9ull, 0x0ull);
    c->eip = 0xab4a22u; recomp_jump(c, 0x403394u); return;  /* 00ab4a22 JMP 0x403394 */
}
void fn_00ab4a27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4a27u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00ab4a27 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00ab4a2du, 5u, 0xff94eef1e9ull, 0x0ull);
    c->eip = 0xab4a2du; recomp_jump(c, 0x403923u); return;  /* 00ab4a2d JMP 0x403923 */
}
void fn_00ab4a32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4a32u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4a32 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4a35u, 5u, 0xff94e95ae9ull, 0x0ull);
    c->eip = 0xab4a35u; recomp_jump(c, 0x403394u); return;  /* 00ab4a35 JMP 0x403394 */
}
void fn_00ab4a3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4a3au, 6u, 0xfffffea08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea0u);  /* 00ab4a3a LEA ECX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x00ab4a40u, 5u, 0xff94eedee9ull, 0x0ull);
    c->eip = 0xab4a40u; recomp_jump(c, 0x403923u); return;  /* 00ab4a40 JMP 0x403923 */
}
void fn_00ab4a45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4a45u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4a45 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4a48u, 5u, 0xff94e947e9ull, 0x0ull);
    c->eip = 0xab4a48u; recomp_jump(c, 0x403394u); return;  /* 00ab4a48 JMP 0x403394 */
}
void fn_00ab4a4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4a4du, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00ab4a4d LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00ab4a53u, 5u, 0xff94eecbe9ull, 0x0ull);
    c->eip = 0xab4a53u; recomp_jump(c, 0x403923u); return;  /* 00ab4a53 JMP 0x403923 */
}
void fn_00ab4a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4a58u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4a58 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4a5bu, 5u, 0xff94e934e9ull, 0x0ull);
    c->eip = 0xab4a5bu; recomp_jump(c, 0x403394u); return;  /* 00ab4a5b JMP 0x403394 */
}
void fn_00ab4a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4a60u, 6u, 0xfffffe608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe60u);  /* 00ab4a60 LEA ECX,dword ptr [EBP + -0x1a0] */
    s3_instruction(c, 0x00ab4a66u, 5u, 0xff94eeb8e9ull, 0x0ull);
    c->eip = 0xab4a66u; recomp_jump(c, 0x403923u); return;  /* 00ab4a66 JMP 0x403923 */
}
void fn_00ab4a6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4a6bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4a6b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4a6eu, 5u, 0xff94e921e9ull, 0x0ull);
    c->eip = 0xab4a6eu; recomp_jump(c, 0x403394u); return;  /* 00ab4a6e JMP 0x403394 */
}
void fn_00ab4a73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4a73u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00ab4a73 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00ab4a79u, 5u, 0xff94eea5e9ull, 0x0ull);
    c->eip = 0xab4a79u; recomp_jump(c, 0x403923u); return;  /* 00ab4a79 JMP 0x403923 */
}
void fn_00ab4a7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4a7eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4a7e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4a81u, 5u, 0xff94e90ee9ull, 0x0ull);
    c->eip = 0xab4a81u; recomp_jump(c, 0x403394u); return;  /* 00ab4a81 JMP 0x403394 */
}
void fn_00ab4a86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4a86u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab4a86 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab4a89u, 5u, 0xff94ee95e9ull, 0x0ull);
    c->eip = 0xab4a89u; recomp_jump(c, 0x403923u); return;  /* 00ab4a89 JMP 0x403923 */
}
void fn_00ab4a8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4a8eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4a8e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4a91u, 5u, 0xff94e8fee9ull, 0x0ull);
    c->eip = 0xab4a91u; recomp_jump(c, 0x403394u); return;  /* 00ab4a91 JMP 0x403394 */
}
void fn_00ab4a96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4a96u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ab4a96 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ab4a9cu, 5u, 0xff94ee82e9ull, 0x0ull);
    c->eip = 0xab4a9cu; recomp_jump(c, 0x403923u); return;  /* 00ab4a9c JMP 0x403923 */
}
void fn_00ab4aa1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4aa1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4aa1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4aa4u, 5u, 0xff94e8ebe9ull, 0x0ull);
    c->eip = 0xab4aa4u; recomp_jump(c, 0x403394u); return;  /* 00ab4aa4 JMP 0x403394 */
}
void fn_00ab4aa9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4aa9u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ab4aa9 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ab4aafu, 5u, 0xff94ee6fe9ull, 0x0ull);
    c->eip = 0xab4aafu; recomp_jump(c, 0x403923u); return;  /* 00ab4aaf JMP 0x403923 */
}
void fn_00ab4ab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4ab4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab4ab4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab4ab7u, 5u, 0xff95fa81e9ull, 0x0ull);
    c->eip = 0xab4ab7u; recomp_jump(c, 0x41453du); return;  /* 00ab4ab7 JMP 0x41453d */
}
void fn_00ab4abc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4abcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4abc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4abfu, 5u, 0xff94e8d0e9ull, 0x0ull);
    c->eip = 0xab4abfu; recomp_jump(c, 0x403394u); return;  /* 00ab4abf JMP 0x403394 */
}
void fn_00ab4ac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4ac4u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ab4ac4 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ab4acau, 5u, 0xff94ee54e9ull, 0x0ull);
    c->eip = 0xab4acau; recomp_jump(c, 0x403923u); return;  /* 00ab4aca JMP 0x403923 */
}
void fn_00ab4acf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4acfu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab4acf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab4ad2u, 5u, 0xff95fa66e9ull, 0x0ull);
    c->eip = 0xab4ad2u; recomp_jump(c, 0x41453du); return;  /* 00ab4ad2 JMP 0x41453d */
}
void fn_00ab4ad7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4ad7u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4ad7 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4adau, 5u, 0xff94db7fe9ull, 0x0ull);
    c->eip = 0xab4adau; recomp_jump(c, 0x40265eu); return;  /* 00ab4ada JMP 0x40265e */
}
void fn_00ab4adf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4adfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4adf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4ae2u, 5u, 0xff94e8ade9ull, 0x0ull);
    c->eip = 0xab4ae2u; recomp_jump(c, 0x403394u); return;  /* 00ab4ae2 JMP 0x403394 */
}
void fn_00ab4ae7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4ae7u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab4ae7 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab4aeau, 5u, 0xff94db6fe9ull, 0x0ull);
    c->eip = 0xab4aeau; recomp_jump(c, 0x40265eu); return;  /* 00ab4aea JMP 0x40265e */
}
void fn_00ab4aef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4aefu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4aef MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4af2u, 5u, 0xff94e89de9ull, 0x0ull);
    c->eip = 0xab4af2u; recomp_jump(c, 0x403394u); return;  /* 00ab4af2 JMP 0x403394 */
}
void fn_00ab4af7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4af7u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab4af7 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab4afau, 5u, 0xff94db5fe9ull, 0x0ull);
    c->eip = 0xab4afau; recomp_jump(c, 0x40265eu); return;  /* 00ab4afa JMP 0x40265e */
}
void fn_00ab4aff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4affu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4aff MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4b02u, 5u, 0xff94e88de9ull, 0x0ull);
    c->eip = 0xab4b02u; recomp_jump(c, 0x403394u); return;  /* 00ab4b02 JMP 0x403394 */
}
void fn_00ab4b07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4b07u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab4b07 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab4b0au, 5u, 0xff94db4fe9ull, 0x0ull);
    c->eip = 0xab4b0au; recomp_jump(c, 0x40265eu); return;  /* 00ab4b0a JMP 0x40265e */
}
void fn_00ab4b0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4b0fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4b0f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4b12u, 5u, 0xff94e87de9ull, 0x0ull);
    c->eip = 0xab4b12u; recomp_jump(c, 0x403394u); return;  /* 00ab4b12 JMP 0x403394 */
}
void fn_00ab4b17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4b17u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4b17 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4b1au, 5u, 0xff94e875e9ull, 0x0ull);
    c->eip = 0xab4b1au; recomp_jump(c, 0x403394u); return;  /* 00ab4b1a JMP 0x403394 */
}
void fn_00ab4b1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4b1fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4b1f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4b22u, 5u, 0xff94e86de9ull, 0x0ull);
    c->eip = 0xab4b22u; recomp_jump(c, 0x403394u); return;  /* 00ab4b22 JMP 0x403394 */
}
void fn_00ab4b27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4b27u, 6u, 0xfffffe708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe70u);  /* 00ab4b27 LEA ECX,dword ptr [EBP + -0x190] */
    s3_instruction(c, 0x00ab4b2du, 5u, 0xff94edf1e9ull, 0x0ull);
    c->eip = 0xab4b2du; recomp_jump(c, 0x403923u); return;  /* 00ab4b2d JMP 0x403923 */
}
void fn_00ab4b32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4b32u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4b32 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4b35u, 5u, 0xff94e85ae9ull, 0x0ull);
    c->eip = 0xab4b35u; recomp_jump(c, 0x403394u); return;  /* 00ab4b35 JMP 0x403394 */
}
void fn_00ab4b3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4b3au, 6u, 0xfffffe508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe50u);  /* 00ab4b3a LEA ECX,dword ptr [EBP + -0x1b0] */
    s3_instruction(c, 0x00ab4b40u, 5u, 0xff94eddee9ull, 0x0ull);
    c->eip = 0xab4b40u; recomp_jump(c, 0x403923u); return;  /* 00ab4b40 JMP 0x403923 */
}
void fn_00ab4b45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4b45u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab4b45 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab4b48u, 5u, 0xff94edd6e9ull, 0x0ull);
    c->eip = 0xab4b48u; recomp_jump(c, 0x403923u); return;  /* 00ab4b48 JMP 0x403923 */
}
void fn_00ab4b4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4b4du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab4b4d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4b50u, 5u, 0xff94e83fe9ull, 0x0ull);
    c->eip = 0xab4b50u; recomp_jump(c, 0x403394u); return;  /* 00ab4b50 JMP 0x403394 */
}
void fn_00ab4b55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4b55u, 6u, 0xfffffe308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe30u);  /* 00ab4b55 LEA ECX,dword ptr [EBP + -0x1d0] */
    s3_instruction(c, 0x00ab4b5bu, 5u, 0xff94edc3e9ull, 0x0ull);
    c->eip = 0xab4b5bu; recomp_jump(c, 0x403923u); return;  /* 00ab4b5b JMP 0x403923 */
}
void fn_00ab4b6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4b6cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab4b6c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4b6fu, 5u, 0xffcb1f19e9ull, 0x0ull);
    c->eip = 0xab4b6fu; recomp_jump(c, 0x766a8du); return;  /* 00ab4b6f JMP 0x766a8d */
}
void fn_00ab4b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4b80u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab4b80 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab4b83u, 5u, 0xff94ed9be9ull, 0x0ull);
    c->eip = 0xab4b83u; recomp_jump(c, 0x403923u); return;  /* 00ab4b83 JMP 0x403923 */
}
void fn_00ab4b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4b88u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab4b88 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab4b8bu, 5u, 0xff94ed93e9ull, 0x0ull);
    c->eip = 0xab4b8bu; recomp_jump(c, 0x403923u); return;  /* 00ab4b8b JMP 0x403923 */
}
void fn_00ab4b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4b90u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ab4b90 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab4b93u, 5u, 0xff94e7fce9ull, 0x0ull);
    c->eip = 0xab4b93u; recomp_jump(c, 0x403394u); return;  /* 00ab4b93 JMP 0x403394 */
}
void fn_00ab4b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4b98u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ab4b98 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ab4b9eu, 5u, 0xff94ed80e9ull, 0x0ull);
    c->eip = 0xab4b9eu; recomp_jump(c, 0x403923u); return;  /* 00ab4b9e JMP 0x403923 */
}
void fn_00ab4ba3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4ba3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab4ba3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4ba6u, 5u, 0xff94da83e9ull, 0x0ull);
    c->eip = 0xab4ba6u; recomp_jump(c, 0x40262eu); return;  /* 00ab4ba6 JMP 0x40262e */
}
void fn_00ab4bab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4babu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab4bab LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab4baeu, 5u, 0xff94da6ee9ull, 0x0ull);
    c->eip = 0xab4baeu; recomp_jump(c, 0x402621u); return;  /* 00ab4bae JMP 0x402621 */
}
void fn_00ab4bb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4bb3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab4bb3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab4bb6u, 5u, 0xff94da96e9ull, 0x0ull);
    c->eip = 0xab4bb6u; recomp_jump(c, 0x402651u); return;  /* 00ab4bb6 JMP 0x402651 */
}
void fn_00ab4bbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4bbbu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab4bbb LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab4bbeu, 5u, 0xff94ed60e9ull, 0x0ull);
    c->eip = 0xab4bbeu; recomp_jump(c, 0x403923u); return;  /* 00ab4bbe JMP 0x403923 */
}
void fn_00ab4bc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4bc3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4bc3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4bc6u, 5u, 0xffcb1edce9ull, 0x0ull);
    c->eip = 0xab4bc6u; recomp_jump(c, 0x766aa7u); return;  /* 00ab4bc6 JMP 0x766aa7 */
}
void fn_00ab4bcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4bcbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab4bcb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab4bceu, 5u, 0xff94e7c1e9ull, 0x0ull);
    c->eip = 0xab4bceu; recomp_jump(c, 0x403394u); return;  /* 00ab4bce JMP 0x403394 */
}
void fn_00ab4bd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4bd3u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab4bd3 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab4bd6u, 5u, 0xff94e7b9e9ull, 0x0ull);
    c->eip = 0xab4bd6u; recomp_jump(c, 0x403394u); return;  /* 00ab4bd6 JMP 0x403394 */
}
void fn_00ab4bdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4bdbu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab4bdb LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab4be1u, 5u, 0xff94ed3de9ull, 0x0ull);
    c->eip = 0xab4be1u; recomp_jump(c, 0x403923u); return;  /* 00ab4be1 JMP 0x403923 */
}
void fn_00ab4be6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4be6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab4be6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab4be9u, 5u, 0xff94da40e9ull, 0x0ull);
    c->eip = 0xab4be9u; recomp_jump(c, 0x40262eu); return;  /* 00ab4be9 JMP 0x40262e */
}
void fn_00ab4bee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4beeu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab4bee MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab4bf1u, 5u, 0xff94e79ee9ull, 0x0ull);
    c->eip = 0xab4bf1u; recomp_jump(c, 0x403394u); return;  /* 00ab4bf1 JMP 0x403394 */
}
void fn_00ab4bf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4bf6u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ab4bf6 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ab4bfcu, 5u, 0xff94ed22e9ull, 0x0ull);
    c->eip = 0xab4bfcu; recomp_jump(c, 0x403923u); return;  /* 00ab4bfc JMP 0x403923 */
}
void fn_00ab4c01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4c01u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab4c01 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab4c04u, 5u, 0xff94e78be9ull, 0x0ull);
    c->eip = 0xab4c04u; recomp_jump(c, 0x403394u); return;  /* 00ab4c04 JMP 0x403394 */
}
void fn_00ab4c09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4c09u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ab4c09 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ab4c0fu, 5u, 0xff94ed0fe9ull, 0x0ull);
    c->eip = 0xab4c0fu; recomp_jump(c, 0x403923u); return;  /* 00ab4c0f JMP 0x403923 */
}
void fn_00ab4c14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4c14u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab4c14 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab4c17u, 5u, 0xff94e778e9ull, 0x0ull);
    c->eip = 0xab4c17u; recomp_jump(c, 0x403394u); return;  /* 00ab4c17 JMP 0x403394 */
}
void fn_00ab4c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4c1cu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ab4c1c LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ab4c22u, 5u, 0xff94ecfce9ull, 0x0ull);
    c->eip = 0xab4c22u; recomp_jump(c, 0x403923u); return;  /* 00ab4c22 JMP 0x403923 */
}
void fn_00ab4c34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4c34u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab4c34 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4c37u, 5u, 0xffcb1e6be9ull, 0x0ull);
    c->eip = 0xab4c37u; recomp_jump(c, 0x766aa7u); return;  /* 00ab4c37 JMP 0x766aa7 */
}
void fn_00ab4c48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4c48u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab4c48 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4c4bu, 5u, 0xffcb1ea5e9ull, 0x0ull);
    c->eip = 0xab4c4bu; recomp_jump(c, 0x766af5u); return;  /* 00ab4c4b JMP 0x766af5 */
}
void fn_00ab4c5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4c5cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab4c5c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab4c5fu, 5u, 0xff94ecbfe9ull, 0x0ull);
    c->eip = 0xab4c5fu; recomp_jump(c, 0x403923u); return;  /* 00ab4c5f JMP 0x403923 */
}
void fn_00ab4c64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4c64u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab4c64 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab4c67u, 5u, 0xff94ecb7e9ull, 0x0ull);
    c->eip = 0xab4c67u; recomp_jump(c, 0x403923u); return;  /* 00ab4c67 JMP 0x403923 */
}
void fn_00ab4c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4c6cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ab4c6c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab4c6fu, 5u, 0xff94e720e9ull, 0x0ull);
    c->eip = 0xab4c6fu; recomp_jump(c, 0x403394u); return;  /* 00ab4c6f JMP 0x403394 */
}
void fn_00ab4c74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4c74u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ab4c74 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ab4c7au, 5u, 0xff94eca4e9ull, 0x0ull);
    c->eip = 0xab4c7au; recomp_jump(c, 0x403923u); return;  /* 00ab4c7a JMP 0x403923 */
}
void fn_00ab4c7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4c7fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab4c7f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4c82u, 5u, 0xff94d9a7e9ull, 0x0ull);
    c->eip = 0xab4c82u; recomp_jump(c, 0x40262eu); return;  /* 00ab4c82 JMP 0x40262e */
}
void fn_00ab4c87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4c87u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab4c87 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab4c8au, 5u, 0xff94d992e9ull, 0x0ull);
    c->eip = 0xab4c8au; recomp_jump(c, 0x402621u); return;  /* 00ab4c8a JMP 0x402621 */
}
void fn_00ab4c8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4c8fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab4c8f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab4c92u, 5u, 0xff94d9bae9ull, 0x0ull);
    c->eip = 0xab4c92u; recomp_jump(c, 0x402651u); return;  /* 00ab4c92 JMP 0x402651 */
}
void fn_00ab4c97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4c97u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab4c97 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab4c9au, 5u, 0xff94ec84e9ull, 0x0ull);
    c->eip = 0xab4c9au; recomp_jump(c, 0x403923u); return;  /* 00ab4c9a JMP 0x403923 */
}
void fn_00ab4c9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4c9fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4c9f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4ca2u, 5u, 0xffcb1e1ae9ull, 0x0ull);
    c->eip = 0xab4ca2u; recomp_jump(c, 0x766ac1u); return;  /* 00ab4ca2 JMP 0x766ac1 */
}
void fn_00ab4ca7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4ca7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab4ca7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab4caau, 5u, 0xff94e6e5e9ull, 0x0ull);
    c->eip = 0xab4caau; recomp_jump(c, 0x403394u); return;  /* 00ab4caa JMP 0x403394 */
}
void fn_00ab4caf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4cafu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab4caf MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab4cb2u, 5u, 0xff94e6dde9ull, 0x0ull);
    c->eip = 0xab4cb2u; recomp_jump(c, 0x403394u); return;  /* 00ab4cb2 JMP 0x403394 */
}
void fn_00ab4cb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4cb7u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab4cb7 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab4cbdu, 5u, 0xff94ec61e9ull, 0x0ull);
    c->eip = 0xab4cbdu; recomp_jump(c, 0x403923u); return;  /* 00ab4cbd JMP 0x403923 */
}
void fn_00ab4cc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4cc2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab4cc2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab4cc5u, 5u, 0xff94d964e9ull, 0x0ull);
    c->eip = 0xab4cc5u; recomp_jump(c, 0x40262eu); return;  /* 00ab4cc5 JMP 0x40262e */
}
void fn_00ab4cca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4ccau, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab4cca MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab4ccdu, 5u, 0xff94e6c2e9ull, 0x0ull);
    c->eip = 0xab4ccdu; recomp_jump(c, 0x403394u); return;  /* 00ab4ccd JMP 0x403394 */
}
void fn_00ab4cd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4cd2u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ab4cd2 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ab4cd8u, 5u, 0xff94ec46e9ull, 0x0ull);
    c->eip = 0xab4cd8u; recomp_jump(c, 0x403923u); return;  /* 00ab4cd8 JMP 0x403923 */
}
void fn_00ab4cdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4cddu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab4cdd MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab4ce0u, 5u, 0xff94e6afe9ull, 0x0ull);
    c->eip = 0xab4ce0u; recomp_jump(c, 0x403394u); return;  /* 00ab4ce0 JMP 0x403394 */
}
void fn_00ab4ce5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4ce5u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ab4ce5 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ab4cebu, 5u, 0xff94ec33e9ull, 0x0ull);
    c->eip = 0xab4cebu; recomp_jump(c, 0x403923u); return;  /* 00ab4ceb JMP 0x403923 */
}
void fn_00ab4cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4cf0u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab4cf0 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab4cf3u, 5u, 0xff94e69ce9ull, 0x0ull);
    c->eip = 0xab4cf3u; recomp_jump(c, 0x403394u); return;  /* 00ab4cf3 JMP 0x403394 */
}
void fn_00ab4cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4cf8u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ab4cf8 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ab4cfeu, 5u, 0xff94ec20e9ull, 0x0ull);
    c->eip = 0xab4cfeu; recomp_jump(c, 0x403923u); return;  /* 00ab4cfe JMP 0x403923 */
}
void fn_00ab4d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4d10u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab4d10 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4d13u, 5u, 0xffcb1da9e9ull, 0x0ull);
    c->eip = 0xab4d13u; recomp_jump(c, 0x766ac1u); return;  /* 00ab4d13 JMP 0x766ac1 */
}
void fn_00ab4d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4d24u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab4d24 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab4d27u, 5u, 0xff94ebf7e9ull, 0x0ull);
    c->eip = 0xab4d27u; recomp_jump(c, 0x403923u); return;  /* 00ab4d27 JMP 0x403923 */
}
void fn_00ab4d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4d2cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab4d2c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab4d2fu, 5u, 0xff94ebefe9ull, 0x0ull);
    c->eip = 0xab4d2fu; recomp_jump(c, 0x403923u); return;  /* 00ab4d2f JMP 0x403923 */
}
void fn_00ab4d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4d34u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ab4d34 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab4d37u, 5u, 0xff94e658e9ull, 0x0ull);
    c->eip = 0xab4d37u; recomp_jump(c, 0x403394u); return;  /* 00ab4d37 JMP 0x403394 */
}
void fn_00ab4d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4d3cu, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00ab4d3c LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00ab4d42u, 5u, 0xff94ebdce9ull, 0x0ull);
    c->eip = 0xab4d42u; recomp_jump(c, 0x403923u); return;  /* 00ab4d42 JMP 0x403923 */
}
void fn_00ab4d47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4d47u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab4d47 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab4d4au, 5u, 0xff94d8dfe9ull, 0x0ull);
    c->eip = 0xab4d4au; recomp_jump(c, 0x40262eu); return;  /* 00ab4d4a JMP 0x40262e */
}
void fn_00ab4d4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4d4fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab4d4f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab4d52u, 5u, 0xff94d8cae9ull, 0x0ull);
    c->eip = 0xab4d52u; recomp_jump(c, 0x402621u); return;  /* 00ab4d52 JMP 0x402621 */
}
void fn_00ab4d57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4d57u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab4d57 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab4d5au, 5u, 0xff94d8f2e9ull, 0x0ull);
    c->eip = 0xab4d5au; recomp_jump(c, 0x402651u); return;  /* 00ab4d5a JMP 0x402651 */
}
void fn_00ab4d5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4d5fu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab4d5f LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab4d62u, 5u, 0xff94ebbce9ull, 0x0ull);
    c->eip = 0xab4d62u; recomp_jump(c, 0x403923u); return;  /* 00ab4d62 JMP 0x403923 */
}
void fn_00ab4d67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4d67u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab4d67 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab4d6au, 5u, 0xffcb1d6ce9ull, 0x0ull);
    c->eip = 0xab4d6au; recomp_jump(c, 0x766adbu); return;  /* 00ab4d6a JMP 0x766adb */
}
void fn_00ab4d6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4d6fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab4d6f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab4d72u, 5u, 0xff94e61de9ull, 0x0ull);
    c->eip = 0xab4d72u; recomp_jump(c, 0x403394u); return;  /* 00ab4d72 JMP 0x403394 */
}
void fn_00ab4d77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4d77u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab4d77 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab4d7au, 5u, 0xff94e615e9ull, 0x0ull);
    c->eip = 0xab4d7au; recomp_jump(c, 0x403394u); return;  /* 00ab4d7a JMP 0x403394 */
}
void fn_00ab4d7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4d7fu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ab4d7f LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ab4d85u, 5u, 0xff94eb99e9ull, 0x0ull);
    c->eip = 0xab4d85u; recomp_jump(c, 0x403923u); return;  /* 00ab4d85 JMP 0x403923 */
}
void fn_00ab4d8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4d8au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab4d8a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4d8du, 5u, 0xff94d89ce9ull, 0x0ull);
    c->eip = 0xab4d8du; recomp_jump(c, 0x40262eu); return;  /* 00ab4d8d JMP 0x40262e */
}
void fn_00ab4d92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4d92u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab4d92 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab4d95u, 5u, 0xff94e5fae9ull, 0x0ull);
    c->eip = 0xab4d95u; recomp_jump(c, 0x403394u); return;  /* 00ab4d95 JMP 0x403394 */
}
void fn_00ab4d9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4d9au, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ab4d9a LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ab4da0u, 5u, 0xff94eb7ee9ull, 0x0ull);
    c->eip = 0xab4da0u; recomp_jump(c, 0x403923u); return;  /* 00ab4da0 JMP 0x403923 */
}
void fn_00ab4da5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4da5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab4da5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab4da8u, 5u, 0xff94e5e7e9ull, 0x0ull);
    c->eip = 0xab4da8u; recomp_jump(c, 0x403394u); return;  /* 00ab4da8 JMP 0x403394 */
}
void fn_00ab4dad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4dadu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab4dad LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab4db3u, 5u, 0xff94eb6be9ull, 0x0ull);
    c->eip = 0xab4db3u; recomp_jump(c, 0x403923u); return;  /* 00ab4db3 JMP 0x403923 */
}
void fn_00ab4db8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4db8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab4db8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab4dbbu, 5u, 0xff94e5d4e9ull, 0x0ull);
    c->eip = 0xab4dbbu; recomp_jump(c, 0x403394u); return;  /* 00ab4dbb JMP 0x403394 */
}
void fn_00ab4dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4dc0u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ab4dc0 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ab4dc6u, 5u, 0xff94eb58e9ull, 0x0ull);
    c->eip = 0xab4dc6u; recomp_jump(c, 0x403923u); return;  /* 00ab4dc6 JMP 0x403923 */
}
void fn_00ab4dcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4dcbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab4dcb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab4dceu, 5u, 0xff94e5c1e9ull, 0x0ull);
    c->eip = 0xab4dceu; recomp_jump(c, 0x403394u); return;  /* 00ab4dce JMP 0x403394 */
}
void fn_00ab4dd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4dd3u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ab4dd3 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ab4dd9u, 5u, 0xff94eb45e9ull, 0x0ull);
    c->eip = 0xab4dd9u; recomp_jump(c, 0x403923u); return;  /* 00ab4dd9 JMP 0x403923 */
}
void fn_00ab4dde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4ddeu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab4dde MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab4de1u, 5u, 0xff94e5aee9ull, 0x0ull);
    c->eip = 0xab4de1u; recomp_jump(c, 0x403394u); return;  /* 00ab4de1 JMP 0x403394 */
}
void fn_00ab4de6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4de6u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ab4de6 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ab4decu, 5u, 0xff94eb32e9ull, 0x0ull);
    c->eip = 0xab4decu; recomp_jump(c, 0x403923u); return;  /* 00ab4dec JMP 0x403923 */
}
void fn_00ab4df1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4df1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab4df1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab4df4u, 5u, 0xff94e59be9ull, 0x0ull);
    c->eip = 0xab4df4u; recomp_jump(c, 0x403394u); return;  /* 00ab4df4 JMP 0x403394 */
}
void fn_00ab4df9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4df9u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00ab4df9 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00ab4dffu, 5u, 0xff94eb1fe9ull, 0x0ull);
    c->eip = 0xab4dffu; recomp_jump(c, 0x403923u); return;  /* 00ab4dff JMP 0x403923 */
}
void fn_00ab4e04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4e04u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab4e04 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab4e07u, 5u, 0xff94e588e9ull, 0x0ull);
    c->eip = 0xab4e07u; recomp_jump(c, 0x403394u); return;  /* 00ab4e07 JMP 0x403394 */
}
void fn_00ab4e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4e0cu, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00ab4e0c LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00ab4e12u, 5u, 0xff94eb0ce9ull, 0x0ull);
    c->eip = 0xab4e12u; recomp_jump(c, 0x403923u); return;  /* 00ab4e12 JMP 0x403923 */
}
void fn_00ab4e24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4e24u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab4e24 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab4e27u, 5u, 0xffcb1cafe9ull, 0x0ull);
    c->eip = 0xab4e27u; recomp_jump(c, 0x766adbu); return;  /* 00ab4e27 JMP 0x766adb */
}
void fn_00ab4e38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4e38u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab4e38 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab4e3bu, 5u, 0xffcb2d40e8ull, 0x0ull);
    {   /* 00ab4e3b CALL 0x767b80 */
        c->r[4] -= 4; wr32(c->r[4], 0xab4e40u);
        recomp_call(c, 0x767b80u);
    }
    s3_verify_return(c, 0x00ab4e40u);
    s3_instruction(c, 0x00ab4e40u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab4e40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab4e41u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab4e41 RET */
}
void fn_00ab4e4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4e4cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab4e4c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab4e4fu, 5u, 0xffcb2d71e8ull, 0x0ull);
    {   /* 00ab4e4f CALL 0x767bc5 */
        c->r[4] -= 4; wr32(c->r[4], 0xab4e54u);
        recomp_call(c, 0x767bc5u);
    }
    s3_verify_return(c, 0x00ab4e54u);
    s3_instruction(c, 0x00ab4e54u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab4e54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab4e55u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab4e55 RET */
}
void fn_00ab4e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4e60u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab4e60 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab4e63u, 5u, 0xffcb2da2e8ull, 0x0ull);
    {   /* 00ab4e63 CALL 0x767c0a */
        c->r[4] -= 4; wr32(c->r[4], 0xab4e68u);
        recomp_call(c, 0x767c0au);
    }
    s3_verify_return(c, 0x00ab4e68u);
    s3_instruction(c, 0x00ab4e68u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab4e68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab4e69u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab4e69 RET */
}
void fn_00ab4e74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4e74u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab4e74 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab4e77u, 5u, 0xffcb2dd3e8ull, 0x0ull);
    {   /* 00ab4e77 CALL 0x767c4f */
        c->r[4] -= 4; wr32(c->r[4], 0xab4e7cu);
        recomp_call(c, 0x767c4fu);
    }
    s3_verify_return(c, 0x00ab4e7cu);
    s3_instruction(c, 0x00ab4e7cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab4e7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab4e7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab4e7d RET */
}
void fn_00ab4e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4e88u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab4e88 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab4e8bu, 5u, 0xffcb2e04e8ull, 0x0ull);
    {   /* 00ab4e8b CALL 0x767c94 */
        c->r[4] -= 4; wr32(c->r[4], 0xab4e90u);
        recomp_call(c, 0x767c94u);
    }
    s3_verify_return(c, 0x00ab4e90u);
    s3_instruction(c, 0x00ab4e90u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab4e90 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab4e91u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab4e91 RET */
}
void fn_00ab4e9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4e9cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab4e9c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab4e9fu, 5u, 0xffcb2e35e8ull, 0x0ull);
    {   /* 00ab4e9f CALL 0x767cd9 */
        c->r[4] -= 4; wr32(c->r[4], 0xab4ea4u);
        recomp_call(c, 0x767cd9u);
    }
    s3_verify_return(c, 0x00ab4ea4u);
    s3_instruction(c, 0x00ab4ea4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab4ea4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab4ea5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab4ea5 RET */
}
void fn_00ab4eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4eb0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab4eb0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab4eb3u, 5u, 0xffcb2e66e8ull, 0x0ull);
    {   /* 00ab4eb3 CALL 0x767d1e */
        c->r[4] -= 4; wr32(c->r[4], 0xab4eb8u);
        recomp_call(c, 0x767d1eu);
    }
    s3_verify_return(c, 0x00ab4eb8u);
    s3_instruction(c, 0x00ab4eb8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab4eb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab4eb9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab4eb9 RET */
}
void fn_00ab4ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4ec4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab4ec4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab4ec7u, 5u, 0xffcb2e97e8ull, 0x0ull);
    {   /* 00ab4ec7 CALL 0x767d63 */
        c->r[4] -= 4; wr32(c->r[4], 0xab4eccu);
        recomp_call(c, 0x767d63u);
    }
    s3_verify_return(c, 0x00ab4eccu);
    s3_instruction(c, 0x00ab4eccu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab4ecc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab4ecdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab4ecd RET */
}
void fn_00ab4ed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4ed8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4ed8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4edbu, 5u, 0xff94ed6ae9ull, 0x0ull);
    c->eip = 0xab4edbu; recomp_jump(c, 0x403c4au); return;  /* 00ab4edb JMP 0x403c4a */
}
void fn_00ab4ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4ee0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4ee0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4ee3u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ab4ee3 ADD ECX,0xc */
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
    s3_instruction(c, 0x00ab4ee6u, 5u, 0xffcb3f7fe9ull, 0x0ull);
    c->eip = 0xab4ee6u; recomp_jump(c, 0x768e6au); return;  /* 00ab4ee6 JMP 0x768e6a */
}
void fn_00ab4ef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4ef8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4ef8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4efbu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ab4efb ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ab4efeu, 5u, 0xff9513dce9ull, 0x0ull);
    c->eip = 0xab4efeu; recomp_jump(c, 0x4062dfu); return;  /* 00ab4efe JMP 0x4062df */
}
void fn_00ab4f03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4f03u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4f03 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4f06u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab4f06 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab4f09u, 5u, 0xff9513d1e9ull, 0x0ull);
    c->eip = 0xab4f09u; recomp_jump(c, 0x4062dfu); return;  /* 00ab4f09 JMP 0x4062df */
}
void fn_00ab4f0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4f0eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4f0e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4f11u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00ab4f11 ADD ECX,0x18 */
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
    s3_instruction(c, 0x00ab4f14u, 5u, 0xff9a22fbe9ull, 0x0ull);
    c->eip = 0xab4f14u; recomp_jump(c, 0x457214u); return;  /* 00ab4f14 JMP 0x457214 */
}
void fn_00ab4f19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4f19u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4f19 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4f1cu, 3u, 0x40c183ull, 0x0ull);
    {   /* 00ab4f1c ADD ECX,0x40 */
        uint32_t a_ = c->r[1], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab4f1fu, 5u, 0xffcb486de9ull, 0x0ull);
    c->eip = 0xab4f1fu; recomp_jump(c, 0x769791u); return;  /* 00ab4f1f JMP 0x769791 */
}
void fn_00ab4f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4f24u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4f24 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4f27u, 3u, 0x44c183ull, 0x0ull);
    {   /* 00ab4f27 ADD ECX,0x44 */
        uint32_t a_ = c->r[1], b_ = 0x44u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab4f2au, 5u, 0xffcb429be9ull, 0x0ull);
    c->eip = 0xab4f2au; recomp_jump(c, 0x7691cau); return;  /* 00ab4f2a JMP 0x7691ca */
}
void fn_00ab4f2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4f2fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4f2f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4f32u, 3u, 0x58c183ull, 0x0ull);
    {   /* 00ab4f32 ADD ECX,0x58 */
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
    s3_instruction(c, 0x00ab4f35u, 5u, 0xffcb485ce9ull, 0x0ull);
    c->eip = 0xab4f35u; recomp_jump(c, 0x769796u); return;  /* 00ab4f35 JMP 0x769796 */
}
void fn_00ab4f3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4f3au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4f3a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4f3du, 3u, 0x5cc183ull, 0x0ull);
    {   /* 00ab4f3d ADD ECX,0x5c */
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
    s3_instruction(c, 0x00ab4f40u, 5u, 0xff94d6e9e9ull, 0x0ull);
    c->eip = 0xab4f40u; recomp_jump(c, 0x40262eu); return;  /* 00ab4f40 JMP 0x40262e */
}
void fn_00ab4f45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4f45u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4f45 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4f48u, 3u, 0x60c183ull, 0x0ull);
    {   /* 00ab4f48 ADD ECX,0x60 */
        uint32_t a_ = c->r[1], b_ = 0x60u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab4f4bu, 5u, 0xffcb484be9ull, 0x0ull);
    c->eip = 0xab4f4bu; recomp_jump(c, 0x76979bu); return;  /* 00ab4f4b JMP 0x76979b */
}
void fn_00ab4f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4f50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4f50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4f53u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ab4f53 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00ab4f56u, 5u, 0xff94d6d3e9ull, 0x0ull);
    c->eip = 0xab4f56u; recomp_jump(c, 0x40262eu); return;  /* 00ab4f56 JMP 0x40262e */
}
void fn_00ab4f5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4f5bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4f5b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4f5eu, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ab4f5e ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ab4f61u, 5u, 0xff94e42ee9ull, 0x0ull);
    c->eip = 0xab4f61u; recomp_jump(c, 0x403394u); return;  /* 00ab4f61 JMP 0x403394 */
}
void fn_00ab4f66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4f66u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4f66 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4f69u, 3u, 0x70c183ull, 0x0ull);
    {   /* 00ab4f69 ADD ECX,0x70 */
        uint32_t a_ = c->r[1], b_ = 0x70u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab4f6cu, 5u, 0xff94e423e9ull, 0x0ull);
    c->eip = 0xab4f6cu; recomp_jump(c, 0x403394u); return;  /* 00ab4f6c JMP 0x403394 */
}
void fn_00ab4f71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4f71u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4f71 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4f74u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ab4f74 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00ab4f77u, 5u, 0xff94e418e9ull, 0x0ull);
    c->eip = 0xab4f77u; recomp_jump(c, 0x403394u); return;  /* 00ab4f77 JMP 0x403394 */
}
void fn_00ab4f7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4f7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4f7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4f7fu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00ab4f7f ADD ECX,0x78 */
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
    s3_instruction(c, 0x00ab4f82u, 5u, 0xff94e40de9ull, 0x0ull);
    c->eip = 0xab4f82u; recomp_jump(c, 0x403394u); return;  /* 00ab4f82 JMP 0x403394 */
}
void fn_00ab4f87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4f87u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4f87 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4f8au, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ab4f8a ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ab4f8du, 5u, 0xffc2c04ee9ull, 0x0ull);
    c->eip = 0xab4f8du; recomp_jump(c, 0x6e0fe0u); return;  /* 00ab4f8d JMP 0x6e0fe0 */
}
void fn_00ab4f92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4f92u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4f92 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4f95u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ab4f95 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ab4f9bu, 5u, 0xff94e3f4e9ull, 0x0ull);
    c->eip = 0xab4f9bu; recomp_jump(c, 0x403394u); return;  /* 00ab4f9b JMP 0x403394 */
}
void fn_00ab4fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4fa0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4fa0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4fa3u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ab4fa3 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ab4fa9u, 5u, 0xff94e3e6e9ull, 0x0ull);
    c->eip = 0xab4fa9u; recomp_jump(c, 0x403394u); return;  /* 00ab4fa9 JMP 0x403394 */
}
void fn_00ab4fae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4faeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4fae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4fb1u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ab4fb1 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ab4fb7u, 5u, 0xff94e3d8e9ull, 0x0ull);
    c->eip = 0xab4fb7u; recomp_jump(c, 0x403394u); return;  /* 00ab4fb7 JMP 0x403394 */
}
void fn_00ab4fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4fbcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4fbc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4fbfu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ab4fbf ADD ECX,0x8c */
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
    s3_instruction(c, 0x00ab4fc5u, 5u, 0xff94e3cae9ull, 0x0ull);
    c->eip = 0xab4fc5u; recomp_jump(c, 0x403394u); return;  /* 00ab4fc5 JMP 0x403394 */
}
void fn_00ab4fca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4fcau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4fca MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4fcdu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ab4fcd ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ab4fd3u, 5u, 0xff94e3bce9ull, 0x0ull);
    c->eip = 0xab4fd3u; recomp_jump(c, 0x403394u); return;  /* 00ab4fd3 JMP 0x403394 */
}
void fn_00ab4fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4fd8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4fd8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4fdbu, 6u, 0x94c181ull, 0x0ull);
    {   /* 00ab4fdb ADD ECX,0x94 */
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
    s3_instruction(c, 0x00ab4fe1u, 5u, 0xff94e3aee9ull, 0x0ull);
    c->eip = 0xab4fe1u; recomp_jump(c, 0x403394u); return;  /* 00ab4fe1 JMP 0x403394 */
}
void fn_00ab4fe6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4fe6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4fe6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4fe9u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ab4fe9 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ab4fefu, 5u, 0xff94e3a0e9ull, 0x0ull);
    c->eip = 0xab4fefu; recomp_jump(c, 0x403394u); return;  /* 00ab4fef JMP 0x403394 */
}
void fn_00ab4ff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab4ff4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab4ff4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab4ff7u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00ab4ff7 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00ab4ffdu, 5u, 0xff94e392e9ull, 0x0ull);
    c->eip = 0xab4ffdu; recomp_jump(c, 0x403394u); return;  /* 00ab4ffd JMP 0x403394 */
}
void fn_00ab5002(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5002u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5002 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5005u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ab5005 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ab500bu, 5u, 0xff94e384e9ull, 0x0ull);
    c->eip = 0xab500bu; recomp_jump(c, 0x403394u); return;  /* 00ab500b JMP 0x403394 */
}
void fn_00ab5010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5010u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5010 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5013u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00ab5013 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00ab5019u, 5u, 0xff94e376e9ull, 0x0ull);
    c->eip = 0xab5019u; recomp_jump(c, 0x403394u); return;  /* 00ab5019 JMP 0x403394 */
}
void fn_00ab5028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5028u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5028 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab502bu, 5u, 0xff94ec1ae9ull, 0x0ull);
    c->eip = 0xab502bu; recomp_jump(c, 0x403c4au); return;  /* 00ab502b JMP 0x403c4a */
}
void fn_00ab5030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5030u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5030 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5033u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5033 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5036u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ab5036 ADD EAX,0xc */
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
    s3_instruction(c, 0x00ab5039u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab5039 NEG ECX */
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
    s3_instruction(c, 0x00ab503bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab503b SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab503du, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab503d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab503fu, 5u, 0xffcb3e26e9ull, 0x0ull);
    c->eip = 0xab503fu; recomp_jump(c, 0x768e6au); return;  /* 00ab503f JMP 0x768e6a */
}
void fn_00ab5050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5050u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5050 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5053u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ab5053 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ab5056u, 5u, 0xff951284e9ull, 0x0ull);
    c->eip = 0xab5056u; recomp_jump(c, 0x4062dfu); return;  /* 00ab5056 JMP 0x4062df */
}
void fn_00ab505b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab505bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab505b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab505eu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab505e ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab5061u, 5u, 0xff951279e9ull, 0x0ull);
    c->eip = 0xab5061u; recomp_jump(c, 0x4062dfu); return;  /* 00ab5061 JMP 0x4062df */
}
void fn_00ab5066(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5066u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5066 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5069u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00ab5069 ADD ECX,0x18 */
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
    s3_instruction(c, 0x00ab506cu, 5u, 0xff9a21a3e9ull, 0x0ull);
    c->eip = 0xab506cu; recomp_jump(c, 0x457214u); return;  /* 00ab506c JMP 0x457214 */
}
void fn_00ab5071(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5071u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5071 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5074u, 3u, 0x40c183ull, 0x0ull);
    {   /* 00ab5074 ADD ECX,0x40 */
        uint32_t a_ = c->r[1], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab5077u, 5u, 0xffcb4715e9ull, 0x0ull);
    c->eip = 0xab5077u; recomp_jump(c, 0x769791u); return;  /* 00ab5077 JMP 0x769791 */
}
void fn_00ab507c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab507cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab507c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab507fu, 3u, 0x44c183ull, 0x0ull);
    {   /* 00ab507f ADD ECX,0x44 */
        uint32_t a_ = c->r[1], b_ = 0x44u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab5082u, 5u, 0xffcb4143e9ull, 0x0ull);
    c->eip = 0xab5082u; recomp_jump(c, 0x7691cau); return;  /* 00ab5082 JMP 0x7691ca */
}
void fn_00ab5087(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5087u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5087 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab508au, 3u, 0x58c183ull, 0x0ull);
    {   /* 00ab508a ADD ECX,0x58 */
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
    s3_instruction(c, 0x00ab508du, 5u, 0xffcb4704e9ull, 0x0ull);
    c->eip = 0xab508du; recomp_jump(c, 0x769796u); return;  /* 00ab508d JMP 0x769796 */
}
void fn_00ab5092(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5092u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5092 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5095u, 3u, 0x5cc183ull, 0x0ull);
    {   /* 00ab5095 ADD ECX,0x5c */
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
    s3_instruction(c, 0x00ab5098u, 5u, 0xff94d591e9ull, 0x0ull);
    c->eip = 0xab5098u; recomp_jump(c, 0x40262eu); return;  /* 00ab5098 JMP 0x40262e */
}
void fn_00ab509d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab509du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab509d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab50a0u, 3u, 0x60c183ull, 0x0ull);
    {   /* 00ab50a0 ADD ECX,0x60 */
        uint32_t a_ = c->r[1], b_ = 0x60u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab50a3u, 5u, 0xffcb46f3e9ull, 0x0ull);
    c->eip = 0xab50a3u; recomp_jump(c, 0x76979bu); return;  /* 00ab50a3 JMP 0x76979b */
}
void fn_00ab50a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab50a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab50a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab50abu, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ab50ab ADD ECX,0x64 */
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
    s3_instruction(c, 0x00ab50aeu, 5u, 0xff94d57be9ull, 0x0ull);
    c->eip = 0xab50aeu; recomp_jump(c, 0x40262eu); return;  /* 00ab50ae JMP 0x40262e */
}
void fn_00ab50b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab50b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab50b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab50b6u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ab50b6 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ab50b9u, 5u, 0xff94e2d6e9ull, 0x0ull);
    c->eip = 0xab50b9u; recomp_jump(c, 0x403394u); return;  /* 00ab50b9 JMP 0x403394 */
}
void fn_00ab50be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab50beu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab50be MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab50c1u, 3u, 0x70c183ull, 0x0ull);
    {   /* 00ab50c1 ADD ECX,0x70 */
        uint32_t a_ = c->r[1], b_ = 0x70u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab50c4u, 5u, 0xff94e2cbe9ull, 0x0ull);
    c->eip = 0xab50c4u; recomp_jump(c, 0x403394u); return;  /* 00ab50c4 JMP 0x403394 */
}
void fn_00ab50c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab50c9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab50c9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab50ccu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ab50cc ADD ECX,0x74 */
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
    s3_instruction(c, 0x00ab50cfu, 5u, 0xff94e2c0e9ull, 0x0ull);
    c->eip = 0xab50cfu; recomp_jump(c, 0x403394u); return;  /* 00ab50cf JMP 0x403394 */
}
void fn_00ab50d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab50d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab50d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab50d7u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00ab50d7 ADD ECX,0x78 */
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
    s3_instruction(c, 0x00ab50dau, 5u, 0xff94e2b5e9ull, 0x0ull);
    c->eip = 0xab50dau; recomp_jump(c, 0x403394u); return;  /* 00ab50da JMP 0x403394 */
}
void fn_00ab50df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab50dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab50df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab50e2u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ab50e2 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ab50e5u, 5u, 0xffc2bef6e9ull, 0x0ull);
    c->eip = 0xab50e5u; recomp_jump(c, 0x6e0fe0u); return;  /* 00ab50e5 JMP 0x6e0fe0 */
}
void fn_00ab50ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab50eau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab50ea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab50edu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ab50ed ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ab50f3u, 5u, 0xff94e29ce9ull, 0x0ull);
    c->eip = 0xab50f3u; recomp_jump(c, 0x403394u); return;  /* 00ab50f3 JMP 0x403394 */
}
void fn_00ab50f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab50f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab50f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab50fbu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ab50fb ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ab5101u, 5u, 0xff94e28ee9ull, 0x0ull);
    c->eip = 0xab5101u; recomp_jump(c, 0x403394u); return;  /* 00ab5101 JMP 0x403394 */
}
void fn_00ab5106(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5106u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5106 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5109u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ab5109 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ab510fu, 5u, 0xff94e280e9ull, 0x0ull);
    c->eip = 0xab510fu; recomp_jump(c, 0x403394u); return;  /* 00ab510f JMP 0x403394 */
}
void fn_00ab5114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5114u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5114 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5117u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ab5117 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00ab511du, 5u, 0xff94e272e9ull, 0x0ull);
    c->eip = 0xab511du; recomp_jump(c, 0x403394u); return;  /* 00ab511d JMP 0x403394 */
}
void fn_00ab5122(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5122u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5122 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5125u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ab5125 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ab512bu, 5u, 0xff94e264e9ull, 0x0ull);
    c->eip = 0xab512bu; recomp_jump(c, 0x403394u); return;  /* 00ab512b JMP 0x403394 */
}
void fn_00ab5130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5130u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5130 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5133u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00ab5133 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00ab5139u, 5u, 0xff94e256e9ull, 0x0ull);
    c->eip = 0xab5139u; recomp_jump(c, 0x403394u); return;  /* 00ab5139 JMP 0x403394 */
}
void fn_00ab513e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab513eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab513e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5141u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ab5141 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ab5147u, 5u, 0xff94e248e9ull, 0x0ull);
    c->eip = 0xab5147u; recomp_jump(c, 0x403394u); return;  /* 00ab5147 JMP 0x403394 */
}
void fn_00ab514c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab514cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab514c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab514fu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00ab514f ADD ECX,0x9c */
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
    s3_instruction(c, 0x00ab5155u, 5u, 0xff94e23ae9ull, 0x0ull);
    c->eip = 0xab5155u; recomp_jump(c, 0x403394u); return;  /* 00ab5155 JMP 0x403394 */
}
void fn_00ab515a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab515au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab515a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab515du, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ab515d ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ab5163u, 5u, 0xff94e22ce9ull, 0x0ull);
    c->eip = 0xab5163u; recomp_jump(c, 0x403394u); return;  /* 00ab5163 JMP 0x403394 */
}
void fn_00ab5168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5168u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5168 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab516bu, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00ab516b ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00ab5171u, 5u, 0xff94e21ee9ull, 0x0ull);
    c->eip = 0xab5171u; recomp_jump(c, 0x403394u); return;  /* 00ab5171 JMP 0x403394 */
}
void fn_00ab5180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5180u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5180 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5183u, 5u, 0xff94eac2e9ull, 0x0ull);
    c->eip = 0xab5183u; recomp_jump(c, 0x403c4au); return;  /* 00ab5183 JMP 0x403c4a */
}
void fn_00ab5188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5188u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5188 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab518bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab518b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab518eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ab518e ADD EAX,0xc */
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
    s3_instruction(c, 0x00ab5191u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab5191 NEG ECX */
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
    s3_instruction(c, 0x00ab5193u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab5193 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab5195u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab5195 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab5197u, 5u, 0xffcb43c1e9ull, 0x0ull);
    c->eip = 0xab5197u; recomp_jump(c, 0x76955du); return;  /* 00ab5197 JMP 0x76955d */
}
void fn_00ab51a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab51a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab51a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab51abu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ab51ab ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ab51aeu, 5u, 0xff95112ce9ull, 0x0ull);
    c->eip = 0xab51aeu; recomp_jump(c, 0x4062dfu); return;  /* 00ab51ae JMP 0x4062df */
}
void fn_00ab51b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab51b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab51b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab51b6u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab51b6 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab51b9u, 5u, 0xffcb45e2e9ull, 0x0ull);
    c->eip = 0xab51b9u; recomp_jump(c, 0x7697a0u); return;  /* 00ab51b9 JMP 0x7697a0 */
}
void fn_00ab51c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab51c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab51c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab51cbu, 5u, 0xff94ea7ae9ull, 0x0ull);
    c->eip = 0xab51cbu; recomp_jump(c, 0x403c4au); return;  /* 00ab51cb JMP 0x403c4a */
}
void fn_00ab51d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab51d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab51d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab51d3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab51d3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab51d6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ab51d6 ADD EAX,0xc */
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
    s3_instruction(c, 0x00ab51d9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab51d9 NEG ECX */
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
    s3_instruction(c, 0x00ab51dbu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab51db SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab51ddu, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab51dd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab51dfu, 5u, 0xffcb440ee9ull, 0x0ull);
    c->eip = 0xab51dfu; recomp_jump(c, 0x7695f2u); return;  /* 00ab51df JMP 0x7695f2 */
}
void fn_00ab51f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab51f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab51f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab51f3u, 5u, 0xff94ea52e9ull, 0x0ull);
    c->eip = 0xab51f3u; recomp_jump(c, 0x403c4au); return;  /* 00ab51f3 JMP 0x403c4a */
}
void fn_00ab51f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab51f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab51f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab51fbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab51fb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab51feu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ab51fe ADD EAX,0xc */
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
    s3_instruction(c, 0x00ab5201u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab5201 NEG ECX */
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
    s3_instruction(c, 0x00ab5203u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab5203 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab5205u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab5205 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab5207u, 5u, 0xffcb4446e9ull, 0x0ull);
    c->eip = 0xab5207u; recomp_jump(c, 0x769652u); return;  /* 00ab5207 JMP 0x769652 */
}
void fn_00ab520c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab520cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab520c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab520fu, 5u, 0xff9510cbe9ull, 0x0ull);
    c->eip = 0xab520fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab520f JMP 0x4062df */
}
void fn_00ab5220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5220u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5220 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5223u, 5u, 0xff94ea22e9ull, 0x0ull);
    c->eip = 0xab5223u; recomp_jump(c, 0x403c4au); return;  /* 00ab5223 JMP 0x403c4a */
}
void fn_00ab5228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5228u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5228 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab522bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab522b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab522eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ab522e ADD EAX,0xc */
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
    s3_instruction(c, 0x00ab5231u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab5231 NEG ECX */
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
    s3_instruction(c, 0x00ab5233u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab5233 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab5235u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab5235 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab5237u, 5u, 0xffcb4476e9ull, 0x0ull);
    c->eip = 0xab5237u; recomp_jump(c, 0x7696b2u); return;  /* 00ab5237 JMP 0x7696b2 */
}
void fn_00ab523c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab523cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab523c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab523fu, 5u, 0xff95109be9ull, 0x0ull);
    c->eip = 0xab523fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab523f JMP 0x4062df */
}
void fn_00ab5250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5250u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5250 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5253u, 5u, 0xff94e9f2e9ull, 0x0ull);
    c->eip = 0xab5253u; recomp_jump(c, 0x403c4au); return;  /* 00ab5253 JMP 0x403c4a */
}
void fn_00ab5258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5258u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5258 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab525bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab525b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab525eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ab525e ADD EAX,0xc */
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
    s3_instruction(c, 0x00ab5261u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab5261 NEG ECX */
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
    s3_instruction(c, 0x00ab5263u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab5263 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab5265u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab5265 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab5267u, 5u, 0xffcb44a7e9ull, 0x0ull);
    c->eip = 0xab5267u; recomp_jump(c, 0x769713u); return;  /* 00ab5267 JMP 0x769713 */
}
void fn_00ab526c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab526cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab526c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab526fu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ab526f ADD ECX,0x10 */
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
    s3_instruction(c, 0x00ab5272u, 5u, 0xff951068e9ull, 0x0ull);
    c->eip = 0xab5272u; recomp_jump(c, 0x4062dfu); return;  /* 00ab5272 JMP 0x4062df */
}
void fn_00ab5284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5284u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5284 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5287u, 5u, 0xff94e9bee9ull, 0x0ull);
    c->eip = 0xab5287u; recomp_jump(c, 0x403c4au); return;  /* 00ab5287 JMP 0x403c4a */
}
void fn_00ab528c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab528cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab528c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab528fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab528f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5292u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ab5292 ADD EAX,0xc */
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
    s3_instruction(c, 0x00ab5295u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab5295 NEG ECX */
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
    s3_instruction(c, 0x00ab5297u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab5297 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab5299u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab5299 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab529bu, 5u, 0xffcb44bee9ull, 0x0ull);
    c->eip = 0xab529bu; recomp_jump(c, 0x76975eu); return;  /* 00ab529b JMP 0x76975e */
}
void fn_00ab52ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab52acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab52ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab52afu, 5u, 0xffcb483ee9ull, 0x0ull);
    c->eip = 0xab52afu; recomp_jump(c, 0x769af2u); return;  /* 00ab52af JMP 0x769af2 */
}
void fn_00ab52c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab52c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab52c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab52c3u, 5u, 0xffcb4871e9ull, 0x0ull);
    c->eip = 0xab52c3u; recomp_jump(c, 0x769b39u); return;  /* 00ab52c3 JMP 0x769b39 */
}
void fn_00ab52d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab52d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab52d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab52d7u, 5u, 0xffcb48a4e9ull, 0x0ull);
    c->eip = 0xab52d7u; recomp_jump(c, 0x769b80u); return;  /* 00ab52d7 JMP 0x769b80 */
}
void fn_00ab52e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab52e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab52e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab52ebu, 5u, 0xffcb48d7e9ull, 0x0ull);
    c->eip = 0xab52ebu; recomp_jump(c, 0x769bc7u); return;  /* 00ab52eb JMP 0x769bc7 */
}
void fn_00ab52fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab52fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab52fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab52ffu, 5u, 0xffcb490ae9ull, 0x0ull);
    c->eip = 0xab52ffu; recomp_jump(c, 0x769c0eu); return;  /* 00ab52ff JMP 0x769c0e */
}
void fn_00ab5310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5310u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5310 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5313u, 5u, 0xffcb493de9ull, 0x0ull);
    c->eip = 0xab5313u; recomp_jump(c, 0x769c55u); return;  /* 00ab5313 JMP 0x769c55 */
}
void fn_00ab5324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5324u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5324 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5327u, 5u, 0xffcb4970e9ull, 0x0ull);
    c->eip = 0xab5327u; recomp_jump(c, 0x769c9cu); return;  /* 00ab5327 JMP 0x769c9c */
}
void fn_00ab5338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5338u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5338 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab533bu, 5u, 0xff94de4be9ull, 0x0ull);
    c->eip = 0xab533bu; recomp_jump(c, 0x40318bu); return;  /* 00ab533b JMP 0x40318b */
}
void fn_00ab534c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab534cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab534c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab534fu, 5u, 0xff94de37e9ull, 0x0ull);
    c->eip = 0xab534fu; recomp_jump(c, 0x40318bu); return;  /* 00ab534f JMP 0x40318b */
}
void fn_00ab5360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5360u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5360 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5363u, 5u, 0xff94de23e9ull, 0x0ull);
    c->eip = 0xab5363u; recomp_jump(c, 0x40318bu); return;  /* 00ab5363 JMP 0x40318b */
}
void fn_00ab5374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5374u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5374 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5377u, 5u, 0xff94de0fe9ull, 0x0ull);
    c->eip = 0xab5377u; recomp_jump(c, 0x40318bu); return;  /* 00ab5377 JMP 0x40318b */
}
void fn_00ab5388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5388u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5388 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab538bu, 5u, 0xff94ddfbe9ull, 0x0ull);
    c->eip = 0xab538bu; recomp_jump(c, 0x40318bu); return;  /* 00ab538b JMP 0x40318b */
}
void fn_00ab539c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab539cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab539c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab539fu, 5u, 0xff94dde7e9ull, 0x0ull);
    c->eip = 0xab539fu; recomp_jump(c, 0x40318bu); return;  /* 00ab539f JMP 0x40318b */
}
void fn_00ab53b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab53b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab53b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab53b3u, 5u, 0xff94ddd3e9ull, 0x0ull);
    c->eip = 0xab53b3u; recomp_jump(c, 0x40318bu); return;  /* 00ab53b3 JMP 0x40318b */
}
void fn_00ab53c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab53c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab53c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab53c7u, 5u, 0xff94ddbfe9ull, 0x0ull);
    c->eip = 0xab53c7u; recomp_jump(c, 0x40318bu); return;  /* 00ab53c7 JMP 0x40318b */
}
void fn_00ab53d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab53d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab53d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab53dbu, 5u, 0xff94ddabe9ull, 0x0ull);
    c->eip = 0xab53dbu; recomp_jump(c, 0x40318bu); return;  /* 00ab53db JMP 0x40318b */
}
void fn_00ab53ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab53ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab53ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab53efu, 5u, 0xff94dd97e9ull, 0x0ull);
    c->eip = 0xab53efu; recomp_jump(c, 0x40318bu); return;  /* 00ab53ef JMP 0x40318b */
}
void fn_00ab5400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5400u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5400 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5403u, 5u, 0xff94dd83e9ull, 0x0ull);
    c->eip = 0xab5403u; recomp_jump(c, 0x40318bu); return;  /* 00ab5403 JMP 0x40318b */
}
void fn_00ab5414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5414u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5414 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5417u, 5u, 0xff94dd6fe9ull, 0x0ull);
    c->eip = 0xab5417u; recomp_jump(c, 0x40318bu); return;  /* 00ab5417 JMP 0x40318b */
}
void fn_00ab5428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5428u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5428 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab542bu, 5u, 0xff94dd5be9ull, 0x0ull);
    c->eip = 0xab542bu; recomp_jump(c, 0x40318bu); return;  /* 00ab542b JMP 0x40318b */
}
void fn_00ab543c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab543cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab543c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab543fu, 5u, 0xff94dd47e9ull, 0x0ull);
    c->eip = 0xab543fu; recomp_jump(c, 0x40318bu); return;  /* 00ab543f JMP 0x40318b */
}
void fn_00ab5450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5450u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5450 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5453u, 5u, 0xff94dd33e9ull, 0x0ull);
    c->eip = 0xab5453u; recomp_jump(c, 0x40318bu); return;  /* 00ab5453 JMP 0x40318b */
}
void fn_00ab5464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5464u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab5464 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5467u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab5467 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab546au, 5u, 0xff969672e8ull, 0x0ull);
    {   /* 00ab546a CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xab546fu);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00ab546fu);
    s3_instruction(c, 0x00ab546fu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab546f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab5470u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab5470 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab5471u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5471 RET */
}
void fn_00ab547c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab547cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab547c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab547fu, 5u, 0xff94df10e9ull, 0x0ull);
    c->eip = 0xab547fu; recomp_jump(c, 0x403394u); return;  /* 00ab547f JMP 0x403394 */
}
void fn_00ab5484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5484u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5484 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5487u, 6u, 0x1a8c181ull, 0x0ull);
    {   /* 00ab5487 ADD ECX,0x1a8 */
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
    s3_instruction(c, 0x00ab548du, 5u, 0xff94df02e9ull, 0x0ull);
    c->eip = 0xab548du; recomp_jump(c, 0x403394u); return;  /* 00ab548d JMP 0x403394 */
}
void fn_00ab549c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab549cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab549c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab549fu, 3u, 0x44c183ull, 0x0ull);
    {   /* 00ab549f ADD ECX,0x44 */
        uint32_t a_ = c->r[1], b_ = 0x44u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab54a2u, 5u, 0xff94deede9ull, 0x0ull);
    c->eip = 0xab54a2u; recomp_jump(c, 0x403394u); return;  /* 00ab54a2 JMP 0x403394 */
}
void fn_00ab54a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab54a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab54a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab54aau, 3u, 0x48c183ull, 0x0ull);
    {   /* 00ab54aa ADD ECX,0x48 */
        uint32_t a_ = c->r[1], b_ = 0x48u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab54adu, 5u, 0xff94dee2e9ull, 0x0ull);
    c->eip = 0xab54adu; recomp_jump(c, 0x403394u); return;  /* 00ab54ad JMP 0x403394 */
}
void fn_00ab54b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab54b2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab54b2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab54b5u, 3u, 0x4cc183ull, 0x0ull);
    {   /* 00ab54b5 ADD ECX,0x4c */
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
    s3_instruction(c, 0x00ab54b8u, 5u, 0xff94ded7e9ull, 0x0ull);
    c->eip = 0xab54b8u; recomp_jump(c, 0x403394u); return;  /* 00ab54b8 JMP 0x403394 */
}
void fn_00ab54bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab54bdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab54bd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab54c0u, 3u, 0x50c183ull, 0x0ull);
    {   /* 00ab54c0 ADD ECX,0x50 */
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
    s3_instruction(c, 0x00ab54c3u, 5u, 0xff94decce9ull, 0x0ull);
    c->eip = 0xab54c3u; recomp_jump(c, 0x403394u); return;  /* 00ab54c3 JMP 0x403394 */
}
void fn_00ab54c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab54c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab54c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab54cbu, 3u, 0x54c183ull, 0x0ull);
    {   /* 00ab54cb ADD ECX,0x54 */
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
    s3_instruction(c, 0x00ab54ceu, 5u, 0xff94dec1e9ull, 0x0ull);
    c->eip = 0xab54ceu; recomp_jump(c, 0x403394u); return;  /* 00ab54ce JMP 0x403394 */
}
void fn_00ab54e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab54e0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab54e0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab54e3u, 5u, 0xffcb5d3ee8ull, 0x0ull);
    {   /* 00ab54e3 CALL 0x76b226 */
        c->r[4] -= 4; wr32(c->r[4], 0xab54e8u);
        recomp_call(c, 0x76b226u);
    }
    s3_verify_return(c, 0x00ab54e8u);
    s3_instruction(c, 0x00ab54e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab54e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab54e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab54e9 RET */
}
void fn_00ab54f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab54f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab54f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab54f7u, 5u, 0xff94dc8fe9ull, 0x0ull);
    c->eip = 0xab54f7u; recomp_jump(c, 0x40318bu); return;  /* 00ab54f7 JMP 0x40318b */
}
void fn_00ab5508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5508u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5508 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab550bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab550b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab550eu, 5u, 0xffa38538e9ull, 0x0ull);
    c->eip = 0xab550eu; recomp_jump(c, 0x4eda4bu); return;  /* 00ab550e JMP 0x4eda4b */
}
void fn_00ab5513(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5513u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5513 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5516u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ab5516 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ab5519u, 5u, 0xffcb71fee9ull, 0x0ull);
    c->eip = 0xab5519u; recomp_jump(c, 0x76c71cu); return;  /* 00ab5519 JMP 0x76c71c */
}
void fn_00ab551e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab551eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab551e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5521u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ab5521 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00ab5527u, 5u, 0xff972fcee9ull, 0x0ull);
    c->eip = 0xab5527u; recomp_jump(c, 0x4284fau); return;  /* 00ab5527 JMP 0x4284fa */
}
void fn_00ab552c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab552cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab552c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab552fu, 6u, 0x94c181ull, 0x0ull);
    {   /* 00ab552f ADD ECX,0x94 */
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
    s3_instruction(c, 0x00ab5535u, 5u, 0xff972fc0e9ull, 0x0ull);
    c->eip = 0xab5535u; recomp_jump(c, 0x4284fau); return;  /* 00ab5535 JMP 0x4284fa */
}
void fn_00ab553a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab553au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab553a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab553du, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00ab553d ADD ECX,0x9c */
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
    s3_instruction(c, 0x00ab5543u, 5u, 0xff972fb2e9ull, 0x0ull);
    c->eip = 0xab5543u; recomp_jump(c, 0x4284fau); return;  /* 00ab5543 JMP 0x4284fa */
}
void fn_00ab5548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5548u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5548 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab554bu, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00ab554b ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00ab5551u, 5u, 0xff972fa4e9ull, 0x0ull);
    c->eip = 0xab5551u; recomp_jump(c, 0x4284fau); return;  /* 00ab5551 JMP 0x4284fa */
}
void fn_00ab5556(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5556u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5556 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5559u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00ab5559 ADD ECX,0xac */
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
    s3_instruction(c, 0x00ab555fu, 5u, 0xff972f96e9ull, 0x0ull);
    c->eip = 0xab555fu; recomp_jump(c, 0x4284fau); return;  /* 00ab555f JMP 0x4284fa */
}
void fn_00ab5564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5564u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5564 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5567u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00ab5567 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00ab556du, 5u, 0xff972f88e9ull, 0x0ull);
    c->eip = 0xab556du; recomp_jump(c, 0x4284fau); return;  /* 00ab556d JMP 0x4284fa */
}
void fn_00ab5572(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5572u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5572 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5575u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00ab5575 ADD ECX,0xbc */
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
    s3_instruction(c, 0x00ab557bu, 5u, 0xff972f7ae9ull, 0x0ull);
    c->eip = 0xab557bu; recomp_jump(c, 0x4284fau); return;  /* 00ab557b JMP 0x4284fa */
}
void fn_00ab5580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5580u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5580 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5583u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00ab5583 ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00ab5589u, 5u, 0xff95f038e9ull, 0x0ull);
    c->eip = 0xab5589u; recomp_jump(c, 0x4145c6u); return;  /* 00ab5589 JMP 0x4145c6 */
}
void fn_00ab558e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab558eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab558e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5591u, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00ab5591 ADD ECX,0xc8 */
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
    s3_instruction(c, 0x00ab5597u, 5u, 0xff95f02ae9ull, 0x0ull);
    c->eip = 0xab5597u; recomp_jump(c, 0x4145c6u); return;  /* 00ab5597 JMP 0x4145c6 */
}
void fn_00ab55a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab55a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab55a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab55abu, 5u, 0xffa3849be9ull, 0x0ull);
    c->eip = 0xab55abu; recomp_jump(c, 0x4eda4bu); return;  /* 00ab55ab JMP 0x4eda4b */
}
void fn_00ab55b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab55b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab55b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab55b3u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ab55b3 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00ab55b6u, 5u, 0xffcb7161e9ull, 0x0ull);
    c->eip = 0xab55b6u; recomp_jump(c, 0x76c71cu); return;  /* 00ab55b6 JMP 0x76c71c */
}
void fn_00ab55bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab55bbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab55bb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab55beu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ab55be ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ab55c4u, 5u, 0xff972f31e9ull, 0x0ull);
    c->eip = 0xab55c4u; recomp_jump(c, 0x4284fau); return;  /* 00ab55c4 JMP 0x4284fa */
}
void fn_00ab55c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab55c9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab55c9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab55ccu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ab55cc ADD ECX,0x8c */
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
    s3_instruction(c, 0x00ab55d2u, 5u, 0xff972f23e9ull, 0x0ull);
    c->eip = 0xab55d2u; recomp_jump(c, 0x4284fau); return;  /* 00ab55d2 JMP 0x4284fa */
}
void fn_00ab55d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab55d7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab55d7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab55dau, 6u, 0x94c181ull, 0x0ull);
    {   /* 00ab55da ADD ECX,0x94 */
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
    s3_instruction(c, 0x00ab55e0u, 5u, 0xff972f15e9ull, 0x0ull);
    c->eip = 0xab55e0u; recomp_jump(c, 0x4284fau); return;  /* 00ab55e0 JMP 0x4284fa */
}
void fn_00ab55e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab55e5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab55e5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab55e8u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00ab55e8 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00ab55eeu, 5u, 0xff972f07e9ull, 0x0ull);
    c->eip = 0xab55eeu; recomp_jump(c, 0x4284fau); return;  /* 00ab55ee JMP 0x4284fa */
}
void fn_00ab55f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab55f3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab55f3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab55f6u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00ab55f6 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00ab55fcu, 5u, 0xff972ef9e9ull, 0x0ull);
    c->eip = 0xab55fcu; recomp_jump(c, 0x4284fau); return;  /* 00ab55fc JMP 0x4284fa */
}
void fn_00ab5601(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5601u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5601 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5604u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00ab5604 ADD ECX,0xac */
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
    s3_instruction(c, 0x00ab560au, 5u, 0xff972eebe9ull, 0x0ull);
    c->eip = 0xab560au; recomp_jump(c, 0x4284fau); return;  /* 00ab560a JMP 0x4284fa */
}
void fn_00ab560f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab560fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab560f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5612u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00ab5612 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00ab5618u, 5u, 0xff972edde9ull, 0x0ull);
    c->eip = 0xab5618u; recomp_jump(c, 0x4284fau); return;  /* 00ab5618 JMP 0x4284fa */
}
void fn_00ab561d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab561du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab561d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5620u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00ab5620 ADD ECX,0xbc */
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
    s3_instruction(c, 0x00ab5626u, 5u, 0xff95ef9be9ull, 0x0ull);
    c->eip = 0xab5626u; recomp_jump(c, 0x4145c6u); return;  /* 00ab5626 JMP 0x4145c6 */
}
void fn_00ab5638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5638u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5638 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab563bu, 5u, 0xff950c9fe9ull, 0x0ull);
    c->eip = 0xab563bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab563b JMP 0x4062df */
}
void fn_00ab5640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5640u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab5640 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab5643u, 5u, 0xffcb6055e9ull, 0x0ull);
    c->eip = 0xab5643u; recomp_jump(c, 0x76b69du); return;  /* 00ab5643 JMP 0x76b69d */
}
void fn_00ab5648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5648u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab5648 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab564bu, 5u, 0xff94d00ee9ull, 0x0ull);
    c->eip = 0xab564bu; recomp_jump(c, 0x40265eu); return;  /* 00ab564b JMP 0x40265e */
}
void fn_00ab565c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab565cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab565c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab565fu, 5u, 0xff94cffae9ull, 0x0ull);
    c->eip = 0xab565fu; recomp_jump(c, 0x40265eu); return;  /* 00ab565f JMP 0x40265e */
}
void fn_00ab5670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5670u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab5670 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab5673u, 5u, 0xff950c67e9ull, 0x0ull);
    c->eip = 0xab5673u; recomp_jump(c, 0x4062dfu); return;  /* 00ab5673 JMP 0x4062df */
}
void fn_00ab5678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5678u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab5678 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab567bu, 5u, 0xff94cfdee9ull, 0x0ull);
    c->eip = 0xab567bu; recomp_jump(c, 0x40265eu); return;  /* 00ab567b JMP 0x40265e */
}
void fn_00ab5680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5680u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab5680 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab5683u, 5u, 0xff94cfd6e9ull, 0x0ull);
    c->eip = 0xab5683u; recomp_jump(c, 0x40265eu); return;  /* 00ab5683 JMP 0x40265e */
}
void fn_00ab5688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5688u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab5688 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab568bu, 5u, 0xffcb600de9ull, 0x0ull);
    c->eip = 0xab568bu; recomp_jump(c, 0x76b69du); return;  /* 00ab568b JMP 0x76b69d */
}
void fn_00ab5690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5690u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab5690 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab5693u, 5u, 0xff950c47e9ull, 0x0ull);
    c->eip = 0xab5693u; recomp_jump(c, 0x4062dfu); return;  /* 00ab5693 JMP 0x4062df */
}
void fn_00ab5698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5698u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab5698 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab569bu, 5u, 0xff94cfbee9ull, 0x0ull);
    c->eip = 0xab569bu; recomp_jump(c, 0x40265eu); return;  /* 00ab569b JMP 0x40265e */
}
void fn_00ab56a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab56a0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab56a0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab56a3u, 5u, 0xff94cfb6e9ull, 0x0ull);
    c->eip = 0xab56a3u; recomp_jump(c, 0x40265eu); return;  /* 00ab56a3 JMP 0x40265e */
}
void fn_00ab56a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab56a8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab56a8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab56abu, 5u, 0xffcb5fede9ull, 0x0ull);
    c->eip = 0xab56abu; recomp_jump(c, 0x76b69du); return;  /* 00ab56ab JMP 0x76b69d */
}
void fn_00ab56b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab56b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab56b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab56b3u, 5u, 0xff94cfa6e9ull, 0x0ull);
    c->eip = 0xab56b3u; recomp_jump(c, 0x40265eu); return;  /* 00ab56b3 JMP 0x40265e */
}
void fn_00ab56b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab56b8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab56b8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab56bbu, 5u, 0xff94cf9ee9ull, 0x0ull);
    c->eip = 0xab56bbu; recomp_jump(c, 0x40265eu); return;  /* 00ab56bb JMP 0x40265e */
}
void fn_00ab56c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab56c0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab56c0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab56c3u, 5u, 0xff94cf96e9ull, 0x0ull);
    c->eip = 0xab56c3u; recomp_jump(c, 0x40265eu); return;  /* 00ab56c3 JMP 0x40265e */
}
void fn_00ab56c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab56c8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab56c8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab56cbu, 5u, 0xff94cf8ee9ull, 0x0ull);
    c->eip = 0xab56cbu; recomp_jump(c, 0x40265eu); return;  /* 00ab56cb JMP 0x40265e */
}
void fn_00ab56d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab56d0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab56d0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab56d3u, 5u, 0xff94cf86e9ull, 0x0ull);
    c->eip = 0xab56d3u; recomp_jump(c, 0x40265eu); return;  /* 00ab56d3 JMP 0x40265e */
}
void fn_00ab56d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab56d8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab56d8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab56dbu, 5u, 0xff94cf7ee9ull, 0x0ull);
    c->eip = 0xab56dbu; recomp_jump(c, 0x40265eu); return;  /* 00ab56db JMP 0x40265e */
}
void fn_00ab56ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab56ecu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab56ec LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab56efu, 5u, 0xff94cf6ae9ull, 0x0ull);
    c->eip = 0xab56efu; recomp_jump(c, 0x40265eu); return;  /* 00ab56ef JMP 0x40265e */
}
void fn_00ab56f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab56f4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab56f4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab56f7u, 5u, 0xff94cf62e9ull, 0x0ull);
    c->eip = 0xab56f7u; recomp_jump(c, 0x40265eu); return;  /* 00ab56f7 JMP 0x40265e */
}
void fn_00ab56fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab56fcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab56fc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab56ffu, 5u, 0xff94cf5ae9ull, 0x0ull);
    c->eip = 0xab56ffu; recomp_jump(c, 0x40265eu); return;  /* 00ab56ff JMP 0x40265e */
}
void fn_00ab5704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5704u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab5704 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab5707u, 5u, 0xff94cf52e9ull, 0x0ull);
    c->eip = 0xab5707u; recomp_jump(c, 0x40265eu); return;  /* 00ab5707 JMP 0x40265e */
}
void fn_00ab570c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab570cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab570c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab570fu, 5u, 0xff94cf4ae9ull, 0x0ull);
    c->eip = 0xab570fu; recomp_jump(c, 0x40265eu); return;  /* 00ab570f JMP 0x40265e */
}
void fn_00ab5714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5714u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab5714 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab5717u, 5u, 0xff94cf42e9ull, 0x0ull);
    c->eip = 0xab5717u; recomp_jump(c, 0x40265eu); return;  /* 00ab5717 JMP 0x40265e */
}
void fn_00ab571c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab571cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab571c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab571fu, 5u, 0xff94e1ffe9ull, 0x0ull);
    c->eip = 0xab571fu; recomp_jump(c, 0x403923u); return;  /* 00ab571f JMP 0x403923 */
}
void fn_00ab5724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5724u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab5724 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab5727u, 5u, 0xff94e1f7e9ull, 0x0ull);
    c->eip = 0xab5727u; recomp_jump(c, 0x403923u); return;  /* 00ab5727 JMP 0x403923 */
}
void fn_00ab572c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab572cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab572c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab572fu, 5u, 0xff94dc60e9ull, 0x0ull);
    c->eip = 0xab572fu; recomp_jump(c, 0x403394u); return;  /* 00ab572f JMP 0x403394 */
}
void fn_00ab5734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5734u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab5734 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab5737u, 5u, 0xff94e1e7e9ull, 0x0ull);
    c->eip = 0xab5737u; recomp_jump(c, 0x403923u); return;  /* 00ab5737 JMP 0x403923 */
}
void fn_00ab573c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab573cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab573c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab573fu, 5u, 0xff94ceeae9ull, 0x0ull);
    c->eip = 0xab573fu; recomp_jump(c, 0x40262eu); return;  /* 00ab573f JMP 0x40262e */
}
void fn_00ab5744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5744u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5744 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5747u, 5u, 0xff94dc48e9ull, 0x0ull);
    c->eip = 0xab5747u; recomp_jump(c, 0x403394u); return;  /* 00ab5747 JMP 0x403394 */
}
void fn_00ab574c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab574cu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ab574c LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ab5752u, 5u, 0xff94e1cce9ull, 0x0ull);
    c->eip = 0xab5752u; recomp_jump(c, 0x403923u); return;  /* 00ab5752 JMP 0x403923 */
}
void fn_00ab5757(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5757u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab5757 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab575au, 5u, 0xff94ceffe9ull, 0x0ull);
    c->eip = 0xab575au; recomp_jump(c, 0x40265eu); return;  /* 00ab575a JMP 0x40265e */
}
void fn_00ab575f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab575fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab575f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab5762u, 5u, 0xff94cef7e9ull, 0x0ull);
    c->eip = 0xab5762u; recomp_jump(c, 0x40265eu); return;  /* 00ab5762 JMP 0x40265e */
}
void fn_00ab5767(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5767u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab5767 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab576au, 5u, 0xff94ceefe9ull, 0x0ull);
    c->eip = 0xab576au; recomp_jump(c, 0x40265eu); return;  /* 00ab576a JMP 0x40265e */
}
void fn_00ab576f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab576fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab576f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab5772u, 5u, 0xff94cee7e9ull, 0x0ull);
    c->eip = 0xab5772u; recomp_jump(c, 0x40265eu); return;  /* 00ab5772 JMP 0x40265e */
}
void fn_00ab5777(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5777u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab5777 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab577au, 5u, 0xff94cedfe9ull, 0x0ull);
    c->eip = 0xab577au; recomp_jump(c, 0x40265eu); return;  /* 00ab577a JMP 0x40265e */
}
void fn_00ab577f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab577fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab577f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab5782u, 5u, 0xff94ced7e9ull, 0x0ull);
    c->eip = 0xab5782u; recomp_jump(c, 0x40265eu); return;  /* 00ab5782 JMP 0x40265e */
}
void fn_00ab5787(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5787u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ab5787 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab578au, 5u, 0xff95ee37e9ull, 0x0ull);
    c->eip = 0xab578au; recomp_jump(c, 0x4145c6u); return;  /* 00ab578a JMP 0x4145c6 */
}
void fn_00ab578f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab578fu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ab578f MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab5792u, 5u, 0xff95eda6e9ull, 0x0ull);
    c->eip = 0xab5792u; recomp_jump(c, 0x41453du); return;  /* 00ab5792 JMP 0x41453d */
}
void fn_00ab5797(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5797u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ab5797 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab579au, 5u, 0xff95ee27e9ull, 0x0ull);
    c->eip = 0xab579au; recomp_jump(c, 0x4145c6u); return;  /* 00ab579a JMP 0x4145c6 */
}
void fn_00ab579f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab579fu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ab579f MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab57a2u, 5u, 0xff95ed96e9ull, 0x0ull);
    c->eip = 0xab57a2u; recomp_jump(c, 0x41453du); return;  /* 00ab57a2 JMP 0x41453d */
}
void fn_00ab57b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab57b4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab57b4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab57b7u, 5u, 0xff970381e9ull, 0x0ull);
    c->eip = 0xab57b7u; recomp_jump(c, 0x425b3du); return;  /* 00ab57b7 JMP 0x425b3d */
}
void fn_00ab57bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab57bcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab57bc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab57bfu, 5u, 0xff94ce9ae9ull, 0x0ull);
    c->eip = 0xab57bfu; recomp_jump(c, 0x40265eu); return;  /* 00ab57bf JMP 0x40265e */
}
void fn_00ab57c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab57c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab57c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab57c7u, 5u, 0xff94ce92e9ull, 0x0ull);
    c->eip = 0xab57c7u; recomp_jump(c, 0x40265eu); return;  /* 00ab57c7 JMP 0x40265e */
}
void fn_00ab57cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab57ccu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab57cc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab57cfu, 5u, 0xff94ce3ee8ull, 0x0ull);
    {   /* 00ab57cf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab57d4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab57d4u);
    s3_instruction(c, 0x00ab57d4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab57d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab57d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab57d5 RET */
}
void fn_00ab57d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab57d6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab57d6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab57d9u, 5u, 0xff94ce80e9ull, 0x0ull);
    c->eip = 0xab57d9u; recomp_jump(c, 0x40265eu); return;  /* 00ab57d9 JMP 0x40265e */
}
void fn_00ab57de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab57deu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab57de LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab57e1u, 5u, 0xff94ce78e9ull, 0x0ull);
    c->eip = 0xab57e1u; recomp_jump(c, 0x40265eu); return;  /* 00ab57e1 JMP 0x40265e */
}
void fn_00ab57e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab57e6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab57e6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab57e9u, 5u, 0xff94ce24e8ull, 0x0ull);
    {   /* 00ab57e9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab57eeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab57eeu);
    s3_instruction(c, 0x00ab57eeu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab57ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab57efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab57ef RET */
}
void fn_00ab57f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab57f0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab57f0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab57f3u, 5u, 0xff94ce66e9ull, 0x0ull);
    c->eip = 0xab57f3u; recomp_jump(c, 0x40265eu); return;  /* 00ab57f3 JMP 0x40265e */
}
void fn_00ab57f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab57f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab57f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab57fbu, 5u, 0xff94ce5ee9ull, 0x0ull);
    c->eip = 0xab57fbu; recomp_jump(c, 0x40265eu); return;  /* 00ab57fb JMP 0x40265e */
}
void fn_00ab5800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5800u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab5800 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5803u, 5u, 0xff94ce0ae8ull, 0x0ull);
    {   /* 00ab5803 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5808u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab5808u);
    s3_instruction(c, 0x00ab5808u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab5808 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab5809u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5809 RET */
}
void fn_00ab580a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab580au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab580a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab580du, 5u, 0xff94ce4ce9ull, 0x0ull);
    c->eip = 0xab580du; recomp_jump(c, 0x40265eu); return;  /* 00ab580d JMP 0x40265e */
}
void fn_00ab5812(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5812u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5812 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5815u, 5u, 0xff94ce44e9ull, 0x0ull);
    c->eip = 0xab5815u; recomp_jump(c, 0x40265eu); return;  /* 00ab5815 JMP 0x40265e */
}
void fn_00ab581a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab581au, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab581a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab581du, 5u, 0xff94cdf0e8ull, 0x0ull);
    {   /* 00ab581d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5822u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab5822u);
    s3_instruction(c, 0x00ab5822u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab5822 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab5823u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5823 RET */
}
void fn_00ab5824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5824u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab5824 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5827u, 5u, 0xff94cde6e8ull, 0x0ull);
    {   /* 00ab5827 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab582cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab582cu);
    s3_instruction(c, 0x00ab582cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab582c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab582du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab582d RET */
}
void fn_00ab582e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab582eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab582e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5831u, 5u, 0xff94cddce8ull, 0x0ull);
    {   /* 00ab5831 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5836u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab5836u);
    s3_instruction(c, 0x00ab5836u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab5836 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab5837u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5837 RET */
}
void fn_00ab5838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5838u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab5838 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab583bu, 5u, 0xff94cdd2e8ull, 0x0ull);
    {   /* 00ab583b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5840u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab5840u);
    s3_instruction(c, 0x00ab5840u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab5840 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab5841u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5841 RET */
}
void fn_00ab584c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab584cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab584c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab584fu, 5u, 0xff95ed15e9ull, 0x0ull);
    c->eip = 0xab584fu; recomp_jump(c, 0x414569u); return;  /* 00ab584f JMP 0x414569 */
}
void fn_00ab5854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5854u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab5854 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab5857u, 5u, 0xff94ce02e9ull, 0x0ull);
    c->eip = 0xab5857u; recomp_jump(c, 0x40265eu); return;  /* 00ab5857 JMP 0x40265e */
}
void fn_00ab585c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab585cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab585c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab585fu, 5u, 0xff94e0bfe9ull, 0x0ull);
    c->eip = 0xab585fu; recomp_jump(c, 0x403923u); return;  /* 00ab585f JMP 0x403923 */
}
void fn_00ab5864(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5864u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab5864 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab5867u, 5u, 0xff94db28e9ull, 0x0ull);
    c->eip = 0xab5867u; recomp_jump(c, 0x403394u); return;  /* 00ab5867 JMP 0x403394 */
}
void fn_00ab586c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab586cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab586c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab586fu, 5u, 0xff972c24e9ull, 0x0ull);
    c->eip = 0xab586fu; recomp_jump(c, 0x428498u); return;  /* 00ab586f JMP 0x428498 */
}
void fn_00ab5874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5874u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab5874 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab5877u, 5u, 0xff94e0a7e9ull, 0x0ull);
    c->eip = 0xab5877u; recomp_jump(c, 0x403923u); return;  /* 00ab5877 JMP 0x403923 */
}
void fn_00ab587c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab587cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab587c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab587fu, 5u, 0xff94e09fe9ull, 0x0ull);
    c->eip = 0xab587fu; recomp_jump(c, 0x403923u); return;  /* 00ab587f JMP 0x403923 */
}
void fn_00ab5884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5884u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab5884 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab5887u, 5u, 0xff972c0ce9ull, 0x0ull);
    c->eip = 0xab5887u; recomp_jump(c, 0x428498u); return;  /* 00ab5887 JMP 0x428498 */
}
void fn_00ab588c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab588cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab588c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab588fu, 5u, 0xff94db00e9ull, 0x0ull);
    c->eip = 0xab588fu; recomp_jump(c, 0x403394u); return;  /* 00ab588f JMP 0x403394 */
}
void fn_00ab58a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab58a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab58a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab58a3u, 5u, 0xffcb5df5e9ull, 0x0ull);
    c->eip = 0xab58a3u; recomp_jump(c, 0x76b69du); return;  /* 00ab58a3 JMP 0x76b69d */
}
void fn_00ab58a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab58a8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab58a8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab58abu, 5u, 0xff94cdaee9ull, 0x0ull);
    c->eip = 0xab58abu; recomp_jump(c, 0x40265eu); return;  /* 00ab58ab JMP 0x40265e */
}
void fn_00ab58bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab58bcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab58bc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab58bfu, 5u, 0xffcb5dd9e9ull, 0x0ull);
    c->eip = 0xab58bfu; recomp_jump(c, 0x76b69du); return;  /* 00ab58bf JMP 0x76b69d */
}
void fn_00ab58c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab58c4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab58c4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab58c7u, 5u, 0xffcb5dd1e9ull, 0x0ull);
    c->eip = 0xab58c7u; recomp_jump(c, 0x76b69du); return;  /* 00ab58c7 JMP 0x76b69d */
}
void fn_00ab58cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab58ccu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab58cc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab58cfu, 5u, 0xff94cd8ae9ull, 0x0ull);
    c->eip = 0xab58cfu; recomp_jump(c, 0x40265eu); return;  /* 00ab58cf JMP 0x40265e */
}
void fn_00ab58e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab58e0u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ab58e0 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ab58e3u, 5u, 0xffcb5db5e9ull, 0x0ull);
    c->eip = 0xab58e3u; recomp_jump(c, 0x76b69du); return;  /* 00ab58e3 JMP 0x76b69d */
}
void fn_00ab58e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab58e8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab58e8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab58ebu, 5u, 0xffcb5dade9ull, 0x0ull);
    c->eip = 0xab58ebu; recomp_jump(c, 0x76b69du); return;  /* 00ab58eb JMP 0x76b69d */
}
void fn_00ab58f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab58f0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab58f0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab58f3u, 5u, 0xff94cd66e9ull, 0x0ull);
    c->eip = 0xab58f3u; recomp_jump(c, 0x40265eu); return;  /* 00ab58f3 JMP 0x40265e */
}
void fn_00ab58f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab58f8u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ab58f8 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ab58fbu, 5u, 0xff94cd5ee9ull, 0x0ull);
    c->eip = 0xab58fbu; recomp_jump(c, 0x40265eu); return;  /* 00ab58fb JMP 0x40265e */
}
void fn_00ab5900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5900u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab5900 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab5903u, 5u, 0xff94cd56e9ull, 0x0ull);
    c->eip = 0xab5903u; recomp_jump(c, 0x40265eu); return;  /* 00ab5903 JMP 0x40265e */
}
void fn_00ab5908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5908u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ab5908 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ab590bu, 5u, 0xff94cd4ee9ull, 0x0ull);
    c->eip = 0xab590bu; recomp_jump(c, 0x40265eu); return;  /* 00ab590b JMP 0x40265e */
}
void fn_00ab591c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab591cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab591c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab591fu, 5u, 0xff94cd3ae9ull, 0x0ull);
    c->eip = 0xab591fu; recomp_jump(c, 0x40265eu); return;  /* 00ab591f JMP 0x40265e */
}
void fn_00ab5930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5930u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5930 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5933u, 5u, 0xffcb5d65e9ull, 0x0ull);
    c->eip = 0xab5933u; recomp_jump(c, 0x76b69du); return;  /* 00ab5933 JMP 0x76b69d */
}
void fn_00ab5938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5938u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ab5938 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab593bu, 5u, 0xffcb5d5de9ull, 0x0ull);
    c->eip = 0xab593bu; recomp_jump(c, 0x76b69du); return;  /* 00ab593b JMP 0x76b69d */
}
void fn_00ab5940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5940u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ab5940 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab5943u, 5u, 0xffcb5d55e9ull, 0x0ull);
    c->eip = 0xab5943u; recomp_jump(c, 0x76b69du); return;  /* 00ab5943 JMP 0x76b69d */
}
void fn_00ab5948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5948u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ab5948 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab594bu, 5u, 0xffcb5d4de9ull, 0x0ull);
    c->eip = 0xab594bu; recomp_jump(c, 0x76b69du); return;  /* 00ab594b JMP 0x76b69d */
}
void fn_00ab5950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5950u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab5950 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab5953u, 5u, 0xffcb5d45e9ull, 0x0ull);
    c->eip = 0xab5953u; recomp_jump(c, 0x76b69du); return;  /* 00ab5953 JMP 0x76b69d */
}
void fn_00ab5964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5964u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab5964 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab5967u, 5u, 0xffcb5d31e9ull, 0x0ull);
    c->eip = 0xab5967u; recomp_jump(c, 0x76b69du); return;  /* 00ab5967 JMP 0x76b69d */
}
void fn_00ab596c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab596cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab596c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab596fu, 5u, 0xffcb5d29e9ull, 0x0ull);
    c->eip = 0xab596fu; recomp_jump(c, 0x76b69du); return;  /* 00ab596f JMP 0x76b69d */
}
void fn_00ab5980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5980u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab5980 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab5983u, 5u, 0xffcb5d15e9ull, 0x0ull);
    c->eip = 0xab5983u; recomp_jump(c, 0x76b69du); return;  /* 00ab5983 JMP 0x76b69d */
}
void fn_00ab5988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5988u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab5988 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab598bu, 5u, 0xffcb5d0de9ull, 0x0ull);
    c->eip = 0xab598bu; recomp_jump(c, 0x76b69du); return;  /* 00ab598b JMP 0x76b69d */
}
void fn_00ab5990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5990u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab5990 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab5993u, 5u, 0xffcb5d05e9ull, 0x0ull);
    c->eip = 0xab5993u; recomp_jump(c, 0x76b69du); return;  /* 00ab5993 JMP 0x76b69d */
}
void fn_00ab5998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5998u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab5998 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab599bu, 5u, 0xff94ccbee9ull, 0x0ull);
    c->eip = 0xab599bu; recomp_jump(c, 0x40265eu); return;  /* 00ab599b JMP 0x40265e */
}
void fn_00ab59ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab59acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab59ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab59afu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab59af ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab59b2u, 5u, 0xffa38094e9ull, 0x0ull);
    c->eip = 0xab59b2u; recomp_jump(c, 0x4eda4bu); return;  /* 00ab59b2 JMP 0x4eda4b */
}
void fn_00ab59b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab59b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab59b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab59bau, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ab59ba ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ab59c0u, 5u, 0xffe311dee9ull, 0x0ull);
    c->eip = 0xab59c0u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ab59c0 JMP 0x8e6ba3 */
}
void fn_00ab59c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab59c5u, 5u, 0x42a54668ull, 0x0ull);
    {   /* 00ab59c5 PUSH 0x42a546 */
        uint32_t v_ = 0x42a546u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab59cau, 2u, 0xa6aull, 0x0ull);
    {   /* 00ab59ca PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab59ccu, 2u, 0xc6aull, 0x0ull);
    {   /* 00ab59cc PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab59ceu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab59ce MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab59d1u, 5u, 0x59c05ull, 0x0ull);
    {   /* 00ab59d1 ADD EAX,0x59c */
        uint32_t a_ = c->r[0], b_ = 0x59cu;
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
    s3_instruction(c, 0x00ab59d6u, 1u, 0x50ull, 0x0ull);
    {   /* 00ab59d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab59d7u, 5u, 0xfffab6bce8ull, 0x0ull);
    {   /* 00ab59d7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab59dcu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab59dcu);
    s3_instruction(c, 0x00ab59dcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab59dc RET */
}
void fn_00ab59dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab59ddu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab59dd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab59e0u, 6u, 0x618c181ull, 0x0ull);
    {   /* 00ab59e0 ADD ECX,0x618 */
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
    s3_instruction(c, 0x00ab59e6u, 5u, 0xff972b59e9ull, 0x0ull);
    c->eip = 0xab59e6u; recomp_jump(c, 0x428544u); return;  /* 00ab59e6 JMP 0x428544 */
}
void fn_00ab59eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab59ebu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ab59eb PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab59f0u, 2u, 0xa6aull, 0x0ull);
    {   /* 00ab59f0 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab59f2u, 2u, 0x86aull, 0x0ull);
    {   /* 00ab59f2 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab59f4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab59f4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab59f7u, 5u, 0x62005ull, 0x0ull);
    {   /* 00ab59f7 ADD EAX,0x620 */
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
    s3_instruction(c, 0x00ab59fcu, 1u, 0x50ull, 0x0ull);
    {   /* 00ab59fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab59fdu, 5u, 0xfffab696e8ull, 0x0ull);
    {   /* 00ab59fd CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5a02u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab5a02u);
    s3_instruction(c, 0x00ab5a02u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5a02 RET */
}
void fn_00ab5a03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5a03u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ab5a03 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5a08u, 2u, 0xa6aull, 0x0ull);
    {   /* 00ab5a08 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5a0au, 2u, 0x86aull, 0x0ull);
    {   /* 00ab5a0a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5a0cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5a0c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5a0fu, 5u, 0x67005ull, 0x0ull);
    {   /* 00ab5a0f ADD EAX,0x670 */
        uint32_t a_ = c->r[0], b_ = 0x670u;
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
    s3_instruction(c, 0x00ab5a14u, 1u, 0x50ull, 0x0ull);
    {   /* 00ab5a14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5a15u, 5u, 0xfffab67ee8ull, 0x0ull);
    {   /* 00ab5a15 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5a1au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab5a1au);
    s3_instruction(c, 0x00ab5a1au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5a1a RET */
}
void fn_00ab5a1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5a1bu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ab5a1b PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5a20u, 2u, 0xa6aull, 0x0ull);
    {   /* 00ab5a20 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5a22u, 2u, 0x86aull, 0x0ull);
    {   /* 00ab5a22 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5a24u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5a24 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5a27u, 5u, 0x6c005ull, 0x0ull);
    {   /* 00ab5a27 ADD EAX,0x6c0 */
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
    s3_instruction(c, 0x00ab5a2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00ab5a2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5a2du, 5u, 0xfffab666e8ull, 0x0ull);
    {   /* 00ab5a2d CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5a32u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab5a32u);
    s3_instruction(c, 0x00ab5a32u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5a32 RET */
}
void fn_00ab5a33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5a33u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5a33 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5a36u, 6u, 0x710c181ull, 0x0ull);
    {   /* 00ab5a36 ADD ECX,0x710 */
        uint32_t a_ = c->r[1], b_ = 0x710u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab5a3cu, 5u, 0xff972ab9e9ull, 0x0ull);
    c->eip = 0xab5a3cu; recomp_jump(c, 0x4284fau); return;  /* 00ab5a3c JMP 0x4284fa */
}
void fn_00ab5a41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5a41u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5a41 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5a44u, 6u, 0x718c181ull, 0x0ull);
    {   /* 00ab5a44 ADD ECX,0x718 */
        uint32_t a_ = c->r[1], b_ = 0x718u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab5a4au, 5u, 0xff972aabe9ull, 0x0ull);
    c->eip = 0xab5a4au; recomp_jump(c, 0x4284fau); return;  /* 00ab5a4a JMP 0x4284fa */
}
void fn_00ab5a4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5a4fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5a4f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5a52u, 6u, 0x720c181ull, 0x0ull);
    {   /* 00ab5a52 ADD ECX,0x720 */
        uint32_t a_ = c->r[1], b_ = 0x720u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab5a58u, 5u, 0xff972a9de9ull, 0x0ull);
    c->eip = 0xab5a58u; recomp_jump(c, 0x4284fau); return;  /* 00ab5a58 JMP 0x4284fa */
}
void fn_00ab5a5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5a5du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5a5d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5a60u, 6u, 0x728c181ull, 0x0ull);
    {   /* 00ab5a60 ADD ECX,0x728 */
        uint32_t a_ = c->r[1], b_ = 0x728u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab5a66u, 5u, 0xff972a8fe9ull, 0x0ull);
    c->eip = 0xab5a66u; recomp_jump(c, 0x4284fau); return;  /* 00ab5a66 JMP 0x4284fa */
}
void fn_00ab5a6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5a6bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5a6b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5a6eu, 6u, 0x730c181ull, 0x0ull);
    {   /* 00ab5a6e ADD ECX,0x730 */
        uint32_t a_ = c->r[1], b_ = 0x730u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab5a74u, 5u, 0xffcbac81e9ull, 0x0ull);
    c->eip = 0xab5a74u; recomp_jump(c, 0x7706fau); return;  /* 00ab5a74 JMP 0x7706fa */
}
void fn_00ab5a79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5a79u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab5a79 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab5a7cu, 5u, 0xff94cbdde9ull, 0x0ull);
    c->eip = 0xab5a7cu; recomp_jump(c, 0x40265eu); return;  /* 00ab5a7c JMP 0x40265e */
}
void fn_00ab5a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5a8cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5a8c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5a8fu, 5u, 0xffa37fb7e9ull, 0x0ull);
    c->eip = 0xab5a8fu; recomp_jump(c, 0x4eda4bu); return;  /* 00ab5a8f JMP 0x4eda4b */
}
void fn_00ab5a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5a94u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5a94 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5a97u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ab5a97 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ab5a9au, 5u, 0xffe31104e9ull, 0x0ull);
    c->eip = 0xab5a9au; recomp_jump(c, 0x8e6ba3u); return;  /* 00ab5a9a JMP 0x8e6ba3 */
}
void fn_00ab5a9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5a9fu, 5u, 0x42a54668ull, 0x0ull);
    {   /* 00ab5a9f PUSH 0x42a546 */
        uint32_t v_ = 0x42a546u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5aa4u, 2u, 0xa6aull, 0x0ull);
    {   /* 00ab5aa4 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5aa6u, 2u, 0xc6aull, 0x0ull);
    {   /* 00ab5aa6 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5aa8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5aa8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5aabu, 5u, 0x59405ull, 0x0ull);
    {   /* 00ab5aab ADD EAX,0x594 */
        uint32_t a_ = c->r[0], b_ = 0x594u;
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
    s3_instruction(c, 0x00ab5ab0u, 1u, 0x50ull, 0x0ull);
    {   /* 00ab5ab0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5ab1u, 5u, 0xfffab5e2e8ull, 0x0ull);
    {   /* 00ab5ab1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5ab6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab5ab6u);
    s3_instruction(c, 0x00ab5ab6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5ab6 RET */
}
void fn_00ab5ab7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5ab7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5ab7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5abau, 6u, 0x610c181ull, 0x0ull);
    {   /* 00ab5aba ADD ECX,0x610 */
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
    s3_instruction(c, 0x00ab5ac0u, 5u, 0xff972a7fe9ull, 0x0ull);
    c->eip = 0xab5ac0u; recomp_jump(c, 0x428544u); return;  /* 00ab5ac0 JMP 0x428544 */
}
void fn_00ab5ac5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5ac5u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ab5ac5 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5acau, 2u, 0xa6aull, 0x0ull);
    {   /* 00ab5aca PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5accu, 2u, 0x86aull, 0x0ull);
    {   /* 00ab5acc PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5aceu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5ace MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5ad1u, 5u, 0x61805ull, 0x0ull);
    {   /* 00ab5ad1 ADD EAX,0x618 */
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
    s3_instruction(c, 0x00ab5ad6u, 1u, 0x50ull, 0x0ull);
    {   /* 00ab5ad6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5ad7u, 5u, 0xfffab5bce8ull, 0x0ull);
    {   /* 00ab5ad7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5adcu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab5adcu);
    s3_instruction(c, 0x00ab5adcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5adc RET */
}
void fn_00ab5add(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5addu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ab5add PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5ae2u, 2u, 0xa6aull, 0x0ull);
    {   /* 00ab5ae2 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5ae4u, 2u, 0x86aull, 0x0ull);
    {   /* 00ab5ae4 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5ae6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5ae6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5ae9u, 5u, 0x66805ull, 0x0ull);
    {   /* 00ab5ae9 ADD EAX,0x668 */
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
    s3_instruction(c, 0x00ab5aeeu, 1u, 0x50ull, 0x0ull);
    {   /* 00ab5aee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5aefu, 5u, 0xfffab5a4e8ull, 0x0ull);
    {   /* 00ab5aef CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5af4u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab5af4u);
    s3_instruction(c, 0x00ab5af4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5af4 RET */
}
void fn_00ab5af5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5af5u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ab5af5 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5afau, 2u, 0xa6aull, 0x0ull);
    {   /* 00ab5afa PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5afcu, 2u, 0x86aull, 0x0ull);
    {   /* 00ab5afc PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5afeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5afe MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5b01u, 5u, 0x6b805ull, 0x0ull);
    {   /* 00ab5b01 ADD EAX,0x6b8 */
        uint32_t a_ = c->r[0], b_ = 0x6b8u;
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
    s3_instruction(c, 0x00ab5b06u, 1u, 0x50ull, 0x0ull);
    {   /* 00ab5b06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5b07u, 5u, 0xfffab58ce8ull, 0x0ull);
    {   /* 00ab5b07 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5b0cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab5b0cu);
    s3_instruction(c, 0x00ab5b0cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5b0c RET */
}
void fn_00ab5b0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5b0du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5b0d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5b10u, 6u, 0x708c181ull, 0x0ull);
    {   /* 00ab5b10 ADD ECX,0x708 */
        uint32_t a_ = c->r[1], b_ = 0x708u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab5b16u, 5u, 0xff9729dfe9ull, 0x0ull);
    c->eip = 0xab5b16u; recomp_jump(c, 0x4284fau); return;  /* 00ab5b16 JMP 0x4284fa */
}
void fn_00ab5b1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5b1bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5b1b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5b1eu, 6u, 0x710c181ull, 0x0ull);
    {   /* 00ab5b1e ADD ECX,0x710 */
        uint32_t a_ = c->r[1], b_ = 0x710u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab5b24u, 5u, 0xff9729d1e9ull, 0x0ull);
    c->eip = 0xab5b24u; recomp_jump(c, 0x4284fau); return;  /* 00ab5b24 JMP 0x4284fa */
}
void fn_00ab5b29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5b29u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5b29 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5b2cu, 6u, 0x718c181ull, 0x0ull);
    {   /* 00ab5b2c ADD ECX,0x718 */
        uint32_t a_ = c->r[1], b_ = 0x718u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab5b32u, 5u, 0xff9729c3e9ull, 0x0ull);
    c->eip = 0xab5b32u; recomp_jump(c, 0x4284fau); return;  /* 00ab5b32 JMP 0x4284fa */
}
void fn_00ab5b37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5b37u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5b37 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5b3au, 6u, 0x720c181ull, 0x0ull);
    {   /* 00ab5b3a ADD ECX,0x720 */
        uint32_t a_ = c->r[1], b_ = 0x720u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab5b40u, 5u, 0xff9729b5e9ull, 0x0ull);
    c->eip = 0xab5b40u; recomp_jump(c, 0x4284fau); return;  /* 00ab5b40 JMP 0x4284fa */
}
void fn_00ab5b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5b50u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab5b50 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab5b53u, 5u, 0xff9a16bce9ull, 0x0ull);
    c->eip = 0xab5b53u; recomp_jump(c, 0x457214u); return;  /* 00ab5b53 JMP 0x457214 */
}
void fn_00ab5b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5b58u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00ab5b58 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00ab5b5eu, 5u, 0xff9bbff3e9ull, 0x0ull);
    c->eip = 0xab5b5eu; recomp_jump(c, 0x471b56u); return;  /* 00ab5b5e JMP 0x471b56 */
}
void fn_00ab5b63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5b63u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab5b63 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5b66u, 5u, 0xff94caa7e8ull, 0x0ull);
    {   /* 00ab5b66 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5b6bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab5b6bu);
    s3_instruction(c, 0x00ab5b6bu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab5b6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab5b6cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5b6c RET */
}
void fn_00ab5b6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5b6du, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab5b6d PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5b70u, 5u, 0xff94ca9de8ull, 0x0ull);
    {   /* 00ab5b70 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5b75u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab5b75u);
    s3_instruction(c, 0x00ab5b75u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab5b75 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab5b76u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5b76 RET */
}
void fn_00ab5b77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5b77u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab5b77 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab5b7du, 5u, 0xff94dda1e9ull, 0x0ull);
    c->eip = 0xab5b7du; recomp_jump(c, 0x403923u); return;  /* 00ab5b7d JMP 0x403923 */
}
void fn_00ab5b82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5b82u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab5b82 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab5b85u, 5u, 0xff94dd99e9ull, 0x0ull);
    c->eip = 0xab5b85u; recomp_jump(c, 0x403923u); return;  /* 00ab5b85 JMP 0x403923 */
}
void fn_00ab5b8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5b8au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5b8a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5b8du, 5u, 0xff94d802e9ull, 0x0ull);
    c->eip = 0xab5b8du; recomp_jump(c, 0x403394u); return;  /* 00ab5b8d JMP 0x403394 */
}
void fn_00ab5b92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5b92u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00ab5b92 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00ab5b98u, 5u, 0xff94dd86e9ull, 0x0ull);
    c->eip = 0xab5b98u; recomp_jump(c, 0x403923u); return;  /* 00ab5b98 JMP 0x403923 */
}
void fn_00ab5b9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5b9du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab5b9d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab5ba0u, 5u, 0xff94ca89e9ull, 0x0ull);
    c->eip = 0xab5ba0u; recomp_jump(c, 0x40262eu); return;  /* 00ab5ba0 JMP 0x40262e */
}
void fn_00ab5ba5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5ba5u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab5ba5 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab5ba8u, 5u, 0xff94dd76e9ull, 0x0ull);
    c->eip = 0xab5ba8u; recomp_jump(c, 0x403923u); return;  /* 00ab5ba8 JMP 0x403923 */
}
void fn_00ab5bad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5badu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab5bad LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab5bb0u, 5u, 0xff94dd6ee9ull, 0x0ull);
    c->eip = 0xab5bb0u; recomp_jump(c, 0x403923u); return;  /* 00ab5bb0 JMP 0x403923 */
}
void fn_00ab5bb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5bb5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5bb5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5bb8u, 5u, 0xff94d7d7e9ull, 0x0ull);
    c->eip = 0xab5bb8u; recomp_jump(c, 0x403394u); return;  /* 00ab5bb8 JMP 0x403394 */
}
void fn_00ab5bbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5bbdu, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00ab5bbd LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00ab5bc3u, 5u, 0xff94dd5be9ull, 0x0ull);
    c->eip = 0xab5bc3u; recomp_jump(c, 0x403923u); return;  /* 00ab5bc3 JMP 0x403923 */
}
void fn_00ab5bc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5bc8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab5bc8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab5bcbu, 5u, 0xff94ca5ee9ull, 0x0ull);
    c->eip = 0xab5bcbu; recomp_jump(c, 0x40262eu); return;  /* 00ab5bcb JMP 0x40262e */
}
void fn_00ab5bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5bd0u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ab5bd0 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab5bd3u, 5u, 0xff94d7bce9ull, 0x0ull);
    c->eip = 0xab5bd3u; recomp_jump(c, 0x403394u); return;  /* 00ab5bd3 JMP 0x403394 */
}
void fn_00ab5bd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5bd8u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00ab5bd8 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00ab5bdeu, 5u, 0xff94dd40e9ull, 0x0ull);
    c->eip = 0xab5bdeu; recomp_jump(c, 0x403923u); return;  /* 00ab5bde JMP 0x403923 */
}
void fn_00ab5be3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5be3u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ab5be3 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab5be6u, 5u, 0xff94d7a9e9ull, 0x0ull);
    c->eip = 0xab5be6u; recomp_jump(c, 0x403394u); return;  /* 00ab5be6 JMP 0x403394 */
}
void fn_00ab5beb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5bebu, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00ab5beb LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00ab5bf1u, 5u, 0xff94dd2de9ull, 0x0ull);
    c->eip = 0xab5bf1u; recomp_jump(c, 0x403923u); return;  /* 00ab5bf1 JMP 0x403923 */
}
void fn_00ab5bf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5bf6u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ab5bf6 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab5bf9u, 5u, 0xff95e96be9ull, 0x0ull);
    c->eip = 0xab5bf9u; recomp_jump(c, 0x414569u); return;  /* 00ab5bf9 JMP 0x414569 */
}
void fn_00ab5bfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5bfeu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab5bfe MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab5c01u, 5u, 0xff95e963e9ull, 0x0ull);
    c->eip = 0xab5c01u; recomp_jump(c, 0x414569u); return;  /* 00ab5c01 JMP 0x414569 */
}
void fn_00ab5c06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5c06u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab5c06 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab5c09u, 5u, 0xff96ff2fe9ull, 0x0ull);
    c->eip = 0xab5c09u; recomp_jump(c, 0x425b3du); return;  /* 00ab5c09 JMP 0x425b3d */
}
void fn_00ab5c0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5c0eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5c0e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5c11u, 5u, 0xff94ca48e9ull, 0x0ull);
    c->eip = 0xab5c11u; recomp_jump(c, 0x40265eu); return;  /* 00ab5c11 JMP 0x40265e */
}
void fn_00ab5c16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5c16u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab5c16 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5c19u, 5u, 0xff94c9f4e8ull, 0x0ull);
    {   /* 00ab5c19 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5c1eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab5c1eu);
    s3_instruction(c, 0x00ab5c1eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab5c1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab5c1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5c1f RET */
}
void fn_00ab5c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5c20u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5c20 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5c23u, 5u, 0xff94ca36e9ull, 0x0ull);
    c->eip = 0xab5c23u; recomp_jump(c, 0x40265eu); return;  /* 00ab5c23 JMP 0x40265e */
}
void fn_00ab5c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5c28u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab5c28 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5c2bu, 5u, 0xff94c9e2e8ull, 0x0ull);
    {   /* 00ab5c2b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5c30u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab5c30u);
    s3_instruction(c, 0x00ab5c30u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab5c30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab5c31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5c31 RET */
}
void fn_00ab5c32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5c32u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5c32 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5c35u, 5u, 0xff94ca24e9ull, 0x0ull);
    c->eip = 0xab5c35u; recomp_jump(c, 0x40265eu); return;  /* 00ab5c35 JMP 0x40265e */
}
void fn_00ab5c3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5c3au, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab5c3a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5c3du, 5u, 0xff94c9d0e8ull, 0x0ull);
    {   /* 00ab5c3d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5c42u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab5c42u);
    s3_instruction(c, 0x00ab5c42u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab5c42 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab5c43u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5c43 RET */
}
void fn_00ab5c44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5c44u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5c44 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5c47u, 5u, 0xff94ca12e9ull, 0x0ull);
    c->eip = 0xab5c47u; recomp_jump(c, 0x40265eu); return;  /* 00ab5c47 JMP 0x40265e */
}
void fn_00ab5c4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5c4cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab5c4c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5c4fu, 5u, 0xff94c9bee8ull, 0x0ull);
    {   /* 00ab5c4f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5c54u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab5c54u);
    s3_instruction(c, 0x00ab5c54u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab5c54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab5c55u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5c55 RET */
}
void fn_00ab5c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5c60u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab5c60 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab5c63u, 5u, 0xff96fed5e9ull, 0x0ull);
    c->eip = 0xab5c63u; recomp_jump(c, 0x425b3du); return;  /* 00ab5c63 JMP 0x425b3d */
}
void fn_00ab5c68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5c68u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab5c68 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab5c6bu, 5u, 0xff94c9eee9ull, 0x0ull);
    c->eip = 0xab5c6bu; recomp_jump(c, 0x40265eu); return;  /* 00ab5c6b JMP 0x40265e */
}
void fn_00ab5c70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5c70u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab5c70 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab5c73u, 5u, 0xff94c9e6e9ull, 0x0ull);
    c->eip = 0xab5c73u; recomp_jump(c, 0x40265eu); return;  /* 00ab5c73 JMP 0x40265e */
}
void fn_00ab5c78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5c78u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00ab5c78 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5c7bu, 5u, 0xff94c992e8ull, 0x0ull);
    {   /* 00ab5c7b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5c80u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab5c80u);
    s3_instruction(c, 0x00ab5c80u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab5c80 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab5c81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5c81 RET */
}
void fn_00ab5c82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5c82u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab5c82 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab5c85u, 5u, 0xff94c9d4e9ull, 0x0ull);
    c->eip = 0xab5c85u; recomp_jump(c, 0x40265eu); return;  /* 00ab5c85 JMP 0x40265e */
}
void fn_00ab5c8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5c8au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab5c8a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab5c8du, 5u, 0xff94c9cce9ull, 0x0ull);
    c->eip = 0xab5c8du; recomp_jump(c, 0x40265eu); return;  /* 00ab5c8d JMP 0x40265e */
}
void fn_00ab5c92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5c92u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00ab5c92 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5c95u, 5u, 0xff94c978e8ull, 0x0ull);
    {   /* 00ab5c95 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5c9au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab5c9au);
    s3_instruction(c, 0x00ab5c9au, 1u, 0x59ull, 0x0ull);
    {   /* 00ab5c9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab5c9bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5c9b RET */
}
void fn_00ab5c9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5c9cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab5c9c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab5c9fu, 5u, 0xff94c9bae9ull, 0x0ull);
    c->eip = 0xab5c9fu; recomp_jump(c, 0x40265eu); return;  /* 00ab5c9f JMP 0x40265e */
}
void fn_00ab5ca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5ca4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab5ca4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab5ca7u, 5u, 0xff94c9b2e9ull, 0x0ull);
    c->eip = 0xab5ca7u; recomp_jump(c, 0x40265eu); return;  /* 00ab5ca7 JMP 0x40265e */
}
void fn_00ab5cac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5cacu, 3u, 0xc875ffull, 0x0ull);
    {   /* 00ab5cac PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5cafu, 5u, 0xff94c95ee8ull, 0x0ull);
    {   /* 00ab5caf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5cb4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab5cb4u);
    s3_instruction(c, 0x00ab5cb4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab5cb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab5cb5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5cb5 RET */
}
void fn_00ab5cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5cc0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab5cc0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab5cc3u, 5u, 0xff950617e9ull, 0x0ull);
    c->eip = 0xab5cc3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab5cc3 JMP 0x4062df */
}
void fn_00ab5cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5cc8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab5cc8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab5ccbu, 5u, 0xff95060fe9ull, 0x0ull);
    c->eip = 0xab5ccbu; recomp_jump(c, 0x4062dfu); return;  /* 00ab5ccb JMP 0x4062df */
}
void fn_00ab5cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5cd0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5cd0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5cd3u, 5u, 0xff950607e9ull, 0x0ull);
    c->eip = 0xab5cd3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab5cd3 JMP 0x4062df */
}
void fn_00ab5ce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5ce4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab5ce4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab5ce7u, 5u, 0xff9505f3e9ull, 0x0ull);
    c->eip = 0xab5ce7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab5ce7 JMP 0x4062df */
}
void fn_00ab5cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5cf8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5cf8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5cfbu, 5u, 0xff9505dfe9ull, 0x0ull);
    c->eip = 0xab5cfbu; recomp_jump(c, 0x4062dfu); return;  /* 00ab5cfb JMP 0x4062df */
}
void fn_00ab5d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5d00u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab5d00 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab5d03u, 5u, 0xff9505d7e9ull, 0x0ull);
    c->eip = 0xab5d03u; recomp_jump(c, 0x4062dfu); return;  /* 00ab5d03 JMP 0x4062df */
}
void fn_00ab5d08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5d08u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00ab5d08 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5d0bu, 5u, 0xff94c902e8ull, 0x0ull);
    {   /* 00ab5d0b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5d10u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab5d10u);
    s3_instruction(c, 0x00ab5d10u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab5d10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab5d11u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5d11 RET */
}
void fn_00ab5d12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5d12u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab5d12 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab5d15u, 5u, 0xffb47bf8e9ull, 0x0ull);
    c->eip = 0xab5d15u; recomp_jump(c, 0x5fd912u); return;  /* 00ab5d15 JMP 0x5fd912 */
}
void fn_00ab5d1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5d1au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab5d1a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab5d1du, 5u, 0xff9505bde9ull, 0x0ull);
    c->eip = 0xab5d1du; recomp_jump(c, 0x4062dfu); return;  /* 00ab5d1d JMP 0x4062df */
}
void fn_00ab5d22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5d22u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00ab5d22 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5d25u, 5u, 0xff94c8e8e8ull, 0x0ull);
    {   /* 00ab5d25 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5d2au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab5d2au);
    s3_instruction(c, 0x00ab5d2au, 1u, 0x59ull, 0x0ull);
    {   /* 00ab5d2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab5d2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5d2b RET */
}
void fn_00ab5d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5d2cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab5d2c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab5d2fu, 5u, 0xffb47bdee9ull, 0x0ull);
    c->eip = 0xab5d2fu; recomp_jump(c, 0x5fd912u); return;  /* 00ab5d2f JMP 0x5fd912 */
}
void fn_00ab5d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5d34u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ab5d34 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab5d37u, 5u, 0xff9505a3e9ull, 0x0ull);
    c->eip = 0xab5d37u; recomp_jump(c, 0x4062dfu); return;  /* 00ab5d37 JMP 0x4062df */
}
void fn_00ab5d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5d3cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab5d3c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab5d3fu, 5u, 0xff95059be9ull, 0x0ull);
    c->eip = 0xab5d3fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab5d3f JMP 0x4062df */
}
void fn_00ab5d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5d50u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5d50 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5d53u, 5u, 0xff98f1dce9ull, 0x0ull);
    c->eip = 0xab5d53u; recomp_jump(c, 0x444f34u); return;  /* 00ab5d53 JMP 0x444f34 */
}
void fn_00ab5d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5d58u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab5d58 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab5d5bu, 5u, 0xff94c8fee9ull, 0x0ull);
    c->eip = 0xab5d5bu; recomp_jump(c, 0x40265eu); return;  /* 00ab5d5b JMP 0x40265e */
}
void fn_00ab5d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5d60u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab5d60 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab5d63u, 5u, 0xff94c8f6e9ull, 0x0ull);
    c->eip = 0xab5d63u; recomp_jump(c, 0x40265eu); return;  /* 00ab5d63 JMP 0x40265e */
}
void fn_00ab5d74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5d74u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5d74 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5d77u, 5u, 0xff98f1b8e9ull, 0x0ull);
    c->eip = 0xab5d77u; recomp_jump(c, 0x444f34u); return;  /* 00ab5d77 JMP 0x444f34 */
}
void fn_00ab5d7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5d7cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab5d7c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab5d7fu, 5u, 0xff94c8dae9ull, 0x0ull);
    c->eip = 0xab5d7fu; recomp_jump(c, 0x40265eu); return;  /* 00ab5d7f JMP 0x40265e */
}
void fn_00ab5d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5d90u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab5d90 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab5d93u, 5u, 0xff98f19ce9ull, 0x0ull);
    c->eip = 0xab5d93u; recomp_jump(c, 0x444f34u); return;  /* 00ab5d93 JMP 0x444f34 */
}
void fn_00ab5d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5d98u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab5d98 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab5d9bu, 5u, 0xff94c8bee9ull, 0x0ull);
    c->eip = 0xab5d9bu; recomp_jump(c, 0x40265eu); return;  /* 00ab5d9b JMP 0x40265e */
}
void fn_00ab5da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5da0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab5da0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab5da3u, 5u, 0xff94db7be9ull, 0x0ull);
    c->eip = 0xab5da3u; recomp_jump(c, 0x403923u); return;  /* 00ab5da3 JMP 0x403923 */
}
void fn_00ab5da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5da8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab5da8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab5dabu, 5u, 0xff94c8a1e9ull, 0x0ull);
    c->eip = 0xab5dabu; recomp_jump(c, 0x402651u); return;  /* 00ab5dab JMP 0x402651 */
}
void fn_00ab5db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5db0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab5db0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab5db3u, 5u, 0xff98f189e9ull, 0x0ull);
    c->eip = 0xab5db3u; recomp_jump(c, 0x444f41u); return;  /* 00ab5db3 JMP 0x444f41 */
}
void fn_00ab5dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5dc4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab5dc4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab5dc7u, 5u, 0xff98f175e9ull, 0x0ull);
    c->eip = 0xab5dc7u; recomp_jump(c, 0x444f41u); return;  /* 00ab5dc7 JMP 0x444f41 */
}
void fn_00ab5dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5dccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab5dcc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab5dcfu, 5u, 0xff98f160e9ull, 0x0ull);
    c->eip = 0xab5dcfu; recomp_jump(c, 0x444f34u); return;  /* 00ab5dcf JMP 0x444f34 */
}
void fn_00ab5dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5dd4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab5dd4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab5dd7u, 5u, 0xff94c882e9ull, 0x0ull);
    c->eip = 0xab5dd7u; recomp_jump(c, 0x40265eu); return;  /* 00ab5dd7 JMP 0x40265e */
}
void fn_00ab5ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5ddcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab5ddc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab5ddfu, 5u, 0xff94db3fe9ull, 0x0ull);
    c->eip = 0xab5ddfu; recomp_jump(c, 0x403923u); return;  /* 00ab5ddf JMP 0x403923 */
}
void fn_00ab5de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5de4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab5de4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab5de7u, 5u, 0xff94c865e9ull, 0x0ull);
    c->eip = 0xab5de7u; recomp_jump(c, 0x402651u); return;  /* 00ab5de7 JMP 0x402651 */
}
void fn_00ab5dec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5decu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab5dec LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab5defu, 5u, 0xff98f14de9ull, 0x0ull);
    c->eip = 0xab5defu; recomp_jump(c, 0x444f41u); return;  /* 00ab5def JMP 0x444f41 */
}
void fn_00ab5e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5e00u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab5e00 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab5e03u, 5u, 0xff98f139e9ull, 0x0ull);
    c->eip = 0xab5e03u; recomp_jump(c, 0x444f41u); return;  /* 00ab5e03 JMP 0x444f41 */
}
void fn_00ab5e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5e14u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab5e14 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab5e17u, 5u, 0xff98f125e9ull, 0x0ull);
    c->eip = 0xab5e17u; recomp_jump(c, 0x444f41u); return;  /* 00ab5e17 JMP 0x444f41 */
}
void fn_00ab5e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5e28u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab5e28 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab5e2bu, 5u, 0xff98f111e9ull, 0x0ull);
    c->eip = 0xab5e2bu; recomp_jump(c, 0x444f41u); return;  /* 00ab5e2b JMP 0x444f41 */
}
void fn_00ab5e3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5e3cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab5e3c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab5e3fu, 5u, 0xff95062de9ull, 0x0ull);
    c->eip = 0xab5e3fu; recomp_jump(c, 0x406471u); return;  /* 00ab5e3f JMP 0x406471 */
}
void fn_00ab5e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5e50u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab5e50 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab5e53u, 5u, 0xff94c7d6e9ull, 0x0ull);
    c->eip = 0xab5e53u; recomp_jump(c, 0x40262eu); return;  /* 00ab5e53 JMP 0x40262e */
}
void fn_00ab5e58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5e58u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab5e58 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab5e5bu, 5u, 0xff94c7cee9ull, 0x0ull);
    c->eip = 0xab5e5bu; recomp_jump(c, 0x40262eu); return;  /* 00ab5e5b JMP 0x40262e */
}
void fn_00ab5e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5e60u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab5e60 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab5e63u, 5u, 0xff94d52ce9ull, 0x0ull);
    c->eip = 0xab5e63u; recomp_jump(c, 0x403394u); return;  /* 00ab5e63 JMP 0x403394 */
}
void fn_00ab5e68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5e68u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab5e68 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab5e6bu, 5u, 0xff94dab3e9ull, 0x0ull);
    c->eip = 0xab5e6bu; recomp_jump(c, 0x403923u); return;  /* 00ab5e6b JMP 0x403923 */
}
void fn_00ab5e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5e70u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab5e70 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab5e73u, 5u, 0xff94daabe9ull, 0x0ull);
    c->eip = 0xab5e73u; recomp_jump(c, 0x403923u); return;  /* 00ab5e73 JMP 0x403923 */
}
void fn_00ab5e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5e78u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab5e78 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab5e7bu, 5u, 0xff94d514e9ull, 0x0ull);
    c->eip = 0xab5e7bu; recomp_jump(c, 0x403394u); return;  /* 00ab5e7b JMP 0x403394 */
}
void fn_00ab5e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5e80u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab5e80 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab5e83u, 5u, 0xff94da9be9ull, 0x0ull);
    c->eip = 0xab5e83u; recomp_jump(c, 0x403923u); return;  /* 00ab5e83 JMP 0x403923 */
}
void fn_00ab5e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5e88u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ab5e88 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ab5e8bu, 5u, 0xff94c79ee9ull, 0x0ull);
    c->eip = 0xab5e8bu; recomp_jump(c, 0x40262eu); return;  /* 00ab5e8b JMP 0x40262e */
}
void fn_00ab5e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5e90u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ab5e90 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab5e93u, 5u, 0xff94d4fce9ull, 0x0ull);
    c->eip = 0xab5e93u; recomp_jump(c, 0x403394u); return;  /* 00ab5e93 JMP 0x403394 */
}
void fn_00ab5e98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5e98u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab5e98 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab5e9bu, 5u, 0xff94da83e9ull, 0x0ull);
    c->eip = 0xab5e9bu; recomp_jump(c, 0x403923u); return;  /* 00ab5e9b JMP 0x403923 */
}
void fn_00ab5eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5eacu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab5eac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab5eafu, 5u, 0xff9505bde9ull, 0x0ull);
    c->eip = 0xab5eafu; recomp_jump(c, 0x406471u); return;  /* 00ab5eaf JMP 0x406471 */
}
void fn_00ab5eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5eb4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab5eb4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab5eb7u, 5u, 0xff94c772e9ull, 0x0ull);
    c->eip = 0xab5eb7u; recomp_jump(c, 0x40262eu); return;  /* 00ab5eb7 JMP 0x40262e */
}
void fn_00ab5ebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5ebcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5ebc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5ebfu, 5u, 0xff94d4d0e9ull, 0x0ull);
    c->eip = 0xab5ebfu; recomp_jump(c, 0x403394u); return;  /* 00ab5ebf JMP 0x403394 */
}
void fn_00ab5ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5ec4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab5ec4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab5ec7u, 5u, 0xff94d4c8e9ull, 0x0ull);
    c->eip = 0xab5ec7u; recomp_jump(c, 0x403394u); return;  /* 00ab5ec7 JMP 0x403394 */
}
void fn_00ab5ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5eccu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab5ecc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab5ecfu, 5u, 0xff94da4fe9ull, 0x0ull);
    c->eip = 0xab5ecfu; recomp_jump(c, 0x403923u); return;  /* 00ab5ecf JMP 0x403923 */
}
void fn_00ab5ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5ed4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab5ed4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab5ed7u, 5u, 0xff950595e9ull, 0x0ull);
    c->eip = 0xab5ed7u; recomp_jump(c, 0x406471u); return;  /* 00ab5ed7 JMP 0x406471 */
}
void fn_00ab5edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5edcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab5edc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab5edfu, 5u, 0xff94c74ae9ull, 0x0ull);
    c->eip = 0xab5edfu; recomp_jump(c, 0x40262eu); return;  /* 00ab5edf JMP 0x40262e */
}
void fn_00ab5ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5ef0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5ef0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5ef3u, 3u, 0xce983ull, 0x0ull);
    {   /* 00ab5ef3 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00ab5ef6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab5ef6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5ef9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab5ef9 NEG ECX */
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
    s3_instruction(c, 0x00ab5efbu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab5efb SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab5efdu, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab5efd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab5effu, 5u, 0xff94dd46e9ull, 0x0ull);
    c->eip = 0xab5effu; recomp_jump(c, 0x403c4au); return;  /* 00ab5eff JMP 0x403c4a */
}
void fn_00ab5f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5f10u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab5f10 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab5f13u, 5u, 0xff9503c7e9ull, 0x0ull);
    c->eip = 0xab5f13u; recomp_jump(c, 0x4062dfu); return;  /* 00ab5f13 JMP 0x4062df */
}
void fn_00ab5f18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5f18u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab5f18 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab5f1bu, 5u, 0xff9bd8d9e9ull, 0x0ull);
    c->eip = 0xab5f1bu; recomp_jump(c, 0x4737f9u); return;  /* 00ab5f1b JMP 0x4737f9 */
}
void fn_00ab5f20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5f20u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5f20 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5f23u, 5u, 0xff9503b7e9ull, 0x0ull);
    c->eip = 0xab5f23u; recomp_jump(c, 0x4062dfu); return;  /* 00ab5f23 JMP 0x4062df */
}
void fn_00ab5f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5f28u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5f28 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5f2bu, 5u, 0xff9503afe9ull, 0x0ull);
    c->eip = 0xab5f2bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab5f2b JMP 0x4062df */
}
void fn_00ab5f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5f30u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab5f30 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab5f33u, 5u, 0xff9726ebe9ull, 0x0ull);
    c->eip = 0xab5f33u; recomp_jump(c, 0x428623u); return;  /* 00ab5f33 JMP 0x428623 */
}
void fn_00ab5f38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5f38u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab5f38 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab5f3bu, 5u, 0xff9726e3e9ull, 0x0ull);
    c->eip = 0xab5f3bu; recomp_jump(c, 0x428623u); return;  /* 00ab5f3b JMP 0x428623 */
}
void fn_00ab5f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5f40u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab5f40 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5f43u, 5u, 0xff94c6cae8ull, 0x0ull);
    {   /* 00ab5f43 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5f48u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab5f48u);
    s3_instruction(c, 0x00ab5f48u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab5f48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab5f49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5f49 RET */
}
void fn_00ab5f4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5f4au, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab5f4a LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab5f4du, 5u, 0xffcc0ae7e9ull, 0x0ull);
    c->eip = 0xab5f4du; recomp_jump(c, 0x776a39u); return;  /* 00ab5f4d JMP 0x776a39 */
}
void fn_00ab5f52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5f52u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab5f52 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab5f55u, 5u, 0xffcc16b7e9ull, 0x0ull);
    c->eip = 0xab5f55u; recomp_jump(c, 0x777611u); return;  /* 00ab5f55 JMP 0x777611 */
}
void fn_00ab5f5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5f5au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab5f5a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab5f5du, 5u, 0xff96e7a2e9ull, 0x0ull);
    c->eip = 0xab5f5du; recomp_jump(c, 0x424704u); return;  /* 00ab5f5d JMP 0x424704 */
}
void fn_00ab5f62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5f62u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab5f62 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab5f65u, 5u, 0xff94c6a8e8ull, 0x0ull);
    {   /* 00ab5f65 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab5f6au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab5f6au);
    s3_instruction(c, 0x00ab5f6au, 1u, 0x59ull, 0x0ull);
    {   /* 00ab5f6a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab5f6bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab5f6b RET */
}
void fn_00ab5f6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5f6cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab5f6c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab5f6fu, 5u, 0xff97270fe9ull, 0x0ull);
    c->eip = 0xab5f6fu; recomp_jump(c, 0x428683u); return;  /* 00ab5f6f JMP 0x428683 */
}
void fn_00ab5f74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5f74u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ab5f74 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab5f77u, 5u, 0xff950363e9ull, 0x0ull);
    c->eip = 0xab5f77u; recomp_jump(c, 0x4062dfu); return;  /* 00ab5f77 JMP 0x4062df */
}
void fn_00ab5f7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5f7cu, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00ab5f7c LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00ab5f82u, 5u, 0xffd3c64ee9ull, 0x0ull);
    c->eip = 0xab5f82u; recomp_jump(c, 0x7f25d5u); return;  /* 00ab5f82 JMP 0x7f25d5 */
}
void fn_00ab5f87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5f87u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab5f87 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab5f8au, 5u, 0xff950350e9ull, 0x0ull);
    c->eip = 0xab5f8au; recomp_jump(c, 0x4062dfu); return;  /* 00ab5f8a JMP 0x4062df */
}
void fn_00ab5f8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5f8fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab5f8f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab5f92u, 5u, 0xff950348e9ull, 0x0ull);
    c->eip = 0xab5f92u; recomp_jump(c, 0x4062dfu); return;  /* 00ab5f92 JMP 0x4062df */
}
void fn_00ab5f97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5f97u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab5f97 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab5f9au, 5u, 0xff94d984e9ull, 0x0ull);
    c->eip = 0xab5f9au; recomp_jump(c, 0x403923u); return;  /* 00ab5f9a JMP 0x403923 */
}
void fn_00ab5f9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5f9fu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ab5f9f LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ab5fa5u, 5u, 0xff94d979e9ull, 0x0ull);
    c->eip = 0xab5fa5u; recomp_jump(c, 0x403923u); return;  /* 00ab5fa5 JMP 0x403923 */
}
void fn_00ab5faa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5faau, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00ab5faa MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab5fadu, 5u, 0xff94d3e2e9ull, 0x0ull);
    c->eip = 0xab5fadu; recomp_jump(c, 0x403394u); return;  /* 00ab5fad JMP 0x403394 */
}
void fn_00ab5fb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5fb2u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ab5fb2 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ab5fb8u, 5u, 0xff94d966e9ull, 0x0ull);
    c->eip = 0xab5fb8u; recomp_jump(c, 0x403923u); return;  /* 00ab5fb8 JMP 0x403923 */
}
void fn_00ab5fbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5fbdu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab5fbd LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab5fc0u, 5u, 0xff94c669e9ull, 0x0ull);
    c->eip = 0xab5fc0u; recomp_jump(c, 0x40262eu); return;  /* 00ab5fc0 JMP 0x40262e */
}
void fn_00ab5fc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5fc5u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00ab5fc5 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab5fc8u, 5u, 0xff94d3c7e9ull, 0x0ull);
    c->eip = 0xab5fc8u; recomp_jump(c, 0x403394u); return;  /* 00ab5fc8 JMP 0x403394 */
}
void fn_00ab5fcd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5fcdu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ab5fcd LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ab5fd3u, 5u, 0xff94d94be9ull, 0x0ull);
    c->eip = 0xab5fd3u; recomp_jump(c, 0x403923u); return;  /* 00ab5fd3 JMP 0x403923 */
}
void fn_00ab5fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5fd8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab5fd8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab5fdbu, 5u, 0xff94c64ee9ull, 0x0ull);
    c->eip = 0xab5fdbu; recomp_jump(c, 0x40262eu); return;  /* 00ab5fdb JMP 0x40262e */
}
void fn_00ab5fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5fe0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab5fe0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab5fe3u, 5u, 0xff9502f7e9ull, 0x0ull);
    c->eip = 0xab5fe3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab5fe3 JMP 0x4062df */
}
void fn_00ab5fe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5fe8u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00ab5fe8 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab5febu, 5u, 0xff94d3a4e9ull, 0x0ull);
    c->eip = 0xab5febu; recomp_jump(c, 0x403394u); return;  /* 00ab5feb JMP 0x403394 */
}
void fn_00ab5ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5ff0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab5ff0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab5ff3u, 5u, 0xff94d92be9ull, 0x0ull);
    c->eip = 0xab5ff3u; recomp_jump(c, 0x403923u); return;  /* 00ab5ff3 JMP 0x403923 */
}
void fn_00ab5ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab5ff8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab5ff8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab5ffbu, 5u, 0xff9502dfe9ull, 0x0ull);
    c->eip = 0xab5ffbu; recomp_jump(c, 0x4062dfu); return;  /* 00ab5ffb JMP 0x4062df */
}
void fn_00ab6000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6000u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab6000 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab6003u, 5u, 0xff9502d7e9ull, 0x0ull);
    c->eip = 0xab6003u; recomp_jump(c, 0x4062dfu); return;  /* 00ab6003 JMP 0x4062df */
}
void fn_00ab6008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6008u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00ab6008 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab600bu, 5u, 0xff94c602e8ull, 0x0ull);
    {   /* 00ab600b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6010u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6010u);
    s3_instruction(c, 0x00ab6010u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6010 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6011u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6011 RET */
}
void fn_00ab6012(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6012u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab6012 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab6015u, 5u, 0xff9502c5e9ull, 0x0ull);
    c->eip = 0xab6015u; recomp_jump(c, 0x4062dfu); return;  /* 00ab6015 JMP 0x4062df */
}
void fn_00ab601a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab601au, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00ab601a LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00ab6020u, 5u, 0xffd3c5b0e9ull, 0x0ull);
    c->eip = 0xab6020u; recomp_jump(c, 0x7f25d5u); return;  /* 00ab6020 JMP 0x7f25d5 */
}
void fn_00ab6030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6030u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab6030 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab6033u, 5u, 0xff9725ebe9ull, 0x0ull);
    c->eip = 0xab6033u; recomp_jump(c, 0x428623u); return;  /* 00ab6033 JMP 0x428623 */
}
void fn_00ab6038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6038u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab6038 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab603bu, 5u, 0xff9725e3e9ull, 0x0ull);
    c->eip = 0xab603bu; recomp_jump(c, 0x428623u); return;  /* 00ab603b JMP 0x428623 */
}
void fn_00ab6040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6040u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab6040 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6043u, 5u, 0xff94c5cae8ull, 0x0ull);
    {   /* 00ab6043 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6048u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6048u);
    s3_instruction(c, 0x00ab6048u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6048 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6049u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6049 RET */
}
void fn_00ab604a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab604au, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab604a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab604du, 5u, 0xff94c5c0e8ull, 0x0ull);
    {   /* 00ab604d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6052u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6052u);
    s3_instruction(c, 0x00ab6052u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6052 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6053u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6053 RET */
}
void fn_00ab6060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6060u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab6060 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab6063u, 5u, 0xff95e4d5e9ull, 0x0ull);
    c->eip = 0xab6063u; recomp_jump(c, 0x41453du); return;  /* 00ab6063 JMP 0x41453d */
}
void fn_00ab6068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6068u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab6068 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab606bu, 5u, 0xff95e4cde9ull, 0x0ull);
    c->eip = 0xab606bu; recomp_jump(c, 0x41453du); return;  /* 00ab606b JMP 0x41453d */
}
void fn_00ab6070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6070u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab6070 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6073u, 5u, 0xff95e4c5e9ull, 0x0ull);
    c->eip = 0xab6073u; recomp_jump(c, 0x41453du); return;  /* 00ab6073 JMP 0x41453d */
}
void fn_00ab6078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6078u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab6078 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab607bu, 5u, 0xff94d8a3e9ull, 0x0ull);
    c->eip = 0xab607bu; recomp_jump(c, 0x403923u); return;  /* 00ab607b JMP 0x403923 */
}
void fn_00ab6080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6080u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab6080 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab6083u, 5u, 0xff94d89be9ull, 0x0ull);
    c->eip = 0xab6083u; recomp_jump(c, 0x403923u); return;  /* 00ab6083 JMP 0x403923 */
}
void fn_00ab6088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6088u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6088 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab608bu, 5u, 0xff95e4ade9ull, 0x0ull);
    c->eip = 0xab608bu; recomp_jump(c, 0x41453du); return;  /* 00ab608b JMP 0x41453d */
}
void fn_00ab6090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6090u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab6090 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab6093u, 5u, 0xff94d88be9ull, 0x0ull);
    c->eip = 0xab6093u; recomp_jump(c, 0x403923u); return;  /* 00ab6093 JMP 0x403923 */
}
void fn_00ab6098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6098u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab6098 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab609bu, 5u, 0xff94d883e9ull, 0x0ull);
    c->eip = 0xab609bu; recomp_jump(c, 0x403923u); return;  /* 00ab609b JMP 0x403923 */
}
void fn_00ab60a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab60a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab60a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab60a3u, 5u, 0xff95e495e9ull, 0x0ull);
    c->eip = 0xab60a3u; recomp_jump(c, 0x41453du); return;  /* 00ab60a3 JMP 0x41453d */
}
void fn_00ab60b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab60b4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab60b4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab60b7u, 5u, 0xff94d867e9ull, 0x0ull);
    c->eip = 0xab60b7u; recomp_jump(c, 0x403923u); return;  /* 00ab60b7 JMP 0x403923 */
}
void fn_00ab60bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab60bcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab60bc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab60bfu, 5u, 0xff94d85fe9ull, 0x0ull);
    c->eip = 0xab60bfu; recomp_jump(c, 0x403923u); return;  /* 00ab60bf JMP 0x403923 */
}
void fn_00ab60c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab60c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab60c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab60c7u, 5u, 0xff95e471e9ull, 0x0ull);
    c->eip = 0xab60c7u; recomp_jump(c, 0x41453du); return;  /* 00ab60c7 JMP 0x41453d */
}
void fn_00ab60cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab60ccu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab60cc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab60cfu, 5u, 0xff94d84fe9ull, 0x0ull);
    c->eip = 0xab60cfu; recomp_jump(c, 0x403923u); return;  /* 00ab60cf JMP 0x403923 */
}
void fn_00ab60d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab60d4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab60d4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab60d7u, 5u, 0xff94d847e9ull, 0x0ull);
    c->eip = 0xab60d7u; recomp_jump(c, 0x403923u); return;  /* 00ab60d7 JMP 0x403923 */
}
void fn_00ab60dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab60dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab60dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab60dfu, 5u, 0xff95e459e9ull, 0x0ull);
    c->eip = 0xab60dfu; recomp_jump(c, 0x41453du); return;  /* 00ab60df JMP 0x41453d */
}
void fn_00ab60e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab60e4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab60e4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab60e7u, 5u, 0xff94d837e9ull, 0x0ull);
    c->eip = 0xab60e7u; recomp_jump(c, 0x403923u); return;  /* 00ab60e7 JMP 0x403923 */
}
void fn_00ab60ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab60ecu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab60ec LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab60efu, 5u, 0xff94d82fe9ull, 0x0ull);
    c->eip = 0xab60efu; recomp_jump(c, 0x403923u); return;  /* 00ab60ef JMP 0x403923 */
}
void fn_00ab60f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab60f4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab60f4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab60f7u, 5u, 0xff95e441e9ull, 0x0ull);
    c->eip = 0xab60f7u; recomp_jump(c, 0x41453du); return;  /* 00ab60f7 JMP 0x41453d */
}
void fn_00ab60fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab60fcu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab60fc LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab60ffu, 5u, 0xff94d81fe9ull, 0x0ull);
    c->eip = 0xab60ffu; recomp_jump(c, 0x403923u); return;  /* 00ab60ff JMP 0x403923 */
}
void fn_00ab6104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6104u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab6104 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab6107u, 5u, 0xff94d817e9ull, 0x0ull);
    c->eip = 0xab6107u; recomp_jump(c, 0x403923u); return;  /* 00ab6107 JMP 0x403923 */
}
void fn_00ab610c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab610cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab610c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab610fu, 5u, 0xff95e429e9ull, 0x0ull);
    c->eip = 0xab610fu; recomp_jump(c, 0x41453du); return;  /* 00ab610f JMP 0x41453d */
}
void fn_00ab6114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6114u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab6114 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab6117u, 5u, 0xff94d807e9ull, 0x0ull);
    c->eip = 0xab6117u; recomp_jump(c, 0x403923u); return;  /* 00ab6117 JMP 0x403923 */
}
void fn_00ab611c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab611cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab611c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab611fu, 5u, 0xff94d7ffe9ull, 0x0ull);
    c->eip = 0xab611fu; recomp_jump(c, 0x403923u); return;  /* 00ab611f JMP 0x403923 */
}
void fn_00ab6124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6124u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6124 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6127u, 5u, 0xff95e411e9ull, 0x0ull);
    c->eip = 0xab6127u; recomp_jump(c, 0x41453du); return;  /* 00ab6127 JMP 0x41453d */
}
void fn_00ab612c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab612cu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ab612c LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ab612fu, 5u, 0xff94d7efe9ull, 0x0ull);
    c->eip = 0xab612fu; recomp_jump(c, 0x403923u); return;  /* 00ab612f JMP 0x403923 */
}
void fn_00ab6134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6134u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab6134 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab6137u, 5u, 0xff94d7e7e9ull, 0x0ull);
    c->eip = 0xab6137u; recomp_jump(c, 0x403923u); return;  /* 00ab6137 JMP 0x403923 */
}
void fn_00ab613c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab613cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab613c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab613fu, 5u, 0xff95e3f9e9ull, 0x0ull);
    c->eip = 0xab613fu; recomp_jump(c, 0x41453du); return;  /* 00ab613f JMP 0x41453d */
}
void fn_00ab6150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6150u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab6150 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab6153u, 5u, 0xff9e097ae9ull, 0x0ull);
    c->eip = 0xab6153u; recomp_jump(c, 0x496ad2u); return;  /* 00ab6153 JMP 0x496ad2 */
}
void fn_00ab6164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6164u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab6164 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab6167u, 5u, 0xff9724b7e9ull, 0x0ull);
    c->eip = 0xab6167u; recomp_jump(c, 0x428623u); return;  /* 00ab6167 JMP 0x428623 */
}
void fn_00ab616c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab616cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab616c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab616fu, 5u, 0xff9724afe9ull, 0x0ull);
    c->eip = 0xab616fu; recomp_jump(c, 0x428623u); return;  /* 00ab616f JMP 0x428623 */
}
void fn_00ab6174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6174u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab6174 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6177u, 5u, 0xff94c496e8ull, 0x0ull);
    {   /* 00ab6177 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab617cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab617cu);
    s3_instruction(c, 0x00ab617cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab617c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab617du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab617d RET */
}
void fn_00ab617e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab617eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab617e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6181u, 5u, 0xff94c48ce8ull, 0x0ull);
    {   /* 00ab6181 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6186u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6186u);
    s3_instruction(c, 0x00ab6186u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6186 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6187u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6187 RET */
}
void fn_00ab6194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6194u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab6194 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6197u, 5u, 0xffcc1548e8ull, 0x0ull);
    {   /* 00ab6197 CALL 0x7776e4 */
        c->r[4] -= 4; wr32(c->r[4], 0xab619cu);
        recomp_call(c, 0x7776e4u);
    }
    s3_verify_return(c, 0x00ab619cu);
    s3_instruction(c, 0x00ab619cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab619c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab619du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab619d RET */
}
void fn_00ab61a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab61a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab61a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab61abu, 5u, 0xff94da9ae9ull, 0x0ull);
    c->eip = 0xab61abu; recomp_jump(c, 0x403c4au); return;  /* 00ab61ab JMP 0x403c4a */
}
void fn_00ab61b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab61b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab61b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab61b3u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ab61b3 ADD ECX,0xc */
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
    s3_instruction(c, 0x00ab61b6u, 5u, 0xffcc2c8fe9ull, 0x0ull);
    c->eip = 0xab61b6u; recomp_jump(c, 0x778e4au); return;  /* 00ab61b6 JMP 0x778e4a */
}
void fn_00ab61c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab61c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab61c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab61cbu, 5u, 0xff94da7ae9ull, 0x0ull);
    c->eip = 0xab61cbu; recomp_jump(c, 0x403c4au); return;  /* 00ab61cb JMP 0x403c4a */
}
void fn_00ab61d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab61d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab61d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab61d3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab61d3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab61d6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ab61d6 ADD EAX,0xc */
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
    s3_instruction(c, 0x00ab61d9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab61d9 NEG ECX */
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
    s3_instruction(c, 0x00ab61dbu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab61db SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab61ddu, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab61dd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab61dfu, 5u, 0xffcc2c66e9ull, 0x0ull);
    c->eip = 0xab61dfu; recomp_jump(c, 0x778e4au); return;  /* 00ab61df JMP 0x778e4a */
}
void fn_00ab61f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab61f0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab61f0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab61f3u, 5u, 0xff94cf93e9ull, 0x0ull);
    c->eip = 0xab61f3u; recomp_jump(c, 0x40318bu); return;  /* 00ab61f3 JMP 0x40318b */
}
void fn_00ab6204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6204u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00ab6204 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6207u, 5u, 0xff94c406e8ull, 0x0ull);
    {   /* 00ab6207 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab620cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab620cu);
    s3_instruction(c, 0x00ab620cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab620c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab620du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab620d RET */
}
void fn_00ab620e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab620eu, 3u, 0x1075ffull, 0x0ull);
    {   /* 00ab620e PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6211u, 5u, 0xff94c3fce8ull, 0x0ull);
    {   /* 00ab6211 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6216u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6216u);
    s3_instruction(c, 0x00ab6216u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6216 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6217u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6217 RET */
}
void fn_00ab6224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6224u, 5u, 0x7940c368ull, 0x0ull);
    {   /* 00ab6224 PUSH 0x7940c3 */
        uint32_t v_ = 0x7940c3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6229u, 2u, 0x76aull, 0x0ull);
    {   /* 00ab6229 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab622bu, 2u, 0x86aull, 0x0ull);
    {   /* 00ab622b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab622du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ab622d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6230u, 5u, 0xca005ull, 0x0ull);
    {   /* 00ab6230 ADD EAX,0xca0 */
        uint32_t a_ = c->r[0], b_ = 0xca0u;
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
    s3_instruction(c, 0x00ab6235u, 1u, 0x50ull, 0x0ull);
    {   /* 00ab6235 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6236u, 5u, 0xfffaae5de8ull, 0x0ull);
    {   /* 00ab6236 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab623bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab623bu);
    s3_instruction(c, 0x00ab623bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab623b RET */
}
void fn_00ab623c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab623cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab623c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab623fu, 5u, 0xff94c3cee8ull, 0x0ull);
    {   /* 00ab623f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6244u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6244u);
    s3_instruction(c, 0x00ab6244u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6244 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6245u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6245 RET */
}
void fn_00ab6246(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6246u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6246 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6249u, 5u, 0xff94c3c4e8ull, 0x0ull);
    {   /* 00ab6249 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab624eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab624eu);
    s3_instruction(c, 0x00ab624eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab624e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab624fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab624f RET */
}
void fn_00ab6250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6250u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6250 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6253u, 5u, 0xff94c3bae8ull, 0x0ull);
    {   /* 00ab6253 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6258u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6258u);
    s3_instruction(c, 0x00ab6258u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6258 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6259u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6259 RET */
}
void fn_00ab625a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab625au, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab625a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab625du, 5u, 0xff94c3b0e8ull, 0x0ull);
    {   /* 00ab625d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6262u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6262u);
    s3_instruction(c, 0x00ab6262u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6262 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6263u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6263 RET */
}
void fn_00ab6264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6264u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6264 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6267u, 5u, 0xff94c3a6e8ull, 0x0ull);
    {   /* 00ab6267 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab626cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab626cu);
    s3_instruction(c, 0x00ab626cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab626c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab626du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab626d RET */
}
void fn_00ab6278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6278u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab6278 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab627bu, 5u, 0xffae233ee9ull, 0x0ull);
    c->eip = 0xab627bu; recomp_jump(c, 0x5985beu); return;  /* 00ab627b JMP 0x5985be */
}
void fn_00ab628c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab628cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab628c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab628fu, 5u, 0xffae232ae9ull, 0x0ull);
    c->eip = 0xab628fu; recomp_jump(c, 0x5985beu); return;  /* 00ab628f JMP 0x5985be */
}
void fn_00ab62a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab62a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab62a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab62a3u, 5u, 0xffcddbdee9ull, 0x0ull);
    c->eip = 0xab62a3u; recomp_jump(c, 0x793e86u); return;  /* 00ab62a3 JMP 0x793e86 */
}
void fn_00ab62b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab62b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab62b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab62b7u, 5u, 0xffcddbcae9ull, 0x0ull);
    c->eip = 0xab62b7u; recomp_jump(c, 0x793e86u); return;  /* 00ab62b7 JMP 0x793e86 */
}
void fn_00ab62c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab62c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab62c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab62cbu, 5u, 0xffcddbb6e9ull, 0x0ull);
    c->eip = 0xab62cbu; recomp_jump(c, 0x793e86u); return;  /* 00ab62cb JMP 0x793e86 */
}
void fn_00ab62dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab62dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab62dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab62dfu, 5u, 0xffcddba2e9ull, 0x0ull);
    c->eip = 0xab62dfu; recomp_jump(c, 0x793e86u); return;  /* 00ab62df JMP 0x793e86 */
}
void fn_00ab62f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab62f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab62f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab62f3u, 5u, 0xffcddb8ee9ull, 0x0ull);
    c->eip = 0xab62f3u; recomp_jump(c, 0x793e86u); return;  /* 00ab62f3 JMP 0x793e86 */
}
void fn_00ab6304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6304u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab6304 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab6307u, 5u, 0xff971f22e9ull, 0x0ull);
    c->eip = 0xab6307u; recomp_jump(c, 0x42822eu); return;  /* 00ab6307 JMP 0x42822e */
}
void fn_00ab630c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab630cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab630c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab630fu, 5u, 0xff971f1ae9ull, 0x0ull);
    c->eip = 0xab630fu; recomp_jump(c, 0x42822eu); return;  /* 00ab630f JMP 0x42822e */
}
void fn_00ab6314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6314u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab6314 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab6317u, 5u, 0xff971f12e9ull, 0x0ull);
    c->eip = 0xab6317u; recomp_jump(c, 0x42822eu); return;  /* 00ab6317 JMP 0x42822e */
}
void fn_00ab631c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab631cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab631c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab631fu, 5u, 0xffa3f3fee9ull, 0x0ull);
    c->eip = 0xab631fu; recomp_jump(c, 0x4f5722u); return;  /* 00ab631f JMP 0x4f5722 */
}
void fn_00ab6324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6324u, 3u, 0x244d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x24u));  /* 00ab6324 MOV ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00ab6327u, 5u, 0xffa3f3f6e9ull, 0x0ull);
    c->eip = 0xab6327u; recomp_jump(c, 0x4f5722u); return;  /* 00ab6327 JMP 0x4f5722 */
}
void fn_00ab632c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab632cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab632c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab632fu, 5u, 0xffa3f3eee9ull, 0x0ull);
    c->eip = 0xab632fu; recomp_jump(c, 0x4f5722u); return;  /* 00ab632f JMP 0x4f5722 */
}
void fn_00ab6334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6334u, 3u, 0x244d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x24u));  /* 00ab6334 MOV ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00ab6337u, 5u, 0xffa3f3e6e9ull, 0x0ull);
    c->eip = 0xab6337u; recomp_jump(c, 0x4f5722u); return;  /* 00ab6337 JMP 0x4f5722 */
}
void fn_00ab633c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab633cu, 3u, 0x244d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x24u));  /* 00ab633c MOV ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00ab633fu, 5u, 0xffa3f3dee9ull, 0x0ull);
    c->eip = 0xab633fu; recomp_jump(c, 0x4f5722u); return;  /* 00ab633f JMP 0x4f5722 */
}
void fn_00ab6344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6344u, 3u, 0x244d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x24u));  /* 00ab6344 MOV ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00ab6347u, 5u, 0xffa3f3d6e9ull, 0x0ull);
    c->eip = 0xab6347u; recomp_jump(c, 0x4f5722u); return;  /* 00ab6347 JMP 0x4f5722 */
}
void fn_00ab634c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab634cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab634c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab634fu, 5u, 0xffa3f3cee9ull, 0x0ull);
    c->eip = 0xab634fu; recomp_jump(c, 0x4f5722u); return;  /* 00ab634f JMP 0x4f5722 */
}
void fn_00ab6354(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6354u, 3u, 0x244d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x24u));  /* 00ab6354 MOV ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00ab6357u, 5u, 0xffa3f3c6e9ull, 0x0ull);
    c->eip = 0xab6357u; recomp_jump(c, 0x4f5722u); return;  /* 00ab6357 JMP 0x4f5722 */
}
void fn_00ab6368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6368u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ab6368 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab636bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ab636b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab636eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ab636e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab6370u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ab637e; }  /* 00ab6370 JE 0xab637e */
    s3_instruction(c, 0x00ab6376u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab6376 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab6379u, 5u, 0xff9741c8e9ull, 0x0ull);
    c->eip = 0xab6379u; recomp_jump(c, 0x42a546u); return;  /* 00ab6379 JMP 0x42a546 */
L_00ab637e: ;
    s3_instruction(c, 0x00ab637eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab637e RET */
}
void fn_00ab638c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab638cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab638c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab638fu, 5u, 0xffcddff0e9ull, 0x0ull);
    c->eip = 0xab638fu; recomp_jump(c, 0x794384u); return;  /* 00ab638f JMP 0x794384 */
}
void fn_00ab6394(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6394u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6394 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6397u, 5u, 0xff94c276e8ull, 0x0ull);
    {   /* 00ab6397 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab639cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab639cu);
    s3_instruction(c, 0x00ab639cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab639c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab639du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab639d RET */
}
void fn_00ab639e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab639eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab639e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab63a1u, 5u, 0xffcddfdee9ull, 0x0ull);
    c->eip = 0xab63a1u; recomp_jump(c, 0x794384u); return;  /* 00ab63a1 JMP 0x794384 */
}
void fn_00ab63a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab63a6u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab63a6 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab63a9u, 5u, 0xff94c264e8ull, 0x0ull);
    {   /* 00ab63a9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab63aeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab63aeu);
    s3_instruction(c, 0x00ab63aeu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab63ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab63afu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab63af RET */
}
void fn_00ab63b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab63b0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab63b0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab63b3u, 5u, 0xffcddfcce9ull, 0x0ull);
    c->eip = 0xab63b3u; recomp_jump(c, 0x794384u); return;  /* 00ab63b3 JMP 0x794384 */
}
void fn_00ab63b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab63b8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab63b8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab63bbu, 5u, 0xff94c252e8ull, 0x0ull);
    {   /* 00ab63bb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab63c0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab63c0u);
    s3_instruction(c, 0x00ab63c0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab63c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab63c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab63c1 RET */
}
void fn_00ab63c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab63c2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab63c2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab63c5u, 5u, 0xffcddfbae9ull, 0x0ull);
    c->eip = 0xab63c5u; recomp_jump(c, 0x794384u); return;  /* 00ab63c5 JMP 0x794384 */
}
void fn_00ab63ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab63cau, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab63ca PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab63cdu, 5u, 0xff94c240e8ull, 0x0ull);
    {   /* 00ab63cd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab63d2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab63d2u);
    s3_instruction(c, 0x00ab63d2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab63d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab63d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab63d3 RET */
}
void fn_00ab63d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab63d4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab63d4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab63d7u, 5u, 0xffcddfa8e9ull, 0x0ull);
    c->eip = 0xab63d7u; recomp_jump(c, 0x794384u); return;  /* 00ab63d7 JMP 0x794384 */
}
void fn_00ab63dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab63dcu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab63dc PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab63dfu, 5u, 0xff94c22ee8ull, 0x0ull);
    {   /* 00ab63df CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab63e4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab63e4u);
    s3_instruction(c, 0x00ab63e4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab63e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab63e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab63e5 RET */
}
void fn_00ab63e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab63e6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab63e6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab63e9u, 5u, 0xffcddf96e9ull, 0x0ull);
    c->eip = 0xab63e9u; recomp_jump(c, 0x794384u); return;  /* 00ab63e9 JMP 0x794384 */
}
void fn_00ab63ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab63eeu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab63ee PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab63f1u, 5u, 0xff94c21ce8ull, 0x0ull);
    {   /* 00ab63f1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab63f6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab63f6u);
    s3_instruction(c, 0x00ab63f6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab63f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab63f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab63f7 RET */
}
void fn_00ab63f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab63f8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab63f8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab63fbu, 5u, 0xffcddf84e9ull, 0x0ull);
    c->eip = 0xab63fbu; recomp_jump(c, 0x794384u); return;  /* 00ab63fb JMP 0x794384 */
}
void fn_00ab6400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6400u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6400 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6403u, 5u, 0xff94c20ae8ull, 0x0ull);
    {   /* 00ab6403 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6408u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6408u);
    s3_instruction(c, 0x00ab6408u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6408 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6409u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6409 RET */
}
void fn_00ab640a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab640au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab640a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab640du, 5u, 0xffcddf72e9ull, 0x0ull);
    c->eip = 0xab640du; recomp_jump(c, 0x794384u); return;  /* 00ab640d JMP 0x794384 */
}
void fn_00ab6412(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6412u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6412 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6415u, 5u, 0xff94c1f8e8ull, 0x0ull);
    {   /* 00ab6415 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab641au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab641au);
    s3_instruction(c, 0x00ab641au, 1u, 0x59ull, 0x0ull);
    {   /* 00ab641a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab641bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab641b RET */
}
void fn_00ab641c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab641cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab641c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab641fu, 5u, 0xffcddf60e9ull, 0x0ull);
    c->eip = 0xab641fu; recomp_jump(c, 0x794384u); return;  /* 00ab641f JMP 0x794384 */
}
void fn_00ab6424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6424u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6424 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6427u, 5u, 0xff94c1e6e8ull, 0x0ull);
    {   /* 00ab6427 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab642cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab642cu);
    s3_instruction(c, 0x00ab642cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab642c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab642du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab642d RET */
}
void fn_00ab642e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab642eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab642e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6431u, 5u, 0xffcddf4ee9ull, 0x0ull);
    c->eip = 0xab6431u; recomp_jump(c, 0x794384u); return;  /* 00ab6431 JMP 0x794384 */
}
void fn_00ab6436(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6436u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6436 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6439u, 5u, 0xff94c1d4e8ull, 0x0ull);
    {   /* 00ab6439 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab643eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab643eu);
    s3_instruction(c, 0x00ab643eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab643e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab643fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab643f RET */
}
void fn_00ab6440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6440u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6440 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6443u, 5u, 0xffcddf3ce9ull, 0x0ull);
    c->eip = 0xab6443u; recomp_jump(c, 0x794384u); return;  /* 00ab6443 JMP 0x794384 */
}
void fn_00ab6448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6448u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6448 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab644bu, 5u, 0xff94c1c2e8ull, 0x0ull);
    {   /* 00ab644b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6450u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6450u);
    s3_instruction(c, 0x00ab6450u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6450 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6451u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6451 RET */
}
void fn_00ab6452(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6452u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6452 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6455u, 5u, 0xffcddf2ae9ull, 0x0ull);
    c->eip = 0xab6455u; recomp_jump(c, 0x794384u); return;  /* 00ab6455 JMP 0x794384 */
}
void fn_00ab645a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab645au, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab645a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab645du, 5u, 0xff94c1b0e8ull, 0x0ull);
    {   /* 00ab645d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6462u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6462u);
    s3_instruction(c, 0x00ab6462u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6462 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6463u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6463 RET */
}
void fn_00ab6464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6464u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6464 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6467u, 5u, 0xffcddf18e9ull, 0x0ull);
    c->eip = 0xab6467u; recomp_jump(c, 0x794384u); return;  /* 00ab6467 JMP 0x794384 */
}
void fn_00ab646c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab646cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab646c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab646fu, 5u, 0xff94c19ee8ull, 0x0ull);
    {   /* 00ab646f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6474u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6474u);
    s3_instruction(c, 0x00ab6474u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6474 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6475u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6475 RET */
}
void fn_00ab6476(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6476u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6476 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6479u, 5u, 0xffcddf06e9ull, 0x0ull);
    c->eip = 0xab6479u; recomp_jump(c, 0x794384u); return;  /* 00ab6479 JMP 0x794384 */
}
void fn_00ab647e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab647eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab647e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6481u, 5u, 0xff94c18ce8ull, 0x0ull);
    {   /* 00ab6481 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6486u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6486u);
    s3_instruction(c, 0x00ab6486u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6486 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6487u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6487 RET */
}
void fn_00ab6488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6488u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6488 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab648bu, 5u, 0xffcddef4e9ull, 0x0ull);
    c->eip = 0xab648bu; recomp_jump(c, 0x794384u); return;  /* 00ab648b JMP 0x794384 */
}
void fn_00ab6490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6490u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6490 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6493u, 5u, 0xff94c17ae8ull, 0x0ull);
    {   /* 00ab6493 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6498u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6498u);
    s3_instruction(c, 0x00ab6498u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6498 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6499u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6499 RET */
}
void fn_00ab649a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab649au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab649a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab649du, 5u, 0xffcddee2e9ull, 0x0ull);
    c->eip = 0xab649du; recomp_jump(c, 0x794384u); return;  /* 00ab649d JMP 0x794384 */
}
void fn_00ab64a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab64a2u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab64a2 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab64a5u, 5u, 0xff94c168e8ull, 0x0ull);
    {   /* 00ab64a5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab64aau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab64aau);
    s3_instruction(c, 0x00ab64aau, 1u, 0x59ull, 0x0ull);
    {   /* 00ab64aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab64abu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab64ab RET */
}
void fn_00ab64ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab64acu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab64ac LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab64afu, 5u, 0xffcdded0e9ull, 0x0ull);
    c->eip = 0xab64afu; recomp_jump(c, 0x794384u); return;  /* 00ab64af JMP 0x794384 */
}
void fn_00ab64b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab64b4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab64b4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab64b7u, 5u, 0xff94c156e8ull, 0x0ull);
    {   /* 00ab64b7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab64bcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab64bcu);
    s3_instruction(c, 0x00ab64bcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab64bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab64bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab64bd RET */
}
void fn_00ab64be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab64beu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab64be LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab64c1u, 5u, 0xffcddebee9ull, 0x0ull);
    c->eip = 0xab64c1u; recomp_jump(c, 0x794384u); return;  /* 00ab64c1 JMP 0x794384 */
}
void fn_00ab64c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab64c6u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab64c6 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab64c9u, 5u, 0xff94c144e8ull, 0x0ull);
    {   /* 00ab64c9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab64ceu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab64ceu);
    s3_instruction(c, 0x00ab64ceu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab64ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab64cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab64cf RET */
}
void fn_00ab64d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab64d0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab64d0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab64d3u, 5u, 0xffcddeace9ull, 0x0ull);
    c->eip = 0xab64d3u; recomp_jump(c, 0x794384u); return;  /* 00ab64d3 JMP 0x794384 */
}
void fn_00ab64d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab64d8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab64d8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab64dbu, 5u, 0xff94c132e8ull, 0x0ull);
    {   /* 00ab64db CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab64e0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab64e0u);
    s3_instruction(c, 0x00ab64e0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab64e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab64e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab64e1 RET */
}
void fn_00ab64e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab64e2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab64e2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab64e5u, 5u, 0xffcdde9ae9ull, 0x0ull);
    c->eip = 0xab64e5u; recomp_jump(c, 0x794384u); return;  /* 00ab64e5 JMP 0x794384 */
}
void fn_00ab64ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab64eau, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab64ea PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab64edu, 5u, 0xff94c120e8ull, 0x0ull);
    {   /* 00ab64ed CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab64f2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab64f2u);
    s3_instruction(c, 0x00ab64f2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab64f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab64f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab64f3 RET */
}
void fn_00ab64f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab64f4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab64f4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab64f7u, 5u, 0xffcdde88e9ull, 0x0ull);
    c->eip = 0xab64f7u; recomp_jump(c, 0x794384u); return;  /* 00ab64f7 JMP 0x794384 */
}
void fn_00ab64fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab64fcu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab64fc PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab64ffu, 5u, 0xff94c10ee8ull, 0x0ull);
    {   /* 00ab64ff CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6504u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6504u);
    s3_instruction(c, 0x00ab6504u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6504 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6505u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6505 RET */
}
void fn_00ab6506(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6506u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6506 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6509u, 5u, 0xffcdde76e9ull, 0x0ull);
    c->eip = 0xab6509u; recomp_jump(c, 0x794384u); return;  /* 00ab6509 JMP 0x794384 */
}
void fn_00ab650e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab650eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab650e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6511u, 5u, 0xff94c0fce8ull, 0x0ull);
    {   /* 00ab6511 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6516u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6516u);
    s3_instruction(c, 0x00ab6516u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6516 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6517u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6517 RET */
}
void fn_00ab6518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6518u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6518 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab651bu, 5u, 0xffcdde64e9ull, 0x0ull);
    c->eip = 0xab651bu; recomp_jump(c, 0x794384u); return;  /* 00ab651b JMP 0x794384 */
}
void fn_00ab6520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6520u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6520 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6523u, 5u, 0xff94c0eae8ull, 0x0ull);
    {   /* 00ab6523 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6528u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6528u);
    s3_instruction(c, 0x00ab6528u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6528 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6529u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6529 RET */
}
void fn_00ab652a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab652au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab652a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab652du, 5u, 0xffcdde52e9ull, 0x0ull);
    c->eip = 0xab652du; recomp_jump(c, 0x794384u); return;  /* 00ab652d JMP 0x794384 */
}
void fn_00ab6532(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6532u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6532 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6535u, 5u, 0xff94c0d8e8ull, 0x0ull);
    {   /* 00ab6535 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab653au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab653au);
    s3_instruction(c, 0x00ab653au, 1u, 0x59ull, 0x0ull);
    {   /* 00ab653a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab653bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab653b RET */
}
void fn_00ab653c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab653cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab653c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab653fu, 5u, 0xffcdde40e9ull, 0x0ull);
    c->eip = 0xab653fu; recomp_jump(c, 0x794384u); return;  /* 00ab653f JMP 0x794384 */
}
void fn_00ab6544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6544u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6544 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6547u, 5u, 0xff94c0c6e8ull, 0x0ull);
    {   /* 00ab6547 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab654cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab654cu);
    s3_instruction(c, 0x00ab654cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab654c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab654du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab654d RET */
}
void fn_00ab654e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab654eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab654e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6551u, 5u, 0xffcdde2ee9ull, 0x0ull);
    c->eip = 0xab6551u; recomp_jump(c, 0x794384u); return;  /* 00ab6551 JMP 0x794384 */
}
void fn_00ab6556(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6556u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6556 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6559u, 5u, 0xff94c0b4e8ull, 0x0ull);
    {   /* 00ab6559 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab655eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab655eu);
    s3_instruction(c, 0x00ab655eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab655e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab655fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab655f RET */
}
void fn_00ab6560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6560u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6560 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6563u, 5u, 0xffcdde1ce9ull, 0x0ull);
    c->eip = 0xab6563u; recomp_jump(c, 0x794384u); return;  /* 00ab6563 JMP 0x794384 */
}
void fn_00ab6568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6568u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6568 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab656bu, 5u, 0xff94c0a2e8ull, 0x0ull);
    {   /* 00ab656b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6570u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6570u);
    s3_instruction(c, 0x00ab6570u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6570 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6571u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6571 RET */
}
void fn_00ab6572(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6572u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6572 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6575u, 5u, 0xffcdde0ae9ull, 0x0ull);
    c->eip = 0xab6575u; recomp_jump(c, 0x794384u); return;  /* 00ab6575 JMP 0x794384 */
}
void fn_00ab657a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab657au, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab657a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab657du, 5u, 0xff94c090e8ull, 0x0ull);
    {   /* 00ab657d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6582u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6582u);
    s3_instruction(c, 0x00ab6582u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6582 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6583u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6583 RET */
}
void fn_00ab6584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6584u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6584 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6587u, 5u, 0xffcdddf8e9ull, 0x0ull);
    c->eip = 0xab6587u; recomp_jump(c, 0x794384u); return;  /* 00ab6587 JMP 0x794384 */
}
void fn_00ab658c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab658cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab658c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab658fu, 5u, 0xff94c07ee8ull, 0x0ull);
    {   /* 00ab658f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6594u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6594u);
    s3_instruction(c, 0x00ab6594u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6594 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6595u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6595 RET */
}
void fn_00ab6596(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6596u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6596 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6599u, 5u, 0xffcddde6e9ull, 0x0ull);
    c->eip = 0xab6599u; recomp_jump(c, 0x794384u); return;  /* 00ab6599 JMP 0x794384 */
}
void fn_00ab659e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab659eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab659e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab65a1u, 5u, 0xff94c06ce8ull, 0x0ull);
    {   /* 00ab65a1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab65a6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab65a6u);
    s3_instruction(c, 0x00ab65a6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab65a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab65a7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab65a7 RET */
}
void fn_00ab65a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab65a8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab65a8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab65abu, 5u, 0xffcdddd4e9ull, 0x0ull);
    c->eip = 0xab65abu; recomp_jump(c, 0x794384u); return;  /* 00ab65ab JMP 0x794384 */
}
void fn_00ab65b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab65b0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab65b0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab65b3u, 5u, 0xff94c05ae8ull, 0x0ull);
    {   /* 00ab65b3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab65b8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab65b8u);
    s3_instruction(c, 0x00ab65b8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab65b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab65b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab65b9 RET */
}
void fn_00ab65ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab65bau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab65ba LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab65bdu, 5u, 0xffcdddc2e9ull, 0x0ull);
    c->eip = 0xab65bdu; recomp_jump(c, 0x794384u); return;  /* 00ab65bd JMP 0x794384 */
}
void fn_00ab65c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab65c2u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab65c2 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab65c5u, 5u, 0xff94c048e8ull, 0x0ull);
    {   /* 00ab65c5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab65cau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab65cau);
    s3_instruction(c, 0x00ab65cau, 1u, 0x59ull, 0x0ull);
    {   /* 00ab65ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab65cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab65cb RET */
}
void fn_00ab65cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab65ccu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab65cc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab65cfu, 5u, 0xffcdddb0e9ull, 0x0ull);
    c->eip = 0xab65cfu; recomp_jump(c, 0x794384u); return;  /* 00ab65cf JMP 0x794384 */
}
void fn_00ab65d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab65d4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab65d4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab65d7u, 5u, 0xff94c036e8ull, 0x0ull);
    {   /* 00ab65d7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab65dcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab65dcu);
    s3_instruction(c, 0x00ab65dcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab65dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab65ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab65dd RET */
}
void fn_00ab65de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab65deu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab65de LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab65e1u, 5u, 0xffcddd9ee9ull, 0x0ull);
    c->eip = 0xab65e1u; recomp_jump(c, 0x794384u); return;  /* 00ab65e1 JMP 0x794384 */
}
void fn_00ab65e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab65e6u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab65e6 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab65e9u, 5u, 0xff94c024e8ull, 0x0ull);
    {   /* 00ab65e9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab65eeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab65eeu);
    s3_instruction(c, 0x00ab65eeu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab65ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab65efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab65ef RET */
}
void fn_00ab65f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab65f0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab65f0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab65f3u, 5u, 0xffcddd8ce9ull, 0x0ull);
    c->eip = 0xab65f3u; recomp_jump(c, 0x794384u); return;  /* 00ab65f3 JMP 0x794384 */
}
void fn_00ab65f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab65f8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab65f8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab65fbu, 5u, 0xff94c012e8ull, 0x0ull);
    {   /* 00ab65fb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6600u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6600u);
    s3_instruction(c, 0x00ab6600u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6600 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6601u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6601 RET */
}
void fn_00ab6602(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6602u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6602 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6605u, 5u, 0xffcddd7ae9ull, 0x0ull);
    c->eip = 0xab6605u; recomp_jump(c, 0x794384u); return;  /* 00ab6605 JMP 0x794384 */
}
void fn_00ab660a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab660au, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab660a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab660du, 5u, 0xff94c000e8ull, 0x0ull);
    {   /* 00ab660d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6612u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6612u);
    s3_instruction(c, 0x00ab6612u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6612 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6613u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6613 RET */
}
void fn_00ab6614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6614u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6614 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6617u, 5u, 0xffcddd68e9ull, 0x0ull);
    c->eip = 0xab6617u; recomp_jump(c, 0x794384u); return;  /* 00ab6617 JMP 0x794384 */
}
void fn_00ab661c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab661cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab661c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab661fu, 5u, 0xff94bfeee8ull, 0x0ull);
    {   /* 00ab661f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6624u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6624u);
    s3_instruction(c, 0x00ab6624u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6624 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6625u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6625 RET */
}
void fn_00ab6626(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6626u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6626 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6629u, 5u, 0xffcddd56e9ull, 0x0ull);
    c->eip = 0xab6629u; recomp_jump(c, 0x794384u); return;  /* 00ab6629 JMP 0x794384 */
}
void fn_00ab662e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab662eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab662e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6631u, 5u, 0xff94bfdce8ull, 0x0ull);
    {   /* 00ab6631 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6636u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6636u);
    s3_instruction(c, 0x00ab6636u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6636 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6637u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6637 RET */
}
void fn_00ab6638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6638u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6638 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab663bu, 5u, 0xffcddd44e9ull, 0x0ull);
    c->eip = 0xab663bu; recomp_jump(c, 0x794384u); return;  /* 00ab663b JMP 0x794384 */
}
void fn_00ab6640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6640u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6640 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6643u, 5u, 0xff94bfcae8ull, 0x0ull);
    {   /* 00ab6643 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6648u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6648u);
    s3_instruction(c, 0x00ab6648u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6648 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6649u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6649 RET */
}
void fn_00ab664a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab664au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab664a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab664du, 5u, 0xffcddd32e9ull, 0x0ull);
    c->eip = 0xab664du; recomp_jump(c, 0x794384u); return;  /* 00ab664d JMP 0x794384 */
}
void fn_00ab6652(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6652u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6652 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6655u, 5u, 0xff94bfb8e8ull, 0x0ull);
    {   /* 00ab6655 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab665au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab665au);
    s3_instruction(c, 0x00ab665au, 1u, 0x59ull, 0x0ull);
    {   /* 00ab665a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab665bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab665b RET */
}
void fn_00ab665c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab665cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab665c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab665fu, 5u, 0xffcddd20e9ull, 0x0ull);
    c->eip = 0xab665fu; recomp_jump(c, 0x794384u); return;  /* 00ab665f JMP 0x794384 */
}
void fn_00ab6664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6664u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6664 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6667u, 5u, 0xff94bfa6e8ull, 0x0ull);
    {   /* 00ab6667 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab666cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab666cu);
    s3_instruction(c, 0x00ab666cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab666c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab666du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab666d RET */
}
void fn_00ab666e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab666eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab666e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6671u, 5u, 0xffcddd0ee9ull, 0x0ull);
    c->eip = 0xab6671u; recomp_jump(c, 0x794384u); return;  /* 00ab6671 JMP 0x794384 */
}
void fn_00ab6676(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6676u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6676 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6679u, 5u, 0xff94bf94e8ull, 0x0ull);
    {   /* 00ab6679 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab667eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab667eu);
    s3_instruction(c, 0x00ab667eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab667e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab667fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab667f RET */
}
void fn_00ab6680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6680u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6680 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6683u, 5u, 0xffcddcfce9ull, 0x0ull);
    c->eip = 0xab6683u; recomp_jump(c, 0x794384u); return;  /* 00ab6683 JMP 0x794384 */
}
void fn_00ab6688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6688u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6688 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab668bu, 5u, 0xff94bf82e8ull, 0x0ull);
    {   /* 00ab668b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6690u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6690u);
    s3_instruction(c, 0x00ab6690u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6690 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6691u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6691 RET */
}
void fn_00ab6692(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6692u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6692 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6695u, 5u, 0xffcddceae9ull, 0x0ull);
    c->eip = 0xab6695u; recomp_jump(c, 0x794384u); return;  /* 00ab6695 JMP 0x794384 */
}
void fn_00ab669a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab669au, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab669a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab669du, 5u, 0xff94bf70e8ull, 0x0ull);
    {   /* 00ab669d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab66a2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab66a2u);
    s3_instruction(c, 0x00ab66a2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab66a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab66a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab66a3 RET */
}
void fn_00ab66a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab66a4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab66a4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab66a7u, 5u, 0xffcddcd8e9ull, 0x0ull);
    c->eip = 0xab66a7u; recomp_jump(c, 0x794384u); return;  /* 00ab66a7 JMP 0x794384 */
}
void fn_00ab66ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab66acu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab66ac PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab66afu, 5u, 0xff94bf5ee8ull, 0x0ull);
    {   /* 00ab66af CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab66b4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab66b4u);
    s3_instruction(c, 0x00ab66b4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab66b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab66b5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab66b5 RET */
}
void fn_00ab66b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab66b6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab66b6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab66b9u, 5u, 0xffcddcc6e9ull, 0x0ull);
    c->eip = 0xab66b9u; recomp_jump(c, 0x794384u); return;  /* 00ab66b9 JMP 0x794384 */
}
void fn_00ab66be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab66beu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab66be PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab66c1u, 5u, 0xff94bf4ce8ull, 0x0ull);
    {   /* 00ab66c1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab66c6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab66c6u);
    s3_instruction(c, 0x00ab66c6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab66c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab66c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab66c7 RET */
}
void fn_00ab66c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab66c8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab66c8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab66cbu, 5u, 0xffcddcb4e9ull, 0x0ull);
    c->eip = 0xab66cbu; recomp_jump(c, 0x794384u); return;  /* 00ab66cb JMP 0x794384 */
}
void fn_00ab66d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab66d0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab66d0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab66d3u, 5u, 0xff94bf3ae8ull, 0x0ull);
    {   /* 00ab66d3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab66d8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab66d8u);
    s3_instruction(c, 0x00ab66d8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab66d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab66d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab66d9 RET */
}
void fn_00ab66da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab66dau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab66da LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab66ddu, 5u, 0xffcddca2e9ull, 0x0ull);
    c->eip = 0xab66ddu; recomp_jump(c, 0x794384u); return;  /* 00ab66dd JMP 0x794384 */
}
void fn_00ab66e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab66e2u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab66e2 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab66e5u, 5u, 0xff94bf28e8ull, 0x0ull);
    {   /* 00ab66e5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab66eau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab66eau);
    s3_instruction(c, 0x00ab66eau, 1u, 0x59ull, 0x0ull);
    {   /* 00ab66ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab66ebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab66eb RET */
}
void fn_00ab66ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab66ecu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab66ec LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab66efu, 5u, 0xffcddc90e9ull, 0x0ull);
    c->eip = 0xab66efu; recomp_jump(c, 0x794384u); return;  /* 00ab66ef JMP 0x794384 */
}
void fn_00ab66f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab66f4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab66f4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab66f7u, 5u, 0xff94bf16e8ull, 0x0ull);
    {   /* 00ab66f7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab66fcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab66fcu);
    s3_instruction(c, 0x00ab66fcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab66fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab66fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab66fd RET */
}
void fn_00ab66fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab66feu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab66fe LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6701u, 5u, 0xffcddc7ee9ull, 0x0ull);
    c->eip = 0xab6701u; recomp_jump(c, 0x794384u); return;  /* 00ab6701 JMP 0x794384 */
}
void fn_00ab6706(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6706u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6706 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6709u, 5u, 0xff94bf04e8ull, 0x0ull);
    {   /* 00ab6709 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab670eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab670eu);
    s3_instruction(c, 0x00ab670eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab670e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab670fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab670f RET */
}
void fn_00ab6710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6710u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6710 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6713u, 5u, 0xffcddc6ce9ull, 0x0ull);
    c->eip = 0xab6713u; recomp_jump(c, 0x794384u); return;  /* 00ab6713 JMP 0x794384 */
}
void fn_00ab6718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6718u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6718 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab671bu, 5u, 0xff94bef2e8ull, 0x0ull);
    {   /* 00ab671b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6720u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6720u);
    s3_instruction(c, 0x00ab6720u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6720 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6721u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6721 RET */
}
void fn_00ab6722(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6722u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6722 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6725u, 5u, 0xffcddc5ae9ull, 0x0ull);
    c->eip = 0xab6725u; recomp_jump(c, 0x794384u); return;  /* 00ab6725 JMP 0x794384 */
}
void fn_00ab672a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab672au, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab672a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab672du, 5u, 0xff94bee0e8ull, 0x0ull);
    {   /* 00ab672d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6732u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6732u);
    s3_instruction(c, 0x00ab6732u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6732 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6733u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6733 RET */
}
void fn_00ab6734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6734u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6734 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6737u, 5u, 0xffcddc48e9ull, 0x0ull);
    c->eip = 0xab6737u; recomp_jump(c, 0x794384u); return;  /* 00ab6737 JMP 0x794384 */
}
void fn_00ab673c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab673cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab673c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab673fu, 5u, 0xff94becee8ull, 0x0ull);
    {   /* 00ab673f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6744u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6744u);
    s3_instruction(c, 0x00ab6744u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6744 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6745u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6745 RET */
}
void fn_00ab6746(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6746u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6746 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6749u, 5u, 0xffcddc36e9ull, 0x0ull);
    c->eip = 0xab6749u; recomp_jump(c, 0x794384u); return;  /* 00ab6749 JMP 0x794384 */
}
void fn_00ab674e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab674eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab674e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6751u, 5u, 0xff94bebce8ull, 0x0ull);
    {   /* 00ab6751 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6756u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6756u);
    s3_instruction(c, 0x00ab6756u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6756 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6757u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6757 RET */
}
void fn_00ab6758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6758u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6758 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab675bu, 5u, 0xffcddc24e9ull, 0x0ull);
    c->eip = 0xab675bu; recomp_jump(c, 0x794384u); return;  /* 00ab675b JMP 0x794384 */
}
void fn_00ab6760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6760u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6760 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6763u, 5u, 0xff94beaae8ull, 0x0ull);
    {   /* 00ab6763 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6768u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6768u);
    s3_instruction(c, 0x00ab6768u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6768 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6769u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6769 RET */
}
void fn_00ab676a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab676au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab676a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab676du, 5u, 0xffcddc12e9ull, 0x0ull);
    c->eip = 0xab676du; recomp_jump(c, 0x794384u); return;  /* 00ab676d JMP 0x794384 */
}
void fn_00ab6772(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6772u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6772 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6775u, 5u, 0xff94be98e8ull, 0x0ull);
    {   /* 00ab6775 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab677au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab677au);
    s3_instruction(c, 0x00ab677au, 1u, 0x59ull, 0x0ull);
    {   /* 00ab677a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab677bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab677b RET */
}
void fn_00ab677c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab677cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab677c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab677fu, 5u, 0xffcddc00e9ull, 0x0ull);
    c->eip = 0xab677fu; recomp_jump(c, 0x794384u); return;  /* 00ab677f JMP 0x794384 */
}
void fn_00ab6784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6784u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6784 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6787u, 5u, 0xff94be86e8ull, 0x0ull);
    {   /* 00ab6787 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab678cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab678cu);
    s3_instruction(c, 0x00ab678cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab678c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab678du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab678d RET */
}
void fn_00ab678e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab678eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab678e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6791u, 5u, 0xffcddbeee9ull, 0x0ull);
    c->eip = 0xab6791u; recomp_jump(c, 0x794384u); return;  /* 00ab6791 JMP 0x794384 */
}
void fn_00ab6796(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6796u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6796 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6799u, 5u, 0xff94be74e8ull, 0x0ull);
    {   /* 00ab6799 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab679eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab679eu);
    s3_instruction(c, 0x00ab679eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab679e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab679fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab679f RET */
}
void fn_00ab67a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab67a0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab67a0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab67a3u, 5u, 0xffcddbdce9ull, 0x0ull);
    c->eip = 0xab67a3u; recomp_jump(c, 0x794384u); return;  /* 00ab67a3 JMP 0x794384 */
}
void fn_00ab67a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab67a8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab67a8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab67abu, 5u, 0xff94be62e8ull, 0x0ull);
    {   /* 00ab67ab CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab67b0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab67b0u);
    s3_instruction(c, 0x00ab67b0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab67b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab67b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab67b1 RET */
}
void fn_00ab67b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab67b2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab67b2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab67b5u, 5u, 0xffcddbcae9ull, 0x0ull);
    c->eip = 0xab67b5u; recomp_jump(c, 0x794384u); return;  /* 00ab67b5 JMP 0x794384 */
}
void fn_00ab67ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab67bau, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab67ba PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab67bdu, 5u, 0xff94be50e8ull, 0x0ull);
    {   /* 00ab67bd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab67c2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab67c2u);
    s3_instruction(c, 0x00ab67c2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab67c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab67c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab67c3 RET */
}
void fn_00ab67c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab67c4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab67c4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab67c7u, 5u, 0xffcddbb8e9ull, 0x0ull);
    c->eip = 0xab67c7u; recomp_jump(c, 0x794384u); return;  /* 00ab67c7 JMP 0x794384 */
}
void fn_00ab67cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab67ccu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab67cc PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab67cfu, 5u, 0xff94be3ee8ull, 0x0ull);
    {   /* 00ab67cf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab67d4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab67d4u);
    s3_instruction(c, 0x00ab67d4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab67d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab67d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab67d5 RET */
}
void fn_00ab67d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab67d6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab67d6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab67d9u, 5u, 0xffcddba6e9ull, 0x0ull);
    c->eip = 0xab67d9u; recomp_jump(c, 0x794384u); return;  /* 00ab67d9 JMP 0x794384 */
}
void fn_00ab67de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab67deu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab67de PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab67e1u, 5u, 0xff94be2ce8ull, 0x0ull);
    {   /* 00ab67e1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab67e6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab67e6u);
    s3_instruction(c, 0x00ab67e6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab67e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab67e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab67e7 RET */
}
void fn_00ab67e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab67e8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab67e8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab67ebu, 5u, 0xffcddb94e9ull, 0x0ull);
    c->eip = 0xab67ebu; recomp_jump(c, 0x794384u); return;  /* 00ab67eb JMP 0x794384 */
}
void fn_00ab67f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab67f0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab67f0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab67f3u, 5u, 0xff94be1ae8ull, 0x0ull);
    {   /* 00ab67f3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab67f8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab67f8u);
    s3_instruction(c, 0x00ab67f8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab67f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab67f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab67f9 RET */
}
void fn_00ab67fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab67fau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab67fa LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab67fdu, 5u, 0xffcddb82e9ull, 0x0ull);
    c->eip = 0xab67fdu; recomp_jump(c, 0x794384u); return;  /* 00ab67fd JMP 0x794384 */
}
void fn_00ab6802(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6802u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6802 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6805u, 5u, 0xff94be08e8ull, 0x0ull);
    {   /* 00ab6805 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab680au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab680au);
    s3_instruction(c, 0x00ab680au, 1u, 0x59ull, 0x0ull);
    {   /* 00ab680a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab680bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab680b RET */
}
void fn_00ab680c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab680cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab680c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab680fu, 5u, 0xffcddb70e9ull, 0x0ull);
    c->eip = 0xab680fu; recomp_jump(c, 0x794384u); return;  /* 00ab680f JMP 0x794384 */
}
void fn_00ab6814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6814u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6814 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6817u, 5u, 0xff94bdf6e8ull, 0x0ull);
    {   /* 00ab6817 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab681cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab681cu);
    s3_instruction(c, 0x00ab681cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab681c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab681du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab681d RET */
}
void fn_00ab681e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab681eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab681e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6821u, 5u, 0xffcddb5ee9ull, 0x0ull);
    c->eip = 0xab6821u; recomp_jump(c, 0x794384u); return;  /* 00ab6821 JMP 0x794384 */
}
void fn_00ab6826(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6826u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6826 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6829u, 5u, 0xff94bde4e8ull, 0x0ull);
    {   /* 00ab6829 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab682eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab682eu);
    s3_instruction(c, 0x00ab682eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab682e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab682fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab682f RET */
}
void fn_00ab6830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6830u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6830 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6833u, 5u, 0xffcddb4ce9ull, 0x0ull);
    c->eip = 0xab6833u; recomp_jump(c, 0x794384u); return;  /* 00ab6833 JMP 0x794384 */
}
void fn_00ab6838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6838u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6838 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab683bu, 5u, 0xff94bdd2e8ull, 0x0ull);
    {   /* 00ab683b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6840u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6840u);
    s3_instruction(c, 0x00ab6840u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6840 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6841u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6841 RET */
}
void fn_00ab6842(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6842u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6842 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6845u, 5u, 0xffcddb3ae9ull, 0x0ull);
    c->eip = 0xab6845u; recomp_jump(c, 0x794384u); return;  /* 00ab6845 JMP 0x794384 */
}
void fn_00ab684a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab684au, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab684a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab684du, 5u, 0xff94bdc0e8ull, 0x0ull);
    {   /* 00ab684d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6852u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6852u);
    s3_instruction(c, 0x00ab6852u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6852 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6853u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6853 RET */
}
void fn_00ab6854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6854u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6854 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6857u, 5u, 0xffcddb28e9ull, 0x0ull);
    c->eip = 0xab6857u; recomp_jump(c, 0x794384u); return;  /* 00ab6857 JMP 0x794384 */
}
void fn_00ab685c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab685cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab685c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab685fu, 5u, 0xff94bdaee8ull, 0x0ull);
    {   /* 00ab685f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6864u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6864u);
    s3_instruction(c, 0x00ab6864u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6864 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6865u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6865 RET */
}
void fn_00ab6866(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6866u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6866 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6869u, 5u, 0xffcddb16e9ull, 0x0ull);
    c->eip = 0xab6869u; recomp_jump(c, 0x794384u); return;  /* 00ab6869 JMP 0x794384 */
}
void fn_00ab686e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab686eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab686e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6871u, 5u, 0xff94bd9ce8ull, 0x0ull);
    {   /* 00ab6871 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6876u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6876u);
    s3_instruction(c, 0x00ab6876u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6876 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6877u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6877 RET */
}
void fn_00ab6878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6878u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6878 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab687bu, 5u, 0xffcddb04e9ull, 0x0ull);
    c->eip = 0xab687bu; recomp_jump(c, 0x794384u); return;  /* 00ab687b JMP 0x794384 */
}
void fn_00ab6880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6880u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6880 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6883u, 5u, 0xff94bd8ae8ull, 0x0ull);
    {   /* 00ab6883 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6888u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6888u);
    s3_instruction(c, 0x00ab6888u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6888 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6889u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6889 RET */
}
void fn_00ab688a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab688au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab688a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab688du, 5u, 0xffcddaf2e9ull, 0x0ull);
    c->eip = 0xab688du; recomp_jump(c, 0x794384u); return;  /* 00ab688d JMP 0x794384 */
}
void fn_00ab6892(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6892u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6892 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6895u, 5u, 0xff94bd78e8ull, 0x0ull);
    {   /* 00ab6895 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab689au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab689au);
    s3_instruction(c, 0x00ab689au, 1u, 0x59ull, 0x0ull);
    {   /* 00ab689a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab689bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab689b RET */
}
void fn_00ab689c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab689cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab689c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab689fu, 5u, 0xffcddae0e9ull, 0x0ull);
    c->eip = 0xab689fu; recomp_jump(c, 0x794384u); return;  /* 00ab689f JMP 0x794384 */
}
void fn_00ab68a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab68a4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab68a4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab68a7u, 5u, 0xff94bd66e8ull, 0x0ull);
    {   /* 00ab68a7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab68acu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab68acu);
    s3_instruction(c, 0x00ab68acu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab68ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab68adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab68ad RET */
}
void fn_00ab68ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab68aeu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab68ae LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab68b1u, 5u, 0xffcddacee9ull, 0x0ull);
    c->eip = 0xab68b1u; recomp_jump(c, 0x794384u); return;  /* 00ab68b1 JMP 0x794384 */
}
void fn_00ab68b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab68b6u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab68b6 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab68b9u, 5u, 0xff94bd54e8ull, 0x0ull);
    {   /* 00ab68b9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab68beu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab68beu);
    s3_instruction(c, 0x00ab68beu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab68be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab68bfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab68bf RET */
}
void fn_00ab68c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab68c0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab68c0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab68c3u, 5u, 0xffcddabce9ull, 0x0ull);
    c->eip = 0xab68c3u; recomp_jump(c, 0x794384u); return;  /* 00ab68c3 JMP 0x794384 */
}
void fn_00ab68c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab68c8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab68c8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab68cbu, 5u, 0xff94bd42e8ull, 0x0ull);
    {   /* 00ab68cb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab68d0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab68d0u);
    s3_instruction(c, 0x00ab68d0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab68d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab68d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab68d1 RET */
}
void fn_00ab68d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab68d2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab68d2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab68d5u, 5u, 0xffcddaaae9ull, 0x0ull);
    c->eip = 0xab68d5u; recomp_jump(c, 0x794384u); return;  /* 00ab68d5 JMP 0x794384 */
}
void fn_00ab68da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab68dau, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab68da PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab68ddu, 5u, 0xff94bd30e8ull, 0x0ull);
    {   /* 00ab68dd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab68e2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab68e2u);
    s3_instruction(c, 0x00ab68e2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab68e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab68e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab68e3 RET */
}
void fn_00ab68e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab68e4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab68e4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab68e7u, 5u, 0xffcdda98e9ull, 0x0ull);
    c->eip = 0xab68e7u; recomp_jump(c, 0x794384u); return;  /* 00ab68e7 JMP 0x794384 */
}
void fn_00ab68ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab68ecu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab68ec PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab68efu, 5u, 0xff94bd1ee8ull, 0x0ull);
    {   /* 00ab68ef CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab68f4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab68f4u);
    s3_instruction(c, 0x00ab68f4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab68f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab68f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab68f5 RET */
}
void fn_00ab68f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab68f6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab68f6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab68f9u, 5u, 0xffcdda86e9ull, 0x0ull);
    c->eip = 0xab68f9u; recomp_jump(c, 0x794384u); return;  /* 00ab68f9 JMP 0x794384 */
}
void fn_00ab68fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab68feu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab68fe PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6901u, 5u, 0xff94bd0ce8ull, 0x0ull);
    {   /* 00ab6901 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6906u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6906u);
    s3_instruction(c, 0x00ab6906u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6906 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6907u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6907 RET */
}
void fn_00ab6908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6908u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab6908 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab690bu, 5u, 0xffcdda74e9ull, 0x0ull);
    c->eip = 0xab690bu; recomp_jump(c, 0x794384u); return;  /* 00ab690b JMP 0x794384 */
}
void fn_00ab6910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6910u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6910 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6913u, 5u, 0xff94bcfae8ull, 0x0ull);
    {   /* 00ab6913 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6918u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6918u);
    s3_instruction(c, 0x00ab6918u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6918 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6919u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6919 RET */
}
void fn_00ab691a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab691au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab691a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab691du, 5u, 0xffcdda62e9ull, 0x0ull);
    c->eip = 0xab691du; recomp_jump(c, 0x794384u); return;  /* 00ab691d JMP 0x794384 */
}
void fn_00ab6922(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6922u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6922 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6925u, 5u, 0xff94bce8e8ull, 0x0ull);
    {   /* 00ab6925 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab692au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab692au);
    s3_instruction(c, 0x00ab692au, 1u, 0x59ull, 0x0ull);
    {   /* 00ab692a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab692bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab692b RET */
}
void fn_00ab692c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab692cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab692c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab692fu, 5u, 0xffcdda50e9ull, 0x0ull);
    c->eip = 0xab692fu; recomp_jump(c, 0x794384u); return;  /* 00ab692f JMP 0x794384 */
}
void fn_00ab6934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6934u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6934 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6937u, 5u, 0xff94bcd6e8ull, 0x0ull);
    {   /* 00ab6937 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab693cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab693cu);
    s3_instruction(c, 0x00ab693cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab693c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab693du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab693d RET */
}
void fn_00ab693e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab693eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab693e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6941u, 5u, 0xffcdda3ee9ull, 0x0ull);
    c->eip = 0xab6941u; recomp_jump(c, 0x794384u); return;  /* 00ab6941 JMP 0x794384 */
}
void fn_00ab6946(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6946u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ab6946 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6949u, 5u, 0xff94bcc4e8ull, 0x0ull);
    {   /* 00ab6949 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab694eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab694eu);
    s3_instruction(c, 0x00ab694eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab694e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab694fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab694f RET */
}
void fn_00ab6950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6950u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab6950 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab6953u, 5u, 0xffcdda2ce9ull, 0x0ull);
    c->eip = 0xab6953u; recomp_jump(c, 0x794384u); return;  /* 00ab6953 JMP 0x794384 */
}
void fn_00ab6958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6958u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ab6958 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab695bu, 5u, 0xff94bcb2e8ull, 0x0ull);
    {   /* 00ab695b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6960u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6960u);
    s3_instruction(c, 0x00ab6960u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6960 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6961u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6961 RET */
}
void fn_00ab696c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab696cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab696c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab696fu, 5u, 0xff94d2d6e9ull, 0x0ull);
    c->eip = 0xab696fu; recomp_jump(c, 0x403c4au); return;  /* 00ab696f JMP 0x403c4a */
}
void fn_00ab6980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6980u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab6980 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab6983u, 5u, 0xff9718a6e9ull, 0x0ull);
    c->eip = 0xab6983u; recomp_jump(c, 0x42822eu); return;  /* 00ab6983 JMP 0x42822e */
}
void fn_00ab699c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab699cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab699c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab699fu, 3u, 0x20c183ull, 0x0ull);
    {   /* 00ab699f ADD ECX,0x20 */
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
    s3_instruction(c, 0x00ab69a2u, 5u, 0xffc7ccd3e9ull, 0x0ull);
    c->eip = 0xab69a2u; recomp_jump(c, 0x73367au); return;  /* 00ab69a2 JMP 0x73367a */
}
void fn_00ab69a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab69a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab69a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab69aau, 3u, 0x40c183ull, 0x0ull);
    {   /* 00ab69aa ADD ECX,0x40 */
        uint32_t a_ = c->r[1], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab69adu, 5u, 0xffc7ccc8e9ull, 0x0ull);
    c->eip = 0xab69adu; recomp_jump(c, 0x73367au); return;  /* 00ab69ad JMP 0x73367a */
}
void fn_00ab69b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab69b2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab69b2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab69b5u, 3u, 0x60c183ull, 0x0ull);
    {   /* 00ab69b5 ADD ECX,0x60 */
        uint32_t a_ = c->r[1], b_ = 0x60u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab69b8u, 5u, 0xffc7ccbde9ull, 0x0ull);
    c->eip = 0xab69b8u; recomp_jump(c, 0x73367au); return;  /* 00ab69b8 JMP 0x73367a */
}
void fn_00ab69bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab69bdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab69bd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab69c0u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ab69c0 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ab69c6u, 5u, 0xffc7ccafe9ull, 0x0ull);
    c->eip = 0xab69c6u; recomp_jump(c, 0x73367au); return;  /* 00ab69c6 JMP 0x73367a */
}
void fn_00ab69d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab69d8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab69d8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab69dbu, 5u, 0xff94cf43e9ull, 0x0ull);
    c->eip = 0xab69dbu; recomp_jump(c, 0x403923u); return;  /* 00ab69db JMP 0x403923 */
}
void fn_00ab69e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab69e0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab69e0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab69e3u, 5u, 0xff94cf3be9ull, 0x0ull);
    c->eip = 0xab69e3u; recomp_jump(c, 0x403923u); return;  /* 00ab69e3 JMP 0x403923 */
}
void fn_00ab69e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab69e8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ab69e8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab69ebu, 5u, 0xff94c9a4e9ull, 0x0ull);
    c->eip = 0xab69ebu; recomp_jump(c, 0x403394u); return;  /* 00ab69eb JMP 0x403394 */
}
void fn_00ab69f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab69f0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ab69f0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ab69f3u, 5u, 0xff94cf2be9ull, 0x0ull);
    c->eip = 0xab69f3u; recomp_jump(c, 0x403923u); return;  /* 00ab69f3 JMP 0x403923 */
}
void fn_00ab69f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab69f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab69f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab69fbu, 5u, 0xff94bc2ee9ull, 0x0ull);
    c->eip = 0xab69fbu; recomp_jump(c, 0x40262eu); return;  /* 00ab69fb JMP 0x40262e */
}
void fn_00ab6a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6a00u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab6a00 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab6a03u, 5u, 0xff94c98ce9ull, 0x0ull);
    c->eip = 0xab6a03u; recomp_jump(c, 0x403394u); return;  /* 00ab6a03 JMP 0x403394 */
}
void fn_00ab6a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6a08u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ab6a08 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ab6a0bu, 5u, 0xff94cf13e9ull, 0x0ull);
    c->eip = 0xab6a0bu; recomp_jump(c, 0x403923u); return;  /* 00ab6a0b JMP 0x403923 */
}
void fn_00ab6a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6a10u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab6a10 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6a13u, 5u, 0xff94bc16e9ull, 0x0ull);
    c->eip = 0xab6a13u; recomp_jump(c, 0x40262eu); return;  /* 00ab6a13 JMP 0x40262e */
}
void fn_00ab6a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6a18u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab6a18 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab6a1bu, 5u, 0xff94c974e9ull, 0x0ull);
    c->eip = 0xab6a1bu; recomp_jump(c, 0x403394u); return;  /* 00ab6a1b JMP 0x403394 */
}
void fn_00ab6a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6a20u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ab6a20 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ab6a23u, 5u, 0xff94cefbe9ull, 0x0ull);
    c->eip = 0xab6a23u; recomp_jump(c, 0x403923u); return;  /* 00ab6a23 JMP 0x403923 */
}
void fn_00ab6a34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6a34u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ab6a34 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab6a37u, 5u, 0xffc7cc3ee9ull, 0x0ull);
    c->eip = 0xab6a37u; recomp_jump(c, 0x73367au); return;  /* 00ab6a37 JMP 0x73367a */
}
void fn_00ab6a48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6a48u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab6a48 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6a4bu, 5u, 0xffae1b6ee9ull, 0x0ull);
    c->eip = 0xab6a4bu; recomp_jump(c, 0x5985beu); return;  /* 00ab6a4b JMP 0x5985be */
}
void fn_00ab6a5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6a5cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab6a5c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6a5fu, 5u, 0xffae1b5ae9ull, 0x0ull);
    c->eip = 0xab6a5fu; recomp_jump(c, 0x5985beu); return;  /* 00ab6a5f JMP 0x5985be */
}
void fn_00ab6a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6a70u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab6a70 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6a73u, 5u, 0xffae1b46e9ull, 0x0ull);
    c->eip = 0xab6a73u; recomp_jump(c, 0x5985beu); return;  /* 00ab6a73 JMP 0x5985be */
}
void fn_00ab6a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6a84u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab6a84 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6a87u, 5u, 0xffae1b32e9ull, 0x0ull);
    c->eip = 0xab6a87u; recomp_jump(c, 0x5985beu); return;  /* 00ab6a87 JMP 0x5985be */
}
void fn_00ab6a98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6a98u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab6a98 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6a9bu, 5u, 0xffae1b1ee9ull, 0x0ull);
    c->eip = 0xab6a9bu; recomp_jump(c, 0x5985beu); return;  /* 00ab6a9b JMP 0x5985be */
}
void fn_00ab6aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6aacu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab6aac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6aafu, 5u, 0xffae1b0ae9ull, 0x0ull);
    c->eip = 0xab6aafu; recomp_jump(c, 0x5985beu); return;  /* 00ab6aaf JMP 0x5985be */
}
void fn_00ab6ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6ac0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab6ac0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6ac3u, 5u, 0xffae1af6e9ull, 0x0ull);
    c->eip = 0xab6ac3u; recomp_jump(c, 0x5985beu); return;  /* 00ab6ac3 JMP 0x5985be */
}
void fn_00ab6ad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6ad4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab6ad4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6ad7u, 5u, 0xffae1ae2e9ull, 0x0ull);
    c->eip = 0xab6ad7u; recomp_jump(c, 0x5985beu); return;  /* 00ab6ad7 JMP 0x5985be */
}
void fn_00ab6ae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6ae8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab6ae8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6aebu, 5u, 0xffae1acee9ull, 0x0ull);
    c->eip = 0xab6aebu; recomp_jump(c, 0x5985beu); return;  /* 00ab6aeb JMP 0x5985be */
}
void fn_00ab6afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6afcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab6afc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6affu, 5u, 0xffae1abae9ull, 0x0ull);
    c->eip = 0xab6affu; recomp_jump(c, 0x5985beu); return;  /* 00ab6aff JMP 0x5985be */
}
void fn_00ab6b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6b10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab6b10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6b13u, 5u, 0xffcdeb82e9ull, 0x0ull);
    c->eip = 0xab6b13u; recomp_jump(c, 0x79569au); return;  /* 00ab6b13 JMP 0x79569a */
}
void fn_00ab6b24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6b24u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab6b24 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6b27u, 5u, 0xff94c65fe9ull, 0x0ull);
    c->eip = 0xab6b27u; recomp_jump(c, 0x40318bu); return;  /* 00ab6b27 JMP 0x40318b */
}
void fn_00ab6b38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6b38u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab6b38 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6b3bu, 5u, 0xffcdf272e8ull, 0x0ull);
    {   /* 00ab6b3b CALL 0x795db2 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6b40u);
        recomp_call(c, 0x795db2u);
    }
    s3_verify_return(c, 0x00ab6b40u);
    s3_instruction(c, 0x00ab6b40u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6b40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6b41u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6b41 RET */
}
void fn_00ab6b4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6b4cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab6b4c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6b4fu, 5u, 0xff94c637e9ull, 0x0ull);
    c->eip = 0xab6b4fu; recomp_jump(c, 0x40318bu); return;  /* 00ab6b4f JMP 0x40318b */
}
void fn_00ab6b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6b60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab6b60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6b63u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ab6b63 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ab6b66u, 5u, 0xff9ddca9e9ull, 0x0ull);
    c->eip = 0xab6b66u; recomp_jump(c, 0x494814u); return;  /* 00ab6b66 JMP 0x494814 */
}
void fn_00ab6b78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6b78u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab6b78 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6b7bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ab6b7b ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ab6b7eu, 5u, 0xff9ddc91e9ull, 0x0ull);
    c->eip = 0xab6b7eu; recomp_jump(c, 0x494814u); return;  /* 00ab6b7e JMP 0x494814 */
}
void fn_00ab6b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6b90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab6b90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6b93u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ab6b93 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ab6b96u, 5u, 0xff9ddc79e9ull, 0x0ull);
    c->eip = 0xab6b96u; recomp_jump(c, 0x494814u); return;  /* 00ab6b96 JMP 0x494814 */
}
void fn_00ab6ba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6ba8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab6ba8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6babu, 5u, 0xffce4eeae9ull, 0x0ull);
    c->eip = 0xab6babu; recomp_jump(c, 0x79ba9au); return;  /* 00ab6bab JMP 0x79ba9a */
}
void fn_00ab6bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6bb0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab6bb0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab6bb3u, 5u, 0xffce347be9ull, 0x0ull);
    c->eip = 0xab6bb3u; recomp_jump(c, 0x79a033u); return;  /* 00ab6bb3 JMP 0x79a033 */
}
void fn_00ab6bb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6bb8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab6bb8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab6bbbu, 5u, 0xff97166ee9ull, 0x0ull);
    c->eip = 0xab6bbbu; recomp_jump(c, 0x42822eu); return;  /* 00ab6bbb JMP 0x42822e */
}
void fn_00ab6bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6bc0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab6bc0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab6bc3u, 5u, 0xff94f717e9ull, 0x0ull);
    c->eip = 0xab6bc3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab6bc3 JMP 0x4062df */
}
void fn_00ab6bc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6bc8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab6bc8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab6bcbu, 5u, 0xff94f70fe9ull, 0x0ull);
    c->eip = 0xab6bcbu; recomp_jump(c, 0x4062dfu); return;  /* 00ab6bcb JMP 0x4062df */
}
void fn_00ab6bdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6bdcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab6bdc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6bdfu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ab6bdf ADD ECX,0xc */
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
    s3_instruction(c, 0x00ab6be2u, 5u, 0xff94c7ade9ull, 0x0ull);
    c->eip = 0xab6be2u; recomp_jump(c, 0x403394u); return;  /* 00ab6be2 JMP 0x403394 */
}
void fn_00ab6be7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6be7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab6be7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6beau, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ab6bea ADD ECX,0x10 */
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
    s3_instruction(c, 0x00ab6bedu, 5u, 0xff95d977e9ull, 0x0ull);
    c->eip = 0xab6bedu; recomp_jump(c, 0x414569u); return;  /* 00ab6bed JMP 0x414569 */
}
void fn_00ab6bfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6bfcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab6bfc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab6bffu, 5u, 0xff96db00e9ull, 0x0ull);
    c->eip = 0xab6bffu; recomp_jump(c, 0x424704u); return;  /* 00ab6bff JMP 0x424704 */
}
void fn_00ab6c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6c10u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab6c10 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab6c13u, 5u, 0xff94cd0be9ull, 0x0ull);
    c->eip = 0xab6c13u; recomp_jump(c, 0x403923u); return;  /* 00ab6c13 JMP 0x403923 */
}
void fn_00ab6c18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6c18u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab6c18 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab6c1bu, 5u, 0xff94cd03e9ull, 0x0ull);
    c->eip = 0xab6c1bu; recomp_jump(c, 0x403923u); return;  /* 00ab6c1b JMP 0x403923 */
}
void fn_00ab6c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6c20u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab6c20 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6c23u, 5u, 0xff94c76ce9ull, 0x0ull);
    c->eip = 0xab6c23u; recomp_jump(c, 0x403394u); return;  /* 00ab6c23 JMP 0x403394 */
}
void fn_00ab6c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6c28u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab6c28 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab6c2bu, 5u, 0xff94ccf3e9ull, 0x0ull);
    c->eip = 0xab6c2bu; recomp_jump(c, 0x403923u); return;  /* 00ab6c2b JMP 0x403923 */
}
void fn_00ab6c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6c30u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab6c30 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab6c33u, 5u, 0xff96ef05e9ull, 0x0ull);
    c->eip = 0xab6c33u; recomp_jump(c, 0x425b3du); return;  /* 00ab6c33 JMP 0x425b3d */
}
void fn_00ab6c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6c38u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab6c38 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6c3bu, 5u, 0xff94ba1ee9ull, 0x0ull);
    c->eip = 0xab6c3bu; recomp_jump(c, 0x40265eu); return;  /* 00ab6c3b JMP 0x40265e */
}
void fn_00ab6c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6c40u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab6c40 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6c43u, 5u, 0xff94b9cae8ull, 0x0ull);
    {   /* 00ab6c43 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6c48u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6c48u);
    s3_instruction(c, 0x00ab6c48u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6c48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6c49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6c49 RET */
}
void fn_00ab6c4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6c4au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab6c4a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6c4du, 5u, 0xff94ba0ce9ull, 0x0ull);
    c->eip = 0xab6c4du; recomp_jump(c, 0x40265eu); return;  /* 00ab6c4d JMP 0x40265e */
}
void fn_00ab6c52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6c52u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab6c52 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6c55u, 5u, 0xff94b9b8e8ull, 0x0ull);
    {   /* 00ab6c55 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6c5au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6c5au);
    s3_instruction(c, 0x00ab6c5au, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6c5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6c5bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6c5b RET */
}
void fn_00ab6c5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6c5cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab6c5c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6c5fu, 5u, 0xff94b9aee8ull, 0x0ull);
    {   /* 00ab6c5f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6c64u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6c64u);
    s3_instruction(c, 0x00ab6c64u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6c64 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6c65u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6c65 RET */
}
void fn_00ab6c66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6c66u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab6c66 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab6c69u, 5u, 0xff94ccb5e9ull, 0x0ull);
    c->eip = 0xab6c69u; recomp_jump(c, 0x403923u); return;  /* 00ab6c69 JMP 0x403923 */
}
void fn_00ab6c6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6c6eu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ab6c6e LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ab6c71u, 5u, 0xff94ccade9ull, 0x0ull);
    c->eip = 0xab6c71u; recomp_jump(c, 0x403923u); return;  /* 00ab6c71 JMP 0x403923 */
}
void fn_00ab6c76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6c76u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab6c76 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6c79u, 5u, 0xff94c716e9ull, 0x0ull);
    c->eip = 0xab6c79u; recomp_jump(c, 0x403394u); return;  /* 00ab6c79 JMP 0x403394 */
}
void fn_00ab6c7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6c7eu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ab6c7e LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ab6c81u, 5u, 0xff94cc9de9ull, 0x0ull);
    c->eip = 0xab6c81u; recomp_jump(c, 0x403923u); return;  /* 00ab6c81 JMP 0x403923 */
}
void fn_00ab6c86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6c86u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab6c86 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab6c89u, 5u, 0xff94cc95e9ull, 0x0ull);
    c->eip = 0xab6c89u; recomp_jump(c, 0x403923u); return;  /* 00ab6c89 JMP 0x403923 */
}
void fn_00ab6c8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6c8eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab6c8e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab6c91u, 5u, 0xff94cc8de9ull, 0x0ull);
    c->eip = 0xab6c91u; recomp_jump(c, 0x403923u); return;  /* 00ab6c91 JMP 0x403923 */
}
void fn_00ab6c96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6c96u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab6c96 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6c99u, 5u, 0xff94c6f6e9ull, 0x0ull);
    c->eip = 0xab6c99u; recomp_jump(c, 0x403394u); return;  /* 00ab6c99 JMP 0x403394 */
}
void fn_00ab6c9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6c9eu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab6c9e LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab6ca4u, 5u, 0xff94cc7ae9ull, 0x0ull);
    c->eip = 0xab6ca4u; recomp_jump(c, 0x403923u); return;  /* 00ab6ca4 JMP 0x403923 */
}
void fn_00ab6cb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6cb4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab6cb4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab6cb7u, 5u, 0xff94cc67e9ull, 0x0ull);
    c->eip = 0xab6cb7u; recomp_jump(c, 0x403923u); return;  /* 00ab6cb7 JMP 0x403923 */
}
void fn_00ab6cbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6cbcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab6cbc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab6cbfu, 5u, 0xff94cc5fe9ull, 0x0ull);
    c->eip = 0xab6cbfu; recomp_jump(c, 0x403923u); return;  /* 00ab6cbf JMP 0x403923 */
}
void fn_00ab6cc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6cc4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab6cc4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab6cc7u, 5u, 0xff95d8fae9ull, 0x0ull);
    c->eip = 0xab6cc7u; recomp_jump(c, 0x4145c6u); return;  /* 00ab6cc7 JMP 0x4145c6 */
}
void fn_00ab6ccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6cccu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab6ccc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab6ccfu, 5u, 0xff94cc4fe9ull, 0x0ull);
    c->eip = 0xab6ccfu; recomp_jump(c, 0x403923u); return;  /* 00ab6ccf JMP 0x403923 */
}
void fn_00ab6cd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6cd4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab6cd4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab6cd7u, 5u, 0xff94cc47e9ull, 0x0ull);
    c->eip = 0xab6cd7u; recomp_jump(c, 0x403923u); return;  /* 00ab6cd7 JMP 0x403923 */
}
void fn_00ab6cdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6cdcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab6cdc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab6cdfu, 5u, 0xff94cc3fe9ull, 0x0ull);
    c->eip = 0xab6cdfu; recomp_jump(c, 0x403923u); return;  /* 00ab6cdf JMP 0x403923 */
}
void fn_00ab6ce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6ce4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab6ce4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6ce7u, 5u, 0xff95d8dae9ull, 0x0ull);
    c->eip = 0xab6ce7u; recomp_jump(c, 0x4145c6u); return;  /* 00ab6ce7 JMP 0x4145c6 */
}
void fn_00ab6cec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6cecu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab6cec LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab6cefu, 5u, 0xff94cc2fe9ull, 0x0ull);
    c->eip = 0xab6cefu; recomp_jump(c, 0x403923u); return;  /* 00ab6cef JMP 0x403923 */
}
void fn_00ab6cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6cf4u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ab6cf4 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ab6cfau, 5u, 0xff971913e9ull, 0x0ull);
    c->eip = 0xab6cfau; recomp_jump(c, 0x428612u); return;  /* 00ab6cfa JMP 0x428612 */
}
void fn_00ab6cff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6cffu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab6cff LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab6d02u, 5u, 0xff94cc1ce9ull, 0x0ull);
    c->eip = 0xab6d02u; recomp_jump(c, 0x403923u); return;  /* 00ab6d02 JMP 0x403923 */
}
void fn_00ab6d07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6d07u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ab6d07 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ab6d0au, 5u, 0xff94cc14e9ull, 0x0ull);
    c->eip = 0xab6d0au; recomp_jump(c, 0x403923u); return;  /* 00ab6d0a JMP 0x403923 */
}
void fn_00ab6d0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6d0fu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab6d0f LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab6d12u, 5u, 0xff94cc0ce9ull, 0x0ull);
    c->eip = 0xab6d12u; recomp_jump(c, 0x403923u); return;  /* 00ab6d12 JMP 0x403923 */
}
void fn_00ab6d17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6d17u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ab6d17 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ab6d1au, 5u, 0xff94cc04e9ull, 0x0ull);
    c->eip = 0xab6d1au; recomp_jump(c, 0x403923u); return;  /* 00ab6d1a JMP 0x403923 */
}
void fn_00ab6d1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6d1fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ab6d1f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ab6d22u, 5u, 0xff94cbfce9ull, 0x0ull);
    c->eip = 0xab6d22u; recomp_jump(c, 0x403923u); return;  /* 00ab6d22 JMP 0x403923 */
}
void fn_00ab6d27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6d27u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab6d27 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab6d2au, 5u, 0xff94cbf4e9ull, 0x0ull);
    c->eip = 0xab6d2au; recomp_jump(c, 0x403923u); return;  /* 00ab6d2a JMP 0x403923 */
}
void fn_00ab6d2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6d2fu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ab6d2f LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ab6d32u, 5u, 0xff94cbece9ull, 0x0ull);
    c->eip = 0xab6d32u; recomp_jump(c, 0x403923u); return;  /* 00ab6d32 JMP 0x403923 */
}
void fn_00ab6d37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6d37u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ab6d37 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ab6d3au, 5u, 0xff94cbe4e9ull, 0x0ull);
    c->eip = 0xab6d3au; recomp_jump(c, 0x403923u); return;  /* 00ab6d3a JMP 0x403923 */
}
void fn_00ab6d4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6d4cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab6d4c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab6d4fu, 5u, 0xff95d815e9ull, 0x0ull);
    c->eip = 0xab6d4fu; recomp_jump(c, 0x414569u); return;  /* 00ab6d4f JMP 0x414569 */
}
void fn_00ab6d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6d60u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab6d60 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab6d63u, 5u, 0xff95d801e9ull, 0x0ull);
    c->eip = 0xab6d63u; recomp_jump(c, 0x414569u); return;  /* 00ab6d63 JMP 0x414569 */
}
void fn_00ab6d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6d68u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab6d68 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab6d6bu, 5u, 0xff94cbb3e9ull, 0x0ull);
    c->eip = 0xab6d6bu; recomp_jump(c, 0x403923u); return;  /* 00ab6d6b JMP 0x403923 */
}
void fn_00ab6d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6d70u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab6d70 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab6d73u, 5u, 0xff94cbabe9ull, 0x0ull);
    c->eip = 0xab6d73u; recomp_jump(c, 0x403923u); return;  /* 00ab6d73 JMP 0x403923 */
}
void fn_00ab6d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6d78u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab6d78 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6d7bu, 5u, 0xff94f55fe9ull, 0x0ull);
    c->eip = 0xab6d7bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab6d7b JMP 0x4062df */
}
void fn_00ab6d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6d80u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ab6d80 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ab6d83u, 5u, 0xff94cb9be9ull, 0x0ull);
    c->eip = 0xab6d83u; recomp_jump(c, 0x403923u); return;  /* 00ab6d83 JMP 0x403923 */
}
void fn_00ab6d88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6d88u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ab6d88 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ab6d8bu, 5u, 0xff94cb93e9ull, 0x0ull);
    c->eip = 0xab6d8bu; recomp_jump(c, 0x403923u); return;  /* 00ab6d8b JMP 0x403923 */
}
void fn_00ab6d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6d90u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab6d90 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab6d93u, 5u, 0xff94c5fce9ull, 0x0ull);
    c->eip = 0xab6d93u; recomp_jump(c, 0x403394u); return;  /* 00ab6d93 JMP 0x403394 */
}
void fn_00ab6d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6d98u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ab6d98 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ab6d9bu, 5u, 0xff94cb83e9ull, 0x0ull);
    c->eip = 0xab6d9bu; recomp_jump(c, 0x403923u); return;  /* 00ab6d9b JMP 0x403923 */
}
void fn_00ab6dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6dacu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab6dac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab6dafu, 5u, 0xff95d7b5e9ull, 0x0ull);
    c->eip = 0xab6dafu; recomp_jump(c, 0x414569u); return;  /* 00ab6daf JMP 0x414569 */
}
void fn_00ab6db4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6db4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab6db4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6db7u, 5u, 0xff94f523e9ull, 0x0ull);
    c->eip = 0xab6db7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab6db7 JMP 0x4062df */
}
void fn_00ab6dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6dbcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab6dbc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab6dbfu, 5u, 0xff94cb5fe9ull, 0x0ull);
    c->eip = 0xab6dbfu; recomp_jump(c, 0x403923u); return;  /* 00ab6dbf JMP 0x403923 */
}
void fn_00ab6dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6dc4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab6dc4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6dc7u, 5u, 0xff94c5c8e9ull, 0x0ull);
    c->eip = 0xab6dc7u; recomp_jump(c, 0x403394u); return;  /* 00ab6dc7 JMP 0x403394 */
}
void fn_00ab6dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6dccu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab6dcc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab6dcfu, 5u, 0xff9716c4e9ull, 0x0ull);
    c->eip = 0xab6dcfu; recomp_jump(c, 0x428498u); return;  /* 00ab6dcf JMP 0x428498 */
}
void fn_00ab6dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6dd4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab6dd4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab6dd7u, 5u, 0xff94cb47e9ull, 0x0ull);
    c->eip = 0xab6dd7u; recomp_jump(c, 0x403923u); return;  /* 00ab6dd7 JMP 0x403923 */
}
void fn_00ab6ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6ddcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab6ddc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab6ddfu, 5u, 0xff94cb3fe9ull, 0x0ull);
    c->eip = 0xab6ddfu; recomp_jump(c, 0x403923u); return;  /* 00ab6ddf JMP 0x403923 */
}
void fn_00ab6de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6de4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab6de4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab6de7u, 5u, 0xff9716ace9ull, 0x0ull);
    c->eip = 0xab6de7u; recomp_jump(c, 0x428498u); return;  /* 00ab6de7 JMP 0x428498 */
}
void fn_00ab6dec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6decu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab6dec MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6defu, 5u, 0xff94c5a0e9ull, 0x0ull);
    c->eip = 0xab6defu; recomp_jump(c, 0x403394u); return;  /* 00ab6def JMP 0x403394 */
}
void fn_00ab6e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6e00u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab6e00 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab6e03u, 5u, 0xff96d8fce9ull, 0x0ull);
    c->eip = 0xab6e03u; recomp_jump(c, 0x424704u); return;  /* 00ab6e03 JMP 0x424704 */
}
void fn_00ab6e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6e14u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab6e14 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6e17u, 5u, 0xff94f4c3e9ull, 0x0ull);
    c->eip = 0xab6e17u; recomp_jump(c, 0x4062dfu); return;  /* 00ab6e17 JMP 0x4062df */
}
void fn_00ab6e1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6e1cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab6e1c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab6e1fu, 5u, 0xff94f4bbe9ull, 0x0ull);
    c->eip = 0xab6e1fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab6e1f JMP 0x4062df */
}
void fn_00ab6e24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6e24u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab6e24 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6e27u, 5u, 0xff94f4b3e9ull, 0x0ull);
    c->eip = 0xab6e27u; recomp_jump(c, 0x4062dfu); return;  /* 00ab6e27 JMP 0x4062df */
}
void fn_00ab6e2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6e2cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab6e2c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab6e2fu, 5u, 0xff96d8d0e9ull, 0x0ull);
    c->eip = 0xab6e2fu; recomp_jump(c, 0x424704u); return;  /* 00ab6e2f JMP 0x424704 */
}
void fn_00ab6e40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6e40u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab6e40 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab6e43u, 5u, 0xff94f497e9ull, 0x0ull);
    c->eip = 0xab6e43u; recomp_jump(c, 0x4062dfu); return;  /* 00ab6e43 JMP 0x4062df */
}
void fn_00ab6e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6e48u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab6e48 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6e4bu, 5u, 0xff94f48fe9ull, 0x0ull);
    c->eip = 0xab6e4bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab6e4b JMP 0x4062df */
}
void fn_00ab6e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6e50u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab6e50 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab6e53u, 5u, 0xff94f487e9ull, 0x0ull);
    c->eip = 0xab6e53u; recomp_jump(c, 0x4062dfu); return;  /* 00ab6e53 JMP 0x4062df */
}
void fn_00ab6e58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6e58u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab6e58 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6e5bu, 5u, 0xff94f47fe9ull, 0x0ull);
    c->eip = 0xab6e5bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab6e5b JMP 0x4062df */
}
void fn_00ab6e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6e60u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab6e60 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab6e63u, 5u, 0xff94f477e9ull, 0x0ull);
    c->eip = 0xab6e63u; recomp_jump(c, 0x4062dfu); return;  /* 00ab6e63 JMP 0x4062df */
}
void fn_00ab6e68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6e68u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab6e68 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab6e6bu, 5u, 0xff94f46fe9ull, 0x0ull);
    c->eip = 0xab6e6bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab6e6b JMP 0x4062df */
}
void fn_00ab6e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6e70u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab6e70 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6e73u, 5u, 0xff94b79ae8ull, 0x0ull);
    {   /* 00ab6e73 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6e78u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6e78u);
    s3_instruction(c, 0x00ab6e78u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6e78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6e79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6e79 RET */
}
void fn_00ab6e7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6e7au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab6e7a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab6e7du, 5u, 0xff971801e9ull, 0x0ull);
    c->eip = 0xab6e7du; recomp_jump(c, 0x428683u); return;  /* 00ab6e7d JMP 0x428683 */
}
void fn_00ab6e82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6e82u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00ab6e82 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab6e85u, 5u, 0xff94f455e9ull, 0x0ull);
    c->eip = 0xab6e85u; recomp_jump(c, 0x4062dfu); return;  /* 00ab6e85 JMP 0x4062df */
}
void fn_00ab6e8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6e8au, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab6e8a LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab6e8du, 5u, 0xff9717abe9ull, 0x0ull);
    c->eip = 0xab6e8du; recomp_jump(c, 0x42863du); return;  /* 00ab6e8d JMP 0x42863d */
}
void fn_00ab6e92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6e92u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab6e92 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab6e95u, 5u, 0xff9717a3e9ull, 0x0ull);
    c->eip = 0xab6e95u; recomp_jump(c, 0x42863du); return;  /* 00ab6e95 JMP 0x42863d */
}
void fn_00ab6e9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6e9au, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ab6e9a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab6e9du, 5u, 0xff94b770e8ull, 0x0ull);
    {   /* 00ab6e9d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab6ea2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab6ea2u);
    s3_instruction(c, 0x00ab6ea2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab6ea2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab6ea3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab6ea3 RET */
}
void fn_00ab6ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6ea4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab6ea4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab6ea7u, 5u, 0xff971791e9ull, 0x0ull);
    c->eip = 0xab6ea7u; recomp_jump(c, 0x42863du); return;  /* 00ab6ea7 JMP 0x42863d */
}
void fn_00ab6eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6eacu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab6eac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab6eafu, 5u, 0xff94f42be9ull, 0x0ull);
    c->eip = 0xab6eafu; recomp_jump(c, 0x4062dfu); return;  /* 00ab6eaf JMP 0x4062df */
}
void fn_00ab6eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6eb4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab6eb4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab6eb7u, 5u, 0xff94f423e9ull, 0x0ull);
    c->eip = 0xab6eb7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab6eb7 JMP 0x4062df */
}
void fn_00ab6ebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6ebcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab6ebc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab6ebfu, 5u, 0xff94f41be9ull, 0x0ull);
    c->eip = 0xab6ebfu; recomp_jump(c, 0x4062dfu); return;  /* 00ab6ebf JMP 0x4062df */
}
void fn_00ab6ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6ec4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab6ec4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab6ec7u, 5u, 0xff94f413e9ull, 0x0ull);
    c->eip = 0xab6ec7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab6ec7 JMP 0x4062df */
}
void fn_00ab6ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6eccu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ab6ecc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab6ecfu, 5u, 0xff94f40be9ull, 0x0ull);
    c->eip = 0xab6ecfu; recomp_jump(c, 0x4062dfu); return;  /* 00ab6ecf JMP 0x4062df */
}
void fn_00ab6ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6ed4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab6ed4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab6ed7u, 5u, 0xff94f403e9ull, 0x0ull);
    c->eip = 0xab6ed7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab6ed7 JMP 0x4062df */
}
void fn_00ab6ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6ee8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab6ee8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6eebu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab6eeb ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab6eeeu, 5u, 0xff96d530e9ull, 0x0ull);
    c->eip = 0xab6eeeu; recomp_jump(c, 0x424423u); return;  /* 00ab6eee JMP 0x424423 */
}
void fn_00ab6ef3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6ef3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab6ef3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6ef6u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ab6ef6 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ab6efcu, 5u, 0xff9715f9e9ull, 0x0ull);
    c->eip = 0xab6efcu; recomp_jump(c, 0x4284fau); return;  /* 00ab6efc JMP 0x4284fa */
}
void fn_00ab6f01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6f01u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab6f01 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6f04u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ab6f04 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ab6f0au, 5u, 0xff9715ebe9ull, 0x0ull);
    c->eip = 0xab6f0au; recomp_jump(c, 0x4284fau); return;  /* 00ab6f0a JMP 0x4284fa */
}
void fn_00ab6f0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6f0fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab6f0f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6f12u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ab6f12 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ab6f18u, 5u, 0xff971675e9ull, 0x0ull);
    c->eip = 0xab6f18u; recomp_jump(c, 0x428592u); return;  /* 00ab6f18 JMP 0x428592 */
}
void fn_00ab6f1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6f1du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab6f1d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6f20u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ab6f20 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ab6f26u, 5u, 0xff971667e9ull, 0x0ull);
    c->eip = 0xab6f26u; recomp_jump(c, 0x428592u); return;  /* 00ab6f26 JMP 0x428592 */
}
void fn_00ab6f2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6f2bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab6f2b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6f2eu, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00ab6f2e ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00ab6f34u, 5u, 0xffce4b61e9ull, 0x0ull);
    c->eip = 0xab6f34u; recomp_jump(c, 0x79ba9au); return;  /* 00ab6f34 JMP 0x79ba9a */
}
void fn_00ab6f39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6f39u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab6f39 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6f3cu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ab6f3c ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ab6f42u, 5u, 0xff971551e9ull, 0x0ull);
    c->eip = 0xab6f42u; recomp_jump(c, 0x428498u); return;  /* 00ab6f42 JMP 0x428498 */
}
void fn_00ab6f47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6f47u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab6f47 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6f4au, 6u, 0xacc181ull, 0x0ull);
    {   /* 00ab6f4a ADD ECX,0xac */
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
    s3_instruction(c, 0x00ab6f50u, 5u, 0xff94b6d9e9ull, 0x0ull);
    c->eip = 0xab6f50u; recomp_jump(c, 0x40262eu); return;  /* 00ab6f50 JMP 0x40262e */
}
void fn_00ab6f55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6f55u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab6f55 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6f58u, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00ab6f58 ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00ab6f5eu, 5u, 0xff95d606e9ull, 0x0ull);
    c->eip = 0xab6f5eu; recomp_jump(c, 0x414569u); return;  /* 00ab6f5e JMP 0x414569 */
}
void fn_00ab6f63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6f63u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab6f63 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6f66u, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00ab6f66 ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00ab6f6cu, 5u, 0xff95d655e9ull, 0x0ull);
    c->eip = 0xab6f6cu; recomp_jump(c, 0x4145c6u); return;  /* 00ab6f6c JMP 0x4145c6 */
}
void fn_00ab6f71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6f71u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab6f71 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab6f74u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00ab6f74 ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00ab6f7au, 5u, 0xff95d5eae9ull, 0x0ull);
    c->eip = 0xab6f7au; recomp_jump(c, 0x414569u); return;  /* 00ab6f7a JMP 0x414569 */
}
void fn_00ab6f7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6f7fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab6f7f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6f82u, 5u, 0xff94b6d7e9ull, 0x0ull);
    c->eip = 0xab6f82u; recomp_jump(c, 0x40265eu); return;  /* 00ab6f82 JMP 0x40265e */
}
void fn_00ab6f94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6f94u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab6f94 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6f97u, 5u, 0xff96d487e9ull, 0x0ull);
    c->eip = 0xab6f97u; recomp_jump(c, 0x424423u); return;  /* 00ab6f97 JMP 0x424423 */
}
void fn_00ab6f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6f9cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab6f9c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6f9fu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00ab6f9f ADD ECX,0x78 */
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
    s3_instruction(c, 0x00ab6fa2u, 5u, 0xff971553e9ull, 0x0ull);
    c->eip = 0xab6fa2u; recomp_jump(c, 0x4284fau); return;  /* 00ab6fa2 JMP 0x4284fa */
}
void fn_00ab6fa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6fa7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab6fa7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6faau, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ab6faa ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ab6fb0u, 5u, 0xff971545e9ull, 0x0ull);
    c->eip = 0xab6fb0u; recomp_jump(c, 0x4284fau); return;  /* 00ab6fb0 JMP 0x4284fa */
}
void fn_00ab6fb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6fb5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab6fb5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6fb8u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ab6fb8 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ab6fbeu, 5u, 0xff9715cfe9ull, 0x0ull);
    c->eip = 0xab6fbeu; recomp_jump(c, 0x428592u); return;  /* 00ab6fbe JMP 0x428592 */
}
void fn_00ab6fc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6fc3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab6fc3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6fc6u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ab6fc6 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ab6fccu, 5u, 0xff9715c1e9ull, 0x0ull);
    c->eip = 0xab6fccu; recomp_jump(c, 0x428592u); return;  /* 00ab6fcc JMP 0x428592 */
}
void fn_00ab6fd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6fd1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab6fd1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6fd4u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00ab6fd4 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00ab6fdau, 5u, 0xffce4abbe9ull, 0x0ull);
    c->eip = 0xab6fdau; recomp_jump(c, 0x79ba9au); return;  /* 00ab6fda JMP 0x79ba9a */
}
void fn_00ab6fdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6fdfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab6fdf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6fe2u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ab6fe2 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ab6fe8u, 5u, 0xff9714abe9ull, 0x0ull);
    c->eip = 0xab6fe8u; recomp_jump(c, 0x428498u); return;  /* 00ab6fe8 JMP 0x428498 */
}
void fn_00ab6fed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6fedu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab6fed MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6ff0u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00ab6ff0 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00ab6ff6u, 5u, 0xff94b633e9ull, 0x0ull);
    c->eip = 0xab6ff6u; recomp_jump(c, 0x40262eu); return;  /* 00ab6ff6 JMP 0x40262e */
}
void fn_00ab6ffb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab6ffbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab6ffb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6ffeu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ab6ffe ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ab7004u, 5u, 0xff95d560e9ull, 0x0ull);
    c->eip = 0xab7004u; recomp_jump(c, 0x414569u); return;  /* 00ab7004 JMP 0x414569 */
}
void fn_00ab7009(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7009u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7009 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab700cu, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00ab700c ADD ECX,0xb8 */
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
    s3_instruction(c, 0x00ab7012u, 5u, 0xff95d5afe9ull, 0x0ull);
    c->eip = 0xab7012u; recomp_jump(c, 0x4145c6u); return;  /* 00ab7012 JMP 0x4145c6 */
}
void fn_00ab7024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7024u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7024 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7027u, 5u, 0xff9df9f0e9ull, 0x0ull);
    c->eip = 0xab7027u; recomp_jump(c, 0x496a1cu); return;  /* 00ab7027 JMP 0x496a1c */
}
void fn_00ab7038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7038u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 00ab7038 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00ab703bu, 5u, 0xffce7adfe9ull, 0x0ull);
    c->eip = 0xab703bu; recomp_jump(c, 0x79eb1fu); return;  /* 00ab703b JMP 0x79eb1f */
}
void fn_00ab7040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7040u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab7040 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab7043u, 5u, 0xff94b5cae8ull, 0x0ull);
    {   /* 00ab7043 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab7048u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab7048u);
    s3_instruction(c, 0x00ab7048u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab7048 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab7049u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab7049 RET */
}
void fn_00ab7054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7054u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ab7054 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab7057u, 5u, 0xffce7ad1e9ull, 0x0ull);
    c->eip = 0xab7057u; recomp_jump(c, 0x79eb2du); return;  /* 00ab7057 JMP 0x79eb2d */
}
void fn_00ab7068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7068u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7068 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab706bu, 5u, 0xffce7abde9ull, 0x0ull);
    c->eip = 0xab706bu; recomp_jump(c, 0x79eb2du); return;  /* 00ab706b JMP 0x79eb2d */
}
void fn_00ab7070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7070u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab7070 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7073u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ab7073 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ab7076u, 5u, 0xffce7ab7e9ull, 0x0ull);
    c->eip = 0xab7076u; recomp_jump(c, 0x79eb32u); return;  /* 00ab7076 JMP 0x79eb32 */
}
void fn_00ab707b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab707bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab707b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab707eu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab707e ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab7081u, 5u, 0xff9dd78ee9ull, 0x0ull);
    c->eip = 0xab7081u; recomp_jump(c, 0x494814u); return;  /* 00ab7081 JMP 0x494814 */
}
void fn_00ab7090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7090u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab7090 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab7093u, 5u, 0xffae1526e9ull, 0x0ull);
    c->eip = 0xab7093u; recomp_jump(c, 0x5985beu); return;  /* 00ab7093 JMP 0x5985be */
}
void fn_00ab7098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7098u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ab7098 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab709bu, 5u, 0xff94b572e8ull, 0x0ull);
    {   /* 00ab709b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab70a0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab70a0u);
    s3_instruction(c, 0x00ab70a0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab70a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab70a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab70a1 RET */
}
void fn_00ab70ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab70acu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab70ac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab70afu, 5u, 0xffae150ae9ull, 0x0ull);
    c->eip = 0xab70afu; recomp_jump(c, 0x5985beu); return;  /* 00ab70af JMP 0x5985be */
}
void fn_00ab70b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab70b4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab70b4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab70b7u, 5u, 0xff94f223e9ull, 0x0ull);
    c->eip = 0xab70b7u; recomp_jump(c, 0x4062dfu); return;  /* 00ab70b7 JMP 0x4062df */
}
void fn_00ab70bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab70bcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab70bc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab70bfu, 5u, 0xff94b54ee8ull, 0x0ull);
    {   /* 00ab70bf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab70c4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab70c4u);
    s3_instruction(c, 0x00ab70c4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab70c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab70c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab70c5 RET */
}
void fn_00ab70d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab70d0u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ab70d0 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ab70d3u, 5u, 0xffce879be9ull, 0x0ull);
    c->eip = 0xab70d3u; recomp_jump(c, 0x79f873u); return;  /* 00ab70d3 JMP 0x79f873 */
}
void fn_00ab70e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab70e4u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ab70e4 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ab70e7u, 5u, 0xff94c837e9ull, 0x0ull);
    c->eip = 0xab70e7u; recomp_jump(c, 0x403923u); return;  /* 00ab70e7 JMP 0x403923 */
}
void fn_00ab70ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab70ecu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab70ec LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab70efu, 5u, 0xff94c82fe9ull, 0x0ull);
    c->eip = 0xab70efu; recomp_jump(c, 0x403923u); return;  /* 00ab70ef JMP 0x403923 */
}
void fn_00ab70f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab70f4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab70f4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab70f7u, 5u, 0xff94c298e9ull, 0x0ull);
    c->eip = 0xab70f7u; recomp_jump(c, 0x403394u); return;  /* 00ab70f7 JMP 0x403394 */
}
void fn_00ab70fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab70fcu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ab70fc LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ab70ffu, 5u, 0xff94c81fe9ull, 0x0ull);
    c->eip = 0xab70ffu; recomp_jump(c, 0x403923u); return;  /* 00ab70ff JMP 0x403923 */
}
void fn_00ab7104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7104u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab7104 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab7107u, 5u, 0xff94b522e9ull, 0x0ull);
    c->eip = 0xab7107u; recomp_jump(c, 0x40262eu); return;  /* 00ab7107 JMP 0x40262e */
}
void fn_00ab710c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab710cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab710c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab710fu, 5u, 0xff94c280e9ull, 0x0ull);
    c->eip = 0xab710fu; recomp_jump(c, 0x403394u); return;  /* 00ab710f JMP 0x403394 */
}
void fn_00ab7114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7114u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab7114 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab7117u, 5u, 0xff94c807e9ull, 0x0ull);
    c->eip = 0xab7117u; recomp_jump(c, 0x403923u); return;  /* 00ab7117 JMP 0x403923 */
}
void fn_00ab711c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab711cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ab711c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab711fu, 5u, 0xff94c7ffe9ull, 0x0ull);
    c->eip = 0xab711fu; recomp_jump(c, 0x403923u); return;  /* 00ab711f JMP 0x403923 */
}
void fn_00ab7124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7124u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ab7124 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ab7127u, 5u, 0xff94c7f7e9ull, 0x0ull);
    c->eip = 0xab7127u; recomp_jump(c, 0x403923u); return;  /* 00ab7127 JMP 0x403923 */
}
void fn_00ab712c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab712cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab712c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab712fu, 5u, 0xff94c260e9ull, 0x0ull);
    c->eip = 0xab712fu; recomp_jump(c, 0x403394u); return;  /* 00ab712f JMP 0x403394 */
}
void fn_00ab7134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7134u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ab7134 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ab713au, 5u, 0xff94c7e4e9ull, 0x0ull);
    c->eip = 0xab713au; recomp_jump(c, 0x403923u); return;  /* 00ab713a JMP 0x403923 */
}
void fn_00ab713f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab713fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab713f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab7142u, 5u, 0xff94b4e7e9ull, 0x0ull);
    c->eip = 0xab7142u; recomp_jump(c, 0x40262eu); return;  /* 00ab7142 JMP 0x40262e */
}
void fn_00ab7147(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7147u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab7147 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab714au, 5u, 0xff94f190e9ull, 0x0ull);
    c->eip = 0xab714au; recomp_jump(c, 0x4062dfu); return;  /* 00ab714a JMP 0x4062df */
}
void fn_00ab714f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab714fu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ab714f MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ab7152u, 5u, 0xff94c23de9ull, 0x0ull);
    c->eip = 0xab7152u; recomp_jump(c, 0x403394u); return;  /* 00ab7152 JMP 0x403394 */
}
void fn_00ab7157(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7157u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ab7157 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ab715du, 5u, 0xff94c7c1e9ull, 0x0ull);
    c->eip = 0xab715du; recomp_jump(c, 0x403923u); return;  /* 00ab715d JMP 0x403923 */
}
void fn_00ab7162(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7162u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab7162 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab7165u, 5u, 0xff94f175e9ull, 0x0ull);
    c->eip = 0xab7165u; recomp_jump(c, 0x4062dfu); return;  /* 00ab7165 JMP 0x4062df */
}
void fn_00ab716a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab716au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab716a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab716du, 5u, 0xff94f16de9ull, 0x0ull);
    c->eip = 0xab716du; recomp_jump(c, 0x4062dfu); return;  /* 00ab716d JMP 0x4062df */
}
void fn_00ab7172(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7172u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab7172 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab7175u, 5u, 0xff94f165e9ull, 0x0ull);
    c->eip = 0xab7175u; recomp_jump(c, 0x4062dfu); return;  /* 00ab7175 JMP 0x4062df */
}
void fn_00ab7184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7184u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab7184 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab7187u, 5u, 0xff94c797e9ull, 0x0ull);
    c->eip = 0xab7187u; recomp_jump(c, 0x403923u); return;  /* 00ab7187 JMP 0x403923 */
}
void fn_00ab718c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab718cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab718c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab718fu, 5u, 0xff94c78fe9ull, 0x0ull);
    c->eip = 0xab718fu; recomp_jump(c, 0x403923u); return;  /* 00ab718f JMP 0x403923 */
}
void fn_00ab7194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7194u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab7194 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab7197u, 5u, 0xff94c1f8e9ull, 0x0ull);
    c->eip = 0xab7197u; recomp_jump(c, 0x403394u); return;  /* 00ab7197 JMP 0x403394 */
}
void fn_00ab719c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab719cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab719c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab719fu, 5u, 0xff94c77fe9ull, 0x0ull);
    c->eip = 0xab719fu; recomp_jump(c, 0x403923u); return;  /* 00ab719f JMP 0x403923 */
}
void fn_00ab71a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab71a4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab71a4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab71a7u, 5u, 0xff94b482e9ull, 0x0ull);
    c->eip = 0xab71a7u; recomp_jump(c, 0x40262eu); return;  /* 00ab71a7 JMP 0x40262e */
}
void fn_00ab71ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab71acu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab71ac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab71afu, 5u, 0xff94f12be9ull, 0x0ull);
    c->eip = 0xab71afu; recomp_jump(c, 0x4062dfu); return;  /* 00ab71af JMP 0x4062df */
}
void fn_00ab71b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab71b4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ab71b4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab71b7u, 5u, 0xff94c1d8e9ull, 0x0ull);
    c->eip = 0xab71b7u; recomp_jump(c, 0x403394u); return;  /* 00ab71b7 JMP 0x403394 */
}
void fn_00ab71bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab71bcu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab71bc LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab71bfu, 5u, 0xff94c75fe9ull, 0x0ull);
    c->eip = 0xab71bfu; recomp_jump(c, 0x403923u); return;  /* 00ab71bf JMP 0x403923 */
}
void fn_00ab71d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab71d0u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ab71d0 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ab71d6u, 5u, 0xff94c748e9ull, 0x0ull);
    c->eip = 0xab71d6u; recomp_jump(c, 0x403923u); return;  /* 00ab71d6 JMP 0x403923 */
}
void fn_00ab71db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab71dbu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ab71db LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ab71e1u, 5u, 0xff94c73de9ull, 0x0ull);
    c->eip = 0xab71e1u; recomp_jump(c, 0x403923u); return;  /* 00ab71e1 JMP 0x403923 */
}
void fn_00ab71e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab71e6u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ab71e6 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab71e9u, 5u, 0xff94c1a6e9ull, 0x0ull);
    c->eip = 0xab71e9u; recomp_jump(c, 0x403394u); return;  /* 00ab71e9 JMP 0x403394 */
}
void fn_00ab71ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab71eeu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ab71ee LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ab71f4u, 5u, 0xff94c72ae9ull, 0x0ull);
    c->eip = 0xab71f4u; recomp_jump(c, 0x403923u); return;  /* 00ab71f4 JMP 0x403923 */
}
void fn_00ab71f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab71f9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab71f9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab71fcu, 5u, 0xff94b42de9ull, 0x0ull);
    c->eip = 0xab71fcu; recomp_jump(c, 0x40262eu); return;  /* 00ab71fc JMP 0x40262e */
}
void fn_00ab7201(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7201u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab7201 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab7204u, 5u, 0xff94b455e9ull, 0x0ull);
    c->eip = 0xab7204u; recomp_jump(c, 0x40265eu); return;  /* 00ab7204 JMP 0x40265e */
}
void fn_00ab7209(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7209u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab7209 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab720cu, 5u, 0xff94b44de9ull, 0x0ull);
    c->eip = 0xab720cu; recomp_jump(c, 0x40265eu); return;  /* 00ab720c JMP 0x40265e */
}
void fn_00ab7211(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7211u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ab7211 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ab7214u, 5u, 0xff94c70ae9ull, 0x0ull);
    c->eip = 0xab7214u; recomp_jump(c, 0x403923u); return;  /* 00ab7214 JMP 0x403923 */
}
void fn_00ab7219(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7219u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ab7219 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ab721cu, 5u, 0xff94c702e9ull, 0x0ull);
    c->eip = 0xab721cu; recomp_jump(c, 0x403923u); return;  /* 00ab721c JMP 0x403923 */
}
void fn_00ab7221(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab7221u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ab7221 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ab7224u, 5u, 0xff94c16be9ull, 0x0ull);
    c->eip = 0xab7224u; recomp_jump(c, 0x403394u); return;  /* 00ab7224 JMP 0x403394 */
}
