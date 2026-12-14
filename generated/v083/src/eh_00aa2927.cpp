#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00aa2927(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2927u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2927 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa292au, 5u, 0xff960a65e9ull, 0x0ull);
    c->eip = 0xaa292au; recomp_jump(c, 0x403394u); return;  /* 00aa292a JMP 0x403394 */
}
void fn_00aa292f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa292fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa292f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2932u, 5u, 0xff960fece9ull, 0x0ull);
    c->eip = 0xaa2932u; recomp_jump(c, 0x403923u); return;  /* 00aa2932 JMP 0x403923 */
}
void fn_00aa2937(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2937u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2937 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa293au, 5u, 0xff960a55e9ull, 0x0ull);
    c->eip = 0xaa293au; recomp_jump(c, 0x403394u); return;  /* 00aa293a JMP 0x403394 */
}
void fn_00aa293f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa293fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa293f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2942u, 5u, 0xff960fdce9ull, 0x0ull);
    c->eip = 0xaa2942u; recomp_jump(c, 0x403923u); return;  /* 00aa2942 JMP 0x403923 */
}
void fn_00aa2947(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2947u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2947 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa294au, 5u, 0xff960a45e9ull, 0x0ull);
    c->eip = 0xaa294au; recomp_jump(c, 0x403394u); return;  /* 00aa294a JMP 0x403394 */
}
void fn_00aa294f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa294fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa294f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2952u, 5u, 0xff960fcce9ull, 0x0ull);
    c->eip = 0xaa2952u; recomp_jump(c, 0x403923u); return;  /* 00aa2952 JMP 0x403923 */
}
void fn_00aa2957(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2957u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2957 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa295au, 5u, 0xff960a35e9ull, 0x0ull);
    c->eip = 0xaa295au; recomp_jump(c, 0x403394u); return;  /* 00aa295a JMP 0x403394 */
}
void fn_00aa295f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa295fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa295f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2962u, 5u, 0xff960fbce9ull, 0x0ull);
    c->eip = 0xaa2962u; recomp_jump(c, 0x403923u); return;  /* 00aa2962 JMP 0x403923 */
}
void fn_00aa2967(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2967u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2967 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa296au, 5u, 0xff960a25e9ull, 0x0ull);
    c->eip = 0xaa296au; recomp_jump(c, 0x403394u); return;  /* 00aa296a JMP 0x403394 */
}
void fn_00aa296f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa296fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa296f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2972u, 5u, 0xff960face9ull, 0x0ull);
    c->eip = 0xaa2972u; recomp_jump(c, 0x403923u); return;  /* 00aa2972 JMP 0x403923 */
}
void fn_00aa2977(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2977u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2977 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa297au, 5u, 0xff960a15e9ull, 0x0ull);
    c->eip = 0xaa297au; recomp_jump(c, 0x403394u); return;  /* 00aa297a JMP 0x403394 */
}
void fn_00aa297f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa297fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa297f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2982u, 5u, 0xff960f9ce9ull, 0x0ull);
    c->eip = 0xaa2982u; recomp_jump(c, 0x403923u); return;  /* 00aa2982 JMP 0x403923 */
}
void fn_00aa2987(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2987u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2987 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa298au, 5u, 0xff960a05e9ull, 0x0ull);
    c->eip = 0xaa298au; recomp_jump(c, 0x403394u); return;  /* 00aa298a JMP 0x403394 */
}
void fn_00aa298f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa298fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa298f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2992u, 5u, 0xff960f8ce9ull, 0x0ull);
    c->eip = 0xaa2992u; recomp_jump(c, 0x403923u); return;  /* 00aa2992 JMP 0x403923 */
}
void fn_00aa2997(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2997u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2997 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa299au, 5u, 0xff9609f5e9ull, 0x0ull);
    c->eip = 0xaa299au; recomp_jump(c, 0x403394u); return;  /* 00aa299a JMP 0x403394 */
}
void fn_00aa299f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa299fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa299f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa29a2u, 5u, 0xff960f7ce9ull, 0x0ull);
    c->eip = 0xaa29a2u; recomp_jump(c, 0x403923u); return;  /* 00aa29a2 JMP 0x403923 */
}
void fn_00aa29a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa29a7u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aa29a7 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aa29aau, 5u, 0xff95fc7fe9ull, 0x0ull);
    c->eip = 0xaa29aau; recomp_jump(c, 0x40262eu); return;  /* 00aa29aa JMP 0x40262e */
}
void fn_00aa29af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa29afu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa29af MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa29b2u, 5u, 0xff9609dde9ull, 0x0ull);
    c->eip = 0xaa29b2u; recomp_jump(c, 0x403394u); return;  /* 00aa29b2 JMP 0x403394 */
}
void fn_00aa29b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa29b7u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aa29b7 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aa29bau, 5u, 0xff960f64e9ull, 0x0ull);
    c->eip = 0xaa29bau; recomp_jump(c, 0x403923u); return;  /* 00aa29ba JMP 0x403923 */
}
void fn_00aa29bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa29bfu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aa29bf LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aa29c5u, 5u, 0xff960f59e9ull, 0x0ull);
    c->eip = 0xaa29c5u; recomp_jump(c, 0x403923u); return;  /* 00aa29c5 JMP 0x403923 */
}
void fn_00aa29ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa29cau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa29ca LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa29cdu, 5u, 0xff95fc4fe9ull, 0x0ull);
    c->eip = 0xaa29cdu; recomp_jump(c, 0x402621u); return;  /* 00aa29cd JMP 0x402621 */
}
void fn_00aa29d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa29d2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa29d2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa29d5u, 5u, 0xff95fc77e9ull, 0x0ull);
    c->eip = 0xaa29d5u; recomp_jump(c, 0x402651u); return;  /* 00aa29d5 JMP 0x402651 */
}
void fn_00aa29da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa29dau, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa29da LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa29ddu, 5u, 0xff9609b2e9ull, 0x0ull);
    c->eip = 0xaa29ddu; recomp_jump(c, 0x403394u); return;  /* 00aa29dd JMP 0x403394 */
}
void fn_00aa29e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa29e2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa29e2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa29e5u, 5u, 0xff9609aae9ull, 0x0ull);
    c->eip = 0xaa29e5u; recomp_jump(c, 0x403394u); return;  /* 00aa29e5 JMP 0x403394 */
}
void fn_00aa29ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa29eau, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aa29ea LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aa29edu, 5u, 0xff960f31e9ull, 0x0ull);
    c->eip = 0xaa29edu; recomp_jump(c, 0x403923u); return;  /* 00aa29ed JMP 0x403923 */
}
void fn_00aa29f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa29f2u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aa29f2 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aa29f5u, 5u, 0xff95fc34e9ull, 0x0ull);
    c->eip = 0xaa29f5u; recomp_jump(c, 0x40262eu); return;  /* 00aa29f5 JMP 0x40262e */
}
void fn_00aa29fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa29fau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa29fa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa29fdu, 5u, 0xff95fc2ce9ull, 0x0ull);
    c->eip = 0xaa29fdu; recomp_jump(c, 0x40262eu); return;  /* 00aa29fd JMP 0x40262e */
}
void fn_00aa2a02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2a02u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2a02 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa2a05u, 5u, 0xff96098ae9ull, 0x0ull);
    c->eip = 0xaa2a05u; recomp_jump(c, 0x403394u); return;  /* 00aa2a05 JMP 0x403394 */
}
void fn_00aa2a0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2a0au, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aa2a0a LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aa2a10u, 5u, 0xff960f0ee9ull, 0x0ull);
    c->eip = 0xaa2a10u; recomp_jump(c, 0x403923u); return;  /* 00aa2a10 JMP 0x403923 */
}
void fn_00aa2a15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2a15u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2a15 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa2a18u, 5u, 0xff960977e9ull, 0x0ull);
    c->eip = 0xaa2a18u; recomp_jump(c, 0x403394u); return;  /* 00aa2a18 JMP 0x403394 */
}
void fn_00aa2a1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2a1du, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aa2a1d LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aa2a23u, 5u, 0xff960efbe9ull, 0x0ull);
    c->eip = 0xaa2a23u; recomp_jump(c, 0x403923u); return;  /* 00aa2a23 JMP 0x403923 */
}
void fn_00aa2a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2a28u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa2a28 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa2a2bu, 5u, 0xff960964e9ull, 0x0ull);
    c->eip = 0xaa2a2bu; recomp_jump(c, 0x403394u); return;  /* 00aa2a2b JMP 0x403394 */
}
void fn_00aa2a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2a30u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aa2a30 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aa2a36u, 5u, 0xff960ee8e9ull, 0x0ull);
    c->eip = 0xaa2a36u; recomp_jump(c, 0x403923u); return;  /* 00aa2a36 JMP 0x403923 */
}
void fn_00aa2a3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2a3bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa2a3b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa2a3eu, 5u, 0xff95fbebe9ull, 0x0ull);
    c->eip = 0xaa2a3eu; recomp_jump(c, 0x40262eu); return;  /* 00aa2a3e JMP 0x40262e */
}
void fn_00aa2a43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2a43u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa2a43 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa2a46u, 5u, 0xff960949e9ull, 0x0ull);
    c->eip = 0xaa2a46u; recomp_jump(c, 0x403394u); return;  /* 00aa2a46 JMP 0x403394 */
}
void fn_00aa2a4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2a4bu, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00aa2a4b LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00aa2a51u, 5u, 0xff960ecde9ull, 0x0ull);
    c->eip = 0xaa2a51u; recomp_jump(c, 0x403923u); return;  /* 00aa2a51 JMP 0x403923 */
}
void fn_00aa2a56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2a56u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa2a56 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa2a59u, 5u, 0xff960936e9ull, 0x0ull);
    c->eip = 0xaa2a59u; recomp_jump(c, 0x403394u); return;  /* 00aa2a59 JMP 0x403394 */
}
void fn_00aa2a5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2a5eu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aa2a5e LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aa2a64u, 5u, 0xff960ebae9ull, 0x0ull);
    c->eip = 0xaa2a64u; recomp_jump(c, 0x403923u); return;  /* 00aa2a64 JMP 0x403923 */
}
void fn_00aa2a69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2a69u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa2a69 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa2a6cu, 5u, 0xff95fbbde9ull, 0x0ull);
    c->eip = 0xaa2a6cu; recomp_jump(c, 0x40262eu); return;  /* 00aa2a6c JMP 0x40262e */
}
void fn_00aa2a71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2a71u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa2a71 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa2a74u, 5u, 0xff96091be9ull, 0x0ull);
    c->eip = 0xaa2a74u; recomp_jump(c, 0x403394u); return;  /* 00aa2a74 JMP 0x403394 */
}
void fn_00aa2a79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2a79u, 6u, 0xffffff70858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff70u));  /* 00aa2a79 MOV EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aa2a7fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aa2a7f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa2a82u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aa2a82 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa2a84u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aa2a92; }  /* 00aa2a84 JE 0xaa2a92 */
    s3_instruction(c, 0x00aa2a8au, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aa2a8a LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aa2a8du, 5u, 0xff960e91e9ull, 0x0ull);
    c->eip = 0xaa2a8du; recomp_jump(c, 0x403923u); return;  /* 00aa2a8d JMP 0x403923 */
L_00aa2a92: ;
    s3_instruction(c, 0x00aa2a92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa2a92 RET */
}
void fn_00aa2a93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2a93u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa2a93 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa2a96u, 5u, 0xff9608f9e9ull, 0x0ull);
    c->eip = 0xaa2a96u; recomp_jump(c, 0x403394u); return;  /* 00aa2a96 JMP 0x403394 */
}
void fn_00aa2a9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2a9bu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aa2a9b LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aa2a9eu, 5u, 0xff960e80e9ull, 0x0ull);
    c->eip = 0xaa2a9eu; recomp_jump(c, 0x403923u); return;  /* 00aa2a9e JMP 0x403923 */
}
void fn_00aa2aa3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2aa3u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa2aa3 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa2aa6u, 5u, 0xff95fb83e9ull, 0x0ull);
    c->eip = 0xaa2aa6u; recomp_jump(c, 0x40262eu); return;  /* 00aa2aa6 JMP 0x40262e */
}
void fn_00aa2aab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2aabu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa2aab LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa2aaeu, 5u, 0xff95fb6ee9ull, 0x0ull);
    c->eip = 0xaa2aaeu; recomp_jump(c, 0x402621u); return;  /* 00aa2aae JMP 0x402621 */
}
void fn_00aa2ab3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2ab3u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa2ab3 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa2ab6u, 5u, 0xff9608d9e9ull, 0x0ull);
    c->eip = 0xaa2ab6u; recomp_jump(c, 0x403394u); return;  /* 00aa2ab6 JMP 0x403394 */
}
void fn_00aa2abb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2abbu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aa2abb LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aa2ac1u, 5u, 0xff960e5de9ull, 0x0ull);
    c->eip = 0xaa2ac1u; recomp_jump(c, 0x403923u); return;  /* 00aa2ac1 JMP 0x403923 */
}
void fn_00aa2ac6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2ac6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2ac6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa2ac9u, 5u, 0xff9608c6e9ull, 0x0ull);
    c->eip = 0xaa2ac9u; recomp_jump(c, 0x403394u); return;  /* 00aa2ac9 JMP 0x403394 */
}
void fn_00aa2ace(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2aceu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aa2ace LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aa2ad4u, 5u, 0xff960e4ae9ull, 0x0ull);
    c->eip = 0xaa2ad4u; recomp_jump(c, 0x403923u); return;  /* 00aa2ad4 JMP 0x403923 */
}
void fn_00aa2ad9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2ad9u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa2ad9 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa2adcu, 5u, 0xff95fb4de9ull, 0x0ull);
    c->eip = 0xaa2adcu; recomp_jump(c, 0x40262eu); return;  /* 00aa2adc JMP 0x40262e */
}
void fn_00aa2ae1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2ae1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2ae1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa2ae4u, 5u, 0xff9608abe9ull, 0x0ull);
    c->eip = 0xaa2ae4u; recomp_jump(c, 0x403394u); return;  /* 00aa2ae4 JMP 0x403394 */
}
void fn_00aa2ae9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2ae9u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aa2ae9 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aa2aecu, 5u, 0xff960e32e9ull, 0x0ull);
    c->eip = 0xaa2aecu; recomp_jump(c, 0x403923u); return;  /* 00aa2aec JMP 0x403923 */
}
void fn_00aa2af1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2af1u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa2af1 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa2af4u, 5u, 0xff96089be9ull, 0x0ull);
    c->eip = 0xaa2af4u; recomp_jump(c, 0x403394u); return;  /* 00aa2af4 JMP 0x403394 */
}
void fn_00aa2af9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2af9u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aa2af9 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aa2afcu, 5u, 0xff960e22e9ull, 0x0ull);
    c->eip = 0xaa2afcu; recomp_jump(c, 0x403923u); return;  /* 00aa2afc JMP 0x403923 */
}
void fn_00aa2b01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2b01u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa2b01 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa2b04u, 5u, 0xff95fb25e9ull, 0x0ull);
    c->eip = 0xaa2b04u; recomp_jump(c, 0x40262eu); return;  /* 00aa2b04 JMP 0x40262e */
}
void fn_00aa2b09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2b09u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa2b09 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa2b0cu, 5u, 0xff95fb1de9ull, 0x0ull);
    c->eip = 0xaa2b0cu; recomp_jump(c, 0x40262eu); return;  /* 00aa2b0c JMP 0x40262e */
}
void fn_00aa2b11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2b11u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2b11 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa2b14u, 5u, 0xff96087be9ull, 0x0ull);
    c->eip = 0xaa2b14u; recomp_jump(c, 0x403394u); return;  /* 00aa2b14 JMP 0x403394 */
}
void fn_00aa2b19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2b19u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aa2b19 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aa2b1cu, 5u, 0xff960e02e9ull, 0x0ull);
    c->eip = 0xaa2b1cu; recomp_jump(c, 0x403923u); return;  /* 00aa2b1c JMP 0x403923 */
}
void fn_00aa2b21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2b21u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa2b21 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa2b24u, 5u, 0xff95fb05e9ull, 0x0ull);
    c->eip = 0xaa2b24u; recomp_jump(c, 0x40262eu); return;  /* 00aa2b24 JMP 0x40262e */
}
void fn_00aa2b29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2b29u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2b29 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa2b2cu, 5u, 0xff95fafde9ull, 0x0ull);
    c->eip = 0xaa2b2cu; recomp_jump(c, 0x40262eu); return;  /* 00aa2b2c JMP 0x40262e */
}
void fn_00aa2b31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2b31u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa2b31 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa2b34u, 5u, 0xff96085be9ull, 0x0ull);
    c->eip = 0xaa2b34u; recomp_jump(c, 0x403394u); return;  /* 00aa2b34 JMP 0x403394 */
}
void fn_00aa2b39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2b39u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aa2b39 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aa2b3fu, 5u, 0xff960ddfe9ull, 0x0ull);
    c->eip = 0xaa2b3fu; recomp_jump(c, 0x403923u); return;  /* 00aa2b3f JMP 0x403923 */
}
void fn_00aa2b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2b44u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa2b44 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa2b47u, 5u, 0xff95fae2e9ull, 0x0ull);
    c->eip = 0xaa2b47u; recomp_jump(c, 0x40262eu); return;  /* 00aa2b47 JMP 0x40262e */
}
void fn_00aa2b4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2b4cu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa2b4c MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa2b4fu, 5u, 0xff960840e9ull, 0x0ull);
    c->eip = 0xaa2b4fu; recomp_jump(c, 0x403394u); return;  /* 00aa2b4f JMP 0x403394 */
}
void fn_00aa2b54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2b54u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00aa2b54 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00aa2b5au, 5u, 0xff960dc4e9ull, 0x0ull);
    c->eip = 0xaa2b5au; recomp_jump(c, 0x403923u); return;  /* 00aa2b5a JMP 0x403923 */
}
void fn_00aa2b5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2b5fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa2b5f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa2b62u, 5u, 0xff95fac7e9ull, 0x0ull);
    c->eip = 0xaa2b62u; recomp_jump(c, 0x40262eu); return;  /* 00aa2b62 JMP 0x40262e */
}
void fn_00aa2b67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2b67u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aa2b67 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa2b6au, 5u, 0xff95fabfe9ull, 0x0ull);
    c->eip = 0xaa2b6au; recomp_jump(c, 0x40262eu); return;  /* 00aa2b6a JMP 0x40262e */
}
void fn_00aa2b7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2b7cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa2b7c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa2b7fu, 5u, 0xff95faaae9ull, 0x0ull);
    c->eip = 0xaa2b7fu; recomp_jump(c, 0x40262eu); return;  /* 00aa2b7f JMP 0x40262e */
}
void fn_00aa2b84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2b84u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa2b84 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa2b87u, 5u, 0xffbcf7eee9ull, 0x0ull);
    c->eip = 0xaa2b87u; recomp_jump(c, 0x67237au); return;  /* 00aa2b87 JMP 0x67237a */
}
void fn_00aa2b8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2b8cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00aa2b8c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa2b8fu, 5u, 0xff960800e9ull, 0x0ull);
    c->eip = 0xaa2b8fu; recomp_jump(c, 0x403394u); return;  /* 00aa2b8f JMP 0x403394 */
}
void fn_00aa2b94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2b94u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa2b94 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa2b97u, 5u, 0xff960d87e9ull, 0x0ull);
    c->eip = 0xaa2b97u; recomp_jump(c, 0x403923u); return;  /* 00aa2b97 JMP 0x403923 */
}
void fn_00aa2b9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2b9cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00aa2b9c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa2b9fu, 5u, 0xff9607f0e9ull, 0x0ull);
    c->eip = 0xaa2b9fu; recomp_jump(c, 0x403394u); return;  /* 00aa2b9f JMP 0x403394 */
}
void fn_00aa2ba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2ba4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa2ba4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa2ba7u, 5u, 0xff960d77e9ull, 0x0ull);
    c->eip = 0xaa2ba7u; recomp_jump(c, 0x403923u); return;  /* 00aa2ba7 JMP 0x403923 */
}
void fn_00aa2bac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2bacu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00aa2bac MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa2bafu, 5u, 0xff9607e0e9ull, 0x0ull);
    c->eip = 0xaa2bafu; recomp_jump(c, 0x403394u); return;  /* 00aa2baf JMP 0x403394 */
}
void fn_00aa2bb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2bb4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa2bb4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa2bb7u, 5u, 0xff960d67e9ull, 0x0ull);
    c->eip = 0xaa2bb7u; recomp_jump(c, 0x403923u); return;  /* 00aa2bb7 JMP 0x403923 */
}
void fn_00aa2bbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2bbcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2bbc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2bbfu, 5u, 0xff9607d0e9ull, 0x0ull);
    c->eip = 0xaa2bbfu; recomp_jump(c, 0x403394u); return;  /* 00aa2bbf JMP 0x403394 */
}
void fn_00aa2bc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2bc4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa2bc4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa2bc7u, 5u, 0xff960d57e9ull, 0x0ull);
    c->eip = 0xaa2bc7u; recomp_jump(c, 0x403923u); return;  /* 00aa2bc7 JMP 0x403923 */
}
void fn_00aa2bcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2bccu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa2bcc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa2bcfu, 5u, 0xff96370be9ull, 0x0ull);
    c->eip = 0xaa2bcfu; recomp_jump(c, 0x4062dfu); return;  /* 00aa2bcf JMP 0x4062df */
}
void fn_00aa2be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2be0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa2be0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa2be3u, 5u, 0xff95fa46e9ull, 0x0ull);
    c->eip = 0xaa2be3u; recomp_jump(c, 0x40262eu); return;  /* 00aa2be3 JMP 0x40262e */
}
void fn_00aa2be8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2be8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aa2be8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2bebu, 5u, 0xff9607a4e9ull, 0x0ull);
    c->eip = 0xaa2bebu; recomp_jump(c, 0x403394u); return;  /* 00aa2beb JMP 0x403394 */
}
void fn_00aa2bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2bf0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa2bf0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa2bf3u, 5u, 0xff960d2be9ull, 0x0ull);
    c->eip = 0xaa2bf3u; recomp_jump(c, 0x403923u); return;  /* 00aa2bf3 JMP 0x403923 */
}
void fn_00aa2bf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2bf8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa2bf8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa2bfbu, 5u, 0xff95fa2ee9ull, 0x0ull);
    c->eip = 0xaa2bfbu; recomp_jump(c, 0x40262eu); return;  /* 00aa2bfb JMP 0x40262e */
}
void fn_00aa2c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2c00u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa2c00 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa2c03u, 5u, 0xffbcf788e9ull, 0x0ull);
    c->eip = 0xaa2c03u; recomp_jump(c, 0x672390u); return;  /* 00aa2c03 JMP 0x672390 */
}
void fn_00aa2c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2c08u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aa2c08 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2c0bu, 5u, 0xff960784e9ull, 0x0ull);
    c->eip = 0xaa2c0bu; recomp_jump(c, 0x403394u); return;  /* 00aa2c0b JMP 0x403394 */
}
void fn_00aa2c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2c10u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa2c10 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa2c13u, 5u, 0xff960d0be9ull, 0x0ull);
    c->eip = 0xaa2c13u; recomp_jump(c, 0x403923u); return;  /* 00aa2c13 JMP 0x403923 */
}
void fn_00aa2c18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2c18u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aa2c18 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2c1bu, 5u, 0xff960774e9ull, 0x0ull);
    c->eip = 0xaa2c1bu; recomp_jump(c, 0x403394u); return;  /* 00aa2c1b JMP 0x403394 */
}
void fn_00aa2c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2c20u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aa2c20 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aa2c23u, 5u, 0xff960cfbe9ull, 0x0ull);
    c->eip = 0xaa2c23u; recomp_jump(c, 0x403923u); return;  /* 00aa2c23 JMP 0x403923 */
}
void fn_00aa2c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2c28u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa2c28 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2c2bu, 5u, 0xff95f9fee9ull, 0x0ull);
    c->eip = 0xaa2c2bu; recomp_jump(c, 0x40262eu); return;  /* 00aa2c2b JMP 0x40262e */
}
void fn_00aa2c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2c30u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aa2c30 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2c33u, 5u, 0xff96075ce9ull, 0x0ull);
    c->eip = 0xaa2c33u; recomp_jump(c, 0x403394u); return;  /* 00aa2c33 JMP 0x403394 */
}
void fn_00aa2c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2c38u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa2c38 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa2c3bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aa2c3b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa2c3eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00aa2c3e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa2c40u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aa2c4e; }  /* 00aa2c40 JE 0xaa2c4e */
    s3_instruction(c, 0x00aa2c46u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aa2c46 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aa2c49u, 5u, 0xff960cd5e9ull, 0x0ull);
    c->eip = 0xaa2c49u; recomp_jump(c, 0x403923u); return;  /* 00aa2c49 JMP 0x403923 */
L_00aa2c4e: ;
    s3_instruction(c, 0x00aa2c4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa2c4e RET */
}
void fn_00aa2c4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2c4fu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aa2c4f MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2c52u, 5u, 0xff96073de9ull, 0x0ull);
    c->eip = 0xaa2c52u; recomp_jump(c, 0x403394u); return;  /* 00aa2c52 JMP 0x403394 */
}
void fn_00aa2c57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2c57u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa2c57 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa2c5au, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aa2c5a AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa2c5du, 2u, 0xc085ull, 0x0ull);
    {   /* 00aa2c5d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa2c5fu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aa2c6d; }  /* 00aa2c5f JE 0xaa2c6d */
    s3_instruction(c, 0x00aa2c65u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aa2c65 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aa2c68u, 5u, 0xff960cb6e9ull, 0x0ull);
    c->eip = 0xaa2c68u; recomp_jump(c, 0x403923u); return;  /* 00aa2c68 JMP 0x403923 */
L_00aa2c6d: ;
    s3_instruction(c, 0x00aa2c6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa2c6d RET */
}
void fn_00aa2c78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2c78u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa2c78 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa2c7bu, 5u, 0xff960714e9ull, 0x0ull);
    c->eip = 0xaa2c7bu; recomp_jump(c, 0x403394u); return;  /* 00aa2c7b JMP 0x403394 */
}
void fn_00aa2c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2c80u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aa2c80 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aa2c83u, 5u, 0xff971c34e9ull, 0x0ull);
    c->eip = 0xaa2c83u; recomp_jump(c, 0x4148bcu); return;  /* 00aa2c83 JMP 0x4148bc */
}
void fn_00aa2c88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2c88u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2c88 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2c8bu, 5u, 0xff960704e9ull, 0x0ull);
    c->eip = 0xaa2c8bu; recomp_jump(c, 0x403394u); return;  /* 00aa2c8b JMP 0x403394 */
}
void fn_00aa2c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2c90u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00aa2c90 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00aa2c96u, 5u, 0xff960c88e9ull, 0x0ull);
    c->eip = 0xaa2c96u; recomp_jump(c, 0x403923u); return;  /* 00aa2c96 JMP 0x403923 */
}
void fn_00aa2c9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2c9bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa2c9b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa2c9eu, 5u, 0xff95f98be9ull, 0x0ull);
    c->eip = 0xaa2c9eu; recomp_jump(c, 0x40262eu); return;  /* 00aa2c9e JMP 0x40262e */
}
void fn_00aa2ca3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2ca3u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00aa2ca3 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2ca6u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aa2ca6 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa2ca9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aa2ca9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa2cabu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aa2cb9; }  /* 00aa2cab JE 0xaa2cb9 */
    s3_instruction(c, 0x00aa2cb1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa2cb1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa2cb4u, 5u, 0xffa95e6fe9ull, 0x0ull);
    c->eip = 0xaa2cb4u; recomp_jump(c, 0x538b28u); return;  /* 00aa2cb4 JMP 0x538b28 */
L_00aa2cb9: ;
    s3_instruction(c, 0x00aa2cb9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa2cb9 RET */
}
void fn_00aa2cba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2cbau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2cba MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2cbdu, 5u, 0xff9606d2e9ull, 0x0ull);
    c->eip = 0xaa2cbdu; recomp_jump(c, 0x403394u); return;  /* 00aa2cbd JMP 0x403394 */
}
void fn_00aa2cc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2cc2u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00aa2cc2 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00aa2cc8u, 5u, 0xff960c56e9ull, 0x0ull);
    c->eip = 0xaa2cc8u; recomp_jump(c, 0x403923u); return;  /* 00aa2cc8 JMP 0x403923 */
}
void fn_00aa2ccd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2ccdu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa2ccd LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa2cd0u, 5u, 0xff95f959e9ull, 0x0ull);
    c->eip = 0xaa2cd0u; recomp_jump(c, 0x40262eu); return;  /* 00aa2cd0 JMP 0x40262e */
}
void fn_00aa2cd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2cd5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa2cd5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa2cd8u, 5u, 0xffa95e4be9ull, 0x0ull);
    c->eip = 0xaa2cd8u; recomp_jump(c, 0x538b28u); return;  /* 00aa2cd8 JMP 0x538b28 */
}
void fn_00aa2cdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2cddu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2cdd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2ce0u, 5u, 0xff9606afe9ull, 0x0ull);
    c->eip = 0xaa2ce0u; recomp_jump(c, 0x403394u); return;  /* 00aa2ce0 JMP 0x403394 */
}
void fn_00aa2ce5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2ce5u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2ce5 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2ce8u, 5u, 0xff960c36e9ull, 0x0ull);
    c->eip = 0xaa2ce8u; recomp_jump(c, 0x403923u); return;  /* 00aa2ce8 JMP 0x403923 */
}
void fn_00aa2ced(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2cedu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2ced MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2cf0u, 5u, 0xff96069fe9ull, 0x0ull);
    c->eip = 0xaa2cf0u; recomp_jump(c, 0x403394u); return;  /* 00aa2cf0 JMP 0x403394 */
}
void fn_00aa2cf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2cf5u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2cf5 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2cf8u, 5u, 0xff960c26e9ull, 0x0ull);
    c->eip = 0xaa2cf8u; recomp_jump(c, 0x403923u); return;  /* 00aa2cf8 JMP 0x403923 */
}
void fn_00aa2cfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2cfdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2cfd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2d00u, 5u, 0xff96068fe9ull, 0x0ull);
    c->eip = 0xaa2d00u; recomp_jump(c, 0x403394u); return;  /* 00aa2d00 JMP 0x403394 */
}
void fn_00aa2d05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2d05u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2d05 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2d08u, 5u, 0xff960c16e9ull, 0x0ull);
    c->eip = 0xaa2d08u; recomp_jump(c, 0x403923u); return;  /* 00aa2d08 JMP 0x403923 */
}
void fn_00aa2d0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2d0du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2d0d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2d10u, 5u, 0xff96067fe9ull, 0x0ull);
    c->eip = 0xaa2d10u; recomp_jump(c, 0x403394u); return;  /* 00aa2d10 JMP 0x403394 */
}
void fn_00aa2d15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2d15u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2d15 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2d18u, 5u, 0xff960c06e9ull, 0x0ull);
    c->eip = 0xaa2d18u; recomp_jump(c, 0x403923u); return;  /* 00aa2d18 JMP 0x403923 */
}
void fn_00aa2d1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2d1du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2d1d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2d20u, 5u, 0xff96066fe9ull, 0x0ull);
    c->eip = 0xaa2d20u; recomp_jump(c, 0x403394u); return;  /* 00aa2d20 JMP 0x403394 */
}
void fn_00aa2d25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2d25u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2d25 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2d28u, 5u, 0xff960bf6e9ull, 0x0ull);
    c->eip = 0xaa2d28u; recomp_jump(c, 0x403923u); return;  /* 00aa2d28 JMP 0x403923 */
}
void fn_00aa2d2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2d2du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2d2d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2d30u, 5u, 0xff96065fe9ull, 0x0ull);
    c->eip = 0xaa2d30u; recomp_jump(c, 0x403394u); return;  /* 00aa2d30 JMP 0x403394 */
}
void fn_00aa2d35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2d35u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aa2d35 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aa2d3bu, 5u, 0xff960be3e9ull, 0x0ull);
    c->eip = 0xaa2d3bu; recomp_jump(c, 0x403923u); return;  /* 00aa2d3b JMP 0x403923 */
}
void fn_00aa2d40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2d40u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2d40 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2d43u, 5u, 0xff96064ce9ull, 0x0ull);
    c->eip = 0xaa2d43u; recomp_jump(c, 0x403394u); return;  /* 00aa2d43 JMP 0x403394 */
}
void fn_00aa2d48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2d48u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2d48 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2d4bu, 5u, 0xff960bd3e9ull, 0x0ull);
    c->eip = 0xaa2d4bu; recomp_jump(c, 0x403923u); return;  /* 00aa2d4b JMP 0x403923 */
}
void fn_00aa2d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2d50u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2d50 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2d53u, 5u, 0xff96063ce9ull, 0x0ull);
    c->eip = 0xaa2d53u; recomp_jump(c, 0x403394u); return;  /* 00aa2d53 JMP 0x403394 */
}
void fn_00aa2d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2d58u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2d58 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2d5bu, 5u, 0xff960bc3e9ull, 0x0ull);
    c->eip = 0xaa2d5bu; recomp_jump(c, 0x403923u); return;  /* 00aa2d5b JMP 0x403923 */
}
void fn_00aa2d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2d60u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2d60 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2d63u, 5u, 0xff96062ce9ull, 0x0ull);
    c->eip = 0xaa2d63u; recomp_jump(c, 0x403394u); return;  /* 00aa2d63 JMP 0x403394 */
}
void fn_00aa2d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2d68u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2d68 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2d6bu, 5u, 0xff960bb3e9ull, 0x0ull);
    c->eip = 0xaa2d6bu; recomp_jump(c, 0x403923u); return;  /* 00aa2d6b JMP 0x403923 */
}
void fn_00aa2d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2d70u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2d70 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2d73u, 5u, 0xff96061ce9ull, 0x0ull);
    c->eip = 0xaa2d73u; recomp_jump(c, 0x403394u); return;  /* 00aa2d73 JMP 0x403394 */
}
void fn_00aa2d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2d78u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2d78 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2d7bu, 5u, 0xff960ba3e9ull, 0x0ull);
    c->eip = 0xaa2d7bu; recomp_jump(c, 0x403923u); return;  /* 00aa2d7b JMP 0x403923 */
}
void fn_00aa2d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2d80u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2d80 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2d83u, 5u, 0xff96060ce9ull, 0x0ull);
    c->eip = 0xaa2d83u; recomp_jump(c, 0x403394u); return;  /* 00aa2d83 JMP 0x403394 */
}
void fn_00aa2d88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2d88u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2d88 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2d8bu, 5u, 0xff960b93e9ull, 0x0ull);
    c->eip = 0xaa2d8bu; recomp_jump(c, 0x403923u); return;  /* 00aa2d8b JMP 0x403923 */
}
void fn_00aa2d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2d90u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2d90 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2d93u, 5u, 0xff9605fce9ull, 0x0ull);
    c->eip = 0xaa2d93u; recomp_jump(c, 0x403394u); return;  /* 00aa2d93 JMP 0x403394 */
}
void fn_00aa2d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2d98u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2d98 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2d9bu, 5u, 0xff960b83e9ull, 0x0ull);
    c->eip = 0xaa2d9bu; recomp_jump(c, 0x403923u); return;  /* 00aa2d9b JMP 0x403923 */
}
void fn_00aa2da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2da0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2da0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2da3u, 5u, 0xff9605ece9ull, 0x0ull);
    c->eip = 0xaa2da3u; recomp_jump(c, 0x403394u); return;  /* 00aa2da3 JMP 0x403394 */
}
void fn_00aa2da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2da8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2da8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2dabu, 5u, 0xff960b73e9ull, 0x0ull);
    c->eip = 0xaa2dabu; recomp_jump(c, 0x403923u); return;  /* 00aa2dab JMP 0x403923 */
}
void fn_00aa2db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2db0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2db0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2db3u, 5u, 0xff9605dce9ull, 0x0ull);
    c->eip = 0xaa2db3u; recomp_jump(c, 0x403394u); return;  /* 00aa2db3 JMP 0x403394 */
}
void fn_00aa2db8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2db8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2db8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2dbbu, 5u, 0xff960b63e9ull, 0x0ull);
    c->eip = 0xaa2dbbu; recomp_jump(c, 0x403923u); return;  /* 00aa2dbb JMP 0x403923 */
}
void fn_00aa2dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2dc0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2dc0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2dc3u, 5u, 0xff9605cce9ull, 0x0ull);
    c->eip = 0xaa2dc3u; recomp_jump(c, 0x403394u); return;  /* 00aa2dc3 JMP 0x403394 */
}
void fn_00aa2dc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2dc8u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00aa2dc8 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00aa2dceu, 5u, 0xff960b50e9ull, 0x0ull);
    c->eip = 0xaa2dceu; recomp_jump(c, 0x403923u); return;  /* 00aa2dce JMP 0x403923 */
}
void fn_00aa2dd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2dd3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa2dd3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa2dd6u, 5u, 0xff95f853e9ull, 0x0ull);
    c->eip = 0xaa2dd6u; recomp_jump(c, 0x40262eu); return;  /* 00aa2dd6 JMP 0x40262e */
}
void fn_00aa2ddb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2ddbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2ddb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2ddeu, 5u, 0xff9605b1e9ull, 0x0ull);
    c->eip = 0xaa2ddeu; recomp_jump(c, 0x403394u); return;  /* 00aa2dde JMP 0x403394 */
}
void fn_00aa2de3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2de3u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2de3 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2de6u, 5u, 0xff960b38e9ull, 0x0ull);
    c->eip = 0xaa2de6u; recomp_jump(c, 0x403923u); return;  /* 00aa2de6 JMP 0x403923 */
}
void fn_00aa2deb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2debu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa2deb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa2deeu, 5u, 0xff97174ae9ull, 0x0ull);
    c->eip = 0xaa2deeu; recomp_jump(c, 0x41453du); return;  /* 00aa2dee JMP 0x41453d */
}
void fn_00aa2df3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2df3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2df3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2df6u, 5u, 0xff960599e9ull, 0x0ull);
    c->eip = 0xaa2df6u; recomp_jump(c, 0x403394u); return;  /* 00aa2df6 JMP 0x403394 */
}
void fn_00aa2dfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2dfbu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa2dfb LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa2dfeu, 5u, 0xff960b20e9ull, 0x0ull);
    c->eip = 0xaa2dfeu; recomp_jump(c, 0x403923u); return;  /* 00aa2dfe JMP 0x403923 */
}
void fn_00aa2e03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2e03u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa2e03 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa2e06u, 5u, 0xff971732e9ull, 0x0ull);
    c->eip = 0xaa2e06u; recomp_jump(c, 0x41453du); return;  /* 00aa2e06 JMP 0x41453d */
}
void fn_00aa2e0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2e0bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2e0b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2e0eu, 5u, 0xff960581e9ull, 0x0ull);
    c->eip = 0xaa2e0eu; recomp_jump(c, 0x403394u); return;  /* 00aa2e0e JMP 0x403394 */
}
void fn_00aa2e13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2e13u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa2e13 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa2e16u, 5u, 0xff960b08e9ull, 0x0ull);
    c->eip = 0xaa2e16u; recomp_jump(c, 0x403923u); return;  /* 00aa2e16 JMP 0x403923 */
}
void fn_00aa2e1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2e1bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa2e1b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa2e1eu, 5u, 0xff97171ae9ull, 0x0ull);
    c->eip = 0xaa2e1eu; recomp_jump(c, 0x41453du); return;  /* 00aa2e1e JMP 0x41453d */
}
void fn_00aa2e23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2e23u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2e23 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2e26u, 5u, 0xff960af8e9ull, 0x0ull);
    c->eip = 0xaa2e26u; recomp_jump(c, 0x403923u); return;  /* 00aa2e26 JMP 0x403923 */
}
void fn_00aa2e2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2e2bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2e2b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2e2eu, 5u, 0xff960561e9ull, 0x0ull);
    c->eip = 0xaa2e2eu; recomp_jump(c, 0x403394u); return;  /* 00aa2e2e JMP 0x403394 */
}
void fn_00aa2e33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2e33u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2e33 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2e36u, 5u, 0xff960ae8e9ull, 0x0ull);
    c->eip = 0xaa2e36u; recomp_jump(c, 0x403923u); return;  /* 00aa2e36 JMP 0x403923 */
}
void fn_00aa2e3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2e3bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2e3b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2e3eu, 5u, 0xff960551e9ull, 0x0ull);
    c->eip = 0xaa2e3eu; recomp_jump(c, 0x403394u); return;  /* 00aa2e3e JMP 0x403394 */
}
void fn_00aa2e43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2e43u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa2e43 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa2e46u, 5u, 0xff960ad8e9ull, 0x0ull);
    c->eip = 0xaa2e46u; recomp_jump(c, 0x403923u); return;  /* 00aa2e46 JMP 0x403923 */
}
void fn_00aa2e4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2e4bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2e4b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2e4eu, 5u, 0xff960541e9ull, 0x0ull);
    c->eip = 0xaa2e4eu; recomp_jump(c, 0x403394u); return;  /* 00aa2e4e JMP 0x403394 */
}
void fn_00aa2e53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2e53u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa2e53 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa2e56u, 5u, 0xff960ac8e9ull, 0x0ull);
    c->eip = 0xaa2e56u; recomp_jump(c, 0x403923u); return;  /* 00aa2e56 JMP 0x403923 */
}
void fn_00aa2e5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2e5bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2e5b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2e5eu, 5u, 0xff960531e9ull, 0x0ull);
    c->eip = 0xaa2e5eu; recomp_jump(c, 0x403394u); return;  /* 00aa2e5e JMP 0x403394 */
}
void fn_00aa2e63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2e63u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa2e63 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa2e66u, 5u, 0xff960ab8e9ull, 0x0ull);
    c->eip = 0xaa2e66u; recomp_jump(c, 0x403923u); return;  /* 00aa2e66 JMP 0x403923 */
}
void fn_00aa2e6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2e6bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2e6b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2e6eu, 5u, 0xff960521e9ull, 0x0ull);
    c->eip = 0xaa2e6eu; recomp_jump(c, 0x403394u); return;  /* 00aa2e6e JMP 0x403394 */
}
void fn_00aa2e73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2e73u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa2e73 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa2e76u, 5u, 0xff960aa8e9ull, 0x0ull);
    c->eip = 0xaa2e76u; recomp_jump(c, 0x403923u); return;  /* 00aa2e76 JMP 0x403923 */
}
void fn_00aa2e7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2e7bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa2e7b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa2e7eu, 5u, 0xff9716bae9ull, 0x0ull);
    c->eip = 0xaa2e7eu; recomp_jump(c, 0x41453du); return;  /* 00aa2e7e JMP 0x41453d */
}
void fn_00aa2e83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2e83u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa2e83 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa2e86u, 5u, 0xff960509e9ull, 0x0ull);
    c->eip = 0xaa2e86u; recomp_jump(c, 0x403394u); return;  /* 00aa2e86 JMP 0x403394 */
}
void fn_00aa2e8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2e8bu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2e8b LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2e8eu, 5u, 0xff960a90e9ull, 0x0ull);
    c->eip = 0xaa2e8eu; recomp_jump(c, 0x403923u); return;  /* 00aa2e8e JMP 0x403923 */
}
void fn_00aa2e93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2e93u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa2e93 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa2e96u, 5u, 0xff9716a2e9ull, 0x0ull);
    c->eip = 0xaa2e96u; recomp_jump(c, 0x41453du); return;  /* 00aa2e96 JMP 0x41453d */
}
void fn_00aa2e9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2e9bu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa2e9b LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa2e9eu, 5u, 0xff95f7bbe9ull, 0x0ull);
    c->eip = 0xaa2e9eu; recomp_jump(c, 0x40265eu); return;  /* 00aa2e9e JMP 0x40265e */
}
void fn_00aa2ea3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2ea3u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aa2ea3 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa2ea6u, 5u, 0xff9604e9e9ull, 0x0ull);
    c->eip = 0xaa2ea6u; recomp_jump(c, 0x403394u); return;  /* 00aa2ea6 JMP 0x403394 */
}
void fn_00aa2eab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2eabu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa2eab LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa2eaeu, 5u, 0xff95f7abe9ull, 0x0ull);
    c->eip = 0xaa2eaeu; recomp_jump(c, 0x40265eu); return;  /* 00aa2eae JMP 0x40265e */
}
void fn_00aa2eb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2eb3u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aa2eb3 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa2eb6u, 5u, 0xff9604d9e9ull, 0x0ull);
    c->eip = 0xaa2eb6u; recomp_jump(c, 0x403394u); return;  /* 00aa2eb6 JMP 0x403394 */
}
void fn_00aa2ebb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2ebbu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa2ebb LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa2ebeu, 5u, 0xff95f79be9ull, 0x0ull);
    c->eip = 0xaa2ebeu; recomp_jump(c, 0x40265eu); return;  /* 00aa2ebe JMP 0x40265e */
}
void fn_00aa2ec3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2ec3u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aa2ec3 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa2ec6u, 5u, 0xff9604c9e9ull, 0x0ull);
    c->eip = 0xaa2ec6u; recomp_jump(c, 0x403394u); return;  /* 00aa2ec6 JMP 0x403394 */
}
void fn_00aa2ecb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2ecbu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa2ecb LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa2eceu, 5u, 0xff95f78be9ull, 0x0ull);
    c->eip = 0xaa2eceu; recomp_jump(c, 0x40265eu); return;  /* 00aa2ece JMP 0x40265e */
}
void fn_00aa2ed3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2ed3u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aa2ed3 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa2ed6u, 5u, 0xff9604b9e9ull, 0x0ull);
    c->eip = 0xaa2ed6u; recomp_jump(c, 0x403394u); return;  /* 00aa2ed6 JMP 0x403394 */
}
void fn_00aa2edb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2edbu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa2edb LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa2edeu, 5u, 0xff95f77be9ull, 0x0ull);
    c->eip = 0xaa2edeu; recomp_jump(c, 0x40265eu); return;  /* 00aa2ede JMP 0x40265e */
}
void fn_00aa2ee3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2ee3u, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00aa2ee3 MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa2ee6u, 5u, 0xff9604a9e9ull, 0x0ull);
    c->eip = 0xaa2ee6u; recomp_jump(c, 0x403394u); return;  /* 00aa2ee6 JMP 0x403394 */
}
void fn_00aa2eeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2eebu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa2eeb LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa2eeeu, 5u, 0xff960a30e9ull, 0x0ull);
    c->eip = 0xaa2eeeu; recomp_jump(c, 0x403923u); return;  /* 00aa2eee JMP 0x403923 */
}
void fn_00aa2ef3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2ef3u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa2ef3 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa2ef6u, 5u, 0xff95f733e9ull, 0x0ull);
    c->eip = 0xaa2ef6u; recomp_jump(c, 0x40262eu); return;  /* 00aa2ef6 JMP 0x40262e */
}
void fn_00aa2efb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2efbu, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00aa2efb MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa2efeu, 5u, 0xff960491e9ull, 0x0ull);
    c->eip = 0xaa2efeu; recomp_jump(c, 0x403394u); return;  /* 00aa2efe JMP 0x403394 */
}
void fn_00aa2f03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2f03u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00aa2f03 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2f06u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aa2f06 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa2f09u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aa2f09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa2f0bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aa2f19; }  /* 00aa2f0b JE 0xaa2f19 */
    s3_instruction(c, 0x00aa2f11u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2f11 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2f14u, 5u, 0xff960a0ae9ull, 0x0ull);
    c->eip = 0xaa2f14u; recomp_jump(c, 0x403923u); return;  /* 00aa2f14 JMP 0x403923 */
L_00aa2f19: ;
    s3_instruction(c, 0x00aa2f19u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa2f19 RET */
}
void fn_00aa2f1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2f1au, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00aa2f1a MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa2f1du, 5u, 0xff960472e9ull, 0x0ull);
    c->eip = 0xaa2f1du; recomp_jump(c, 0x403394u); return;  /* 00aa2f1d JMP 0x403394 */
}
void fn_00aa2f22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2f22u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00aa2f22 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa2f25u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00aa2f25 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa2f28u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aa2f28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa2f2au, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aa2f38; }  /* 00aa2f2a JE 0xaa2f38 */
    s3_instruction(c, 0x00aa2f30u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2f30 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2f33u, 5u, 0xff9609ebe9ull, 0x0ull);
    c->eip = 0xaa2f33u; recomp_jump(c, 0x403923u); return;  /* 00aa2f33 JMP 0x403923 */
L_00aa2f38: ;
    s3_instruction(c, 0x00aa2f38u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa2f38 RET */
}
void fn_00aa2f39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2f39u, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00aa2f39 MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa2f3cu, 5u, 0xff960453e9ull, 0x0ull);
    c->eip = 0xaa2f3cu; recomp_jump(c, 0x403394u); return;  /* 00aa2f3c JMP 0x403394 */
}
void fn_00aa2f41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2f41u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2f41 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2f44u, 5u, 0xff9609dae9ull, 0x0ull);
    c->eip = 0xaa2f44u; recomp_jump(c, 0x403923u); return;  /* 00aa2f44 JMP 0x403923 */
}
void fn_00aa2f49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2f49u, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00aa2f49 MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa2f4cu, 5u, 0xff960443e9ull, 0x0ull);
    c->eip = 0xaa2f4cu; recomp_jump(c, 0x403394u); return;  /* 00aa2f4c JMP 0x403394 */
}
void fn_00aa2f51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2f51u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2f51 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2f54u, 5u, 0xff9609cae9ull, 0x0ull);
    c->eip = 0xaa2f54u; recomp_jump(c, 0x403923u); return;  /* 00aa2f54 JMP 0x403923 */
}
void fn_00aa2f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2f64u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa2f64 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa2f67u, 5u, 0xff95f6c2e9ull, 0x0ull);
    c->eip = 0xaa2f67u; recomp_jump(c, 0x40262eu); return;  /* 00aa2f67 JMP 0x40262e */
}
void fn_00aa2f6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2f6cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa2f6c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa2f6fu, 5u, 0xff960420e9ull, 0x0ull);
    c->eip = 0xaa2f6fu; recomp_jump(c, 0x403394u); return;  /* 00aa2f6f JMP 0x403394 */
}
void fn_00aa2f74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2f74u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa2f74 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa2f77u, 5u, 0xff9609a7e9ull, 0x0ull);
    c->eip = 0xaa2f77u; recomp_jump(c, 0x403923u); return;  /* 00aa2f77 JMP 0x403923 */
}
void fn_00aa2f7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2f7cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa2f7c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa2f7fu, 5u, 0xff95f6aae9ull, 0x0ull);
    c->eip = 0xaa2f7fu; recomp_jump(c, 0x40262eu); return;  /* 00aa2f7f JMP 0x40262e */
}
void fn_00aa2f84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2f84u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa2f84 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa2f87u, 5u, 0xff960408e9ull, 0x0ull);
    c->eip = 0xaa2f87u; recomp_jump(c, 0x403394u); return;  /* 00aa2f87 JMP 0x403394 */
}
void fn_00aa2f8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2f8cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa2f8c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa2f8fu, 5u, 0xff96098fe9ull, 0x0ull);
    c->eip = 0xaa2f8fu; recomp_jump(c, 0x403923u); return;  /* 00aa2f8f JMP 0x403923 */
}
void fn_00aa2f94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2f94u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa2f94 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa2f97u, 5u, 0xff9603f8e9ull, 0x0ull);
    c->eip = 0xaa2f97u; recomp_jump(c, 0x403394u); return;  /* 00aa2f97 JMP 0x403394 */
}
void fn_00aa2f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2f9cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aa2f9c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aa2f9fu, 5u, 0xff96097fe9ull, 0x0ull);
    c->eip = 0xaa2f9fu; recomp_jump(c, 0x403923u); return;  /* 00aa2f9f JMP 0x403923 */
}
void fn_00aa2fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2fa4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa2fa4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa2fa7u, 5u, 0xff9603e8e9ull, 0x0ull);
    c->eip = 0xaa2fa7u; recomp_jump(c, 0x403394u); return;  /* 00aa2fa7 JMP 0x403394 */
}
void fn_00aa2fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2facu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa2fac LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa2fafu, 5u, 0xff96096fe9ull, 0x0ull);
    c->eip = 0xaa2fafu; recomp_jump(c, 0x403923u); return;  /* 00aa2faf JMP 0x403923 */
}
void fn_00aa2fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2fb4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa2fb4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa2fb7u, 5u, 0xff9603d8e9ull, 0x0ull);
    c->eip = 0xaa2fb7u; recomp_jump(c, 0x403394u); return;  /* 00aa2fb7 JMP 0x403394 */
}
void fn_00aa2fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2fbcu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aa2fbc LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aa2fbfu, 5u, 0xff96095fe9ull, 0x0ull);
    c->eip = 0xaa2fbfu; recomp_jump(c, 0x403923u); return;  /* 00aa2fbf JMP 0x403923 */
}
void fn_00aa2fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2fd0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa2fd0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa2fd3u, 5u, 0xff95f63ae8ull, 0x0ull);
    {   /* 00aa2fd3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa2fd8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa2fd8u);
    s3_instruction(c, 0x00aa2fd8u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa2fd8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa2fd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa2fd9 RET */
}
void fn_00aa2fe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2fe4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa2fe4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa2fe7u, 5u, 0xff95f626e8ull, 0x0ull);
    {   /* 00aa2fe7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa2fecu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa2fecu);
    s3_instruction(c, 0x00aa2fecu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa2fec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa2fedu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa2fed RET */
}
void fn_00aa2ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa2ff8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa2ff8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa2ffbu, 5u, 0xff95f612e8ull, 0x0ull);
    {   /* 00aa2ffb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa3000u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa3000u);
    s3_instruction(c, 0x00aa3000u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa3000 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa3001u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa3001 RET */
}
void fn_00aa300c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa300cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa300c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa300fu, 5u, 0xff960c36e9ull, 0x0ull);
    c->eip = 0xaa300fu; recomp_jump(c, 0x403c4au); return;  /* 00aa300f JMP 0x403c4a */
}
void fn_00aa3014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3014u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3014 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3017u, 3u, 0x30c183ull, 0x0ull);
    {   /* 00aa3017 ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa301au, 5u, 0xff9632c0e9ull, 0x0ull);
    c->eip = 0xaa301au; recomp_jump(c, 0x4062dfu); return;  /* 00aa301a JMP 0x4062df */
}
void fn_00aa301f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa301fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa301f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3022u, 6u, 0x210c181ull, 0x0ull);
    {   /* 00aa3022 ADD ECX,0x210 */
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
    s3_instruction(c, 0x00aa3028u, 5u, 0xff9fc67ee9ull, 0x0ull);
    c->eip = 0xaa3028u; recomp_jump(c, 0x49f6abu); return;  /* 00aa3028 JMP 0x49f6ab */
}
void fn_00aa3038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3038u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3038 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa303bu, 5u, 0xff960c0ae9ull, 0x0ull);
    c->eip = 0xaa303bu; recomp_jump(c, 0x403c4au); return;  /* 00aa303b JMP 0x403c4a */
}
void fn_00aa3040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3040u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3040 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3043u, 3u, 0x30c183ull, 0x0ull);
    {   /* 00aa3043 ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa3046u, 5u, 0xff963294e9ull, 0x0ull);
    c->eip = 0xaa3046u; recomp_jump(c, 0x4062dfu); return;  /* 00aa3046 JMP 0x4062df */
}
void fn_00aa304b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa304bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa304b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa304eu, 6u, 0x210c181ull, 0x0ull);
    {   /* 00aa304e ADD ECX,0x210 */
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
    s3_instruction(c, 0x00aa3054u, 5u, 0xff9fc652e9ull, 0x0ull);
    c->eip = 0xaa3054u; recomp_jump(c, 0x49f6abu); return;  /* 00aa3054 JMP 0x49f6ab */
}
void fn_00aa3059(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3059u, 5u, 0x538b2868ull, 0x0ull);
    {   /* 00aa3059 PUSH 0x538b28 */
        uint32_t v_ = 0x538b28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa305eu, 2u, 0x96aull, 0x0ull);
    {   /* 00aa305e PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa3060u, 2u, 0x86aull, 0x0ull);
    {   /* 00aa3060 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa3062u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3062 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3065u, 5u, 0x23405ull, 0x0ull);
    {   /* 00aa3065 ADD EAX,0x234 */
        uint32_t a_ = c->r[0], b_ = 0x234u;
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
    s3_instruction(c, 0x00aa306au, 1u, 0x50ull, 0x0ull);
    {   /* 00aa306a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa306bu, 5u, 0xfffbe028e8ull, 0x0ull);
    {   /* 00aa306b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa3070u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aa3070u);
    s3_instruction(c, 0x00aa3070u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa3070 RET */
}
void fn_00aa3071(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3071u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3071 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3074u, 6u, 0x27cc181ull, 0x0ull);
    {   /* 00aa3074 ADD ECX,0x27c */
        uint32_t a_ = c->r[1], b_ = 0x27cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa307au, 5u, 0xffbe0711e9ull, 0x0ull);
    c->eip = 0xaa307au; recomp_jump(c, 0x683790u); return;  /* 00aa307a JMP 0x683790 */
}
void fn_00aa307f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa307fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa307f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3082u, 6u, 0x280c181ull, 0x0ull);
    {   /* 00aa3082 ADD ECX,0x280 */
        uint32_t a_ = c->r[1], b_ = 0x280u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa3088u, 5u, 0xffbe0708e9ull, 0x0ull);
    c->eip = 0xaa3088u; recomp_jump(c, 0x683795u); return;  /* 00aa3088 JMP 0x683795 */
}
void fn_00aa308d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa308du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa308d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3090u, 6u, 0x284c181ull, 0x0ull);
    {   /* 00aa3090 ADD ECX,0x284 */
        uint32_t a_ = c->r[1], b_ = 0x284u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa3096u, 5u, 0xffbe06ffe9ull, 0x0ull);
    c->eip = 0xaa3096u; recomp_jump(c, 0x68379au); return;  /* 00aa3096 JMP 0x68379a */
}
void fn_00aa30a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa30a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa30a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa30abu, 5u, 0xff960b9ae9ull, 0x0ull);
    c->eip = 0xaa30abu; recomp_jump(c, 0x403c4au); return;  /* 00aa30ab JMP 0x403c4a */
}
void fn_00aa30bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa30bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa30bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa30bfu, 5u, 0xffbe07a1e9ull, 0x0ull);
    c->eip = 0xaa30bfu; recomp_jump(c, 0x683865u); return;  /* 00aa30bf JMP 0x683865 */
}
void fn_00aa30d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa30d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa30d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa30d3u, 5u, 0xff9600b3e9ull, 0x0ull);
    c->eip = 0xaa30d3u; recomp_jump(c, 0x40318bu); return;  /* 00aa30d3 JMP 0x40318b */
}
void fn_00aa30e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa30e4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa30e4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa30e7u, 5u, 0xffbded8ce9ull, 0x0ull);
    c->eip = 0xaa30e7u; recomp_jump(c, 0x681e78u); return;  /* 00aa30e7 JMP 0x681e78 */
}
void fn_00aa30f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa30f8u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aa30f8 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aa30feu, 5u, 0xff960820e9ull, 0x0ull);
    c->eip = 0xaa30feu; recomp_jump(c, 0x403923u); return;  /* 00aa30fe JMP 0x403923 */
}
void fn_00aa3103(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3103u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aa3103 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aa3106u, 5u, 0xff960818e9ull, 0x0ull);
    c->eip = 0xaa3106u; recomp_jump(c, 0x403923u); return;  /* 00aa3106 JMP 0x403923 */
}
void fn_00aa310b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa310bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa310b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa310eu, 5u, 0xff960281e9ull, 0x0ull);
    c->eip = 0xaa310eu; recomp_jump(c, 0x403394u); return;  /* 00aa310e JMP 0x403394 */
}
void fn_00aa3113(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3113u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00aa3113 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00aa3119u, 5u, 0xff960805e9ull, 0x0ull);
    c->eip = 0xaa3119u; recomp_jump(c, 0x403923u); return;  /* 00aa3119 JMP 0x403923 */
}
void fn_00aa311e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa311eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa311e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa3121u, 5u, 0xff95f508e9ull, 0x0ull);
    c->eip = 0xaa3121u; recomp_jump(c, 0x40262eu); return;  /* 00aa3121 JMP 0x40262e */
}
void fn_00aa3126(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3126u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa3126 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa3129u, 5u, 0xff95f4f3e9ull, 0x0ull);
    c->eip = 0xaa3129u; recomp_jump(c, 0x402621u); return;  /* 00aa3129 JMP 0x402621 */
}
void fn_00aa312e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa312eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa312e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa3131u, 5u, 0xff95f51be9ull, 0x0ull);
    c->eip = 0xaa3131u; recomp_jump(c, 0x402651u); return;  /* 00aa3131 JMP 0x402651 */
}
void fn_00aa3136(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3136u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aa3136 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aa3139u, 5u, 0xff9607e5e9ull, 0x0ull);
    c->eip = 0xaa3139u; recomp_jump(c, 0x403923u); return;  /* 00aa3139 JMP 0x403923 */
}
void fn_00aa313e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa313eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa313e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa3141u, 5u, 0xff96024ee9ull, 0x0ull);
    c->eip = 0xaa3141u; recomp_jump(c, 0x403394u); return;  /* 00aa3141 JMP 0x403394 */
}
void fn_00aa3146(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3146u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3146 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3149u, 5u, 0xff960246e9ull, 0x0ull);
    c->eip = 0xaa3149u; recomp_jump(c, 0x403394u); return;  /* 00aa3149 JMP 0x403394 */
}
void fn_00aa314e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa314eu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00aa314e LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aa3154u, 5u, 0xff9607cae9ull, 0x0ull);
    c->eip = 0xaa3154u; recomp_jump(c, 0x403923u); return;  /* 00aa3154 JMP 0x403923 */
}
void fn_00aa3159(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3159u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa3159 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa315cu, 5u, 0xff95f4cde9ull, 0x0ull);
    c->eip = 0xaa315cu; recomp_jump(c, 0x40262eu); return;  /* 00aa315c JMP 0x40262e */
}
void fn_00aa3161(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3161u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3161 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3164u, 5u, 0xff96022be9ull, 0x0ull);
    c->eip = 0xaa3164u; recomp_jump(c, 0x403394u); return;  /* 00aa3164 JMP 0x403394 */
}
void fn_00aa3169(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3169u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aa3169 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aa316fu, 5u, 0xff9607afe9ull, 0x0ull);
    c->eip = 0xaa316fu; recomp_jump(c, 0x403923u); return;  /* 00aa316f JMP 0x403923 */
}
void fn_00aa3174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3174u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3174 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3177u, 5u, 0xff95f4b2e9ull, 0x0ull);
    c->eip = 0xaa3177u; recomp_jump(c, 0x40262eu); return;  /* 00aa3177 JMP 0x40262e */
}
void fn_00aa317c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa317cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa317c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa317fu, 5u, 0xffbe2ccee9ull, 0x0ull);
    c->eip = 0xaa317fu; recomp_jump(c, 0x685e52u); return;  /* 00aa317f JMP 0x685e52 */
}
void fn_00aa3184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3184u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3184 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3187u, 5u, 0xff960208e9ull, 0x0ull);
    c->eip = 0xaa3187u; recomp_jump(c, 0x403394u); return;  /* 00aa3187 JMP 0x403394 */
}
void fn_00aa318c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa318cu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00aa318c LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00aa3192u, 5u, 0xff96078ce9ull, 0x0ull);
    c->eip = 0xaa3192u; recomp_jump(c, 0x403923u); return;  /* 00aa3192 JMP 0x403923 */
}
void fn_00aa3197(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3197u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa3197 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa319au, 5u, 0xff9601f5e9ull, 0x0ull);
    c->eip = 0xaa319au; recomp_jump(c, 0x403394u); return;  /* 00aa319a JMP 0x403394 */
}
void fn_00aa319f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa319fu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00aa319f LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00aa31a5u, 5u, 0xff960779e9ull, 0x0ull);
    c->eip = 0xaa31a5u; recomp_jump(c, 0x403923u); return;  /* 00aa31a5 JMP 0x403923 */
}
void fn_00aa31aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa31aau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aa31aa LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa31adu, 5u, 0xffbdecc6e9ull, 0x0ull);
    c->eip = 0xaa31adu; recomp_jump(c, 0x681e78u); return;  /* 00aa31ad JMP 0x681e78 */
}
void fn_00aa31b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa31b2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa31b2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa31b5u, 5u, 0xff963125e9ull, 0x0ull);
    c->eip = 0xaa31b5u; recomp_jump(c, 0x4062dfu); return;  /* 00aa31b5 JMP 0x4062df */
}
void fn_00aa31ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa31bau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa31ba LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa31bdu, 5u, 0xff96311de9ull, 0x0ull);
    c->eip = 0xaa31bdu; recomp_jump(c, 0x4062dfu); return;  /* 00aa31bd JMP 0x4062df */
}
void fn_00aa31cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa31ccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa31cc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa31cfu, 5u, 0xffbe2c7ee9ull, 0x0ull);
    c->eip = 0xaa31cfu; recomp_jump(c, 0x685e52u); return;  /* 00aa31cf JMP 0x685e52 */
}
void fn_00aa31d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa31d4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa31d4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa31d7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aa31d7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa31dau, 2u, 0xc085ull, 0x0ull);
    {   /* 00aa31da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa31dcu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aa31ea; }  /* 00aa31dc JE 0xaa31ea */
    s3_instruction(c, 0x00aa31e2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa31e2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa31e5u, 5u, 0xffbe2c68e9ull, 0x0ull);
    c->eip = 0xaa31e5u; recomp_jump(c, 0x685e52u); return;  /* 00aa31e5 JMP 0x685e52 */
L_00aa31ea: ;
    s3_instruction(c, 0x00aa31eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa31ea RET */
}
void fn_00aa31f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa31f8u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00aa31f8 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00aa31feu, 5u, 0xff960720e9ull, 0x0ull);
    c->eip = 0xaa31feu; recomp_jump(c, 0x403923u); return;  /* 00aa31fe JMP 0x403923 */
}
void fn_00aa3203(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3203u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00aa3203 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00aa3209u, 5u, 0xff960715e9ull, 0x0ull);
    c->eip = 0xaa3209u; recomp_jump(c, 0x403923u); return;  /* 00aa3209 JMP 0x403923 */
}
void fn_00aa320e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa320eu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00aa320e MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aa3211u, 5u, 0xff96017ee9ull, 0x0ull);
    c->eip = 0xaa3211u; recomp_jump(c, 0x403394u); return;  /* 00aa3211 JMP 0x403394 */
}
void fn_00aa3216(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3216u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00aa3216 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00aa321cu, 5u, 0xff960702e9ull, 0x0ull);
    c->eip = 0xaa321cu; recomp_jump(c, 0x403923u); return;  /* 00aa321c JMP 0x403923 */
}
void fn_00aa3221(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3221u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa3221 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa3224u, 5u, 0xff95f405e9ull, 0x0ull);
    c->eip = 0xaa3224u; recomp_jump(c, 0x40262eu); return;  /* 00aa3224 JMP 0x40262e */
}
void fn_00aa3229(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3229u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa3229 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa322cu, 5u, 0xff95f3f0e9ull, 0x0ull);
    c->eip = 0xaa322cu; recomp_jump(c, 0x402621u); return;  /* 00aa322c JMP 0x402621 */
}
void fn_00aa3231(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3231u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa3231 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa3234u, 5u, 0xff95f418e9ull, 0x0ull);
    c->eip = 0xaa3234u; recomp_jump(c, 0x402651u); return;  /* 00aa3234 JMP 0x402651 */
}
void fn_00aa3239(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3239u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa3239 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa323cu, 5u, 0xff9606e2e9ull, 0x0ull);
    c->eip = 0xaa323cu; recomp_jump(c, 0x403923u); return;  /* 00aa323c JMP 0x403923 */
}
void fn_00aa3241(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3241u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa3241 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa3244u, 5u, 0xff96014be9ull, 0x0ull);
    c->eip = 0xaa3244u; recomp_jump(c, 0x403394u); return;  /* 00aa3244 JMP 0x403394 */
}
void fn_00aa3249(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3249u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3249 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa324cu, 5u, 0xffbe2c4ae9ull, 0x0ull);
    c->eip = 0xaa324cu; recomp_jump(c, 0x685e9bu); return;  /* 00aa324c JMP 0x685e9b */
}
void fn_00aa3251(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3251u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3251 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3254u, 5u, 0xff96013be9ull, 0x0ull);
    c->eip = 0xaa3254u; recomp_jump(c, 0x403394u); return;  /* 00aa3254 JMP 0x403394 */
}
void fn_00aa3259(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3259u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00aa3259 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00aa325fu, 5u, 0xff9606bfe9ull, 0x0ull);
    c->eip = 0xaa325fu; recomp_jump(c, 0x403923u); return;  /* 00aa325f JMP 0x403923 */
}
void fn_00aa3264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3264u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa3264 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa3267u, 5u, 0xff95f3c2e9ull, 0x0ull);
    c->eip = 0xaa3267u; recomp_jump(c, 0x40262eu); return;  /* 00aa3267 JMP 0x40262e */
}
void fn_00aa326c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa326cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa326c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa326fu, 5u, 0xff960120e9ull, 0x0ull);
    c->eip = 0xaa326fu; recomp_jump(c, 0x403394u); return;  /* 00aa326f JMP 0x403394 */
}
void fn_00aa3274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3274u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00aa3274 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00aa327au, 5u, 0xff9606a4e9ull, 0x0ull);
    c->eip = 0xaa327au; recomp_jump(c, 0x403923u); return;  /* 00aa327a JMP 0x403923 */
}
void fn_00aa327f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa327fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa327f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3282u, 5u, 0xff95f3a7e9ull, 0x0ull);
    c->eip = 0xaa3282u; recomp_jump(c, 0x40262eu); return;  /* 00aa3282 JMP 0x40262e */
}
void fn_00aa3287(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3287u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3287 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa328au, 5u, 0xff960105e9ull, 0x0ull);
    c->eip = 0xaa328au; recomp_jump(c, 0x403394u); return;  /* 00aa328a JMP 0x403394 */
}
void fn_00aa328f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa328fu, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00aa328f LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00aa3295u, 5u, 0xff960689e9ull, 0x0ull);
    c->eip = 0xaa3295u; recomp_jump(c, 0x403923u); return;  /* 00aa3295 JMP 0x403923 */
}
void fn_00aa329a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa329au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa329a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa329du, 5u, 0xff9600f2e9ull, 0x0ull);
    c->eip = 0xaa329du; recomp_jump(c, 0x403394u); return;  /* 00aa329d JMP 0x403394 */
}
void fn_00aa32a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa32a2u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00aa32a2 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00aa32a8u, 5u, 0xff960676e9ull, 0x0ull);
    c->eip = 0xaa32a8u; recomp_jump(c, 0x403923u); return;  /* 00aa32a8 JMP 0x403923 */
}
void fn_00aa32ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa32adu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa32ad LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa32b0u, 5u, 0xff95f379e9ull, 0x0ull);
    c->eip = 0xaa32b0u; recomp_jump(c, 0x40262eu); return;  /* 00aa32b0 JMP 0x40262e */
}
void fn_00aa32b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa32b5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa32b5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa32b8u, 5u, 0xff9600d7e9ull, 0x0ull);
    c->eip = 0xaa32b8u; recomp_jump(c, 0x403394u); return;  /* 00aa32b8 JMP 0x403394 */
}
void fn_00aa32bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa32bdu, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00aa32bd LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00aa32c3u, 5u, 0xff96065be9ull, 0x0ull);
    c->eip = 0xaa32c3u; recomp_jump(c, 0x403923u); return;  /* 00aa32c3 JMP 0x403923 */
}
void fn_00aa32c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa32c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa32c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa32cbu, 5u, 0xff9600c4e9ull, 0x0ull);
    c->eip = 0xaa32cbu; recomp_jump(c, 0x403394u); return;  /* 00aa32cb JMP 0x403394 */
}
void fn_00aa32d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa32d0u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00aa32d0 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00aa32d6u, 5u, 0xff960648e9ull, 0x0ull);
    c->eip = 0xaa32d6u; recomp_jump(c, 0x403923u); return;  /* 00aa32d6 JMP 0x403923 */
}
void fn_00aa32db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa32dbu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa32db LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa32deu, 5u, 0xff962ffce9ull, 0x0ull);
    c->eip = 0xaa32deu; recomp_jump(c, 0x4062dfu); return;  /* 00aa32de JMP 0x4062df */
}
void fn_00aa32e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa32e3u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa32e3 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa32e6u, 5u, 0xff962ff4e9ull, 0x0ull);
    c->eip = 0xaa32e6u; recomp_jump(c, 0x4062dfu); return;  /* 00aa32e6 JMP 0x4062df */
}
void fn_00aa32eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa32ebu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aa32eb LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aa32f1u, 5u, 0xff96062de9ull, 0x0ull);
    c->eip = 0xaa32f1u; recomp_jump(c, 0x403923u); return;  /* 00aa32f1 JMP 0x403923 */
}
void fn_00aa32f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa32f6u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00aa32f6 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00aa32fcu, 5u, 0xff960622e9ull, 0x0ull);
    c->eip = 0xaa32fcu; recomp_jump(c, 0x403923u); return;  /* 00aa32fc JMP 0x403923 */
}
void fn_00aa3301(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3301u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3301 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3304u, 5u, 0xff96008be9ull, 0x0ull);
    c->eip = 0xaa3304u; recomp_jump(c, 0x403394u); return;  /* 00aa3304 JMP 0x403394 */
}
void fn_00aa3309(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3309u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00aa3309 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00aa330fu, 5u, 0xff96060fe9ull, 0x0ull);
    c->eip = 0xaa330fu; recomp_jump(c, 0x403923u); return;  /* 00aa330f JMP 0x403923 */
}
void fn_00aa3314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3314u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa3314 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa3317u, 5u, 0xff95f312e9ull, 0x0ull);
    c->eip = 0xaa3317u; recomp_jump(c, 0x40262eu); return;  /* 00aa3317 JMP 0x40262e */
}
void fn_00aa331c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa331cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa331c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa331fu, 5u, 0xff960070e9ull, 0x0ull);
    c->eip = 0xaa331fu; recomp_jump(c, 0x403394u); return;  /* 00aa331f JMP 0x403394 */
}
void fn_00aa3324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3324u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00aa3324 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00aa332au, 5u, 0xff9605f4e9ull, 0x0ull);
    c->eip = 0xaa332au; recomp_jump(c, 0x403923u); return;  /* 00aa332a JMP 0x403923 */
}
void fn_00aa332f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa332fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa332f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa3332u, 5u, 0xff95f2f7e9ull, 0x0ull);
    c->eip = 0xaa3332u; recomp_jump(c, 0x40262eu); return;  /* 00aa3332 JMP 0x40262e */
}
void fn_00aa3337(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3337u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3337 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa333au, 5u, 0xff960055e9ull, 0x0ull);
    c->eip = 0xaa333au; recomp_jump(c, 0x403394u); return;  /* 00aa333a JMP 0x403394 */
}
void fn_00aa333f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa333fu, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00aa333f LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00aa3345u, 5u, 0xff9605d9e9ull, 0x0ull);
    c->eip = 0xaa3345u; recomp_jump(c, 0x403923u); return;  /* 00aa3345 JMP 0x403923 */
}
void fn_00aa334a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa334au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa334a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa334du, 5u, 0xff960042e9ull, 0x0ull);
    c->eip = 0xaa334du; recomp_jump(c, 0x403394u); return;  /* 00aa334d JMP 0x403394 */
}
void fn_00aa3352(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3352u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00aa3352 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00aa3358u, 5u, 0xff9605c6e9ull, 0x0ull);
    c->eip = 0xaa3358u; recomp_jump(c, 0x403923u); return;  /* 00aa3358 JMP 0x403923 */
}
void fn_00aa335d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa335du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa335d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3360u, 5u, 0xff96002fe9ull, 0x0ull);
    c->eip = 0xaa3360u; recomp_jump(c, 0x403394u); return;  /* 00aa3360 JMP 0x403394 */
}
void fn_00aa3365(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3365u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00aa3365 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00aa336bu, 5u, 0xff9605b3e9ull, 0x0ull);
    c->eip = 0xaa336bu; recomp_jump(c, 0x403923u); return;  /* 00aa336b JMP 0x403923 */
}
void fn_00aa3370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3370u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3370 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3373u, 5u, 0xff96001ce9ull, 0x0ull);
    c->eip = 0xaa3373u; recomp_jump(c, 0x403394u); return;  /* 00aa3373 JMP 0x403394 */
}
void fn_00aa3378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3378u, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00aa3378 LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00aa337eu, 5u, 0xff9605a0e9ull, 0x0ull);
    c->eip = 0xaa337eu; recomp_jump(c, 0x403923u); return;  /* 00aa337e JMP 0x403923 */
}
void fn_00aa3390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3390u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa3390 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa3393u, 5u, 0xff96058be9ull, 0x0ull);
    c->eip = 0xaa3393u; recomp_jump(c, 0x403923u); return;  /* 00aa3393 JMP 0x403923 */
}
void fn_00aa3398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3398u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa3398 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa339bu, 5u, 0xff960583e9ull, 0x0ull);
    c->eip = 0xaa339bu; recomp_jump(c, 0x403923u); return;  /* 00aa339b JMP 0x403923 */
}
void fn_00aa33a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa33a0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aa33a0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa33a3u, 5u, 0xff95ffece9ull, 0x0ull);
    c->eip = 0xaa33a3u; recomp_jump(c, 0x403394u); return;  /* 00aa33a3 JMP 0x403394 */
}
void fn_00aa33a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa33a8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa33a8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa33abu, 5u, 0xff960573e9ull, 0x0ull);
    c->eip = 0xaa33abu; recomp_jump(c, 0x403923u); return;  /* 00aa33ab JMP 0x403923 */
}
void fn_00aa33b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa33b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa33b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa33b3u, 5u, 0xff95f276e9ull, 0x0ull);
    c->eip = 0xaa33b3u; recomp_jump(c, 0x40262eu); return;  /* 00aa33b3 JMP 0x40262e */
}
void fn_00aa33b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa33b8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aa33b8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa33bbu, 5u, 0xff95ffd4e9ull, 0x0ull);
    c->eip = 0xaa33bbu; recomp_jump(c, 0x403394u); return;  /* 00aa33bb JMP 0x403394 */
}
void fn_00aa33c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa33c0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aa33c0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aa33c3u, 5u, 0xff96055be9ull, 0x0ull);
    c->eip = 0xaa33c3u; recomp_jump(c, 0x403923u); return;  /* 00aa33c3 JMP 0x403923 */
}
void fn_00aa33c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa33c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa33c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa33cbu, 5u, 0xff95f25ee9ull, 0x0ull);
    c->eip = 0xaa33cbu; recomp_jump(c, 0x40262eu); return;  /* 00aa33cb JMP 0x40262e */
}
void fn_00aa33d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa33d0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aa33d0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa33d3u, 5u, 0xff95ffbce9ull, 0x0ull);
    c->eip = 0xaa33d3u; recomp_jump(c, 0x403394u); return;  /* 00aa33d3 JMP 0x403394 */
}
void fn_00aa33d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa33d8u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa33d8 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa33dbu, 5u, 0xff960543e9ull, 0x0ull);
    c->eip = 0xaa33dbu; recomp_jump(c, 0x403923u); return;  /* 00aa33db JMP 0x403923 */
}
void fn_00aa33e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa33e0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa33e0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa33e3u, 5u, 0xff971181e9ull, 0x0ull);
    c->eip = 0xaa33e3u; recomp_jump(c, 0x414569u); return;  /* 00aa33e3 JMP 0x414569 */
}
void fn_00aa33f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa33f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa33f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa33f7u, 5u, 0xff962ee3e9ull, 0x0ull);
    c->eip = 0xaa33f7u; recomp_jump(c, 0x4062dfu); return;  /* 00aa33f7 JMP 0x4062df */
}
void fn_00aa33fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa33fcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa33fc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa33ffu, 5u, 0xff962edbe9ull, 0x0ull);
    c->eip = 0xaa33ffu; recomp_jump(c, 0x4062dfu); return;  /* 00aa33ff JMP 0x4062df */
}
void fn_00aa3404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3404u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa3404 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa3407u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aa3407 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa340au, 2u, 0xc085ull, 0x0ull);
    {   /* 00aa340a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa340cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aa341a; }  /* 00aa340c JE 0xaa341a */
    s3_instruction(c, 0x00aa3412u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa3412 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa3415u, 5u, 0xffbe2a38e9ull, 0x0ull);
    c->eip = 0xaa3415u; recomp_jump(c, 0x685e52u); return;  /* 00aa3415 JMP 0x685e52 */
L_00aa341a: ;
    s3_instruction(c, 0x00aa341au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa341a RET */
}
void fn_00aa3428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3428u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa3428 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa342bu, 5u, 0xffbe2a6be9ull, 0x0ull);
    c->eip = 0xaa342bu; recomp_jump(c, 0x685e9bu); return;  /* 00aa342b JMP 0x685e9b */
}
void fn_00aa3430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3430u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3430 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3433u, 5u, 0xffbe2a1ae9ull, 0x0ull);
    c->eip = 0xaa3433u; recomp_jump(c, 0x685e52u); return;  /* 00aa3433 JMP 0x685e52 */
}
void fn_00aa3438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3438u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3438 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa343bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aa343b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa343eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00aa343e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa3440u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aa344e; }  /* 00aa3440 JE 0xaa344e */
    s3_instruction(c, 0x00aa3446u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa3446 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa3449u, 5u, 0xffbe2a4de9ull, 0x0ull);
    c->eip = 0xaa3449u; recomp_jump(c, 0x685e9bu); return;  /* 00aa3449 JMP 0x685e9b */
L_00aa344e: ;
    s3_instruction(c, 0x00aa344eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa344e RET */
}
void fn_00aa345c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa345cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa345c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa345fu, 5u, 0xffbe29eee9ull, 0x0ull);
    c->eip = 0xaa345fu; recomp_jump(c, 0x685e52u); return;  /* 00aa345f JMP 0x685e52 */
}
void fn_00aa3470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3470u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3470 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3473u, 5u, 0xffbe2a76e9ull, 0x0ull);
    c->eip = 0xaa3473u; recomp_jump(c, 0x685eeeu); return;  /* 00aa3473 JMP 0x685eee */
}
void fn_00aa3478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3478u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa3478 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa347bu, 5u, 0xffbe29d2e9ull, 0x0ull);
    c->eip = 0xaa347bu; recomp_jump(c, 0x685e52u); return;  /* 00aa347b JMP 0x685e52 */
}
void fn_00aa3480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3480u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa3480 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa3483u, 5u, 0xffbe29cae9ull, 0x0ull);
    c->eip = 0xaa3483u; recomp_jump(c, 0x685e52u); return;  /* 00aa3483 JMP 0x685e52 */
}
void fn_00aa3488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3488u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa3488 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa348bu, 5u, 0xffbde9e8e9ull, 0x0ull);
    c->eip = 0xaa348bu; recomp_jump(c, 0x681e78u); return;  /* 00aa348b JMP 0x681e78 */
}
void fn_00aa3490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3490u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3490 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3493u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aa3493 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa3496u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aa3496 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa3498u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aa34a6; }  /* 00aa3498 JE 0xaa34a6 */
    s3_instruction(c, 0x00aa349eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa349e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa34a1u, 5u, 0xffbe2a48e9ull, 0x0ull);
    c->eip = 0xaa34a1u; recomp_jump(c, 0x685eeeu); return;  /* 00aa34a1 JMP 0x685eee */
L_00aa34a6: ;
    s3_instruction(c, 0x00aa34a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa34a6 RET */
}
void fn_00aa34b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa34b4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa34b4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa34b7u, 5u, 0xffbe3018e8ull, 0x0ull);
    {   /* 00aa34b7 CALL 0x6864d4 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa34bcu);
        recomp_call(c, 0x6864d4u);
    }
    s3_verify_return(c, 0x00aa34bcu);
    s3_instruction(c, 0x00aa34bcu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa34bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa34bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa34bd RET */
}
void fn_00aa34be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa34beu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa34be MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa34c1u, 5u, 0xffbe2fe5e9ull, 0x0ull);
    c->eip = 0xaa34c1u; recomp_jump(c, 0x6864abu); return;  /* 00aa34c1 JMP 0x6864ab */
}
void fn_00aa34d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa34d0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa34d0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa34d3u, 5u, 0xffbe321be8ull, 0x0ull);
    {   /* 00aa34d3 CALL 0x6866f3 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa34d8u);
        recomp_call(c, 0x6866f3u);
    }
    s3_verify_return(c, 0x00aa34d8u);
    s3_instruction(c, 0x00aa34d8u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa34d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa34d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa34d9 RET */
}
void fn_00aa34e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa34e4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa34e4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa34e7u, 5u, 0xffbe324ce8ull, 0x0ull);
    {   /* 00aa34e7 CALL 0x686738 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa34ecu);
        recomp_call(c, 0x686738u);
    }
    s3_verify_return(c, 0x00aa34ecu);
    s3_instruction(c, 0x00aa34ecu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa34ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa34edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa34ed RET */
}
void fn_00aa34f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa34f8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa34f8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa34fbu, 5u, 0xff95f112e8ull, 0x0ull);
    {   /* 00aa34fb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa3500u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa3500u);
    s3_instruction(c, 0x00aa3500u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa3500 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa3501u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa3501 RET */
}
void fn_00aa350c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa350cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa350c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa350fu, 5u, 0xff960736e9ull, 0x0ull);
    c->eip = 0xaa350fu; recomp_jump(c, 0x403c4au); return;  /* 00aa350f JMP 0x403c4a */
}
void fn_00aa3520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3520u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3520 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3523u, 5u, 0xff960722e9ull, 0x0ull);
    c->eip = 0xaa3523u; recomp_jump(c, 0x403c4au); return;  /* 00aa3523 JMP 0x403c4a */
}
void fn_00aa3528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3528u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3528 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa352bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aa352b ADD ECX,0xc */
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
    s3_instruction(c, 0x00aa352eu, 5u, 0xffbe40ebe9ull, 0x0ull);
    c->eip = 0xaa352eu; recomp_jump(c, 0x68761eu); return;  /* 00aa352e JMP 0x68761e */
}
void fn_00aa3540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3540u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3540 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3543u, 5u, 0xff960702e9ull, 0x0ull);
    c->eip = 0xaa3543u; recomp_jump(c, 0x403c4au); return;  /* 00aa3543 JMP 0x403c4a */
}
void fn_00aa3548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3548u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3548 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa354bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa354b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa354eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aa354e ADD EAX,0xc */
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
    s3_instruction(c, 0x00aa3551u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aa3551 NEG ECX */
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
    s3_instruction(c, 0x00aa3553u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aa3553 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aa3555u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aa3555 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa3557u, 5u, 0xffbe4176e9ull, 0x0ull);
    c->eip = 0xaa3557u; recomp_jump(c, 0x6876d2u); return;  /* 00aa3557 JMP 0x6876d2 */
}
void fn_00aa3568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3568u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3568 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa356bu, 5u, 0xff9606dae9ull, 0x0ull);
    c->eip = 0xaa356bu; recomp_jump(c, 0x403c4au); return;  /* 00aa356b JMP 0x403c4a */
}
void fn_00aa3570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3570u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3570 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3573u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3573 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3576u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aa3576 ADD EAX,0xc */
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
    s3_instruction(c, 0x00aa3579u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aa3579 NEG ECX */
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
    s3_instruction(c, 0x00aa357bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aa357b SBB ECX,ECX */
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
    s3_instruction(c, 0x00aa357du, 2u, 0xc823ull, 0x0ull);
    {   /* 00aa357d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa357fu, 5u, 0xffbe409ae9ull, 0x0ull);
    c->eip = 0xaa357fu; recomp_jump(c, 0x68761eu); return;  /* 00aa357f JMP 0x68761e */
}
void fn_00aa3590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3590u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3590 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3593u, 5u, 0xff962d47e9ull, 0x0ull);
    c->eip = 0xaa3593u; recomp_jump(c, 0x4062dfu); return;  /* 00aa3593 JMP 0x4062df */
}
void fn_00aa3598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3598u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3598 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa359bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aa359b ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aa359eu, 5u, 0xff962d3ce9ull, 0x0ull);
    c->eip = 0xaa359eu; recomp_jump(c, 0x4062dfu); return;  /* 00aa359e JMP 0x4062df */
}
void fn_00aa35a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa35a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa35a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa35a6u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aa35a6 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aa35a9u, 5u, 0xff962d31e9ull, 0x0ull);
    c->eip = 0xaa35a9u; recomp_jump(c, 0x4062dfu); return;  /* 00aa35a9 JMP 0x4062df */
}
void fn_00aa35ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa35aeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa35ae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa35b1u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aa35b1 ADD ECX,0xc */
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
    s3_instruction(c, 0x00aa35b4u, 5u, 0xff9b3c5be9ull, 0x0ull);
    c->eip = 0xaa35b4u; recomp_jump(c, 0x457214u); return;  /* 00aa35b4 JMP 0x457214 */
}
void fn_00aa35c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa35c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa35c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa35c7u, 5u, 0xffbe42c0e9ull, 0x0ull);
    c->eip = 0xaa35c7u; recomp_jump(c, 0x68788cu); return;  /* 00aa35c7 JMP 0x68788c */
}
void fn_00aa35d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa35d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa35d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa35dbu, 5u, 0xffbe2ecbe9ull, 0x0ull);
    c->eip = 0xaa35dbu; recomp_jump(c, 0x6864abu); return;  /* 00aa35db JMP 0x6864ab */
}
void fn_00aa35ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa35ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa35ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa35efu, 5u, 0xffbe4316e9ull, 0x0ull);
    c->eip = 0xaa35efu; recomp_jump(c, 0x68790au); return;  /* 00aa35ef JMP 0x68790a */
}
void fn_00aa3600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3600u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa3600 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3603u, 5u, 0xff95fb83e9ull, 0x0ull);
    c->eip = 0xaa3603u; recomp_jump(c, 0x40318bu); return;  /* 00aa3603 JMP 0x40318b */
}
void fn_00aa3614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3614u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa3614 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3617u, 5u, 0xff95fb6fe9ull, 0x0ull);
    c->eip = 0xaa3617u; recomp_jump(c, 0x40318bu); return;  /* 00aa3617 JMP 0x40318b */
}
void fn_00aa3628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3628u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa3628 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa362bu, 5u, 0xff95fb5be9ull, 0x0ull);
    c->eip = 0xaa362bu; recomp_jump(c, 0x40318bu); return;  /* 00aa362b JMP 0x40318b */
}
void fn_00aa363c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa363cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa363c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa363fu, 5u, 0xff95fb47e9ull, 0x0ull);
    c->eip = 0xaa363fu; recomp_jump(c, 0x40318bu); return;  /* 00aa363f JMP 0x40318b */
}
void fn_00aa3650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3650u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa3650 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3653u, 5u, 0xff95fb33e9ull, 0x0ull);
    c->eip = 0xaa3653u; recomp_jump(c, 0x40318bu); return;  /* 00aa3653 JMP 0x40318b */
}
void fn_00aa3664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3664u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa3664 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3667u, 5u, 0xff95fb1fe9ull, 0x0ull);
    c->eip = 0xaa3667u; recomp_jump(c, 0x40318bu); return;  /* 00aa3667 JMP 0x40318b */
}
void fn_00aa3678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3678u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aa3678 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa367bu, 5u, 0xff95fd14e9ull, 0x0ull);
    c->eip = 0xaa367bu; recomp_jump(c, 0x403394u); return;  /* 00aa367b JMP 0x403394 */
}
void fn_00aa3680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3680u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aa3680 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aa3683u, 5u, 0xff96029be9ull, 0x0ull);
    c->eip = 0xaa3683u; recomp_jump(c, 0x403923u); return;  /* 00aa3683 JMP 0x403923 */
}
void fn_00aa3688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3688u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa3688 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa368bu, 5u, 0xffb38324e9ull, 0x0ull);
    c->eip = 0xaa368bu; recomp_jump(c, 0x5db9b4u); return;  /* 00aa368b JMP 0x5db9b4 */
}
void fn_00aa3690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3690u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aa3690 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aa3693u, 5u, 0xff95ef89e9ull, 0x0ull);
    c->eip = 0xaa3693u; recomp_jump(c, 0x402621u); return;  /* 00aa3693 JMP 0x402621 */
}
void fn_00aa3698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3698u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa3698 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa369bu, 5u, 0xff95efb1e9ull, 0x0ull);
    c->eip = 0xaa369bu; recomp_jump(c, 0x402651u); return;  /* 00aa369b JMP 0x402651 */
}
void fn_00aa36a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa36a0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aa36a0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aa36a3u, 5u, 0xff96027be9ull, 0x0ull);
    c->eip = 0xaa36a3u; recomp_jump(c, 0x403923u); return;  /* 00aa36a3 JMP 0x403923 */
}
void fn_00aa36a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa36a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa36a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa36abu, 5u, 0xff95efaee9ull, 0x0ull);
    c->eip = 0xaa36abu; recomp_jump(c, 0x40265eu); return;  /* 00aa36ab JMP 0x40265e */
}
void fn_00aa36b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa36b0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aa36b0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa36b3u, 5u, 0xff95fcdce9ull, 0x0ull);
    c->eip = 0xaa36b3u; recomp_jump(c, 0x403394u); return;  /* 00aa36b3 JMP 0x403394 */
}
void fn_00aa36b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa36b8u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aa36b8 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aa36beu, 5u, 0xff960260e9ull, 0x0ull);
    c->eip = 0xaa36beu; recomp_jump(c, 0x403923u); return;  /* 00aa36be JMP 0x403923 */
}
void fn_00aa36c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa36c3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aa36c3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa36c6u, 5u, 0xffb38a38e9ull, 0x0ull);
    c->eip = 0xaa36c6u; recomp_jump(c, 0x5dc103u); return;  /* 00aa36c6 JMP 0x5dc103 */
}
void fn_00aa36cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa36cbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa36cb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa36ceu, 5u, 0xff95ef8be9ull, 0x0ull);
    c->eip = 0xaa36ceu; recomp_jump(c, 0x40265eu); return;  /* 00aa36ce JMP 0x40265e */
}
void fn_00aa36d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa36d3u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aa36d3 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aa36d6u, 5u, 0xff960248e9ull, 0x0ull);
    c->eip = 0xaa36d6u; recomp_jump(c, 0x403923u); return;  /* 00aa36d6 JMP 0x403923 */
}
void fn_00aa36db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa36dbu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aa36db LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aa36deu, 5u, 0xff960240e9ull, 0x0ull);
    c->eip = 0xaa36deu; recomp_jump(c, 0x403923u); return;  /* 00aa36de JMP 0x403923 */
}
void fn_00aa36e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa36e3u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aa36e3 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa36e6u, 5u, 0xff95fca9e9ull, 0x0ull);
    c->eip = 0xaa36e6u; recomp_jump(c, 0x403394u); return;  /* 00aa36e6 JMP 0x403394 */
}
void fn_00aa36eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa36ebu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00aa36eb LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aa36f1u, 5u, 0xff96022de9ull, 0x0ull);
    c->eip = 0xaa36f1u; recomp_jump(c, 0x403923u); return;  /* 00aa36f1 JMP 0x403923 */
}
void fn_00aa36f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa36f6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa36f6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa36f9u, 5u, 0xff95ef30e9ull, 0x0ull);
    c->eip = 0xaa36f9u; recomp_jump(c, 0x40262eu); return;  /* 00aa36f9 JMP 0x40262e */
}
void fn_00aa36fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa36feu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa36fe LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa3701u, 5u, 0xff962d6be9ull, 0x0ull);
    c->eip = 0xaa3701u; recomp_jump(c, 0x406471u); return;  /* 00aa3701 JMP 0x406471 */
}
void fn_00aa3710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3710u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa3710 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa3713u, 5u, 0xffbe57e2e9ull, 0x0ull);
    c->eip = 0xaa3713u; recomp_jump(c, 0x688efau); return;  /* 00aa3713 JMP 0x688efa */
}
void fn_00aa3724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3724u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa3724 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa3727u, 5u, 0xffbe57cee9ull, 0x0ull);
    c->eip = 0xaa3727u; recomp_jump(c, 0x688efau); return;  /* 00aa3727 JMP 0x688efa */
}
void fn_00aa3738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3738u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa3738 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa373bu, 5u, 0xffbe57bae9ull, 0x0ull);
    c->eip = 0xaa373bu; recomp_jump(c, 0x688efau); return;  /* 00aa373b JMP 0x688efa */
}
void fn_00aa374c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa374cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa374c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa374fu, 5u, 0xff95eedae9ull, 0x0ull);
    c->eip = 0xaa374fu; recomp_jump(c, 0x40262eu); return;  /* 00aa374f JMP 0x40262e */
}
void fn_00aa3754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3754u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa3754 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa3757u, 5u, 0xff95fc38e9ull, 0x0ull);
    c->eip = 0xaa3757u; recomp_jump(c, 0x403394u); return;  /* 00aa3757 JMP 0x403394 */
}
void fn_00aa375c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa375cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa375c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa375fu, 5u, 0xff9601bfe9ull, 0x0ull);
    c->eip = 0xaa375fu; recomp_jump(c, 0x403923u); return;  /* 00aa375f JMP 0x403923 */
}
void fn_00aa3764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3764u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa3764 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3767u, 5u, 0xff95eec2e9ull, 0x0ull);
    c->eip = 0xaa3767u; recomp_jump(c, 0x40262eu); return;  /* 00aa3767 JMP 0x40262e */
}
void fn_00aa376c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa376cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa376c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa376fu, 5u, 0xff95eebae9ull, 0x0ull);
    c->eip = 0xaa376fu; recomp_jump(c, 0x40262eu); return;  /* 00aa376f JMP 0x40262e */
}
void fn_00aa3774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3774u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00aa3774 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa3777u, 5u, 0xff95ee96e8ull, 0x0ull);
    {   /* 00aa3777 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa377cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aa377cu);
    s3_instruction(c, 0x00aa377cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aa377c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa377du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa377d RET */
}
void fn_00aa377e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa377eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa377e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa3781u, 5u, 0xffbe5774e9ull, 0x0ull);
    c->eip = 0xaa3781u; recomp_jump(c, 0x688efau); return;  /* 00aa3781 JMP 0x688efa */
}
void fn_00aa3786(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3786u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa3786 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa3789u, 5u, 0xff95fc06e9ull, 0x0ull);
    c->eip = 0xaa3789u; recomp_jump(c, 0x403394u); return;  /* 00aa3789 JMP 0x403394 */
}
void fn_00aa378e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa378eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aa378e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aa3791u, 5u, 0xff96018de9ull, 0x0ull);
    c->eip = 0xaa3791u; recomp_jump(c, 0x403923u); return;  /* 00aa3791 JMP 0x403923 */
}
void fn_00aa3796(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3796u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa3796 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa3799u, 5u, 0xff95fbf6e9ull, 0x0ull);
    c->eip = 0xaa3799u; recomp_jump(c, 0x403394u); return;  /* 00aa3799 JMP 0x403394 */
}
void fn_00aa379e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa379eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aa379e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aa37a1u, 5u, 0xff96017de9ull, 0x0ull);
    c->eip = 0xaa37a1u; recomp_jump(c, 0x403923u); return;  /* 00aa37a1 JMP 0x403923 */
}
void fn_00aa37a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa37a6u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aa37a6 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aa37a9u, 5u, 0xff960175e9ull, 0x0ull);
    c->eip = 0xaa37a9u; recomp_jump(c, 0x403923u); return;  /* 00aa37a9 JMP 0x403923 */
}
void fn_00aa37ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa37aeu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa37ae MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa37b1u, 5u, 0xff95fbdee9ull, 0x0ull);
    c->eip = 0xaa37b1u; recomp_jump(c, 0x403394u); return;  /* 00aa37b1 JMP 0x403394 */
}
void fn_00aa37b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa37b6u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aa37b6 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aa37b9u, 5u, 0xff960165e9ull, 0x0ull);
    c->eip = 0xaa37b9u; recomp_jump(c, 0x403923u); return;  /* 00aa37b9 JMP 0x403923 */
}
void fn_00aa37be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa37beu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa37be MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa37c1u, 5u, 0xff95fbcee9ull, 0x0ull);
    c->eip = 0xaa37c1u; recomp_jump(c, 0x403394u); return;  /* 00aa37c1 JMP 0x403394 */
}
void fn_00aa37c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa37c6u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aa37c6 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aa37c9u, 5u, 0xff960155e9ull, 0x0ull);
    c->eip = 0xaa37c9u; recomp_jump(c, 0x403923u); return;  /* 00aa37c9 JMP 0x403923 */
}
void fn_00aa37ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa37ceu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa37ce MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa37d1u, 5u, 0xff95fbbee9ull, 0x0ull);
    c->eip = 0xaa37d1u; recomp_jump(c, 0x403394u); return;  /* 00aa37d1 JMP 0x403394 */
}
void fn_00aa37d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa37d6u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aa37d6 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aa37d9u, 5u, 0xff960145e9ull, 0x0ull);
    c->eip = 0xaa37d9u; recomp_jump(c, 0x403923u); return;  /* 00aa37d9 JMP 0x403923 */
}
void fn_00aa37de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa37deu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa37de MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa37e1u, 5u, 0xff95fbaee9ull, 0x0ull);
    c->eip = 0xaa37e1u; recomp_jump(c, 0x403394u); return;  /* 00aa37e1 JMP 0x403394 */
}
void fn_00aa37e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa37e6u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aa37e6 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aa37e9u, 5u, 0xff960135e9ull, 0x0ull);
    c->eip = 0xaa37e9u; recomp_jump(c, 0x403923u); return;  /* 00aa37e9 JMP 0x403923 */
}
void fn_00aa37ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa37eeu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa37ee MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa37f1u, 5u, 0xff95fb9ee9ull, 0x0ull);
    c->eip = 0xaa37f1u; recomp_jump(c, 0x403394u); return;  /* 00aa37f1 JMP 0x403394 */
}
void fn_00aa37f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa37f6u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aa37f6 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aa37f9u, 5u, 0xff960125e9ull, 0x0ull);
    c->eip = 0xaa37f9u; recomp_jump(c, 0x403923u); return;  /* 00aa37f9 JMP 0x403923 */
}
void fn_00aa37fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa37feu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa37fe MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa3801u, 5u, 0xff95fb8ee9ull, 0x0ull);
    c->eip = 0xaa3801u; recomp_jump(c, 0x403394u); return;  /* 00aa3801 JMP 0x403394 */
}
void fn_00aa3806(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3806u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aa3806 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aa3809u, 5u, 0xff960115e9ull, 0x0ull);
    c->eip = 0xaa3809u; recomp_jump(c, 0x403923u); return;  /* 00aa3809 JMP 0x403923 */
}
void fn_00aa380e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa380eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa380e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa3811u, 5u, 0xff95fb7ee9ull, 0x0ull);
    c->eip = 0xaa3811u; recomp_jump(c, 0x403394u); return;  /* 00aa3811 JMP 0x403394 */
}
void fn_00aa3816(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3816u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aa3816 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aa3819u, 5u, 0xff960105e9ull, 0x0ull);
    c->eip = 0xaa3819u; recomp_jump(c, 0x403923u); return;  /* 00aa3819 JMP 0x403923 */
}
void fn_00aa381e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa381eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aa381e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aa3821u, 5u, 0xff95fb6ee9ull, 0x0ull);
    c->eip = 0xaa3821u; recomp_jump(c, 0x403394u); return;  /* 00aa3821 JMP 0x403394 */
}
void fn_00aa3826(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3826u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aa3826 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aa3829u, 5u, 0xff9600f5e9ull, 0x0ull);
    c->eip = 0xaa3829u; recomp_jump(c, 0x403923u); return;  /* 00aa3829 JMP 0x403923 */
}
void fn_00aa3838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3838u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3838 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa383bu, 5u, 0xff96040ae9ull, 0x0ull);
    c->eip = 0xaa383bu; recomp_jump(c, 0x403c4au); return;  /* 00aa383b JMP 0x403c4a */
}
void fn_00aa384c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa384cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa384c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa384fu, 5u, 0xffbe6529e9ull, 0x0ull);
    c->eip = 0xaa384fu; recomp_jump(c, 0x689d7du); return;  /* 00aa384f JMP 0x689d7d */
}
void fn_00aa3860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3860u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa3860 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3863u, 5u, 0xff95f923e9ull, 0x0ull);
    c->eip = 0xaa3863u; recomp_jump(c, 0x40318bu); return;  /* 00aa3863 JMP 0x40318b */
}
void fn_00aa3874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3874u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3874 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3877u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00aa3877 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00aa387au, 5u, 0xffbe7c67e9ull, 0x0ull);
    c->eip = 0xaa387au; recomp_jump(c, 0x68b4e6u); return;  /* 00aa387a JMP 0x68b4e6 */
}
void fn_00aa388c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa388cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa388c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa388fu, 5u, 0xffbe7c52e9ull, 0x0ull);
    c->eip = 0xaa388fu; recomp_jump(c, 0x68b4e6u); return;  /* 00aa388f JMP 0x68b4e6 */
}
void fn_00aa38a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa38a0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aa38a0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aa38a3u, 5u, 0xffbea1fbe8ull, 0x0ull);
    {   /* 00aa38a3 CALL 0x68daa3 */
        c->r[4] -= 4; wr32(c->r[4], 0xaa38a8u);
        recomp_call(c, 0x68daa3u);
    }
    s3_verify_return(c, 0x00aa38a8u);
    s3_instruction(c, 0x00aa38a8u, 1u, 0x59ull, 0x0ull);
    {   /* 00aa38a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aa38a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa38a9 RET */
}
void fn_00aa38b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa38b4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa38b4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa38b7u, 5u, 0xff95f8cfe9ull, 0x0ull);
    c->eip = 0xaa38b7u; recomp_jump(c, 0x40318bu); return;  /* 00aa38b7 JMP 0x40318b */
}
void fn_00aa38c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa38c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa38c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa38cbu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aa38cb ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aa38ceu, 5u, 0xffbeaea4e9ull, 0x0ull);
    c->eip = 0xaa38ceu; recomp_jump(c, 0x68e777u); return;  /* 00aa38ce JMP 0x68e777 */
}
void fn_00aa38d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa38d3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa38d3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa38d6u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aa38d6 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aa38d9u, 5u, 0xff962a01e9ull, 0x0ull);
    c->eip = 0xaa38d9u; recomp_jump(c, 0x4062dfu); return;  /* 00aa38d9 JMP 0x4062df */
}
void fn_00aa38de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa38deu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa38de MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa38e1u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aa38e1 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aa38e4u, 5u, 0xff9629f6e9ull, 0x0ull);
    c->eip = 0xaa38e4u; recomp_jump(c, 0x4062dfu); return;  /* 00aa38e4 JMP 0x4062df */
}
void fn_00aa38e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa38e9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa38e9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa38ecu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aa38ec ADD ECX,0xc */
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
    s3_instruction(c, 0x00aa38efu, 5u, 0xff9629ebe9ull, 0x0ull);
    c->eip = 0xaa38efu; recomp_jump(c, 0x4062dfu); return;  /* 00aa38ef JMP 0x4062df */
}
void fn_00aa3900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3900u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3900 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3903u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3903 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3906u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00aa3906 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00aa3909u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aa3909 NEG ECX */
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
    s3_instruction(c, 0x00aa390bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aa390b SBB ECX,ECX */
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
    s3_instruction(c, 0x00aa390du, 2u, 0xc823ull, 0x0ull);
    {   /* 00aa390d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa390fu, 5u, 0xffbeae63e9ull, 0x0ull);
    c->eip = 0xaa390fu; recomp_jump(c, 0x68e777u); return;  /* 00aa390f JMP 0x68e777 */
}
void fn_00aa3914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3914u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3914 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3917u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aa3917 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aa391au, 5u, 0xff9629c0e9ull, 0x0ull);
    c->eip = 0xaa391au; recomp_jump(c, 0x4062dfu); return;  /* 00aa391a JMP 0x4062df */
}
void fn_00aa391f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa391fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa391f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3922u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aa3922 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aa3925u, 5u, 0xff9629b5e9ull, 0x0ull);
    c->eip = 0xaa3925u; recomp_jump(c, 0x4062dfu); return;  /* 00aa3925 JMP 0x4062df */
}
void fn_00aa3934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3934u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aa3934 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aa3937u, 5u, 0xff9629a3e9ull, 0x0ull);
    c->eip = 0xaa3937u; recomp_jump(c, 0x4062dfu); return;  /* 00aa3937 JMP 0x4062df */
}
void fn_00aa393c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa393cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa393c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa393fu, 5u, 0xff96299be9ull, 0x0ull);
    c->eip = 0xaa393fu; recomp_jump(c, 0x4062dfu); return;  /* 00aa393f JMP 0x4062df */
}
void fn_00aa3944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3944u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa3944 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa3947u, 5u, 0xff962993e9ull, 0x0ull);
    c->eip = 0xaa3947u; recomp_jump(c, 0x4062dfu); return;  /* 00aa3947 JMP 0x4062df */
}
void fn_00aa3958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3958u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa3958 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa395bu, 5u, 0xff95fa34e9ull, 0x0ull);
    c->eip = 0xaa395bu; recomp_jump(c, 0x403394u); return;  /* 00aa395b JMP 0x403394 */
}
void fn_00aa3960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3960u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aa3960 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aa3963u, 5u, 0xff95fa2ce9ull, 0x0ull);
    c->eip = 0xaa3963u; recomp_jump(c, 0x403394u); return;  /* 00aa3963 JMP 0x403394 */
}
void fn_00aa3968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3968u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa3968 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa396bu, 5u, 0xff95fa24e9ull, 0x0ull);
    c->eip = 0xaa396bu; recomp_jump(c, 0x403394u); return;  /* 00aa396b JMP 0x403394 */
}
void fn_00aa3970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3970u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3970 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3973u, 5u, 0xff95fa1ce9ull, 0x0ull);
    c->eip = 0xaa3973u; recomp_jump(c, 0x403394u); return;  /* 00aa3973 JMP 0x403394 */
}
void fn_00aa3984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3984u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3984 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3987u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aa3987 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aa398au, 5u, 0xffbeadf0e9ull, 0x0ull);
    c->eip = 0xaa398au; recomp_jump(c, 0x68e77fu); return;  /* 00aa398a JMP 0x68e77f */
}
void fn_00aa398f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa398fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa398f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3992u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aa3992 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aa3995u, 5u, 0xff962945e9ull, 0x0ull);
    c->eip = 0xaa3995u; recomp_jump(c, 0x4062dfu); return;  /* 00aa3995 JMP 0x4062df */
}
void fn_00aa39a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa39a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa39a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa39a7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa39a7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa39aau, 3u, 0x4c083ull, 0x0ull);
    {   /* 00aa39aa ADD EAX,0x4 */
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
    s3_instruction(c, 0x00aa39adu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aa39ad NEG ECX */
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
    s3_instruction(c, 0x00aa39afu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aa39af SBB ECX,ECX */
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
    s3_instruction(c, 0x00aa39b1u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aa39b1 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa39b3u, 5u, 0xffbeadc7e9ull, 0x0ull);
    c->eip = 0xaa39b3u; recomp_jump(c, 0x68e77fu); return;  /* 00aa39b3 JMP 0x68e77f */
}
void fn_00aa39b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa39b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa39b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa39bbu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aa39bb ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aa39beu, 5u, 0xff96291ce9ull, 0x0ull);
    c->eip = 0xaa39beu; recomp_jump(c, 0x4062dfu); return;  /* 00aa39be JMP 0x4062df */
}
void fn_00aa39d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa39d0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa39d0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa39d3u, 5u, 0xff962907e9ull, 0x0ull);
    c->eip = 0xaa39d3u; recomp_jump(c, 0x4062dfu); return;  /* 00aa39d3 JMP 0x4062df */
}
void fn_00aa39d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa39d8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aa39d8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa39dbu, 5u, 0xff9628ffe9ull, 0x0ull);
    c->eip = 0xaa39dbu; recomp_jump(c, 0x4062dfu); return;  /* 00aa39db JMP 0x4062df */
}
void fn_00aa39ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa39ecu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aa39ec LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aa39efu, 5u, 0xff95f9a0e9ull, 0x0ull);
    c->eip = 0xaa39efu; recomp_jump(c, 0x403394u); return;  /* 00aa39ef JMP 0x403394 */
}
void fn_00aa39f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa39f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aa39f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa39f7u, 5u, 0xff95f998e9ull, 0x0ull);
    c->eip = 0xaa39f7u; recomp_jump(c, 0x403394u); return;  /* 00aa39f7 JMP 0x403394 */
}
void fn_00aa39fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa39fcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa39fc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa39ffu, 5u, 0xff95f990e9ull, 0x0ull);
    c->eip = 0xaa39ffu; recomp_jump(c, 0x403394u); return;  /* 00aa39ff JMP 0x403394 */
}
void fn_00aa3a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3a10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3a10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3a13u, 5u, 0xffbecdcbe9ull, 0x0ull);
    c->eip = 0xaa3a13u; recomp_jump(c, 0x6907e3u); return;  /* 00aa3a13 JMP 0x6907e3 */
}
void fn_00aa3a24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3a24u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa3a24 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa3a27u, 5u, 0xffbecbcfe9ull, 0x0ull);
    c->eip = 0xaa3a27u; recomp_jump(c, 0x6905fbu); return;  /* 00aa3a27 JMP 0x6905fb */
}
void fn_00aa3a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3a38u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3a38 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3a3bu, 5u, 0xffbed650e9ull, 0x0ull);
    c->eip = 0xaa3a3bu; recomp_jump(c, 0x691090u); return;  /* 00aa3a3b JMP 0x691090 */
}
void fn_00aa3a4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3a4cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3a4c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3a4fu, 5u, 0xffbed702e9ull, 0x0ull);
    c->eip = 0xaa3a4fu; recomp_jump(c, 0x691156u); return;  /* 00aa3a4f JMP 0x691156 */
}
void fn_00aa3a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3a60u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3a60 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3a63u, 5u, 0xffbed628e9ull, 0x0ull);
    c->eip = 0xaa3a63u; recomp_jump(c, 0x691090u); return;  /* 00aa3a63 JMP 0x691090 */
}
void fn_00aa3a74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3a74u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3a74 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3a77u, 5u, 0xffbed6dae9ull, 0x0ull);
    c->eip = 0xaa3a77u; recomp_jump(c, 0x691156u); return;  /* 00aa3a77 JMP 0x691156 */
}
void fn_00aa3a88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3a88u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3a88 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3a8bu, 5u, 0xffbed600e9ull, 0x0ull);
    c->eip = 0xaa3a8bu; recomp_jump(c, 0x691090u); return;  /* 00aa3a8b JMP 0x691090 */
}
void fn_00aa3a9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3a9cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3a9c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3a9fu, 5u, 0xffbed6b2e9ull, 0x0ull);
    c->eip = 0xaa3a9fu; recomp_jump(c, 0x691156u); return;  /* 00aa3a9f JMP 0x691156 */
}
void fn_00aa3ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3ab0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3ab0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3ab3u, 5u, 0xffbed5d8e9ull, 0x0ull);
    c->eip = 0xaa3ab3u; recomp_jump(c, 0x691090u); return;  /* 00aa3ab3 JMP 0x691090 */
}
void fn_00aa3ac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3ac4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3ac4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3ac7u, 5u, 0xffbed68ae9ull, 0x0ull);
    c->eip = 0xaa3ac7u; recomp_jump(c, 0x691156u); return;  /* 00aa3ac7 JMP 0x691156 */
}
void fn_00aa3ad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3ad8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3ad8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3adbu, 5u, 0xffbed5b0e9ull, 0x0ull);
    c->eip = 0xaa3adbu; recomp_jump(c, 0x691090u); return;  /* 00aa3adb JMP 0x691090 */
}
void fn_00aa3aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3aecu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3aec LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3aefu, 5u, 0xffbed662e9ull, 0x0ull);
    c->eip = 0xaa3aefu; recomp_jump(c, 0x691156u); return;  /* 00aa3aef JMP 0x691156 */
}
void fn_00aa3b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3b00u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3b00 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3b03u, 5u, 0xffbed588e9ull, 0x0ull);
    c->eip = 0xaa3b03u; recomp_jump(c, 0x691090u); return;  /* 00aa3b03 JMP 0x691090 */
}
void fn_00aa3b14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3b14u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3b14 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3b17u, 5u, 0xffbed63ae9ull, 0x0ull);
    c->eip = 0xaa3b17u; recomp_jump(c, 0x691156u); return;  /* 00aa3b17 JMP 0x691156 */
}
void fn_00aa3b28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3b28u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3b28 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3b2bu, 5u, 0xffbed560e9ull, 0x0ull);
    c->eip = 0xaa3b2bu; recomp_jump(c, 0x691090u); return;  /* 00aa3b2b JMP 0x691090 */
}
void fn_00aa3b3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3b3cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3b3c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3b3fu, 5u, 0xffbed612e9ull, 0x0ull);
    c->eip = 0xaa3b3fu; recomp_jump(c, 0x691156u); return;  /* 00aa3b3f JMP 0x691156 */
}
void fn_00aa3b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3b50u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3b50 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3b53u, 5u, 0xffbed538e9ull, 0x0ull);
    c->eip = 0xaa3b53u; recomp_jump(c, 0x691090u); return;  /* 00aa3b53 JMP 0x691090 */
}
void fn_00aa3b64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3b64u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3b64 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3b67u, 5u, 0xffbed5eae9ull, 0x0ull);
    c->eip = 0xaa3b67u; recomp_jump(c, 0x691156u); return;  /* 00aa3b67 JMP 0x691156 */
}
void fn_00aa3b78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3b78u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3b78 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3b7bu, 5u, 0xffc05ae9e9ull, 0x0ull);
    c->eip = 0xaa3b7bu; recomp_jump(c, 0x6a9669u); return;  /* 00aa3b7b JMP 0x6a9669 */
}
void fn_00aa3b8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3b8cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3b8c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3b8fu, 5u, 0xffbed4fce9ull, 0x0ull);
    c->eip = 0xaa3b8fu; recomp_jump(c, 0x691090u); return;  /* 00aa3b8f JMP 0x691090 */
}
void fn_00aa3ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3ba0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3ba0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3ba3u, 5u, 0xffbed5aee9ull, 0x0ull);
    c->eip = 0xaa3ba3u; recomp_jump(c, 0x691156u); return;  /* 00aa3ba3 JMP 0x691156 */
}
void fn_00aa3bb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3bb4u, 6u, 0xfffffa048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa04u);  /* 00aa3bb4 LEA ECX,dword ptr [EBP + -0x5fc] */
    s3_instruction(c, 0x00aa3bbau, 5u, 0xffbee6fee9ull, 0x0ull);
    c->eip = 0xaa3bbau; recomp_jump(c, 0x6922bdu); return;  /* 00aa3bba JMP 0x6922bd */
}
void fn_00aa3bcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3bccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3bcc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3bcfu, 5u, 0xffbed4bce9ull, 0x0ull);
    c->eip = 0xaa3bcfu; recomp_jump(c, 0x691090u); return;  /* 00aa3bcf JMP 0x691090 */
}
void fn_00aa3be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3be0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3be0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3be3u, 5u, 0xffbed56ee9ull, 0x0ull);
    c->eip = 0xaa3be3u; recomp_jump(c, 0x691156u); return;  /* 00aa3be3 JMP 0x691156 */
}
void fn_00aa3bf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3bf4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3bf4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3bf7u, 5u, 0xffbef362e9ull, 0x0ull);
    c->eip = 0xaa3bf7u; recomp_jump(c, 0x692f5eu); return;  /* 00aa3bf7 JMP 0x692f5e */
}
void fn_00aa3c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3c08u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3c08 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3c0bu, 5u, 0xffbed480e9ull, 0x0ull);
    c->eip = 0xaa3c0bu; recomp_jump(c, 0x691090u); return;  /* 00aa3c0b JMP 0x691090 */
}
void fn_00aa3c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3c1cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3c1c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3c1fu, 5u, 0xffbed532e9ull, 0x0ull);
    c->eip = 0xaa3c1fu; recomp_jump(c, 0x691156u); return;  /* 00aa3c1f JMP 0x691156 */
}
void fn_00aa3c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3c30u, 6u, 0xfffffa048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa04u);  /* 00aa3c30 LEA ECX,dword ptr [EBP + -0x5fc] */
    s3_instruction(c, 0x00aa3c36u, 5u, 0xffbee682e9ull, 0x0ull);
    c->eip = 0xaa3c36u; recomp_jump(c, 0x6922bdu); return;  /* 00aa3c36 JMP 0x6922bd */
}
void fn_00aa3c48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3c48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3c48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3c4bu, 5u, 0xffc05a19e9ull, 0x0ull);
    c->eip = 0xaa3c4bu; recomp_jump(c, 0x6a9669u); return;  /* 00aa3c4b JMP 0x6a9669 */
}
void fn_00aa3c5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3c5cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3c5c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3c5fu, 5u, 0xffc05a05e9ull, 0x0ull);
    c->eip = 0xaa3c5fu; recomp_jump(c, 0x6a9669u); return;  /* 00aa3c5f JMP 0x6a9669 */
}
void fn_00aa3c64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3c64u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3c64 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3c67u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aa3c67 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aa3c6au, 5u, 0xffbef803e9ull, 0x0ull);
    c->eip = 0xaa3c6au; recomp_jump(c, 0x693472u); return;  /* 00aa3c6a JMP 0x693472 */
}
void fn_00aa3c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3c7cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3c7c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3c7fu, 5u, 0xffbed40ce9ull, 0x0ull);
    c->eip = 0xaa3c7fu; recomp_jump(c, 0x691090u); return;  /* 00aa3c7f JMP 0x691090 */
}
void fn_00aa3c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3c90u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3c90 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3c93u, 5u, 0xffbed4bee9ull, 0x0ull);
    c->eip = 0xaa3c93u; recomp_jump(c, 0x691156u); return;  /* 00aa3c93 JMP 0x691156 */
}
void fn_00aa3ca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3ca4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3ca4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3ca7u, 5u, 0xffc059bde9ull, 0x0ull);
    c->eip = 0xaa3ca7u; recomp_jump(c, 0x6a9669u); return;  /* 00aa3ca7 JMP 0x6a9669 */
}
void fn_00aa3cac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3cacu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3cac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3cafu, 6u, 0xa70c181ull, 0x0ull);
    {   /* 00aa3caf ADD ECX,0xa70 */
        uint32_t a_ = c->r[1], b_ = 0xa70u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa3cb5u, 5u, 0xffbedcb5e9ull, 0x0ull);
    c->eip = 0xaa3cb5u; recomp_jump(c, 0x69196fu); return;  /* 00aa3cb5 JMP 0x69196f */
}
void fn_00aa3cc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3cc4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3cc4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3cc7u, 5u, 0xffbed3c4e9ull, 0x0ull);
    c->eip = 0xaa3cc7u; recomp_jump(c, 0x691090u); return;  /* 00aa3cc7 JMP 0x691090 */
}
void fn_00aa3cd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3cd8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3cd8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3cdbu, 5u, 0xffbed476e9ull, 0x0ull);
    c->eip = 0xaa3cdbu; recomp_jump(c, 0x691156u); return;  /* 00aa3cdb JMP 0x691156 */
}
void fn_00aa3cec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3cecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3cec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3cefu, 5u, 0xffbed39ce9ull, 0x0ull);
    c->eip = 0xaa3cefu; recomp_jump(c, 0x691090u); return;  /* 00aa3cef JMP 0x691090 */
}
void fn_00aa3d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3d00u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3d00 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3d03u, 5u, 0xffbed44ee9ull, 0x0ull);
    c->eip = 0xaa3d03u; recomp_jump(c, 0x691156u); return;  /* 00aa3d03 JMP 0x691156 */
}
void fn_00aa3d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3d14u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3d14 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3d17u, 5u, 0xffc0594de9ull, 0x0ull);
    c->eip = 0xaa3d17u; recomp_jump(c, 0x6a9669u); return;  /* 00aa3d17 JMP 0x6a9669 */
}
void fn_00aa3d28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3d28u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3d28 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3d2bu, 5u, 0xffc05939e9ull, 0x0ull);
    c->eip = 0xaa3d2bu; recomp_jump(c, 0x6a9669u); return;  /* 00aa3d2b JMP 0x6a9669 */
}
void fn_00aa3d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3d3cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3d3c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3d3fu, 5u, 0xffbed34ce9ull, 0x0ull);
    c->eip = 0xaa3d3fu; recomp_jump(c, 0x691090u); return;  /* 00aa3d3f JMP 0x691090 */
}
void fn_00aa3d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3d50u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3d50 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3d53u, 5u, 0xffbed3fee9ull, 0x0ull);
    c->eip = 0xaa3d53u; recomp_jump(c, 0x691156u); return;  /* 00aa3d53 JMP 0x691156 */
}
void fn_00aa3d64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3d64u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3d64 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3d67u, 5u, 0xffc058fde9ull, 0x0ull);
    c->eip = 0xaa3d67u; recomp_jump(c, 0x6a9669u); return;  /* 00aa3d67 JMP 0x6a9669 */
}
void fn_00aa3d6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3d6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3d6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3d6fu, 6u, 0x62cc181ull, 0x0ull);
    {   /* 00aa3d6f ADD ECX,0x62c */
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
    s3_instruction(c, 0x00aa3d75u, 5u, 0xffbef6f8e9ull, 0x0ull);
    c->eip = 0xaa3d75u; recomp_jump(c, 0x693472u); return;  /* 00aa3d75 JMP 0x693472 */
}
void fn_00aa3d84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3d84u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3d84 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3d87u, 5u, 0xffc058dde9ull, 0x0ull);
    c->eip = 0xaa3d87u; recomp_jump(c, 0x6a9669u); return;  /* 00aa3d87 JMP 0x6a9669 */
}
void fn_00aa3d8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3d8cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3d8c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3d8fu, 6u, 0x62cc181ull, 0x0ull);
    {   /* 00aa3d8f ADD ECX,0x62c */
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
    s3_instruction(c, 0x00aa3d95u, 5u, 0xffbef6d8e9ull, 0x0ull);
    c->eip = 0xaa3d95u; recomp_jump(c, 0x693472u); return;  /* 00aa3d95 JMP 0x693472 */
}
void fn_00aa3d9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3d9au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3d9a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3d9du, 6u, 0x67cc181ull, 0x0ull);
    {   /* 00aa3d9d ADD ECX,0x67c */
        uint32_t a_ = c->r[1], b_ = 0x67cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa3da3u, 5u, 0xffc1fc88e9ull, 0x0ull);
    c->eip = 0xaa3da3u; recomp_jump(c, 0x6c3a30u); return;  /* 00aa3da3 JMP 0x6c3a30 */
}
void fn_00aa3db4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3db4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3db4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3db7u, 5u, 0xffbed2d4e9ull, 0x0ull);
    c->eip = 0xaa3db7u; recomp_jump(c, 0x691090u); return;  /* 00aa3db7 JMP 0x691090 */
}
void fn_00aa3dc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3dc8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3dc8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3dcbu, 5u, 0xffbed386e9ull, 0x0ull);
    c->eip = 0xaa3dcbu; recomp_jump(c, 0x691156u); return;  /* 00aa3dcb JMP 0x691156 */
}
void fn_00aa3ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3ddcu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa3ddc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa3ddfu, 5u, 0xffbef68ee9ull, 0x0ull);
    c->eip = 0xaa3ddfu; recomp_jump(c, 0x693472u); return;  /* 00aa3ddf JMP 0x693472 */
}
void fn_00aa3df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3df0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aa3df0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aa3df3u, 5u, 0xffc2258ce9ull, 0x0ull);
    c->eip = 0xaa3df3u; recomp_jump(c, 0x6c6384u); return;  /* 00aa3df3 JMP 0x6c6384 */
}
void fn_00aa3df8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3df8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aa3df8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aa3dfbu, 5u, 0xffc1f8ebe9ull, 0x0ull);
    c->eip = 0xaa3dfbu; recomp_jump(c, 0x6c36ebu); return;  /* 00aa3dfb JMP 0x6c36eb */
}
void fn_00aa3e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3e00u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00aa3e00 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa3e03u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aa3e03 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa3e06u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aa3e06 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa3e08u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aa3e16; }  /* 00aa3e08 JE 0xaa3e16 */
    s3_instruction(c, 0x00aa3e0eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa3e0e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa3e11u, 5u, 0xffc2256ee9ull, 0x0ull);
    c->eip = 0xaa3e11u; recomp_jump(c, 0x6c6384u); return;  /* 00aa3e11 JMP 0x6c6384 */
L_00aa3e16: ;
    s3_instruction(c, 0x00aa3e16u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa3e16 RET */
}
void fn_00aa3e24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3e24u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa3e24 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa3e27u, 5u, 0xffc1f8bfe9ull, 0x0ull);
    c->eip = 0xaa3e27u; recomp_jump(c, 0x6c36ebu); return;  /* 00aa3e27 JMP 0x6c36eb */
}
void fn_00aa3e2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3e2cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aa3e2c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aa3e2fu, 5u, 0xffc22550e9ull, 0x0ull);
    c->eip = 0xaa3e2fu; recomp_jump(c, 0x6c6384u); return;  /* 00aa3e2f JMP 0x6c6384 */
}
void fn_00aa3e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3e34u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aa3e34 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aa3e37u, 5u, 0xffbef636e9ull, 0x0ull);
    c->eip = 0xaa3e37u; recomp_jump(c, 0x693472u); return;  /* 00aa3e37 JMP 0x693472 */
}
void fn_00aa3e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3e48u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3e48 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3e4bu, 5u, 0xffbed240e9ull, 0x0ull);
    c->eip = 0xaa3e4bu; recomp_jump(c, 0x691090u); return;  /* 00aa3e4b JMP 0x691090 */
}
void fn_00aa3e5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3e5cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3e5c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3e5fu, 5u, 0xffbed2f2e9ull, 0x0ull);
    c->eip = 0xaa3e5fu; recomp_jump(c, 0x691156u); return;  /* 00aa3e5f JMP 0x691156 */
}
void fn_00aa3e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3e70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3e70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3e73u, 5u, 0xffc057f1e9ull, 0x0ull);
    c->eip = 0xaa3e73u; recomp_jump(c, 0x6a9669u); return;  /* 00aa3e73 JMP 0x6a9669 */
}
void fn_00aa3e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3e78u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3e78 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3e7bu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00aa3e7b ADD ECX,0x10 */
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
    s3_instruction(c, 0x00aa3e7eu, 5u, 0xffbed99fe9ull, 0x0ull);
    c->eip = 0xaa3e7eu; recomp_jump(c, 0x691822u); return;  /* 00aa3e7e JMP 0x691822 */
}
void fn_00aa3e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3e90u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3e90 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3e93u, 5u, 0xffbed1f8e9ull, 0x0ull);
    c->eip = 0xaa3e93u; recomp_jump(c, 0x691090u); return;  /* 00aa3e93 JMP 0x691090 */
}
void fn_00aa3ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3ea4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3ea4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3ea7u, 5u, 0xffbed2aae9ull, 0x0ull);
    c->eip = 0xaa3ea7u; recomp_jump(c, 0x691156u); return;  /* 00aa3ea7 JMP 0x691156 */
}
void fn_00aa3eb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3eb8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3eb8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3ebbu, 5u, 0xffbed1d0e9ull, 0x0ull);
    c->eip = 0xaa3ebbu; recomp_jump(c, 0x691090u); return;  /* 00aa3ebb JMP 0x691090 */
}
void fn_00aa3ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3eccu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3ecc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3ecfu, 5u, 0xffbed282e9ull, 0x0ull);
    c->eip = 0xaa3ecfu; recomp_jump(c, 0x691156u); return;  /* 00aa3ecf JMP 0x691156 */
}
void fn_00aa3ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3ee0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3ee0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3ee3u, 5u, 0xffbed1a8e9ull, 0x0ull);
    c->eip = 0xaa3ee3u; recomp_jump(c, 0x691090u); return;  /* 00aa3ee3 JMP 0x691090 */
}
void fn_00aa3ef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3ef4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3ef4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3ef7u, 5u, 0xffbed25ae9ull, 0x0ull);
    c->eip = 0xaa3ef7u; recomp_jump(c, 0x691156u); return;  /* 00aa3ef7 JMP 0x691156 */
}
void fn_00aa3f08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3f08u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3f08 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3f0bu, 5u, 0xffbed180e9ull, 0x0ull);
    c->eip = 0xaa3f0bu; recomp_jump(c, 0x691090u); return;  /* 00aa3f0b JMP 0x691090 */
}
void fn_00aa3f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3f1cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3f1c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3f1fu, 5u, 0xffbed232e9ull, 0x0ull);
    c->eip = 0xaa3f1fu; recomp_jump(c, 0x691156u); return;  /* 00aa3f1f JMP 0x691156 */
}
void fn_00aa3f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3f30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3f30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3f33u, 5u, 0xffbed158e9ull, 0x0ull);
    c->eip = 0xaa3f33u; recomp_jump(c, 0x691090u); return;  /* 00aa3f33 JMP 0x691090 */
}
void fn_00aa3f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3f44u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3f44 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3f47u, 5u, 0xffbed20ae9ull, 0x0ull);
    c->eip = 0xaa3f47u; recomp_jump(c, 0x691156u); return;  /* 00aa3f47 JMP 0x691156 */
}
void fn_00aa3f58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3f58u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3f58 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3f5bu, 5u, 0xffc05709e9ull, 0x0ull);
    c->eip = 0xaa3f5bu; recomp_jump(c, 0x6a9669u); return;  /* 00aa3f5b JMP 0x6a9669 */
}
void fn_00aa3f6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3f6cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3f6c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3f6fu, 5u, 0xffbed11ce9ull, 0x0ull);
    c->eip = 0xaa3f6fu; recomp_jump(c, 0x691090u); return;  /* 00aa3f6f JMP 0x691090 */
}
void fn_00aa3f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3f80u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3f80 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3f83u, 5u, 0xffbed1cee9ull, 0x0ull);
    c->eip = 0xaa3f83u; recomp_jump(c, 0x691156u); return;  /* 00aa3f83 JMP 0x691156 */
}
void fn_00aa3f94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3f94u, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 00aa3f94 LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00aa3f9au, 5u, 0xffbf1449e9ull, 0x0ull);
    c->eip = 0xaa3f9au; recomp_jump(c, 0x6953e8u); return;  /* 00aa3f9a JMP 0x6953e8 */
}
void fn_00aa3fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3facu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3fac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3fafu, 5u, 0xffbed0dce9ull, 0x0ull);
    c->eip = 0xaa3fafu; recomp_jump(c, 0x691090u); return;  /* 00aa3faf JMP 0x691090 */
}
void fn_00aa3fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3fc0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3fc0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3fc3u, 5u, 0xffbed18ee9ull, 0x0ull);
    c->eip = 0xaa3fc3u; recomp_jump(c, 0x691156u); return;  /* 00aa3fc3 JMP 0x691156 */
}
void fn_00aa3fd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3fd4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa3fd4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa3fd7u, 5u, 0xffbed0b4e9ull, 0x0ull);
    c->eip = 0xaa3fd7u; recomp_jump(c, 0x691090u); return;  /* 00aa3fd7 JMP 0x691090 */
}
void fn_00aa3fe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3fe8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa3fe8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa3febu, 5u, 0xffbed166e9ull, 0x0ull);
    c->eip = 0xaa3febu; recomp_jump(c, 0x691156u); return;  /* 00aa3feb JMP 0x691156 */
}
void fn_00aa3ffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa3ffcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa3ffc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa3fffu, 5u, 0xffc05665e9ull, 0x0ull);
    c->eip = 0xaa3fffu; recomp_jump(c, 0x6a9669u); return;  /* 00aa3fff JMP 0x6a9669 */
}
void fn_00aa4004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4004u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4004 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4007u, 3u, 0x50c183ull, 0x0ull);
    {   /* 00aa4007 ADD ECX,0x50 */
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
    s3_instruction(c, 0x00aa400au, 5u, 0xffbed813e9ull, 0x0ull);
    c->eip = 0xaa400au; recomp_jump(c, 0x691822u); return;  /* 00aa400a JMP 0x691822 */
}
void fn_00aa401c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa401cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa401c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa401fu, 5u, 0xffbed06ce9ull, 0x0ull);
    c->eip = 0xaa401fu; recomp_jump(c, 0x691090u); return;  /* 00aa401f JMP 0x691090 */
}
void fn_00aa4030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4030u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4030 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4033u, 5u, 0xffbed11ee9ull, 0x0ull);
    c->eip = 0xaa4033u; recomp_jump(c, 0x691156u); return;  /* 00aa4033 JMP 0x691156 */
}
void fn_00aa4044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4044u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4044 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4047u, 5u, 0xffc0561de9ull, 0x0ull);
    c->eip = 0xaa4047u; recomp_jump(c, 0x6a9669u); return;  /* 00aa4047 JMP 0x6a9669 */
}
void fn_00aa4058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4058u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4058 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa405bu, 5u, 0xffc05609e9ull, 0x0ull);
    c->eip = 0xaa405bu; recomp_jump(c, 0x6a9669u); return;  /* 00aa405b JMP 0x6a9669 */
}
void fn_00aa4060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4060u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4060 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4063u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00aa4063 ADD ECX,0x3c */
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
    s3_instruction(c, 0x00aa4066u, 5u, 0xffc1fd1ce9ull, 0x0ull);
    c->eip = 0xaa4066u; recomp_jump(c, 0x6c3d87u); return;  /* 00aa4066 JMP 0x6c3d87 */
}
void fn_00aa4078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4078u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4078 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa407bu, 5u, 0xffbed010e9ull, 0x0ull);
    c->eip = 0xaa407bu; recomp_jump(c, 0x691090u); return;  /* 00aa407b JMP 0x691090 */
}
void fn_00aa408c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa408cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa408c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa408fu, 5u, 0xffbed0c2e9ull, 0x0ull);
    c->eip = 0xaa408fu; recomp_jump(c, 0x691156u); return;  /* 00aa408f JMP 0x691156 */
}
void fn_00aa40a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa40a0u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aa40a0 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aa40a3u, 5u, 0xffbf1c57e9ull, 0x0ull);
    c->eip = 0xaa40a3u; recomp_jump(c, 0x695cffu); return;  /* 00aa40a3 JMP 0x695cff */
}
void fn_00aa40b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa40b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa40b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa40b7u, 5u, 0xffc055ade9ull, 0x0ull);
    c->eip = 0xaa40b7u; recomp_jump(c, 0x6a9669u); return;  /* 00aa40b7 JMP 0x6a9669 */
}
void fn_00aa40c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa40c8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa40c8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa40cbu, 5u, 0xffbecfc0e9ull, 0x0ull);
    c->eip = 0xaa40cbu; recomp_jump(c, 0x691090u); return;  /* 00aa40cb JMP 0x691090 */
}
void fn_00aa40dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa40dcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa40dc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa40dfu, 5u, 0xffbed072e9ull, 0x0ull);
    c->eip = 0xaa40dfu; recomp_jump(c, 0x691156u); return;  /* 00aa40df JMP 0x691156 */
}
void fn_00aa40f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa40f0u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aa40f0 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aa40f3u, 5u, 0xffbf1c07e9ull, 0x0ull);
    c->eip = 0xaa40f3u; recomp_jump(c, 0x695cffu); return;  /* 00aa40f3 JMP 0x695cff */
}
void fn_00aa4104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4104u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aa4104 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aa4107u, 5u, 0xffbf1e9be9ull, 0x0ull);
    c->eip = 0xaa4107u; recomp_jump(c, 0x695fa7u); return;  /* 00aa4107 JMP 0x695fa7 */
}
void fn_00aa410c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa410cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa410c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa410fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aa410f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa4112u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aa4112 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa4114u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aa4122; }  /* 00aa4114 JE 0xaa4122 */
    s3_instruction(c, 0x00aa411au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa411a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa411du, 5u, 0xffbf1e85e9ull, 0x0ull);
    c->eip = 0xaa411du; recomp_jump(c, 0x695fa7u); return;  /* 00aa411d JMP 0x695fa7 */
L_00aa4122: ;
    s3_instruction(c, 0x00aa4122u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa4122 RET */
}
void fn_00aa4123(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4123u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aa4123 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aa4126u, 5u, 0xffc0553ee9ull, 0x0ull);
    c->eip = 0xaa4126u; recomp_jump(c, 0x6a9669u); return;  /* 00aa4126 JMP 0x6a9669 */
}
void fn_00aa4138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4138u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4138 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa413bu, 5u, 0xffc05529e9ull, 0x0ull);
    c->eip = 0xaa413bu; recomp_jump(c, 0x6a9669u); return;  /* 00aa413b JMP 0x6a9669 */
}
void fn_00aa414c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa414cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa414c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa414fu, 5u, 0xffbecf3ce9ull, 0x0ull);
    c->eip = 0xaa414fu; recomp_jump(c, 0x691090u); return;  /* 00aa414f JMP 0x691090 */
}
void fn_00aa4160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4160u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4160 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4163u, 5u, 0xffbecfeee9ull, 0x0ull);
    c->eip = 0xaa4163u; recomp_jump(c, 0x691156u); return;  /* 00aa4163 JMP 0x691156 */
}
void fn_00aa4174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4174u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4174 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4177u, 5u, 0xffbecf14e9ull, 0x0ull);
    c->eip = 0xaa4177u; recomp_jump(c, 0x691090u); return;  /* 00aa4177 JMP 0x691090 */
}
void fn_00aa4188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4188u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4188 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa418bu, 5u, 0xffbecfc6e9ull, 0x0ull);
    c->eip = 0xaa418bu; recomp_jump(c, 0x691156u); return;  /* 00aa418b JMP 0x691156 */
}
void fn_00aa419c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa419cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa419c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa419fu, 5u, 0xffc054c5e9ull, 0x0ull);
    c->eip = 0xaa419fu; recomp_jump(c, 0x6a9669u); return;  /* 00aa419f JMP 0x6a9669 */
}
void fn_00aa41b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa41b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa41b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa41b3u, 5u, 0xffbeced8e9ull, 0x0ull);
    c->eip = 0xaa41b3u; recomp_jump(c, 0x691090u); return;  /* 00aa41b3 JMP 0x691090 */
}
void fn_00aa41c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa41c4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa41c4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa41c7u, 5u, 0xffbecf8ae9ull, 0x0ull);
    c->eip = 0xaa41c7u; recomp_jump(c, 0x691156u); return;  /* 00aa41c7 JMP 0x691156 */
}
void fn_00aa41d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa41d8u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00aa41d8 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00aa41deu, 5u, 0xffbf27e4e9ull, 0x0ull);
    c->eip = 0xaa41deu; recomp_jump(c, 0x6969c7u); return;  /* 00aa41de JMP 0x6969c7 */
}
void fn_00aa41f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa41f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa41f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa41f3u, 5u, 0xffbee4bee9ull, 0x0ull);
    c->eip = 0xaa41f3u; recomp_jump(c, 0x6926b6u); return;  /* 00aa41f3 JMP 0x6926b6 */
}
void fn_00aa4204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4204u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4204 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4207u, 5u, 0xffbece84e9ull, 0x0ull);
    c->eip = 0xaa4207u; recomp_jump(c, 0x691090u); return;  /* 00aa4207 JMP 0x691090 */
}
void fn_00aa4218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4218u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4218 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa421bu, 5u, 0xffbecf36e9ull, 0x0ull);
    c->eip = 0xaa421bu; recomp_jump(c, 0x691156u); return;  /* 00aa421b JMP 0x691156 */
}
void fn_00aa422c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa422cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa422c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa422fu, 5u, 0xffc05435e9ull, 0x0ull);
    c->eip = 0xaa422fu; recomp_jump(c, 0x6a9669u); return;  /* 00aa422f JMP 0x6a9669 */
}
void fn_00aa4240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4240u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4240 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4243u, 5u, 0xffbece48e9ull, 0x0ull);
    c->eip = 0xaa4243u; recomp_jump(c, 0x691090u); return;  /* 00aa4243 JMP 0x691090 */
}
void fn_00aa4254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4254u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4254 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4257u, 5u, 0xffbecefae9ull, 0x0ull);
    c->eip = 0xaa4257u; recomp_jump(c, 0x691156u); return;  /* 00aa4257 JMP 0x691156 */
}
void fn_00aa4268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4268u, 6u, 0xfffffdb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb4u);  /* 00aa4268 LEA ECX,dword ptr [EBP + -0x24c] */
    s3_instruction(c, 0x00aa426eu, 5u, 0xffbf2ba0e9ull, 0x0ull);
    c->eip = 0xaa426eu; recomp_jump(c, 0x696e13u); return;  /* 00aa426e JMP 0x696e13 */
}
void fn_00aa4280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4280u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4280 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4283u, 5u, 0xffbece08e9ull, 0x0ull);
    c->eip = 0xaa4283u; recomp_jump(c, 0x691090u); return;  /* 00aa4283 JMP 0x691090 */
}
void fn_00aa4294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4294u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4294 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4297u, 5u, 0xffbecebae9ull, 0x0ull);
    c->eip = 0xaa4297u; recomp_jump(c, 0x691156u); return;  /* 00aa4297 JMP 0x691156 */
}
void fn_00aa42a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa42a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa42a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa42abu, 5u, 0xffc053b9e9ull, 0x0ull);
    c->eip = 0xaa42abu; recomp_jump(c, 0x6a9669u); return;  /* 00aa42ab JMP 0x6a9669 */
}
void fn_00aa42bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa42bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa42bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa42bfu, 5u, 0xffc053a5e9ull, 0x0ull);
    c->eip = 0xaa42bfu; recomp_jump(c, 0x6a9669u); return;  /* 00aa42bf JMP 0x6a9669 */
}
void fn_00aa42c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa42c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa42c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa42c7u, 6u, 0x4b8c181ull, 0x0ull);
    {   /* 00aa42c7 ADD ECX,0x4b8 */
        uint32_t a_ = c->r[1], b_ = 0x4b8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa42cdu, 5u, 0xffc20248e9ull, 0x0ull);
    c->eip = 0xaa42cdu; recomp_jump(c, 0x6c451au); return;  /* 00aa42cd JMP 0x6c451a */
}
void fn_00aa42dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa42dcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa42dc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa42dfu, 5u, 0xffbecdace9ull, 0x0ull);
    c->eip = 0xaa42dfu; recomp_jump(c, 0x691090u); return;  /* 00aa42df JMP 0x691090 */
}
void fn_00aa42f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa42f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa42f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa42f3u, 5u, 0xffbece5ee9ull, 0x0ull);
    c->eip = 0xaa42f3u; recomp_jump(c, 0x691156u); return;  /* 00aa42f3 JMP 0x691156 */
}
void fn_00aa4304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4304u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aa4304 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aa4307u, 5u, 0xffbf2ffee9ull, 0x0ull);
    c->eip = 0xaa4307u; recomp_jump(c, 0x69730au); return;  /* 00aa4307 JMP 0x69730a */
}
void fn_00aa4318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4318u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4318 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa431bu, 5u, 0xffbecd70e9ull, 0x0ull);
    c->eip = 0xaa431bu; recomp_jump(c, 0x691090u); return;  /* 00aa431b JMP 0x691090 */
}
void fn_00aa432c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa432cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa432c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa432fu, 5u, 0xffbece22e9ull, 0x0ull);
    c->eip = 0xaa432fu; recomp_jump(c, 0x691156u); return;  /* 00aa432f JMP 0x691156 */
}
void fn_00aa4340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4340u, 6u, 0xfffffad48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffad4u);  /* 00aa4340 LEA ECX,dword ptr [EBP + -0x52c] */
    s3_instruction(c, 0x00aa4346u, 5u, 0xffbf31b7e9ull, 0x0ull);
    c->eip = 0xaa4346u; recomp_jump(c, 0x697502u); return;  /* 00aa4346 JMP 0x697502 */
}
void fn_00aa434b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa434bu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aa434b LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aa434eu, 5u, 0xffbf2fb7e9ull, 0x0ull);
    c->eip = 0xaa434eu; recomp_jump(c, 0x69730au); return;  /* 00aa434e JMP 0x69730a */
}
void fn_00aa4353(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4353u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4353 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4356u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aa4356 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa4359u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aa4359 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa435bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aa4369; }  /* 00aa435b JE 0xaa4369 */
    s3_instruction(c, 0x00aa4361u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aa4361 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aa4364u, 5u, 0xffbf3199e9ull, 0x0ull);
    c->eip = 0xaa4364u; recomp_jump(c, 0x697502u); return;  /* 00aa4364 JMP 0x697502 */
L_00aa4369: ;
    s3_instruction(c, 0x00aa4369u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aa4369 RET */
}
void fn_00aa436a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa436au, 6u, 0xfffffad48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffad4u);  /* 00aa436a LEA ECX,dword ptr [EBP + -0x52c] */
    s3_instruction(c, 0x00aa4370u, 5u, 0xffc052f4e9ull, 0x0ull);
    c->eip = 0xaa4370u; recomp_jump(c, 0x6a9669u); return;  /* 00aa4370 JMP 0x6a9669 */
}
void fn_00aa4380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4380u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4380 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4383u, 5u, 0xffc052e1e9ull, 0x0ull);
    c->eip = 0xaa4383u; recomp_jump(c, 0x6a9669u); return;  /* 00aa4383 JMP 0x6a9669 */
}
void fn_00aa4394(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4394u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4394 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4397u, 5u, 0xffc052cde9ull, 0x0ull);
    c->eip = 0xaa4397u; recomp_jump(c, 0x6a9669u); return;  /* 00aa4397 JMP 0x6a9669 */
}
void fn_00aa43a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa43a8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa43a8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa43abu, 5u, 0xffbecce0e9ull, 0x0ull);
    c->eip = 0xaa43abu; recomp_jump(c, 0x691090u); return;  /* 00aa43ab JMP 0x691090 */
}
void fn_00aa43bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa43bcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa43bc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa43bfu, 5u, 0xffbecd92e9ull, 0x0ull);
    c->eip = 0xaa43bfu; recomp_jump(c, 0x691156u); return;  /* 00aa43bf JMP 0x691156 */
}
void fn_00aa43d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa43d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa43d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa43d3u, 5u, 0xffbeccb8e9ull, 0x0ull);
    c->eip = 0xaa43d3u; recomp_jump(c, 0x691090u); return;  /* 00aa43d3 JMP 0x691090 */
}
void fn_00aa43e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa43e4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa43e4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa43e7u, 5u, 0xffbecd6ae9ull, 0x0ull);
    c->eip = 0xaa43e7u; recomp_jump(c, 0x691156u); return;  /* 00aa43e7 JMP 0x691156 */
}
void fn_00aa43f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa43f8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa43f8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa43fbu, 5u, 0xffbecc90e9ull, 0x0ull);
    c->eip = 0xaa43fbu; recomp_jump(c, 0x691090u); return;  /* 00aa43fb JMP 0x691090 */
}
void fn_00aa440c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa440cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa440c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa440fu, 5u, 0xffbecd42e9ull, 0x0ull);
    c->eip = 0xaa440fu; recomp_jump(c, 0x691156u); return;  /* 00aa440f JMP 0x691156 */
}
void fn_00aa4420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4420u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4420 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4423u, 5u, 0xffbecc68e9ull, 0x0ull);
    c->eip = 0xaa4423u; recomp_jump(c, 0x691090u); return;  /* 00aa4423 JMP 0x691090 */
}
void fn_00aa4434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4434u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4434 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4437u, 5u, 0xffbecd1ae9ull, 0x0ull);
    c->eip = 0xaa4437u; recomp_jump(c, 0x691156u); return;  /* 00aa4437 JMP 0x691156 */
}
void fn_00aa4448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4448u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4448 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa444bu, 5u, 0xffc05219e9ull, 0x0ull);
    c->eip = 0xaa444bu; recomp_jump(c, 0x6a9669u); return;  /* 00aa444b JMP 0x6a9669 */
}
void fn_00aa445c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa445cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa445c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa445fu, 5u, 0xffbecc2ce9ull, 0x0ull);
    c->eip = 0xaa445fu; recomp_jump(c, 0x691090u); return;  /* 00aa445f JMP 0x691090 */
}
void fn_00aa4470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4470u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4470 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4473u, 5u, 0xffbeccdee9ull, 0x0ull);
    c->eip = 0xaa4473u; recomp_jump(c, 0x691156u); return;  /* 00aa4473 JMP 0x691156 */
}
void fn_00aa4484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4484u, 6u, 0xffffeb588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffeb58u);  /* 00aa4484 LEA ECX,dword ptr [EBP + -0x14a8] */
    s3_instruction(c, 0x00aa448au, 5u, 0xffbf43cfe9ull, 0x0ull);
    c->eip = 0xaa448au; recomp_jump(c, 0x69885eu); return;  /* 00aa448a JMP 0x69885e */
}
void fn_00aa449c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa449cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa449c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa449fu, 5u, 0xffbecbece9ull, 0x0ull);
    c->eip = 0xaa449fu; recomp_jump(c, 0x691090u); return;  /* 00aa449f JMP 0x691090 */
}
void fn_00aa44b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa44b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa44b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa44b3u, 5u, 0xffbecc9ee9ull, 0x0ull);
    c->eip = 0xaa44b3u; recomp_jump(c, 0x691156u); return;  /* 00aa44b3 JMP 0x691156 */
}
void fn_00aa44c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa44c4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa44c4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa44c7u, 5u, 0xffbecbc4e9ull, 0x0ull);
    c->eip = 0xaa44c7u; recomp_jump(c, 0x691090u); return;  /* 00aa44c7 JMP 0x691090 */
}
void fn_00aa44d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa44d8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa44d8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa44dbu, 5u, 0xffbecc76e9ull, 0x0ull);
    c->eip = 0xaa44dbu; recomp_jump(c, 0x691156u); return;  /* 00aa44db JMP 0x691156 */
}
void fn_00aa44ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa44ecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa44ec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa44efu, 5u, 0xffbecb9ce9ull, 0x0ull);
    c->eip = 0xaa44efu; recomp_jump(c, 0x691090u); return;  /* 00aa44ef JMP 0x691090 */
}
void fn_00aa4500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4500u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4500 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4503u, 5u, 0xffbecc4ee9ull, 0x0ull);
    c->eip = 0xaa4503u; recomp_jump(c, 0x691156u); return;  /* 00aa4503 JMP 0x691156 */
}
void fn_00aa4514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4514u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4514 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4517u, 5u, 0xffc0514de9ull, 0x0ull);
    c->eip = 0xaa4517u; recomp_jump(c, 0x6a9669u); return;  /* 00aa4517 JMP 0x6a9669 */
}
void fn_00aa4528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4528u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4528 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa452bu, 5u, 0xffc05139e9ull, 0x0ull);
    c->eip = 0xaa452bu; recomp_jump(c, 0x6a9669u); return;  /* 00aa452b JMP 0x6a9669 */
}
void fn_00aa4530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4530u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4530 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4533u, 3u, 0x50c183ull, 0x0ull);
    {   /* 00aa4533 ADD ECX,0x50 */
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
    s3_instruction(c, 0x00aa4536u, 5u, 0xffc1f26fe9ull, 0x0ull);
    c->eip = 0xaa4536u; recomp_jump(c, 0x6c37aau); return;  /* 00aa4536 JMP 0x6c37aa */
}
void fn_00aa4548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4548u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4548 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa454bu, 5u, 0xffc05119e9ull, 0x0ull);
    c->eip = 0xaa454bu; recomp_jump(c, 0x6a9669u); return;  /* 00aa454b JMP 0x6a9669 */
}
void fn_00aa4550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4550u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4550 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4553u, 3u, 0x50c183ull, 0x0ull);
    {   /* 00aa4553 ADD ECX,0x50 */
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
    s3_instruction(c, 0x00aa4556u, 5u, 0xffc1f24fe9ull, 0x0ull);
    c->eip = 0xaa4556u; recomp_jump(c, 0x6c37aau); return;  /* 00aa4556 JMP 0x6c37aa */
}
void fn_00aa4568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4568u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4568 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa456bu, 5u, 0xffbecb20e9ull, 0x0ull);
    c->eip = 0xaa456bu; recomp_jump(c, 0x691090u); return;  /* 00aa456b JMP 0x691090 */
}
void fn_00aa457c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa457cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa457c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa457fu, 5u, 0xffbecbd2e9ull, 0x0ull);
    c->eip = 0xaa457fu; recomp_jump(c, 0x691156u); return;  /* 00aa457f JMP 0x691156 */
}
void fn_00aa4590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4590u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4590 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4593u, 5u, 0xffc050d1e9ull, 0x0ull);
    c->eip = 0xaa4593u; recomp_jump(c, 0x6a9669u); return;  /* 00aa4593 JMP 0x6a9669 */
}
void fn_00aa4598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4598u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4598 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa459bu, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00aa459b ADD ECX,0x1c */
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
    s3_instruction(c, 0x00aa459eu, 5u, 0xffc20403e9ull, 0x0ull);
    c->eip = 0xaa459eu; recomp_jump(c, 0x6c49a6u); return;  /* 00aa459e JMP 0x6c49a6 */
}
void fn_00aa45a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa45a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa45a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa45a6u, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aa45a6 ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aa45a9u, 5u, 0xffc2041be9ull, 0x0ull);
    c->eip = 0xaa45a9u; recomp_jump(c, 0x6c49c9u); return;  /* 00aa45a9 JMP 0x6c49c9 */
}
void fn_00aa45b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa45b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa45b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa45bbu, 5u, 0xffc050a9e9ull, 0x0ull);
    c->eip = 0xaa45bbu; recomp_jump(c, 0x6a9669u); return;  /* 00aa45bb JMP 0x6a9669 */
}
void fn_00aa45c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa45c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa45c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa45c3u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00aa45c3 ADD ECX,0x1c */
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
    s3_instruction(c, 0x00aa45c6u, 5u, 0xffc203dbe9ull, 0x0ull);
    c->eip = 0xaa45c6u; recomp_jump(c, 0x6c49a6u); return;  /* 00aa45c6 JMP 0x6c49a6 */
}
void fn_00aa45cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa45cbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa45cb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa45ceu, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aa45ce ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aa45d1u, 5u, 0xffc203f3e9ull, 0x0ull);
    c->eip = 0xaa45d1u; recomp_jump(c, 0x6c49c9u); return;  /* 00aa45d1 JMP 0x6c49c9 */
}
void fn_00aa45e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa45e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa45e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa45e3u, 5u, 0xffbecaa8e9ull, 0x0ull);
    c->eip = 0xaa45e3u; recomp_jump(c, 0x691090u); return;  /* 00aa45e3 JMP 0x691090 */
}
void fn_00aa45f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa45f4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa45f4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa45f7u, 5u, 0xffbecb5ae9ull, 0x0ull);
    c->eip = 0xaa45f7u; recomp_jump(c, 0x691156u); return;  /* 00aa45f7 JMP 0x691156 */
}
void fn_00aa4608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4608u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4608 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa460bu, 5u, 0xffbf50d2e9ull, 0x0ull);
    c->eip = 0xaa460bu; recomp_jump(c, 0x6996e2u); return;  /* 00aa460b JMP 0x6996e2 */
}
void fn_00aa461c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa461cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa461c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa461fu, 5u, 0xffbeca6ce9ull, 0x0ull);
    c->eip = 0xaa461fu; recomp_jump(c, 0x691090u); return;  /* 00aa461f JMP 0x691090 */
}
void fn_00aa4630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4630u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4630 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4633u, 5u, 0xffbecb1ee9ull, 0x0ull);
    c->eip = 0xaa4633u; recomp_jump(c, 0x691156u); return;  /* 00aa4633 JMP 0x691156 */
}
void fn_00aa4644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4644u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4644 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4647u, 5u, 0xffc0501de9ull, 0x0ull);
    c->eip = 0xaa4647u; recomp_jump(c, 0x6a9669u); return;  /* 00aa4647 JMP 0x6a9669 */
}
void fn_00aa464c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa464cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa464c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa464fu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00aa464f ADD ECX,0x10 */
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
    s3_instruction(c, 0x00aa4652u, 5u, 0xffc1f153e9ull, 0x0ull);
    c->eip = 0xaa4652u; recomp_jump(c, 0x6c37aau); return;  /* 00aa4652 JMP 0x6c37aa */
}
void fn_00aa4664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4664u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4664 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4667u, 5u, 0xffc04ffde9ull, 0x0ull);
    c->eip = 0xaa4667u; recomp_jump(c, 0x6a9669u); return;  /* 00aa4667 JMP 0x6a9669 */
}
void fn_00aa466c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa466cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa466c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa466fu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00aa466f ADD ECX,0x10 */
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
    s3_instruction(c, 0x00aa4672u, 5u, 0xffc1f133e9ull, 0x0ull);
    c->eip = 0xaa4672u; recomp_jump(c, 0x6c37aau); return;  /* 00aa4672 JMP 0x6c37aa */
}
void fn_00aa4684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4684u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4684 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4687u, 5u, 0xffc04fdde9ull, 0x0ull);
    c->eip = 0xaa4687u; recomp_jump(c, 0x6a9669u); return;  /* 00aa4687 JMP 0x6a9669 */
}
void fn_00aa4698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4698u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4698 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa469bu, 5u, 0xffbec9f0e9ull, 0x0ull);
    c->eip = 0xaa469bu; recomp_jump(c, 0x691090u); return;  /* 00aa469b JMP 0x691090 */
}
void fn_00aa46ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa46acu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa46ac LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa46afu, 5u, 0xffbecaa2e9ull, 0x0ull);
    c->eip = 0xaa46afu; recomp_jump(c, 0x691156u); return;  /* 00aa46af JMP 0x691156 */
}
void fn_00aa46c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa46c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa46c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa46c3u, 5u, 0xffc04fa1e9ull, 0x0ull);
    c->eip = 0xaa46c3u; recomp_jump(c, 0x6a9669u); return;  /* 00aa46c3 JMP 0x6a9669 */
}
void fn_00aa46d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa46d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa46d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa46d7u, 5u, 0xffc04f8de9ull, 0x0ull);
    c->eip = 0xaa46d7u; recomp_jump(c, 0x6a9669u); return;  /* 00aa46d7 JMP 0x6a9669 */
}
void fn_00aa46dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa46dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa46dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa46dfu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aa46df ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aa46e2u, 5u, 0xffc20374e9ull, 0x0ull);
    c->eip = 0xaa46e2u; recomp_jump(c, 0x6c4a5bu); return;  /* 00aa46e2 JMP 0x6c4a5b */
}
void fn_00aa46f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa46f4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa46f4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa46f7u, 5u, 0xffbec994e9ull, 0x0ull);
    c->eip = 0xaa46f7u; recomp_jump(c, 0x691090u); return;  /* 00aa46f7 JMP 0x691090 */
}
void fn_00aa4708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4708u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4708 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa470bu, 5u, 0xffbeca46e9ull, 0x0ull);
    c->eip = 0xaa470bu; recomp_jump(c, 0x691156u); return;  /* 00aa470b JMP 0x691156 */
}
void fn_00aa471c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa471cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa471c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa471fu, 5u, 0xffbf56c6e9ull, 0x0ull);
    c->eip = 0xaa471fu; recomp_jump(c, 0x699deau); return;  /* 00aa471f JMP 0x699dea */
}
void fn_00aa4730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4730u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4730 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4733u, 5u, 0xffc04f31e9ull, 0x0ull);
    c->eip = 0xaa4733u; recomp_jump(c, 0x6a9669u); return;  /* 00aa4733 JMP 0x6a9669 */
}
void fn_00aa4738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4738u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4738 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa473bu, 3u, 0x14c183ull, 0x0ull);
    {   /* 00aa473b ADD ECX,0x14 */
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
    s3_instruction(c, 0x00aa473eu, 5u, 0xffc1f067e9ull, 0x0ull);
    c->eip = 0xaa473eu; recomp_jump(c, 0x6c37aau); return;  /* 00aa473e JMP 0x6c37aa */
}
void fn_00aa4743(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4743u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4743 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4746u, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aa4746 ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aa4749u, 5u, 0xffc20536e9ull, 0x0ull);
    c->eip = 0xaa4749u; recomp_jump(c, 0x6c4c84u); return;  /* 00aa4749 JMP 0x6c4c84 */
}
void fn_00aa4758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4758u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4758 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa475bu, 5u, 0xffc04f09e9ull, 0x0ull);
    c->eip = 0xaa475bu; recomp_jump(c, 0x6a9669u); return;  /* 00aa475b JMP 0x6a9669 */
}
void fn_00aa4760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4760u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4760 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4763u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00aa4763 ADD ECX,0x14 */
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
    s3_instruction(c, 0x00aa4766u, 5u, 0xffc1f03fe9ull, 0x0ull);
    c->eip = 0xaa4766u; recomp_jump(c, 0x6c37aau); return;  /* 00aa4766 JMP 0x6c37aa */
}
void fn_00aa476b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa476bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa476b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa476eu, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aa476e ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aa4771u, 5u, 0xffc2050ee9ull, 0x0ull);
    c->eip = 0xaa4771u; recomp_jump(c, 0x6c4c84u); return;  /* 00aa4771 JMP 0x6c4c84 */
}
void fn_00aa4780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4780u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4780 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4783u, 5u, 0xffc04ee1e9ull, 0x0ull);
    c->eip = 0xaa4783u; recomp_jump(c, 0x6a9669u); return;  /* 00aa4783 JMP 0x6a9669 */
}
void fn_00aa4788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4788u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4788 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa478bu, 3u, 0x14c183ull, 0x0ull);
    {   /* 00aa478b ADD ECX,0x14 */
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
    s3_instruction(c, 0x00aa478eu, 5u, 0xffc1f017e9ull, 0x0ull);
    c->eip = 0xaa478eu; recomp_jump(c, 0x6c37aau); return;  /* 00aa478e JMP 0x6c37aa */
}
void fn_00aa47a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa47a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa47a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa47a3u, 5u, 0xffbec8e8e9ull, 0x0ull);
    c->eip = 0xaa47a3u; recomp_jump(c, 0x691090u); return;  /* 00aa47a3 JMP 0x691090 */
}
void fn_00aa47b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa47b4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa47b4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa47b7u, 5u, 0xffbec99ae9ull, 0x0ull);
    c->eip = 0xaa47b7u; recomp_jump(c, 0x691156u); return;  /* 00aa47b7 JMP 0x691156 */
}
void fn_00aa47c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa47c8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa47c8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa47cbu, 5u, 0xffbec8c0e9ull, 0x0ull);
    c->eip = 0xaa47cbu; recomp_jump(c, 0x691090u); return;  /* 00aa47cb JMP 0x691090 */
}
void fn_00aa47dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa47dcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa47dc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa47dfu, 5u, 0xffbec972e9ull, 0x0ull);
    c->eip = 0xaa47dfu; recomp_jump(c, 0x691156u); return;  /* 00aa47df JMP 0x691156 */
}
void fn_00aa47f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa47f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa47f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa47f3u, 5u, 0xffbec898e9ull, 0x0ull);
    c->eip = 0xaa47f3u; recomp_jump(c, 0x691090u); return;  /* 00aa47f3 JMP 0x691090 */
}
void fn_00aa4804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4804u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4804 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4807u, 5u, 0xffbec94ae9ull, 0x0ull);
    c->eip = 0xaa4807u; recomp_jump(c, 0x691156u); return;  /* 00aa4807 JMP 0x691156 */
}
void fn_00aa4818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4818u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4818 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa481bu, 5u, 0xffbec870e9ull, 0x0ull);
    c->eip = 0xaa481bu; recomp_jump(c, 0x691090u); return;  /* 00aa481b JMP 0x691090 */
}
void fn_00aa482c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa482cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa482c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa482fu, 5u, 0xffbec922e9ull, 0x0ull);
    c->eip = 0xaa482fu; recomp_jump(c, 0x691156u); return;  /* 00aa482f JMP 0x691156 */
}
void fn_00aa4840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4840u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4840 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4843u, 5u, 0xffbec848e9ull, 0x0ull);
    c->eip = 0xaa4843u; recomp_jump(c, 0x691090u); return;  /* 00aa4843 JMP 0x691090 */
}
void fn_00aa4854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4854u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4854 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4857u, 5u, 0xffbec8fae9ull, 0x0ull);
    c->eip = 0xaa4857u; recomp_jump(c, 0x691156u); return;  /* 00aa4857 JMP 0x691156 */
}
void fn_00aa4868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4868u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4868 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa486bu, 5u, 0xffbec820e9ull, 0x0ull);
    c->eip = 0xaa486bu; recomp_jump(c, 0x691090u); return;  /* 00aa486b JMP 0x691090 */
}
void fn_00aa487c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa487cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa487c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa487fu, 5u, 0xffbec8d2e9ull, 0x0ull);
    c->eip = 0xaa487fu; recomp_jump(c, 0x691156u); return;  /* 00aa487f JMP 0x691156 */
}
void fn_00aa4890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4890u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4890 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4893u, 5u, 0xffbec7f8e9ull, 0x0ull);
    c->eip = 0xaa4893u; recomp_jump(c, 0x691090u); return;  /* 00aa4893 JMP 0x691090 */
}
void fn_00aa48a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa48a4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa48a4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa48a7u, 5u, 0xffbec8aae9ull, 0x0ull);
    c->eip = 0xaa48a7u; recomp_jump(c, 0x691156u); return;  /* 00aa48a7 JMP 0x691156 */
}
void fn_00aa48b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa48b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa48b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa48bbu, 5u, 0xffbf62d7e9ull, 0x0ull);
    c->eip = 0xaa48bbu; recomp_jump(c, 0x69ab97u); return;  /* 00aa48bb JMP 0x69ab97 */
}
void fn_00aa48c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa48c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa48c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa48c3u, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aa48c3 ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aa48c6u, 5u, 0xffbf3aeee9ull, 0x0ull);
    c->eip = 0xaa48c6u; recomp_jump(c, 0x6983b9u); return;  /* 00aa48c6 JMP 0x6983b9 */
}
void fn_00aa48d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa48d8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa48d8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa48dbu, 5u, 0xffbec7b0e9ull, 0x0ull);
    c->eip = 0xaa48dbu; recomp_jump(c, 0x691090u); return;  /* 00aa48db JMP 0x691090 */
}
void fn_00aa48ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa48ecu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa48ec LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa48efu, 5u, 0xffbec862e9ull, 0x0ull);
    c->eip = 0xaa48efu; recomp_jump(c, 0x691156u); return;  /* 00aa48ef JMP 0x691156 */
}
void fn_00aa4900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4900u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4900 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4903u, 5u, 0xffbf628fe9ull, 0x0ull);
    c->eip = 0xaa4903u; recomp_jump(c, 0x69ab97u); return;  /* 00aa4903 JMP 0x69ab97 */
}
void fn_00aa4908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4908u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4908 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa490bu, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aa490b ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aa490eu, 5u, 0xffbf3890e9ull, 0x0ull);
    c->eip = 0xaa490eu; recomp_jump(c, 0x6981a3u); return;  /* 00aa490e JMP 0x6981a3 */
}
void fn_00aa4920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4920u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4920 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4923u, 5u, 0xffbec768e9ull, 0x0ull);
    c->eip = 0xaa4923u; recomp_jump(c, 0x691090u); return;  /* 00aa4923 JMP 0x691090 */
}
void fn_00aa4934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4934u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4934 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4937u, 5u, 0xffbec81ae9ull, 0x0ull);
    c->eip = 0xaa4937u; recomp_jump(c, 0x691156u); return;  /* 00aa4937 JMP 0x691156 */
}
void fn_00aa4948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4948u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4948 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa494bu, 5u, 0xffbf6247e9ull, 0x0ull);
    c->eip = 0xaa494bu; recomp_jump(c, 0x69ab97u); return;  /* 00aa494b JMP 0x69ab97 */
}
void fn_00aa4950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4950u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4950 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4953u, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aa4953 ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aa4956u, 5u, 0xffbf3848e9ull, 0x0ull);
    c->eip = 0xaa4956u; recomp_jump(c, 0x6981a3u); return;  /* 00aa4956 JMP 0x6981a3 */
}
void fn_00aa4968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4968u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4968 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa496bu, 5u, 0xffbec720e9ull, 0x0ull);
    c->eip = 0xaa496bu; recomp_jump(c, 0x691090u); return;  /* 00aa496b JMP 0x691090 */
}
void fn_00aa497c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa497cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa497c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa497fu, 5u, 0xffbec7d2e9ull, 0x0ull);
    c->eip = 0xaa497fu; recomp_jump(c, 0x691156u); return;  /* 00aa497f JMP 0x691156 */
}
void fn_00aa4990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4990u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4990 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4993u, 5u, 0xffbf61ffe9ull, 0x0ull);
    c->eip = 0xaa4993u; recomp_jump(c, 0x69ab97u); return;  /* 00aa4993 JMP 0x69ab97 */
}
void fn_00aa4998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4998u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4998 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa499bu, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aa499b ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aa499eu, 5u, 0xffbeecece9ull, 0x0ull);
    c->eip = 0xaa499eu; recomp_jump(c, 0x69368fu); return;  /* 00aa499e JMP 0x69368f */
}
void fn_00aa49b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa49b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa49b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa49b3u, 5u, 0xffbf61dfe9ull, 0x0ull);
    c->eip = 0xaa49b3u; recomp_jump(c, 0x69ab97u); return;  /* 00aa49b3 JMP 0x69ab97 */
}
void fn_00aa49b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa49b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa49b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa49bbu, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aa49bb ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aa49beu, 5u, 0xffbeeccce9ull, 0x0ull);
    c->eip = 0xaa49beu; recomp_jump(c, 0x69368fu); return;  /* 00aa49be JMP 0x69368f */
}
void fn_00aa49c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa49c3u, 6u, 0xfffff5788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff578u);  /* 00aa49c3 LEA ECX,dword ptr [EBP + -0xa88] */
    s3_instruction(c, 0x00aa49c9u, 5u, 0xffbeecc1e9ull, 0x0ull);
    c->eip = 0xaa49c9u; recomp_jump(c, 0x69368fu); return;  /* 00aa49c9 JMP 0x69368f */
}
void fn_00aa49d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa49d8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa49d8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa49dbu, 5u, 0xffbec6b0e9ull, 0x0ull);
    c->eip = 0xaa49dbu; recomp_jump(c, 0x691090u); return;  /* 00aa49db JMP 0x691090 */
}
void fn_00aa49ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa49ecu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa49ec LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa49efu, 5u, 0xffbec762e9ull, 0x0ull);
    c->eip = 0xaa49efu; recomp_jump(c, 0x691156u); return;  /* 00aa49ef JMP 0x691156 */
}
void fn_00aa4a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4a00u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4a00 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4a03u, 5u, 0xffbec688e9ull, 0x0ull);
    c->eip = 0xaa4a03u; recomp_jump(c, 0x691090u); return;  /* 00aa4a03 JMP 0x691090 */
}
void fn_00aa4a14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4a14u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4a14 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4a17u, 5u, 0xffbec73ae9ull, 0x0ull);
    c->eip = 0xaa4a17u; recomp_jump(c, 0x691156u); return;  /* 00aa4a17 JMP 0x691156 */
}
void fn_00aa4a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4a28u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4a28 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4a2bu, 5u, 0xffbec660e9ull, 0x0ull);
    c->eip = 0xaa4a2bu; recomp_jump(c, 0x691090u); return;  /* 00aa4a2b JMP 0x691090 */
}
void fn_00aa4a3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4a3cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4a3c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4a3fu, 5u, 0xffbec712e9ull, 0x0ull);
    c->eip = 0xaa4a3fu; recomp_jump(c, 0x691156u); return;  /* 00aa4a3f JMP 0x691156 */
}
void fn_00aa4a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4a50u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4a50 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4a53u, 5u, 0xffbec638e9ull, 0x0ull);
    c->eip = 0xaa4a53u; recomp_jump(c, 0x691090u); return;  /* 00aa4a53 JMP 0x691090 */
}
void fn_00aa4a64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4a64u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4a64 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4a67u, 5u, 0xffbec6eae9ull, 0x0ull);
    c->eip = 0xaa4a67u; recomp_jump(c, 0x691156u); return;  /* 00aa4a67 JMP 0x691156 */
}
void fn_00aa4a78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4a78u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4a78 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4a7bu, 5u, 0xffbf6117e9ull, 0x0ull);
    c->eip = 0xaa4a7bu; recomp_jump(c, 0x69ab97u); return;  /* 00aa4a7b JMP 0x69ab97 */
}
void fn_00aa4a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4a80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4a80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4a83u, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aa4a83 ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aa4a86u, 5u, 0xffbedc2be9ull, 0x0ull);
    c->eip = 0xaa4a86u; recomp_jump(c, 0x6926b6u); return;  /* 00aa4a86 JMP 0x6926b6 */
}
void fn_00aa4a98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4a98u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4a98 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4a9bu, 5u, 0xffbec5f0e9ull, 0x0ull);
    c->eip = 0xaa4a9bu; recomp_jump(c, 0x691090u); return;  /* 00aa4a9b JMP 0x691090 */
}
void fn_00aa4aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4aacu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4aac LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4aafu, 5u, 0xffbec6a2e9ull, 0x0ull);
    c->eip = 0xaa4aafu; recomp_jump(c, 0x691156u); return;  /* 00aa4aaf JMP 0x691156 */
}
void fn_00aa4ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4ac0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4ac0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4ac3u, 5u, 0xffbf60cfe9ull, 0x0ull);
    c->eip = 0xaa4ac3u; recomp_jump(c, 0x69ab97u); return;  /* 00aa4ac3 JMP 0x69ab97 */
}
void fn_00aa4ac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4ac8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa4ac8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa4acbu, 5u, 0xffc04b99e9ull, 0x0ull);
    c->eip = 0xaa4acbu; recomp_jump(c, 0x6a9669u); return;  /* 00aa4acb JMP 0x6a9669 */
}
void fn_00aa4adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4adcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4adc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4adfu, 5u, 0xffbf60b3e9ull, 0x0ull);
    c->eip = 0xaa4adfu; recomp_jump(c, 0x69ab97u); return;  /* 00aa4adf JMP 0x69ab97 */
}
void fn_00aa4ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4ae4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4ae4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4ae7u, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aa4ae7 ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aa4aeau, 5u, 0xffbf184be9ull, 0x0ull);
    c->eip = 0xaa4aeau; recomp_jump(c, 0x69633au); return;  /* 00aa4aea JMP 0x69633a */
}
void fn_00aa4afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4afcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4afc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4affu, 5u, 0xffbf6093e9ull, 0x0ull);
    c->eip = 0xaa4affu; recomp_jump(c, 0x69ab97u); return;  /* 00aa4aff JMP 0x69ab97 */
}
void fn_00aa4b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4b04u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4b04 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4b07u, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aa4b07 ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aa4b0au, 5u, 0xffbf182be9ull, 0x0ull);
    c->eip = 0xaa4b0au; recomp_jump(c, 0x69633au); return;  /* 00aa4b0a JMP 0x69633a */
}
void fn_00aa4b1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4b1cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4b1c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4b1fu, 5u, 0xffbec56ce9ull, 0x0ull);
    c->eip = 0xaa4b1fu; recomp_jump(c, 0x691090u); return;  /* 00aa4b1f JMP 0x691090 */
}
void fn_00aa4b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4b30u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4b30 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4b33u, 5u, 0xffbec61ee9ull, 0x0ull);
    c->eip = 0xaa4b33u; recomp_jump(c, 0x691156u); return;  /* 00aa4b33 JMP 0x691156 */
}
void fn_00aa4b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4b44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4b44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4b47u, 5u, 0xffbf604be9ull, 0x0ull);
    c->eip = 0xaa4b47u; recomp_jump(c, 0x69ab97u); return;  /* 00aa4b47 JMP 0x69ab97 */
}
void fn_00aa4b4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4b4cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa4b4c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa4b4fu, 5u, 0xffc04b15e9ull, 0x0ull);
    c->eip = 0xaa4b4fu; recomp_jump(c, 0x6a9669u); return;  /* 00aa4b4f JMP 0x6a9669 */
}
void fn_00aa4b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4b60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4b60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4b63u, 5u, 0xffbf602fe9ull, 0x0ull);
    c->eip = 0xaa4b63u; recomp_jump(c, 0x69ab97u); return;  /* 00aa4b63 JMP 0x69ab97 */
}
void fn_00aa4b68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4b68u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4b68 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4b6bu, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aa4b6b ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aa4b6eu, 5u, 0xffbf1434e9ull, 0x0ull);
    c->eip = 0xaa4b6eu; recomp_jump(c, 0x695fa7u); return;  /* 00aa4b6e JMP 0x695fa7 */
}
void fn_00aa4b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4b80u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4b80 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4b83u, 5u, 0xffbec508e9ull, 0x0ull);
    c->eip = 0xaa4b83u; recomp_jump(c, 0x691090u); return;  /* 00aa4b83 JMP 0x691090 */
}
void fn_00aa4b94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4b94u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4b94 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4b97u, 5u, 0xffbec5bae9ull, 0x0ull);
    c->eip = 0xaa4b97u; recomp_jump(c, 0x691156u); return;  /* 00aa4b97 JMP 0x691156 */
}
void fn_00aa4ba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4ba8u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00aa4ba8 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00aa4babu, 5u, 0xffbf0058e9ull, 0x0ull);
    c->eip = 0xaa4babu; recomp_jump(c, 0x694c08u); return;  /* 00aa4bab JMP 0x694c08 */
}
void fn_00aa4bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4bb0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4bb0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4bb3u, 5u, 0xffbf5fdfe9ull, 0x0ull);
    c->eip = 0xaa4bb3u; recomp_jump(c, 0x69ab97u); return;  /* 00aa4bb3 JMP 0x69ab97 */
}
void fn_00aa4bb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4bb8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4bb8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4bbbu, 3u, 0x34c183ull, 0x0ull);
    {   /* 00aa4bbb ADD ECX,0x34 */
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
    s3_instruction(c, 0x00aa4bbeu, 5u, 0xffbf0045e9ull, 0x0ull);
    c->eip = 0xaa4bbeu; recomp_jump(c, 0x694c08u); return;  /* 00aa4bbe JMP 0x694c08 */
}
void fn_00aa4bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4bd0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4bd0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4bd3u, 5u, 0xffbec4b8e9ull, 0x0ull);
    c->eip = 0xaa4bd3u; recomp_jump(c, 0x691090u); return;  /* 00aa4bd3 JMP 0x691090 */
}
void fn_00aa4be4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4be4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4be4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4be7u, 5u, 0xffbec56ae9ull, 0x0ull);
    c->eip = 0xaa4be7u; recomp_jump(c, 0x691156u); return;  /* 00aa4be7 JMP 0x691156 */
}
void fn_00aa4bf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4bf8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4bf8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4bfbu, 5u, 0xffbf5f97e9ull, 0x0ull);
    c->eip = 0xaa4bfbu; recomp_jump(c, 0x69ab97u); return;  /* 00aa4bfb JMP 0x69ab97 */
}
void fn_00aa4c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4c00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4c00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4c03u, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aa4c03 ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aa4c06u, 5u, 0xffbf4167e9ull, 0x0ull);
    c->eip = 0xaa4c06u; recomp_jump(c, 0x698d72u); return;  /* 00aa4c06 JMP 0x698d72 */
}
void fn_00aa4c18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4c18u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4c18 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4c1bu, 5u, 0xffbec470e9ull, 0x0ull);
    c->eip = 0xaa4c1bu; recomp_jump(c, 0x691090u); return;  /* 00aa4c1b JMP 0x691090 */
}
void fn_00aa4c2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4c2cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4c2c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4c2fu, 5u, 0xffbec522e9ull, 0x0ull);
    c->eip = 0xaa4c2fu; recomp_jump(c, 0x691156u); return;  /* 00aa4c2f JMP 0x691156 */
}
void fn_00aa4c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4c40u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4c40 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4c43u, 5u, 0xffbec448e9ull, 0x0ull);
    c->eip = 0xaa4c43u; recomp_jump(c, 0x691090u); return;  /* 00aa4c43 JMP 0x691090 */
}
void fn_00aa4c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4c54u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4c54 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4c57u, 5u, 0xffbec4fae9ull, 0x0ull);
    c->eip = 0xaa4c57u; recomp_jump(c, 0x691156u); return;  /* 00aa4c57 JMP 0x691156 */
}
void fn_00aa4c68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4c68u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4c68 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4c6bu, 5u, 0xffbf5f27e9ull, 0x0ull);
    c->eip = 0xaa4c6bu; recomp_jump(c, 0x69ab97u); return;  /* 00aa4c6b JMP 0x69ab97 */
}
void fn_00aa4c70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4c70u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa4c70 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa4c73u, 5u, 0xffc049f1e9ull, 0x0ull);
    c->eip = 0xaa4c73u; recomp_jump(c, 0x6a9669u); return;  /* 00aa4c73 JMP 0x6a9669 */
}
void fn_00aa4c78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4c78u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa4c78 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa4c7bu, 6u, 0x62cc181ull, 0x0ull);
    {   /* 00aa4c7b ADD ECX,0x62c */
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
    s3_instruction(c, 0x00aa4c81u, 5u, 0xffbee7ece9ull, 0x0ull);
    c->eip = 0xaa4c81u; recomp_jump(c, 0x693472u); return;  /* 00aa4c81 JMP 0x693472 */
}
void fn_00aa4c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4c90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4c90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4c93u, 5u, 0xffbf5effe9ull, 0x0ull);
    c->eip = 0xaa4c93u; recomp_jump(c, 0x69ab97u); return;  /* 00aa4c93 JMP 0x69ab97 */
}
void fn_00aa4c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4c98u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4c98 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4c9bu, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aa4c9b ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aa4c9eu, 5u, 0xffbef2a8e9ull, 0x0ull);
    c->eip = 0xaa4c9eu; recomp_jump(c, 0x693f4bu); return;  /* 00aa4c9e JMP 0x693f4b */
}
void fn_00aa4cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4cb0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4cb0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4cb3u, 5u, 0xffbec3d8e9ull, 0x0ull);
    c->eip = 0xaa4cb3u; recomp_jump(c, 0x691090u); return;  /* 00aa4cb3 JMP 0x691090 */
}
void fn_00aa4cc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4cc4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4cc4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4cc7u, 5u, 0xffbec48ae9ull, 0x0ull);
    c->eip = 0xaa4cc7u; recomp_jump(c, 0x691156u); return;  /* 00aa4cc7 JMP 0x691156 */
}
void fn_00aa4cd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4cd8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4cd8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4cdbu, 5u, 0xffbec3b0e9ull, 0x0ull);
    c->eip = 0xaa4cdbu; recomp_jump(c, 0x691090u); return;  /* 00aa4cdb JMP 0x691090 */
}
void fn_00aa4cec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4cecu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4cec LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4cefu, 5u, 0xffbec462e9ull, 0x0ull);
    c->eip = 0xaa4cefu; recomp_jump(c, 0x691156u); return;  /* 00aa4cef JMP 0x691156 */
}
void fn_00aa4d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4d00u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4d00 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4d03u, 5u, 0xffbec388e9ull, 0x0ull);
    c->eip = 0xaa4d03u; recomp_jump(c, 0x691090u); return;  /* 00aa4d03 JMP 0x691090 */
}
void fn_00aa4d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4d14u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4d14 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4d17u, 5u, 0xffbec43ae9ull, 0x0ull);
    c->eip = 0xaa4d17u; recomp_jump(c, 0x691156u); return;  /* 00aa4d17 JMP 0x691156 */
}
void fn_00aa4d28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4d28u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4d28 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4d2bu, 5u, 0xffbf5e67e9ull, 0x0ull);
    c->eip = 0xaa4d2bu; recomp_jump(c, 0x69ab97u); return;  /* 00aa4d2b JMP 0x69ab97 */
}
void fn_00aa4d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4d30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4d30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4d33u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa4d33 ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa4d36u, 5u, 0xffbed02ee9ull, 0x0ull);
    c->eip = 0xaa4d36u; recomp_jump(c, 0x691d69u); return;  /* 00aa4d36 JMP 0x691d69 */
}
void fn_00aa4d3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4d3bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4d3b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4d3eu, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00aa4d3e ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00aa4d44u, 5u, 0xffbecc26e9ull, 0x0ull);
    c->eip = 0xaa4d44u; recomp_jump(c, 0x69196fu); return;  /* 00aa4d44 JMP 0x69196f */
}
void fn_00aa4d54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4d54u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4d54 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4d57u, 5u, 0xffbec334e9ull, 0x0ull);
    c->eip = 0xaa4d57u; recomp_jump(c, 0x691090u); return;  /* 00aa4d57 JMP 0x691090 */
}
void fn_00aa4d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4d68u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4d68 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4d6bu, 5u, 0xffbec3e6e9ull, 0x0ull);
    c->eip = 0xaa4d6bu; recomp_jump(c, 0x691156u); return;  /* 00aa4d6b JMP 0x691156 */
}
void fn_00aa4d7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4d7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4d7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4d7fu, 5u, 0xffbf5e13e9ull, 0x0ull);
    c->eip = 0xaa4d7fu; recomp_jump(c, 0x69ab97u); return;  /* 00aa4d7f JMP 0x69ab97 */
}
void fn_00aa4d84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4d84u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4d84 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4d87u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00aa4d87 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00aa4d8au, 5u, 0xffbed260e9ull, 0x0ull);
    c->eip = 0xaa4d8au; recomp_jump(c, 0x691fefu); return;  /* 00aa4d8a JMP 0x691fef */
}
void fn_00aa4d9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4d9cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4d9c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4d9fu, 5u, 0xffbec2ece9ull, 0x0ull);
    c->eip = 0xaa4d9fu; recomp_jump(c, 0x691090u); return;  /* 00aa4d9f JMP 0x691090 */
}
void fn_00aa4db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4db0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4db0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4db3u, 5u, 0xffbec39ee9ull, 0x0ull);
    c->eip = 0xaa4db3u; recomp_jump(c, 0x691156u); return;  /* 00aa4db3 JMP 0x691156 */
}
void fn_00aa4dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4dc4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4dc4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4dc7u, 5u, 0xffbf5dcbe9ull, 0x0ull);
    c->eip = 0xaa4dc7u; recomp_jump(c, 0x69ab97u); return;  /* 00aa4dc7 JMP 0x69ab97 */
}
void fn_00aa4dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4dccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4dcc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4dcfu, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aa4dcf ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aa4dd2u, 5u, 0xffbed4e6e9ull, 0x0ull);
    c->eip = 0xaa4dd2u; recomp_jump(c, 0x6922bdu); return;  /* 00aa4dd2 JMP 0x6922bd */
}
void fn_00aa4dd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4dd7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4dd7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4ddau, 6u, 0x614c181ull, 0x0ull);
    {   /* 00aa4dda ADD ECX,0x614 */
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
    s3_instruction(c, 0x00aa4de0u, 5u, 0xffbecb8ae9ull, 0x0ull);
    c->eip = 0xaa4de0u; recomp_jump(c, 0x69196fu); return;  /* 00aa4de0 JMP 0x69196f */
}
void fn_00aa4df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4df0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4df0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4df3u, 5u, 0xffbec298e9ull, 0x0ull);
    c->eip = 0xaa4df3u; recomp_jump(c, 0x691090u); return;  /* 00aa4df3 JMP 0x691090 */
}
void fn_00aa4e04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4e04u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4e04 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4e07u, 5u, 0xffbec34ae9ull, 0x0ull);
    c->eip = 0xaa4e07u; recomp_jump(c, 0x691156u); return;  /* 00aa4e07 JMP 0x691156 */
}
void fn_00aa4e18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4e18u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4e18 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4e1bu, 5u, 0xffbec270e9ull, 0x0ull);
    c->eip = 0xaa4e1bu; recomp_jump(c, 0x691090u); return;  /* 00aa4e1b JMP 0x691090 */
}
void fn_00aa4e2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4e2cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4e2c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4e2fu, 5u, 0xffbec322e9ull, 0x0ull);
    c->eip = 0xaa4e2fu; recomp_jump(c, 0x691156u); return;  /* 00aa4e2f JMP 0x691156 */
}
void fn_00aa4e40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4e40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4e40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4e43u, 5u, 0xffbf5d4fe9ull, 0x0ull);
    c->eip = 0xaa4e43u; recomp_jump(c, 0x69ab97u); return;  /* 00aa4e43 JMP 0x69ab97 */
}
void fn_00aa4e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4e48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4e48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4e4bu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa4e4b ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa4e4eu, 5u, 0xffbf2c36e9ull, 0x0ull);
    c->eip = 0xaa4e4eu; recomp_jump(c, 0x697a89u); return;  /* 00aa4e4e JMP 0x697a89 */
}
void fn_00aa4e53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4e53u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4e53 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4e56u, 6u, 0x620c181ull, 0x0ull);
    {   /* 00aa4e56 ADD ECX,0x620 */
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
    s3_instruction(c, 0x00aa4e5cu, 5u, 0xffbf1fb2e9ull, 0x0ull);
    c->eip = 0xaa4e5cu; recomp_jump(c, 0x696e13u); return;  /* 00aa4e5c JMP 0x696e13 */
}
void fn_00aa4e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4e6cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4e6c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4e6fu, 5u, 0xffbec21ce9ull, 0x0ull);
    c->eip = 0xaa4e6fu; recomp_jump(c, 0x691090u); return;  /* 00aa4e6f JMP 0x691090 */
}
void fn_00aa4e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4e80u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4e80 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4e83u, 5u, 0xffbec2cee9ull, 0x0ull);
    c->eip = 0xaa4e83u; recomp_jump(c, 0x691156u); return;  /* 00aa4e83 JMP 0x691156 */
}
void fn_00aa4e94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4e94u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4e94 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4e97u, 5u, 0xffbf5cfbe9ull, 0x0ull);
    c->eip = 0xaa4e97u; recomp_jump(c, 0x69ab97u); return;  /* 00aa4e97 JMP 0x69ab97 */
}
void fn_00aa4e9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4e9cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa4e9c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa4e9fu, 5u, 0xffc047c5e9ull, 0x0ull);
    c->eip = 0xaa4e9fu; recomp_jump(c, 0x6a9669u); return;  /* 00aa4e9f JMP 0x6a9669 */
}
void fn_00aa4eb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4eb0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4eb0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4eb3u, 5u, 0xffbf5cdfe9ull, 0x0ull);
    c->eip = 0xaa4eb3u; recomp_jump(c, 0x69ab97u); return;  /* 00aa4eb3 JMP 0x69ab97 */
}
void fn_00aa4eb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4eb8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4eb8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4ebbu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa4ebb ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa4ebeu, 5u, 0xffbf263fe9ull, 0x0ull);
    c->eip = 0xaa4ebeu; recomp_jump(c, 0x697502u); return;  /* 00aa4ebe JMP 0x697502 */
}
void fn_00aa4ec3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4ec3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4ec3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4ec6u, 6u, 0x4f8c181ull, 0x0ull);
    {   /* 00aa4ec6 ADD ECX,0x4f8 */
        uint32_t a_ = c->r[1], b_ = 0x4f8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa4eccu, 5u, 0xffbf1f42e9ull, 0x0ull);
    c->eip = 0xaa4eccu; recomp_jump(c, 0x696e13u); return;  /* 00aa4ecc JMP 0x696e13 */
}
void fn_00aa4edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4edcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4edc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4edfu, 5u, 0xffbec1ace9ull, 0x0ull);
    c->eip = 0xaa4edfu; recomp_jump(c, 0x691090u); return;  /* 00aa4edf JMP 0x691090 */
}
void fn_00aa4ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4ef0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4ef0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4ef3u, 5u, 0xffbec25ee9ull, 0x0ull);
    c->eip = 0xaa4ef3u; recomp_jump(c, 0x691156u); return;  /* 00aa4ef3 JMP 0x691156 */
}
void fn_00aa4f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4f04u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4f04 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4f07u, 5u, 0xffbf5c8be9ull, 0x0ull);
    c->eip = 0xaa4f07u; recomp_jump(c, 0x69ab97u); return;  /* 00aa4f07 JMP 0x69ab97 */
}
void fn_00aa4f0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4f0cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4f0c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4f0fu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa4f0f ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa4f12u, 5u, 0xffbf2b72e9ull, 0x0ull);
    c->eip = 0xaa4f12u; recomp_jump(c, 0x697a89u); return;  /* 00aa4f12 JMP 0x697a89 */
}
void fn_00aa4f17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4f17u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4f17 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4f1au, 6u, 0x620c181ull, 0x0ull);
    {   /* 00aa4f1a ADD ECX,0x620 */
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
    s3_instruction(c, 0x00aa4f20u, 5u, 0xffbf1eeee9ull, 0x0ull);
    c->eip = 0xaa4f20u; recomp_jump(c, 0x696e13u); return;  /* 00aa4f20 JMP 0x696e13 */
}
void fn_00aa4f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4f30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4f30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4f33u, 5u, 0xffbec158e9ull, 0x0ull);
    c->eip = 0xaa4f33u; recomp_jump(c, 0x691090u); return;  /* 00aa4f33 JMP 0x691090 */
}
void fn_00aa4f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4f44u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4f44 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4f47u, 5u, 0xffbec20ae9ull, 0x0ull);
    c->eip = 0xaa4f47u; recomp_jump(c, 0x691156u); return;  /* 00aa4f47 JMP 0x691156 */
}
void fn_00aa4f58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4f58u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4f58 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4f5bu, 5u, 0xffbf5c37e9ull, 0x0ull);
    c->eip = 0xaa4f5bu; recomp_jump(c, 0x69ab97u); return;  /* 00aa4f5b JMP 0x69ab97 */
}
void fn_00aa4f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4f60u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa4f60 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa4f63u, 5u, 0xffc04701e9ull, 0x0ull);
    c->eip = 0xaa4f63u; recomp_jump(c, 0x6a9669u); return;  /* 00aa4f63 JMP 0x6a9669 */
}
void fn_00aa4f74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4f74u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4f74 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4f77u, 5u, 0xffbf5c1be9ull, 0x0ull);
    c->eip = 0xaa4f77u; recomp_jump(c, 0x69ab97u); return;  /* 00aa4f77 JMP 0x69ab97 */
}
void fn_00aa4f7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4f7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4f7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4f7fu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa4f7f ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa4f82u, 5u, 0xffbf257be9ull, 0x0ull);
    c->eip = 0xaa4f82u; recomp_jump(c, 0x697502u); return;  /* 00aa4f82 JMP 0x697502 */
}
void fn_00aa4f87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4f87u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4f87 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4f8au, 6u, 0x4f8c181ull, 0x0ull);
    {   /* 00aa4f8a ADD ECX,0x4f8 */
        uint32_t a_ = c->r[1], b_ = 0x4f8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa4f90u, 5u, 0xffbf1e7ee9ull, 0x0ull);
    c->eip = 0xaa4f90u; recomp_jump(c, 0x696e13u); return;  /* 00aa4f90 JMP 0x696e13 */
}
void fn_00aa4fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4fa0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4fa0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4fa3u, 5u, 0xffbec0e8e9ull, 0x0ull);
    c->eip = 0xaa4fa3u; recomp_jump(c, 0x691090u); return;  /* 00aa4fa3 JMP 0x691090 */
}
void fn_00aa4fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4fb4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4fb4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4fb7u, 5u, 0xffbec19ae9ull, 0x0ull);
    c->eip = 0xaa4fb7u; recomp_jump(c, 0x691156u); return;  /* 00aa4fb7 JMP 0x691156 */
}
void fn_00aa4fc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4fc8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa4fc8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa4fcbu, 5u, 0xffbec0c0e9ull, 0x0ull);
    c->eip = 0xaa4fcbu; recomp_jump(c, 0x691090u); return;  /* 00aa4fcb JMP 0x691090 */
}
void fn_00aa4fdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4fdcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa4fdc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa4fdfu, 5u, 0xffbec172e9ull, 0x0ull);
    c->eip = 0xaa4fdfu; recomp_jump(c, 0x691156u); return;  /* 00aa4fdf JMP 0x691156 */
}
void fn_00aa4ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa4ff0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa4ff0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa4ff3u, 5u, 0xffbf5b9fe9ull, 0x0ull);
    c->eip = 0xaa4ff3u; recomp_jump(c, 0x69ab97u); return;  /* 00aa4ff3 JMP 0x69ab97 */
}
void fn_00aa5004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5004u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5004 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5007u, 5u, 0xffbf5b8be9ull, 0x0ull);
    c->eip = 0xaa5007u; recomp_jump(c, 0x69ab97u); return;  /* 00aa5007 JMP 0x69ab97 */
}
void fn_00aa500c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa500cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa500c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa500fu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa500f ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa5012u, 5u, 0xffc1f220e9ull, 0x0ull);
    c->eip = 0xaa5012u; recomp_jump(c, 0x6c4237u); return;  /* 00aa5012 JMP 0x6c4237 */
}
void fn_00aa5017(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5017u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5017 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa501au, 3u, 0x38c183ull, 0x0ull);
    {   /* 00aa501a ADD ECX,0x38 */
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
    s3_instruction(c, 0x00aa501du, 5u, 0xffbf1df1e9ull, 0x0ull);
    c->eip = 0xaa501du; recomp_jump(c, 0x696e13u); return;  /* 00aa501d JMP 0x696e13 */
}
void fn_00aa5022(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5022u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5022 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5025u, 6u, 0x278c181ull, 0x0ull);
    {   /* 00aa5025 ADD ECX,0x278 */
        uint32_t a_ = c->r[1], b_ = 0x278u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa502bu, 5u, 0xffbf1de3e9ull, 0x0ull);
    c->eip = 0xaa502bu; recomp_jump(c, 0x696e13u); return;  /* 00aa502b JMP 0x696e13 */
}
void fn_00aa503c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa503cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa503c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa503fu, 5u, 0xffbf5b53e9ull, 0x0ull);
    c->eip = 0xaa503fu; recomp_jump(c, 0x69ab97u); return;  /* 00aa503f JMP 0x69ab97 */
}
void fn_00aa5044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5044u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5044 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5047u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa5047 ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa504au, 5u, 0xffc1f1e8e9ull, 0x0ull);
    c->eip = 0xaa504au; recomp_jump(c, 0x6c4237u); return;  /* 00aa504a JMP 0x6c4237 */
}
void fn_00aa504f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa504fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa504f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5052u, 3u, 0x38c183ull, 0x0ull);
    {   /* 00aa5052 ADD ECX,0x38 */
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
    s3_instruction(c, 0x00aa5055u, 5u, 0xffbf1db9e9ull, 0x0ull);
    c->eip = 0xaa5055u; recomp_jump(c, 0x696e13u); return;  /* 00aa5055 JMP 0x696e13 */
}
void fn_00aa505a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa505au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa505a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa505du, 6u, 0x278c181ull, 0x0ull);
    {   /* 00aa505d ADD ECX,0x278 */
        uint32_t a_ = c->r[1], b_ = 0x278u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa5063u, 5u, 0xffbf1dabe9ull, 0x0ull);
    c->eip = 0xaa5063u; recomp_jump(c, 0x696e13u); return;  /* 00aa5063 JMP 0x696e13 */
}
void fn_00aa5074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5074u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5074 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5077u, 5u, 0xffbf5b1be9ull, 0x0ull);
    c->eip = 0xaa5077u; recomp_jump(c, 0x69ab97u); return;  /* 00aa5077 JMP 0x69ab97 */
}
void fn_00aa507c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa507cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa507c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa507fu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa507f ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa5082u, 5u, 0xffc1f1b0e9ull, 0x0ull);
    c->eip = 0xaa5082u; recomp_jump(c, 0x6c4237u); return;  /* 00aa5082 JMP 0x6c4237 */
}
void fn_00aa5087(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5087u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5087 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa508au, 3u, 0x38c183ull, 0x0ull);
    {   /* 00aa508a ADD ECX,0x38 */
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
    s3_instruction(c, 0x00aa508du, 5u, 0xffbf1d81e9ull, 0x0ull);
    c->eip = 0xaa508du; recomp_jump(c, 0x696e13u); return;  /* 00aa508d JMP 0x696e13 */
}
void fn_00aa5092(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5092u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5092 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5095u, 6u, 0x278c181ull, 0x0ull);
    {   /* 00aa5095 ADD ECX,0x278 */
        uint32_t a_ = c->r[1], b_ = 0x278u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa509bu, 5u, 0xffbf1d73e9ull, 0x0ull);
    c->eip = 0xaa509bu; recomp_jump(c, 0x696e13u); return;  /* 00aa509b JMP 0x696e13 */
}
void fn_00aa50ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa50acu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa50ac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa50afu, 5u, 0xffbebfdce9ull, 0x0ull);
    c->eip = 0xaa50afu; recomp_jump(c, 0x691090u); return;  /* 00aa50af JMP 0x691090 */
}
void fn_00aa50c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa50c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa50c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa50c3u, 5u, 0xffbec08ee9ull, 0x0ull);
    c->eip = 0xaa50c3u; recomp_jump(c, 0x691156u); return;  /* 00aa50c3 JMP 0x691156 */
}
void fn_00aa50d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa50d4u, 6u, 0xfffffdb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb4u);  /* 00aa50d4 LEA ECX,dword ptr [EBP + -0x24c] */
    s3_instruction(c, 0x00aa50dau, 5u, 0xffbf1d34e9ull, 0x0ull);
    c->eip = 0xaa50dau; recomp_jump(c, 0x696e13u); return;  /* 00aa50da JMP 0x696e13 */
}
void fn_00aa50ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa50ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa50ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa50efu, 5u, 0xffbf5aa3e9ull, 0x0ull);
    c->eip = 0xaa50efu; recomp_jump(c, 0x69ab97u); return;  /* 00aa50ef JMP 0x69ab97 */
}
void fn_00aa50f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa50f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa50f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa50f7u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa50f7 ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa50fau, 5u, 0xffbf298ae9ull, 0x0ull);
    c->eip = 0xaa50fau; recomp_jump(c, 0x697a89u); return;  /* 00aa50fa JMP 0x697a89 */
}
void fn_00aa50ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa50ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa50ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5102u, 6u, 0x620c181ull, 0x0ull);
    {   /* 00aa5102 ADD ECX,0x620 */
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
    s3_instruction(c, 0x00aa5108u, 5u, 0xffbf1d06e9ull, 0x0ull);
    c->eip = 0xaa5108u; recomp_jump(c, 0x696e13u); return;  /* 00aa5108 JMP 0x696e13 */
}
void fn_00aa5118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5118u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5118 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa511bu, 5u, 0xffbf5a77e9ull, 0x0ull);
    c->eip = 0xaa511bu; recomp_jump(c, 0x69ab97u); return;  /* 00aa511b JMP 0x69ab97 */
}
void fn_00aa5120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5120u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5120 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5123u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa5123 ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa5126u, 5u, 0xffbf295ee9ull, 0x0ull);
    c->eip = 0xaa5126u; recomp_jump(c, 0x697a89u); return;  /* 00aa5126 JMP 0x697a89 */
}
void fn_00aa512b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa512bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa512b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa512eu, 6u, 0x620c181ull, 0x0ull);
    {   /* 00aa512e ADD ECX,0x620 */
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
    s3_instruction(c, 0x00aa5134u, 5u, 0xffbf1cdae9ull, 0x0ull);
    c->eip = 0xaa5134u; recomp_jump(c, 0x696e13u); return;  /* 00aa5134 JMP 0x696e13 */
}
void fn_00aa5144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5144u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5144 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5147u, 5u, 0xffbebf44e9ull, 0x0ull);
    c->eip = 0xaa5147u; recomp_jump(c, 0x691090u); return;  /* 00aa5147 JMP 0x691090 */
}
void fn_00aa5158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5158u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5158 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa515bu, 5u, 0xffbebff6e9ull, 0x0ull);
    c->eip = 0xaa515bu; recomp_jump(c, 0x691156u); return;  /* 00aa515b JMP 0x691156 */
}
void fn_00aa516c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa516cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa516c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa516fu, 5u, 0xffbf5a23e9ull, 0x0ull);
    c->eip = 0xaa516fu; recomp_jump(c, 0x69ab97u); return;  /* 00aa516f JMP 0x69ab97 */
}
void fn_00aa5174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5174u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aa5174 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa5177u, 5u, 0xffc044ede9ull, 0x0ull);
    c->eip = 0xaa5177u; recomp_jump(c, 0x6a9669u); return;  /* 00aa5177 JMP 0x6a9669 */
}
void fn_00aa5188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5188u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5188 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa518bu, 5u, 0xffbf5a07e9ull, 0x0ull);
    c->eip = 0xaa518bu; recomp_jump(c, 0x69ab97u); return;  /* 00aa518b JMP 0x69ab97 */
}
void fn_00aa5190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5190u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5190 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5193u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa5193 ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa5196u, 5u, 0xffbf2367e9ull, 0x0ull);
    c->eip = 0xaa5196u; recomp_jump(c, 0x697502u); return;  /* 00aa5196 JMP 0x697502 */
}
void fn_00aa519b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa519bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa519b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa519eu, 6u, 0x4f8c181ull, 0x0ull);
    {   /* 00aa519e ADD ECX,0x4f8 */
        uint32_t a_ = c->r[1], b_ = 0x4f8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa51a4u, 5u, 0xffbf1c6ae9ull, 0x0ull);
    c->eip = 0xaa51a4u; recomp_jump(c, 0x696e13u); return;  /* 00aa51a4 JMP 0x696e13 */
}
void fn_00aa51b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa51b4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa51b4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa51b7u, 5u, 0xffbebed4e9ull, 0x0ull);
    c->eip = 0xaa51b7u; recomp_jump(c, 0x691090u); return;  /* 00aa51b7 JMP 0x691090 */
}
void fn_00aa51c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa51c8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa51c8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa51cbu, 5u, 0xffbebf86e9ull, 0x0ull);
    c->eip = 0xaa51cbu; recomp_jump(c, 0x691156u); return;  /* 00aa51cb JMP 0x691156 */
}
void fn_00aa51dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa51dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa51dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa51dfu, 5u, 0xffbf59b3e9ull, 0x0ull);
    c->eip = 0xaa51dfu; recomp_jump(c, 0x69ab97u); return;  /* 00aa51df JMP 0x69ab97 */
}
void fn_00aa51e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa51e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa51e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa51e7u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00aa51e7 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00aa51eau, 5u, 0xffbefa19e9ull, 0x0ull);
    c->eip = 0xaa51eau; recomp_jump(c, 0x694c08u); return;  /* 00aa51ea JMP 0x694c08 */
}
void fn_00aa51fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa51fcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa51fc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa51ffu, 5u, 0xffbebe8ce9ull, 0x0ull);
    c->eip = 0xaa51ffu; recomp_jump(c, 0x691090u); return;  /* 00aa51ff JMP 0x691090 */
}
void fn_00aa5210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5210u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5210 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5213u, 5u, 0xffbebf3ee9ull, 0x0ull);
    c->eip = 0xaa5213u; recomp_jump(c, 0x691156u); return;  /* 00aa5213 JMP 0x691156 */
}
void fn_00aa5224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5224u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5224 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5227u, 5u, 0xffbf596be9ull, 0x0ull);
    c->eip = 0xaa5227u; recomp_jump(c, 0x69ab97u); return;  /* 00aa5227 JMP 0x69ab97 */
}
void fn_00aa522c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa522cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa522c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa522fu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa522f ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa5232u, 5u, 0xffbf1509e9ull, 0x0ull);
    c->eip = 0xaa5232u; recomp_jump(c, 0x696740u); return;  /* 00aa5232 JMP 0x696740 */
}
void fn_00aa5244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5244u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5244 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5247u, 5u, 0xffbf594be9ull, 0x0ull);
    c->eip = 0xaa5247u; recomp_jump(c, 0x69ab97u); return;  /* 00aa5247 JMP 0x69ab97 */
}
void fn_00aa524c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa524cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa524c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa524fu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa524f ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa5252u, 5u, 0xffbf14e9e9ull, 0x0ull);
    c->eip = 0xaa5252u; recomp_jump(c, 0x696740u); return;  /* 00aa5252 JMP 0x696740 */
}
void fn_00aa5257(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5257u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5257 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa525au, 3u, 0x68c183ull, 0x0ull);
    {   /* 00aa525a ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa525du, 5u, 0xffc1ed72e9ull, 0x0ull);
    c->eip = 0xaa525du; recomp_jump(c, 0x6c3fd4u); return;  /* 00aa525d JMP 0x6c3fd4 */
}
void fn_00aa526c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa526cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa526c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa526fu, 5u, 0xffbf5923e9ull, 0x0ull);
    c->eip = 0xaa526fu; recomp_jump(c, 0x69ab97u); return;  /* 00aa526f JMP 0x69ab97 */
}
void fn_00aa5274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5274u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5274 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5277u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa5277 ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa527au, 5u, 0xffbf14c1e9ull, 0x0ull);
    c->eip = 0xaa527au; recomp_jump(c, 0x696740u); return;  /* 00aa527a JMP 0x696740 */
}
void fn_00aa527f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa527fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa527f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5282u, 3u, 0x68c183ull, 0x0ull);
    {   /* 00aa5282 ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa5285u, 5u, 0xffc1ed4ae9ull, 0x0ull);
    c->eip = 0xaa5285u; recomp_jump(c, 0x6c3fd4u); return;  /* 00aa5285 JMP 0x6c3fd4 */
}
void fn_00aa5294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5294u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5294 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5297u, 5u, 0xffbebdf4e9ull, 0x0ull);
    c->eip = 0xaa5297u; recomp_jump(c, 0x691090u); return;  /* 00aa5297 JMP 0x691090 */
}
void fn_00aa52a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa52a8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa52a8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa52abu, 5u, 0xffbebea6e9ull, 0x0ull);
    c->eip = 0xaa52abu; recomp_jump(c, 0x691156u); return;  /* 00aa52ab JMP 0x691156 */
}
void fn_00aa52bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa52bcu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00aa52bc LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00aa52c2u, 5u, 0xffbf1700e9ull, 0x0ull);
    c->eip = 0xaa52c2u; recomp_jump(c, 0x6969c7u); return;  /* 00aa52c2 JMP 0x6969c7 */
}
void fn_00aa52d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa52d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa52d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa52d7u, 5u, 0xffbf58bbe9ull, 0x0ull);
    c->eip = 0xaa52d7u; recomp_jump(c, 0x69ab97u); return;  /* 00aa52d7 JMP 0x69ab97 */
}
void fn_00aa52dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa52dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa52dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa52dfu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa52df ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa52e2u, 5u, 0xffbf1459e9ull, 0x0ull);
    c->eip = 0xaa52e2u; recomp_jump(c, 0x696740u); return;  /* 00aa52e2 JMP 0x696740 */
}
void fn_00aa52f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa52f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa52f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa52f7u, 5u, 0xffbf589be9ull, 0x0ull);
    c->eip = 0xaa52f7u; recomp_jump(c, 0x69ab97u); return;  /* 00aa52f7 JMP 0x69ab97 */
}
void fn_00aa52fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa52fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa52fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa52ffu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa52ff ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa5302u, 5u, 0xffbf1439e9ull, 0x0ull);
    c->eip = 0xaa5302u; recomp_jump(c, 0x696740u); return;  /* 00aa5302 JMP 0x696740 */
}
void fn_00aa5307(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5307u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5307 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa530au, 3u, 0x68c183ull, 0x0ull);
    {   /* 00aa530a ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa530du, 5u, 0xffc1ecc2e9ull, 0x0ull);
    c->eip = 0xaa530du; recomp_jump(c, 0x6c3fd4u); return;  /* 00aa530d JMP 0x6c3fd4 */
}
void fn_00aa531c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa531cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa531c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa531fu, 5u, 0xffbebd6ce9ull, 0x0ull);
    c->eip = 0xaa531fu; recomp_jump(c, 0x691090u); return;  /* 00aa531f JMP 0x691090 */
}
void fn_00aa5330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5330u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5330 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5333u, 5u, 0xffbebe1ee9ull, 0x0ull);
    c->eip = 0xaa5333u; recomp_jump(c, 0x691156u); return;  /* 00aa5333 JMP 0x691156 */
}
void fn_00aa5344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5344u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00aa5344 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00aa534au, 5u, 0xffbf1678e9ull, 0x0ull);
    c->eip = 0xaa534au; recomp_jump(c, 0x6969c7u); return;  /* 00aa534a JMP 0x6969c7 */
}
void fn_00aa535c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa535cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa535c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa535fu, 5u, 0xffbf5833e9ull, 0x0ull);
    c->eip = 0xaa535fu; recomp_jump(c, 0x69ab97u); return;  /* 00aa535f JMP 0x69ab97 */
}
void fn_00aa5364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5364u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5364 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5367u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa5367 ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa536au, 5u, 0xffbf13d1e9ull, 0x0ull);
    c->eip = 0xaa536au; recomp_jump(c, 0x696740u); return;  /* 00aa536a JMP 0x696740 */
}
void fn_00aa537c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa537cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa537c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa537fu, 5u, 0xffbebd0ce9ull, 0x0ull);
    c->eip = 0xaa537fu; recomp_jump(c, 0x691090u); return;  /* 00aa537f JMP 0x691090 */
}
void fn_00aa5390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5390u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5390 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5393u, 5u, 0xffbebdbee9ull, 0x0ull);
    c->eip = 0xaa5393u; recomp_jump(c, 0x691156u); return;  /* 00aa5393 JMP 0x691156 */
}
void fn_00aa53a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa53a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa53a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa53a7u, 5u, 0xffbf57ebe9ull, 0x0ull);
    c->eip = 0xaa53a7u; recomp_jump(c, 0x69ab97u); return;  /* 00aa53a7 JMP 0x69ab97 */
}
void fn_00aa53ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa53acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa53ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa53afu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa53af ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa53b2u, 5u, 0xffbf1389e9ull, 0x0ull);
    c->eip = 0xaa53b2u; recomp_jump(c, 0x696740u); return;  /* 00aa53b2 JMP 0x696740 */
}
void fn_00aa53c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa53c4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa53c4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa53c7u, 5u, 0xffbebcc4e9ull, 0x0ull);
    c->eip = 0xaa53c7u; recomp_jump(c, 0x691090u); return;  /* 00aa53c7 JMP 0x691090 */
}
void fn_00aa53d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa53d8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa53d8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa53dbu, 5u, 0xffbebd76e9ull, 0x0ull);
    c->eip = 0xaa53dbu; recomp_jump(c, 0x691156u); return;  /* 00aa53db JMP 0x691156 */
}
void fn_00aa53ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa53ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa53ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa53efu, 5u, 0xffbf57a3e9ull, 0x0ull);
    c->eip = 0xaa53efu; recomp_jump(c, 0x69ab97u); return;  /* 00aa53ef JMP 0x69ab97 */
}
void fn_00aa53f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa53f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa53f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa53f7u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa53f7 ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa53fau, 5u, 0xffbf1341e9ull, 0x0ull);
    c->eip = 0xaa53fau; recomp_jump(c, 0x696740u); return;  /* 00aa53fa JMP 0x696740 */
}
void fn_00aa540c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa540cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa540c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa540fu, 5u, 0xffbebc7ce9ull, 0x0ull);
    c->eip = 0xaa540fu; recomp_jump(c, 0x691090u); return;  /* 00aa540f JMP 0x691090 */
}
void fn_00aa5420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5420u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5420 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5423u, 5u, 0xffbebd2ee9ull, 0x0ull);
    c->eip = 0xaa5423u; recomp_jump(c, 0x691156u); return;  /* 00aa5423 JMP 0x691156 */
}
void fn_00aa5434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5434u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5434 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5437u, 5u, 0xffbf575be9ull, 0x0ull);
    c->eip = 0xaa5437u; recomp_jump(c, 0x69ab97u); return;  /* 00aa5437 JMP 0x69ab97 */
}
void fn_00aa543c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa543cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa543c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa543fu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa543f ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa5442u, 5u, 0xffbf1580e9ull, 0x0ull);
    c->eip = 0xaa5442u; recomp_jump(c, 0x6969c7u); return;  /* 00aa5442 JMP 0x6969c7 */
}
void fn_00aa5454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5454u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5454 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5457u, 5u, 0xffbebc34e9ull, 0x0ull);
    c->eip = 0xaa5457u; recomp_jump(c, 0x691090u); return;  /* 00aa5457 JMP 0x691090 */
}
void fn_00aa5468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5468u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5468 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa546bu, 5u, 0xffbebce6e9ull, 0x0ull);
    c->eip = 0xaa546bu; recomp_jump(c, 0x691156u); return;  /* 00aa546b JMP 0x691156 */
}
void fn_00aa547c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa547cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa547c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa547fu, 5u, 0xffbf5713e9ull, 0x0ull);
    c->eip = 0xaa547fu; recomp_jump(c, 0x69ab97u); return;  /* 00aa547f JMP 0x69ab97 */
}
void fn_00aa5484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5484u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5484 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5487u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa5487 ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa548au, 5u, 0xffbf1538e9ull, 0x0ull);
    c->eip = 0xaa548au; recomp_jump(c, 0x6969c7u); return;  /* 00aa548a JMP 0x6969c7 */
}
void fn_00aa549c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa549cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa549c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa549fu, 5u, 0xffbebbece9ull, 0x0ull);
    c->eip = 0xaa549fu; recomp_jump(c, 0x691090u); return;  /* 00aa549f JMP 0x691090 */
}
void fn_00aa54b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa54b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa54b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa54b3u, 5u, 0xffbebc9ee9ull, 0x0ull);
    c->eip = 0xaa54b3u; recomp_jump(c, 0x691156u); return;  /* 00aa54b3 JMP 0x691156 */
}
void fn_00aa54c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa54c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa54c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa54c7u, 5u, 0xffbf56cbe9ull, 0x0ull);
    c->eip = 0xaa54c7u; recomp_jump(c, 0x69ab97u); return;  /* 00aa54c7 JMP 0x69ab97 */
}
void fn_00aa54cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa54ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa54cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa54cfu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa54cf ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa54d2u, 5u, 0xffbf14f0e9ull, 0x0ull);
    c->eip = 0xaa54d2u; recomp_jump(c, 0x6969c7u); return;  /* 00aa54d2 JMP 0x6969c7 */
}
void fn_00aa54d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa54d7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa54d7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa54dau, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00aa54da ADD ECX,0xd0 */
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
    s3_instruction(c, 0x00aa54e0u, 5u, 0xffbf14e2e9ull, 0x0ull);
    c->eip = 0xaa54e0u; recomp_jump(c, 0x6969c7u); return;  /* 00aa54e0 JMP 0x6969c7 */
}
void fn_00aa54f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa54f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa54f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa54f3u, 5u, 0xffbebb98e9ull, 0x0ull);
    c->eip = 0xaa54f3u; recomp_jump(c, 0x691090u); return;  /* 00aa54f3 JMP 0x691090 */
}
void fn_00aa5504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5504u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5504 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5507u, 5u, 0xffbebc4ae9ull, 0x0ull);
    c->eip = 0xaa5507u; recomp_jump(c, 0x691156u); return;  /* 00aa5507 JMP 0x691156 */
}
void fn_00aa5518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5518u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5518 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa551bu, 5u, 0xffbf5677e9ull, 0x0ull);
    c->eip = 0xaa551bu; recomp_jump(c, 0x69ab97u); return;  /* 00aa551b JMP 0x69ab97 */
}
void fn_00aa5520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5520u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5520 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5523u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa5523 ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa5526u, 5u, 0xffbf1215e9ull, 0x0ull);
    c->eip = 0xaa5526u; recomp_jump(c, 0x696740u); return;  /* 00aa5526 JMP 0x696740 */
}
void fn_00aa5538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5538u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5538 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa553bu, 5u, 0xffbf5657e9ull, 0x0ull);
    c->eip = 0xaa553bu; recomp_jump(c, 0x69ab97u); return;  /* 00aa553b JMP 0x69ab97 */
}
void fn_00aa5540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5540u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5540 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5543u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa5543 ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa5546u, 5u, 0xffbf11f5e9ull, 0x0ull);
    c->eip = 0xaa5546u; recomp_jump(c, 0x696740u); return;  /* 00aa5546 JMP 0x696740 */
}
void fn_00aa554b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa554bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa554b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa554eu, 3u, 0x68c183ull, 0x0ull);
    {   /* 00aa554e ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa5551u, 5u, 0xffc1ea7ee9ull, 0x0ull);
    c->eip = 0xaa5551u; recomp_jump(c, 0x6c3fd4u); return;  /* 00aa5551 JMP 0x6c3fd4 */
}
void fn_00aa5560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5560u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5560 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5563u, 5u, 0xffbebb28e9ull, 0x0ull);
    c->eip = 0xaa5563u; recomp_jump(c, 0x691090u); return;  /* 00aa5563 JMP 0x691090 */
}
void fn_00aa5574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5574u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5574 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5577u, 5u, 0xffbebbdae9ull, 0x0ull);
    c->eip = 0xaa5577u; recomp_jump(c, 0x691156u); return;  /* 00aa5577 JMP 0x691156 */
}
void fn_00aa5588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5588u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00aa5588 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00aa558eu, 5u, 0xffbf1434e9ull, 0x0ull);
    c->eip = 0xaa558eu; recomp_jump(c, 0x6969c7u); return;  /* 00aa558e JMP 0x6969c7 */
}
void fn_00aa55a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa55a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa55a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa55a3u, 5u, 0xffbf55efe9ull, 0x0ull);
    c->eip = 0xaa55a3u; recomp_jump(c, 0x69ab97u); return;  /* 00aa55a3 JMP 0x69ab97 */
}
void fn_00aa55a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa55a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa55a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa55abu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa55ab ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa55aeu, 5u, 0xffbf118de9ull, 0x0ull);
    c->eip = 0xaa55aeu; recomp_jump(c, 0x696740u); return;  /* 00aa55ae JMP 0x696740 */
}
void fn_00aa55c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa55c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa55c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa55c3u, 5u, 0xffbebac8e9ull, 0x0ull);
    c->eip = 0xaa55c3u; recomp_jump(c, 0x691090u); return;  /* 00aa55c3 JMP 0x691090 */
}
void fn_00aa55d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa55d4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa55d4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa55d7u, 5u, 0xffbebb7ae9ull, 0x0ull);
    c->eip = 0xaa55d7u; recomp_jump(c, 0x691156u); return;  /* 00aa55d7 JMP 0x691156 */
}
void fn_00aa55e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa55e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa55e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa55ebu, 5u, 0xffbf55a7e9ull, 0x0ull);
    c->eip = 0xaa55ebu; recomp_jump(c, 0x69ab97u); return;  /* 00aa55eb JMP 0x69ab97 */
}
void fn_00aa55f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa55f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa55f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa55f3u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00aa55f3 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00aa55f6u, 5u, 0xffbef60de9ull, 0x0ull);
    c->eip = 0xaa55f6u; recomp_jump(c, 0x694c08u); return;  /* 00aa55f6 JMP 0x694c08 */
}
void fn_00aa5608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5608u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5608 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa560bu, 5u, 0xffbeba80e9ull, 0x0ull);
    c->eip = 0xaa560bu; recomp_jump(c, 0x691090u); return;  /* 00aa560b JMP 0x691090 */
}
void fn_00aa561c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa561cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa561c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa561fu, 5u, 0xffbebb32e9ull, 0x0ull);
    c->eip = 0xaa561fu; recomp_jump(c, 0x691156u); return;  /* 00aa561f JMP 0x691156 */
}
void fn_00aa5630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5630u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5630 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5633u, 5u, 0xffbeba58e9ull, 0x0ull);
    c->eip = 0xaa5633u; recomp_jump(c, 0x691090u); return;  /* 00aa5633 JMP 0x691090 */
}
void fn_00aa5644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5644u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5644 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5647u, 5u, 0xffbebb0ae9ull, 0x0ull);
    c->eip = 0xaa5647u; recomp_jump(c, 0x691156u); return;  /* 00aa5647 JMP 0x691156 */
}
void fn_00aa5658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5658u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5658 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa565bu, 5u, 0xffbf5537e9ull, 0x0ull);
    c->eip = 0xaa565bu; recomp_jump(c, 0x69ab97u); return;  /* 00aa565b JMP 0x69ab97 */
}
void fn_00aa566c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa566cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa566c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa566fu, 5u, 0xffbf5523e9ull, 0x0ull);
    c->eip = 0xaa566fu; recomp_jump(c, 0x69ab97u); return;  /* 00aa566f JMP 0x69ab97 */
}
void fn_00aa5674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5674u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5674 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5677u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00aa5677 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00aa567au, 5u, 0xffc209fde9ull, 0x0ull);
    c->eip = 0xaa567au; recomp_jump(c, 0x6c607cu); return;  /* 00aa567a JMP 0x6c607c */
}
void fn_00aa568c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa568cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa568c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa568fu, 5u, 0xffbeb9fce9ull, 0x0ull);
    c->eip = 0xaa568fu; recomp_jump(c, 0x691090u); return;  /* 00aa568f JMP 0x691090 */
}
void fn_00aa56a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa56a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa56a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa56a3u, 5u, 0xffbebaaee9ull, 0x0ull);
    c->eip = 0xaa56a3u; recomp_jump(c, 0x691156u); return;  /* 00aa56a3 JMP 0x691156 */
}
void fn_00aa56b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa56b4u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00aa56b4 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00aa56bau, 5u, 0xffbef82ee9ull, 0x0ull);
    c->eip = 0xaa56bau; recomp_jump(c, 0x694eedu); return;  /* 00aa56ba JMP 0x694eed */
}
void fn_00aa56cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa56ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa56cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa56cfu, 5u, 0xffbf54c3e9ull, 0x0ull);
    c->eip = 0xaa56cfu; recomp_jump(c, 0x69ab97u); return;  /* 00aa56cf JMP 0x69ab97 */
}
void fn_00aa56e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa56e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa56e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa56e3u, 5u, 0xffbf54afe9ull, 0x0ull);
    c->eip = 0xaa56e3u; recomp_jump(c, 0x69ab97u); return;  /* 00aa56e3 JMP 0x69ab97 */
}
void fn_00aa56e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa56e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa56e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa56ebu, 3u, 0x24c183ull, 0x0ull);
    {   /* 00aa56eb ADD ECX,0x24 */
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
    s3_instruction(c, 0x00aa56eeu, 5u, 0xffc20989e9ull, 0x0ull);
    c->eip = 0xaa56eeu; recomp_jump(c, 0x6c607cu); return;  /* 00aa56ee JMP 0x6c607c */
}
void fn_00aa5700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5700u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5700 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5703u, 5u, 0xffbeb988e9ull, 0x0ull);
    c->eip = 0xaa5703u; recomp_jump(c, 0x691090u); return;  /* 00aa5703 JMP 0x691090 */
}
void fn_00aa5714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5714u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5714 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5717u, 5u, 0xffbeba3ae9ull, 0x0ull);
    c->eip = 0xaa5717u; recomp_jump(c, 0x691156u); return;  /* 00aa5717 JMP 0x691156 */
}
void fn_00aa5728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5728u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00aa5728 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00aa572eu, 5u, 0xffbef7bae9ull, 0x0ull);
    c->eip = 0xaa572eu; recomp_jump(c, 0x694eedu); return;  /* 00aa572e JMP 0x694eed */
}
void fn_00aa5740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5740u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5740 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5743u, 5u, 0xffbeb948e9ull, 0x0ull);
    c->eip = 0xaa5743u; recomp_jump(c, 0x691090u); return;  /* 00aa5743 JMP 0x691090 */
}
void fn_00aa5754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5754u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5754 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5757u, 5u, 0xffbeb9fae9ull, 0x0ull);
    c->eip = 0xaa5757u; recomp_jump(c, 0x691156u); return;  /* 00aa5757 JMP 0x691156 */
}
void fn_00aa5768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5768u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5768 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa576bu, 5u, 0xffbeb920e9ull, 0x0ull);
    c->eip = 0xaa576bu; recomp_jump(c, 0x691090u); return;  /* 00aa576b JMP 0x691090 */
}
void fn_00aa577c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa577cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa577c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa577fu, 5u, 0xffbeb9d2e9ull, 0x0ull);
    c->eip = 0xaa577fu; recomp_jump(c, 0x691156u); return;  /* 00aa577f JMP 0x691156 */
}
void fn_00aa5790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5790u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5790 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5793u, 5u, 0xffbeb8f8e9ull, 0x0ull);
    c->eip = 0xaa5793u; recomp_jump(c, 0x691090u); return;  /* 00aa5793 JMP 0x691090 */
}
void fn_00aa57a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa57a4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa57a4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa57a7u, 5u, 0xffbeb9aae9ull, 0x0ull);
    c->eip = 0xaa57a7u; recomp_jump(c, 0x691156u); return;  /* 00aa57a7 JMP 0x691156 */
}
void fn_00aa57b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa57b8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa57b8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa57bbu, 5u, 0xffbeb8d0e9ull, 0x0ull);
    c->eip = 0xaa57bbu; recomp_jump(c, 0x691090u); return;  /* 00aa57bb JMP 0x691090 */
}
void fn_00aa57cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa57ccu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa57cc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa57cfu, 5u, 0xffbeb982e9ull, 0x0ull);
    c->eip = 0xaa57cfu; recomp_jump(c, 0x691156u); return;  /* 00aa57cf JMP 0x691156 */
}
void fn_00aa57e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa57e0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa57e0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa57e3u, 5u, 0xffbeb8a8e9ull, 0x0ull);
    c->eip = 0xaa57e3u; recomp_jump(c, 0x691090u); return;  /* 00aa57e3 JMP 0x691090 */
}
void fn_00aa57f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa57f4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa57f4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa57f7u, 5u, 0xffbeb95ae9ull, 0x0ull);
    c->eip = 0xaa57f7u; recomp_jump(c, 0x691156u); return;  /* 00aa57f7 JMP 0x691156 */
}
void fn_00aa5808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5808u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5808 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa580bu, 5u, 0xffbf5387e9ull, 0x0ull);
    c->eip = 0xaa580bu; recomp_jump(c, 0x69ab97u); return;  /* 00aa580b JMP 0x69ab97 */
}
void fn_00aa5810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5810u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5810 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5813u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00aa5813 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00aa5816u, 5u, 0xffbf42d5e9ull, 0x0ull);
    c->eip = 0xaa5816u; recomp_jump(c, 0x699af0u); return;  /* 00aa5816 JMP 0x699af0 */
}
void fn_00aa5828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5828u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5828 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa582bu, 5u, 0xffbf5367e9ull, 0x0ull);
    c->eip = 0xaa582bu; recomp_jump(c, 0x69ab97u); return;  /* 00aa582b JMP 0x69ab97 */
}
void fn_00aa5830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5830u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5830 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5833u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00aa5833 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00aa5836u, 5u, 0xffbf42b5e9ull, 0x0ull);
    c->eip = 0xaa5836u; recomp_jump(c, 0x699af0u); return;  /* 00aa5836 JMP 0x699af0 */
}
void fn_00aa5848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5848u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5848 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa584bu, 5u, 0xffbeb840e9ull, 0x0ull);
    c->eip = 0xaa584bu; recomp_jump(c, 0x691090u); return;  /* 00aa584b JMP 0x691090 */
}
void fn_00aa585c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa585cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa585c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa585fu, 5u, 0xffbeb8f2e9ull, 0x0ull);
    c->eip = 0xaa585fu; recomp_jump(c, 0x691156u); return;  /* 00aa585f JMP 0x691156 */
}
void fn_00aa5870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5870u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5870 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5873u, 5u, 0xffbf531fe9ull, 0x0ull);
    c->eip = 0xaa5873u; recomp_jump(c, 0x69ab97u); return;  /* 00aa5873 JMP 0x69ab97 */
}
void fn_00aa5878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5878u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5878 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa587bu, 3u, 0x24c183ull, 0x0ull);
    {   /* 00aa587b ADD ECX,0x24 */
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
    s3_instruction(c, 0x00aa587eu, 5u, 0xffbf426de9ull, 0x0ull);
    c->eip = 0xaa587eu; recomp_jump(c, 0x699af0u); return;  /* 00aa587e JMP 0x699af0 */
}
void fn_00aa5890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5890u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5890 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5893u, 5u, 0xffbf52ffe9ull, 0x0ull);
    c->eip = 0xaa5893u; recomp_jump(c, 0x69ab97u); return;  /* 00aa5893 JMP 0x69ab97 */
}
void fn_00aa5898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5898u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5898 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa589bu, 3u, 0x24c183ull, 0x0ull);
    {   /* 00aa589b ADD ECX,0x24 */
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
    s3_instruction(c, 0x00aa589eu, 5u, 0xffbf424de9ull, 0x0ull);
    c->eip = 0xaa589eu; recomp_jump(c, 0x699af0u); return;  /* 00aa589e JMP 0x699af0 */
}
void fn_00aa58b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa58b0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa58b0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa58b3u, 5u, 0xffbeb7d8e9ull, 0x0ull);
    c->eip = 0xaa58b3u; recomp_jump(c, 0x691090u); return;  /* 00aa58b3 JMP 0x691090 */
}
void fn_00aa58c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa58c4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa58c4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa58c7u, 5u, 0xffbeb88ae9ull, 0x0ull);
    c->eip = 0xaa58c7u; recomp_jump(c, 0x691156u); return;  /* 00aa58c7 JMP 0x691156 */
}
void fn_00aa58d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa58d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa58d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa58dbu, 5u, 0xffbf52b7e9ull, 0x0ull);
    c->eip = 0xaa58dbu; recomp_jump(c, 0x69ab97u); return;  /* 00aa58db JMP 0x69ab97 */
}
void fn_00aa58e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa58e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa58e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa58e3u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00aa58e3 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00aa58e6u, 5u, 0xffbf4205e9ull, 0x0ull);
    c->eip = 0xaa58e6u; recomp_jump(c, 0x699af0u); return;  /* 00aa58e6 JMP 0x699af0 */
}
void fn_00aa58f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa58f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa58f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa58fbu, 5u, 0xffbf5297e9ull, 0x0ull);
    c->eip = 0xaa58fbu; recomp_jump(c, 0x69ab97u); return;  /* 00aa58fb JMP 0x69ab97 */
}
void fn_00aa5900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5900u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5900 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5903u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00aa5903 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00aa5906u, 5u, 0xffbf41e5e9ull, 0x0ull);
    c->eip = 0xaa5906u; recomp_jump(c, 0x699af0u); return;  /* 00aa5906 JMP 0x699af0 */
}
void fn_00aa5918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5918u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5918 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa591bu, 5u, 0xffbeb770e9ull, 0x0ull);
    c->eip = 0xaa591bu; recomp_jump(c, 0x691090u); return;  /* 00aa591b JMP 0x691090 */
}
void fn_00aa592c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa592cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa592c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa592fu, 5u, 0xffbeb822e9ull, 0x0ull);
    c->eip = 0xaa592fu; recomp_jump(c, 0x691156u); return;  /* 00aa592f JMP 0x691156 */
}
void fn_00aa5940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5940u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5940 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5943u, 5u, 0xffbf524fe9ull, 0x0ull);
    c->eip = 0xaa5943u; recomp_jump(c, 0x69ab97u); return;  /* 00aa5943 JMP 0x69ab97 */
}
void fn_00aa5954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5954u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5954 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5957u, 5u, 0xffbf523be9ull, 0x0ull);
    c->eip = 0xaa5957u; recomp_jump(c, 0x69ab97u); return;  /* 00aa5957 JMP 0x69ab97 */
}
void fn_00aa5968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5968u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5968 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa596bu, 5u, 0xffbeb720e9ull, 0x0ull);
    c->eip = 0xaa596bu; recomp_jump(c, 0x691090u); return;  /* 00aa596b JMP 0x691090 */
}
void fn_00aa597c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa597cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa597c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa597fu, 5u, 0xffbeb7d2e9ull, 0x0ull);
    c->eip = 0xaa597fu; recomp_jump(c, 0x691156u); return;  /* 00aa597f JMP 0x691156 */
}
void fn_00aa5990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5990u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5990 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5993u, 5u, 0xffbf51ffe9ull, 0x0ull);
    c->eip = 0xaa5993u; recomp_jump(c, 0x69ab97u); return;  /* 00aa5993 JMP 0x69ab97 */
}
void fn_00aa59a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa59a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa59a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa59a7u, 5u, 0xffbf51ebe9ull, 0x0ull);
    c->eip = 0xaa59a7u; recomp_jump(c, 0x69ab97u); return;  /* 00aa59a7 JMP 0x69ab97 */
}
void fn_00aa59b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa59b8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa59b8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa59bbu, 5u, 0xffbeb6d0e9ull, 0x0ull);
    c->eip = 0xaa59bbu; recomp_jump(c, 0x691090u); return;  /* 00aa59bb JMP 0x691090 */
}
void fn_00aa59cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa59ccu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa59cc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa59cfu, 5u, 0xffbeb782e9ull, 0x0ull);
    c->eip = 0xaa59cfu; recomp_jump(c, 0x691156u); return;  /* 00aa59cf JMP 0x691156 */
}
void fn_00aa59e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa59e0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aa59e0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aa59e3u, 5u, 0xffbf4402e9ull, 0x0ull);
    c->eip = 0xaa59e3u; recomp_jump(c, 0x699deau); return;  /* 00aa59e3 JMP 0x699dea */
}
void fn_00aa59f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa59f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa59f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa59f7u, 5u, 0xffbf519be9ull, 0x0ull);
    c->eip = 0xaa59f7u; recomp_jump(c, 0x69ab97u); return;  /* 00aa59f7 JMP 0x69ab97 */
}
void fn_00aa5a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5a08u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5a08 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5a0bu, 5u, 0xffbf5187e9ull, 0x0ull);
    c->eip = 0xaa5a0bu; recomp_jump(c, 0x69ab97u); return;  /* 00aa5a0b JMP 0x69ab97 */
}
void fn_00aa5a1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5a1cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5a1c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5a1fu, 5u, 0xffbeb66ce9ull, 0x0ull);
    c->eip = 0xaa5a1fu; recomp_jump(c, 0x691090u); return;  /* 00aa5a1f JMP 0x691090 */
}
void fn_00aa5a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5a30u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5a30 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5a33u, 5u, 0xffbeb71ee9ull, 0x0ull);
    c->eip = 0xaa5a33u; recomp_jump(c, 0x691156u); return;  /* 00aa5a33 JMP 0x691156 */
}
void fn_00aa5a44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5a44u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5a44 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5a47u, 5u, 0xffbeb644e9ull, 0x0ull);
    c->eip = 0xaa5a47u; recomp_jump(c, 0x691090u); return;  /* 00aa5a47 JMP 0x691090 */
}
void fn_00aa5a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5a58u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5a58 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5a5bu, 5u, 0xffbeb6f6e9ull, 0x0ull);
    c->eip = 0xaa5a5bu; recomp_jump(c, 0x691156u); return;  /* 00aa5a5b JMP 0x691156 */
}
void fn_00aa5a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5a6cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5a6c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5a6fu, 5u, 0xffbeb61ce9ull, 0x0ull);
    c->eip = 0xaa5a6fu; recomp_jump(c, 0x691090u); return;  /* 00aa5a6f JMP 0x691090 */
}
void fn_00aa5a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5a80u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5a80 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5a83u, 5u, 0xffbeb6cee9ull, 0x0ull);
    c->eip = 0xaa5a83u; recomp_jump(c, 0x691156u); return;  /* 00aa5a83 JMP 0x691156 */
}
void fn_00aa5a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5a94u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5a94 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5a97u, 5u, 0xffbeb5f4e9ull, 0x0ull);
    c->eip = 0xaa5a97u; recomp_jump(c, 0x691090u); return;  /* 00aa5a97 JMP 0x691090 */
}
void fn_00aa5aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5aa8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5aa8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5aabu, 5u, 0xffbeb6a6e9ull, 0x0ull);
    c->eip = 0xaa5aabu; recomp_jump(c, 0x691156u); return;  /* 00aa5aab JMP 0x691156 */
}
void fn_00aa5abc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5abcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5abc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5abfu, 5u, 0xffbeb5cce9ull, 0x0ull);
    c->eip = 0xaa5abfu; recomp_jump(c, 0x691090u); return;  /* 00aa5abf JMP 0x691090 */
}
void fn_00aa5ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5ad0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5ad0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5ad3u, 5u, 0xffbeb67ee9ull, 0x0ull);
    c->eip = 0xaa5ad3u; recomp_jump(c, 0x691156u); return;  /* 00aa5ad3 JMP 0x691156 */
}
void fn_00aa5ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5ae4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5ae4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5ae7u, 5u, 0xffbeb5a4e9ull, 0x0ull);
    c->eip = 0xaa5ae7u; recomp_jump(c, 0x691090u); return;  /* 00aa5ae7 JMP 0x691090 */
}
void fn_00aa5af8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5af8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5af8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5afbu, 5u, 0xffbeb656e9ull, 0x0ull);
    c->eip = 0xaa5afbu; recomp_jump(c, 0x691156u); return;  /* 00aa5afb JMP 0x691156 */
}
void fn_00aa5b0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5b0cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5b0c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5b0fu, 5u, 0xffbeb57ce9ull, 0x0ull);
    c->eip = 0xaa5b0fu; recomp_jump(c, 0x691090u); return;  /* 00aa5b0f JMP 0x691090 */
}
void fn_00aa5b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5b20u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5b20 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5b23u, 5u, 0xffbeb62ee9ull, 0x0ull);
    c->eip = 0xaa5b23u; recomp_jump(c, 0x691156u); return;  /* 00aa5b23 JMP 0x691156 */
}
void fn_00aa5b34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5b34u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5b34 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5b37u, 5u, 0xffbeb554e9ull, 0x0ull);
    c->eip = 0xaa5b37u; recomp_jump(c, 0x691090u); return;  /* 00aa5b37 JMP 0x691090 */
}
void fn_00aa5b48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5b48u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5b48 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5b4bu, 5u, 0xffbeb606e9ull, 0x0ull);
    c->eip = 0xaa5b4bu; recomp_jump(c, 0x691156u); return;  /* 00aa5b4b JMP 0x691156 */
}
void fn_00aa5b5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5b5cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5b5c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5b5fu, 5u, 0xffbeb52ce9ull, 0x0ull);
    c->eip = 0xaa5b5fu; recomp_jump(c, 0x691090u); return;  /* 00aa5b5f JMP 0x691090 */
}
void fn_00aa5b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5b70u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5b70 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5b73u, 5u, 0xffbeb5dee9ull, 0x0ull);
    c->eip = 0xaa5b73u; recomp_jump(c, 0x691156u); return;  /* 00aa5b73 JMP 0x691156 */
}
void fn_00aa5b84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5b84u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5b84 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5b87u, 5u, 0xffbeb504e9ull, 0x0ull);
    c->eip = 0xaa5b87u; recomp_jump(c, 0x691090u); return;  /* 00aa5b87 JMP 0x691090 */
}
void fn_00aa5b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5b98u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5b98 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5b9bu, 5u, 0xffbeb5b6e9ull, 0x0ull);
    c->eip = 0xaa5b9bu; recomp_jump(c, 0x691156u); return;  /* 00aa5b9b JMP 0x691156 */
}
void fn_00aa5bac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5bacu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5bac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5bafu, 5u, 0xffbeb4dce9ull, 0x0ull);
    c->eip = 0xaa5bafu; recomp_jump(c, 0x691090u); return;  /* 00aa5baf JMP 0x691090 */
}
void fn_00aa5bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5bc0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5bc0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5bc3u, 5u, 0xffbeb58ee9ull, 0x0ull);
    c->eip = 0xaa5bc3u; recomp_jump(c, 0x691156u); return;  /* 00aa5bc3 JMP 0x691156 */
}
void fn_00aa5bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5bd4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5bd4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5bd7u, 5u, 0xffbeb4b4e9ull, 0x0ull);
    c->eip = 0xaa5bd7u; recomp_jump(c, 0x691090u); return;  /* 00aa5bd7 JMP 0x691090 */
}
void fn_00aa5be8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5be8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5be8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5bebu, 5u, 0xffbeb566e9ull, 0x0ull);
    c->eip = 0xaa5bebu; recomp_jump(c, 0x691156u); return;  /* 00aa5beb JMP 0x691156 */
}
void fn_00aa5bfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5bfcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5bfc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5bffu, 5u, 0xffbeb48ce9ull, 0x0ull);
    c->eip = 0xaa5bffu; recomp_jump(c, 0x691090u); return;  /* 00aa5bff JMP 0x691090 */
}
void fn_00aa5c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5c10u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5c10 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5c13u, 5u, 0xffbeb53ee9ull, 0x0ull);
    c->eip = 0xaa5c13u; recomp_jump(c, 0x691156u); return;  /* 00aa5c13 JMP 0x691156 */
}
void fn_00aa5c24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5c24u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5c24 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5c27u, 5u, 0xffbeb464e9ull, 0x0ull);
    c->eip = 0xaa5c27u; recomp_jump(c, 0x691090u); return;  /* 00aa5c27 JMP 0x691090 */
}
void fn_00aa5c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5c38u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5c38 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5c3bu, 5u, 0xffbeb516e9ull, 0x0ull);
    c->eip = 0xaa5c3bu; recomp_jump(c, 0x691156u); return;  /* 00aa5c3b JMP 0x691156 */
}
void fn_00aa5c4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5c4cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5c4c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5c4fu, 5u, 0xffbfec8ae9ull, 0x0ull);
    c->eip = 0xaa5c4fu; recomp_jump(c, 0x6a48deu); return;  /* 00aa5c4f JMP 0x6a48de */
}
void fn_00aa5c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5c60u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5c60 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5c63u, 5u, 0xffbeb428e9ull, 0x0ull);
    c->eip = 0xaa5c63u; recomp_jump(c, 0x691090u); return;  /* 00aa5c63 JMP 0x691090 */
}
void fn_00aa5c74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5c74u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5c74 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5c77u, 5u, 0xffbeb4dae9ull, 0x0ull);
    c->eip = 0xaa5c77u; recomp_jump(c, 0x691156u); return;  /* 00aa5c77 JMP 0x691156 */
}
void fn_00aa5c88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5c88u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5c88 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5c8bu, 5u, 0xffbeb400e9ull, 0x0ull);
    c->eip = 0xaa5c8bu; recomp_jump(c, 0x691090u); return;  /* 00aa5c8b JMP 0x691090 */
}
void fn_00aa5c9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5c9cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5c9c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5c9fu, 5u, 0xffbeb4b2e9ull, 0x0ull);
    c->eip = 0xaa5c9fu; recomp_jump(c, 0x691156u); return;  /* 00aa5c9f JMP 0x691156 */
}
void fn_00aa5cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5cb0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5cb0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5cb3u, 5u, 0xffbeb3d8e9ull, 0x0ull);
    c->eip = 0xaa5cb3u; recomp_jump(c, 0x691090u); return;  /* 00aa5cb3 JMP 0x691090 */
}
void fn_00aa5cc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5cc4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5cc4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5cc7u, 5u, 0xffbeb48ae9ull, 0x0ull);
    c->eip = 0xaa5cc7u; recomp_jump(c, 0x691156u); return;  /* 00aa5cc7 JMP 0x691156 */
}
void fn_00aa5cd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5cd8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5cd8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5cdbu, 5u, 0xffbeb3b0e9ull, 0x0ull);
    c->eip = 0xaa5cdbu; recomp_jump(c, 0x691090u); return;  /* 00aa5cdb JMP 0x691090 */
}
void fn_00aa5cec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5cecu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5cec LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5cefu, 5u, 0xffbeb462e9ull, 0x0ull);
    c->eip = 0xaa5cefu; recomp_jump(c, 0x691156u); return;  /* 00aa5cef JMP 0x691156 */
}
void fn_00aa5d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5d00u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5d00 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5d03u, 5u, 0xffbeb388e9ull, 0x0ull);
    c->eip = 0xaa5d03u; recomp_jump(c, 0x691090u); return;  /* 00aa5d03 JMP 0x691090 */
}
void fn_00aa5d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5d14u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5d14 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5d17u, 5u, 0xffbeb43ae9ull, 0x0ull);
    c->eip = 0xaa5d17u; recomp_jump(c, 0x691156u); return;  /* 00aa5d17 JMP 0x691156 */
}
void fn_00aa5d28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5d28u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5d28 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5d2bu, 5u, 0xffbfebaee9ull, 0x0ull);
    c->eip = 0xaa5d2bu; recomp_jump(c, 0x6a48deu); return;  /* 00aa5d2b JMP 0x6a48de */
}
void fn_00aa5d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5d3cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5d3c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5d3fu, 5u, 0xffbeb34ce9ull, 0x0ull);
    c->eip = 0xaa5d3fu; recomp_jump(c, 0x691090u); return;  /* 00aa5d3f JMP 0x691090 */
}
void fn_00aa5d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5d50u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5d50 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5d53u, 5u, 0xffbeb3fee9ull, 0x0ull);
    c->eip = 0xaa5d53u; recomp_jump(c, 0x691156u); return;  /* 00aa5d53 JMP 0x691156 */
}
void fn_00aa5d64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5d64u, 6u, 0xfffffacc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffaccu);  /* 00aa5d64 LEA ECX,dword ptr [EBP + -0x534] */
    s3_instruction(c, 0x00aa5d6au, 5u, 0xffbecd7ee9ull, 0x0ull);
    c->eip = 0xaa5d6au; recomp_jump(c, 0x692aedu); return;  /* 00aa5d6a JMP 0x692aed */
}
void fn_00aa5d7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5d7cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5d7c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5d7fu, 5u, 0xffbeb30ce9ull, 0x0ull);
    c->eip = 0xaa5d7fu; recomp_jump(c, 0x691090u); return;  /* 00aa5d7f JMP 0x691090 */
}
void fn_00aa5d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5d90u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5d90 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5d93u, 5u, 0xffbeb3bee9ull, 0x0ull);
    c->eip = 0xaa5d93u; recomp_jump(c, 0x691156u); return;  /* 00aa5d93 JMP 0x691156 */
}
void fn_00aa5da4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5da4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5da4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5da7u, 5u, 0xffbeb2e4e9ull, 0x0ull);
    c->eip = 0xaa5da7u; recomp_jump(c, 0x691090u); return;  /* 00aa5da7 JMP 0x691090 */
}
void fn_00aa5db8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5db8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5db8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5dbbu, 5u, 0xffbeb396e9ull, 0x0ull);
    c->eip = 0xaa5dbbu; recomp_jump(c, 0x691156u); return;  /* 00aa5dbb JMP 0x691156 */
}
void fn_00aa5dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5dccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5dcc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5dcfu, 5u, 0xffbeb2bce9ull, 0x0ull);
    c->eip = 0xaa5dcfu; recomp_jump(c, 0x691090u); return;  /* 00aa5dcf JMP 0x691090 */
}
void fn_00aa5de0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5de0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5de0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5de3u, 5u, 0xffbeb36ee9ull, 0x0ull);
    c->eip = 0xaa5de3u; recomp_jump(c, 0x691156u); return;  /* 00aa5de3 JMP 0x691156 */
}
void fn_00aa5df4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5df4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5df4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5df7u, 5u, 0xffbeb294e9ull, 0x0ull);
    c->eip = 0xaa5df7u; recomp_jump(c, 0x691090u); return;  /* 00aa5df7 JMP 0x691090 */
}
void fn_00aa5e08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5e08u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5e08 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5e0bu, 5u, 0xffbeb346e9ull, 0x0ull);
    c->eip = 0xaa5e0bu; recomp_jump(c, 0x691156u); return;  /* 00aa5e0b JMP 0x691156 */
}
void fn_00aa5e1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5e1cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5e1c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5e1fu, 5u, 0xffbeb26ce9ull, 0x0ull);
    c->eip = 0xaa5e1fu; recomp_jump(c, 0x691090u); return;  /* 00aa5e1f JMP 0x691090 */
}
void fn_00aa5e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5e30u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5e30 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5e33u, 5u, 0xffbeb31ee9ull, 0x0ull);
    c->eip = 0xaa5e33u; recomp_jump(c, 0x691156u); return;  /* 00aa5e33 JMP 0x691156 */
}
void fn_00aa5e44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5e44u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5e44 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5e47u, 5u, 0xffbeb244e9ull, 0x0ull);
    c->eip = 0xaa5e47u; recomp_jump(c, 0x691090u); return;  /* 00aa5e47 JMP 0x691090 */
}
void fn_00aa5e58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5e58u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5e58 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5e5bu, 5u, 0xffbeb2f6e9ull, 0x0ull);
    c->eip = 0xaa5e5bu; recomp_jump(c, 0x691156u); return;  /* 00aa5e5b JMP 0x691156 */
}
void fn_00aa5e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5e6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5e6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5e6fu, 5u, 0xffbfea6ae9ull, 0x0ull);
    c->eip = 0xaa5e6fu; recomp_jump(c, 0x6a48deu); return;  /* 00aa5e6f JMP 0x6a48de */
}
void fn_00aa5e74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5e74u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa5e74 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa5e77u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00aa5e77 ADD ECX,0x3c */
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
    s3_instruction(c, 0x00aa5e7au, 5u, 0xffbef3b7e9ull, 0x0ull);
    c->eip = 0xaa5e7au; recomp_jump(c, 0x695236u); return;  /* 00aa5e7a JMP 0x695236 */
}
void fn_00aa5e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5e8cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5e8c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5e8fu, 5u, 0xffbeb1fce9ull, 0x0ull);
    c->eip = 0xaa5e8fu; recomp_jump(c, 0x691090u); return;  /* 00aa5e8f JMP 0x691090 */
}
void fn_00aa5ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5ea0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5ea0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5ea3u, 5u, 0xffbeb2aee9ull, 0x0ull);
    c->eip = 0xaa5ea3u; recomp_jump(c, 0x691156u); return;  /* 00aa5ea3 JMP 0x691156 */
}
void fn_00aa5eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5eb4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5eb4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5eb7u, 5u, 0xffbeb1d4e9ull, 0x0ull);
    c->eip = 0xaa5eb7u; recomp_jump(c, 0x691090u); return;  /* 00aa5eb7 JMP 0x691090 */
}
void fn_00aa5ec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5ec8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5ec8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5ecbu, 5u, 0xffbeb286e9ull, 0x0ull);
    c->eip = 0xaa5ecbu; recomp_jump(c, 0x691156u); return;  /* 00aa5ecb JMP 0x691156 */
}
void fn_00aa5edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5edcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5edc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5edfu, 5u, 0xffbeb1ace9ull, 0x0ull);
    c->eip = 0xaa5edfu; recomp_jump(c, 0x691090u); return;  /* 00aa5edf JMP 0x691090 */
}
void fn_00aa5ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5ef0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5ef0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5ef3u, 5u, 0xffbeb25ee9ull, 0x0ull);
    c->eip = 0xaa5ef3u; recomp_jump(c, 0x691156u); return;  /* 00aa5ef3 JMP 0x691156 */
}
void fn_00aa5f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5f04u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5f04 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5f07u, 5u, 0xffbeb184e9ull, 0x0ull);
    c->eip = 0xaa5f07u; recomp_jump(c, 0x691090u); return;  /* 00aa5f07 JMP 0x691090 */
}
void fn_00aa5f18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5f18u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5f18 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5f1bu, 5u, 0xffbeb236e9ull, 0x0ull);
    c->eip = 0xaa5f1bu; recomp_jump(c, 0x691156u); return;  /* 00aa5f1b JMP 0x691156 */
}
void fn_00aa5f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5f2cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5f2c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5f2fu, 5u, 0xffbeb15ce9ull, 0x0ull);
    c->eip = 0xaa5f2fu; recomp_jump(c, 0x691090u); return;  /* 00aa5f2f JMP 0x691090 */
}
void fn_00aa5f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5f40u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5f40 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5f43u, 5u, 0xffbeb20ee9ull, 0x0ull);
    c->eip = 0xaa5f43u; recomp_jump(c, 0x691156u); return;  /* 00aa5f43 JMP 0x691156 */
}
void fn_00aa5f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5f54u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5f54 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5f57u, 5u, 0xffbeb134e9ull, 0x0ull);
    c->eip = 0xaa5f57u; recomp_jump(c, 0x691090u); return;  /* 00aa5f57 JMP 0x691090 */
}
void fn_00aa5f68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5f68u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5f68 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5f6bu, 5u, 0xffbeb1e6e9ull, 0x0ull);
    c->eip = 0xaa5f6bu; recomp_jump(c, 0x691156u); return;  /* 00aa5f6b JMP 0x691156 */
}
void fn_00aa5f7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5f7cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5f7c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5f7fu, 5u, 0xffbeb10ce9ull, 0x0ull);
    c->eip = 0xaa5f7fu; recomp_jump(c, 0x691090u); return;  /* 00aa5f7f JMP 0x691090 */
}
void fn_00aa5f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5f90u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5f90 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5f93u, 5u, 0xffbeb1bee9ull, 0x0ull);
    c->eip = 0xaa5f93u; recomp_jump(c, 0x691156u); return;  /* 00aa5f93 JMP 0x691156 */
}
void fn_00aa5fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5fa4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5fa4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5fa7u, 5u, 0xffbeb0e4e9ull, 0x0ull);
    c->eip = 0xaa5fa7u; recomp_jump(c, 0x691090u); return;  /* 00aa5fa7 JMP 0x691090 */
}
void fn_00aa5fb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5fb8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5fb8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5fbbu, 5u, 0xffbeb196e9ull, 0x0ull);
    c->eip = 0xaa5fbbu; recomp_jump(c, 0x691156u); return;  /* 00aa5fbb JMP 0x691156 */
}
void fn_00aa5fcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5fccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5fcc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5fcfu, 5u, 0xffbeb0bce9ull, 0x0ull);
    c->eip = 0xaa5fcfu; recomp_jump(c, 0x691090u); return;  /* 00aa5fcf JMP 0x691090 */
}
void fn_00aa5fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5fe0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa5fe0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa5fe3u, 5u, 0xffbeb16ee9ull, 0x0ull);
    c->eip = 0xaa5fe3u; recomp_jump(c, 0x691156u); return;  /* 00aa5fe3 JMP 0x691156 */
}
void fn_00aa5ff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa5ff4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa5ff4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa5ff7u, 5u, 0xffbeb094e9ull, 0x0ull);
    c->eip = 0xaa5ff7u; recomp_jump(c, 0x691090u); return;  /* 00aa5ff7 JMP 0x691090 */
}
void fn_00aa6008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6008u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6008 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa600bu, 5u, 0xffbeb146e9ull, 0x0ull);
    c->eip = 0xaa600bu; recomp_jump(c, 0x691156u); return;  /* 00aa600b JMP 0x691156 */
}
void fn_00aa601c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa601cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa601c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa601fu, 5u, 0xffbeb06ce9ull, 0x0ull);
    c->eip = 0xaa601fu; recomp_jump(c, 0x691090u); return;  /* 00aa601f JMP 0x691090 */
}
void fn_00aa6030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6030u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6030 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6033u, 5u, 0xffbeb11ee9ull, 0x0ull);
    c->eip = 0xaa6033u; recomp_jump(c, 0x691156u); return;  /* 00aa6033 JMP 0x691156 */
}
void fn_00aa6044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6044u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6044 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6047u, 5u, 0xffbeb044e9ull, 0x0ull);
    c->eip = 0xaa6047u; recomp_jump(c, 0x691090u); return;  /* 00aa6047 JMP 0x691090 */
}
void fn_00aa6058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6058u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6058 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa605bu, 5u, 0xffbeb0f6e9ull, 0x0ull);
    c->eip = 0xaa605bu; recomp_jump(c, 0x691156u); return;  /* 00aa605b JMP 0x691156 */
}
void fn_00aa606c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa606cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa606c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa606fu, 5u, 0xffbeb01ce9ull, 0x0ull);
    c->eip = 0xaa606fu; recomp_jump(c, 0x691090u); return;  /* 00aa606f JMP 0x691090 */
}
void fn_00aa6080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6080u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6080 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6083u, 5u, 0xffbeb0cee9ull, 0x0ull);
    c->eip = 0xaa6083u; recomp_jump(c, 0x691156u); return;  /* 00aa6083 JMP 0x691156 */
}
void fn_00aa6094(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6094u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6094 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6097u, 5u, 0xffbeaff4e9ull, 0x0ull);
    c->eip = 0xaa6097u; recomp_jump(c, 0x691090u); return;  /* 00aa6097 JMP 0x691090 */
}
void fn_00aa60a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa60a8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa60a8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa60abu, 5u, 0xffbeb0a6e9ull, 0x0ull);
    c->eip = 0xaa60abu; recomp_jump(c, 0x691156u); return;  /* 00aa60ab JMP 0x691156 */
}
void fn_00aa60bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa60bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa60bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa60bfu, 5u, 0xffbfe81ae9ull, 0x0ull);
    c->eip = 0xaa60bfu; recomp_jump(c, 0x6a48deu); return;  /* 00aa60bf JMP 0x6a48de */
}
void fn_00aa60d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa60d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa60d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa60d3u, 5u, 0xffbeafb8e9ull, 0x0ull);
    c->eip = 0xaa60d3u; recomp_jump(c, 0x691090u); return;  /* 00aa60d3 JMP 0x691090 */
}
void fn_00aa60e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa60e4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa60e4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa60e7u, 5u, 0xffbeb06ae9ull, 0x0ull);
    c->eip = 0xaa60e7u; recomp_jump(c, 0x691156u); return;  /* 00aa60e7 JMP 0x691156 */
}
void fn_00aa60f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa60f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa60f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa60fbu, 5u, 0xffbfe7dee9ull, 0x0ull);
    c->eip = 0xaa60fbu; recomp_jump(c, 0x6a48deu); return;  /* 00aa60fb JMP 0x6a48de */
}
void fn_00aa610c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa610cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa610c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa610fu, 5u, 0xffbeaf7ce9ull, 0x0ull);
    c->eip = 0xaa610fu; recomp_jump(c, 0x691090u); return;  /* 00aa610f JMP 0x691090 */
}
void fn_00aa6120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6120u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aa6120 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aa6123u, 5u, 0xffc03c4ce9ull, 0x0ull);
    c->eip = 0xaa6123u; recomp_jump(c, 0x6a9d74u); return;  /* 00aa6123 JMP 0x6a9d74 */
}
void fn_00aa6128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6128u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa6128 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa612bu, 5u, 0xffc1d67ae9ull, 0x0ull);
    c->eip = 0xaa612bu; recomp_jump(c, 0x6c37aau); return;  /* 00aa612b JMP 0x6c37aa */
}
void fn_00aa613c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa613cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa613c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa613fu, 5u, 0xffbeb012e9ull, 0x0ull);
    c->eip = 0xaa613fu; recomp_jump(c, 0x691156u); return;  /* 00aa613f JMP 0x691156 */
}
void fn_00aa6150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6150u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aa6150 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aa6153u, 5u, 0xffc03040e9ull, 0x0ull);
    c->eip = 0xaa6153u; recomp_jump(c, 0x6a9198u); return;  /* 00aa6153 JMP 0x6a9198 */
}
void fn_00aa6158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6158u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aa6158 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aa615bu, 5u, 0xffc1d64ae9ull, 0x0ull);
    c->eip = 0xaa615bu; recomp_jump(c, 0x6c37aau); return;  /* 00aa615b JMP 0x6c37aa */
}
void fn_00aa616c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa616cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa616c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa616fu, 5u, 0xffbfe76ae9ull, 0x0ull);
    c->eip = 0xaa616fu; recomp_jump(c, 0x6a48deu); return;  /* 00aa616f JMP 0x6a48de */
}
void fn_00aa6180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6180u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6180 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6183u, 5u, 0xffbfe756e9ull, 0x0ull);
    c->eip = 0xaa6183u; recomp_jump(c, 0x6a48deu); return;  /* 00aa6183 JMP 0x6a48de */
}
void fn_00aa6194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6194u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6194 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6197u, 5u, 0xffbeaef4e9ull, 0x0ull);
    c->eip = 0xaa6197u; recomp_jump(c, 0x691090u); return;  /* 00aa6197 JMP 0x691090 */
}
void fn_00aa61a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa61a8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa61a8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa61abu, 5u, 0xffbeafa6e9ull, 0x0ull);
    c->eip = 0xaa61abu; recomp_jump(c, 0x691156u); return;  /* 00aa61ab JMP 0x691156 */
}
void fn_00aa61bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa61bcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa61bc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa61bfu, 5u, 0xffbeaecce9ull, 0x0ull);
    c->eip = 0xaa61bfu; recomp_jump(c, 0x691090u); return;  /* 00aa61bf JMP 0x691090 */
}
void fn_00aa61d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa61d0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa61d0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa61d3u, 5u, 0xffbeaf7ee9ull, 0x0ull);
    c->eip = 0xaa61d3u; recomp_jump(c, 0x691156u); return;  /* 00aa61d3 JMP 0x691156 */
}
void fn_00aa61e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa61e4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa61e4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa61e7u, 5u, 0xffbeaea4e9ull, 0x0ull);
    c->eip = 0xaa61e7u; recomp_jump(c, 0x691090u); return;  /* 00aa61e7 JMP 0x691090 */
}
void fn_00aa61f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa61f8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa61f8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa61fbu, 5u, 0xffbeaf56e9ull, 0x0ull);
    c->eip = 0xaa61fbu; recomp_jump(c, 0x691156u); return;  /* 00aa61fb JMP 0x691156 */
}
void fn_00aa620c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa620cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa620c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa620fu, 5u, 0xffbeae7ce9ull, 0x0ull);
    c->eip = 0xaa620fu; recomp_jump(c, 0x691090u); return;  /* 00aa620f JMP 0x691090 */
}
void fn_00aa6220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6220u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6220 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6223u, 5u, 0xffbeaf2ee9ull, 0x0ull);
    c->eip = 0xaa6223u; recomp_jump(c, 0x691156u); return;  /* 00aa6223 JMP 0x691156 */
}
void fn_00aa6234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6234u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa6234 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa6237u, 5u, 0xffbfe6a2e9ull, 0x0ull);
    c->eip = 0xaa6237u; recomp_jump(c, 0x6a48deu); return;  /* 00aa6237 JMP 0x6a48de */
}
void fn_00aa623c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa623cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa623c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa623fu, 3u, 0x30c183ull, 0x0ull);
    {   /* 00aa623f ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aa6242u, 5u, 0xffc1ed77e9ull, 0x0ull);
    c->eip = 0xaa6242u; recomp_jump(c, 0x6c4fbeu); return;  /* 00aa6242 JMP 0x6c4fbe */
}
void fn_00aa6254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6254u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6254 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6257u, 5u, 0xffbeae34e9ull, 0x0ull);
    c->eip = 0xaa6257u; recomp_jump(c, 0x691090u); return;  /* 00aa6257 JMP 0x691090 */
}
void fn_00aa6268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6268u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6268 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa626bu, 5u, 0xffbeaee6e9ull, 0x0ull);
    c->eip = 0xaa626bu; recomp_jump(c, 0x691156u); return;  /* 00aa626b JMP 0x691156 */
}
void fn_00aa627c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa627cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa627c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa627fu, 5u, 0xffbeceb3e9ull, 0x0ull);
    c->eip = 0xaa627fu; recomp_jump(c, 0x693137u); return;  /* 00aa627f JMP 0x693137 */
}
void fn_00aa6284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6284u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aa6284 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aa6287u, 5u, 0xffbeccd2e9ull, 0x0ull);
    c->eip = 0xaa6287u; recomp_jump(c, 0x692f5eu); return;  /* 00aa6287 JMP 0x692f5e */
}
void fn_00aa628c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa628cu, 6u, 0xfffff9bc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff9bcu);  /* 00aa628c LEA ECX,dword ptr [EBP + -0x644] */
    s3_instruction(c, 0x00aa6292u, 5u, 0xffbec026e9ull, 0x0ull);
    c->eip = 0xaa6292u; recomp_jump(c, 0x6922bdu); return;  /* 00aa6292 JMP 0x6922bd */
}
void fn_00aa62a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa62a4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa62a4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa62a7u, 5u, 0xffbeade4e9ull, 0x0ull);
    c->eip = 0xaa62a7u; recomp_jump(c, 0x691090u); return;  /* 00aa62a7 JMP 0x691090 */
}
void fn_00aa62b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa62b8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa62b8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa62bbu, 5u, 0xffbeae96e9ull, 0x0ull);
    c->eip = 0xaa62bbu; recomp_jump(c, 0x691156u); return;  /* 00aa62bb JMP 0x691156 */
}
void fn_00aa62cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa62ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa62cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa62cfu, 5u, 0xffbfe60ae9ull, 0x0ull);
    c->eip = 0xaa62cfu; recomp_jump(c, 0x6a48deu); return;  /* 00aa62cf JMP 0x6a48de */
}
void fn_00aa62d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa62d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa62d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa62d7u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aa62d7 ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aa62dau, 5u, 0xffbf20dae9ull, 0x0ull);
    c->eip = 0xaa62dau; recomp_jump(c, 0x6983b9u); return;  /* 00aa62da JMP 0x6983b9 */
}
void fn_00aa62ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa62ecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa62ec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa62efu, 5u, 0xffbead9ce9ull, 0x0ull);
    c->eip = 0xaa62efu; recomp_jump(c, 0x691090u); return;  /* 00aa62ef JMP 0x691090 */
}
void fn_00aa6300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6300u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6300 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6303u, 5u, 0xffbeae4ee9ull, 0x0ull);
    c->eip = 0xaa6303u; recomp_jump(c, 0x691156u); return;  /* 00aa6303 JMP 0x691156 */
}
void fn_00aa6314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6314u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6314 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6317u, 5u, 0xffbead74e9ull, 0x0ull);
    c->eip = 0xaa6317u; recomp_jump(c, 0x691090u); return;  /* 00aa6317 JMP 0x691090 */
}
void fn_00aa6328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6328u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6328 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa632bu, 5u, 0xffbeae26e9ull, 0x0ull);
    c->eip = 0xaa632bu; recomp_jump(c, 0x691156u); return;  /* 00aa632b JMP 0x691156 */
}
void fn_00aa633c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa633cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa633c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa633fu, 5u, 0xffbead4ce9ull, 0x0ull);
    c->eip = 0xaa633fu; recomp_jump(c, 0x691090u); return;  /* 00aa633f JMP 0x691090 */
}
void fn_00aa6350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6350u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6350 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6353u, 5u, 0xffbeadfee9ull, 0x0ull);
    c->eip = 0xaa6353u; recomp_jump(c, 0x691156u); return;  /* 00aa6353 JMP 0x691156 */
}
void fn_00aa6364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6364u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6364 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6367u, 5u, 0xffbead24e9ull, 0x0ull);
    c->eip = 0xaa6367u; recomp_jump(c, 0x691090u); return;  /* 00aa6367 JMP 0x691090 */
}
void fn_00aa6378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6378u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6378 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa637bu, 5u, 0xffbeadd6e9ull, 0x0ull);
    c->eip = 0xaa637bu; recomp_jump(c, 0x691156u); return;  /* 00aa637b JMP 0x691156 */
}
void fn_00aa638c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa638cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa638c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa638fu, 5u, 0xffbeacfce9ull, 0x0ull);
    c->eip = 0xaa638fu; recomp_jump(c, 0x691090u); return;  /* 00aa638f JMP 0x691090 */
}
void fn_00aa63a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa63a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa63a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa63a3u, 5u, 0xffbeadaee9ull, 0x0ull);
    c->eip = 0xaa63a3u; recomp_jump(c, 0x691156u); return;  /* 00aa63a3 JMP 0x691156 */
}
void fn_00aa63b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa63b4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa63b4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa63b7u, 5u, 0xffbeacd4e9ull, 0x0ull);
    c->eip = 0xaa63b7u; recomp_jump(c, 0x691090u); return;  /* 00aa63b7 JMP 0x691090 */
}
void fn_00aa63c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa63c8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa63c8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa63cbu, 5u, 0xffbead86e9ull, 0x0ull);
    c->eip = 0xaa63cbu; recomp_jump(c, 0x691156u); return;  /* 00aa63cb JMP 0x691156 */
}
void fn_00aa63dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa63dcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa63dc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa63dfu, 5u, 0xffbeacace9ull, 0x0ull);
    c->eip = 0xaa63dfu; recomp_jump(c, 0x691090u); return;  /* 00aa63df JMP 0x691090 */
}
void fn_00aa63f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa63f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa63f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa63f3u, 5u, 0xffbead5ee9ull, 0x0ull);
    c->eip = 0xaa63f3u; recomp_jump(c, 0x691156u); return;  /* 00aa63f3 JMP 0x691156 */
}
void fn_00aa6404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6404u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6404 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6407u, 5u, 0xffbeac84e9ull, 0x0ull);
    c->eip = 0xaa6407u; recomp_jump(c, 0x691090u); return;  /* 00aa6407 JMP 0x691090 */
}
void fn_00aa6418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6418u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6418 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa641bu, 5u, 0xffbead36e9ull, 0x0ull);
    c->eip = 0xaa641bu; recomp_jump(c, 0x691156u); return;  /* 00aa641b JMP 0x691156 */
}
void fn_00aa642c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa642cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa642c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa642fu, 5u, 0xffbeac5ce9ull, 0x0ull);
    c->eip = 0xaa642fu; recomp_jump(c, 0x691090u); return;  /* 00aa642f JMP 0x691090 */
}
void fn_00aa6440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6440u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6440 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6443u, 5u, 0xffbead0ee9ull, 0x0ull);
    c->eip = 0xaa6443u; recomp_jump(c, 0x691156u); return;  /* 00aa6443 JMP 0x691156 */
}
void fn_00aa6454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6454u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6454 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa6457u, 5u, 0xffbeac34e9ull, 0x0ull);
    c->eip = 0xaa6457u; recomp_jump(c, 0x691090u); return;  /* 00aa6457 JMP 0x691090 */
}
void fn_00aa6468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6468u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6468 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa646bu, 5u, 0xffbeace6e9ull, 0x0ull);
    c->eip = 0xaa646bu; recomp_jump(c, 0x691156u); return;  /* 00aa646b JMP 0x691156 */
}
void fn_00aa647c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa647cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa647c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa647fu, 5u, 0xffbeac0ce9ull, 0x0ull);
    c->eip = 0xaa647fu; recomp_jump(c, 0x691090u); return;  /* 00aa647f JMP 0x691090 */
}
void fn_00aa6490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6490u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa6490 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa6493u, 5u, 0xffbeacbee9ull, 0x0ull);
    c->eip = 0xaa6493u; recomp_jump(c, 0x691156u); return;  /* 00aa6493 JMP 0x691156 */
}
void fn_00aa64a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa64a4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa64a4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa64a7u, 5u, 0xffbeabe4e9ull, 0x0ull);
    c->eip = 0xaa64a7u; recomp_jump(c, 0x691090u); return;  /* 00aa64a7 JMP 0x691090 */
}
void fn_00aa64b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa64b8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa64b8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa64bbu, 5u, 0xffbeac96e9ull, 0x0ull);
    c->eip = 0xaa64bbu; recomp_jump(c, 0x691156u); return;  /* 00aa64bb JMP 0x691156 */
}
void fn_00aa64cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa64ccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa64cc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa64cfu, 5u, 0xffbeabbce9ull, 0x0ull);
    c->eip = 0xaa64cfu; recomp_jump(c, 0x691090u); return;  /* 00aa64cf JMP 0x691090 */
}
void fn_00aa64e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa64e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa64e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa64e3u, 5u, 0xffbeac6ee9ull, 0x0ull);
    c->eip = 0xaa64e3u; recomp_jump(c, 0x691156u); return;  /* 00aa64e3 JMP 0x691156 */
}
void fn_00aa64f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa64f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aa64f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aa64f7u, 5u, 0xffbfe3e2e9ull, 0x0ull);
    c->eip = 0xaa64f7u; recomp_jump(c, 0x6a48deu); return;  /* 00aa64f7 JMP 0x6a48de */
}
void fn_00aa6508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6508u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aa6508 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aa650bu, 5u, 0xffbeab80e9ull, 0x0ull);
    c->eip = 0xaa650bu; recomp_jump(c, 0x691090u); return;  /* 00aa650b JMP 0x691090 */
}
void fn_00aa651c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa651cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aa651c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aa651fu, 5u, 0xffbeac32e9ull, 0x0ull);
    c->eip = 0xaa651fu; recomp_jump(c, 0x691156u); return;  /* 00aa651f JMP 0x691156 */
}
void fn_00aa6530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aa6530u, 6u, 0xfffff57c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff57cu);  /* 00aa6530 LEA ECX,dword ptr [EBP + -0xa84] */
    s3_instruction(c, 0x00aa6536u, 5u, 0xffbed154e9ull, 0x0ull);
    c->eip = 0xaa6536u; recomp_jump(c, 0x69368fu); return;  /* 00aa6536 JMP 0x69368f */
}
