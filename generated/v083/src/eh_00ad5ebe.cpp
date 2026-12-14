#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ad5ebe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5ebeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad5ebe LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad5ec1u, 5u, 0xff92c768e9ull, 0x0ull);
    c->eip = 0xad5ec1u; recomp_jump(c, 0x40262eu); return;  /* 00ad5ec1 JMP 0x40262e */
}
void fn_00ad5ec6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5ec6u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad5ec6 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad5ec9u, 5u, 0xff92d4c6e9ull, 0x0ull);
    c->eip = 0xad5ec9u; recomp_jump(c, 0x403394u); return;  /* 00ad5ec9 JMP 0x403394 */
}
void fn_00ad5ece(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5eceu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad5ece LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad5ed1u, 5u, 0xff92da4de9ull, 0x0ull);
    c->eip = 0xad5ed1u; recomp_jump(c, 0x403923u); return;  /* 00ad5ed1 JMP 0x403923 */
}
void fn_00ad5ed6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5ed6u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad5ed6 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad5ed9u, 5u, 0xff92d4b6e9ull, 0x0ull);
    c->eip = 0xad5ed9u; recomp_jump(c, 0x403394u); return;  /* 00ad5ed9 JMP 0x403394 */
}
void fn_00ad5ede(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5edeu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad5ede LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad5ee1u, 5u, 0xff92da3de9ull, 0x0ull);
    c->eip = 0xad5ee1u; recomp_jump(c, 0x403923u); return;  /* 00ad5ee1 JMP 0x403923 */
}
void fn_00ad5ee6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5ee6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad5ee6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad5ee9u, 5u, 0xff9303f1e9ull, 0x0ull);
    c->eip = 0xad5ee9u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5ee9 JMP 0x4062df */
}
void fn_00ad5eee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5eeeu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad5eee LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad5ef1u, 5u, 0xff9303e9e9ull, 0x0ull);
    c->eip = 0xad5ef1u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5ef1 JMP 0x4062df */
}
void fn_00ad5f00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5f00u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00ad5f00 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ad5f03u, 5u, 0xff9303d7e9ull, 0x0ull);
    c->eip = 0xad5f03u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5f03 JMP 0x4062df */
}
void fn_00ad5f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5f14u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad5f14 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5f17u, 5u, 0xffa65cede9ull, 0x0ull);
    c->eip = 0xad5f17u; recomp_jump(c, 0x53bc09u); return;  /* 00ad5f17 JMP 0x53bc09 */
}
void fn_00ad5f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5f1cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad5f1c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad5f1fu, 5u, 0xff9303bbe9ull, 0x0ull);
    c->eip = 0xad5f1fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad5f1f JMP 0x4062df */
}
void fn_00ad5f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5f24u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad5f24 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad5f27u, 5u, 0xff9303b3e9ull, 0x0ull);
    c->eip = 0xad5f27u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5f27 JMP 0x4062df */
}
void fn_00ad5f38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5f38u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00ad5f38 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ad5f3bu, 5u, 0xffacd229e9ull, 0x0ull);
    c->eip = 0xad5f3bu; recomp_jump(c, 0x5a3169u); return;  /* 00ad5f3b JMP 0x5a3169 */
}
void fn_00ad5f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5f40u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad5f40 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad5f43u, 5u, 0xff92d9dbe9ull, 0x0ull);
    c->eip = 0xad5f43u; recomp_jump(c, 0x403923u); return;  /* 00ad5f43 JMP 0x403923 */
}
void fn_00ad5f48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5f48u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad5f48 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad5f4bu, 5u, 0xff93e619e9ull, 0x0ull);
    c->eip = 0xad5f4bu; recomp_jump(c, 0x414569u); return;  /* 00ad5f4b JMP 0x414569 */
}
void fn_00ad5f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5f50u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad5f50 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad5f53u, 5u, 0xff930387e9ull, 0x0ull);
    c->eip = 0xad5f53u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5f53 JMP 0x4062df */
}
void fn_00ad5f58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5f58u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad5f58 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad5f5bu, 5u, 0xff952538e9ull, 0x0ull);
    c->eip = 0xad5f5bu; recomp_jump(c, 0x428498u); return;  /* 00ad5f5b JMP 0x428498 */
}
void fn_00ad5f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5f60u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad5f60 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad5f63u, 5u, 0xff930377e9ull, 0x0ull);
    c->eip = 0xad5f63u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5f63 JMP 0x4062df */
}
void fn_00ad5f68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5f68u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad5f68 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad5f6bu, 5u, 0xff93036fe9ull, 0x0ull);
    c->eip = 0xad5f6bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad5f6b JMP 0x4062df */
}
void fn_00ad5f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5f70u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad5f70 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad5f73u, 5u, 0xff930367e9ull, 0x0ull);
    c->eip = 0xad5f73u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5f73 JMP 0x4062df */
}
void fn_00ad5f78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5f78u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad5f78 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5f7bu, 5u, 0xff92d9a3e9ull, 0x0ull);
    c->eip = 0xad5f7bu; recomp_jump(c, 0x403923u); return;  /* 00ad5f7b JMP 0x403923 */
}
void fn_00ad5f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5f80u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad5f80 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad5f83u, 5u, 0xff92d40ce9ull, 0x0ull);
    c->eip = 0xad5f83u; recomp_jump(c, 0x403394u); return;  /* 00ad5f83 JMP 0x403394 */
}
void fn_00ad5f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5f88u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad5f88 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad5f8bu, 5u, 0xff92d993e9ull, 0x0ull);
    c->eip = 0xad5f8bu; recomp_jump(c, 0x403923u); return;  /* 00ad5f8b JMP 0x403923 */
}
void fn_00ad5f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5f90u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad5f90 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5f93u, 5u, 0xff92d98be9ull, 0x0ull);
    c->eip = 0xad5f93u; recomp_jump(c, 0x403923u); return;  /* 00ad5f93 JMP 0x403923 */
}
void fn_00ad5f98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5f98u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad5f98 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad5f9bu, 5u, 0xff92d3f4e9ull, 0x0ull);
    c->eip = 0xad5f9bu; recomp_jump(c, 0x403394u); return;  /* 00ad5f9b JMP 0x403394 */
}
void fn_00ad5fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5fa0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad5fa0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad5fa3u, 5u, 0xff930337e9ull, 0x0ull);
    c->eip = 0xad5fa3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5fa3 JMP 0x4062df */
}
void fn_00ad5fa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5fa8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad5fa8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5fabu, 5u, 0xff92d973e9ull, 0x0ull);
    c->eip = 0xad5fabu; recomp_jump(c, 0x403923u); return;  /* 00ad5fab JMP 0x403923 */
}
void fn_00ad5fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5fb0u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad5fb0 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad5fb3u, 5u, 0xff92d3dce9ull, 0x0ull);
    c->eip = 0xad5fb3u; recomp_jump(c, 0x403394u); return;  /* 00ad5fb3 JMP 0x403394 */
}
void fn_00ad5fb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5fb8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad5fb8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad5fbbu, 5u, 0xff92d963e9ull, 0x0ull);
    c->eip = 0xad5fbbu; recomp_jump(c, 0x403923u); return;  /* 00ad5fbb JMP 0x403923 */
}
void fn_00ad5fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5fc0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad5fc0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5fc3u, 5u, 0xff92d95be9ull, 0x0ull);
    c->eip = 0xad5fc3u; recomp_jump(c, 0x403923u); return;  /* 00ad5fc3 JMP 0x403923 */
}
void fn_00ad5fc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5fc8u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad5fc8 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad5fcbu, 5u, 0xff92d3c4e9ull, 0x0ull);
    c->eip = 0xad5fcbu; recomp_jump(c, 0x403394u); return;  /* 00ad5fcb JMP 0x403394 */
}
void fn_00ad5fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5fd0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad5fd0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad5fd3u, 5u, 0xff9524c0e9ull, 0x0ull);
    c->eip = 0xad5fd3u; recomp_jump(c, 0x428498u); return;  /* 00ad5fd3 JMP 0x428498 */
}
void fn_00ad5fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5fd8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad5fd8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad5fdbu, 5u, 0xff92d943e9ull, 0x0ull);
    c->eip = 0xad5fdbu; recomp_jump(c, 0x403923u); return;  /* 00ad5fdb JMP 0x403923 */
}
void fn_00ad5fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5fe0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad5fe0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad5fe3u, 5u, 0xff9302f7e9ull, 0x0ull);
    c->eip = 0xad5fe3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad5fe3 JMP 0x4062df */
}
void fn_00ad5fe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5fe8u, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 00ad5fe8 MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad5febu, 5u, 0xff92d3a4e9ull, 0x0ull);
    c->eip = 0xad5febu; recomp_jump(c, 0x403394u); return;  /* 00ad5feb JMP 0x403394 */
}
void fn_00ad5ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5ff0u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad5ff0 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad5ff3u, 5u, 0xff92d92be9ull, 0x0ull);
    c->eip = 0xad5ff3u; recomp_jump(c, 0x403923u); return;  /* 00ad5ff3 JMP 0x403923 */
}
void fn_00ad5ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad5ff8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad5ff8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad5ffbu, 5u, 0xff92d923e9ull, 0x0ull);
    c->eip = 0xad5ffbu; recomp_jump(c, 0x403923u); return;  /* 00ad5ffb JMP 0x403923 */
}
void fn_00ad6000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6000u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad6000 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad6003u, 5u, 0xff9302d7e9ull, 0x0ull);
    c->eip = 0xad6003u; recomp_jump(c, 0x4062dfu); return;  /* 00ad6003 JMP 0x4062df */
}
void fn_00ad6008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6008u, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 00ad6008 MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad600bu, 5u, 0xff92d384e9ull, 0x0ull);
    c->eip = 0xad600bu; recomp_jump(c, 0x403394u); return;  /* 00ad600b JMP 0x403394 */
}
void fn_00ad6010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6010u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad6010 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad6013u, 5u, 0xff92d90be9ull, 0x0ull);
    c->eip = 0xad6013u; recomp_jump(c, 0x403923u); return;  /* 00ad6013 JMP 0x403923 */
}
void fn_00ad6018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6018u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad6018 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad601bu, 5u, 0xff92d903e9ull, 0x0ull);
    c->eip = 0xad601bu; recomp_jump(c, 0x403923u); return;  /* 00ad601b JMP 0x403923 */
}
void fn_00ad6020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6020u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad6020 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad6023u, 5u, 0xff9302b7e9ull, 0x0ull);
    c->eip = 0xad6023u; recomp_jump(c, 0x4062dfu); return;  /* 00ad6023 JMP 0x4062df */
}
void fn_00ad6028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6028u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad6028 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad602bu, 5u, 0xff92d364e9ull, 0x0ull);
    c->eip = 0xad602bu; recomp_jump(c, 0x403394u); return;  /* 00ad602b JMP 0x403394 */
}
void fn_00ad6030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6030u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad6030 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad6033u, 5u, 0xff952460e9ull, 0x0ull);
    c->eip = 0xad6033u; recomp_jump(c, 0x428498u); return;  /* 00ad6033 JMP 0x428498 */
}
void fn_00ad6038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6038u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ad6038 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ad603bu, 5u, 0xff93029fe9ull, 0x0ull);
    c->eip = 0xad603bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad603b JMP 0x4062df */
}
void fn_00ad6040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6040u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad6040 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad6043u, 5u, 0xff930297e9ull, 0x0ull);
    c->eip = 0xad6043u; recomp_jump(c, 0x4062dfu); return;  /* 00ad6043 JMP 0x4062df */
}
void fn_00ad6048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6048u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00ad6048 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad604bu, 5u, 0xff93028fe9ull, 0x0ull);
    c->eip = 0xad604bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad604b JMP 0x4062df */
}
void fn_00ad6050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6050u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad6050 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad6053u, 5u, 0xff92d8cbe9ull, 0x0ull);
    c->eip = 0xad6053u; recomp_jump(c, 0x403923u); return;  /* 00ad6053 JMP 0x403923 */
}
void fn_00ad6058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6058u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00ad6058 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad605bu, 5u, 0xff92d334e9ull, 0x0ull);
    c->eip = 0xad605bu; recomp_jump(c, 0x403394u); return;  /* 00ad605b JMP 0x403394 */
}
void fn_00ad6060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6060u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad6060 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad6063u, 5u, 0xff92d8bbe9ull, 0x0ull);
    c->eip = 0xad6063u; recomp_jump(c, 0x403923u); return;  /* 00ad6063 JMP 0x403923 */
}
void fn_00ad6068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6068u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad6068 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad606bu, 5u, 0xff92d8b3e9ull, 0x0ull);
    c->eip = 0xad606bu; recomp_jump(c, 0x403923u); return;  /* 00ad606b JMP 0x403923 */
}
void fn_00ad6070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6070u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00ad6070 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad6073u, 5u, 0xff92d31ce9ull, 0x0ull);
    c->eip = 0xad6073u; recomp_jump(c, 0x403394u); return;  /* 00ad6073 JMP 0x403394 */
}
void fn_00ad6078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6078u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad6078 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad607bu, 5u, 0xff93025fe9ull, 0x0ull);
    c->eip = 0xad607bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad607b JMP 0x4062df */
}
void fn_00ad6080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6080u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00ad6080 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad6083u, 5u, 0xff930257e9ull, 0x0ull);
    c->eip = 0xad6083u; recomp_jump(c, 0x4062dfu); return;  /* 00ad6083 JMP 0x4062df */
}
void fn_00ad6088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6088u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad6088 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad608bu, 5u, 0xff92d893e9ull, 0x0ull);
    c->eip = 0xad608bu; recomp_jump(c, 0x403923u); return;  /* 00ad608b JMP 0x403923 */
}
void fn_00ad6090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6090u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00ad6090 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad6093u, 5u, 0xff92d2fce9ull, 0x0ull);
    c->eip = 0xad6093u; recomp_jump(c, 0x403394u); return;  /* 00ad6093 JMP 0x403394 */
}
void fn_00ad6098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6098u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad6098 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad609bu, 5u, 0xff92d883e9ull, 0x0ull);
    c->eip = 0xad609bu; recomp_jump(c, 0x403923u); return;  /* 00ad609b JMP 0x403923 */
}
void fn_00ad60a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad60a0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad60a0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad60a3u, 5u, 0xff92d87be9ull, 0x0ull);
    c->eip = 0xad60a3u; recomp_jump(c, 0x403923u); return;  /* 00ad60a3 JMP 0x403923 */
}
void fn_00ad60a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad60a8u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad60a8 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad60abu, 5u, 0xff92d2e4e9ull, 0x0ull);
    c->eip = 0xad60abu; recomp_jump(c, 0x403394u); return;  /* 00ad60ab JMP 0x403394 */
}
void fn_00ad60b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad60b0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad60b0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad60b3u, 5u, 0xff930227e9ull, 0x0ull);
    c->eip = 0xad60b3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad60b3 JMP 0x4062df */
}
void fn_00ad60b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad60b8u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00ad60b8 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad60bbu, 5u, 0xff93021fe9ull, 0x0ull);
    c->eip = 0xad60bbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad60bb JMP 0x4062df */
}
void fn_00ad60c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad60c0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad60c0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad60c3u, 5u, 0xff92d85be9ull, 0x0ull);
    c->eip = 0xad60c3u; recomp_jump(c, 0x403923u); return;  /* 00ad60c3 JMP 0x403923 */
}
void fn_00ad60c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad60c8u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00ad60c8 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad60cbu, 5u, 0xff92d2c4e9ull, 0x0ull);
    c->eip = 0xad60cbu; recomp_jump(c, 0x403394u); return;  /* 00ad60cb JMP 0x403394 */
}
void fn_00ad60d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad60d0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad60d0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad60d3u, 5u, 0xff92d84be9ull, 0x0ull);
    c->eip = 0xad60d3u; recomp_jump(c, 0x403923u); return;  /* 00ad60d3 JMP 0x403923 */
}
void fn_00ad60d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad60d8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad60d8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad60dbu, 5u, 0xff92d843e9ull, 0x0ull);
    c->eip = 0xad60dbu; recomp_jump(c, 0x403923u); return;  /* 00ad60db JMP 0x403923 */
}
void fn_00ad60e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad60e0u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00ad60e0 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad60e3u, 5u, 0xff92d2ace9ull, 0x0ull);
    c->eip = 0xad60e3u; recomp_jump(c, 0x403394u); return;  /* 00ad60e3 JMP 0x403394 */
}
void fn_00ad60e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad60e8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad60e8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad60ebu, 5u, 0xff9301efe9ull, 0x0ull);
    c->eip = 0xad60ebu; recomp_jump(c, 0x4062dfu); return;  /* 00ad60eb JMP 0x4062df */
}
void fn_00ad60f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad60f0u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00ad60f0 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad60f3u, 5u, 0xff9301e7e9ull, 0x0ull);
    c->eip = 0xad60f3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad60f3 JMP 0x4062df */
}
void fn_00ad60f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad60f8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad60f8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad60fbu, 5u, 0xff92d823e9ull, 0x0ull);
    c->eip = 0xad60fbu; recomp_jump(c, 0x403923u); return;  /* 00ad60fb JMP 0x403923 */
}
void fn_00ad6100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6100u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00ad6100 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad6103u, 5u, 0xff92d28ce9ull, 0x0ull);
    c->eip = 0xad6103u; recomp_jump(c, 0x403394u); return;  /* 00ad6103 JMP 0x403394 */
}
void fn_00ad6108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6108u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad6108 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad610bu, 5u, 0xff92d813e9ull, 0x0ull);
    c->eip = 0xad610bu; recomp_jump(c, 0x403923u); return;  /* 00ad610b JMP 0x403923 */
}
void fn_00ad6110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6110u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad6110 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad6113u, 5u, 0xff92d80be9ull, 0x0ull);
    c->eip = 0xad6113u; recomp_jump(c, 0x403923u); return;  /* 00ad6113 JMP 0x403923 */
}
void fn_00ad6118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6118u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00ad6118 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad611bu, 5u, 0xff92d274e9ull, 0x0ull);
    c->eip = 0xad611bu; recomp_jump(c, 0x403394u); return;  /* 00ad611b JMP 0x403394 */
}
void fn_00ad6120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6120u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad6120 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad6123u, 5u, 0xff9301b7e9ull, 0x0ull);
    c->eip = 0xad6123u; recomp_jump(c, 0x4062dfu); return;  /* 00ad6123 JMP 0x4062df */
}
void fn_00ad6128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6128u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00ad6128 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad612bu, 5u, 0xff9301afe9ull, 0x0ull);
    c->eip = 0xad612bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad612b JMP 0x4062df */
}
void fn_00ad6130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6130u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad6130 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad6133u, 5u, 0xff92d7ebe9ull, 0x0ull);
    c->eip = 0xad6133u; recomp_jump(c, 0x403923u); return;  /* 00ad6133 JMP 0x403923 */
}
void fn_00ad6138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6138u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00ad6138 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad613bu, 5u, 0xff92d254e9ull, 0x0ull);
    c->eip = 0xad613bu; recomp_jump(c, 0x403394u); return;  /* 00ad613b JMP 0x403394 */
}
void fn_00ad6140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6140u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad6140 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad6143u, 5u, 0xff92d7dbe9ull, 0x0ull);
    c->eip = 0xad6143u; recomp_jump(c, 0x403923u); return;  /* 00ad6143 JMP 0x403923 */
}
void fn_00ad6148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6148u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad6148 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad614bu, 5u, 0xff92d7d3e9ull, 0x0ull);
    c->eip = 0xad614bu; recomp_jump(c, 0x403923u); return;  /* 00ad614b JMP 0x403923 */
}
void fn_00ad6150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6150u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00ad6150 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad6153u, 5u, 0xff92d23ce9ull, 0x0ull);
    c->eip = 0xad6153u; recomp_jump(c, 0x403394u); return;  /* 00ad6153 JMP 0x403394 */
}
void fn_00ad6158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6158u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad6158 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad615bu, 5u, 0xff93017fe9ull, 0x0ull);
    c->eip = 0xad615bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad615b JMP 0x4062df */
}
void fn_00ad6160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6160u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00ad6160 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad6163u, 5u, 0xff930177e9ull, 0x0ull);
    c->eip = 0xad6163u; recomp_jump(c, 0x4062dfu); return;  /* 00ad6163 JMP 0x4062df */
}
void fn_00ad6168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6168u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad6168 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad616bu, 5u, 0xff92d7b3e9ull, 0x0ull);
    c->eip = 0xad616bu; recomp_jump(c, 0x403923u); return;  /* 00ad616b JMP 0x403923 */
}
void fn_00ad6170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6170u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00ad6170 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad6173u, 5u, 0xff92d21ce9ull, 0x0ull);
    c->eip = 0xad6173u; recomp_jump(c, 0x403394u); return;  /* 00ad6173 JMP 0x403394 */
}
void fn_00ad6178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6178u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad6178 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad617bu, 5u, 0xff92d7a3e9ull, 0x0ull);
    c->eip = 0xad617bu; recomp_jump(c, 0x403923u); return;  /* 00ad617b JMP 0x403923 */
}
void fn_00ad6180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6180u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad6180 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad6183u, 5u, 0xff92d79be9ull, 0x0ull);
    c->eip = 0xad6183u; recomp_jump(c, 0x403923u); return;  /* 00ad6183 JMP 0x403923 */
}
void fn_00ad6188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6188u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad6188 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad618bu, 5u, 0xff92d204e9ull, 0x0ull);
    c->eip = 0xad618bu; recomp_jump(c, 0x403394u); return;  /* 00ad618b JMP 0x403394 */
}
void fn_00ad6190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6190u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad6190 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad6193u, 5u, 0xff930147e9ull, 0x0ull);
    c->eip = 0xad6193u; recomp_jump(c, 0x4062dfu); return;  /* 00ad6193 JMP 0x4062df */
}
void fn_00ad6198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6198u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00ad6198 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad619bu, 5u, 0xff93013fe9ull, 0x0ull);
    c->eip = 0xad619bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad619b JMP 0x4062df */
}
void fn_00ad61a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad61a0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad61a0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad61a3u, 5u, 0xff92d77be9ull, 0x0ull);
    c->eip = 0xad61a3u; recomp_jump(c, 0x403923u); return;  /* 00ad61a3 JMP 0x403923 */
}
void fn_00ad61a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad61a8u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00ad61a8 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad61abu, 5u, 0xff92d1e4e9ull, 0x0ull);
    c->eip = 0xad61abu; recomp_jump(c, 0x403394u); return;  /* 00ad61ab JMP 0x403394 */
}
void fn_00ad61b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad61b0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad61b0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad61b3u, 5u, 0xff92d76be9ull, 0x0ull);
    c->eip = 0xad61b3u; recomp_jump(c, 0x403923u); return;  /* 00ad61b3 JMP 0x403923 */
}
void fn_00ad61b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad61b8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad61b8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad61bbu, 5u, 0xff92d763e9ull, 0x0ull);
    c->eip = 0xad61bbu; recomp_jump(c, 0x403923u); return;  /* 00ad61bb JMP 0x403923 */
}
void fn_00ad61c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad61c0u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00ad61c0 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad61c3u, 5u, 0xff92d1cce9ull, 0x0ull);
    c->eip = 0xad61c3u; recomp_jump(c, 0x403394u); return;  /* 00ad61c3 JMP 0x403394 */
}
void fn_00ad61c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad61c8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad61c8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad61cbu, 5u, 0xff92d753e9ull, 0x0ull);
    c->eip = 0xad61cbu; recomp_jump(c, 0x403923u); return;  /* 00ad61cb JMP 0x403923 */
}
void fn_00ad61d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad61d0u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00ad61d0 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad61d3u, 5u, 0xff92d1bce9ull, 0x0ull);
    c->eip = 0xad61d3u; recomp_jump(c, 0x403394u); return;  /* 00ad61d3 JMP 0x403394 */
}
void fn_00ad61d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad61d8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad61d8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad61dbu, 5u, 0xff92d743e9ull, 0x0ull);
    c->eip = 0xad61dbu; recomp_jump(c, 0x403923u); return;  /* 00ad61db JMP 0x403923 */
}
void fn_00ad61e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad61e0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad61e0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad61e3u, 5u, 0xff92d73be9ull, 0x0ull);
    c->eip = 0xad61e3u; recomp_jump(c, 0x403923u); return;  /* 00ad61e3 JMP 0x403923 */
}
void fn_00ad61e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad61e8u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00ad61e8 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad61ebu, 5u, 0xff92d1a4e9ull, 0x0ull);
    c->eip = 0xad61ebu; recomp_jump(c, 0x403394u); return;  /* 00ad61eb JMP 0x403394 */
}
void fn_00ad61fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad61fcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad61fc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad61ffu, 5u, 0xff96ed8be9ull, 0x0ull);
    c->eip = 0xad61ffu; recomp_jump(c, 0x444f8fu); return;  /* 00ad61ff JMP 0x444f8f */
}
void fn_00ad6204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6204u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad6204 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad6207u, 5u, 0xffa659fde9ull, 0x0ull);
    c->eip = 0xad6207u; recomp_jump(c, 0x53bc09u); return;  /* 00ad6207 JMP 0x53bc09 */
}
void fn_00ad620c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad620cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad620c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad620fu, 5u, 0xff9300cbe9ull, 0x0ull);
    c->eip = 0xad620fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad620f JMP 0x4062df */
}
void fn_00ad6214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6214u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad6214 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad6217u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ad6217 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad621au, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad621a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad621cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad622a; }  /* 00ad621c JE 0xad622a */
    s3_instruction(c, 0x00ad6222u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad6222 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad6225u, 5u, 0xff96ed65e9ull, 0x0ull);
    c->eip = 0xad6225u; recomp_jump(c, 0x444f8fu); return;  /* 00ad6225 JMP 0x444f8f */
L_00ad622a: ;
    s3_instruction(c, 0x00ad622au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad622a RET */
}
void fn_00ad6238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6238u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6238 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad623bu, 5u, 0xffe23afbe9ull, 0x0ull);
    c->eip = 0xad623bu; recomp_jump(c, 0x8f9d3bu); return;  /* 00ad623b JMP 0x8f9d3b */
}
void fn_00ad6240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6240u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad6240 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad6243u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ad6243 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00ad6246u, 5u, 0xff930094e9ull, 0x0ull);
    c->eip = 0xad6246u; recomp_jump(c, 0x4062dfu); return;  /* 00ad6246 JMP 0x4062df */
}
void fn_00ad6258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6258u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad6258 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad625bu, 5u, 0xff92cf2be9ull, 0x0ull);
    c->eip = 0xad625bu; recomp_jump(c, 0x40318bu); return;  /* 00ad625b JMP 0x40318b */
}
void fn_00ad626c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad626cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad626c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad626fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ad626f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ad6272u, 5u, 0xfff081c1e9ull, 0x0ull);
    c->eip = 0xad6272u; recomp_jump(c, 0x9de438u); return;  /* 00ad6272 JMP 0x9de438 */
}
void fn_00ad6277(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6277u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6277 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad627au, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ad627a ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ad627du, 5u, 0xffe2ea96e9ull, 0x0ull);
    c->eip = 0xad627du; recomp_jump(c, 0x904d18u); return;  /* 00ad627d JMP 0x904d18 */
}
void fn_00ad6282(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6282u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6282 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6285u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ad6285 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ad6288u, 5u, 0xff95226de9ull, 0x0ull);
    c->eip = 0xad6288u; recomp_jump(c, 0x4284fau); return;  /* 00ad6288 JMP 0x4284fa */
}
void fn_00ad628d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad628du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad628d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6290u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ad6290 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00ad6293u, 5u, 0xff952262e9ull, 0x0ull);
    c->eip = 0xad6293u; recomp_jump(c, 0x4284fau); return;  /* 00ad6293 JMP 0x4284fa */
}
void fn_00ad6298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6298u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6298 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad629bu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ad629b ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ad629eu, 5u, 0xff9522efe9ull, 0x0ull);
    c->eip = 0xad629eu; recomp_jump(c, 0x428592u); return;  /* 00ad629e JMP 0x428592 */
}
void fn_00ad62a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad62a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad62a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad62a6u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ad62a6 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ad62acu, 5u, 0xff980f63e9ull, 0x0ull);
    c->eip = 0xad62acu; recomp_jump(c, 0x457214u); return;  /* 00ad62ac JMP 0x457214 */
}
void fn_00ad62b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad62b1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad62b1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad62b4u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ad62b4 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ad62bau, 5u, 0xffe108e4e9ull, 0x0ull);
    c->eip = 0xad62bau; recomp_jump(c, 0x8e6ba3u); return;  /* 00ad62ba JMP 0x8e6ba3 */
}
void fn_00ad62cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad62ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad62cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad62cfu, 5u, 0xfff08164e9ull, 0x0ull);
    c->eip = 0xad62cfu; recomp_jump(c, 0x9de438u); return;  /* 00ad62cf JMP 0x9de438 */
}
void fn_00ad62d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad62d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad62d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad62d7u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ad62d7 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ad62dau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad62da MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad62ddu, 3u, 0x64c083ull, 0x0ull);
    {   /* 00ad62dd ADD EAX,0x64 */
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
    s3_instruction(c, 0x00ad62e0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ad62e0 NEG ECX */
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
    s3_instruction(c, 0x00ad62e2u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ad62e2 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ad62e4u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ad62e4 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad62e6u, 5u, 0xffe2ea2de9ull, 0x0ull);
    c->eip = 0xad62e6u; recomp_jump(c, 0x904d18u); return;  /* 00ad62e6 JMP 0x904d18 */
}
void fn_00ad62eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad62ebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad62eb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad62eeu, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ad62ee ADD ECX,0x64 */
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
    s3_instruction(c, 0x00ad62f1u, 5u, 0xff952204e9ull, 0x0ull);
    c->eip = 0xad62f1u; recomp_jump(c, 0x4284fau); return;  /* 00ad62f1 JMP 0x4284fa */
}
void fn_00ad62f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad62f6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad62f6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad62f9u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ad62f9 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ad62fcu, 5u, 0xff9521f9e9ull, 0x0ull);
    c->eip = 0xad62fcu; recomp_jump(c, 0x4284fau); return;  /* 00ad62fc JMP 0x4284fa */
}
void fn_00ad6301(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6301u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6301 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6304u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ad6304 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00ad6307u, 5u, 0xff952286e9ull, 0x0ull);
    c->eip = 0xad6307u; recomp_jump(c, 0x428592u); return;  /* 00ad6307 JMP 0x428592 */
}
void fn_00ad630c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad630cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad630c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad630fu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ad630f ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ad6312u, 5u, 0xff980efde9ull, 0x0ull);
    c->eip = 0xad6312u; recomp_jump(c, 0x457214u); return;  /* 00ad6312 JMP 0x457214 */
}
void fn_00ad6324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6324u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad6324 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad6327u, 5u, 0xff94f811e9ull, 0x0ull);
    c->eip = 0xad6327u; recomp_jump(c, 0x425b3du); return;  /* 00ad6327 JMP 0x425b3d */
}
void fn_00ad632c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad632cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad632c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad632fu, 5u, 0xff92c32ae9ull, 0x0ull);
    c->eip = 0xad632fu; recomp_jump(c, 0x40265eu); return;  /* 00ad632f JMP 0x40265e */
}
void fn_00ad6334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6334u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad6334 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6337u, 5u, 0xff92c2d6e8ull, 0x0ull);
    {   /* 00ad6337 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad633cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad633cu);
    s3_instruction(c, 0x00ad633cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad633c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad633du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad633d RET */
}
void fn_00ad633e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad633eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad633e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6341u, 5u, 0xff92c318e9ull, 0x0ull);
    c->eip = 0xad6341u; recomp_jump(c, 0x40265eu); return;  /* 00ad6341 JMP 0x40265e */
}
void fn_00ad6346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6346u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad6346 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6349u, 5u, 0xff92c2c4e8ull, 0x0ull);
    {   /* 00ad6349 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad634eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad634eu);
    s3_instruction(c, 0x00ad634eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad634e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad634fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad634f RET */
}
void fn_00ad6350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6350u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad6350 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6353u, 5u, 0xff92c2bae8ull, 0x0ull);
    {   /* 00ad6353 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6358u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad6358u);
    s3_instruction(c, 0x00ad6358u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad6358 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad6359u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6359 RET */
}
void fn_00ad635a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad635au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad635a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad635du, 5u, 0xff93e264e9ull, 0x0ull);
    c->eip = 0xad635du; recomp_jump(c, 0x4145c6u); return;  /* 00ad635d JMP 0x4145c6 */
}
void fn_00ad6362(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6362u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad6362 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad6365u, 5u, 0xff92d5b9e9ull, 0x0ull);
    c->eip = 0xad6365u; recomp_jump(c, 0x403923u); return;  /* 00ad6365 JMP 0x403923 */
}
void fn_00ad636a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad636au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad636a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad636du, 5u, 0xff93e254e9ull, 0x0ull);
    c->eip = 0xad636du; recomp_jump(c, 0x4145c6u); return;  /* 00ad636d JMP 0x4145c6 */
}
void fn_00ad6372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6372u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad6372 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6375u, 5u, 0xff93e24ce9ull, 0x0ull);
    c->eip = 0xad6375u; recomp_jump(c, 0x4145c6u); return;  /* 00ad6375 JMP 0x4145c6 */
}
void fn_00ad6384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6384u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad6384 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad6387u, 5u, 0xff93e1dde9ull, 0x0ull);
    c->eip = 0xad6387u; recomp_jump(c, 0x414569u); return;  /* 00ad6387 JMP 0x414569 */
}
void fn_00ad638c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad638cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad638c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad638fu, 5u, 0xff92d58fe9ull, 0x0ull);
    c->eip = 0xad638fu; recomp_jump(c, 0x403923u); return;  /* 00ad638f JMP 0x403923 */
}
void fn_00ad6394(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6394u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad6394 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad6397u, 5u, 0xff92d587e9ull, 0x0ull);
    c->eip = 0xad6397u; recomp_jump(c, 0x403923u); return;  /* 00ad6397 JMP 0x403923 */
}
void fn_00ad639c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad639cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad639c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad639fu, 5u, 0xff9520f4e9ull, 0x0ull);
    c->eip = 0xad639fu; recomp_jump(c, 0x428498u); return;  /* 00ad639f JMP 0x428498 */
}
void fn_00ad63a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad63a4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad63a4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad63a7u, 5u, 0xff92ff33e9ull, 0x0ull);
    c->eip = 0xad63a7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad63a7 JMP 0x4062df */
}
void fn_00ad63ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad63acu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad63ac MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad63afu, 5u, 0xff92cfe0e9ull, 0x0ull);
    c->eip = 0xad63afu; recomp_jump(c, 0x403394u); return;  /* 00ad63af JMP 0x403394 */
}
void fn_00ad63c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad63c0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad63c0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad63c3u, 5u, 0xff951e66e9ull, 0x0ull);
    c->eip = 0xad63c3u; recomp_jump(c, 0x42822eu); return;  /* 00ad63c3 JMP 0x42822e */
}
void fn_00ad63d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad63d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad63d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad63d7u, 5u, 0xff92ff03e9ull, 0x0ull);
    c->eip = 0xad63d7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad63d7 JMP 0x4062df */
}
void fn_00ad63dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad63dcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad63dc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad63dfu, 5u, 0xffb05d09e9ull, 0x0ull);
    c->eip = 0xad63dfu; recomp_jump(c, 0x5dc0edu); return;  /* 00ad63df JMP 0x5dc0ed */
}
void fn_00ad63f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad63f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad63f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad63f3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ad63f3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ad63f6u, 5u, 0xffe55e77e9ull, 0x0ull);
    c->eip = 0xad63f6u; recomp_jump(c, 0x92c272u); return;  /* 00ad63f6 JMP 0x92c272 */
}
void fn_00ad63fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad63fbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad63fb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad63feu, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ad63fe ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ad6404u, 5u, 0xffe2e917e9ull, 0x0ull);
    c->eip = 0xad6404u; recomp_jump(c, 0x904d20u); return;  /* 00ad6404 JMP 0x904d20 */
}
void fn_00ad6409(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6409u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6409 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad640cu, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ad640c ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ad6412u, 5u, 0xff9520e3e9ull, 0x0ull);
    c->eip = 0xad6412u; recomp_jump(c, 0x4284fau); return;  /* 00ad6412 JMP 0x4284fa */
}
void fn_00ad6417(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6417u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6417 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad641au, 6u, 0x5b8c181ull, 0x0ull);
    {   /* 00ad641a ADD ECX,0x5b8 */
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
    s3_instruction(c, 0x00ad6420u, 5u, 0xff99d52ce9ull, 0x0ull);
    c->eip = 0xad6420u; recomp_jump(c, 0x473951u); return;  /* 00ad6420 JMP 0x473951 */
}
void fn_00ad6425(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6425u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6425 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6428u, 6u, 0x5c0c181ull, 0x0ull);
    {   /* 00ad6428 ADD ECX,0x5c0 */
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
    s3_instruction(c, 0x00ad642eu, 5u, 0xffe2e8f5e9ull, 0x0ull);
    c->eip = 0xad642eu; recomp_jump(c, 0x904d28u); return;  /* 00ad642e JMP 0x904d28 */
}
void fn_00ad6440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6440u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6440 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6443u, 5u, 0xffe55e2ae9ull, 0x0ull);
    c->eip = 0xad6443u; recomp_jump(c, 0x92c272u); return;  /* 00ad6443 JMP 0x92c272 */
}
void fn_00ad6448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6448u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6448 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad644bu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ad644b SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ad644eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad644e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6451u, 5u, 0x5a805ull, 0x0ull);
    {   /* 00ad6451 ADD EAX,0x5a8 */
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
    s3_instruction(c, 0x00ad6456u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ad6456 NEG ECX */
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
    s3_instruction(c, 0x00ad6458u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ad6458 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ad645au, 2u, 0xc823ull, 0x0ull);
    {   /* 00ad645a AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad645cu, 5u, 0xffe2e8bfe9ull, 0x0ull);
    c->eip = 0xad645cu; recomp_jump(c, 0x904d20u); return;  /* 00ad645c JMP 0x904d20 */
}
void fn_00ad6461(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6461u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6461 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6464u, 6u, 0x5a8c181ull, 0x0ull);
    {   /* 00ad6464 ADD ECX,0x5a8 */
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
    s3_instruction(c, 0x00ad646au, 5u, 0xff95208be9ull, 0x0ull);
    c->eip = 0xad646au; recomp_jump(c, 0x4284fau); return;  /* 00ad646a JMP 0x4284fa */
}
void fn_00ad646f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad646fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad646f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6472u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ad6472 ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ad6478u, 5u, 0xff99d4d4e9ull, 0x0ull);
    c->eip = 0xad6478u; recomp_jump(c, 0x473951u); return;  /* 00ad6478 JMP 0x473951 */
}
void fn_00ad6488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6488u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad6488 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad648bu, 5u, 0xff94f6ade9ull, 0x0ull);
    c->eip = 0xad648bu; recomp_jump(c, 0x425b3du); return;  /* 00ad648b JMP 0x425b3d */
}
void fn_00ad6490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6490u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad6490 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6493u, 5u, 0xff92c1c6e9ull, 0x0ull);
    c->eip = 0xad6493u; recomp_jump(c, 0x40265eu); return;  /* 00ad6493 JMP 0x40265e */
}
void fn_00ad6498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6498u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ad6498 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad649bu, 5u, 0xff92c172e8ull, 0x0ull);
    {   /* 00ad649b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad64a0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad64a0u);
    s3_instruction(c, 0x00ad64a0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad64a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad64a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad64a1 RET */
}
void fn_00ad64a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad64a2u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad64a2 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad64a5u, 5u, 0xff99b6ace9ull, 0x0ull);
    c->eip = 0xad64a5u; recomp_jump(c, 0x471b56u); return;  /* 00ad64a5 JMP 0x471b56 */
}
void fn_00ad64aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad64aau, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ad64aa PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad64adu, 5u, 0xff92c160e8ull, 0x0ull);
    {   /* 00ad64ad CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad64b2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad64b2u);
    s3_instruction(c, 0x00ad64b2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad64b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad64b3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad64b3 RET */
}
void fn_00ad64c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad64c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad64c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad64c3u, 5u, 0xff92fe17e9ull, 0x0ull);
    c->eip = 0xad64c3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad64c3 JMP 0x4062df */
}
void fn_00ad64d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad64d4u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ad64d4 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad64d7u, 5u, 0xff92c136e8ull, 0x0ull);
    {   /* 00ad64d7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad64dcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad64dcu);
    s3_instruction(c, 0x00ad64dcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad64dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad64ddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad64dd RET */
}
void fn_00ad64de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad64deu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad64de MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad64e1u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ad64e1 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad64e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad64e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad64e6u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad64f4; }  /* 00ad64e6 JE 0xad64f4 */
    s3_instruction(c, 0x00ad64ecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad64ec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad64efu, 5u, 0xff92fdebe9ull, 0x0ull);
    c->eip = 0xad64efu; recomp_jump(c, 0x4062dfu); return;  /* 00ad64ef JMP 0x4062df */
L_00ad64f4: ;
    s3_instruction(c, 0x00ad64f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad64f4 RET */
}
void fn_00ad6500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6500u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad6500 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad6503u, 5u, 0xff92fdd7e9ull, 0x0ull);
    c->eip = 0xad6503u; recomp_jump(c, 0x4062dfu); return;  /* 00ad6503 JMP 0x4062df */
}
void fn_00ad6514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6514u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad6514 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad6517u, 5u, 0xff94f621e9ull, 0x0ull);
    c->eip = 0xad6517u; recomp_jump(c, 0x425b3du); return;  /* 00ad6517 JMP 0x425b3d */
}
void fn_00ad651c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad651cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad651c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad651fu, 5u, 0xff92c13ae9ull, 0x0ull);
    c->eip = 0xad651fu; recomp_jump(c, 0x40265eu); return;  /* 00ad651f JMP 0x40265e */
}
void fn_00ad6524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6524u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad6524 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6527u, 5u, 0xff92c0e6e8ull, 0x0ull);
    {   /* 00ad6527 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad652cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad652cu);
    s3_instruction(c, 0x00ad652cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad652c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad652du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad652d RET */
}
void fn_00ad652e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad652eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad652e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6531u, 5u, 0xff92c128e9ull, 0x0ull);
    c->eip = 0xad6531u; recomp_jump(c, 0x40265eu); return;  /* 00ad6531 JMP 0x40265e */
}
void fn_00ad6536(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6536u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad6536 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6539u, 5u, 0xff92c0d4e8ull, 0x0ull);
    {   /* 00ad6539 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad653eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad653eu);
    s3_instruction(c, 0x00ad653eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad653e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad653fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad653f RET */
}
void fn_00ad6540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6540u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad6540 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6543u, 5u, 0xff92c116e9ull, 0x0ull);
    c->eip = 0xad6543u; recomp_jump(c, 0x40265eu); return;  /* 00ad6543 JMP 0x40265e */
}
void fn_00ad6548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6548u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad6548 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad654bu, 5u, 0xff92c0c2e8ull, 0x0ull);
    {   /* 00ad654b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6550u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad6550u);
    s3_instruction(c, 0x00ad6550u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad6550 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad6551u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6551 RET */
}
void fn_00ad6552(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6552u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad6552 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6555u, 5u, 0xff92c104e9ull, 0x0ull);
    c->eip = 0xad6555u; recomp_jump(c, 0x40265eu); return;  /* 00ad6555 JMP 0x40265e */
}
void fn_00ad655a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad655au, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad655a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad655du, 5u, 0xff92c0b0e8ull, 0x0ull);
    {   /* 00ad655d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6562u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad6562u);
    s3_instruction(c, 0x00ad6562u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad6562 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad6563u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6563 RET */
}
void fn_00ad6564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6564u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad6564 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6567u, 5u, 0xff92c0a6e8ull, 0x0ull);
    {   /* 00ad6567 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad656cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad656cu);
    s3_instruction(c, 0x00ad656cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad656c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad656du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad656d RET */
}
void fn_00ad656e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad656eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad656e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6571u, 5u, 0xff93e050e9ull, 0x0ull);
    c->eip = 0xad6571u; recomp_jump(c, 0x4145c6u); return;  /* 00ad6571 JMP 0x4145c6 */
}
void fn_00ad6576(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6576u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad6576 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad6579u, 5u, 0xff92d3a5e9ull, 0x0ull);
    c->eip = 0xad6579u; recomp_jump(c, 0x403923u); return;  /* 00ad6579 JMP 0x403923 */
}
void fn_00ad657e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad657eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad657e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad6581u, 5u, 0xff93e040e9ull, 0x0ull);
    c->eip = 0xad6581u; recomp_jump(c, 0x4145c6u); return;  /* 00ad6581 JMP 0x4145c6 */
}
void fn_00ad6586(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6586u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad6586 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6589u, 5u, 0xff93e038e9ull, 0x0ull);
    c->eip = 0xad6589u; recomp_jump(c, 0x4145c6u); return;  /* 00ad6589 JMP 0x4145c6 */
}
void fn_00ad6598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6598u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad6598 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad659bu, 5u, 0xff93dfc9e9ull, 0x0ull);
    c->eip = 0xad659bu; recomp_jump(c, 0x414569u); return;  /* 00ad659b JMP 0x414569 */
}
void fn_00ad65a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad65a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad65a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad65a3u, 5u, 0xff92fd37e9ull, 0x0ull);
    c->eip = 0xad65a3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad65a3 JMP 0x4062df */
}
void fn_00ad65a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad65a8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad65a8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad65abu, 5u, 0xff92fd2fe9ull, 0x0ull);
    c->eip = 0xad65abu; recomp_jump(c, 0x4062dfu); return;  /* 00ad65ab JMP 0x4062df */
}
void fn_00ad65b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad65b0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad65b0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad65b3u, 5u, 0xff92fd27e9ull, 0x0ull);
    c->eip = 0xad65b3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad65b3 JMP 0x4062df */
}
void fn_00ad65b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad65b8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad65b8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad65bbu, 5u, 0xff92d363e9ull, 0x0ull);
    c->eip = 0xad65bbu; recomp_jump(c, 0x403923u); return;  /* 00ad65bb JMP 0x403923 */
}
void fn_00ad65c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad65c0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad65c0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad65c3u, 5u, 0xff92d35be9ull, 0x0ull);
    c->eip = 0xad65c3u; recomp_jump(c, 0x403923u); return;  /* 00ad65c3 JMP 0x403923 */
}
void fn_00ad65c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad65c8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad65c8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad65cbu, 5u, 0xff951ec8e9ull, 0x0ull);
    c->eip = 0xad65cbu; recomp_jump(c, 0x428498u); return;  /* 00ad65cb JMP 0x428498 */
}
void fn_00ad65d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad65d0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad65d0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad65d3u, 5u, 0xff92cdbce9ull, 0x0ull);
    c->eip = 0xad65d3u; recomp_jump(c, 0x403394u); return;  /* 00ad65d3 JMP 0x403394 */
}
void fn_00ad65e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad65e4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ad65e4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad65e7u, 5u, 0xff92c026e8ull, 0x0ull);
    {   /* 00ad65e7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad65ecu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad65ecu);
    s3_instruction(c, 0x00ad65ecu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad65ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad65edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad65ed RET */
}
void fn_00ad65f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad65f8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad65f8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad65fbu, 5u, 0xff92fcdfe9ull, 0x0ull);
    c->eip = 0xad65fbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad65fb JMP 0x4062df */
}
void fn_00ad6600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6600u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad6600 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6603u, 5u, 0xff92fcd7e9ull, 0x0ull);
    c->eip = 0xad6603u; recomp_jump(c, 0x4062dfu); return;  /* 00ad6603 JMP 0x4062df */
}
void fn_00ad6608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6608u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad6608 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad660bu, 5u, 0xff92fccfe9ull, 0x0ull);
    c->eip = 0xad660bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad660b JMP 0x4062df */
}
void fn_00ad6610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6610u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad6610 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6613u, 5u, 0xff92fcc7e9ull, 0x0ull);
    c->eip = 0xad6613u; recomp_jump(c, 0x4062dfu); return;  /* 00ad6613 JMP 0x4062df */
}
void fn_00ad6624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6624u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad6624 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad6627u, 5u, 0xff94f511e9ull, 0x0ull);
    c->eip = 0xad6627u; recomp_jump(c, 0x425b3du); return;  /* 00ad6627 JMP 0x425b3d */
}
void fn_00ad662c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad662cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad662c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad662fu, 5u, 0xff92c02ae9ull, 0x0ull);
    c->eip = 0xad662fu; recomp_jump(c, 0x40265eu); return;  /* 00ad662f JMP 0x40265e */
}
void fn_00ad6634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6634u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad6634 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6637u, 5u, 0xff92bfd6e8ull, 0x0ull);
    {   /* 00ad6637 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad663cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad663cu);
    s3_instruction(c, 0x00ad663cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad663c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad663du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad663d RET */
}
void fn_00ad663e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad663eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad663e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6641u, 5u, 0xff92bfcce8ull, 0x0ull);
    {   /* 00ad6641 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6646u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad6646u);
    s3_instruction(c, 0x00ad6646u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad6646 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad6647u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6647 RET */
}
void fn_00ad6648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6648u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad6648 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad664bu, 5u, 0xff93df76e9ull, 0x0ull);
    c->eip = 0xad664bu; recomp_jump(c, 0x4145c6u); return;  /* 00ad664b JMP 0x4145c6 */
}
void fn_00ad6650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6650u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad6650 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad6653u, 5u, 0xff92d2cbe9ull, 0x0ull);
    c->eip = 0xad6653u; recomp_jump(c, 0x403923u); return;  /* 00ad6653 JMP 0x403923 */
}
void fn_00ad6658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6658u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad6658 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad665bu, 5u, 0xff93df66e9ull, 0x0ull);
    c->eip = 0xad665bu; recomp_jump(c, 0x4145c6u); return;  /* 00ad665b JMP 0x4145c6 */
}
void fn_00ad6660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6660u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad6660 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6663u, 5u, 0xff93df5ee9ull, 0x0ull);
    c->eip = 0xad6663u; recomp_jump(c, 0x4145c6u); return;  /* 00ad6663 JMP 0x4145c6 */
}
void fn_00ad6674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6674u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad6674 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6677u, 5u, 0xff93deede9ull, 0x0ull);
    c->eip = 0xad6677u; recomp_jump(c, 0x414569u); return;  /* 00ad6677 JMP 0x414569 */
}
void fn_00ad667c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad667cu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad667c LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad6682u, 5u, 0xff92d29ce9ull, 0x0ull);
    c->eip = 0xad6682u; recomp_jump(c, 0x403923u); return;  /* 00ad6682 JMP 0x403923 */
}
void fn_00ad6687(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6687u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ad6687 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ad668du, 5u, 0xff92d291e9ull, 0x0ull);
    c->eip = 0xad668du; recomp_jump(c, 0x403923u); return;  /* 00ad668d JMP 0x403923 */
}
void fn_00ad6692(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6692u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad6692 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad6695u, 5u, 0xff92ccfae9ull, 0x0ull);
    c->eip = 0xad6695u; recomp_jump(c, 0x403394u); return;  /* 00ad6695 JMP 0x403394 */
}
void fn_00ad669a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad669au, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ad669a LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ad66a0u, 5u, 0xff92d27ee9ull, 0x0ull);
    c->eip = 0xad66a0u; recomp_jump(c, 0x403923u); return;  /* 00ad66a0 JMP 0x403923 */
}
void fn_00ad66a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad66a5u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad66a5 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad66a8u, 5u, 0xff93debce9ull, 0x0ull);
    c->eip = 0xad66a8u; recomp_jump(c, 0x414569u); return;  /* 00ad66a8 JMP 0x414569 */
}
void fn_00ad66ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad66adu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad66ad LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad66b0u, 5u, 0xff92fc2ae9ull, 0x0ull);
    c->eip = 0xad66b0u; recomp_jump(c, 0x4062dfu); return;  /* 00ad66b0 JMP 0x4062df */
}
void fn_00ad66b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad66b5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad66b5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad66b8u, 5u, 0xff93deace9ull, 0x0ull);
    c->eip = 0xad66b8u; recomp_jump(c, 0x414569u); return;  /* 00ad66b8 JMP 0x414569 */
}
void fn_00ad66bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad66bdu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad66bd LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad66c0u, 5u, 0xff92fc1ae9ull, 0x0ull);
    c->eip = 0xad66c0u; recomp_jump(c, 0x4062dfu); return;  /* 00ad66c0 JMP 0x4062df */
}
void fn_00ad66c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad66c5u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ad66c5 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ad66cbu, 5u, 0xff92d253e9ull, 0x0ull);
    c->eip = 0xad66cbu; recomp_jump(c, 0x403923u); return;  /* 00ad66cb JMP 0x403923 */
}
void fn_00ad66d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad66d0u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ad66d0 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ad66d6u, 5u, 0xff92d248e9ull, 0x0ull);
    c->eip = 0xad66d6u; recomp_jump(c, 0x403923u); return;  /* 00ad66d6 JMP 0x403923 */
}
void fn_00ad66db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad66dbu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad66db LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad66deu, 5u, 0xff951db5e9ull, 0x0ull);
    c->eip = 0xad66deu; recomp_jump(c, 0x428498u); return;  /* 00ad66de JMP 0x428498 */
}
void fn_00ad66e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad66e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad66e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad66e6u, 5u, 0xff92cca9e9ull, 0x0ull);
    c->eip = 0xad66e6u; recomp_jump(c, 0x403394u); return;  /* 00ad66e6 JMP 0x403394 */
}
void fn_00ad66eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad66ebu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad66eb LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad66eeu, 5u, 0xff92d230e9ull, 0x0ull);
    c->eip = 0xad66eeu; recomp_jump(c, 0x403923u); return;  /* 00ad66ee JMP 0x403923 */
}
void fn_00ad66f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad66f3u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad66f3 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad66f6u, 5u, 0xff92bf33e9ull, 0x0ull);
    c->eip = 0xad66f6u; recomp_jump(c, 0x40262eu); return;  /* 00ad66f6 JMP 0x40262e */
}
void fn_00ad66fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad66fbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad66fb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad66feu, 5u, 0xff92cc91e9ull, 0x0ull);
    c->eip = 0xad66feu; recomp_jump(c, 0x403394u); return;  /* 00ad66fe JMP 0x403394 */
}
void fn_00ad6703(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6703u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ad6703 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ad6709u, 5u, 0xff92d215e9ull, 0x0ull);
    c->eip = 0xad6709u; recomp_jump(c, 0x403923u); return;  /* 00ad6709 JMP 0x403923 */
}
void fn_00ad670e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad670eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad670e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad6711u, 5u, 0xff92fbc9e9ull, 0x0ull);
    c->eip = 0xad6711u; recomp_jump(c, 0x4062dfu); return;  /* 00ad6711 JMP 0x4062df */
}
void fn_00ad6716(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6716u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad6716 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad6719u, 5u, 0xff92d205e9ull, 0x0ull);
    c->eip = 0xad6719u; recomp_jump(c, 0x403923u); return;  /* 00ad6719 JMP 0x403923 */
}
void fn_00ad671e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad671eu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad671e LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad6721u, 5u, 0xff92d1fde9ull, 0x0ull);
    c->eip = 0xad6721u; recomp_jump(c, 0x403923u); return;  /* 00ad6721 JMP 0x403923 */
}
void fn_00ad6726(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6726u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad6726 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad6729u, 5u, 0xff951d6ae9ull, 0x0ull);
    c->eip = 0xad6729u; recomp_jump(c, 0x428498u); return;  /* 00ad6729 JMP 0x428498 */
}
void fn_00ad672e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad672eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad672e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6731u, 5u, 0xff92cc5ee9ull, 0x0ull);
    c->eip = 0xad6731u; recomp_jump(c, 0x403394u); return;  /* 00ad6731 JMP 0x403394 */
}
void fn_00ad6740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6740u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad6740 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad6743u, 5u, 0xff94f3f5e9ull, 0x0ull);
    c->eip = 0xad6743u; recomp_jump(c, 0x425b3du); return;  /* 00ad6743 JMP 0x425b3d */
}
void fn_00ad6748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6748u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad6748 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad674bu, 5u, 0xff92bf0ee9ull, 0x0ull);
    c->eip = 0xad674bu; recomp_jump(c, 0x40265eu); return;  /* 00ad674b JMP 0x40265e */
}
void fn_00ad6750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6750u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad6750 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6753u, 5u, 0xff92bebae8ull, 0x0ull);
    {   /* 00ad6753 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6758u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad6758u);
    s3_instruction(c, 0x00ad6758u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad6758 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad6759u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6759 RET */
}
void fn_00ad675a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad675au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad675a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad675du, 5u, 0xff92befce9ull, 0x0ull);
    c->eip = 0xad675du; recomp_jump(c, 0x40265eu); return;  /* 00ad675d JMP 0x40265e */
}
void fn_00ad6762(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6762u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad6762 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6765u, 5u, 0xff92bea8e8ull, 0x0ull);
    {   /* 00ad6765 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad676au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad676au);
    s3_instruction(c, 0x00ad676au, 1u, 0x59ull, 0x0ull);
    {   /* 00ad676a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad676bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad676b RET */
}
void fn_00ad676c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad676cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad676c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad676fu, 5u, 0xff92be9ee8ull, 0x0ull);
    {   /* 00ad676f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6774u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad6774u);
    s3_instruction(c, 0x00ad6774u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad6774 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad6775u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6775 RET */
}
void fn_00ad6776(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6776u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad6776 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6779u, 5u, 0xff93de48e9ull, 0x0ull);
    c->eip = 0xad6779u; recomp_jump(c, 0x4145c6u); return;  /* 00ad6779 JMP 0x4145c6 */
}
void fn_00ad677e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad677eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad677e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad6781u, 5u, 0xff92d19de9ull, 0x0ull);
    c->eip = 0xad6781u; recomp_jump(c, 0x403923u); return;  /* 00ad6781 JMP 0x403923 */
}
void fn_00ad6786(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6786u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad6786 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6789u, 5u, 0xff93de38e9ull, 0x0ull);
    c->eip = 0xad6789u; recomp_jump(c, 0x4145c6u); return;  /* 00ad6789 JMP 0x4145c6 */
}
void fn_00ad678e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad678eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad678e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6791u, 5u, 0xff93de30e9ull, 0x0ull);
    c->eip = 0xad6791u; recomp_jump(c, 0x4145c6u); return;  /* 00ad6791 JMP 0x4145c6 */
}
void fn_00ad67a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad67a0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad67a0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad67a3u, 5u, 0xff93ddc1e9ull, 0x0ull);
    c->eip = 0xad67a3u; recomp_jump(c, 0x414569u); return;  /* 00ad67a3 JMP 0x414569 */
}
void fn_00ad67a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad67a8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad67a8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad67abu, 5u, 0xff92fb2fe9ull, 0x0ull);
    c->eip = 0xad67abu; recomp_jump(c, 0x4062dfu); return;  /* 00ad67ab JMP 0x4062df */
}
void fn_00ad67b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad67b0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad67b0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad67b3u, 5u, 0xff99d0f1e9ull, 0x0ull);
    c->eip = 0xad67b3u; recomp_jump(c, 0x4738a9u); return;  /* 00ad67b3 JMP 0x4738a9 */
}
void fn_00ad67b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad67b8u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ad67b8 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad67bbu, 5u, 0xff93dda9e9ull, 0x0ull);
    c->eip = 0xad67bbu; recomp_jump(c, 0x414569u); return;  /* 00ad67bb JMP 0x414569 */
}
void fn_00ad67c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad67c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad67c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad67c3u, 5u, 0xff92fb17e9ull, 0x0ull);
    c->eip = 0xad67c3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad67c3 JMP 0x4062df */
}
void fn_00ad67c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad67c8u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ad67c8 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad67cbu, 5u, 0xff93dd99e9ull, 0x0ull);
    c->eip = 0xad67cbu; recomp_jump(c, 0x414569u); return;  /* 00ad67cb JMP 0x414569 */
}
void fn_00ad67d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad67d0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad67d0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad67d3u, 5u, 0xff92fb07e9ull, 0x0ull);
    c->eip = 0xad67d3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad67d3 JMP 0x4062df */
}
void fn_00ad67d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad67d8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad67d8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad67dbu, 5u, 0xff92d143e9ull, 0x0ull);
    c->eip = 0xad67dbu; recomp_jump(c, 0x403923u); return;  /* 00ad67db JMP 0x403923 */
}
void fn_00ad67e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad67e0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad67e0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad67e3u, 5u, 0xff92d13be9ull, 0x0ull);
    c->eip = 0xad67e3u; recomp_jump(c, 0x403923u); return;  /* 00ad67e3 JMP 0x403923 */
}
void fn_00ad67e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad67e8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad67e8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad67ebu, 5u, 0xff951ca8e9ull, 0x0ull);
    c->eip = 0xad67ebu; recomp_jump(c, 0x428498u); return;  /* 00ad67eb JMP 0x428498 */
}
void fn_00ad67f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad67f0u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ad67f0 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad67f3u, 5u, 0xff92cb9ce9ull, 0x0ull);
    c->eip = 0xad67f3u; recomp_jump(c, 0x403394u); return;  /* 00ad67f3 JMP 0x403394 */
}
void fn_00ad67f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad67f8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad67f8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad67fbu, 5u, 0xff92fadfe9ull, 0x0ull);
    c->eip = 0xad67fbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad67fb JMP 0x4062df */
}
void fn_00ad6800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6800u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad6800 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad6803u, 5u, 0xff92fad7e9ull, 0x0ull);
    c->eip = 0xad6803u; recomp_jump(c, 0x4062dfu); return;  /* 00ad6803 JMP 0x4062df */
}
void fn_00ad6808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6808u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ad6808 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ad680eu, 5u, 0xff92d110e9ull, 0x0ull);
    c->eip = 0xad680eu; recomp_jump(c, 0x403923u); return;  /* 00ad680e JMP 0x403923 */
}
void fn_00ad6813(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6813u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad6813 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad6816u, 5u, 0xff92d108e9ull, 0x0ull);
    c->eip = 0xad6816u; recomp_jump(c, 0x403923u); return;  /* 00ad6816 JMP 0x403923 */
}
void fn_00ad681b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad681bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad681b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad681eu, 5u, 0xff951c75e9ull, 0x0ull);
    c->eip = 0xad681eu; recomp_jump(c, 0x428498u); return;  /* 00ad681e JMP 0x428498 */
}
void fn_00ad6823(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6823u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ad6823 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad6826u, 5u, 0xff92cb69e9ull, 0x0ull);
    c->eip = 0xad6826u; recomp_jump(c, 0x403394u); return;  /* 00ad6826 JMP 0x403394 */
}
void fn_00ad6838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6838u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad6838 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad683bu, 5u, 0xff92fa9fe9ull, 0x0ull);
    c->eip = 0xad683bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad683b JMP 0x4062df */
}
void fn_00ad684c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad684cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad684c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad684fu, 5u, 0xff92fa8be9ull, 0x0ull);
    c->eip = 0xad684fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad684f JMP 0x4062df */
}
void fn_00ad6860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6860u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad6860 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad6863u, 5u, 0xff99d041e9ull, 0x0ull);
    c->eip = 0xad6863u; recomp_jump(c, 0x4738a9u); return;  /* 00ad6863 JMP 0x4738a9 */
}
void fn_00ad6874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6874u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad6874 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad6877u, 5u, 0xff99d02de9ull, 0x0ull);
    c->eip = 0xad6877u; recomp_jump(c, 0x4738a9u); return;  /* 00ad6877 JMP 0x4738a9 */
}
void fn_00ad687c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad687cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad687c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad687fu, 5u, 0xff9519aae9ull, 0x0ull);
    c->eip = 0xad687fu; recomp_jump(c, 0x42822eu); return;  /* 00ad687f JMP 0x42822e */
}
void fn_00ad6884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6884u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad6884 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad6887u, 5u, 0xff99d01de9ull, 0x0ull);
    c->eip = 0xad6887u; recomp_jump(c, 0x4738a9u); return;  /* 00ad6887 JMP 0x4738a9 */
}
void fn_00ad688c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad688cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad688c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad688fu, 5u, 0xff9ad684e9ull, 0x0ull);
    c->eip = 0xad688fu; recomp_jump(c, 0x483f18u); return;  /* 00ad688f JMP 0x483f18 */
}
void fn_00ad68a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad68a0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad68a0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad68a3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ad68a3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ad68a6u, 5u, 0xffe559c7e9ull, 0x0ull);
    c->eip = 0xad68a6u; recomp_jump(c, 0x92c272u); return;  /* 00ad68a6 JMP 0x92c272 */
}
void fn_00ad68ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad68abu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad68ab MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad68aeu, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ad68ae ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ad68b4u, 5u, 0xffe2e51be9ull, 0x0ull);
    c->eip = 0xad68b4u; recomp_jump(c, 0x904dd4u); return;  /* 00ad68b4 JMP 0x904dd4 */
}
void fn_00ad68b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad68b9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad68b9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad68bcu, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ad68bc ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ad68c2u, 5u, 0xff951c33e9ull, 0x0ull);
    c->eip = 0xad68c2u; recomp_jump(c, 0x4284fau); return;  /* 00ad68c2 JMP 0x4284fa */
}
void fn_00ad68c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad68c7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad68c7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad68cau, 6u, 0x5b8c181ull, 0x0ull);
    {   /* 00ad68ca ADD ECX,0x5b8 */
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
    s3_instruction(c, 0x00ad68d0u, 5u, 0xff951c25e9ull, 0x0ull);
    c->eip = 0xad68d0u; recomp_jump(c, 0x4284fau); return;  /* 00ad68d0 JMP 0x4284fa */
}
void fn_00ad68d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad68d5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad68d5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad68d8u, 6u, 0x5c0c181ull, 0x0ull);
    {   /* 00ad68d8 ADD ECX,0x5c0 */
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
    s3_instruction(c, 0x00ad68deu, 5u, 0xff951c17e9ull, 0x0ull);
    c->eip = 0xad68deu; recomp_jump(c, 0x4284fau); return;  /* 00ad68de JMP 0x4284fa */
}
void fn_00ad68e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad68e3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad68e3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad68e6u, 6u, 0x5c8c181ull, 0x0ull);
    {   /* 00ad68e6 ADD ECX,0x5c8 */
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
    s3_instruction(c, 0x00ad68ecu, 5u, 0xff951c09e9ull, 0x0ull);
    c->eip = 0xad68ecu; recomp_jump(c, 0x4284fau); return;  /* 00ad68ec JMP 0x4284fa */
}
void fn_00ad68f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad68f1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad68f1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad68f4u, 6u, 0x5d0c181ull, 0x0ull);
    {   /* 00ad68f4 ADD ECX,0x5d0 */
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
    s3_instruction(c, 0x00ad68fau, 5u, 0xff951bfbe9ull, 0x0ull);
    c->eip = 0xad68fau; recomp_jump(c, 0x4284fau); return;  /* 00ad68fa JMP 0x4284fa */
}
void fn_00ad68ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad68ffu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad68ff MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6902u, 6u, 0x5d8c181ull, 0x0ull);
    {   /* 00ad6902 ADD ECX,0x5d8 */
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
    s3_instruction(c, 0x00ad6908u, 5u, 0xff951bede9ull, 0x0ull);
    c->eip = 0xad6908u; recomp_jump(c, 0x4284fau); return;  /* 00ad6908 JMP 0x4284fa */
}
void fn_00ad690d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad690du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad690d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6910u, 6u, 0x5e0c181ull, 0x0ull);
    {   /* 00ad6910 ADD ECX,0x5e0 */
        uint32_t a_ = c->r[1], b_ = 0x5e0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6916u, 5u, 0xff951bdfe9ull, 0x0ull);
    c->eip = 0xad6916u; recomp_jump(c, 0x4284fau); return;  /* 00ad6916 JMP 0x4284fa */
}
void fn_00ad691b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad691bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad691b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad691eu, 6u, 0x5e8c181ull, 0x0ull);
    {   /* 00ad691e ADD ECX,0x5e8 */
        uint32_t a_ = c->r[1], b_ = 0x5e8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6924u, 5u, 0xff951bd1e9ull, 0x0ull);
    c->eip = 0xad6924u; recomp_jump(c, 0x4284fau); return;  /* 00ad6924 JMP 0x4284fa */
}
void fn_00ad6929(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6929u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad6929 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad692cu, 6u, 0x5f0c181ull, 0x0ull);
    {   /* 00ad692c ADD ECX,0x5f0 */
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
    s3_instruction(c, 0x00ad6932u, 5u, 0xff951bc3e9ull, 0x0ull);
    c->eip = 0xad6932u; recomp_jump(c, 0x4284fau); return;  /* 00ad6932 JMP 0x4284fa */
}
void fn_00ad6937(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6937u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad6937 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad693au, 6u, 0x5f8c181ull, 0x0ull);
    {   /* 00ad693a ADD ECX,0x5f8 */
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
    s3_instruction(c, 0x00ad6940u, 5u, 0xff951bb5e9ull, 0x0ull);
    c->eip = 0xad6940u; recomp_jump(c, 0x4284fau); return;  /* 00ad6940 JMP 0x4284fa */
}
void fn_00ad6945(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6945u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad6945 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6948u, 6u, 0x600c181ull, 0x0ull);
    {   /* 00ad6948 ADD ECX,0x600 */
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
    s3_instruction(c, 0x00ad694eu, 5u, 0xff951ba7e9ull, 0x0ull);
    c->eip = 0xad694eu; recomp_jump(c, 0x4284fau); return;  /* 00ad694e JMP 0x4284fa */
}
void fn_00ad6953(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6953u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad6953 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6958u, 2u, 0x36aull, 0x0ull);
    {   /* 00ad6958 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad695au, 2u, 0x86aull, 0x0ull);
    {   /* 00ad695a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad695cu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad695c MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad695fu, 5u, 0x60805ull, 0x0ull);
    {   /* 00ad695f ADD EAX,0x608 */
        uint32_t a_ = c->r[0], b_ = 0x608u;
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
    s3_instruction(c, 0x00ad6964u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad6964 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6965u, 5u, 0xfff8a72ee8ull, 0x0ull);
    {   /* 00ad6965 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad696au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad696au);
    s3_instruction(c, 0x00ad696au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad696a RET */
}
void fn_00ad696b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad696bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad696b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad696eu, 6u, 0x620c181ull, 0x0ull);
    {   /* 00ad696e ADD ECX,0x620 */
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
    s3_instruction(c, 0x00ad6974u, 5u, 0xff951c19e9ull, 0x0ull);
    c->eip = 0xad6974u; recomp_jump(c, 0x428592u); return;  /* 00ad6974 JMP 0x428592 */
}
void fn_00ad6979(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6979u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad6979 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad697cu, 6u, 0x628c181ull, 0x0ull);
    {   /* 00ad697c ADD ECX,0x628 */
        uint32_t a_ = c->r[1], b_ = 0x628u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6982u, 5u, 0xffe2e4e3e9ull, 0x0ull);
    c->eip = 0xad6982u; recomp_jump(c, 0x904e6au); return;  /* 00ad6982 JMP 0x904e6a */
}
void fn_00ad6987(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6987u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad6987 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad698au, 6u, 0x630c181ull, 0x0ull);
    {   /* 00ad698a ADD ECX,0x630 */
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
    s3_instruction(c, 0x00ad6990u, 5u, 0xffe2e523e9ull, 0x0ull);
    c->eip = 0xad6990u; recomp_jump(c, 0x904eb8u); return;  /* 00ad6990 JMP 0x904eb8 */
}
void fn_00ad6995(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6995u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad6995 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6998u, 6u, 0x638c181ull, 0x0ull);
    {   /* 00ad6998 ADD ECX,0x638 */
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
    s3_instruction(c, 0x00ad699eu, 5u, 0xffe2e563e9ull, 0x0ull);
    c->eip = 0xad699eu; recomp_jump(c, 0x904f06u); return;  /* 00ad699e JMP 0x904f06 */
}
void fn_00ad69a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad69a3u, 5u, 0x45721468ull, 0x0ull);
    {   /* 00ad69a3 PUSH 0x457214 */
        uint32_t v_ = 0x457214u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad69a8u, 2u, 0x36aull, 0x0ull);
    {   /* 00ad69a8 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad69aau, 2u, 0x46aull, 0x0ull);
    {   /* 00ad69aa PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad69acu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad69ac MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad69afu, 5u, 0x64005ull, 0x0ull);
    {   /* 00ad69af ADD EAX,0x640 */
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
    s3_instruction(c, 0x00ad69b4u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad69b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad69b5u, 5u, 0xfff8a6dee8ull, 0x0ull);
    {   /* 00ad69b5 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad69bau);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad69bau);
    s3_instruction(c, 0x00ad69bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad69ba RET */
}
void fn_00ad69bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad69bbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad69bb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad69beu, 6u, 0x64cc181ull, 0x0ull);
    {   /* 00ad69be ADD ECX,0x64c */
        uint32_t a_ = c->r[1], b_ = 0x64cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad69c4u, 5u, 0xff98084be9ull, 0x0ull);
    c->eip = 0xad69c4u; recomp_jump(c, 0x457214u); return;  /* 00ad69c4 JMP 0x457214 */
}
void fn_00ad69c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad69c9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad69c9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad69ccu, 6u, 0x650c181ull, 0x0ull);
    {   /* 00ad69cc ADD ECX,0x650 */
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
    s3_instruction(c, 0x00ad69d2u, 5u, 0xff951c05e9ull, 0x0ull);
    c->eip = 0xad69d2u; recomp_jump(c, 0x4285dcu); return;  /* 00ad69d2 JMP 0x4285dc */
}
void fn_00ad69d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad69d7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad69d7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad69dau, 6u, 0x658c181ull, 0x0ull);
    {   /* 00ad69da ADD ECX,0x658 */
        uint32_t a_ = c->r[1], b_ = 0x658u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad69e0u, 5u, 0xff951bf7e9ull, 0x0ull);
    c->eip = 0xad69e0u; recomp_jump(c, 0x4285dcu); return;  /* 00ad69e0 JMP 0x4285dc */
}
void fn_00ad69e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad69e5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad69e5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad69e8u, 6u, 0x668c181ull, 0x0ull);
    {   /* 00ad69e8 ADD ECX,0x668 */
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
    s3_instruction(c, 0x00ad69eeu, 5u, 0xff92f8ece9ull, 0x0ull);
    c->eip = 0xad69eeu; recomp_jump(c, 0x4062dfu); return;  /* 00ad69ee JMP 0x4062df */
}
void fn_00ad69f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad69f3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad69f3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad69f6u, 6u, 0x674c181ull, 0x0ull);
    {   /* 00ad69f6 ADD ECX,0x674 */
        uint32_t a_ = c->r[1], b_ = 0x674u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad69fcu, 5u, 0xff92f8dee9ull, 0x0ull);
    c->eip = 0xad69fcu; recomp_jump(c, 0x4062dfu); return;  /* 00ad69fc JMP 0x4062df */
}
void fn_00ad6a01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6a01u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad6a01 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6a04u, 6u, 0x678c181ull, 0x0ull);
    {   /* 00ad6a04 ADD ECX,0x678 */
        uint32_t a_ = c->r[1], b_ = 0x678u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6a0au, 5u, 0xff92f8d0e9ull, 0x0ull);
    c->eip = 0xad6a0au; recomp_jump(c, 0x4062dfu); return;  /* 00ad6a0a JMP 0x4062df */
}
void fn_00ad6a0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6a0fu, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00ad6a0f PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6a14u, 2u, 0x36aull, 0x0ull);
    {   /* 00ad6a14 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6a16u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad6a16 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6a18u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad6a18 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6a1bu, 5u, 0x69405ull, 0x0ull);
    {   /* 00ad6a1b ADD EAX,0x694 */
        uint32_t a_ = c->r[0], b_ = 0x694u;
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
    s3_instruction(c, 0x00ad6a20u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad6a20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6a21u, 5u, 0xfff8a672e8ull, 0x0ull);
    {   /* 00ad6a21 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6a26u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad6a26u);
    s3_instruction(c, 0x00ad6a26u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6a26 RET */
}
void fn_00ad6a27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6a27u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad6a27 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6a2au, 6u, 0x6c4c181ull, 0x0ull);
    {   /* 00ad6a2a ADD ECX,0x6c4 */
        uint32_t a_ = c->r[1], b_ = 0x6c4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6a30u, 5u, 0xff92f8aae9ull, 0x0ull);
    c->eip = 0xad6a30u; recomp_jump(c, 0x4062dfu); return;  /* 00ad6a30 JMP 0x4062df */
}
void fn_00ad6a35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6a35u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad6a35 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6a38u, 6u, 0x6e4c181ull, 0x0ull);
    {   /* 00ad6a38 ADD ECX,0x6e4 */
        uint32_t a_ = c->r[1], b_ = 0x6e4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6a3eu, 5u, 0xffbaf4abe9ull, 0x0ull);
    c->eip = 0xad6a3eu; recomp_jump(c, 0x685eeeu); return;  /* 00ad6a3e JMP 0x685eee */
}
void fn_00ad6a43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6a43u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad6a43 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6a46u, 6u, 0x6ecc181ull, 0x0ull);
    {   /* 00ad6a46 ADD ECX,0x6ec */
        uint32_t a_ = c->r[1], b_ = 0x6ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6a4cu, 5u, 0xffe2e3cae9ull, 0x0ull);
    c->eip = 0xad6a4cu; recomp_jump(c, 0x904e1bu); return;  /* 00ad6a4c JMP 0x904e1b */
}
void fn_00ad6a51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6a51u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad6a51 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6a54u, 6u, 0x6f4c181ull, 0x0ull);
    {   /* 00ad6a54 ADD ECX,0x6f4 */
        uint32_t a_ = c->r[1], b_ = 0x6f4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6a5au, 5u, 0xff93db67e9ull, 0x0ull);
    c->eip = 0xad6a5au; recomp_jump(c, 0x4145c6u); return;  /* 00ad6a5a JMP 0x4145c6 */
}
void fn_00ad6a5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6a5fu, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00ad6a5f PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6a64u, 2u, 0x36aull, 0x0ull);
    {   /* 00ad6a64 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6a66u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad6a66 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6a68u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad6a68 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6a6bu, 5u, 0x6f805ull, 0x0ull);
    {   /* 00ad6a6b ADD EAX,0x6f8 */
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
    s3_instruction(c, 0x00ad6a70u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad6a70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6a71u, 5u, 0xfff8a622e8ull, 0x0ull);
    {   /* 00ad6a71 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6a76u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad6a76u);
    s3_instruction(c, 0x00ad6a76u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6a76 RET */
}
void fn_00ad6a77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6a77u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad6a77 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6a7au, 6u, 0x704c181ull, 0x0ull);
    {   /* 00ad6a7a ADD ECX,0x704 */
        uint32_t a_ = c->r[1], b_ = 0x704u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6a80u, 5u, 0xffe2e4cbe9ull, 0x0ull);
    c->eip = 0xad6a80u; recomp_jump(c, 0x904f50u); return;  /* 00ad6a80 JMP 0x904f50 */
}
void fn_00ad6a85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6a85u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad6a85 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6a88u, 6u, 0x708c181ull, 0x0ull);
    {   /* 00ad6a88 ADD ECX,0x708 */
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
    s3_instruction(c, 0x00ad6a8eu, 5u, 0xffe2e4bde9ull, 0x0ull);
    c->eip = 0xad6a8eu; recomp_jump(c, 0x904f50u); return;  /* 00ad6a8e JMP 0x904f50 */
}
void fn_00ad6a93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6a93u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad6a93 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6a96u, 6u, 0x718c181ull, 0x0ull);
    {   /* 00ad6a96 ADD ECX,0x718 */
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
    s3_instruction(c, 0x00ad6a9cu, 5u, 0xffe10102e9ull, 0x0ull);
    c->eip = 0xad6a9cu; recomp_jump(c, 0x8e6ba3u); return;  /* 00ad6a9c JMP 0x8e6ba3 */
}
void fn_00ad6aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6aacu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6aac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6aafu, 5u, 0xffe557bee9ull, 0x0ull);
    c->eip = 0xad6aafu; recomp_jump(c, 0x92c272u); return;  /* 00ad6aaf JMP 0x92c272 */
}
void fn_00ad6ab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6ab4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6ab4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6ab7u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ad6ab7 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ad6abau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6aba MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6abdu, 5u, 0x5a805ull, 0x0ull);
    {   /* 00ad6abd ADD EAX,0x5a8 */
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
    s3_instruction(c, 0x00ad6ac2u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ad6ac2 NEG ECX */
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
    s3_instruction(c, 0x00ad6ac4u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ad6ac4 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ad6ac6u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ad6ac6 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6ac8u, 5u, 0xffe2e307e9ull, 0x0ull);
    c->eip = 0xad6ac8u; recomp_jump(c, 0x904dd4u); return;  /* 00ad6ac8 JMP 0x904dd4 */
}
void fn_00ad6acd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6acdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6acd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6ad0u, 6u, 0x5a8c181ull, 0x0ull);
    {   /* 00ad6ad0 ADD ECX,0x5a8 */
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
    s3_instruction(c, 0x00ad6ad6u, 5u, 0xff951a1fe9ull, 0x0ull);
    c->eip = 0xad6ad6u; recomp_jump(c, 0x4284fau); return;  /* 00ad6ad6 JMP 0x4284fa */
}
void fn_00ad6adb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6adbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6adb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6adeu, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ad6ade ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ad6ae4u, 5u, 0xff951a11e9ull, 0x0ull);
    c->eip = 0xad6ae4u; recomp_jump(c, 0x4284fau); return;  /* 00ad6ae4 JMP 0x4284fa */
}
void fn_00ad6ae9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6ae9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6ae9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6aecu, 6u, 0x5b8c181ull, 0x0ull);
    {   /* 00ad6aec ADD ECX,0x5b8 */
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
    s3_instruction(c, 0x00ad6af2u, 5u, 0xff951a03e9ull, 0x0ull);
    c->eip = 0xad6af2u; recomp_jump(c, 0x4284fau); return;  /* 00ad6af2 JMP 0x4284fa */
}
void fn_00ad6af7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6af7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6af7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6afau, 6u, 0x5c0c181ull, 0x0ull);
    {   /* 00ad6afa ADD ECX,0x5c0 */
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
    s3_instruction(c, 0x00ad6b00u, 5u, 0xff9519f5e9ull, 0x0ull);
    c->eip = 0xad6b00u; recomp_jump(c, 0x4284fau); return;  /* 00ad6b00 JMP 0x4284fa */
}
void fn_00ad6b05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6b05u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6b05 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6b08u, 6u, 0x5c8c181ull, 0x0ull);
    {   /* 00ad6b08 ADD ECX,0x5c8 */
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
    s3_instruction(c, 0x00ad6b0eu, 5u, 0xff9519e7e9ull, 0x0ull);
    c->eip = 0xad6b0eu; recomp_jump(c, 0x4284fau); return;  /* 00ad6b0e JMP 0x4284fa */
}
void fn_00ad6b13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6b13u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6b13 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6b16u, 6u, 0x5d0c181ull, 0x0ull);
    {   /* 00ad6b16 ADD ECX,0x5d0 */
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
    s3_instruction(c, 0x00ad6b1cu, 5u, 0xff9519d9e9ull, 0x0ull);
    c->eip = 0xad6b1cu; recomp_jump(c, 0x4284fau); return;  /* 00ad6b1c JMP 0x4284fa */
}
void fn_00ad6b21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6b21u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6b21 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6b24u, 6u, 0x5d8c181ull, 0x0ull);
    {   /* 00ad6b24 ADD ECX,0x5d8 */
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
    s3_instruction(c, 0x00ad6b2au, 5u, 0xff9519cbe9ull, 0x0ull);
    c->eip = 0xad6b2au; recomp_jump(c, 0x4284fau); return;  /* 00ad6b2a JMP 0x4284fa */
}
void fn_00ad6b2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6b2fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6b2f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6b32u, 6u, 0x5e0c181ull, 0x0ull);
    {   /* 00ad6b32 ADD ECX,0x5e0 */
        uint32_t a_ = c->r[1], b_ = 0x5e0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6b38u, 5u, 0xff9519bde9ull, 0x0ull);
    c->eip = 0xad6b38u; recomp_jump(c, 0x4284fau); return;  /* 00ad6b38 JMP 0x4284fa */
}
void fn_00ad6b3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6b3du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6b3d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6b40u, 6u, 0x5e8c181ull, 0x0ull);
    {   /* 00ad6b40 ADD ECX,0x5e8 */
        uint32_t a_ = c->r[1], b_ = 0x5e8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6b46u, 5u, 0xff9519afe9ull, 0x0ull);
    c->eip = 0xad6b46u; recomp_jump(c, 0x4284fau); return;  /* 00ad6b46 JMP 0x4284fa */
}
void fn_00ad6b4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6b4bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6b4b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6b4eu, 6u, 0x5f0c181ull, 0x0ull);
    {   /* 00ad6b4e ADD ECX,0x5f0 */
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
    s3_instruction(c, 0x00ad6b54u, 5u, 0xff9519a1e9ull, 0x0ull);
    c->eip = 0xad6b54u; recomp_jump(c, 0x4284fau); return;  /* 00ad6b54 JMP 0x4284fa */
}
void fn_00ad6b59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6b59u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6b59 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6b5cu, 6u, 0x5f8c181ull, 0x0ull);
    {   /* 00ad6b5c ADD ECX,0x5f8 */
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
    s3_instruction(c, 0x00ad6b62u, 5u, 0xff951993e9ull, 0x0ull);
    c->eip = 0xad6b62u; recomp_jump(c, 0x4284fau); return;  /* 00ad6b62 JMP 0x4284fa */
}
void fn_00ad6b67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6b67u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad6b67 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6b6cu, 2u, 0x36aull, 0x0ull);
    {   /* 00ad6b6c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6b6eu, 2u, 0x86aull, 0x0ull);
    {   /* 00ad6b6e PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6b70u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6b70 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6b73u, 5u, 0x60005ull, 0x0ull);
    {   /* 00ad6b73 ADD EAX,0x600 */
        uint32_t a_ = c->r[0], b_ = 0x600u;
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
    s3_instruction(c, 0x00ad6b78u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad6b78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6b79u, 5u, 0xfff8a51ae8ull, 0x0ull);
    {   /* 00ad6b79 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6b7eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad6b7eu);
    s3_instruction(c, 0x00ad6b7eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6b7e RET */
}
void fn_00ad6b7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6b7fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6b7f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6b82u, 6u, 0x618c181ull, 0x0ull);
    {   /* 00ad6b82 ADD ECX,0x618 */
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
    s3_instruction(c, 0x00ad6b88u, 5u, 0xff951a05e9ull, 0x0ull);
    c->eip = 0xad6b88u; recomp_jump(c, 0x428592u); return;  /* 00ad6b88 JMP 0x428592 */
}
void fn_00ad6b8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6b8du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6b8d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6b90u, 6u, 0x620c181ull, 0x0ull);
    {   /* 00ad6b90 ADD ECX,0x620 */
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
    s3_instruction(c, 0x00ad6b96u, 5u, 0xffe2e2cfe9ull, 0x0ull);
    c->eip = 0xad6b96u; recomp_jump(c, 0x904e6au); return;  /* 00ad6b96 JMP 0x904e6a */
}
void fn_00ad6b9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6b9bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6b9b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6b9eu, 6u, 0x628c181ull, 0x0ull);
    {   /* 00ad6b9e ADD ECX,0x628 */
        uint32_t a_ = c->r[1], b_ = 0x628u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6ba4u, 5u, 0xffe2e30fe9ull, 0x0ull);
    c->eip = 0xad6ba4u; recomp_jump(c, 0x904eb8u); return;  /* 00ad6ba4 JMP 0x904eb8 */
}
void fn_00ad6ba9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6ba9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6ba9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6bacu, 6u, 0x630c181ull, 0x0ull);
    {   /* 00ad6bac ADD ECX,0x630 */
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
    s3_instruction(c, 0x00ad6bb2u, 5u, 0xffe2e34fe9ull, 0x0ull);
    c->eip = 0xad6bb2u; recomp_jump(c, 0x904f06u); return;  /* 00ad6bb2 JMP 0x904f06 */
}
void fn_00ad6bb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6bb7u, 5u, 0x45721468ull, 0x0ull);
    {   /* 00ad6bb7 PUSH 0x457214 */
        uint32_t v_ = 0x457214u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6bbcu, 2u, 0x36aull, 0x0ull);
    {   /* 00ad6bbc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6bbeu, 2u, 0x46aull, 0x0ull);
    {   /* 00ad6bbe PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6bc0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6bc0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6bc3u, 5u, 0x63805ull, 0x0ull);
    {   /* 00ad6bc3 ADD EAX,0x638 */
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
    s3_instruction(c, 0x00ad6bc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad6bc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6bc9u, 5u, 0xfff8a4cae8ull, 0x0ull);
    {   /* 00ad6bc9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6bceu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad6bceu);
    s3_instruction(c, 0x00ad6bceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6bce RET */
}
void fn_00ad6bcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6bcfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6bcf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6bd2u, 6u, 0x644c181ull, 0x0ull);
    {   /* 00ad6bd2 ADD ECX,0x644 */
        uint32_t a_ = c->r[1], b_ = 0x644u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6bd8u, 5u, 0xff980637e9ull, 0x0ull);
    c->eip = 0xad6bd8u; recomp_jump(c, 0x457214u); return;  /* 00ad6bd8 JMP 0x457214 */
}
void fn_00ad6bdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6bddu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6bdd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6be0u, 6u, 0x648c181ull, 0x0ull);
    {   /* 00ad6be0 ADD ECX,0x648 */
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
    s3_instruction(c, 0x00ad6be6u, 5u, 0xff9519f1e9ull, 0x0ull);
    c->eip = 0xad6be6u; recomp_jump(c, 0x4285dcu); return;  /* 00ad6be6 JMP 0x4285dc */
}
void fn_00ad6beb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6bebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6beb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6beeu, 6u, 0x650c181ull, 0x0ull);
    {   /* 00ad6bee ADD ECX,0x650 */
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
    s3_instruction(c, 0x00ad6bf4u, 5u, 0xff9519e3e9ull, 0x0ull);
    c->eip = 0xad6bf4u; recomp_jump(c, 0x4285dcu); return;  /* 00ad6bf4 JMP 0x4285dc */
}
void fn_00ad6bf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6bf9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6bf9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6bfcu, 6u, 0x660c181ull, 0x0ull);
    {   /* 00ad6bfc ADD ECX,0x660 */
        uint32_t a_ = c->r[1], b_ = 0x660u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6c02u, 5u, 0xff92f6d8e9ull, 0x0ull);
    c->eip = 0xad6c02u; recomp_jump(c, 0x4062dfu); return;  /* 00ad6c02 JMP 0x4062df */
}
void fn_00ad6c07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6c07u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6c07 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6c0au, 6u, 0x66cc181ull, 0x0ull);
    {   /* 00ad6c0a ADD ECX,0x66c */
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
    s3_instruction(c, 0x00ad6c10u, 5u, 0xff92f6cae9ull, 0x0ull);
    c->eip = 0xad6c10u; recomp_jump(c, 0x4062dfu); return;  /* 00ad6c10 JMP 0x4062df */
}
void fn_00ad6c15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6c15u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6c15 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6c18u, 6u, 0x670c181ull, 0x0ull);
    {   /* 00ad6c18 ADD ECX,0x670 */
        uint32_t a_ = c->r[1], b_ = 0x670u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6c1eu, 5u, 0xff92f6bce9ull, 0x0ull);
    c->eip = 0xad6c1eu; recomp_jump(c, 0x4062dfu); return;  /* 00ad6c1e JMP 0x4062df */
}
void fn_00ad6c23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6c23u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00ad6c23 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6c28u, 2u, 0x36aull, 0x0ull);
    {   /* 00ad6c28 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6c2au, 2u, 0x46aull, 0x0ull);
    {   /* 00ad6c2a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6c2cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6c2c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6c2fu, 5u, 0x68c05ull, 0x0ull);
    {   /* 00ad6c2f ADD EAX,0x68c */
        uint32_t a_ = c->r[0], b_ = 0x68cu;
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
    s3_instruction(c, 0x00ad6c34u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad6c34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6c35u, 5u, 0xfff8a45ee8ull, 0x0ull);
    {   /* 00ad6c35 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6c3au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad6c3au);
    s3_instruction(c, 0x00ad6c3au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6c3a RET */
}
void fn_00ad6c3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6c3bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6c3b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6c3eu, 6u, 0x6bcc181ull, 0x0ull);
    {   /* 00ad6c3e ADD ECX,0x6bc */
        uint32_t a_ = c->r[1], b_ = 0x6bcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6c44u, 5u, 0xff92f696e9ull, 0x0ull);
    c->eip = 0xad6c44u; recomp_jump(c, 0x4062dfu); return;  /* 00ad6c44 JMP 0x4062df */
}
void fn_00ad6c49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6c49u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6c49 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6c4cu, 6u, 0x6dcc181ull, 0x0ull);
    {   /* 00ad6c4c ADD ECX,0x6dc */
        uint32_t a_ = c->r[1], b_ = 0x6dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6c52u, 5u, 0xffbaf297e9ull, 0x0ull);
    c->eip = 0xad6c52u; recomp_jump(c, 0x685eeeu); return;  /* 00ad6c52 JMP 0x685eee */
}
void fn_00ad6c57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6c57u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6c57 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6c5au, 6u, 0x6e4c181ull, 0x0ull);
    {   /* 00ad6c5a ADD ECX,0x6e4 */
        uint32_t a_ = c->r[1], b_ = 0x6e4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6c60u, 5u, 0xffe2e1b6e9ull, 0x0ull);
    c->eip = 0xad6c60u; recomp_jump(c, 0x904e1bu); return;  /* 00ad6c60 JMP 0x904e1b */
}
void fn_00ad6c65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6c65u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6c65 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6c68u, 6u, 0x6ecc181ull, 0x0ull);
    {   /* 00ad6c68 ADD ECX,0x6ec */
        uint32_t a_ = c->r[1], b_ = 0x6ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6c6eu, 5u, 0xff93d953e9ull, 0x0ull);
    c->eip = 0xad6c6eu; recomp_jump(c, 0x4145c6u); return;  /* 00ad6c6e JMP 0x4145c6 */
}
void fn_00ad6c73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6c73u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00ad6c73 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6c78u, 2u, 0x36aull, 0x0ull);
    {   /* 00ad6c78 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6c7au, 2u, 0x46aull, 0x0ull);
    {   /* 00ad6c7a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6c7cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6c7c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6c7fu, 5u, 0x6f005ull, 0x0ull);
    {   /* 00ad6c7f ADD EAX,0x6f0 */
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
    s3_instruction(c, 0x00ad6c84u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad6c84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6c85u, 5u, 0xfff8a40ee8ull, 0x0ull);
    {   /* 00ad6c85 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6c8au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad6c8au);
    s3_instruction(c, 0x00ad6c8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6c8a RET */
}
void fn_00ad6c8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6c8bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6c8b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6c8eu, 6u, 0x6fcc181ull, 0x0ull);
    {   /* 00ad6c8e ADD ECX,0x6fc */
        uint32_t a_ = c->r[1], b_ = 0x6fcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6c94u, 5u, 0xffe2e2b7e9ull, 0x0ull);
    c->eip = 0xad6c94u; recomp_jump(c, 0x904f50u); return;  /* 00ad6c94 JMP 0x904f50 */
}
void fn_00ad6c99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6c99u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6c99 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6c9cu, 6u, 0x700c181ull, 0x0ull);
    {   /* 00ad6c9c ADD ECX,0x700 */
        uint32_t a_ = c->r[1], b_ = 0x700u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6ca2u, 5u, 0xffe2e2a9e9ull, 0x0ull);
    c->eip = 0xad6ca2u; recomp_jump(c, 0x904f50u); return;  /* 00ad6ca2 JMP 0x904f50 */
}
void fn_00ad6cb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6cb4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad6cb4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad6cb7u, 5u, 0xff92cc67e9ull, 0x0ull);
    c->eip = 0xad6cb7u; recomp_jump(c, 0x403923u); return;  /* 00ad6cb7 JMP 0x403923 */
}
void fn_00ad6cbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6cbcu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad6cbc LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad6cc2u, 5u, 0xff92cc5ce9ull, 0x0ull);
    c->eip = 0xad6cc2u; recomp_jump(c, 0x403923u); return;  /* 00ad6cc2 JMP 0x403923 */
}
void fn_00ad6cc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6cc7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6cc7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6ccau, 5u, 0xff92c6c5e9ull, 0x0ull);
    c->eip = 0xad6ccau; recomp_jump(c, 0x403394u); return;  /* 00ad6cca JMP 0x403394 */
}
void fn_00ad6ccf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6ccfu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ad6ccf LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ad6cd5u, 5u, 0xff92cc49e9ull, 0x0ull);
    c->eip = 0xad6cd5u; recomp_jump(c, 0x403923u); return;  /* 00ad6cd5 JMP 0x403923 */
}
void fn_00ad6cda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6cdau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad6cda LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6cddu, 5u, 0xff93d887e9ull, 0x0ull);
    c->eip = 0xad6cddu; recomp_jump(c, 0x414569u); return;  /* 00ad6cdd JMP 0x414569 */
}
void fn_00ad6ce2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6ce2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad6ce2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad6ce5u, 5u, 0xff92cc39e9ull, 0x0ull);
    c->eip = 0xad6ce5u; recomp_jump(c, 0x403923u); return;  /* 00ad6ce5 JMP 0x403923 */
}
void fn_00ad6cea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6ceau, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad6cea LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad6cedu, 5u, 0xff92cc31e9ull, 0x0ull);
    c->eip = 0xad6cedu; recomp_jump(c, 0x403923u); return;  /* 00ad6ced JMP 0x403923 */
}
void fn_00ad6cf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6cf2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad6cf2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6cf5u, 5u, 0xff93d8cce9ull, 0x0ull);
    c->eip = 0xad6cf5u; recomp_jump(c, 0x4145c6u); return;  /* 00ad6cf5 JMP 0x4145c6 */
}
void fn_00ad6cfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6cfau, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad6cfa LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad6cfdu, 5u, 0xff92cc21e9ull, 0x0ull);
    c->eip = 0xad6cfdu; recomp_jump(c, 0x403923u); return;  /* 00ad6cfd JMP 0x403923 */
}
void fn_00ad6d02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6d02u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad6d02 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad6d05u, 5u, 0xff92cc19e9ull, 0x0ull);
    c->eip = 0xad6d05u; recomp_jump(c, 0x403923u); return;  /* 00ad6d05 JMP 0x403923 */
}
void fn_00ad6d0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6d0au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad6d0a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad6d0du, 5u, 0xff92cc11e9ull, 0x0ull);
    c->eip = 0xad6d0du; recomp_jump(c, 0x403923u); return;  /* 00ad6d0d JMP 0x403923 */
}
void fn_00ad6d12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6d12u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad6d12 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad6d15u, 5u, 0xff93d8ace9ull, 0x0ull);
    c->eip = 0xad6d15u; recomp_jump(c, 0x4145c6u); return;  /* 00ad6d15 JMP 0x4145c6 */
}
void fn_00ad6d1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6d1au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad6d1a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad6d1du, 5u, 0xff92cc01e9ull, 0x0ull);
    c->eip = 0xad6d1du; recomp_jump(c, 0x403923u); return;  /* 00ad6d1d JMP 0x403923 */
}
void fn_00ad6d22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6d22u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad6d22 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad6d25u, 5u, 0xff92cbf9e9ull, 0x0ull);
    c->eip = 0xad6d25u; recomp_jump(c, 0x403923u); return;  /* 00ad6d25 JMP 0x403923 */
}
void fn_00ad6d2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6d2au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad6d2a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad6d2du, 5u, 0xff92cbf1e9ull, 0x0ull);
    c->eip = 0xad6d2du; recomp_jump(c, 0x403923u); return;  /* 00ad6d2d JMP 0x403923 */
}
void fn_00ad6d32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6d32u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad6d32 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad6d35u, 5u, 0xff92cbe9e9ull, 0x0ull);
    c->eip = 0xad6d35u; recomp_jump(c, 0x403923u); return;  /* 00ad6d35 JMP 0x403923 */
}
void fn_00ad6d3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6d3au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad6d3a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad6d3du, 5u, 0xff92cbe1e9ull, 0x0ull);
    c->eip = 0xad6d3du; recomp_jump(c, 0x403923u); return;  /* 00ad6d3d JMP 0x403923 */
}
void fn_00ad6d42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6d42u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad6d42 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad6d45u, 5u, 0xff92cbd9e9ull, 0x0ull);
    c->eip = 0xad6d45u; recomp_jump(c, 0x403923u); return;  /* 00ad6d45 JMP 0x403923 */
}
void fn_00ad6d4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6d4au, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad6d4a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6d4du, 5u, 0xff92b8c0e8ull, 0x0ull);
    {   /* 00ad6d4d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6d52u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad6d52u);
    s3_instruction(c, 0x00ad6d52u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad6d52 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad6d53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6d53 RET */
}
void fn_00ad6d54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6d54u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad6d54 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6d57u, 5u, 0xff92b8b6e8ull, 0x0ull);
    {   /* 00ad6d57 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6d5cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad6d5cu);
    s3_instruction(c, 0x00ad6d5cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad6d5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad6d5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6d5d RET */
}
void fn_00ad6d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6d68u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6d68 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6d6bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ad6d6b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ad6d6eu, 5u, 0xfff076c5e9ull, 0x0ull);
    c->eip = 0xad6d6eu; recomp_jump(c, 0x9de438u); return;  /* 00ad6d6e JMP 0x9de438 */
}
void fn_00ad6d73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6d73u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6d73 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6d76u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ad6d76 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ad6d79u, 5u, 0xffe2e046e9ull, 0x0ull);
    c->eip = 0xad6d79u; recomp_jump(c, 0x904dc4u); return;  /* 00ad6d79 JMP 0x904dc4 */
}
void fn_00ad6d7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6d7eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6d7e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6d81u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ad6d81 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ad6d84u, 5u, 0xff951771e9ull, 0x0ull);
    c->eip = 0xad6d84u; recomp_jump(c, 0x4284fau); return;  /* 00ad6d84 JMP 0x4284fa */
}
void fn_00ad6d89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6d89u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6d89 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6d8cu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ad6d8c ADD ECX,0x74 */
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
    s3_instruction(c, 0x00ad6d8fu, 5u, 0xff9517fee9ull, 0x0ull);
    c->eip = 0xad6d8fu; recomp_jump(c, 0x428592u); return;  /* 00ad6d8f JMP 0x428592 */
}
void fn_00ad6da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6da0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6da0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6da3u, 5u, 0xfff07690e9ull, 0x0ull);
    c->eip = 0xad6da3u; recomp_jump(c, 0x9de438u); return;  /* 00ad6da3 JMP 0x9de438 */
}
void fn_00ad6da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6da8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6da8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6dabu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ad6dab SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ad6daeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6dae MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6db1u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00ad6db1 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00ad6db4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ad6db4 NEG ECX */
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
    s3_instruction(c, 0x00ad6db6u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ad6db6 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ad6db8u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ad6db8 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6dbau, 5u, 0xffe2e005e9ull, 0x0ull);
    c->eip = 0xad6dbau; recomp_jump(c, 0x904dc4u); return;  /* 00ad6dba JMP 0x904dc4 */
}
void fn_00ad6dbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6dbfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6dbf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6dc2u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ad6dc2 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00ad6dc5u, 5u, 0xff951730e9ull, 0x0ull);
    c->eip = 0xad6dc5u; recomp_jump(c, 0x4284fau); return;  /* 00ad6dc5 JMP 0x4284fa */
}
void fn_00ad6dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6dd4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6dd4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6dd7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ad6dd7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ad6ddau, 5u, 0xfff07659e9ull, 0x0ull);
    c->eip = 0xad6ddau; recomp_jump(c, 0x9de438u); return;  /* 00ad6dda JMP 0x9de438 */
}
void fn_00ad6ddf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6ddfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6ddf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6de2u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ad6de2 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ad6de5u, 5u, 0xffe2dfe2e9ull, 0x0ull);
    c->eip = 0xad6de5u; recomp_jump(c, 0x904dccu); return;  /* 00ad6de5 JMP 0x904dcc */
}
void fn_00ad6dea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6deau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6dea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6dedu, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ad6ded ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ad6df0u, 5u, 0xff951705e9ull, 0x0ull);
    c->eip = 0xad6df0u; recomp_jump(c, 0x4284fau); return;  /* 00ad6df0 JMP 0x4284fa */
}
void fn_00ad6df5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6df5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6df5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6df8u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ad6df8 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00ad6dfbu, 5u, 0xff951792e9ull, 0x0ull);
    c->eip = 0xad6dfbu; recomp_jump(c, 0x428592u); return;  /* 00ad6dfb JMP 0x428592 */
}
void fn_00ad6e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6e00u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad6e00 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6e05u, 2u, 0x36aull, 0x0ull);
    {   /* 00ad6e05 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6e07u, 2u, 0x86aull, 0x0ull);
    {   /* 00ad6e07 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6e09u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6e09 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6e0cu, 3u, 0x7cc083ull, 0x0ull);
    {   /* 00ad6e0c ADD EAX,0x7c */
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
    s3_instruction(c, 0x00ad6e0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00ad6e0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6e10u, 5u, 0xfff8a283e8ull, 0x0ull);
    {   /* 00ad6e10 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6e15u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad6e15u);
    s3_instruction(c, 0x00ad6e15u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6e15 RET */
}
void fn_00ad6e16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6e16u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6e16 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6e19u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00ad6e19 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00ad6e1fu, 5u, 0xffe0fd7fe9ull, 0x0ull);
    c->eip = 0xad6e1fu; recomp_jump(c, 0x8e6ba3u); return;  /* 00ad6e1f JMP 0x8e6ba3 */
}
void fn_00ad6e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6e30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6e30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6e33u, 5u, 0xfff07600e9ull, 0x0ull);
    c->eip = 0xad6e33u; recomp_jump(c, 0x9de438u); return;  /* 00ad6e33 JMP 0x9de438 */
}
void fn_00ad6e38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6e38u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6e38 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6e3bu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ad6e3b SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ad6e3eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6e3e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6e41u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00ad6e41 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00ad6e44u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ad6e44 NEG ECX */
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
    s3_instruction(c, 0x00ad6e46u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ad6e46 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ad6e48u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ad6e48 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6e4au, 5u, 0xffe2df7de9ull, 0x0ull);
    c->eip = 0xad6e4au; recomp_jump(c, 0x904dccu); return;  /* 00ad6e4a JMP 0x904dcc */
}
void fn_00ad6e4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6e4fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6e4f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6e52u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ad6e52 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00ad6e55u, 5u, 0xff9516a0e9ull, 0x0ull);
    c->eip = 0xad6e55u; recomp_jump(c, 0x4284fau); return;  /* 00ad6e55 JMP 0x4284fa */
}
void fn_00ad6e5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6e5au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6e5a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6e5du, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ad6e5d ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ad6e60u, 5u, 0xff95172de9ull, 0x0ull);
    c->eip = 0xad6e60u; recomp_jump(c, 0x428592u); return;  /* 00ad6e60 JMP 0x428592 */
}
void fn_00ad6e65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6e65u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ad6e65 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6e6au, 2u, 0x36aull, 0x0ull);
    {   /* 00ad6e6a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6e6cu, 2u, 0x86aull, 0x0ull);
    {   /* 00ad6e6c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6e6eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6e6e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6e71u, 3u, 0x74c083ull, 0x0ull);
    {   /* 00ad6e71 ADD EAX,0x74 */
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
    s3_instruction(c, 0x00ad6e74u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad6e74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6e75u, 5u, 0xfff8a21ee8ull, 0x0ull);
    {   /* 00ad6e75 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6e7au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad6e7au);
    s3_instruction(c, 0x00ad6e7au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6e7a RET */
}
void fn_00ad6e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6e88u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad6e88 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad6e8bu, 5u, 0xff92ca93e9ull, 0x0ull);
    c->eip = 0xad6e8bu; recomp_jump(c, 0x403923u); return;  /* 00ad6e8b JMP 0x403923 */
}
void fn_00ad6e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6e90u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad6e90 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad6e93u, 5u, 0xff93d72ee9ull, 0x0ull);
    c->eip = 0xad6e93u; recomp_jump(c, 0x4145c6u); return;  /* 00ad6e93 JMP 0x4145c6 */
}
void fn_00ad6e98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6e98u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad6e98 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6e9bu, 5u, 0xff93d6c9e9ull, 0x0ull);
    c->eip = 0xad6e9bu; recomp_jump(c, 0x414569u); return;  /* 00ad6e9b JMP 0x414569 */
}
void fn_00ad6ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6ea0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad6ea0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6ea3u, 5u, 0xff92b7b6e9ull, 0x0ull);
    c->eip = 0xad6ea3u; recomp_jump(c, 0x40265eu); return;  /* 00ad6ea3 JMP 0x40265e */
}
void fn_00ad6ea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6ea8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad6ea8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad6eabu, 5u, 0xff92ca73e9ull, 0x0ull);
    c->eip = 0xad6eabu; recomp_jump(c, 0x403923u); return;  /* 00ad6eab JMP 0x403923 */
}
void fn_00ad6eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6eb0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad6eb0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad6eb3u, 5u, 0xff92ca6be9ull, 0x0ull);
    c->eip = 0xad6eb3u; recomp_jump(c, 0x403923u); return;  /* 00ad6eb3 JMP 0x403923 */
}
void fn_00ad6eb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6eb8u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad6eb8 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad6ebbu, 5u, 0xff92ca63e9ull, 0x0ull);
    c->eip = 0xad6ebbu; recomp_jump(c, 0x403923u); return;  /* 00ad6ebb JMP 0x403923 */
}
void fn_00ad6ec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6ec0u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad6ec0 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad6ec3u, 5u, 0xff92ca5be9ull, 0x0ull);
    c->eip = 0xad6ec3u; recomp_jump(c, 0x403923u); return;  /* 00ad6ec3 JMP 0x403923 */
}
void fn_00ad6ec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6ec8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad6ec8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad6ecbu, 5u, 0xff92ca53e9ull, 0x0ull);
    c->eip = 0xad6ecbu; recomp_jump(c, 0x403923u); return;  /* 00ad6ecb JMP 0x403923 */
}
void fn_00ad6ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6ed0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad6ed0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad6ed3u, 5u, 0xff92ca4be9ull, 0x0ull);
    c->eip = 0xad6ed3u; recomp_jump(c, 0x403923u); return;  /* 00ad6ed3 JMP 0x403923 */
}
void fn_00ad6ed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6ed8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad6ed8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad6edbu, 5u, 0xff92ca43e9ull, 0x0ull);
    c->eip = 0xad6edbu; recomp_jump(c, 0x403923u); return;  /* 00ad6edb JMP 0x403923 */
}
void fn_00ad6ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6ee0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad6ee0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad6ee3u, 5u, 0xff93d6dee9ull, 0x0ull);
    c->eip = 0xad6ee3u; recomp_jump(c, 0x4145c6u); return;  /* 00ad6ee3 JMP 0x4145c6 */
}
void fn_00ad6ef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6ef4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad6ef4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad6ef7u, 5u, 0xff94ec41e9ull, 0x0ull);
    c->eip = 0xad6ef7u; recomp_jump(c, 0x425b3du); return;  /* 00ad6ef7 JMP 0x425b3d */
}
void fn_00ad6efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6efcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad6efc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6effu, 5u, 0xff92b75ae9ull, 0x0ull);
    c->eip = 0xad6effu; recomp_jump(c, 0x40265eu); return;  /* 00ad6eff JMP 0x40265e */
}
void fn_00ad6f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6f04u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ad6f04 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6f07u, 5u, 0xff92b706e8ull, 0x0ull);
    {   /* 00ad6f07 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6f0cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad6f0cu);
    s3_instruction(c, 0x00ad6f0cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad6f0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad6f0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6f0d RET */
}
void fn_00ad6f0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6f0eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad6f0e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6f11u, 5u, 0xff92b748e9ull, 0x0ull);
    c->eip = 0xad6f11u; recomp_jump(c, 0x40265eu); return;  /* 00ad6f11 JMP 0x40265e */
}
void fn_00ad6f16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6f16u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ad6f16 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6f19u, 5u, 0xff92b6f4e8ull, 0x0ull);
    {   /* 00ad6f19 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6f1eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad6f1eu);
    s3_instruction(c, 0x00ad6f1eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad6f1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad6f1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6f1f RET */
}
void fn_00ad6f20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6f20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad6f20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6f23u, 5u, 0xff92b736e9ull, 0x0ull);
    c->eip = 0xad6f23u; recomp_jump(c, 0x40265eu); return;  /* 00ad6f23 JMP 0x40265e */
}
void fn_00ad6f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6f28u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ad6f28 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6f2bu, 5u, 0xff92b6e2e8ull, 0x0ull);
    {   /* 00ad6f2b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6f30u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad6f30u);
    s3_instruction(c, 0x00ad6f30u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad6f30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad6f31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6f31 RET */
}
void fn_00ad6f32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6f32u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad6f32 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6f35u, 5u, 0xff92b724e9ull, 0x0ull);
    c->eip = 0xad6f35u; recomp_jump(c, 0x40265eu); return;  /* 00ad6f35 JMP 0x40265e */
}
void fn_00ad6f3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6f3au, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ad6f3a PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6f3du, 5u, 0xff92b6d0e8ull, 0x0ull);
    {   /* 00ad6f3d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6f42u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad6f42u);
    s3_instruction(c, 0x00ad6f42u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad6f42 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad6f43u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6f43 RET */
}
void fn_00ad6f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6f44u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad6f44 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6f47u, 5u, 0xff92b712e9ull, 0x0ull);
    c->eip = 0xad6f47u; recomp_jump(c, 0x40265eu); return;  /* 00ad6f47 JMP 0x40265e */
}
void fn_00ad6f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6f4cu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ad6f4c PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6f4fu, 5u, 0xff92b6bee8ull, 0x0ull);
    {   /* 00ad6f4f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6f54u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad6f54u);
    s3_instruction(c, 0x00ad6f54u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad6f54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad6f55u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6f55 RET */
}
void fn_00ad6f56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6f56u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad6f56 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6f59u, 5u, 0xff92b700e9ull, 0x0ull);
    c->eip = 0xad6f59u; recomp_jump(c, 0x40265eu); return;  /* 00ad6f59 JMP 0x40265e */
}
void fn_00ad6f5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6f5eu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ad6f5e PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6f61u, 5u, 0xff92b6ace8ull, 0x0ull);
    {   /* 00ad6f61 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6f66u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad6f66u);
    s3_instruction(c, 0x00ad6f66u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad6f66 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad6f67u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6f67 RET */
}
void fn_00ad6f68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6f68u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad6f68 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6f6bu, 5u, 0xff92b6eee9ull, 0x0ull);
    c->eip = 0xad6f6bu; recomp_jump(c, 0x40265eu); return;  /* 00ad6f6b JMP 0x40265e */
}
void fn_00ad6f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6f70u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ad6f70 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6f73u, 5u, 0xff92b69ae8ull, 0x0ull);
    {   /* 00ad6f73 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6f78u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad6f78u);
    s3_instruction(c, 0x00ad6f78u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad6f78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad6f79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6f79 RET */
}
void fn_00ad6f7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6f7au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6f7a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6f7du, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ad6f7d AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6f80u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad6f80 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6f82u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad6f90; }  /* 00ad6f82 JE 0xad6f90 */
    s3_instruction(c, 0x00ad6f88u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad6f88 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad6f8bu, 5u, 0xff92b6cee9ull, 0x0ull);
    c->eip = 0xad6f8bu; recomp_jump(c, 0x40265eu); return;  /* 00ad6f8b JMP 0x40265e */
L_00ad6f90: ;
    s3_instruction(c, 0x00ad6f90u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6f90 RET */
}
void fn_00ad6f91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6f91u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6f91 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6f94u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ad6f94 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6f97u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad6f97 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6f99u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad6fa7; }  /* 00ad6f99 JE 0xad6fa7 */
    s3_instruction(c, 0x00ad6f9fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad6f9f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6fa2u, 5u, 0xff92b6b7e9ull, 0x0ull);
    c->eip = 0xad6fa2u; recomp_jump(c, 0x40265eu); return;  /* 00ad6fa2 JMP 0x40265e */
L_00ad6fa7: ;
    s3_instruction(c, 0x00ad6fa7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6fa7 RET */
}
void fn_00ad6fa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6fa8u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ad6fa8 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6fabu, 5u, 0xff92b662e8ull, 0x0ull);
    {   /* 00ad6fab CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6fb0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad6fb0u);
    s3_instruction(c, 0x00ad6fb0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad6fb0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad6fb1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6fb1 RET */
}
void fn_00ad6fb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6fb2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6fb2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6fb5u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00ad6fb5 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6fb8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad6fb8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6fbau, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad6fc8; }  /* 00ad6fba JE 0xad6fc8 */
    s3_instruction(c, 0x00ad6fc0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad6fc0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6fc3u, 5u, 0xff92b696e9ull, 0x0ull);
    c->eip = 0xad6fc3u; recomp_jump(c, 0x40265eu); return;  /* 00ad6fc3 JMP 0x40265e */
L_00ad6fc8: ;
    s3_instruction(c, 0x00ad6fc8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6fc8 RET */
}
void fn_00ad6fc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6fc9u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6fc9 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6fccu, 3u, 0x8e083ull, 0x0ull);
    {   /* 00ad6fcc AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6fcfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad6fcf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6fd1u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad6fdf; }  /* 00ad6fd1 JE 0xad6fdf */
    s3_instruction(c, 0x00ad6fd7u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad6fd7 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad6fdau, 5u, 0xff92b67fe9ull, 0x0ull);
    c->eip = 0xad6fdau; recomp_jump(c, 0x40265eu); return;  /* 00ad6fda JMP 0x40265e */
L_00ad6fdf: ;
    s3_instruction(c, 0x00ad6fdfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6fdf RET */
}
void fn_00ad6fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6fe0u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ad6fe0 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad6fe3u, 5u, 0xff92b62ae8ull, 0x0ull);
    {   /* 00ad6fe3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad6fe8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad6fe8u);
    s3_instruction(c, 0x00ad6fe8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad6fe8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad6fe9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad6fe9 RET */
}
void fn_00ad6fea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad6feau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad6fea MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad6fedu, 3u, 0x10e083ull, 0x0ull);
    {   /* 00ad6fed AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6ff0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad6ff0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad6ff2u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad7000; }  /* 00ad6ff2 JE 0xad7000 */
    s3_instruction(c, 0x00ad6ff8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad6ff8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad6ffbu, 5u, 0xff92b65ee9ull, 0x0ull);
    c->eip = 0xad6ffbu; recomp_jump(c, 0x40265eu); return;  /* 00ad6ffb JMP 0x40265e */
L_00ad7000: ;
    s3_instruction(c, 0x00ad7000u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad7000 RET */
}
void fn_00ad7001(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7001u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad7001 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7004u, 3u, 0x20e083ull, 0x0ull);
    {   /* 00ad7004 AND EAX,0x20 */
        uint32_t r_ = (c->r[0] & 0x20u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad7007u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad7007 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad7009u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad7017; }  /* 00ad7009 JE 0xad7017 */
    s3_instruction(c, 0x00ad700fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad700f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad7012u, 5u, 0xff92b647e9ull, 0x0ull);
    c->eip = 0xad7012u; recomp_jump(c, 0x40265eu); return;  /* 00ad7012 JMP 0x40265e */
L_00ad7017: ;
    s3_instruction(c, 0x00ad7017u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad7017 RET */
}
void fn_00ad7018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7018u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ad7018 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad701bu, 5u, 0xff92b5f2e8ull, 0x0ull);
    {   /* 00ad701b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad7020u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad7020u);
    s3_instruction(c, 0x00ad7020u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad7020 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad7021u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad7021 RET */
}
void fn_00ad7022(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7022u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad7022 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad7025u, 5u, 0xff92b634e9ull, 0x0ull);
    c->eip = 0xad7025u; recomp_jump(c, 0x40265eu); return;  /* 00ad7025 JMP 0x40265e */
}
void fn_00ad702a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad702au, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ad702a PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad702du, 5u, 0xff92b5e0e8ull, 0x0ull);
    {   /* 00ad702d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad7032u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad7032u);
    s3_instruction(c, 0x00ad7032u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad7032 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad7033u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad7033 RET */
}
void fn_00ad7034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7034u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad7034 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad7037u, 5u, 0xff92b622e9ull, 0x0ull);
    c->eip = 0xad7037u; recomp_jump(c, 0x40265eu); return;  /* 00ad7037 JMP 0x40265e */
}
void fn_00ad703c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad703cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad703c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad703fu, 5u, 0xff92b5cee8ull, 0x0ull);
    {   /* 00ad703f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad7044u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad7044u);
    s3_instruction(c, 0x00ad7044u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad7044 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad7045u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad7045 RET */
}
void fn_00ad7046(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7046u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ad7046 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad7049u, 5u, 0xff92b5c4e8ull, 0x0ull);
    {   /* 00ad7049 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad704eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad704eu);
    s3_instruction(c, 0x00ad704eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad704e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad704fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad704f RET */
}
void fn_00ad7050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7050u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ad7050 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad7053u, 5u, 0xff92b5bae8ull, 0x0ull);
    {   /* 00ad7053 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad7058u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad7058u);
    s3_instruction(c, 0x00ad7058u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad7058 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad7059u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad7059 RET */
}
void fn_00ad7064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7064u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ad7064 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad7067u, 5u, 0xff92b5a6e8ull, 0x0ull);
    {   /* 00ad7067 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad706cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad706cu);
    s3_instruction(c, 0x00ad706cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad706c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad706du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad706d RET */
}
void fn_00ad7078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7078u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad7078 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad707bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ad707b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ad707eu, 5u, 0xfff073b5e9ull, 0x0ull);
    c->eip = 0xad707eu; recomp_jump(c, 0x9de438u); return;  /* 00ad707e JMP 0x9de438 */
}
void fn_00ad7083(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7083u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad7083 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7086u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ad7086 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ad7089u, 5u, 0xffe2dce4e9ull, 0x0ull);
    c->eip = 0xad7089u; recomp_jump(c, 0x904d72u); return;  /* 00ad7089 JMP 0x904d72 */
}
void fn_00ad708e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad708eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad708e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7091u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ad7091 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ad7094u, 5u, 0xff951461e9ull, 0x0ull);
    c->eip = 0xad7094u; recomp_jump(c, 0x4284fau); return;  /* 00ad7094 JMP 0x4284fa */
}
void fn_00ad7099(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7099u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad7099 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad709cu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ad709c ADD ECX,0x74 */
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
    s3_instruction(c, 0x00ad709fu, 5u, 0xff951456e9ull, 0x0ull);
    c->eip = 0xad709fu; recomp_jump(c, 0x4284fau); return;  /* 00ad709f JMP 0x4284fa */
}
void fn_00ad70a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad70a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad70a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad70a7u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ad70a7 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ad70aau, 5u, 0xff95144be9ull, 0x0ull);
    c->eip = 0xad70aau; recomp_jump(c, 0x4284fau); return;  /* 00ad70aa JMP 0x4284fa */
}
void fn_00ad70af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad70afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad70af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad70b2u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ad70b2 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ad70b8u, 5u, 0xff95143de9ull, 0x0ull);
    c->eip = 0xad70b8u; recomp_jump(c, 0x4284fau); return;  /* 00ad70b8 JMP 0x4284fa */
}
void fn_00ad70bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad70bdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad70bd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad70c0u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ad70c0 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00ad70c6u, 5u, 0xff9514c7e9ull, 0x0ull);
    c->eip = 0xad70c6u; recomp_jump(c, 0x428592u); return;  /* 00ad70c6 JMP 0x428592 */
}
void fn_00ad70cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad70cbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad70cb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad70ceu, 6u, 0x94c181ull, 0x0ull);
    {   /* 00ad70ce ADD ECX,0x94 */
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
    s3_instruction(c, 0x00ad70d4u, 5u, 0xffe2dca1e9ull, 0x0ull);
    c->eip = 0xad70d4u; recomp_jump(c, 0x904d7au); return;  /* 00ad70d4 JMP 0x904d7a */
}
void fn_00ad70e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad70e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad70e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad70e7u, 5u, 0xfff0734ce9ull, 0x0ull);
    c->eip = 0xad70e7u; recomp_jump(c, 0x9de438u); return;  /* 00ad70e7 JMP 0x9de438 */
}
void fn_00ad70ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad70ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad70ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad70efu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ad70ef SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ad70f2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad70f2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad70f5u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00ad70f5 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00ad70f8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ad70f8 NEG ECX */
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
    s3_instruction(c, 0x00ad70fau, 2u, 0xc91bull, 0x0ull);
    {   /* 00ad70fa SBB ECX,ECX */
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
    s3_instruction(c, 0x00ad70fcu, 2u, 0xc823ull, 0x0ull);
    {   /* 00ad70fc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad70feu, 5u, 0xffe2dc6fe9ull, 0x0ull);
    c->eip = 0xad70feu; recomp_jump(c, 0x904d72u); return;  /* 00ad70fe JMP 0x904d72 */
}
void fn_00ad7103(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7103u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad7103 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7106u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ad7106 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00ad7109u, 5u, 0xff9513ece9ull, 0x0ull);
    c->eip = 0xad7109u; recomp_jump(c, 0x4284fau); return;  /* 00ad7109 JMP 0x4284fa */
}
void fn_00ad710e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad710eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad710e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7111u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ad7111 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ad7114u, 5u, 0xff9513e1e9ull, 0x0ull);
    c->eip = 0xad7114u; recomp_jump(c, 0x4284fau); return;  /* 00ad7114 JMP 0x4284fa */
}
void fn_00ad7119(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7119u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad7119 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad711cu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ad711c ADD ECX,0x74 */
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
    s3_instruction(c, 0x00ad711fu, 5u, 0xff9513d6e9ull, 0x0ull);
    c->eip = 0xad711fu; recomp_jump(c, 0x4284fau); return;  /* 00ad711f JMP 0x4284fa */
}
void fn_00ad7124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7124u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad7124 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7127u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ad7127 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ad712au, 5u, 0xff9513cbe9ull, 0x0ull);
    c->eip = 0xad712au; recomp_jump(c, 0x4284fau); return;  /* 00ad712a JMP 0x4284fa */
}
void fn_00ad712f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad712fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad712f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7132u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ad7132 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ad7138u, 5u, 0xff951455e9ull, 0x0ull);
    c->eip = 0xad7138u; recomp_jump(c, 0x428592u); return;  /* 00ad7138 JMP 0x428592 */
}
void fn_00ad7148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7148u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad7148 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad714bu, 5u, 0xff92b4c2e8ull, 0x0ull);
    {   /* 00ad714b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad7150u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad7150u);
    s3_instruction(c, 0x00ad7150u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad7150 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad7151u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad7151 RET */
}
void fn_00ad7152(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7152u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad7152 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad7155u, 5u, 0xff92b4b8e8ull, 0x0ull);
    {   /* 00ad7155 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad715au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad715au);
    s3_instruction(c, 0x00ad715au, 1u, 0x59ull, 0x0ull);
    {   /* 00ad715a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad715bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad715b RET */
}
void fn_00ad7168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7168u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad7168 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad716bu, 5u, 0xff93d456e9ull, 0x0ull);
    c->eip = 0xad716bu; recomp_jump(c, 0x4145c6u); return;  /* 00ad716b JMP 0x4145c6 */
}
void fn_00ad7170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7170u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad7170 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad7173u, 5u, 0xff93d3c5e9ull, 0x0ull);
    c->eip = 0xad7173u; recomp_jump(c, 0x41453du); return;  /* 00ad7173 JMP 0x41453d */
}
void fn_00ad7178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7178u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad7178 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad717bu, 5u, 0xff93d3bde9ull, 0x0ull);
    c->eip = 0xad717bu; recomp_jump(c, 0x41453du); return;  /* 00ad717b JMP 0x41453d */
}
void fn_00ad7180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7180u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad7180 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad7183u, 5u, 0xff93d3b5e9ull, 0x0ull);
    c->eip = 0xad7183u; recomp_jump(c, 0x41453du); return;  /* 00ad7183 JMP 0x41453d */
}
void fn_00ad7188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7188u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad7188 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad718bu, 5u, 0xff92c793e9ull, 0x0ull);
    c->eip = 0xad718bu; recomp_jump(c, 0x403923u); return;  /* 00ad718b JMP 0x403923 */
}
void fn_00ad7190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7190u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad7190 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7193u, 5u, 0xff93d3a5e9ull, 0x0ull);
    c->eip = 0xad7193u; recomp_jump(c, 0x41453du); return;  /* 00ad7193 JMP 0x41453d */
}
void fn_00ad7198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7198u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad7198 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad719bu, 5u, 0xff93d39de9ull, 0x0ull);
    c->eip = 0xad719bu; recomp_jump(c, 0x41453du); return;  /* 00ad719b JMP 0x41453d */
}
void fn_00ad71a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad71a0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad71a0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad71a3u, 5u, 0xff92c77be9ull, 0x0ull);
    c->eip = 0xad71a3u; recomp_jump(c, 0x403923u); return;  /* 00ad71a3 JMP 0x403923 */
}
void fn_00ad71a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad71a8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad71a8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad71abu, 5u, 0xff92c773e9ull, 0x0ull);
    c->eip = 0xad71abu; recomp_jump(c, 0x403923u); return;  /* 00ad71ab JMP 0x403923 */
}
void fn_00ad71b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad71b0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad71b0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad71b3u, 5u, 0xff93d385e9ull, 0x0ull);
    c->eip = 0xad71b3u; recomp_jump(c, 0x41453du); return;  /* 00ad71b3 JMP 0x41453d */
}
void fn_00ad71b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad71b8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad71b8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad71bbu, 5u, 0xff92c763e9ull, 0x0ull);
    c->eip = 0xad71bbu; recomp_jump(c, 0x403923u); return;  /* 00ad71bb JMP 0x403923 */
}
void fn_00ad71c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad71c0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad71c0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad71c3u, 5u, 0xff92c75be9ull, 0x0ull);
    c->eip = 0xad71c3u; recomp_jump(c, 0x403923u); return;  /* 00ad71c3 JMP 0x403923 */
}
void fn_00ad71d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad71d4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad71d4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad71d7u, 5u, 0xff92f103e9ull, 0x0ull);
    c->eip = 0xad71d7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad71d7 JMP 0x4062df */
}
void fn_00ad71dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad71dcu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad71dc LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad71dfu, 5u, 0xff93d385e9ull, 0x0ull);
    c->eip = 0xad71dfu; recomp_jump(c, 0x414569u); return;  /* 00ad71df JMP 0x414569 */
}
void fn_00ad71e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad71e4u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad71e4 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad71e7u, 5u, 0xff92c737e9ull, 0x0ull);
    c->eip = 0xad71e7u; recomp_jump(c, 0x403923u); return;  /* 00ad71e7 JMP 0x403923 */
}
void fn_00ad71ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad71ecu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad71ec LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad71efu, 5u, 0xff92c72fe9ull, 0x0ull);
    c->eip = 0xad71efu; recomp_jump(c, 0x403923u); return;  /* 00ad71ef JMP 0x403923 */
}
void fn_00ad71f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad71f4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad71f4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad71f7u, 5u, 0xff92c727e9ull, 0x0ull);
    c->eip = 0xad71f7u; recomp_jump(c, 0x403923u); return;  /* 00ad71f7 JMP 0x403923 */
}
void fn_00ad71fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad71fcu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad71fc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad71ffu, 5u, 0xff951294e9ull, 0x0ull);
    c->eip = 0xad71ffu; recomp_jump(c, 0x428498u); return;  /* 00ad71ff JMP 0x428498 */
}
void fn_00ad7204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7204u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad7204 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7207u, 5u, 0xff92c188e9ull, 0x0ull);
    c->eip = 0xad7207u; recomp_jump(c, 0x403394u); return;  /* 00ad7207 JMP 0x403394 */
}
void fn_00ad720c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad720cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad720c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad720fu, 5u, 0xff92c180e9ull, 0x0ull);
    c->eip = 0xad720fu; recomp_jump(c, 0x403394u); return;  /* 00ad720f JMP 0x403394 */
}
void fn_00ad7214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7214u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad7214 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad7217u, 5u, 0xff95127ce9ull, 0x0ull);
    c->eip = 0xad7217u; recomp_jump(c, 0x428498u); return;  /* 00ad7217 JMP 0x428498 */
}
void fn_00ad721c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad721cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad721c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad721fu, 5u, 0xff92f0bbe9ull, 0x0ull);
    c->eip = 0xad721fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad721f JMP 0x4062df */
}
void fn_00ad7224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7224u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad7224 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad7227u, 5u, 0xff92c6f7e9ull, 0x0ull);
    c->eip = 0xad7227u; recomp_jump(c, 0x403923u); return;  /* 00ad7227 JMP 0x403923 */
}
void fn_00ad722c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad722cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad722c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad722fu, 5u, 0xff92c6efe9ull, 0x0ull);
    c->eip = 0xad722fu; recomp_jump(c, 0x403923u); return;  /* 00ad722f JMP 0x403923 */
}
void fn_00ad7234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7234u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad7234 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad7237u, 5u, 0xff95125ce9ull, 0x0ull);
    c->eip = 0xad7237u; recomp_jump(c, 0x428498u); return;  /* 00ad7237 JMP 0x428498 */
}
void fn_00ad723c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad723cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad723c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad723fu, 5u, 0xff92c150e9ull, 0x0ull);
    c->eip = 0xad723fu; recomp_jump(c, 0x403394u); return;  /* 00ad723f JMP 0x403394 */
}
void fn_00ad7244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7244u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad7244 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad7247u, 5u, 0xff92c6d7e9ull, 0x0ull);
    c->eip = 0xad7247u; recomp_jump(c, 0x403923u); return;  /* 00ad7247 JMP 0x403923 */
}
void fn_00ad724c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad724cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad724c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad724fu, 5u, 0xff92c6cfe9ull, 0x0ull);
    c->eip = 0xad724fu; recomp_jump(c, 0x403923u); return;  /* 00ad724f JMP 0x403923 */
}
void fn_00ad7254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7254u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad7254 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad7257u, 5u, 0xff95123ce9ull, 0x0ull);
    c->eip = 0xad7257u; recomp_jump(c, 0x428498u); return;  /* 00ad7257 JMP 0x428498 */
}
void fn_00ad725c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad725cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad725c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad725fu, 5u, 0xff92c130e9ull, 0x0ull);
    c->eip = 0xad725fu; recomp_jump(c, 0x403394u); return;  /* 00ad725f JMP 0x403394 */
}
void fn_00ad7264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7264u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad7264 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad7267u, 5u, 0xff92f073e9ull, 0x0ull);
    c->eip = 0xad7267u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7267 JMP 0x4062df */
}
void fn_00ad726c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad726cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad726c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad726fu, 5u, 0xff92c6afe9ull, 0x0ull);
    c->eip = 0xad726fu; recomp_jump(c, 0x403923u); return;  /* 00ad726f JMP 0x403923 */
}
void fn_00ad7274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7274u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad7274 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad7277u, 5u, 0xff92c6a7e9ull, 0x0ull);
    c->eip = 0xad7277u; recomp_jump(c, 0x403923u); return;  /* 00ad7277 JMP 0x403923 */
}
void fn_00ad727c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad727cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad727c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad727fu, 5u, 0xff951214e9ull, 0x0ull);
    c->eip = 0xad727fu; recomp_jump(c, 0x428498u); return;  /* 00ad727f JMP 0x428498 */
}
void fn_00ad7284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7284u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad7284 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7287u, 5u, 0xff92c108e9ull, 0x0ull);
    c->eip = 0xad7287u; recomp_jump(c, 0x403394u); return;  /* 00ad7287 JMP 0x403394 */
}
void fn_00ad728c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad728cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad728c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad728fu, 5u, 0xff92c68fe9ull, 0x0ull);
    c->eip = 0xad728fu; recomp_jump(c, 0x403923u); return;  /* 00ad728f JMP 0x403923 */
}
void fn_00ad7294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7294u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad7294 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad7297u, 5u, 0xff92c687e9ull, 0x0ull);
    c->eip = 0xad7297u; recomp_jump(c, 0x403923u); return;  /* 00ad7297 JMP 0x403923 */
}
void fn_00ad729c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad729cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad729c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad729fu, 5u, 0xff9511f4e9ull, 0x0ull);
    c->eip = 0xad729fu; recomp_jump(c, 0x428498u); return;  /* 00ad729f JMP 0x428498 */
}
void fn_00ad72a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad72a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad72a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad72a7u, 5u, 0xff92c0e8e9ull, 0x0ull);
    c->eip = 0xad72a7u; recomp_jump(c, 0x403394u); return;  /* 00ad72a7 JMP 0x403394 */
}
void fn_00ad72ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad72acu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad72ac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad72afu, 5u, 0xff92f02be9ull, 0x0ull);
    c->eip = 0xad72afu; recomp_jump(c, 0x4062dfu); return;  /* 00ad72af JMP 0x4062df */
}
void fn_00ad72b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad72b4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad72b4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad72b7u, 5u, 0xff93d2ade9ull, 0x0ull);
    c->eip = 0xad72b7u; recomp_jump(c, 0x414569u); return;  /* 00ad72b7 JMP 0x414569 */
}
void fn_00ad72bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad72bcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad72bc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad72bfu, 5u, 0xff92c65fe9ull, 0x0ull);
    c->eip = 0xad72bfu; recomp_jump(c, 0x403923u); return;  /* 00ad72bf JMP 0x403923 */
}
void fn_00ad72c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad72c4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad72c4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad72c7u, 5u, 0xff92c657e9ull, 0x0ull);
    c->eip = 0xad72c7u; recomp_jump(c, 0x403923u); return;  /* 00ad72c7 JMP 0x403923 */
}
void fn_00ad72cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad72ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad72cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad72cfu, 5u, 0xff92c0c0e9ull, 0x0ull);
    c->eip = 0xad72cfu; recomp_jump(c, 0x403394u); return;  /* 00ad72cf JMP 0x403394 */
}
void fn_00ad72d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad72d4u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ad72d4 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ad72dau, 5u, 0xff92c644e9ull, 0x0ull);
    c->eip = 0xad72dau; recomp_jump(c, 0x403923u); return;  /* 00ad72da JMP 0x403923 */
}
void fn_00ad72df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad72dfu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad72df LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad72e2u, 5u, 0xff93d282e9ull, 0x0ull);
    c->eip = 0xad72e2u; recomp_jump(c, 0x414569u); return;  /* 00ad72e2 JMP 0x414569 */
}
void fn_00ad72e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad72e7u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ad72e7 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ad72edu, 5u, 0xff92c631e9ull, 0x0ull);
    c->eip = 0xad72edu; recomp_jump(c, 0x403923u); return;  /* 00ad72ed JMP 0x403923 */
}
void fn_00ad72f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad72f2u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad72f2 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad72f5u, 5u, 0xff92c629e9ull, 0x0ull);
    c->eip = 0xad72f5u; recomp_jump(c, 0x403923u); return;  /* 00ad72f5 JMP 0x403923 */
}
void fn_00ad72fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad72fau, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad72fa LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad72fdu, 5u, 0xff92c621e9ull, 0x0ull);
    c->eip = 0xad72fdu; recomp_jump(c, 0x403923u); return;  /* 00ad72fd JMP 0x403923 */
}
void fn_00ad7302(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7302u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad7302 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad7305u, 5u, 0xff95118ee9ull, 0x0ull);
    c->eip = 0xad7305u; recomp_jump(c, 0x428498u); return;  /* 00ad7305 JMP 0x428498 */
}
void fn_00ad730a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad730au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad730a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad730du, 5u, 0xff92c082e9ull, 0x0ull);
    c->eip = 0xad730du; recomp_jump(c, 0x403394u); return;  /* 00ad730d JMP 0x403394 */
}
void fn_00ad7312(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7312u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad7312 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad7315u, 5u, 0xff92c07ae9ull, 0x0ull);
    c->eip = 0xad7315u; recomp_jump(c, 0x403394u); return;  /* 00ad7315 JMP 0x403394 */
}
void fn_00ad731a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad731au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad731a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad731du, 5u, 0xff951176e9ull, 0x0ull);
    c->eip = 0xad731du; recomp_jump(c, 0x428498u); return;  /* 00ad731d JMP 0x428498 */
}
void fn_00ad7322(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7322u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad7322 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad7325u, 5u, 0xff92c5f9e9ull, 0x0ull);
    c->eip = 0xad7325u; recomp_jump(c, 0x403923u); return;  /* 00ad7325 JMP 0x403923 */
}
void fn_00ad732a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad732au, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad732a LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad732du, 5u, 0xff92c5f1e9ull, 0x0ull);
    c->eip = 0xad732du; recomp_jump(c, 0x403923u); return;  /* 00ad732d JMP 0x403923 */
}
void fn_00ad7332(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7332u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad7332 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad7335u, 5u, 0xff95115ee9ull, 0x0ull);
    c->eip = 0xad7335u; recomp_jump(c, 0x428498u); return;  /* 00ad7335 JMP 0x428498 */
}
void fn_00ad733a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad733au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad733a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad733du, 5u, 0xff92c052e9ull, 0x0ull);
    c->eip = 0xad733du; recomp_jump(c, 0x403394u); return;  /* 00ad733d JMP 0x403394 */
}
void fn_00ad7342(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7342u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad7342 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad7345u, 5u, 0xff92ef95e9ull, 0x0ull);
    c->eip = 0xad7345u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7345 JMP 0x4062df */
}
void fn_00ad734a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad734au, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad734a LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad734du, 5u, 0xff92c5d1e9ull, 0x0ull);
    c->eip = 0xad734du; recomp_jump(c, 0x403923u); return;  /* 00ad734d JMP 0x403923 */
}
void fn_00ad7352(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7352u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad7352 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad7355u, 5u, 0xff92c5c9e9ull, 0x0ull);
    c->eip = 0xad7355u; recomp_jump(c, 0x403923u); return;  /* 00ad7355 JMP 0x403923 */
}
void fn_00ad735a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad735au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad735a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad735du, 5u, 0xff951136e9ull, 0x0ull);
    c->eip = 0xad735du; recomp_jump(c, 0x428498u); return;  /* 00ad735d JMP 0x428498 */
}
void fn_00ad7362(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7362u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad7362 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7365u, 5u, 0xff92c02ae9ull, 0x0ull);
    c->eip = 0xad7365u; recomp_jump(c, 0x403394u); return;  /* 00ad7365 JMP 0x403394 */
}
void fn_00ad736a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad736au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad736a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad736du, 5u, 0xff92ef6de9ull, 0x0ull);
    c->eip = 0xad736du; recomp_jump(c, 0x4062dfu); return;  /* 00ad736d JMP 0x4062df */
}
void fn_00ad7372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7372u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad7372 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad7375u, 5u, 0xff92c5a9e9ull, 0x0ull);
    c->eip = 0xad7375u; recomp_jump(c, 0x403923u); return;  /* 00ad7375 JMP 0x403923 */
}
void fn_00ad737a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad737au, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad737a LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad737du, 5u, 0xff92c5a1e9ull, 0x0ull);
    c->eip = 0xad737du; recomp_jump(c, 0x403923u); return;  /* 00ad737d JMP 0x403923 */
}
void fn_00ad7382(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7382u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad7382 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad7385u, 5u, 0xff95110ee9ull, 0x0ull);
    c->eip = 0xad7385u; recomp_jump(c, 0x428498u); return;  /* 00ad7385 JMP 0x428498 */
}
void fn_00ad738a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad738au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad738a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad738du, 5u, 0xff92c002e9ull, 0x0ull);
    c->eip = 0xad738du; recomp_jump(c, 0x403394u); return;  /* 00ad738d JMP 0x403394 */
}
void fn_00ad7392(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7392u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad7392 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad7395u, 5u, 0xff92ef45e9ull, 0x0ull);
    c->eip = 0xad7395u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7395 JMP 0x4062df */
}
void fn_00ad739a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad739au, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad739a LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad739du, 5u, 0xff92c581e9ull, 0x0ull);
    c->eip = 0xad739du; recomp_jump(c, 0x403923u); return;  /* 00ad739d JMP 0x403923 */
}
void fn_00ad73a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad73a2u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad73a2 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad73a5u, 5u, 0xff92c579e9ull, 0x0ull);
    c->eip = 0xad73a5u; recomp_jump(c, 0x403923u); return;  /* 00ad73a5 JMP 0x403923 */
}
void fn_00ad73aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad73aau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad73aa LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad73adu, 5u, 0xff9510e6e9ull, 0x0ull);
    c->eip = 0xad73adu; recomp_jump(c, 0x428498u); return;  /* 00ad73ad JMP 0x428498 */
}
void fn_00ad73b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad73b2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad73b2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad73b5u, 5u, 0xff92bfdae9ull, 0x0ull);
    c->eip = 0xad73b5u; recomp_jump(c, 0x403394u); return;  /* 00ad73b5 JMP 0x403394 */
}
void fn_00ad73ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad73bau, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad73ba MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad73bdu, 5u, 0xff93d1a7e9ull, 0x0ull);
    c->eip = 0xad73bdu; recomp_jump(c, 0x414569u); return;  /* 00ad73bd JMP 0x414569 */
}
void fn_00ad73c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad73c2u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ad73c2 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ad73c8u, 5u, 0xff92ef12e9ull, 0x0ull);
    c->eip = 0xad73c8u; recomp_jump(c, 0x4062dfu); return;  /* 00ad73c8 JMP 0x4062df */
}
void fn_00ad73cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad73cdu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad73cd LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad73d0u, 5u, 0xff92c54ee9ull, 0x0ull);
    c->eip = 0xad73d0u; recomp_jump(c, 0x403923u); return;  /* 00ad73d0 JMP 0x403923 */
}
void fn_00ad73d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad73d5u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad73d5 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad73d8u, 5u, 0xff92c546e9ull, 0x0ull);
    c->eip = 0xad73d8u; recomp_jump(c, 0x403923u); return;  /* 00ad73d8 JMP 0x403923 */
}
void fn_00ad73dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad73ddu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad73dd LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad73e0u, 5u, 0xff9510b3e9ull, 0x0ull);
    c->eip = 0xad73e0u; recomp_jump(c, 0x428498u); return;  /* 00ad73e0 JMP 0x428498 */
}
void fn_00ad73e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad73e5u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad73e5 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad73e8u, 5u, 0xff92bfa7e9ull, 0x0ull);
    c->eip = 0xad73e8u; recomp_jump(c, 0x403394u); return;  /* 00ad73e8 JMP 0x403394 */
}
void fn_00ad73ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad73edu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ad73ed LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ad73f3u, 5u, 0xff92c52be9ull, 0x0ull);
    c->eip = 0xad73f3u; recomp_jump(c, 0x403923u); return;  /* 00ad73f3 JMP 0x403923 */
}
void fn_00ad73f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad73f8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad73f8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad73fbu, 5u, 0xff92b22ee9ull, 0x0ull);
    c->eip = 0xad73fbu; recomp_jump(c, 0x40262eu); return;  /* 00ad73fb JMP 0x40262e */
}
void fn_00ad7400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7400u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad7400 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad7403u, 5u, 0xff92bf8ce9ull, 0x0ull);
    c->eip = 0xad7403u; recomp_jump(c, 0x403394u); return;  /* 00ad7403 JMP 0x403394 */
}
void fn_00ad7408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7408u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ad7408 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ad740eu, 5u, 0xff92c510e9ull, 0x0ull);
    c->eip = 0xad740eu; recomp_jump(c, 0x403923u); return;  /* 00ad740e JMP 0x403923 */
}
void fn_00ad7413(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7413u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad7413 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad7416u, 5u, 0xff92eec4e9ull, 0x0ull);
    c->eip = 0xad7416u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7416 JMP 0x4062df */
}
void fn_00ad741b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad741bu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad741b LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad7421u, 5u, 0xff92c4fde9ull, 0x0ull);
    c->eip = 0xad7421u; recomp_jump(c, 0x403923u); return;  /* 00ad7421 JMP 0x403923 */
}
void fn_00ad7426(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7426u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ad7426 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ad742cu, 5u, 0xff92c4f2e9ull, 0x0ull);
    c->eip = 0xad742cu; recomp_jump(c, 0x403923u); return;  /* 00ad742c JMP 0x403923 */
}
void fn_00ad7431(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7431u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad7431 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7434u, 5u, 0xff95105fe9ull, 0x0ull);
    c->eip = 0xad7434u; recomp_jump(c, 0x428498u); return;  /* 00ad7434 JMP 0x428498 */
}
void fn_00ad7439(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7439u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad7439 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad743cu, 5u, 0xff92bf53e9ull, 0x0ull);
    c->eip = 0xad743cu; recomp_jump(c, 0x403394u); return;  /* 00ad743c JMP 0x403394 */
}
void fn_00ad7441(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7441u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad7441 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad7444u, 5u, 0xff92ee96e9ull, 0x0ull);
    c->eip = 0xad7444u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7444 JMP 0x4062df */
}
void fn_00ad7449(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7449u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad7449 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad744cu, 5u, 0xff93d118e9ull, 0x0ull);
    c->eip = 0xad744cu; recomp_jump(c, 0x414569u); return;  /* 00ad744c JMP 0x414569 */
}
void fn_00ad7451(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7451u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ad7451 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ad7457u, 5u, 0xff92c4c7e9ull, 0x0ull);
    c->eip = 0xad7457u; recomp_jump(c, 0x403923u); return;  /* 00ad7457 JMP 0x403923 */
}
void fn_00ad745c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad745cu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad745c LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad7462u, 5u, 0xff92c4bce9ull, 0x0ull);
    c->eip = 0xad7462u; recomp_jump(c, 0x403923u); return;  /* 00ad7462 JMP 0x403923 */
}
void fn_00ad7467(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7467u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad7467 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad746au, 5u, 0xff92bf25e9ull, 0x0ull);
    c->eip = 0xad746au; recomp_jump(c, 0x403394u); return;  /* 00ad746a JMP 0x403394 */
}
void fn_00ad746f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad746fu, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ad746f LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ad7475u, 5u, 0xff92c4a9e9ull, 0x0ull);
    c->eip = 0xad7475u; recomp_jump(c, 0x403923u); return;  /* 00ad7475 JMP 0x403923 */
}
void fn_00ad747a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad747au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad747a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad747du, 5u, 0xff93d0e7e9ull, 0x0ull);
    c->eip = 0xad747du; recomp_jump(c, 0x414569u); return;  /* 00ad747d JMP 0x414569 */
}
void fn_00ad7482(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7482u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad7482 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad7485u, 5u, 0xff92c499e9ull, 0x0ull);
    c->eip = 0xad7485u; recomp_jump(c, 0x403923u); return;  /* 00ad7485 JMP 0x403923 */
}
void fn_00ad748a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad748au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad748a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad748du, 5u, 0xff92c491e9ull, 0x0ull);
    c->eip = 0xad748du; recomp_jump(c, 0x403923u); return;  /* 00ad748d JMP 0x403923 */
}
void fn_00ad7492(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7492u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad7492 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad7495u, 5u, 0xff92c489e9ull, 0x0ull);
    c->eip = 0xad7495u; recomp_jump(c, 0x403923u); return;  /* 00ad7495 JMP 0x403923 */
}
void fn_00ad749a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad749au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad749a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad749du, 5u, 0xff950ff6e9ull, 0x0ull);
    c->eip = 0xad749du; recomp_jump(c, 0x428498u); return;  /* 00ad749d JMP 0x428498 */
}
void fn_00ad74a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad74a2u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00ad74a2 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad74a5u, 5u, 0xff92beeae9ull, 0x0ull);
    c->eip = 0xad74a5u; recomp_jump(c, 0x403394u); return;  /* 00ad74a5 JMP 0x403394 */
}
void fn_00ad74aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad74aau, 3u, 0xa04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa0u));  /* 00ad74aa MOV ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad74adu, 5u, 0xff92bee2e9ull, 0x0ull);
    c->eip = 0xad74adu; recomp_jump(c, 0x403394u); return;  /* 00ad74ad JMP 0x403394 */
}
void fn_00ad74b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad74b2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad74b2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad74b5u, 5u, 0xff950fdee9ull, 0x0ull);
    c->eip = 0xad74b5u; recomp_jump(c, 0x428498u); return;  /* 00ad74b5 JMP 0x428498 */
}
void fn_00ad74ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad74bau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad74ba LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad74bdu, 5u, 0xff92c461e9ull, 0x0ull);
    c->eip = 0xad74bdu; recomp_jump(c, 0x403923u); return;  /* 00ad74bd JMP 0x403923 */
}
void fn_00ad74c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad74c2u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad74c2 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad74c5u, 5u, 0xff92c459e9ull, 0x0ull);
    c->eip = 0xad74c5u; recomp_jump(c, 0x403923u); return;  /* 00ad74c5 JMP 0x403923 */
}
void fn_00ad74ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad74cau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad74ca LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad74cdu, 5u, 0xff950fc6e9ull, 0x0ull);
    c->eip = 0xad74cdu; recomp_jump(c, 0x428498u); return;  /* 00ad74cd JMP 0x428498 */
}
void fn_00ad74d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad74d2u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad74d2 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad74d5u, 5u, 0xff92bebae9ull, 0x0ull);
    c->eip = 0xad74d5u; recomp_jump(c, 0x403394u); return;  /* 00ad74d5 JMP 0x403394 */
}
void fn_00ad74da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad74dau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad74da LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad74ddu, 5u, 0xff92edfde9ull, 0x0ull);
    c->eip = 0xad74ddu; recomp_jump(c, 0x4062dfu); return;  /* 00ad74dd JMP 0x4062df */
}
void fn_00ad74e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad74e2u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad74e2 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad74e5u, 5u, 0xff92c439e9ull, 0x0ull);
    c->eip = 0xad74e5u; recomp_jump(c, 0x403923u); return;  /* 00ad74e5 JMP 0x403923 */
}
void fn_00ad74ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad74eau, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad74ea LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad74edu, 5u, 0xff92c431e9ull, 0x0ull);
    c->eip = 0xad74edu; recomp_jump(c, 0x403923u); return;  /* 00ad74ed JMP 0x403923 */
}
void fn_00ad74f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad74f2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad74f2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad74f5u, 5u, 0xff950f9ee9ull, 0x0ull);
    c->eip = 0xad74f5u; recomp_jump(c, 0x428498u); return;  /* 00ad74f5 JMP 0x428498 */
}
void fn_00ad74fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad74fau, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad74fa MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad74fdu, 5u, 0xff92be92e9ull, 0x0ull);
    c->eip = 0xad74fdu; recomp_jump(c, 0x403394u); return;  /* 00ad74fd JMP 0x403394 */
}
void fn_00ad7502(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7502u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad7502 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad7505u, 5u, 0xff92edd5e9ull, 0x0ull);
    c->eip = 0xad7505u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7505 JMP 0x4062df */
}
void fn_00ad750a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad750au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad750a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad750du, 5u, 0xff92c411e9ull, 0x0ull);
    c->eip = 0xad750du; recomp_jump(c, 0x403923u); return;  /* 00ad750d JMP 0x403923 */
}
void fn_00ad7512(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7512u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad7512 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad7515u, 5u, 0xff92c409e9ull, 0x0ull);
    c->eip = 0xad7515u; recomp_jump(c, 0x403923u); return;  /* 00ad7515 JMP 0x403923 */
}
void fn_00ad751a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad751au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad751a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad751du, 5u, 0xff950f76e9ull, 0x0ull);
    c->eip = 0xad751du; recomp_jump(c, 0x428498u); return;  /* 00ad751d JMP 0x428498 */
}
void fn_00ad7522(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7522u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad7522 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad7525u, 5u, 0xff92be6ae9ull, 0x0ull);
    c->eip = 0xad7525u; recomp_jump(c, 0x403394u); return;  /* 00ad7525 JMP 0x403394 */
}
void fn_00ad752a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad752au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad752a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad752du, 5u, 0xff92edade9ull, 0x0ull);
    c->eip = 0xad752du; recomp_jump(c, 0x4062dfu); return;  /* 00ad752d JMP 0x4062df */
}
void fn_00ad7532(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7532u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad7532 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad7535u, 5u, 0xff92c3e9e9ull, 0x0ull);
    c->eip = 0xad7535u; recomp_jump(c, 0x403923u); return;  /* 00ad7535 JMP 0x403923 */
}
void fn_00ad753a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad753au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad753a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad753du, 5u, 0xff92c3e1e9ull, 0x0ull);
    c->eip = 0xad753du; recomp_jump(c, 0x403923u); return;  /* 00ad753d JMP 0x403923 */
}
void fn_00ad7542(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7542u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad7542 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad7545u, 5u, 0xff950f4ee9ull, 0x0ull);
    c->eip = 0xad7545u; recomp_jump(c, 0x428498u); return;  /* 00ad7545 JMP 0x428498 */
}
void fn_00ad754a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad754au, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad754a MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad754du, 5u, 0xff92be42e9ull, 0x0ull);
    c->eip = 0xad754du; recomp_jump(c, 0x403394u); return;  /* 00ad754d JMP 0x403394 */
}
void fn_00ad7552(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7552u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00ad7552 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad7555u, 5u, 0xff93d00fe9ull, 0x0ull);
    c->eip = 0xad7555u; recomp_jump(c, 0x414569u); return;  /* 00ad7555 JMP 0x414569 */
}
void fn_00ad755a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad755au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad755a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad755du, 5u, 0xff92ed7de9ull, 0x0ull);
    c->eip = 0xad755du; recomp_jump(c, 0x4062dfu); return;  /* 00ad755d JMP 0x4062df */
}
void fn_00ad7562(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7562u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad7562 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad7565u, 5u, 0xff92c3b9e9ull, 0x0ull);
    c->eip = 0xad7565u; recomp_jump(c, 0x403923u); return;  /* 00ad7565 JMP 0x403923 */
}
void fn_00ad756a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad756au, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ad756a LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ad7570u, 5u, 0xff92c3aee9ull, 0x0ull);
    c->eip = 0xad7570u; recomp_jump(c, 0x403923u); return;  /* 00ad7570 JMP 0x403923 */
}
void fn_00ad7575(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7575u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad7575 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad7578u, 5u, 0xff950f1be9ull, 0x0ull);
    c->eip = 0xad7578u; recomp_jump(c, 0x428498u); return;  /* 00ad7578 JMP 0x428498 */
}
void fn_00ad757d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad757du, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00ad757d MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad7580u, 5u, 0xff92be0fe9ull, 0x0ull);
    c->eip = 0xad7580u; recomp_jump(c, 0x403394u); return;  /* 00ad7580 JMP 0x403394 */
}
void fn_00ad7585(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7585u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad7585 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad7588u, 5u, 0xff92c396e9ull, 0x0ull);
    c->eip = 0xad7588u; recomp_jump(c, 0x403923u); return;  /* 00ad7588 JMP 0x403923 */
}
void fn_00ad758d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad758du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad758d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad7590u, 5u, 0xff92b099e9ull, 0x0ull);
    c->eip = 0xad7590u; recomp_jump(c, 0x40262eu); return;  /* 00ad7590 JMP 0x40262e */
}
void fn_00ad7595(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7595u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00ad7595 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad7598u, 5u, 0xff92bdf7e9ull, 0x0ull);
    c->eip = 0xad7598u; recomp_jump(c, 0x403394u); return;  /* 00ad7598 JMP 0x403394 */
}
void fn_00ad759d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad759du, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ad759d LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ad75a3u, 5u, 0xff92c37be9ull, 0x0ull);
    c->eip = 0xad75a3u; recomp_jump(c, 0x403923u); return;  /* 00ad75a3 JMP 0x403923 */
}
void fn_00ad75a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad75a8u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ad75a8 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ad75aeu, 5u, 0xff92ed2ce9ull, 0x0ull);
    c->eip = 0xad75aeu; recomp_jump(c, 0x4062dfu); return;  /* 00ad75ae JMP 0x4062df */
}
void fn_00ad75b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad75b3u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad75b3 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad75b6u, 5u, 0xff92c368e9ull, 0x0ull);
    c->eip = 0xad75b6u; recomp_jump(c, 0x403923u); return;  /* 00ad75b6 JMP 0x403923 */
}
void fn_00ad75bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad75bbu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad75bb LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad75beu, 5u, 0xff92c360e9ull, 0x0ull);
    c->eip = 0xad75beu; recomp_jump(c, 0x403923u); return;  /* 00ad75be JMP 0x403923 */
}
void fn_00ad75c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad75c3u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad75c3 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad75c6u, 5u, 0xff950ecde9ull, 0x0ull);
    c->eip = 0xad75c6u; recomp_jump(c, 0x428498u); return;  /* 00ad75c6 JMP 0x428498 */
}
void fn_00ad75cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad75cbu, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00ad75cb MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad75ceu, 5u, 0xff92bdc1e9ull, 0x0ull);
    c->eip = 0xad75ceu; recomp_jump(c, 0x403394u); return;  /* 00ad75ce JMP 0x403394 */
}
void fn_00ad75d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad75d3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad75d3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad75d6u, 5u, 0xff92ed04e9ull, 0x0ull);
    c->eip = 0xad75d6u; recomp_jump(c, 0x4062dfu); return;  /* 00ad75d6 JMP 0x4062df */
}
void fn_00ad75db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad75dbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad75db LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad75deu, 5u, 0xff93cf86e9ull, 0x0ull);
    c->eip = 0xad75deu; recomp_jump(c, 0x414569u); return;  /* 00ad75de JMP 0x414569 */
}
void fn_00ad75e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad75e3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad75e3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad75e6u, 5u, 0xff92ecf4e9ull, 0x0ull);
    c->eip = 0xad75e6u; recomp_jump(c, 0x4062dfu); return;  /* 00ad75e6 JMP 0x4062df */
}
void fn_00ad75eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad75ebu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad75eb LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad75eeu, 5u, 0xff92c330e9ull, 0x0ull);
    c->eip = 0xad75eeu; recomp_jump(c, 0x403923u); return;  /* 00ad75ee JMP 0x403923 */
}
void fn_00ad75f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad75f3u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad75f3 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad75f6u, 5u, 0xff92c328e9ull, 0x0ull);
    c->eip = 0xad75f6u; recomp_jump(c, 0x403923u); return;  /* 00ad75f6 JMP 0x403923 */
}
void fn_00ad75fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad75fbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad75fb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad75feu, 5u, 0xff950e95e9ull, 0x0ull);
    c->eip = 0xad75feu; recomp_jump(c, 0x428498u); return;  /* 00ad75fe JMP 0x428498 */
}
void fn_00ad7603(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7603u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad7603 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad7606u, 5u, 0xff92bd89e9ull, 0x0ull);
    c->eip = 0xad7606u; recomp_jump(c, 0x403394u); return;  /* 00ad7606 JMP 0x403394 */
}
void fn_00ad760b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad760bu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad760b LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad7611u, 5u, 0xff92c30de9ull, 0x0ull);
    c->eip = 0xad7611u; recomp_jump(c, 0x403923u); return;  /* 00ad7611 JMP 0x403923 */
}
void fn_00ad7616(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7616u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad7616 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad7619u, 5u, 0xff93cf4be9ull, 0x0ull);
    c->eip = 0xad7619u; recomp_jump(c, 0x414569u); return;  /* 00ad7619 JMP 0x414569 */
}
void fn_00ad761e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad761eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad761e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad7621u, 5u, 0xff92c2fde9ull, 0x0ull);
    c->eip = 0xad7621u; recomp_jump(c, 0x403923u); return;  /* 00ad7621 JMP 0x403923 */
}
void fn_00ad7626(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7626u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad7626 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad7629u, 5u, 0xff92c2f5e9ull, 0x0ull);
    c->eip = 0xad7629u; recomp_jump(c, 0x403923u); return;  /* 00ad7629 JMP 0x403923 */
}
void fn_00ad762e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad762eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad762e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7631u, 5u, 0xff950e62e9ull, 0x0ull);
    c->eip = 0xad7631u; recomp_jump(c, 0x428498u); return;  /* 00ad7631 JMP 0x428498 */
}
void fn_00ad7636(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7636u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad7636 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad7639u, 5u, 0xff92bd56e9ull, 0x0ull);
    c->eip = 0xad7639u; recomp_jump(c, 0x403394u); return;  /* 00ad7639 JMP 0x403394 */
}
void fn_00ad763e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad763eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad763e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad7641u, 5u, 0xff92ec99e9ull, 0x0ull);
    c->eip = 0xad7641u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7641 JMP 0x4062df */
}
void fn_00ad7646(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7646u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad7646 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad7649u, 5u, 0xff92c2d5e9ull, 0x0ull);
    c->eip = 0xad7649u; recomp_jump(c, 0x403923u); return;  /* 00ad7649 JMP 0x403923 */
}
void fn_00ad764e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad764eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad764e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad7651u, 5u, 0xff92c2cde9ull, 0x0ull);
    c->eip = 0xad7651u; recomp_jump(c, 0x403923u); return;  /* 00ad7651 JMP 0x403923 */
}
void fn_00ad7656(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7656u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad7656 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7659u, 5u, 0xff950e3ae9ull, 0x0ull);
    c->eip = 0xad7659u; recomp_jump(c, 0x428498u); return;  /* 00ad7659 JMP 0x428498 */
}
void fn_00ad765e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad765eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad765e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad7661u, 5u, 0xff92bd2ee9ull, 0x0ull);
    c->eip = 0xad7661u; recomp_jump(c, 0x403394u); return;  /* 00ad7661 JMP 0x403394 */
}
void fn_00ad7666(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7666u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad7666 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad7669u, 5u, 0xff92ec71e9ull, 0x0ull);
    c->eip = 0xad7669u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7669 JMP 0x4062df */
}
void fn_00ad766e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad766eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad766e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad7671u, 5u, 0xff92c2ade9ull, 0x0ull);
    c->eip = 0xad7671u; recomp_jump(c, 0x403923u); return;  /* 00ad7671 JMP 0x403923 */
}
void fn_00ad7676(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7676u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad7676 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad7679u, 5u, 0xff92c2a5e9ull, 0x0ull);
    c->eip = 0xad7679u; recomp_jump(c, 0x403923u); return;  /* 00ad7679 JMP 0x403923 */
}
void fn_00ad767e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad767eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad767e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7681u, 5u, 0xff950e12e9ull, 0x0ull);
    c->eip = 0xad7681u; recomp_jump(c, 0x428498u); return;  /* 00ad7681 JMP 0x428498 */
}
void fn_00ad7686(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7686u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad7686 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad7689u, 5u, 0xff92bd06e9ull, 0x0ull);
    c->eip = 0xad7689u; recomp_jump(c, 0x403394u); return;  /* 00ad7689 JMP 0x403394 */
}
void fn_00ad768e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad768eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad768e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad7691u, 5u, 0xff92ec49e9ull, 0x0ull);
    c->eip = 0xad7691u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7691 JMP 0x4062df */
}
void fn_00ad7696(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7696u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad7696 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad7699u, 5u, 0xff92c285e9ull, 0x0ull);
    c->eip = 0xad7699u; recomp_jump(c, 0x403923u); return;  /* 00ad7699 JMP 0x403923 */
}
void fn_00ad769e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad769eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad769e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad76a1u, 5u, 0xff92c27de9ull, 0x0ull);
    c->eip = 0xad76a1u; recomp_jump(c, 0x403923u); return;  /* 00ad76a1 JMP 0x403923 */
}
void fn_00ad76a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad76a6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad76a6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad76a9u, 5u, 0xff950deae9ull, 0x0ull);
    c->eip = 0xad76a9u; recomp_jump(c, 0x428498u); return;  /* 00ad76a9 JMP 0x428498 */
}
void fn_00ad76ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad76aeu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad76ae MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad76b1u, 5u, 0xff92bcdee9ull, 0x0ull);
    c->eip = 0xad76b1u; recomp_jump(c, 0x403394u); return;  /* 00ad76b1 JMP 0x403394 */
}
void fn_00ad76b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad76b6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad76b6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad76b9u, 5u, 0xff93ceabe9ull, 0x0ull);
    c->eip = 0xad76b9u; recomp_jump(c, 0x414569u); return;  /* 00ad76b9 JMP 0x414569 */
}
void fn_00ad76be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad76beu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad76be LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad76c1u, 5u, 0xff92c25de9ull, 0x0ull);
    c->eip = 0xad76c1u; recomp_jump(c, 0x403923u); return;  /* 00ad76c1 JMP 0x403923 */
}
void fn_00ad76c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad76c6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad76c6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad76c9u, 5u, 0xff92c255e9ull, 0x0ull);
    c->eip = 0xad76c9u; recomp_jump(c, 0x403923u); return;  /* 00ad76c9 JMP 0x403923 */
}
void fn_00ad76ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad76ceu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad76ce LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad76d1u, 5u, 0xff950dc2e9ull, 0x0ull);
    c->eip = 0xad76d1u; recomp_jump(c, 0x428498u); return;  /* 00ad76d1 JMP 0x428498 */
}
void fn_00ad76d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad76d6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad76d6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad76d9u, 5u, 0xff92ec01e9ull, 0x0ull);
    c->eip = 0xad76d9u; recomp_jump(c, 0x4062dfu); return;  /* 00ad76d9 JMP 0x4062df */
}
void fn_00ad76de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad76deu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad76de MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad76e1u, 5u, 0xff92bcaee9ull, 0x0ull);
    c->eip = 0xad76e1u; recomp_jump(c, 0x403394u); return;  /* 00ad76e1 JMP 0x403394 */
}
void fn_00ad76e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad76e6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad76e6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad76e9u, 5u, 0xff92ebf1e9ull, 0x0ull);
    c->eip = 0xad76e9u; recomp_jump(c, 0x4062dfu); return;  /* 00ad76e9 JMP 0x4062df */
}
void fn_00ad76ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad76eeu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad76ee LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad76f1u, 5u, 0xff92ebe9e9ull, 0x0ull);
    c->eip = 0xad76f1u; recomp_jump(c, 0x4062dfu); return;  /* 00ad76f1 JMP 0x4062df */
}
void fn_00ad76f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad76f6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad76f6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad76f9u, 5u, 0xff92ebe1e9ull, 0x0ull);
    c->eip = 0xad76f9u; recomp_jump(c, 0x4062dfu); return;  /* 00ad76f9 JMP 0x4062df */
}
void fn_00ad76fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad76feu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad76fe LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad7701u, 5u, 0xff92c21de9ull, 0x0ull);
    c->eip = 0xad7701u; recomp_jump(c, 0x403923u); return;  /* 00ad7701 JMP 0x403923 */
}
void fn_00ad7706(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7706u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad7706 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad7709u, 5u, 0xff92c215e9ull, 0x0ull);
    c->eip = 0xad7709u; recomp_jump(c, 0x403923u); return;  /* 00ad7709 JMP 0x403923 */
}
void fn_00ad770e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad770eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad770e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad7711u, 5u, 0xff950d82e9ull, 0x0ull);
    c->eip = 0xad7711u; recomp_jump(c, 0x428498u); return;  /* 00ad7711 JMP 0x428498 */
}
void fn_00ad7716(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7716u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00ad7716 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad7719u, 5u, 0xff92bc76e9ull, 0x0ull);
    c->eip = 0xad7719u; recomp_jump(c, 0x403394u); return;  /* 00ad7719 JMP 0x403394 */
}
void fn_00ad771e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad771eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad771e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7721u, 5u, 0xff92ebb9e9ull, 0x0ull);
    c->eip = 0xad7721u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7721 JMP 0x4062df */
}
void fn_00ad7726(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7726u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad7726 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad7729u, 5u, 0xff92ebb1e9ull, 0x0ull);
    c->eip = 0xad7729u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7729 JMP 0x4062df */
}
void fn_00ad772e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad772eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad772e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad7731u, 5u, 0xff92eba9e9ull, 0x0ull);
    c->eip = 0xad7731u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7731 JMP 0x4062df */
}
void fn_00ad7736(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7736u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ad7736 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ad773cu, 5u, 0xff92c1e2e9ull, 0x0ull);
    c->eip = 0xad773cu; recomp_jump(c, 0x403923u); return;  /* 00ad773c JMP 0x403923 */
}
void fn_00ad7741(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7741u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad7741 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad7747u, 5u, 0xff92c1d7e9ull, 0x0ull);
    c->eip = 0xad7747u; recomp_jump(c, 0x403923u); return;  /* 00ad7747 JMP 0x403923 */
}
void fn_00ad774c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad774cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad774c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad774fu, 5u, 0xff950d44e9ull, 0x0ull);
    c->eip = 0xad774fu; recomp_jump(c, 0x428498u); return;  /* 00ad774f JMP 0x428498 */
}
void fn_00ad7754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7754u, 6u, 0xffffff688d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff68u));  /* 00ad7754 MOV ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ad775au, 5u, 0xff92bc35e9ull, 0x0ull);
    c->eip = 0xad775au; recomp_jump(c, 0x403394u); return;  /* 00ad775a JMP 0x403394 */
}
void fn_00ad775f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad775fu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ad775f LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ad7765u, 5u, 0xff93cdffe9ull, 0x0ull);
    c->eip = 0xad7765u; recomp_jump(c, 0x414569u); return;  /* 00ad7765 JMP 0x414569 */
}
void fn_00ad776a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad776au, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ad776a LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ad7770u, 5u, 0xff92c1aee9ull, 0x0ull);
    c->eip = 0xad7770u; recomp_jump(c, 0x403923u); return;  /* 00ad7770 JMP 0x403923 */
}
void fn_00ad7775(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7775u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad7775 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad777bu, 5u, 0xff92c1a3e9ull, 0x0ull);
    c->eip = 0xad777bu; recomp_jump(c, 0x403923u); return;  /* 00ad777b JMP 0x403923 */
}
void fn_00ad7780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7780u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad7780 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7783u, 5u, 0xff92bc0ce9ull, 0x0ull);
    c->eip = 0xad7783u; recomp_jump(c, 0x403394u); return;  /* 00ad7783 JMP 0x403394 */
}
void fn_00ad7788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7788u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ad7788 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ad778eu, 5u, 0xff92c190e9ull, 0x0ull);
    c->eip = 0xad778eu; recomp_jump(c, 0x403923u); return;  /* 00ad778e JMP 0x403923 */
}
void fn_00ad7793(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7793u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ad7793 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ad7799u, 5u, 0xff92c185e9ull, 0x0ull);
    c->eip = 0xad7799u; recomp_jump(c, 0x403923u); return;  /* 00ad7799 JMP 0x403923 */
}
void fn_00ad779e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad779eu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad779e LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad77a4u, 5u, 0xff92c17ae9ull, 0x0ull);
    c->eip = 0xad77a4u; recomp_jump(c, 0x403923u); return;  /* 00ad77a4 JMP 0x403923 */
}
void fn_00ad77a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad77a9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad77a9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad77acu, 5u, 0xff92bbe3e9ull, 0x0ull);
    c->eip = 0xad77acu; recomp_jump(c, 0x403394u); return;  /* 00ad77ac JMP 0x403394 */
}
void fn_00ad77b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad77b1u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ad77b1 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ad77b7u, 5u, 0xff92c167e9ull, 0x0ull);
    c->eip = 0xad77b7u; recomp_jump(c, 0x403923u); return;  /* 00ad77b7 JMP 0x403923 */
}
void fn_00ad77bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad77bcu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad77bc LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad77c2u, 5u, 0xff92c15ce9ull, 0x0ull);
    c->eip = 0xad77c2u; recomp_jump(c, 0x403923u); return;  /* 00ad77c2 JMP 0x403923 */
}
void fn_00ad77d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad77d4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad77d4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad77d7u, 5u, 0xff92eb03e9ull, 0x0ull);
    c->eip = 0xad77d7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad77d7 JMP 0x4062df */
}
void fn_00ad77dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad77dcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad77dc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad77dfu, 5u, 0xff92c13fe9ull, 0x0ull);
    c->eip = 0xad77dfu; recomp_jump(c, 0x403923u); return;  /* 00ad77df JMP 0x403923 */
}
void fn_00ad77e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad77e4u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ad77e4 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad77e7u, 5u, 0xff92bba8e9ull, 0x0ull);
    c->eip = 0xad77e7u; recomp_jump(c, 0x403394u); return;  /* 00ad77e7 JMP 0x403394 */
}
void fn_00ad77ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad77ecu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad77ec LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad77efu, 5u, 0xff950ca4e9ull, 0x0ull);
    c->eip = 0xad77efu; recomp_jump(c, 0x428498u); return;  /* 00ad77ef JMP 0x428498 */
}
void fn_00ad77f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad77f4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad77f4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad77f7u, 5u, 0xff92eae3e9ull, 0x0ull);
    c->eip = 0xad77f7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad77f7 JMP 0x4062df */
}
void fn_00ad77fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad77fcu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad77fc LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad77ffu, 5u, 0xff92c11fe9ull, 0x0ull);
    c->eip = 0xad77ffu; recomp_jump(c, 0x403923u); return;  /* 00ad77ff JMP 0x403923 */
}
void fn_00ad7804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7804u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ad7804 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad7807u, 5u, 0xff92bb88e9ull, 0x0ull);
    c->eip = 0xad7807u; recomp_jump(c, 0x403394u); return;  /* 00ad7807 JMP 0x403394 */
}
void fn_00ad780c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad780cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad780c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad780fu, 5u, 0xff950c84e9ull, 0x0ull);
    c->eip = 0xad780fu; recomp_jump(c, 0x428498u); return;  /* 00ad780f JMP 0x428498 */
}
void fn_00ad7814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7814u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad7814 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad7817u, 5u, 0xff92eac3e9ull, 0x0ull);
    c->eip = 0xad7817u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7817 JMP 0x4062df */
}
void fn_00ad781c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad781cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad781c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad781fu, 5u, 0xff92eabbe9ull, 0x0ull);
    c->eip = 0xad781fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad781f JMP 0x4062df */
}
void fn_00ad7824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7824u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad7824 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad7827u, 5u, 0xff92eab3e9ull, 0x0ull);
    c->eip = 0xad7827u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7827 JMP 0x4062df */
}
void fn_00ad782c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad782cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad782c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad782fu, 5u, 0xff92eaabe9ull, 0x0ull);
    c->eip = 0xad782fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad782f JMP 0x4062df */
}
void fn_00ad7840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7840u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad7840 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad7843u, 5u, 0xff92ea97e9ull, 0x0ull);
    c->eip = 0xad7843u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7843 JMP 0x4062df */
}
void fn_00ad7854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7854u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad7854 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad7857u, 5u, 0xff92ea83e9ull, 0x0ull);
    c->eip = 0xad7857u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7857 JMP 0x4062df */
}
void fn_00ad785c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad785cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad785c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad785fu, 5u, 0xff92ea7be9ull, 0x0ull);
    c->eip = 0xad785fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad785f JMP 0x4062df */
}
void fn_00ad7870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7870u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad7870 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad7873u, 5u, 0xff952ccee9ull, 0x0ull);
    c->eip = 0xad7873u; recomp_jump(c, 0x42a546u); return;  /* 00ad7873 JMP 0x42a546 */
}
void fn_00ad7878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7878u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad7878 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad787bu, 5u, 0xff952cc6e9ull, 0x0ull);
    c->eip = 0xad787bu; recomp_jump(c, 0x42a546u); return;  /* 00ad787b JMP 0x42a546 */
}
void fn_00ad7880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7880u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad7880 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad7883u, 5u, 0xff952cbee9ull, 0x0ull);
    c->eip = 0xad7883u; recomp_jump(c, 0x42a546u); return;  /* 00ad7883 JMP 0x42a546 */
}
void fn_00ad7888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7888u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7888 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad788bu, 5u, 0xff93cd36e9ull, 0x0ull);
    c->eip = 0xad788bu; recomp_jump(c, 0x4145c6u); return;  /* 00ad788b JMP 0x4145c6 */
}
void fn_00ad7890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7890u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad7890 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad7893u, 5u, 0xff93cd2ee9ull, 0x0ull);
    c->eip = 0xad7893u; recomp_jump(c, 0x4145c6u); return;  /* 00ad7893 JMP 0x4145c6 */
}
void fn_00ad7898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7898u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad7898 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad789bu, 5u, 0xff93cc9de9ull, 0x0ull);
    c->eip = 0xad789bu; recomp_jump(c, 0x41453du); return;  /* 00ad789b JMP 0x41453d */
}
void fn_00ad78a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad78a0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad78a0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad78a3u, 5u, 0xff93cd1ee9ull, 0x0ull);
    c->eip = 0xad78a3u; recomp_jump(c, 0x4145c6u); return;  /* 00ad78a3 JMP 0x4145c6 */
}
void fn_00ad78a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad78a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad78a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad78abu, 5u, 0xff93cd16e9ull, 0x0ull);
    c->eip = 0xad78abu; recomp_jump(c, 0x4145c6u); return;  /* 00ad78ab JMP 0x4145c6 */
}
void fn_00ad78b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad78b0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad78b0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad78b3u, 5u, 0xff93cc85e9ull, 0x0ull);
    c->eip = 0xad78b3u; recomp_jump(c, 0x41453du); return;  /* 00ad78b3 JMP 0x41453d */
}
void fn_00ad78c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad78c4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad78c4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad78c7u, 5u, 0xff99bfdde9ull, 0x0ull);
    c->eip = 0xad78c7u; recomp_jump(c, 0x4738a9u); return;  /* 00ad78c7 JMP 0x4738a9 */
}
void fn_00ad78d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad78d8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad78d8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad78dbu, 5u, 0xffbae60ee9ull, 0x0ull);
    c->eip = 0xad78dbu; recomp_jump(c, 0x685eeeu); return;  /* 00ad78db JMP 0x685eee */
}
void fn_00ad78ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad78ecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad78ec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad78efu, 5u, 0xffe2d527e9ull, 0x0ull);
    c->eip = 0xad78efu; recomp_jump(c, 0x904e1bu); return;  /* 00ad78ef JMP 0x904e1b */
}
void fn_00ad7900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7900u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad7900 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad7903u, 5u, 0xffc3003ee9ull, 0x0ull);
    c->eip = 0xad7903u; recomp_jump(c, 0x707946u); return;  /* 00ad7903 JMP 0x707946 */
}
void fn_00ad7908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7908u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad7908 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad790bu, 5u, 0xff92c013e9ull, 0x0ull);
    c->eip = 0xad790bu; recomp_jump(c, 0x403923u); return;  /* 00ad790b JMP 0x403923 */
}
void fn_00ad7910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7910u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7910 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7913u, 5u, 0xff92c00be9ull, 0x0ull);
    c->eip = 0xad7913u; recomp_jump(c, 0x403923u); return;  /* 00ad7913 JMP 0x403923 */
}
void fn_00ad7918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7918u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad7918 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad791bu, 5u, 0xff93cca6e9ull, 0x0ull);
    c->eip = 0xad791bu; recomp_jump(c, 0x4145c6u); return;  /* 00ad791b JMP 0x4145c6 */
}
void fn_00ad7920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7920u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad7920 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad7923u, 5u, 0xff92bffbe9ull, 0x0ull);
    c->eip = 0xad7923u; recomp_jump(c, 0x403923u); return;  /* 00ad7923 JMP 0x403923 */
}
void fn_00ad7928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7928u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7928 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad792bu, 5u, 0xff92bff3e9ull, 0x0ull);
    c->eip = 0xad792bu; recomp_jump(c, 0x403923u); return;  /* 00ad792b JMP 0x403923 */
}
void fn_00ad7930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7930u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad7930 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad7933u, 5u, 0xff92bfebe9ull, 0x0ull);
    c->eip = 0xad7933u; recomp_jump(c, 0x403923u); return;  /* 00ad7933 JMP 0x403923 */
}
void fn_00ad7938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7938u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad7938 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad793bu, 5u, 0xff93cc86e9ull, 0x0ull);
    c->eip = 0xad793bu; recomp_jump(c, 0x4145c6u); return;  /* 00ad793b JMP 0x4145c6 */
}
void fn_00ad7940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7940u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad7940 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad7943u, 5u, 0xff92bfdbe9ull, 0x0ull);
    c->eip = 0xad7943u; recomp_jump(c, 0x403923u); return;  /* 00ad7943 JMP 0x403923 */
}
void fn_00ad7948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7948u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad7948 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad794bu, 5u, 0xff92bfd3e9ull, 0x0ull);
    c->eip = 0xad794bu; recomp_jump(c, 0x403923u); return;  /* 00ad794b JMP 0x403923 */
}
void fn_00ad7950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7950u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad7950 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad7953u, 5u, 0xff92bfcbe9ull, 0x0ull);
    c->eip = 0xad7953u; recomp_jump(c, 0x403923u); return;  /* 00ad7953 JMP 0x403923 */
}
void fn_00ad7958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7958u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad7958 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad795bu, 5u, 0xff92bfc3e9ull, 0x0ull);
    c->eip = 0xad795bu; recomp_jump(c, 0x403923u); return;  /* 00ad795b JMP 0x403923 */
}
void fn_00ad7960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7960u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7960 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7963u, 5u, 0xff92bfbbe9ull, 0x0ull);
    c->eip = 0xad7963u; recomp_jump(c, 0x403923u); return;  /* 00ad7963 JMP 0x403923 */
}
void fn_00ad7968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7968u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad7968 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad796bu, 5u, 0xff92bfb3e9ull, 0x0ull);
    c->eip = 0xad796bu; recomp_jump(c, 0x403923u); return;  /* 00ad796b JMP 0x403923 */
}
void fn_00ad7970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7970u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad7970 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad7973u, 5u, 0xff92bfabe9ull, 0x0ull);
    c->eip = 0xad7973u; recomp_jump(c, 0x403923u); return;  /* 00ad7973 JMP 0x403923 */
}
void fn_00ad7978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7978u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad7978 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad797bu, 5u, 0xff92bfa3e9ull, 0x0ull);
    c->eip = 0xad797bu; recomp_jump(c, 0x403923u); return;  /* 00ad797b JMP 0x403923 */
}
void fn_00ad7980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7980u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad7980 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad7983u, 5u, 0xff92bf9be9ull, 0x0ull);
    c->eip = 0xad7983u; recomp_jump(c, 0x403923u); return;  /* 00ad7983 JMP 0x403923 */
}
void fn_00ad7988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7988u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad7988 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad798bu, 5u, 0xff92bf93e9ull, 0x0ull);
    c->eip = 0xad798bu; recomp_jump(c, 0x403923u); return;  /* 00ad798b JMP 0x403923 */
}
void fn_00ad799c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad799cu, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00ad799c LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00ad79a2u, 5u, 0xff950acfe9ull, 0x0ull);
    c->eip = 0xad79a2u; recomp_jump(c, 0x428476u); return;  /* 00ad79a2 JMP 0x428476 */
}
void fn_00ad79b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad79b4u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad79b4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad79b7u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ad79b7 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad79bau, 5u, 0xff947122e8ull, 0x0ull);
    {   /* 00ad79ba CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xad79bfu);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00ad79bfu);
    s3_instruction(c, 0x00ad79bfu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad79bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad79c0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad79c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad79c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad79c1 RET */
}
void fn_00ad79cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad79ccu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad79cc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad79cfu, 5u, 0xff92bf4fe9ull, 0x0ull);
    c->eip = 0xad79cfu; recomp_jump(c, 0x403923u); return;  /* 00ad79cf JMP 0x403923 */
}
void fn_00ad79d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad79d4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad79d4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad79d7u, 5u, 0xff92bf47e9ull, 0x0ull);
    c->eip = 0xad79d7u; recomp_jump(c, 0x403923u); return;  /* 00ad79d7 JMP 0x403923 */
}
void fn_00ad79dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad79dcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad79dc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad79dfu, 5u, 0xff92b9b0e9ull, 0x0ull);
    c->eip = 0xad79dfu; recomp_jump(c, 0x403394u); return;  /* 00ad79df JMP 0x403394 */
}
void fn_00ad79e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad79e4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad79e4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad79e7u, 5u, 0xff92bf37e9ull, 0x0ull);
    c->eip = 0xad79e7u; recomp_jump(c, 0x403923u); return;  /* 00ad79e7 JMP 0x403923 */
}
void fn_00ad79ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad79ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad79ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad79efu, 5u, 0xff92ac3ae9ull, 0x0ull);
    c->eip = 0xad79efu; recomp_jump(c, 0x40262eu); return;  /* 00ad79ef JMP 0x40262e */
}
void fn_00ad79f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad79f4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad79f4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad79f7u, 5u, 0xff92b998e9ull, 0x0ull);
    c->eip = 0xad79f7u; recomp_jump(c, 0x403394u); return;  /* 00ad79f7 JMP 0x403394 */
}
void fn_00ad79fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad79fcu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad79fc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad79ffu, 5u, 0xff92bf1fe9ull, 0x0ull);
    c->eip = 0xad79ffu; recomp_jump(c, 0x403923u); return;  /* 00ad79ff JMP 0x403923 */
}
void fn_00ad7a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7a04u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7a04 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7a07u, 5u, 0xff92b988e9ull, 0x0ull);
    c->eip = 0xad7a07u; recomp_jump(c, 0x403394u); return;  /* 00ad7a07 JMP 0x403394 */
}
void fn_00ad7a0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7a0cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7a0c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7a0fu, 5u, 0xff92bf0fe9ull, 0x0ull);
    c->eip = 0xad7a0fu; recomp_jump(c, 0x403923u); return;  /* 00ad7a0f JMP 0x403923 */
}
void fn_00ad7a14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7a14u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7a14 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7a17u, 5u, 0xff92b978e9ull, 0x0ull);
    c->eip = 0xad7a17u; recomp_jump(c, 0x403394u); return;  /* 00ad7a17 JMP 0x403394 */
}
void fn_00ad7a1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7a1cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7a1c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7a1fu, 5u, 0xff92beffe9ull, 0x0ull);
    c->eip = 0xad7a1fu; recomp_jump(c, 0x403923u); return;  /* 00ad7a1f JMP 0x403923 */
}
void fn_00ad7a24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7a24u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7a24 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7a27u, 5u, 0xff92b968e9ull, 0x0ull);
    c->eip = 0xad7a27u; recomp_jump(c, 0x403394u); return;  /* 00ad7a27 JMP 0x403394 */
}
void fn_00ad7a2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7a2cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7a2c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7a2fu, 5u, 0xff92beefe9ull, 0x0ull);
    c->eip = 0xad7a2fu; recomp_jump(c, 0x403923u); return;  /* 00ad7a2f JMP 0x403923 */
}
void fn_00ad7a34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7a34u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7a34 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7a37u, 5u, 0xff92b958e9ull, 0x0ull);
    c->eip = 0xad7a37u; recomp_jump(c, 0x403394u); return;  /* 00ad7a37 JMP 0x403394 */
}
void fn_00ad7a3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7a3cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7a3c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7a3fu, 5u, 0xff92bedfe9ull, 0x0ull);
    c->eip = 0xad7a3fu; recomp_jump(c, 0x403923u); return;  /* 00ad7a3f JMP 0x403923 */
}
void fn_00ad7a44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7a44u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7a44 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7a47u, 5u, 0xff92b948e9ull, 0x0ull);
    c->eip = 0xad7a47u; recomp_jump(c, 0x403394u); return;  /* 00ad7a47 JMP 0x403394 */
}
void fn_00ad7a4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7a4cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7a4c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7a4fu, 5u, 0xff92becfe9ull, 0x0ull);
    c->eip = 0xad7a4fu; recomp_jump(c, 0x403923u); return;  /* 00ad7a4f JMP 0x403923 */
}
void fn_00ad7a54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7a54u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7a54 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7a57u, 5u, 0xff92b938e9ull, 0x0ull);
    c->eip = 0xad7a57u; recomp_jump(c, 0x403394u); return;  /* 00ad7a57 JMP 0x403394 */
}
void fn_00ad7a5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7a5cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7a5c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7a5fu, 5u, 0xff92bebfe9ull, 0x0ull);
    c->eip = 0xad7a5fu; recomp_jump(c, 0x403923u); return;  /* 00ad7a5f JMP 0x403923 */
}
void fn_00ad7a64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7a64u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7a64 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7a67u, 5u, 0xff92b928e9ull, 0x0ull);
    c->eip = 0xad7a67u; recomp_jump(c, 0x403394u); return;  /* 00ad7a67 JMP 0x403394 */
}
void fn_00ad7a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7a6cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7a6c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7a6fu, 5u, 0xff92beafe9ull, 0x0ull);
    c->eip = 0xad7a6fu; recomp_jump(c, 0x403923u); return;  /* 00ad7a6f JMP 0x403923 */
}
void fn_00ad7a74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7a74u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7a74 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7a77u, 5u, 0xff92b918e9ull, 0x0ull);
    c->eip = 0xad7a77u; recomp_jump(c, 0x403394u); return;  /* 00ad7a77 JMP 0x403394 */
}
void fn_00ad7a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7a7cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7a7c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7a7fu, 5u, 0xff92be9fe9ull, 0x0ull);
    c->eip = 0xad7a7fu; recomp_jump(c, 0x403923u); return;  /* 00ad7a7f JMP 0x403923 */
}
void fn_00ad7a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7a84u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7a84 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7a87u, 5u, 0xff92b908e9ull, 0x0ull);
    c->eip = 0xad7a87u; recomp_jump(c, 0x403394u); return;  /* 00ad7a87 JMP 0x403394 */
}
void fn_00ad7a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7a8cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7a8c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7a8fu, 5u, 0xff92be8fe9ull, 0x0ull);
    c->eip = 0xad7a8fu; recomp_jump(c, 0x403923u); return;  /* 00ad7a8f JMP 0x403923 */
}
void fn_00ad7a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7a94u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7a94 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7a97u, 5u, 0xff92b8f8e9ull, 0x0ull);
    c->eip = 0xad7a97u; recomp_jump(c, 0x403394u); return;  /* 00ad7a97 JMP 0x403394 */
}
void fn_00ad7a9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7a9cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7a9c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7a9fu, 5u, 0xff92be7fe9ull, 0x0ull);
    c->eip = 0xad7a9fu; recomp_jump(c, 0x403923u); return;  /* 00ad7a9f JMP 0x403923 */
}
void fn_00ad7aa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7aa4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7aa4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7aa7u, 5u, 0xff92b8e8e9ull, 0x0ull);
    c->eip = 0xad7aa7u; recomp_jump(c, 0x403394u); return;  /* 00ad7aa7 JMP 0x403394 */
}
void fn_00ad7aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7aacu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7aac LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7aafu, 5u, 0xff92be6fe9ull, 0x0ull);
    c->eip = 0xad7aafu; recomp_jump(c, 0x403923u); return;  /* 00ad7aaf JMP 0x403923 */
}
void fn_00ad7ab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7ab4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7ab4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7ab7u, 5u, 0xff92b8d8e9ull, 0x0ull);
    c->eip = 0xad7ab7u; recomp_jump(c, 0x403394u); return;  /* 00ad7ab7 JMP 0x403394 */
}
void fn_00ad7abc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7abcu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7abc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7abfu, 5u, 0xff92be5fe9ull, 0x0ull);
    c->eip = 0xad7abfu; recomp_jump(c, 0x403923u); return;  /* 00ad7abf JMP 0x403923 */
}
void fn_00ad7ac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7ac4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7ac4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7ac7u, 5u, 0xff92b8c8e9ull, 0x0ull);
    c->eip = 0xad7ac7u; recomp_jump(c, 0x403394u); return;  /* 00ad7ac7 JMP 0x403394 */
}
void fn_00ad7acc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7accu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7acc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7acfu, 5u, 0xff92be4fe9ull, 0x0ull);
    c->eip = 0xad7acfu; recomp_jump(c, 0x403923u); return;  /* 00ad7acf JMP 0x403923 */
}
void fn_00ad7ad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7ad4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7ad4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7ad7u, 5u, 0xff92b8b8e9ull, 0x0ull);
    c->eip = 0xad7ad7u; recomp_jump(c, 0x403394u); return;  /* 00ad7ad7 JMP 0x403394 */
}
void fn_00ad7adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7adcu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7adc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7adfu, 5u, 0xff92be3fe9ull, 0x0ull);
    c->eip = 0xad7adfu; recomp_jump(c, 0x403923u); return;  /* 00ad7adf JMP 0x403923 */
}
void fn_00ad7ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7ae4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7ae4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7ae7u, 5u, 0xff92b8a8e9ull, 0x0ull);
    c->eip = 0xad7ae7u; recomp_jump(c, 0x403394u); return;  /* 00ad7ae7 JMP 0x403394 */
}
void fn_00ad7aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7aecu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7aec LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7aefu, 5u, 0xff92be2fe9ull, 0x0ull);
    c->eip = 0xad7aefu; recomp_jump(c, 0x403923u); return;  /* 00ad7aef JMP 0x403923 */
}
void fn_00ad7af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7af4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7af4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7af7u, 5u, 0xff92b898e9ull, 0x0ull);
    c->eip = 0xad7af7u; recomp_jump(c, 0x403394u); return;  /* 00ad7af7 JMP 0x403394 */
}
void fn_00ad7afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7afcu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7afc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7affu, 5u, 0xff92be1fe9ull, 0x0ull);
    c->eip = 0xad7affu; recomp_jump(c, 0x403923u); return;  /* 00ad7aff JMP 0x403923 */
}
void fn_00ad7b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7b10u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad7b10 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad7b13u, 5u, 0xffe49819e9ull, 0x0ull);
    c->eip = 0xad7b13u; recomp_jump(c, 0x921331u); return;  /* 00ad7b13 JMP 0x921331 */
}
void fn_00ad7b18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7b18u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ad7b18 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ad7b1eu, 5u, 0xffe3199be9ull, 0x0ull);
    c->eip = 0xad7b1eu; recomp_jump(c, 0x9094beu); return;  /* 00ad7b1e JMP 0x9094be */
}
void fn_00ad7b23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7b23u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ad7b23 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ad7b29u, 5u, 0xff92e7b1e9ull, 0x0ull);
    c->eip = 0xad7b29u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7b29 JMP 0x4062df */
}
void fn_00ad7b2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7b2eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad7b2e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7b31u, 5u, 0xff92e7a9e9ull, 0x0ull);
    c->eip = 0xad7b31u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7b31 JMP 0x4062df */
}
void fn_00ad7b36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7b36u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad7b36 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad7b39u, 5u, 0xffe319b6e9ull, 0x0ull);
    c->eip = 0xad7b39u; recomp_jump(c, 0x9094f4u); return;  /* 00ad7b39 JMP 0x9094f4 */
}
void fn_00ad7b3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7b3eu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad7b3e MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad7b41u, 5u, 0xff92e799e9ull, 0x0ull);
    c->eip = 0xad7b41u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7b41 JMP 0x4062df */
}
void fn_00ad7b46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7b46u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad7b46 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad7b49u, 5u, 0xffe497e3e9ull, 0x0ull);
    c->eip = 0xad7b49u; recomp_jump(c, 0x921331u); return;  /* 00ad7b49 JMP 0x921331 */
}
void fn_00ad7b4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7b4eu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad7b4e LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad7b51u, 5u, 0xffe3199ee9ull, 0x0ull);
    c->eip = 0xad7b51u; recomp_jump(c, 0x9094f4u); return;  /* 00ad7b51 JMP 0x9094f4 */
}
void fn_00ad7b56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7b56u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad7b56 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad7b59u, 5u, 0xffe3199be9ull, 0x0ull);
    c->eip = 0xad7b59u; recomp_jump(c, 0x9094f9u); return;  /* 00ad7b59 JMP 0x9094f9 */
}
void fn_00ad7b5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7b5eu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad7b5e LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad7b61u, 5u, 0xffe3198ee9ull, 0x0ull);
    c->eip = 0xad7b61u; recomp_jump(c, 0x9094f4u); return;  /* 00ad7b61 JMP 0x9094f4 */
}
void fn_00ad7b66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7b66u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad7b66 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad7b69u, 5u, 0xffe31986e9ull, 0x0ull);
    c->eip = 0xad7b69u; recomp_jump(c, 0x9094f4u); return;  /* 00ad7b69 JMP 0x9094f4 */
}
void fn_00ad7b6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7b6eu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad7b6e MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad7b71u, 5u, 0xff92e769e9ull, 0x0ull);
    c->eip = 0xad7b71u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7b71 JMP 0x4062df */
}
void fn_00ad7b76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7b76u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad7b76 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad7b79u, 5u, 0xffe497b3e9ull, 0x0ull);
    c->eip = 0xad7b79u; recomp_jump(c, 0x921331u); return;  /* 00ad7b79 JMP 0x921331 */
}
void fn_00ad7b7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7b7eu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad7b7e LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad7b81u, 5u, 0xffe3196ee9ull, 0x0ull);
    c->eip = 0xad7b81u; recomp_jump(c, 0x9094f4u); return;  /* 00ad7b81 JMP 0x9094f4 */
}
void fn_00ad7b86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7b86u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad7b86 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad7b89u, 5u, 0xffe3196be9ull, 0x0ull);
    c->eip = 0xad7b89u; recomp_jump(c, 0x9094f9u); return;  /* 00ad7b89 JMP 0x9094f9 */
}
void fn_00ad7b8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7b8eu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad7b8e LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad7b91u, 5u, 0xffe3195ee9ull, 0x0ull);
    c->eip = 0xad7b91u; recomp_jump(c, 0x9094f4u); return;  /* 00ad7b91 JMP 0x9094f4 */
}
void fn_00ad7b96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7b96u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad7b96 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad7b99u, 5u, 0xff92e741e9ull, 0x0ull);
    c->eip = 0xad7b99u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7b99 JMP 0x4062df */
}
void fn_00ad7ba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7ba8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad7ba8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7babu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ad7bab ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ad7baeu, 5u, 0xff92e72ce9ull, 0x0ull);
    c->eip = 0xad7baeu; recomp_jump(c, 0x4062dfu); return;  /* 00ad7bae JMP 0x4062df */
}
void fn_00ad7bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7bc0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad7bc0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7bc3u, 5u, 0xffe3192ce9ull, 0x0ull);
    c->eip = 0xad7bc3u; recomp_jump(c, 0x9094f4u); return;  /* 00ad7bc3 JMP 0x9094f4 */
}
void fn_00ad7bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7bd4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad7bd4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad7bd7u, 5u, 0xff93c98de9ull, 0x0ull);
    c->eip = 0xad7bd7u; recomp_jump(c, 0x414569u); return;  /* 00ad7bd7 JMP 0x414569 */
}
void fn_00ad7bdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7bdcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad7bdc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad7bdfu, 5u, 0xff93c985e9ull, 0x0ull);
    c->eip = 0xad7bdfu; recomp_jump(c, 0x414569u); return;  /* 00ad7bdf JMP 0x414569 */
}
void fn_00ad7be4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7be4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad7be4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad7be7u, 5u, 0xff9508ace9ull, 0x0ull);
    c->eip = 0xad7be7u; recomp_jump(c, 0x428498u); return;  /* 00ad7be7 JMP 0x428498 */
}
void fn_00ad7bec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7becu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad7bec LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad7befu, 5u, 0xff9508a4e9ull, 0x0ull);
    c->eip = 0xad7befu; recomp_jump(c, 0x428498u); return;  /* 00ad7bef JMP 0x428498 */
}
void fn_00ad7bf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7bf4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad7bf4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad7bf7u, 5u, 0xff92e6e3e9ull, 0x0ull);
    c->eip = 0xad7bf7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7bf7 JMP 0x4062df */
}
void fn_00ad7bfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7bfcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad7bfc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad7bffu, 5u, 0xff92e6dbe9ull, 0x0ull);
    c->eip = 0xad7bffu; recomp_jump(c, 0x4062dfu); return;  /* 00ad7bff JMP 0x4062df */
}
void fn_00ad7c04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7c04u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad7c04 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad7c07u, 5u, 0xff92bd17e9ull, 0x0ull);
    c->eip = 0xad7c07u; recomp_jump(c, 0x403923u); return;  /* 00ad7c07 JMP 0x403923 */
}
void fn_00ad7c0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7c0cu, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00ad7c0c MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad7c0fu, 5u, 0xff92b780e9ull, 0x0ull);
    c->eip = 0xad7c0fu; recomp_jump(c, 0x403394u); return;  /* 00ad7c0f JMP 0x403394 */
}
void fn_00ad7c14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7c14u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad7c14 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad7c17u, 5u, 0xff92bd07e9ull, 0x0ull);
    c->eip = 0xad7c17u; recomp_jump(c, 0x403923u); return;  /* 00ad7c17 JMP 0x403923 */
}
void fn_00ad7c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7c1cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad7c1c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad7c1fu, 5u, 0xff92bcffe9ull, 0x0ull);
    c->eip = 0xad7c1fu; recomp_jump(c, 0x403923u); return;  /* 00ad7c1f JMP 0x403923 */
}
void fn_00ad7c24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7c24u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00ad7c24 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad7c27u, 5u, 0xff92b768e9ull, 0x0ull);
    c->eip = 0xad7c27u; recomp_jump(c, 0x403394u); return;  /* 00ad7c27 JMP 0x403394 */
}
void fn_00ad7c2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7c2cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad7c2c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad7c2fu, 5u, 0xff92e6abe9ull, 0x0ull);
    c->eip = 0xad7c2fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad7c2f JMP 0x4062df */
}
void fn_00ad7c34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7c34u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad7c34 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad7c37u, 5u, 0xff92e6a3e9ull, 0x0ull);
    c->eip = 0xad7c37u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7c37 JMP 0x4062df */
}
void fn_00ad7c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7c3cu, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00ad7c3c LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00ad7c42u, 5u, 0xff92bcdce9ull, 0x0ull);
    c->eip = 0xad7c42u; recomp_jump(c, 0x403923u); return;  /* 00ad7c42 JMP 0x403923 */
}
void fn_00ad7c47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7c47u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ad7c47 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ad7c4du, 5u, 0xff92bcd1e9ull, 0x0ull);
    c->eip = 0xad7c4du; recomp_jump(c, 0x403923u); return;  /* 00ad7c4d JMP 0x403923 */
}
void fn_00ad7c52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7c52u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00ad7c52 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad7c55u, 5u, 0xff92b73ae9ull, 0x0ull);
    c->eip = 0xad7c55u; recomp_jump(c, 0x403394u); return;  /* 00ad7c55 JMP 0x403394 */
}
void fn_00ad7c5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7c5au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad7c5a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad7c5du, 5u, 0xff93c907e9ull, 0x0ull);
    c->eip = 0xad7c5du; recomp_jump(c, 0x414569u); return;  /* 00ad7c5d JMP 0x414569 */
}
void fn_00ad7c62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7c62u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ad7c62 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ad7c68u, 5u, 0xff92bcb6e9ull, 0x0ull);
    c->eip = 0xad7c68u; recomp_jump(c, 0x403923u); return;  /* 00ad7c68 JMP 0x403923 */
}
void fn_00ad7c6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7c6du, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ad7c6d LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ad7c73u, 5u, 0xff92bcabe9ull, 0x0ull);
    c->eip = 0xad7c73u; recomp_jump(c, 0x403923u); return;  /* 00ad7c73 JMP 0x403923 */
}
void fn_00ad7c78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7c78u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00ad7c78 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad7c7bu, 5u, 0xff92b714e9ull, 0x0ull);
    c->eip = 0xad7c7bu; recomp_jump(c, 0x403394u); return;  /* 00ad7c7b JMP 0x403394 */
}
void fn_00ad7c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7c80u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ad7c80 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ad7c86u, 5u, 0xff92bc98e9ull, 0x0ull);
    c->eip = 0xad7c86u; recomp_jump(c, 0x403923u); return;  /* 00ad7c86 JMP 0x403923 */
}
void fn_00ad7c8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7c8bu, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00ad7c8b LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00ad7c91u, 5u, 0xff92bc8de9ull, 0x0ull);
    c->eip = 0xad7c91u; recomp_jump(c, 0x403923u); return;  /* 00ad7c91 JMP 0x403923 */
}
void fn_00ad7c96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7c96u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad7c96 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad7c99u, 5u, 0xff9507fae9ull, 0x0ull);
    c->eip = 0xad7c99u; recomp_jump(c, 0x428498u); return;  /* 00ad7c99 JMP 0x428498 */
}
void fn_00ad7c9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7c9eu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ad7c9e LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ad7ca4u, 5u, 0xff92bc7ae9ull, 0x0ull);
    c->eip = 0xad7ca4u; recomp_jump(c, 0x403923u); return;  /* 00ad7ca4 JMP 0x403923 */
}
void fn_00ad7ca9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7ca9u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ad7ca9 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ad7cafu, 5u, 0xff92bc6fe9ull, 0x0ull);
    c->eip = 0xad7cafu; recomp_jump(c, 0x403923u); return;  /* 00ad7caf JMP 0x403923 */
}
void fn_00ad7cb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7cb4u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00ad7cb4 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad7cb7u, 5u, 0xff92b6d8e9ull, 0x0ull);
    c->eip = 0xad7cb7u; recomp_jump(c, 0x403394u); return;  /* 00ad7cb7 JMP 0x403394 */
}
void fn_00ad7cbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7cbcu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad7cbc LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad7cbfu, 5u, 0xff93c8a5e9ull, 0x0ull);
    c->eip = 0xad7cbfu; recomp_jump(c, 0x414569u); return;  /* 00ad7cbf JMP 0x414569 */
}
void fn_00ad7cc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7cc4u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00ad7cc4 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00ad7ccau, 5u, 0xff92bc54e9ull, 0x0ull);
    c->eip = 0xad7ccau; recomp_jump(c, 0x403923u); return;  /* 00ad7cca JMP 0x403923 */
}
void fn_00ad7ccf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7ccfu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad7ccf LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad7cd2u, 5u, 0xff92bc4ce9ull, 0x0ull);
    c->eip = 0xad7cd2u; recomp_jump(c, 0x403923u); return;  /* 00ad7cd2 JMP 0x403923 */
}
void fn_00ad7cd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7cd7u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad7cd7 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad7cdau, 5u, 0xff92bc44e9ull, 0x0ull);
    c->eip = 0xad7cdau; recomp_jump(c, 0x403923u); return;  /* 00ad7cda JMP 0x403923 */
}
void fn_00ad7cdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7cdfu, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00ad7cdf MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad7ce2u, 5u, 0xff92b6ade9ull, 0x0ull);
    c->eip = 0xad7ce2u; recomp_jump(c, 0x403394u); return;  /* 00ad7ce2 JMP 0x403394 */
}
void fn_00ad7cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7cf4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad7cf4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad7cf7u, 5u, 0xff92e5e3e9ull, 0x0ull);
    c->eip = 0xad7cf7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7cf7 JMP 0x4062df */
}
void fn_00ad7cfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7cfcu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ad7cfc PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad7cffu, 5u, 0xff92a90ee8ull, 0x0ull);
    {   /* 00ad7cff CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad7d04u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad7d04u);
    s3_instruction(c, 0x00ad7d04u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad7d04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad7d05u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad7d05 RET */
}
void fn_00ad7d06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7d06u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad7d06 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad7d09u, 5u, 0xffe08e46e9ull, 0x0ull);
    c->eip = 0xad7d09u; recomp_jump(c, 0x8e0b54u); return;  /* 00ad7d09 JMP 0x8e0b54 */
}
void fn_00ad7d0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7d0eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7d0e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7d11u, 5u, 0xff92e5c9e9ull, 0x0ull);
    c->eip = 0xad7d11u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7d11 JMP 0x4062df */
}
void fn_00ad7d16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7d16u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7d16 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7d19u, 5u, 0xff92e5c1e9ull, 0x0ull);
    c->eip = 0xad7d19u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7d19 JMP 0x4062df */
}
void fn_00ad7d1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7d1eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad7d1e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7d21u, 5u, 0xff99bad3e9ull, 0x0ull);
    c->eip = 0xad7d21u; recomp_jump(c, 0x4737f9u); return;  /* 00ad7d21 JMP 0x4737f9 */
}
void fn_00ad7d26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7d26u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad7d26 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad7d29u, 5u, 0xff9f4864e9ull, 0x0ull);
    c->eip = 0xad7d29u; recomp_jump(c, 0x4cc592u); return;  /* 00ad7d29 JMP 0x4cc592 */
}
void fn_00ad7d2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7d2eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad7d2e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad7d31u, 5u, 0xff92e5a9e9ull, 0x0ull);
    c->eip = 0xad7d31u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7d31 JMP 0x4062df */
}
void fn_00ad7d36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7d36u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad7d36 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad7d39u, 5u, 0xff92e5a1e9ull, 0x0ull);
    c->eip = 0xad7d39u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7d39 JMP 0x4062df */
}
void fn_00ad7d3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7d3eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad7d3e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7d41u, 5u, 0xff92e599e9ull, 0x0ull);
    c->eip = 0xad7d41u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7d41 JMP 0x4062df */
}
void fn_00ad7d46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7d46u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad7d46 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad7d49u, 5u, 0xff92e591e9ull, 0x0ull);
    c->eip = 0xad7d49u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7d49 JMP 0x4062df */
}
void fn_00ad7d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7d58u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad7d58 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7d5bu, 5u, 0xff92e57fe9ull, 0x0ull);
    c->eip = 0xad7d5bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad7d5b JMP 0x4062df */
}
void fn_00ad7d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7d60u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad7d60 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad7d63u, 5u, 0xffe31756e9ull, 0x0ull);
    c->eip = 0xad7d63u; recomp_jump(c, 0x9094beu); return;  /* 00ad7d63 JMP 0x9094be */
}
void fn_00ad7d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7d68u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad7d68 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad7d6bu, 5u, 0xff92e56fe9ull, 0x0ull);
    c->eip = 0xad7d6bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad7d6b JMP 0x4062df */
}
void fn_00ad7d7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7d7cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad7d7c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad7d7fu, 5u, 0xff92e55be9ull, 0x0ull);
    c->eip = 0xad7d7fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad7d7f JMP 0x4062df */
}
void fn_00ad7d84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7d84u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ad7d84 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad7d87u, 5u, 0xff92a886e8ull, 0x0ull);
    {   /* 00ad7d87 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad7d8cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad7d8cu);
    s3_instruction(c, 0x00ad7d8cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad7d8c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad7d8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad7d8d RET */
}
void fn_00ad7d8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7d8eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad7d8e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad7d91u, 5u, 0xffe08dbee9ull, 0x0ull);
    c->eip = 0xad7d91u; recomp_jump(c, 0x8e0b54u); return;  /* 00ad7d91 JMP 0x8e0b54 */
}
void fn_00ad7d96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7d96u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad7d96 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7d99u, 5u, 0xff92e541e9ull, 0x0ull);
    c->eip = 0xad7d99u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7d99 JMP 0x4062df */
}
void fn_00ad7d9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7d9eu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad7d9e MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad7da1u, 5u, 0xff92e539e9ull, 0x0ull);
    c->eip = 0xad7da1u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7da1 JMP 0x4062df */
}
void fn_00ad7da6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7da6u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad7da6 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad7da9u, 5u, 0xff92e531e9ull, 0x0ull);
    c->eip = 0xad7da9u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7da9 JMP 0x4062df */
}
void fn_00ad7dae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7daeu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad7dae LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad7db4u, 5u, 0xffe31705e9ull, 0x0ull);
    c->eip = 0xad7db4u; recomp_jump(c, 0x9094beu); return;  /* 00ad7db4 JMP 0x9094be */
}
void fn_00ad7db9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7db9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad7db9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7dbcu, 5u, 0xff92e51ee9ull, 0x0ull);
    c->eip = 0xad7dbcu; recomp_jump(c, 0x4062dfu); return;  /* 00ad7dbc JMP 0x4062df */
}
void fn_00ad7dc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7dc1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad7dc1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad7dc4u, 5u, 0xff92e516e9ull, 0x0ull);
    c->eip = 0xad7dc4u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7dc4 JMP 0x4062df */
}
void fn_00ad7dc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7dc9u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ad7dc9 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ad7dcfu, 5u, 0xff92e50be9ull, 0x0ull);
    c->eip = 0xad7dcfu; recomp_jump(c, 0x4062dfu); return;  /* 00ad7dcf JMP 0x4062df */
}
void fn_00ad7de0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7de0u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad7de0 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad7de3u, 5u, 0xffe316d6e9ull, 0x0ull);
    c->eip = 0xad7de3u; recomp_jump(c, 0x9094beu); return;  /* 00ad7de3 JMP 0x9094be */
}
void fn_00ad7de8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7de8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad7de8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7debu, 5u, 0xff92e4efe9ull, 0x0ull);
    c->eip = 0xad7debu; recomp_jump(c, 0x4062dfu); return;  /* 00ad7deb JMP 0x4062df */
}
void fn_00ad7df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7df0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ad7df0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad7df3u, 5u, 0xff92a81ae8ull, 0x0ull);
    {   /* 00ad7df3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad7df8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad7df8u);
    s3_instruction(c, 0x00ad7df8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad7df8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad7df9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad7df9 RET */
}
void fn_00ad7dfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7dfau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad7dfa LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7dfdu, 5u, 0xffe08d52e9ull, 0x0ull);
    c->eip = 0xad7dfdu; recomp_jump(c, 0x8e0b54u); return;  /* 00ad7dfd JMP 0x8e0b54 */
}
void fn_00ad7e02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7e02u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad7e02 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad7e05u, 5u, 0xff92e4d5e9ull, 0x0ull);
    c->eip = 0xad7e05u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7e05 JMP 0x4062df */
}
void fn_00ad7e0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7e0au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad7e0a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad7e0du, 5u, 0xff92e4cde9ull, 0x0ull);
    c->eip = 0xad7e0du; recomp_jump(c, 0x4062dfu); return;  /* 00ad7e0d JMP 0x4062df */
}
void fn_00ad7e12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7e12u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad7e12 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad7e15u, 5u, 0xff92e4c5e9ull, 0x0ull);
    c->eip = 0xad7e15u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7e15 JMP 0x4062df */
}
void fn_00ad7e1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7e1au, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad7e1a LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad7e1du, 5u, 0xff92e4bde9ull, 0x0ull);
    c->eip = 0xad7e1du; recomp_jump(c, 0x4062dfu); return;  /* 00ad7e1d JMP 0x4062df */
}
void fn_00ad7e2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7e2cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad7e2c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad7e2fu, 5u, 0xffe3168ae9ull, 0x0ull);
    c->eip = 0xad7e2fu; recomp_jump(c, 0x9094beu); return;  /* 00ad7e2f JMP 0x9094be */
}
void fn_00ad7e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7e34u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad7e34 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7e37u, 5u, 0xff92e4a3e9ull, 0x0ull);
    c->eip = 0xad7e37u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7e37 JMP 0x4062df */
}
void fn_00ad7e3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7e3cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad7e3c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad7e3fu, 5u, 0xff92e49be9ull, 0x0ull);
    c->eip = 0xad7e3fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad7e3f JMP 0x4062df */
}
void fn_00ad7e44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7e44u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad7e44 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad7e47u, 5u, 0xff92e493e9ull, 0x0ull);
    c->eip = 0xad7e47u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7e47 JMP 0x4062df */
}
void fn_00ad7e58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7e58u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad7e58 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad7e5bu, 5u, 0xffe3165ee9ull, 0x0ull);
    c->eip = 0xad7e5bu; recomp_jump(c, 0x9094beu); return;  /* 00ad7e5b JMP 0x9094be */
}
void fn_00ad7e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7e60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad7e60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7e63u, 5u, 0xff92e477e9ull, 0x0ull);
    c->eip = 0xad7e63u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7e63 JMP 0x4062df */
}
void fn_00ad7e68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7e68u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad7e68 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad7e6bu, 5u, 0xff92e46fe9ull, 0x0ull);
    c->eip = 0xad7e6bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad7e6b JMP 0x4062df */
}
void fn_00ad7e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7e70u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad7e70 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad7e73u, 5u, 0xff92e467e9ull, 0x0ull);
    c->eip = 0xad7e73u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7e73 JMP 0x4062df */
}
void fn_00ad7e84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7e84u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad7e84 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad7e87u, 5u, 0xffe31632e9ull, 0x0ull);
    c->eip = 0xad7e87u; recomp_jump(c, 0x9094beu); return;  /* 00ad7e87 JMP 0x9094be */
}
void fn_00ad7e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7e8cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad7e8c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad7e8fu, 5u, 0xff92e44be9ull, 0x0ull);
    c->eip = 0xad7e8fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad7e8f JMP 0x4062df */
}
void fn_00ad7e94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7e94u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad7e94 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad7e97u, 5u, 0xff92e443e9ull, 0x0ull);
    c->eip = 0xad7e97u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7e97 JMP 0x4062df */
}
void fn_00ad7ea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7ea8u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad7ea8 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad7eabu, 5u, 0xffe3160ee9ull, 0x0ull);
    c->eip = 0xad7eabu; recomp_jump(c, 0x9094beu); return;  /* 00ad7eab JMP 0x9094be */
}
void fn_00ad7eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7eb0u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad7eb0 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad7eb3u, 5u, 0xff92e427e9ull, 0x0ull);
    c->eip = 0xad7eb3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7eb3 JMP 0x4062df */
}
void fn_00ad7eb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7eb8u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad7eb8 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad7ebbu, 5u, 0xff92e41fe9ull, 0x0ull);
    c->eip = 0xad7ebbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad7ebb JMP 0x4062df */
}
void fn_00ad7ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7eccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad7ecc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7ecfu, 5u, 0xff92e40be9ull, 0x0ull);
    c->eip = 0xad7ecfu; recomp_jump(c, 0x4062dfu); return;  /* 00ad7ecf JMP 0x4062df */
}
void fn_00ad7ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7ed4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad7ed4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad7ed7u, 5u, 0xff92e403e9ull, 0x0ull);
    c->eip = 0xad7ed7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7ed7 JMP 0x4062df */
}
void fn_00ad7edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7edcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad7edc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad7edfu, 5u, 0xff92e3fbe9ull, 0x0ull);
    c->eip = 0xad7edfu; recomp_jump(c, 0x4062dfu); return;  /* 00ad7edf JMP 0x4062df */
}
void fn_00ad7ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7ef0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad7ef0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad7ef3u, 5u, 0xff92e3e7e9ull, 0x0ull);
    c->eip = 0xad7ef3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7ef3 JMP 0x4062df */
}
void fn_00ad7ef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7ef8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad7ef8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7efbu, 5u, 0xffd37b71e9ull, 0x0ull);
    c->eip = 0xad7efbu; recomp_jump(c, 0x80fa71u); return;  /* 00ad7efb JMP 0x80fa71 */
}
void fn_00ad7f00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7f00u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad7f00 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad7f03u, 5u, 0xff92e3d7e9ull, 0x0ull);
    c->eip = 0xad7f03u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7f03 JMP 0x4062df */
}
void fn_00ad7f08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7f08u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad7f08 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad7f0bu, 5u, 0xffd38954e9ull, 0x0ull);
    c->eip = 0xad7f0bu; recomp_jump(c, 0x810864u); return;  /* 00ad7f0b JMP 0x810864 */
}
void fn_00ad7f10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7f10u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad7f10 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad7f13u, 5u, 0xff92e3c7e9ull, 0x0ull);
    c->eip = 0xad7f13u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7f13 JMP 0x4062df */
}
void fn_00ad7f18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7f18u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ad7f18 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad7f1bu, 5u, 0xff92a6f2e8ull, 0x0ull);
    {   /* 00ad7f1b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad7f20u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad7f20u);
    s3_instruction(c, 0x00ad7f20u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad7f20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad7f21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad7f21 RET */
}
void fn_00ad7f22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7f22u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad7f22 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad7f25u, 5u, 0xffe4940ce9ull, 0x0ull);
    c->eip = 0xad7f25u; recomp_jump(c, 0x921336u); return;  /* 00ad7f25 JMP 0x921336 */
}
void fn_00ad7f2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7f2au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad7f2a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7f2du, 5u, 0xff92e3ade9ull, 0x0ull);
    c->eip = 0xad7f2du; recomp_jump(c, 0x4062dfu); return;  /* 00ad7f2d JMP 0x4062df */
}
void fn_00ad7f32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7f32u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad7f32 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad7f35u, 5u, 0xff92e3a5e9ull, 0x0ull);
    c->eip = 0xad7f35u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7f35 JMP 0x4062df */
}
void fn_00ad7f3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7f3au, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad7f3a MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad7f3du, 5u, 0xff92e39de9ull, 0x0ull);
    c->eip = 0xad7f3du; recomp_jump(c, 0x4062dfu); return;  /* 00ad7f3d JMP 0x4062df */
}
void fn_00ad7f42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7f42u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad7f42 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad7f45u, 5u, 0xff92e395e9ull, 0x0ull);
    c->eip = 0xad7f45u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7f45 JMP 0x4062df */
}
void fn_00ad7f4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7f4au, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad7f4a MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad7f4du, 5u, 0xff92e38de9ull, 0x0ull);
    c->eip = 0xad7f4du; recomp_jump(c, 0x4062dfu); return;  /* 00ad7f4d JMP 0x4062df */
}
void fn_00ad7f5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7f5cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad7f5c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad7f5fu, 5u, 0xff92e37be9ull, 0x0ull);
    c->eip = 0xad7f5fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad7f5f JMP 0x4062df */
}
void fn_00ad7f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7f64u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad7f64 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad7f67u, 5u, 0xff92e373e9ull, 0x0ull);
    c->eip = 0xad7f67u; recomp_jump(c, 0x4062dfu); return;  /* 00ad7f67 JMP 0x4062df */
}
void fn_00ad7f6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7f6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad7f6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7f6fu, 5u, 0xff92e36be9ull, 0x0ull);
    c->eip = 0xad7f6fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad7f6f JMP 0x4062df */
}
void fn_00ad7f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7f80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad7f80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7f83u, 5u, 0xff92a6d6e9ull, 0x0ull);
    c->eip = 0xad7f83u; recomp_jump(c, 0x40265eu); return;  /* 00ad7f83 JMP 0x40265e */
}
void fn_00ad7f94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7f94u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad7f94 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad7f97u, 5u, 0xff92b987e9ull, 0x0ull);
    c->eip = 0xad7f97u; recomp_jump(c, 0x403923u); return;  /* 00ad7f97 JMP 0x403923 */
}
void fn_00ad7f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7f9cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad7f9c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad7f9fu, 5u, 0xff92b97fe9ull, 0x0ull);
    c->eip = 0xad7f9fu; recomp_jump(c, 0x403923u); return;  /* 00ad7f9f JMP 0x403923 */
}
void fn_00ad7fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7fa4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad7fa4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad7fa7u, 5u, 0xff92b3e8e9ull, 0x0ull);
    c->eip = 0xad7fa7u; recomp_jump(c, 0x403394u); return;  /* 00ad7fa7 JMP 0x403394 */
}
void fn_00ad7fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7facu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad7fac LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad7fafu, 5u, 0xff92b96fe9ull, 0x0ull);
    c->eip = 0xad7fafu; recomp_jump(c, 0x403923u); return;  /* 00ad7faf JMP 0x403923 */
}
void fn_00ad7fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7fb4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad7fb4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad7fb7u, 5u, 0xff92a672e9ull, 0x0ull);
    c->eip = 0xad7fb7u; recomp_jump(c, 0x40262eu); return;  /* 00ad7fb7 JMP 0x40262e */
}
void fn_00ad7fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7fbcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7fbc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7fbfu, 5u, 0xff92b3d0e9ull, 0x0ull);
    c->eip = 0xad7fbfu; recomp_jump(c, 0x403394u); return;  /* 00ad7fbf JMP 0x403394 */
}
void fn_00ad7fc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7fc4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7fc4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7fc7u, 5u, 0xff92b957e9ull, 0x0ull);
    c->eip = 0xad7fc7u; recomp_jump(c, 0x403923u); return;  /* 00ad7fc7 JMP 0x403923 */
}
void fn_00ad7fcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7fccu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7fcc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7fcfu, 5u, 0xff92b3c0e9ull, 0x0ull);
    c->eip = 0xad7fcfu; recomp_jump(c, 0x403394u); return;  /* 00ad7fcf JMP 0x403394 */
}
void fn_00ad7fd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7fd4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7fd4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7fd7u, 5u, 0xff92b947e9ull, 0x0ull);
    c->eip = 0xad7fd7u; recomp_jump(c, 0x403923u); return;  /* 00ad7fd7 JMP 0x403923 */
}
void fn_00ad7fdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7fdcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7fdc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7fdfu, 5u, 0xff92b3b0e9ull, 0x0ull);
    c->eip = 0xad7fdfu; recomp_jump(c, 0x403394u); return;  /* 00ad7fdf JMP 0x403394 */
}
void fn_00ad7fe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7fe4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7fe4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7fe7u, 5u, 0xff92b937e9ull, 0x0ull);
    c->eip = 0xad7fe7u; recomp_jump(c, 0x403923u); return;  /* 00ad7fe7 JMP 0x403923 */
}
void fn_00ad7fec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7fecu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7fec MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7fefu, 5u, 0xff92b3a0e9ull, 0x0ull);
    c->eip = 0xad7fefu; recomp_jump(c, 0x403394u); return;  /* 00ad7fef JMP 0x403394 */
}
void fn_00ad7ff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7ff4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad7ff4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad7ff7u, 5u, 0xff92b927e9ull, 0x0ull);
    c->eip = 0xad7ff7u; recomp_jump(c, 0x403923u); return;  /* 00ad7ff7 JMP 0x403923 */
}
void fn_00ad7ffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad7ffcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad7ffc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad7fffu, 5u, 0xff92b390e9ull, 0x0ull);
    c->eip = 0xad7fffu; recomp_jump(c, 0x403394u); return;  /* 00ad7fff JMP 0x403394 */
}
void fn_00ad8004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8004u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad8004 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad8007u, 5u, 0xff92b917e9ull, 0x0ull);
    c->eip = 0xad8007u; recomp_jump(c, 0x403923u); return;  /* 00ad8007 JMP 0x403923 */
}
void fn_00ad800c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad800cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad800c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad800fu, 5u, 0xff92b380e9ull, 0x0ull);
    c->eip = 0xad800fu; recomp_jump(c, 0x403394u); return;  /* 00ad800f JMP 0x403394 */
}
void fn_00ad8014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8014u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad8014 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad8017u, 5u, 0xff92b907e9ull, 0x0ull);
    c->eip = 0xad8017u; recomp_jump(c, 0x403923u); return;  /* 00ad8017 JMP 0x403923 */
}
void fn_00ad801c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad801cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad801c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad801fu, 5u, 0xff92b370e9ull, 0x0ull);
    c->eip = 0xad801fu; recomp_jump(c, 0x403394u); return;  /* 00ad801f JMP 0x403394 */
}
void fn_00ad8024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8024u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad8024 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad8027u, 5u, 0xff92b8f7e9ull, 0x0ull);
    c->eip = 0xad8027u; recomp_jump(c, 0x403923u); return;  /* 00ad8027 JMP 0x403923 */
}
void fn_00ad802c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad802cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad802c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad802fu, 5u, 0xff92b360e9ull, 0x0ull);
    c->eip = 0xad802fu; recomp_jump(c, 0x403394u); return;  /* 00ad802f JMP 0x403394 */
}
void fn_00ad8034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8034u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad8034 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad8037u, 5u, 0xff92b8e7e9ull, 0x0ull);
    c->eip = 0xad8037u; recomp_jump(c, 0x403923u); return;  /* 00ad8037 JMP 0x403923 */
}
void fn_00ad8048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8048u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad8048 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad804bu, 5u, 0xffe33ce9e9ull, 0x0ull);
    c->eip = 0xad804bu; recomp_jump(c, 0x90bd39u); return;  /* 00ad804b JMP 0x90bd39 */
}
void fn_00ad8050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8050u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00ad8050 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00ad8056u, 5u, 0xffe33cdee9ull, 0x0ull);
    c->eip = 0xad8056u; recomp_jump(c, 0x90bd39u); return;  /* 00ad8056 JMP 0x90bd39 */
}
void fn_00ad805b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad805bu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ad805b LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ad8061u, 5u, 0xff92e279e9ull, 0x0ull);
    c->eip = 0xad8061u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8061 JMP 0x4062df */
}
void fn_00ad8070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8070u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad8070 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad8073u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ad8073 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ad8076u, 5u, 0xff92e264e9ull, 0x0ull);
    c->eip = 0xad8076u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8076 JMP 0x4062df */
}
void fn_00ad8088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8088u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad8088 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad808bu, 5u, 0xff93c4d9e9ull, 0x0ull);
    c->eip = 0xad808bu; recomp_jump(c, 0x414569u); return;  /* 00ad808b JMP 0x414569 */
}
void fn_00ad8090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8090u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad8090 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad8093u, 5u, 0xff92e247e9ull, 0x0ull);
    c->eip = 0xad8093u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8093 JMP 0x4062df */
}
void fn_00ad8098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8098u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad8098 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad809bu, 5u, 0xff92e23fe9ull, 0x0ull);
    c->eip = 0xad809bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad809b JMP 0x4062df */
}
void fn_00ad80a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad80a0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad80a0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad80a3u, 5u, 0xff92e237e9ull, 0x0ull);
    c->eip = 0xad80a3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad80a3 JMP 0x4062df */
}
void fn_00ad80a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad80a8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad80a8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad80abu, 5u, 0xff92e22fe9ull, 0x0ull);
    c->eip = 0xad80abu; recomp_jump(c, 0x4062dfu); return;  /* 00ad80ab JMP 0x4062df */
}
void fn_00ad80b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad80b0u, 6u, 0xfffffea48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 00ad80b0 LEA ECX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00ad80b6u, 5u, 0xff92e224e9ull, 0x0ull);
    c->eip = 0xad80b6u; recomp_jump(c, 0x4062dfu); return;  /* 00ad80b6 JMP 0x4062df */
}
void fn_00ad80bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad80bbu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad80bb LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad80beu, 5u, 0xff9503d5e9ull, 0x0ull);
    c->eip = 0xad80beu; recomp_jump(c, 0x428498u); return;  /* 00ad80be JMP 0x428498 */
}
void fn_00ad80c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad80c3u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad80c3 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad80c6u, 5u, 0xff9503cde9ull, 0x0ull);
    c->eip = 0xad80c6u; recomp_jump(c, 0x428498u); return;  /* 00ad80c6 JMP 0x428498 */
}
void fn_00ad80cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad80cbu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad80cb LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad80ceu, 5u, 0xff9503c5e9ull, 0x0ull);
    c->eip = 0xad80ceu; recomp_jump(c, 0x428498u); return;  /* 00ad80ce JMP 0x428498 */
}
void fn_00ad80d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad80d3u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad80d3 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad80d6u, 5u, 0xff92b848e9ull, 0x0ull);
    c->eip = 0xad80d6u; recomp_jump(c, 0x403923u); return;  /* 00ad80d6 JMP 0x403923 */
}
void fn_00ad80db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad80dbu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad80db LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad80deu, 5u, 0xff92e1fce9ull, 0x0ull);
    c->eip = 0xad80deu; recomp_jump(c, 0x4062dfu); return;  /* 00ad80de JMP 0x4062df */
}
void fn_00ad80e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad80e3u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad80e3 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad80e6u, 5u, 0xff92b838e9ull, 0x0ull);
    c->eip = 0xad80e6u; recomp_jump(c, 0x403923u); return;  /* 00ad80e6 JMP 0x403923 */
}
void fn_00ad80eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad80ebu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad80eb MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad80eeu, 5u, 0xff92b2a1e9ull, 0x0ull);
    c->eip = 0xad80eeu; recomp_jump(c, 0x403394u); return;  /* 00ad80ee JMP 0x403394 */
}
void fn_00ad80f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad80f3u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad80f3 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad80f9u, 5u, 0xff92b825e9ull, 0x0ull);
    c->eip = 0xad80f9u; recomp_jump(c, 0x403923u); return;  /* 00ad80f9 JMP 0x403923 */
}
void fn_00ad80fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad80feu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad80fe LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8101u, 5u, 0xff92b81de9ull, 0x0ull);
    c->eip = 0xad8101u; recomp_jump(c, 0x403923u); return;  /* 00ad8101 JMP 0x403923 */
}
void fn_00ad8106(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8106u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad8106 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad8109u, 5u, 0xff92b286e9ull, 0x0ull);
    c->eip = 0xad8109u; recomp_jump(c, 0x403394u); return;  /* 00ad8109 JMP 0x403394 */
}
void fn_00ad810e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad810eu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad810e LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8111u, 5u, 0xff92b80de9ull, 0x0ull);
    c->eip = 0xad8111u; recomp_jump(c, 0x403923u); return;  /* 00ad8111 JMP 0x403923 */
}
void fn_00ad8116(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8116u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad8116 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8119u, 5u, 0xff92b805e9ull, 0x0ull);
    c->eip = 0xad8119u; recomp_jump(c, 0x403923u); return;  /* 00ad8119 JMP 0x403923 */
}
void fn_00ad811e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad811eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad811e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad8121u, 5u, 0xff92e1b9e9ull, 0x0ull);
    c->eip = 0xad8121u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8121 JMP 0x4062df */
}
void fn_00ad8126(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8126u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad8126 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad8129u, 5u, 0xff92e1b1e9ull, 0x0ull);
    c->eip = 0xad8129u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8129 JMP 0x4062df */
}
void fn_00ad812e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad812eu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad812e LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad8131u, 5u, 0xff92e1a9e9ull, 0x0ull);
    c->eip = 0xad8131u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8131 JMP 0x4062df */
}
void fn_00ad8136(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8136u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00ad8136 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00ad813cu, 5u, 0xff92b7e2e9ull, 0x0ull);
    c->eip = 0xad813cu; recomp_jump(c, 0x403923u); return;  /* 00ad813c JMP 0x403923 */
}
void fn_00ad8141(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8141u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad8141 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad8147u, 5u, 0xff92b7d7e9ull, 0x0ull);
    c->eip = 0xad8147u; recomp_jump(c, 0x403923u); return;  /* 00ad8147 JMP 0x403923 */
}
void fn_00ad814c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad814cu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad814c MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad814fu, 5u, 0xff92b240e9ull, 0x0ull);
    c->eip = 0xad814fu; recomp_jump(c, 0x403394u); return;  /* 00ad814f JMP 0x403394 */
}
void fn_00ad8154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8154u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00ad8154 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00ad815au, 5u, 0xff92b7c4e9ull, 0x0ull);
    c->eip = 0xad815au; recomp_jump(c, 0x403923u); return;  /* 00ad815a JMP 0x403923 */
}
void fn_00ad815f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad815fu, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00ad815f LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00ad8165u, 5u, 0xff92b7b9e9ull, 0x0ull);
    c->eip = 0xad8165u; recomp_jump(c, 0x403923u); return;  /* 00ad8165 JMP 0x403923 */
}
void fn_00ad816a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad816au, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad816a MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad816du, 5u, 0xff92b222e9ull, 0x0ull);
    c->eip = 0xad816du; recomp_jump(c, 0x403394u); return;  /* 00ad816d JMP 0x403394 */
}
void fn_00ad8172(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8172u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ad8172 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ad8178u, 5u, 0xff92b7a6e9ull, 0x0ull);
    c->eip = 0xad8178u; recomp_jump(c, 0x403923u); return;  /* 00ad8178 JMP 0x403923 */
}
void fn_00ad817d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad817du, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ad817d LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ad8183u, 5u, 0xff92b79be9ull, 0x0ull);
    c->eip = 0xad8183u; recomp_jump(c, 0x403923u); return;  /* 00ad8183 JMP 0x403923 */
}
void fn_00ad8188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8188u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad8188 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad818bu, 5u, 0xff92b204e9ull, 0x0ull);
    c->eip = 0xad818bu; recomp_jump(c, 0x403394u); return;  /* 00ad818b JMP 0x403394 */
}
void fn_00ad8190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8190u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00ad8190 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00ad8196u, 5u, 0xff92b788e9ull, 0x0ull);
    c->eip = 0xad8196u; recomp_jump(c, 0x403923u); return;  /* 00ad8196 JMP 0x403923 */
}
void fn_00ad819b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad819bu, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00ad819b LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00ad81a1u, 5u, 0xff92b77de9ull, 0x0ull);
    c->eip = 0xad81a1u; recomp_jump(c, 0x403923u); return;  /* 00ad81a1 JMP 0x403923 */
}
void fn_00ad81a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad81a6u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ad81a6 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ad81acu, 5u, 0xff92b772e9ull, 0x0ull);
    c->eip = 0xad81acu; recomp_jump(c, 0x403923u); return;  /* 00ad81ac JMP 0x403923 */
}
void fn_00ad81b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad81b1u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad81b1 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad81b4u, 5u, 0xff92b1dbe9ull, 0x0ull);
    c->eip = 0xad81b4u; recomp_jump(c, 0x403394u); return;  /* 00ad81b4 JMP 0x403394 */
}
void fn_00ad81b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad81b9u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00ad81b9 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00ad81bfu, 5u, 0xff92b75fe9ull, 0x0ull);
    c->eip = 0xad81bfu; recomp_jump(c, 0x403923u); return;  /* 00ad81bf JMP 0x403923 */
}
void fn_00ad81c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad81c4u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ad81c4 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ad81cau, 5u, 0xff92b754e9ull, 0x0ull);
    c->eip = 0xad81cau; recomp_jump(c, 0x403923u); return;  /* 00ad81ca JMP 0x403923 */
}
void fn_00ad81cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad81cfu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad81cf MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad81d2u, 5u, 0xff92b1bde9ull, 0x0ull);
    c->eip = 0xad81d2u; recomp_jump(c, 0x403394u); return;  /* 00ad81d2 JMP 0x403394 */
}
void fn_00ad81d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad81d7u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00ad81d7 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00ad81ddu, 5u, 0xff92b741e9ull, 0x0ull);
    c->eip = 0xad81ddu; recomp_jump(c, 0x403923u); return;  /* 00ad81dd JMP 0x403923 */
}
void fn_00ad81e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad81e2u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00ad81e2 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00ad81e8u, 5u, 0xff92b736e9ull, 0x0ull);
    c->eip = 0xad81e8u; recomp_jump(c, 0x403923u); return;  /* 00ad81e8 JMP 0x403923 */
}
void fn_00ad81ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad81edu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad81ed MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad81f0u, 5u, 0xff92b19fe9ull, 0x0ull);
    c->eip = 0xad81f0u; recomp_jump(c, 0x403394u); return;  /* 00ad81f0 JMP 0x403394 */
}
void fn_00ad81f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad81f5u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ad81f5 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ad81fbu, 5u, 0xff92b723e9ull, 0x0ull);
    c->eip = 0xad81fbu; recomp_jump(c, 0x403923u); return;  /* 00ad81fb JMP 0x403923 */
}
void fn_00ad8200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8200u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad8200 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8203u, 5u, 0xff92b71be9ull, 0x0ull);
    c->eip = 0xad8203u; recomp_jump(c, 0x403923u); return;  /* 00ad8203 JMP 0x403923 */
}
void fn_00ad8208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8208u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad8208 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad820bu, 5u, 0xff92e0cfe9ull, 0x0ull);
    c->eip = 0xad820bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad820b JMP 0x4062df */
}
void fn_00ad8210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8210u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad8210 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad8213u, 5u, 0xff92e0c7e9ull, 0x0ull);
    c->eip = 0xad8213u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8213 JMP 0x4062df */
}
void fn_00ad8218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8218u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad8218 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad821bu, 5u, 0xff92e0bfe9ull, 0x0ull);
    c->eip = 0xad821bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad821b JMP 0x4062df */
}
void fn_00ad8220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8220u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00ad8220 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00ad8226u, 5u, 0xff92b6f8e9ull, 0x0ull);
    c->eip = 0xad8226u; recomp_jump(c, 0x403923u); return;  /* 00ad8226 JMP 0x403923 */
}
void fn_00ad822b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad822bu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad822b LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad8231u, 5u, 0xff92b6ede9ull, 0x0ull);
    c->eip = 0xad8231u; recomp_jump(c, 0x403923u); return;  /* 00ad8231 JMP 0x403923 */
}
void fn_00ad8236(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8236u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad8236 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad8239u, 5u, 0xff92b156e9ull, 0x0ull);
    c->eip = 0xad8239u; recomp_jump(c, 0x403394u); return;  /* 00ad8239 JMP 0x403394 */
}
void fn_00ad823e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad823eu, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00ad823e LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00ad8244u, 5u, 0xff92b6dae9ull, 0x0ull);
    c->eip = 0xad8244u; recomp_jump(c, 0x403923u); return;  /* 00ad8244 JMP 0x403923 */
}
void fn_00ad8249(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8249u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00ad8249 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00ad824fu, 5u, 0xff92b6cfe9ull, 0x0ull);
    c->eip = 0xad824fu; recomp_jump(c, 0x403923u); return;  /* 00ad824f JMP 0x403923 */
}
void fn_00ad8254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8254u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad8254 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad8257u, 5u, 0xff92b138e9ull, 0x0ull);
    c->eip = 0xad8257u; recomp_jump(c, 0x403394u); return;  /* 00ad8257 JMP 0x403394 */
}
void fn_00ad825c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad825cu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ad825c LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ad8262u, 5u, 0xff92b6bce9ull, 0x0ull);
    c->eip = 0xad8262u; recomp_jump(c, 0x403923u); return;  /* 00ad8262 JMP 0x403923 */
}
void fn_00ad8267(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8267u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ad8267 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ad826du, 5u, 0xff92b6b1e9ull, 0x0ull);
    c->eip = 0xad826du; recomp_jump(c, 0x403923u); return;  /* 00ad826d JMP 0x403923 */
}
void fn_00ad8272(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8272u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad8272 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad8275u, 5u, 0xff92b11ae9ull, 0x0ull);
    c->eip = 0xad8275u; recomp_jump(c, 0x403394u); return;  /* 00ad8275 JMP 0x403394 */
}
void fn_00ad827a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad827au, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00ad827a LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00ad8280u, 5u, 0xff92b69ee9ull, 0x0ull);
    c->eip = 0xad8280u; recomp_jump(c, 0x403923u); return;  /* 00ad8280 JMP 0x403923 */
}
void fn_00ad8285(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8285u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00ad8285 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00ad828bu, 5u, 0xff92b693e9ull, 0x0ull);
    c->eip = 0xad828bu; recomp_jump(c, 0x403923u); return;  /* 00ad828b JMP 0x403923 */
}
void fn_00ad8290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8290u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ad8290 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ad8296u, 5u, 0xff92b688e9ull, 0x0ull);
    c->eip = 0xad8296u; recomp_jump(c, 0x403923u); return;  /* 00ad8296 JMP 0x403923 */
}
void fn_00ad829b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad829bu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad829b MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad829eu, 5u, 0xff92b0f1e9ull, 0x0ull);
    c->eip = 0xad829eu; recomp_jump(c, 0x403394u); return;  /* 00ad829e JMP 0x403394 */
}
void fn_00ad82a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad82a3u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00ad82a3 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00ad82a9u, 5u, 0xff92b675e9ull, 0x0ull);
    c->eip = 0xad82a9u; recomp_jump(c, 0x403923u); return;  /* 00ad82a9 JMP 0x403923 */
}
void fn_00ad82ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad82aeu, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ad82ae LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ad82b4u, 5u, 0xff92b66ae9ull, 0x0ull);
    c->eip = 0xad82b4u; recomp_jump(c, 0x403923u); return;  /* 00ad82b4 JMP 0x403923 */
}
void fn_00ad82b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad82b9u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad82b9 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad82bcu, 5u, 0xff92b0d3e9ull, 0x0ull);
    c->eip = 0xad82bcu; recomp_jump(c, 0x403394u); return;  /* 00ad82bc JMP 0x403394 */
}
void fn_00ad82c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad82c1u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00ad82c1 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00ad82c7u, 5u, 0xff92b657e9ull, 0x0ull);
    c->eip = 0xad82c7u; recomp_jump(c, 0x403923u); return;  /* 00ad82c7 JMP 0x403923 */
}
void fn_00ad82cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad82ccu, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00ad82cc LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00ad82d2u, 5u, 0xff92b64ce9ull, 0x0ull);
    c->eip = 0xad82d2u; recomp_jump(c, 0x403923u); return;  /* 00ad82d2 JMP 0x403923 */
}
void fn_00ad82d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad82d7u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad82d7 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad82dau, 5u, 0xff92b0b5e9ull, 0x0ull);
    c->eip = 0xad82dau; recomp_jump(c, 0x403394u); return;  /* 00ad82da JMP 0x403394 */
}
void fn_00ad82df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad82dfu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ad82df LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ad82e5u, 5u, 0xff92b639e9ull, 0x0ull);
    c->eip = 0xad82e5u; recomp_jump(c, 0x403923u); return;  /* 00ad82e5 JMP 0x403923 */
}
void fn_00ad82ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad82eau, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad82ea LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad82edu, 5u, 0xff92b631e9ull, 0x0ull);
    c->eip = 0xad82edu; recomp_jump(c, 0x403923u); return;  /* 00ad82ed JMP 0x403923 */
}
void fn_00ad82f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad82f2u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad82f2 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad82f8u, 5u, 0xff92b626e9ull, 0x0ull);
    c->eip = 0xad82f8u; recomp_jump(c, 0x403923u); return;  /* 00ad82f8 JMP 0x403923 */
}
void fn_00ad82fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad82fdu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad82fd LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8300u, 5u, 0xff92b61ee9ull, 0x0ull);
    c->eip = 0xad8300u; recomp_jump(c, 0x403923u); return;  /* 00ad8300 JMP 0x403923 */
}
void fn_00ad8305(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8305u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad8305 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad8308u, 5u, 0xff92b087e9ull, 0x0ull);
    c->eip = 0xad8308u; recomp_jump(c, 0x403394u); return;  /* 00ad8308 JMP 0x403394 */
}
void fn_00ad830d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad830du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad830d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8310u, 5u, 0xff92b60ee9ull, 0x0ull);
    c->eip = 0xad8310u; recomp_jump(c, 0x403923u); return;  /* 00ad8310 JMP 0x403923 */
}
void fn_00ad8315(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8315u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad8315 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8318u, 5u, 0xff92b606e9ull, 0x0ull);
    c->eip = 0xad8318u; recomp_jump(c, 0x403923u); return;  /* 00ad8318 JMP 0x403923 */
}
void fn_00ad831d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad831du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad831d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad8320u, 5u, 0xff92dfbae9ull, 0x0ull);
    c->eip = 0xad8320u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8320 JMP 0x4062df */
}
void fn_00ad8325(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8325u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad8325 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8328u, 5u, 0xff92b5f6e9ull, 0x0ull);
    c->eip = 0xad8328u; recomp_jump(c, 0x403923u); return;  /* 00ad8328 JMP 0x403923 */
}
void fn_00ad832d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad832du, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad832d MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad8330u, 5u, 0xff92b05fe9ull, 0x0ull);
    c->eip = 0xad8330u; recomp_jump(c, 0x403394u); return;  /* 00ad8330 JMP 0x403394 */
}
void fn_00ad8335(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8335u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad8335 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad833bu, 5u, 0xff92b5e3e9ull, 0x0ull);
    c->eip = 0xad833bu; recomp_jump(c, 0x403923u); return;  /* 00ad833b JMP 0x403923 */
}
void fn_00ad8340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8340u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad8340 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8343u, 5u, 0xff92b5dbe9ull, 0x0ull);
    c->eip = 0xad8343u; recomp_jump(c, 0x403923u); return;  /* 00ad8343 JMP 0x403923 */
}
void fn_00ad8348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8348u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad8348 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad834bu, 5u, 0xff92b044e9ull, 0x0ull);
    c->eip = 0xad834bu; recomp_jump(c, 0x403394u); return;  /* 00ad834b JMP 0x403394 */
}
void fn_00ad8350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8350u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ad8350 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ad8356u, 5u, 0xff92b5c8e9ull, 0x0ull);
    c->eip = 0xad8356u; recomp_jump(c, 0x403923u); return;  /* 00ad8356 JMP 0x403923 */
}
void fn_00ad835b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad835bu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ad835b LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ad8361u, 5u, 0xff92b5bde9ull, 0x0ull);
    c->eip = 0xad8361u; recomp_jump(c, 0x403923u); return;  /* 00ad8361 JMP 0x403923 */
}
void fn_00ad8366(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8366u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad8366 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad8369u, 5u, 0xff92df71e9ull, 0x0ull);
    c->eip = 0xad8369u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8369 JMP 0x4062df */
}
void fn_00ad836e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad836eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad836e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad8371u, 5u, 0xff92df69e9ull, 0x0ull);
    c->eip = 0xad8371u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8371 JMP 0x4062df */
}
void fn_00ad8376(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8376u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad8376 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad8379u, 5u, 0xff92df61e9ull, 0x0ull);
    c->eip = 0xad8379u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8379 JMP 0x4062df */
}
void fn_00ad837e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad837eu, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00ad837e LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00ad8384u, 5u, 0xff92b59ae9ull, 0x0ull);
    c->eip = 0xad8384u; recomp_jump(c, 0x403923u); return;  /* 00ad8384 JMP 0x403923 */
}
void fn_00ad8389(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8389u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00ad8389 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00ad838fu, 5u, 0xff92b58fe9ull, 0x0ull);
    c->eip = 0xad838fu; recomp_jump(c, 0x403923u); return;  /* 00ad838f JMP 0x403923 */
}
void fn_00ad8394(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8394u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad8394 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad8397u, 5u, 0xff92aff8e9ull, 0x0ull);
    c->eip = 0xad8397u; recomp_jump(c, 0x403394u); return;  /* 00ad8397 JMP 0x403394 */
}
void fn_00ad839c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad839cu, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ad839c LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ad83a2u, 5u, 0xff92b57ce9ull, 0x0ull);
    c->eip = 0xad83a2u; recomp_jump(c, 0x403923u); return;  /* 00ad83a2 JMP 0x403923 */
}
void fn_00ad83a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad83a7u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00ad83a7 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00ad83adu, 5u, 0xff92b571e9ull, 0x0ull);
    c->eip = 0xad83adu; recomp_jump(c, 0x403923u); return;  /* 00ad83ad JMP 0x403923 */
}
void fn_00ad83b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad83b2u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad83b2 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad83b5u, 5u, 0xff92afdae9ull, 0x0ull);
    c->eip = 0xad83b5u; recomp_jump(c, 0x403394u); return;  /* 00ad83b5 JMP 0x403394 */
}
void fn_00ad83ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad83bau, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ad83ba LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ad83c0u, 5u, 0xff92b55ee9ull, 0x0ull);
    c->eip = 0xad83c0u; recomp_jump(c, 0x403923u); return;  /* 00ad83c0 JMP 0x403923 */
}
void fn_00ad83c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad83c5u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00ad83c5 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00ad83cbu, 5u, 0xff92b553e9ull, 0x0ull);
    c->eip = 0xad83cbu; recomp_jump(c, 0x403923u); return;  /* 00ad83cb JMP 0x403923 */
}
void fn_00ad83d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad83d0u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad83d0 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad83d3u, 5u, 0xff92afbce9ull, 0x0ull);
    c->eip = 0xad83d3u; recomp_jump(c, 0x403394u); return;  /* 00ad83d3 JMP 0x403394 */
}
void fn_00ad83d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad83d8u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00ad83d8 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00ad83deu, 5u, 0xff92b540e9ull, 0x0ull);
    c->eip = 0xad83deu; recomp_jump(c, 0x403923u); return;  /* 00ad83de JMP 0x403923 */
}
void fn_00ad83e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad83e3u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ad83e3 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ad83e9u, 5u, 0xff92b535e9ull, 0x0ull);
    c->eip = 0xad83e9u; recomp_jump(c, 0x403923u); return;  /* 00ad83e9 JMP 0x403923 */
}
void fn_00ad83ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad83eeu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ad83ee LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ad83f4u, 5u, 0xff92b52ae9ull, 0x0ull);
    c->eip = 0xad83f4u; recomp_jump(c, 0x403923u); return;  /* 00ad83f4 JMP 0x403923 */
}
void fn_00ad83f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad83f9u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad83f9 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad83fcu, 5u, 0xff92af93e9ull, 0x0ull);
    c->eip = 0xad83fcu; recomp_jump(c, 0x403394u); return;  /* 00ad83fc JMP 0x403394 */
}
void fn_00ad8401(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8401u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00ad8401 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00ad8407u, 5u, 0xff92b517e9ull, 0x0ull);
    c->eip = 0xad8407u; recomp_jump(c, 0x403923u); return;  /* 00ad8407 JMP 0x403923 */
}
void fn_00ad840c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad840cu, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00ad840c LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00ad8412u, 5u, 0xff92b50ce9ull, 0x0ull);
    c->eip = 0xad8412u; recomp_jump(c, 0x403923u); return;  /* 00ad8412 JMP 0x403923 */
}
void fn_00ad8417(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8417u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad8417 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad841au, 5u, 0xff92af75e9ull, 0x0ull);
    c->eip = 0xad841au; recomp_jump(c, 0x403394u); return;  /* 00ad841a JMP 0x403394 */
}
void fn_00ad841f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad841fu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad841f LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad8425u, 5u, 0xff92b4f9e9ull, 0x0ull);
    c->eip = 0xad8425u; recomp_jump(c, 0x403923u); return;  /* 00ad8425 JMP 0x403923 */
}
void fn_00ad842a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad842au, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00ad842a LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00ad8430u, 5u, 0xff92b4eee9ull, 0x0ull);
    c->eip = 0xad8430u; recomp_jump(c, 0x403923u); return;  /* 00ad8430 JMP 0x403923 */
}
void fn_00ad8435(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8435u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad8435 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad8438u, 5u, 0xff92af57e9ull, 0x0ull);
    c->eip = 0xad8438u; recomp_jump(c, 0x403394u); return;  /* 00ad8438 JMP 0x403394 */
}
void fn_00ad843d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad843du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad843d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8440u, 5u, 0xff92b4dee9ull, 0x0ull);
    c->eip = 0xad8440u; recomp_jump(c, 0x403923u); return;  /* 00ad8440 JMP 0x403923 */
}
void fn_00ad8445(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8445u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad8445 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad8448u, 5u, 0xff92b4d6e9ull, 0x0ull);
    c->eip = 0xad8448u; recomp_jump(c, 0x403923u); return;  /* 00ad8448 JMP 0x403923 */
}
void fn_00ad844d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad844du, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad844d LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad8453u, 5u, 0xff92b4cbe9ull, 0x0ull);
    c->eip = 0xad8453u; recomp_jump(c, 0x403923u); return;  /* 00ad8453 JMP 0x403923 */
}
void fn_00ad8458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8458u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad8458 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad845bu, 5u, 0xff92b4c3e9ull, 0x0ull);
    c->eip = 0xad845bu; recomp_jump(c, 0x403923u); return;  /* 00ad845b JMP 0x403923 */
}
void fn_00ad8460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8460u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad8460 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad8463u, 5u, 0xff92af2ce9ull, 0x0ull);
    c->eip = 0xad8463u; recomp_jump(c, 0x403394u); return;  /* 00ad8463 JMP 0x403394 */
}
void fn_00ad8468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8468u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad8468 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad846bu, 5u, 0xff92b4b3e9ull, 0x0ull);
    c->eip = 0xad846bu; recomp_jump(c, 0x403923u); return;  /* 00ad846b JMP 0x403923 */
}
void fn_00ad847c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad847cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ad847c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad847fu, 5u, 0xff92a18ee8ull, 0x0ull);
    {   /* 00ad847f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad8484u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad8484u);
    s3_instruction(c, 0x00ad8484u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad8484 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad8485u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad8485 RET */
}
void fn_00ad8486(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8486u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad8486 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad8489u, 5u, 0xff9501f5e9ull, 0x0ull);
    c->eip = 0xad8489u; recomp_jump(c, 0x428683u); return;  /* 00ad8489 JMP 0x428683 */
}
void fn_00ad848e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad848eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad848e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad8491u, 5u, 0xff92de49e9ull, 0x0ull);
    c->eip = 0xad8491u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8491 JMP 0x4062df */
}
void fn_00ad8496(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8496u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad8496 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad8499u, 5u, 0xff92de41e9ull, 0x0ull);
    c->eip = 0xad8499u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8499 JMP 0x4062df */
}
void fn_00ad84a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad84a8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad84a8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad84abu, 5u, 0xffe33889e9ull, 0x0ull);
    c->eip = 0xad84abu; recomp_jump(c, 0x90bd39u); return;  /* 00ad84ab JMP 0x90bd39 */
}
void fn_00ad84b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad84b0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad84b0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad84b3u, 5u, 0xff92de27e9ull, 0x0ull);
    c->eip = 0xad84b3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad84b3 JMP 0x4062df */
}
void fn_00ad84b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad84b8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad84b8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad84bbu, 5u, 0xff92de1fe9ull, 0x0ull);
    c->eip = 0xad84bbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad84bb JMP 0x4062df */
}
void fn_00ad84cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad84ccu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad84cc LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad84cfu, 5u, 0xffe33865e9ull, 0x0ull);
    c->eip = 0xad84cfu; recomp_jump(c, 0x90bd39u); return;  /* 00ad84cf JMP 0x90bd39 */
}
void fn_00ad84d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad84d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad84d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad84d7u, 5u, 0xff92de03e9ull, 0x0ull);
    c->eip = 0xad84d7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad84d7 JMP 0x4062df */
}
void fn_00ad84dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad84dcu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad84dc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad84dfu, 5u, 0xff92ddfbe9ull, 0x0ull);
    c->eip = 0xad84dfu; recomp_jump(c, 0x4062dfu); return;  /* 00ad84df JMP 0x4062df */
}
void fn_00ad84f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad84f0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad84f0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad84f3u, 5u, 0xffe33841e9ull, 0x0ull);
    c->eip = 0xad84f3u; recomp_jump(c, 0x90bd39u); return;  /* 00ad84f3 JMP 0x90bd39 */
}
void fn_00ad84f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad84f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad84f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad84fbu, 5u, 0xff92dddfe9ull, 0x0ull);
    c->eip = 0xad84fbu; recomp_jump(c, 0x4062dfu); return;  /* 00ad84fb JMP 0x4062df */
}
void fn_00ad8500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8500u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad8500 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad8503u, 5u, 0xff92ddd7e9ull, 0x0ull);
    c->eip = 0xad8503u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8503 JMP 0x4062df */
}
void fn_00ad8514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8514u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad8514 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad8517u, 5u, 0xffe3381de9ull, 0x0ull);
    c->eip = 0xad8517u; recomp_jump(c, 0x90bd39u); return;  /* 00ad8517 JMP 0x90bd39 */
}
void fn_00ad851c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad851cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad851c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad851fu, 5u, 0xff92ddbbe9ull, 0x0ull);
    c->eip = 0xad851fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad851f JMP 0x4062df */
}
void fn_00ad8524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8524u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad8524 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad8527u, 5u, 0xff92ddb3e9ull, 0x0ull);
    c->eip = 0xad8527u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8527 JMP 0x4062df */
}
void fn_00ad852c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad852cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad852c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad852fu, 5u, 0xff92ddabe9ull, 0x0ull);
    c->eip = 0xad852fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad852f JMP 0x4062df */
}
void fn_00ad8534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8534u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad8534 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad8537u, 5u, 0xff92dda3e9ull, 0x0ull);
    c->eip = 0xad8537u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8537 JMP 0x4062df */
}
void fn_00ad8548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8548u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ad8548 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ad854bu, 5u, 0xffe337e9e9ull, 0x0ull);
    c->eip = 0xad854bu; recomp_jump(c, 0x90bd39u); return;  /* 00ad854b JMP 0x90bd39 */
}
void fn_00ad8550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8550u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad8550 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad8553u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ad8553 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad8556u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad8556 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad8558u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad8566; }  /* 00ad8558 JE 0xad8566 */
    s3_instruction(c, 0x00ad855eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad855e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad8561u, 5u, 0xff92dd79e9ull, 0x0ull);
    c->eip = 0xad8561u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8561 JMP 0x4062df */
L_00ad8566: ;
    s3_instruction(c, 0x00ad8566u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad8566 RET */
}
void fn_00ad8567(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8567u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad8567 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad856au, 5u, 0xff92dd70e9ull, 0x0ull);
    c->eip = 0xad856au; recomp_jump(c, 0x4062dfu); return;  /* 00ad856a JMP 0x4062df */
}
void fn_00ad856f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad856fu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad856f LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad8572u, 5u, 0xff92dd68e9ull, 0x0ull);
    c->eip = 0xad8572u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8572 JMP 0x4062df */
}
void fn_00ad8577(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8577u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad8577 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad857au, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ad857a AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad857du, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad857d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad857fu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad858d; }  /* 00ad857f JE 0xad858d */
    s3_instruction(c, 0x00ad8585u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad8585 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad8588u, 5u, 0xff92dd52e9ull, 0x0ull);
    c->eip = 0xad8588u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8588 JMP 0x4062df */
L_00ad858d: ;
    s3_instruction(c, 0x00ad858du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad858d RET */
}
void fn_00ad8598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8598u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad8598 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad859bu, 5u, 0xff92b383e9ull, 0x0ull);
    c->eip = 0xad859bu; recomp_jump(c, 0x403923u); return;  /* 00ad859b JMP 0x403923 */
}
void fn_00ad85a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad85a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad85a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad85a3u, 5u, 0xff92b37be9ull, 0x0ull);
    c->eip = 0xad85a3u; recomp_jump(c, 0x403923u); return;  /* 00ad85a3 JMP 0x403923 */
}
void fn_00ad85a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad85a8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad85a8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad85abu, 5u, 0xff92ade4e9ull, 0x0ull);
    c->eip = 0xad85abu; recomp_jump(c, 0x403394u); return;  /* 00ad85ab JMP 0x403394 */
}
void fn_00ad85b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad85b0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad85b0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad85b3u, 5u, 0xff92b36be9ull, 0x0ull);
    c->eip = 0xad85b3u; recomp_jump(c, 0x403923u); return;  /* 00ad85b3 JMP 0x403923 */
}
void fn_00ad85b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad85b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad85b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad85bbu, 5u, 0xff92a06ee9ull, 0x0ull);
    c->eip = 0xad85bbu; recomp_jump(c, 0x40262eu); return;  /* 00ad85bb JMP 0x40262e */
}
void fn_00ad85c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad85c0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad85c0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad85c3u, 5u, 0xff92adcce9ull, 0x0ull);
    c->eip = 0xad85c3u; recomp_jump(c, 0x403394u); return;  /* 00ad85c3 JMP 0x403394 */
}
void fn_00ad85c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad85c8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad85c8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad85cbu, 5u, 0xff92b353e9ull, 0x0ull);
    c->eip = 0xad85cbu; recomp_jump(c, 0x403923u); return;  /* 00ad85cb JMP 0x403923 */
}
void fn_00ad85d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad85d0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad85d0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad85d3u, 5u, 0xff92adbce9ull, 0x0ull);
    c->eip = 0xad85d3u; recomp_jump(c, 0x403394u); return;  /* 00ad85d3 JMP 0x403394 */
}
void fn_00ad85d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad85d8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad85d8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad85dbu, 5u, 0xff92b343e9ull, 0x0ull);
    c->eip = 0xad85dbu; recomp_jump(c, 0x403923u); return;  /* 00ad85db JMP 0x403923 */
}
void fn_00ad85e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad85e0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad85e0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad85e3u, 5u, 0xff92adace9ull, 0x0ull);
    c->eip = 0xad85e3u; recomp_jump(c, 0x403394u); return;  /* 00ad85e3 JMP 0x403394 */
}
void fn_00ad85e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad85e8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad85e8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad85ebu, 5u, 0xff92b333e9ull, 0x0ull);
    c->eip = 0xad85ebu; recomp_jump(c, 0x403923u); return;  /* 00ad85eb JMP 0x403923 */
}
void fn_00ad85f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad85f0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad85f0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad85f3u, 5u, 0xff92ad9ce9ull, 0x0ull);
    c->eip = 0xad85f3u; recomp_jump(c, 0x403394u); return;  /* 00ad85f3 JMP 0x403394 */
}
void fn_00ad85f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad85f8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad85f8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad85fbu, 5u, 0xff92b323e9ull, 0x0ull);
    c->eip = 0xad85fbu; recomp_jump(c, 0x403923u); return;  /* 00ad85fb JMP 0x403923 */
}
void fn_00ad8600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8600u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad8600 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad8603u, 5u, 0xff92ad8ce9ull, 0x0ull);
    c->eip = 0xad8603u; recomp_jump(c, 0x403394u); return;  /* 00ad8603 JMP 0x403394 */
}
void fn_00ad8608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8608u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad8608 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad860bu, 5u, 0xff92b313e9ull, 0x0ull);
    c->eip = 0xad860bu; recomp_jump(c, 0x403923u); return;  /* 00ad860b JMP 0x403923 */
}
void fn_00ad8610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8610u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad8610 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad8613u, 5u, 0xff92ad7ce9ull, 0x0ull);
    c->eip = 0xad8613u; recomp_jump(c, 0x403394u); return;  /* 00ad8613 JMP 0x403394 */
}
void fn_00ad8618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8618u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad8618 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad861bu, 5u, 0xff92b303e9ull, 0x0ull);
    c->eip = 0xad861bu; recomp_jump(c, 0x403923u); return;  /* 00ad861b JMP 0x403923 */
}
void fn_00ad8620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8620u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad8620 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad8623u, 5u, 0xff92ad6ce9ull, 0x0ull);
    c->eip = 0xad8623u; recomp_jump(c, 0x403394u); return;  /* 00ad8623 JMP 0x403394 */
}
void fn_00ad8628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8628u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad8628 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad862bu, 5u, 0xff92b2f3e9ull, 0x0ull);
    c->eip = 0xad862bu; recomp_jump(c, 0x403923u); return;  /* 00ad862b JMP 0x403923 */
}
void fn_00ad8630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8630u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad8630 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad8633u, 5u, 0xff92ad5ce9ull, 0x0ull);
    c->eip = 0xad8633u; recomp_jump(c, 0x403394u); return;  /* 00ad8633 JMP 0x403394 */
}
void fn_00ad8638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8638u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad8638 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad863bu, 5u, 0xff92b2e3e9ull, 0x0ull);
    c->eip = 0xad863bu; recomp_jump(c, 0x403923u); return;  /* 00ad863b JMP 0x403923 */
}
void fn_00ad8640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8640u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad8640 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad8643u, 5u, 0xff92ad4ce9ull, 0x0ull);
    c->eip = 0xad8643u; recomp_jump(c, 0x403394u); return;  /* 00ad8643 JMP 0x403394 */
}
void fn_00ad8648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8648u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad8648 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad864bu, 5u, 0xff92b2d3e9ull, 0x0ull);
    c->eip = 0xad864bu; recomp_jump(c, 0x403923u); return;  /* 00ad864b JMP 0x403923 */
}
void fn_00ad8650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8650u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad8650 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad8653u, 5u, 0xff92dc87e9ull, 0x0ull);
    c->eip = 0xad8653u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8653 JMP 0x4062df */
}
void fn_00ad8658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8658u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad8658 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad865bu, 5u, 0xff92dc7fe9ull, 0x0ull);
    c->eip = 0xad865bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad865b JMP 0x4062df */
}
void fn_00ad8660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8660u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad8660 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad8663u, 5u, 0xff92dc77e9ull, 0x0ull);
    c->eip = 0xad8663u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8663 JMP 0x4062df */
}
void fn_00ad8674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8674u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad8674 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad8677u, 5u, 0xff92dc63e9ull, 0x0ull);
    c->eip = 0xad8677u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8677 JMP 0x4062df */
}
void fn_00ad867c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad867cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad867c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad867fu, 5u, 0xff92dc5be9ull, 0x0ull);
    c->eip = 0xad867fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad867f JMP 0x4062df */
}
void fn_00ad8684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8684u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad8684 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad8687u, 5u, 0xff92dc53e9ull, 0x0ull);
    c->eip = 0xad8687u; recomp_jump(c, 0x4062dfu); return;  /* 00ad8687 JMP 0x4062df */
}
void fn_00ad868c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad868cu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ad868c LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ad8692u, 5u, 0xffe36aa0e9ull, 0x0ull);
    c->eip = 0xad8692u; recomp_jump(c, 0x90f137u); return;  /* 00ad8692 JMP 0x90f137 */
}
void fn_00ad8697(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad8697u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad8697 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad869au, 5u, 0xff92dc40e9ull, 0x0ull);
    c->eip = 0xad869au; recomp_jump(c, 0x4062dfu); return;  /* 00ad869a JMP 0x4062df */
}
void fn_00ad86ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad86acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad86ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad86afu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ad86af ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ad86b2u, 5u, 0xff92dc28e9ull, 0x0ull);
    c->eip = 0xad86b2u; recomp_jump(c, 0x4062dfu); return;  /* 00ad86b2 JMP 0x4062df */
}
void fn_00ad86b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad86b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad86b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad86bau, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ad86ba ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ad86bdu, 5u, 0xff92dc1de9ull, 0x0ull);
    c->eip = 0xad86bdu; recomp_jump(c, 0x4062dfu); return;  /* 00ad86bd JMP 0x4062df */
}
void fn_00ad86cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad86ccu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad86cc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad86cfu, 5u, 0xff93be95e9ull, 0x0ull);
    c->eip = 0xad86cfu; recomp_jump(c, 0x414569u); return;  /* 00ad86cf JMP 0x414569 */
}
void fn_00ad86d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad86d4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad86d4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad86d7u, 5u, 0xff93be8de9ull, 0x0ull);
    c->eip = 0xad86d7u; recomp_jump(c, 0x414569u); return;  /* 00ad86d7 JMP 0x414569 */
}
void fn_00ad86dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad86dcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad86dc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad86dfu, 5u, 0xff92dbfbe9ull, 0x0ull);
    c->eip = 0xad86dfu; recomp_jump(c, 0x4062dfu); return;  /* 00ad86df JMP 0x4062df */
}
void fn_00ad86e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad86e4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad86e4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad86e7u, 5u, 0xff92dbf3e9ull, 0x0ull);
    c->eip = 0xad86e7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad86e7 JMP 0x4062df */
}
void fn_00ad86ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad86ecu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad86ec LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad86efu, 5u, 0xff92dbebe9ull, 0x0ull);
    c->eip = 0xad86efu; recomp_jump(c, 0x4062dfu); return;  /* 00ad86ef JMP 0x4062df */
}
void fn_00ad86f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad86f4u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad86f4 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad86f7u, 5u, 0xff92dbe3e9ull, 0x0ull);
    c->eip = 0xad86f7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad86f7 JMP 0x4062df */
}
void fn_00ad86fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad86fcu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad86fc LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad86ffu, 5u, 0xff92dbdbe9ull, 0x0ull);
    c->eip = 0xad86ffu; recomp_jump(c, 0x4062dfu); return;  /* 00ad86ff JMP 0x4062df */
}
