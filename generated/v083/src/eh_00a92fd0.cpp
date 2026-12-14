#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a92fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92fd0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a92fd0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a92fd3u, 5u, 0xff96f656e9ull, 0x0ull);
    c->eip = 0xa92fd3u; recomp_jump(c, 0x40262eu); return;  /* 00a92fd3 JMP 0x40262e */
}
void fn_00a92fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92fe0u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a92fe0 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a92fe6u, 5u, 0xff970938e9ull, 0x0ull);
    c->eip = 0xa92fe6u; recomp_jump(c, 0x403923u); return;  /* 00a92fe6 JMP 0x403923 */
}
void fn_00a92feb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92febu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a92feb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92feeu, 5u, 0xff96f63be9ull, 0x0ull);
    c->eip = 0xa92feeu; recomp_jump(c, 0x40262eu); return;  /* 00a92fee JMP 0x40262e */
}
void fn_00a92ffb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ffbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a92ffb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92ffeu, 5u, 0xff96f64ee9ull, 0x0ull);
    c->eip = 0xa92ffeu; recomp_jump(c, 0x402651u); return;  /* 00a92ffe JMP 0x402651 */
}
void fn_00a93003(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93003u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a93003 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a93006u, 5u, 0xff970918e9ull, 0x0ull);
    c->eip = 0xa93006u; recomp_jump(c, 0x403923u); return;  /* 00a93006 JMP 0x403923 */
}
void fn_00a9300b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9300bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9300b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9300eu, 5u, 0xff970381e9ull, 0x0ull);
    c->eip = 0xa9300eu; recomp_jump(c, 0x403394u); return;  /* 00a9300e JMP 0x403394 */
}
void fn_00a93013(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93013u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a93013 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a93016u, 5u, 0xff970379e9ull, 0x0ull);
    c->eip = 0xa93016u; recomp_jump(c, 0x403394u); return;  /* 00a93016 JMP 0x403394 */
}
void fn_00a9301b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9301bu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a9301b LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a93021u, 5u, 0xff9708fde9ull, 0x0ull);
    c->eip = 0xa93021u; recomp_jump(c, 0x403923u); return;  /* 00a93021 JMP 0x403923 */
}
void fn_00a93030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93030u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a93030 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a93033u, 5u, 0xffb48b96e9ull, 0x0ull);
    c->eip = 0xa93033u; recomp_jump(c, 0x5dbbceu); return;  /* 00a93033 JMP 0x5dbbce */
}
void fn_00a93038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93038u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a93038 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9303bu, 5u, 0xffb48b8ee9ull, 0x0ull);
    c->eip = 0xa9303bu; recomp_jump(c, 0x5dbbceu); return;  /* 00a9303b JMP 0x5dbbce */
}
void fn_00a9304c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9304cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9304c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9304fu, 5u, 0xffb48bd6e9ull, 0x0ull);
    c->eip = 0xa9304fu; recomp_jump(c, 0x5dbc2au); return;  /* 00a9304f JMP 0x5dbc2a */
}
void fn_00a93054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93054u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93054 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93057u, 5u, 0xff9708c7e9ull, 0x0ull);
    c->eip = 0xa93057u; recomp_jump(c, 0x403923u); return;  /* 00a93057 JMP 0x403923 */
}
void fn_00a9305c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9305cu, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00a9305c LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00a93062u, 5u, 0xff9708bce9ull, 0x0ull);
    c->eip = 0xa93062u; recomp_jump(c, 0x403923u); return;  /* 00a93062 JMP 0x403923 */
}
void fn_00a93067(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93067u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a93067 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9306au, 5u, 0xff970325e9ull, 0x0ull);
    c->eip = 0xa9306au; recomp_jump(c, 0x403394u); return;  /* 00a9306a JMP 0x403394 */
}
void fn_00a9306f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9306fu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a9306f LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a93075u, 5u, 0xff9708a9e9ull, 0x0ull);
    c->eip = 0xa93075u; recomp_jump(c, 0x403923u); return;  /* 00a93075 JMP 0x403923 */
}
void fn_00a9307a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9307au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a9307a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a9307du, 5u, 0xff96f5ace9ull, 0x0ull);
    c->eip = 0xa9307du; recomp_jump(c, 0x40262eu); return;  /* 00a9307d JMP 0x40262e */
}
void fn_00a93082(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93082u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a93082 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93085u, 5u, 0xff97030ae9ull, 0x0ull);
    c->eip = 0xa93085u; recomp_jump(c, 0x403394u); return;  /* 00a93085 JMP 0x403394 */
}
void fn_00a9308a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9308au, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a9308a LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a93090u, 5u, 0xff97088ee9ull, 0x0ull);
    c->eip = 0xa93090u; recomp_jump(c, 0x403923u); return;  /* 00a93090 JMP 0x403923 */
}
void fn_00a93095(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93095u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a93095 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a93098u, 5u, 0xff96f591e9ull, 0x0ull);
    c->eip = 0xa93098u; recomp_jump(c, 0x40262eu); return;  /* 00a93098 JMP 0x40262e */
}
void fn_00a9309d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9309du, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9309d MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a930a0u, 5u, 0xff9702efe9ull, 0x0ull);
    c->eip = 0xa930a0u; recomp_jump(c, 0x403394u); return;  /* 00a930a0 JMP 0x403394 */
}
void fn_00a930ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a930adu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a930ad MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a930b0u, 5u, 0xff9702dfe9ull, 0x0ull);
    c->eip = 0xa930b0u; recomp_jump(c, 0x403394u); return;  /* 00a930b0 JMP 0x403394 */
}
void fn_00a930b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a930b5u, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00a930b5 LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00a930bbu, 5u, 0xff970863e9ull, 0x0ull);
    c->eip = 0xa930bbu; recomp_jump(c, 0x403923u); return;  /* 00a930bb JMP 0x403923 */
}
void fn_00a930c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a930c8u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a930c8 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a930cbu, 5u, 0xff9702c4e9ull, 0x0ull);
    c->eip = 0xa930cbu; recomp_jump(c, 0x403394u); return;  /* 00a930cb JMP 0x403394 */
}
void fn_00a930d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a930d0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a930d0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a930d3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a930d3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a930d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a930d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a930d8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a930e6; }  /* 00a930d8 JE 0xa930e6 */
    s3_instruction(c, 0x00a930deu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a930de LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a930e1u, 5u, 0xff97083de9ull, 0x0ull);
    c->eip = 0xa930e1u; recomp_jump(c, 0x403923u); return;  /* 00a930e1 JMP 0x403923 */
L_00a930e6: ;
    s3_instruction(c, 0x00a930e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a930e6 RET */
}
void fn_00a930e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a930e7u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a930e7 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a930eau, 5u, 0xff9702a5e9ull, 0x0ull);
    c->eip = 0xa930eau; recomp_jump(c, 0x403394u); return;  /* 00a930ea JMP 0x403394 */
}
void fn_00a93106(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93106u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a93106 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93109u, 5u, 0xff970286e9ull, 0x0ull);
    c->eip = 0xa93109u; recomp_jump(c, 0x403394u); return;  /* 00a93109 JMP 0x403394 */
}
void fn_00a9310e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9310eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9310e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93111u, 5u, 0xff97080de9ull, 0x0ull);
    c->eip = 0xa93111u; recomp_jump(c, 0x403923u); return;  /* 00a93111 JMP 0x403923 */
}
void fn_00a93126(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93126u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93126 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93129u, 5u, 0xff9707f5e9ull, 0x0ull);
    c->eip = 0xa93129u; recomp_jump(c, 0x403923u); return;  /* 00a93129 JMP 0x403923 */
}
void fn_00a9312e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9312eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9312e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93131u, 5u, 0xff97025ee9ull, 0x0ull);
    c->eip = 0xa93131u; recomp_jump(c, 0x403394u); return;  /* 00a93131 JMP 0x403394 */
}
void fn_00a9313e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9313eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9313e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93141u, 5u, 0xff97024ee9ull, 0x0ull);
    c->eip = 0xa93141u; recomp_jump(c, 0x403394u); return;  /* 00a93141 JMP 0x403394 */
}
void fn_00a93146(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93146u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93146 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93149u, 5u, 0xff9707d5e9ull, 0x0ull);
    c->eip = 0xa93149u; recomp_jump(c, 0x403923u); return;  /* 00a93149 JMP 0x403923 */
}
void fn_00a9314e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9314eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9314e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93151u, 5u, 0xff97023ee9ull, 0x0ull);
    c->eip = 0xa93151u; recomp_jump(c, 0x403394u); return;  /* 00a93151 JMP 0x403394 */
}
void fn_00a93156(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93156u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93156 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93159u, 5u, 0xff9707c5e9ull, 0x0ull);
    c->eip = 0xa93159u; recomp_jump(c, 0x403923u); return;  /* 00a93159 JMP 0x403923 */
}
void fn_00a9315e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9315eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9315e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93161u, 5u, 0xff97022ee9ull, 0x0ull);
    c->eip = 0xa93161u; recomp_jump(c, 0x403394u); return;  /* 00a93161 JMP 0x403394 */
}
void fn_00a9316e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9316eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9316e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93171u, 5u, 0xff97021ee9ull, 0x0ull);
    c->eip = 0xa93171u; recomp_jump(c, 0x403394u); return;  /* 00a93171 JMP 0x403394 */
}
void fn_00a9317e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9317eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9317e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93181u, 5u, 0xff97020ee9ull, 0x0ull);
    c->eip = 0xa93181u; recomp_jump(c, 0x403394u); return;  /* 00a93181 JMP 0x403394 */
}
void fn_00a93186(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93186u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93186 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93189u, 5u, 0xff970795e9ull, 0x0ull);
    c->eip = 0xa93189u; recomp_jump(c, 0x403923u); return;  /* 00a93189 JMP 0x403923 */
}
void fn_00a9318e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9318eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9318e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93191u, 5u, 0xff9701fee9ull, 0x0ull);
    c->eip = 0xa93191u; recomp_jump(c, 0x403394u); return;  /* 00a93191 JMP 0x403394 */
}
void fn_00a9319e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9319eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9319e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a931a1u, 5u, 0xff9701eee9ull, 0x0ull);
    c->eip = 0xa931a1u; recomp_jump(c, 0x403394u); return;  /* 00a931a1 JMP 0x403394 */
}
void fn_00a931ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a931aeu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a931ae MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a931b1u, 5u, 0xff9701dee9ull, 0x0ull);
    c->eip = 0xa931b1u; recomp_jump(c, 0x403394u); return;  /* 00a931b1 JMP 0x403394 */
}
void fn_00a931be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a931beu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a931be MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a931c1u, 5u, 0xff9701cee9ull, 0x0ull);
    c->eip = 0xa931c1u; recomp_jump(c, 0x403394u); return;  /* 00a931c1 JMP 0x403394 */
}
void fn_00a931c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a931c6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a931c6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a931c9u, 5u, 0xff970755e9ull, 0x0ull);
    c->eip = 0xa931c9u; recomp_jump(c, 0x403923u); return;  /* 00a931c9 JMP 0x403923 */
}
void fn_00a931ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a931ceu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a931ce MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a931d1u, 5u, 0xff9701bee9ull, 0x0ull);
    c->eip = 0xa931d1u; recomp_jump(c, 0x403394u); return;  /* 00a931d1 JMP 0x403394 */
}
void fn_00a931de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a931deu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a931de MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a931e1u, 5u, 0xff9701aee9ull, 0x0ull);
    c->eip = 0xa931e1u; recomp_jump(c, 0x403394u); return;  /* 00a931e1 JMP 0x403394 */
}
void fn_00a931e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a931e6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a931e6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a931e9u, 5u, 0xff970735e9ull, 0x0ull);
    c->eip = 0xa931e9u; recomp_jump(c, 0x403923u); return;  /* 00a931e9 JMP 0x403923 */
}
void fn_00a931ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a931eeu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a931ee MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a931f1u, 5u, 0xff97019ee9ull, 0x0ull);
    c->eip = 0xa931f1u; recomp_jump(c, 0x403394u); return;  /* 00a931f1 JMP 0x403394 */
}
void fn_00a931fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a931feu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a931fe MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93201u, 5u, 0xff97018ee9ull, 0x0ull);
    c->eip = 0xa93201u; recomp_jump(c, 0x403394u); return;  /* 00a93201 JMP 0x403394 */
}
void fn_00a9320e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9320eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9320e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93211u, 5u, 0xff97017ee9ull, 0x0ull);
    c->eip = 0xa93211u; recomp_jump(c, 0x403394u); return;  /* 00a93211 JMP 0x403394 */
}
void fn_00a93216(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93216u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93216 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93219u, 5u, 0xff970705e9ull, 0x0ull);
    c->eip = 0xa93219u; recomp_jump(c, 0x403923u); return;  /* 00a93219 JMP 0x403923 */
}
void fn_00a9321e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9321eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9321e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93221u, 5u, 0xff97016ee9ull, 0x0ull);
    c->eip = 0xa93221u; recomp_jump(c, 0x403394u); return;  /* 00a93221 JMP 0x403394 */
}
void fn_00a93226(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93226u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93226 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93229u, 5u, 0xff9706f5e9ull, 0x0ull);
    c->eip = 0xa93229u; recomp_jump(c, 0x403923u); return;  /* 00a93229 JMP 0x403923 */
}
void fn_00a9322e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9322eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9322e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93231u, 5u, 0xff97015ee9ull, 0x0ull);
    c->eip = 0xa93231u; recomp_jump(c, 0x403394u); return;  /* 00a93231 JMP 0x403394 */
}
void fn_00a93236(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93236u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93236 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93239u, 5u, 0xff9706e5e9ull, 0x0ull);
    c->eip = 0xa93239u; recomp_jump(c, 0x403923u); return;  /* 00a93239 JMP 0x403923 */
}
void fn_00a9323e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9323eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9323e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93241u, 5u, 0xff97014ee9ull, 0x0ull);
    c->eip = 0xa93241u; recomp_jump(c, 0x403394u); return;  /* 00a93241 JMP 0x403394 */
}
void fn_00a93246(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93246u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93246 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93249u, 5u, 0xff9706d5e9ull, 0x0ull);
    c->eip = 0xa93249u; recomp_jump(c, 0x403923u); return;  /* 00a93249 JMP 0x403923 */
}
void fn_00a9324e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9324eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9324e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93251u, 5u, 0xff97013ee9ull, 0x0ull);
    c->eip = 0xa93251u; recomp_jump(c, 0x403394u); return;  /* 00a93251 JMP 0x403394 */
}
void fn_00a93256(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93256u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93256 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93259u, 5u, 0xff9706c5e9ull, 0x0ull);
    c->eip = 0xa93259u; recomp_jump(c, 0x403923u); return;  /* 00a93259 JMP 0x403923 */
}
void fn_00a9325e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9325eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9325e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93261u, 5u, 0xff97012ee9ull, 0x0ull);
    c->eip = 0xa93261u; recomp_jump(c, 0x403394u); return;  /* 00a93261 JMP 0x403394 */
}
void fn_00a93266(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93266u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93266 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93269u, 5u, 0xff9706b5e9ull, 0x0ull);
    c->eip = 0xa93269u; recomp_jump(c, 0x403923u); return;  /* 00a93269 JMP 0x403923 */
}
void fn_00a9326e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9326eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9326e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93271u, 5u, 0xff97011ee9ull, 0x0ull);
    c->eip = 0xa93271u; recomp_jump(c, 0x403394u); return;  /* 00a93271 JMP 0x403394 */
}
void fn_00a93276(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93276u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93276 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93279u, 5u, 0xff9706a5e9ull, 0x0ull);
    c->eip = 0xa93279u; recomp_jump(c, 0x403923u); return;  /* 00a93279 JMP 0x403923 */
}
void fn_00a9327e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9327eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9327e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93281u, 5u, 0xff97010ee9ull, 0x0ull);
    c->eip = 0xa93281u; recomp_jump(c, 0x403394u); return;  /* 00a93281 JMP 0x403394 */
}
void fn_00a93286(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93286u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93286 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93289u, 5u, 0xff970695e9ull, 0x0ull);
    c->eip = 0xa93289u; recomp_jump(c, 0x403923u); return;  /* 00a93289 JMP 0x403923 */
}
void fn_00a9328e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9328eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9328e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93291u, 5u, 0xff9700fee9ull, 0x0ull);
    c->eip = 0xa93291u; recomp_jump(c, 0x403394u); return;  /* 00a93291 JMP 0x403394 */
}
void fn_00a93296(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93296u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93296 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93299u, 5u, 0xff970685e9ull, 0x0ull);
    c->eip = 0xa93299u; recomp_jump(c, 0x403923u); return;  /* 00a93299 JMP 0x403923 */
}
void fn_00a9329e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9329eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9329e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a932a1u, 5u, 0xff9700eee9ull, 0x0ull);
    c->eip = 0xa932a1u; recomp_jump(c, 0x403394u); return;  /* 00a932a1 JMP 0x403394 */
}
void fn_00a932a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a932a6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a932a6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a932a9u, 5u, 0xff970675e9ull, 0x0ull);
    c->eip = 0xa932a9u; recomp_jump(c, 0x403923u); return;  /* 00a932a9 JMP 0x403923 */
}
void fn_00a932ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a932aeu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a932ae MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a932b1u, 5u, 0xff9700dee9ull, 0x0ull);
    c->eip = 0xa932b1u; recomp_jump(c, 0x403394u); return;  /* 00a932b1 JMP 0x403394 */
}
void fn_00a932b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a932b6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a932b6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a932b9u, 5u, 0xff970665e9ull, 0x0ull);
    c->eip = 0xa932b9u; recomp_jump(c, 0x403923u); return;  /* 00a932b9 JMP 0x403923 */
}
void fn_00a932be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a932beu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a932be MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a932c1u, 5u, 0xff9700cee9ull, 0x0ull);
    c->eip = 0xa932c1u; recomp_jump(c, 0x403394u); return;  /* 00a932c1 JMP 0x403394 */
}
void fn_00a932c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a932c6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a932c6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a932c9u, 5u, 0xff970655e9ull, 0x0ull);
    c->eip = 0xa932c9u; recomp_jump(c, 0x403923u); return;  /* 00a932c9 JMP 0x403923 */
}
void fn_00a932ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a932ceu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a932ce MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a932d1u, 5u, 0xff9700bee9ull, 0x0ull);
    c->eip = 0xa932d1u; recomp_jump(c, 0x403394u); return;  /* 00a932d1 JMP 0x403394 */
}
void fn_00a932d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a932d6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a932d6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a932d9u, 5u, 0xff970645e9ull, 0x0ull);
    c->eip = 0xa932d9u; recomp_jump(c, 0x403923u); return;  /* 00a932d9 JMP 0x403923 */
}
void fn_00a932de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a932deu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a932de MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a932e1u, 5u, 0xff9700aee9ull, 0x0ull);
    c->eip = 0xa932e1u; recomp_jump(c, 0x403394u); return;  /* 00a932e1 JMP 0x403394 */
}
void fn_00a932e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a932e6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a932e6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a932e9u, 5u, 0xff970635e9ull, 0x0ull);
    c->eip = 0xa932e9u; recomp_jump(c, 0x403923u); return;  /* 00a932e9 JMP 0x403923 */
}
void fn_00a932ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a932eeu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a932ee MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a932f1u, 5u, 0xff97009ee9ull, 0x0ull);
    c->eip = 0xa932f1u; recomp_jump(c, 0x403394u); return;  /* 00a932f1 JMP 0x403394 */
}
void fn_00a932f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a932f6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a932f6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a932f9u, 5u, 0xff970625e9ull, 0x0ull);
    c->eip = 0xa932f9u; recomp_jump(c, 0x403923u); return;  /* 00a932f9 JMP 0x403923 */
}
void fn_00a932fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a932feu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a932fe MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93301u, 5u, 0xff97008ee9ull, 0x0ull);
    c->eip = 0xa93301u; recomp_jump(c, 0x403394u); return;  /* 00a93301 JMP 0x403394 */
}
void fn_00a93306(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93306u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93306 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93309u, 5u, 0xff970615e9ull, 0x0ull);
    c->eip = 0xa93309u; recomp_jump(c, 0x403923u); return;  /* 00a93309 JMP 0x403923 */
}
void fn_00a9330e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9330eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9330e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93311u, 5u, 0xff97007ee9ull, 0x0ull);
    c->eip = 0xa93311u; recomp_jump(c, 0x403394u); return;  /* 00a93311 JMP 0x403394 */
}
void fn_00a93316(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93316u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93316 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93319u, 5u, 0xff970605e9ull, 0x0ull);
    c->eip = 0xa93319u; recomp_jump(c, 0x403923u); return;  /* 00a93319 JMP 0x403923 */
}
void fn_00a9331e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9331eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9331e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93321u, 5u, 0xff97006ee9ull, 0x0ull);
    c->eip = 0xa93321u; recomp_jump(c, 0x403394u); return;  /* 00a93321 JMP 0x403394 */
}
void fn_00a93326(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93326u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93326 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93329u, 5u, 0xff9705f5e9ull, 0x0ull);
    c->eip = 0xa93329u; recomp_jump(c, 0x403923u); return;  /* 00a93329 JMP 0x403923 */
}
void fn_00a9332e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9332eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9332e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93331u, 5u, 0xff97005ee9ull, 0x0ull);
    c->eip = 0xa93331u; recomp_jump(c, 0x403394u); return;  /* 00a93331 JMP 0x403394 */
}
void fn_00a93336(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93336u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93336 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93339u, 5u, 0xff9705e5e9ull, 0x0ull);
    c->eip = 0xa93339u; recomp_jump(c, 0x403923u); return;  /* 00a93339 JMP 0x403923 */
}
void fn_00a9333e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9333eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9333e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93341u, 5u, 0xff97004ee9ull, 0x0ull);
    c->eip = 0xa93341u; recomp_jump(c, 0x403394u); return;  /* 00a93341 JMP 0x403394 */
}
void fn_00a93346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93346u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93346 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93349u, 5u, 0xff9705d5e9ull, 0x0ull);
    c->eip = 0xa93349u; recomp_jump(c, 0x403923u); return;  /* 00a93349 JMP 0x403923 */
}
void fn_00a9334e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9334eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9334e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93351u, 5u, 0xff97003ee9ull, 0x0ull);
    c->eip = 0xa93351u; recomp_jump(c, 0x403394u); return;  /* 00a93351 JMP 0x403394 */
}
void fn_00a93356(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93356u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93356 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93359u, 5u, 0xff9705c5e9ull, 0x0ull);
    c->eip = 0xa93359u; recomp_jump(c, 0x403923u); return;  /* 00a93359 JMP 0x403923 */
}
void fn_00a9335e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9335eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9335e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93361u, 5u, 0xff97002ee9ull, 0x0ull);
    c->eip = 0xa93361u; recomp_jump(c, 0x403394u); return;  /* 00a93361 JMP 0x403394 */
}
void fn_00a93366(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93366u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93366 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93369u, 5u, 0xff9705b5e9ull, 0x0ull);
    c->eip = 0xa93369u; recomp_jump(c, 0x403923u); return;  /* 00a93369 JMP 0x403923 */
}
void fn_00a9336e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9336eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9336e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93371u, 5u, 0xff97001ee9ull, 0x0ull);
    c->eip = 0xa93371u; recomp_jump(c, 0x403394u); return;  /* 00a93371 JMP 0x403394 */
}
void fn_00a93376(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93376u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93376 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93379u, 5u, 0xff9705a5e9ull, 0x0ull);
    c->eip = 0xa93379u; recomp_jump(c, 0x403923u); return;  /* 00a93379 JMP 0x403923 */
}
void fn_00a9337e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9337eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9337e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93381u, 5u, 0xff97000ee9ull, 0x0ull);
    c->eip = 0xa93381u; recomp_jump(c, 0x403394u); return;  /* 00a93381 JMP 0x403394 */
}
void fn_00a93386(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93386u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93386 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93389u, 5u, 0xff970595e9ull, 0x0ull);
    c->eip = 0xa93389u; recomp_jump(c, 0x403923u); return;  /* 00a93389 JMP 0x403923 */
}
void fn_00a9338e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9338eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a9338e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93391u, 5u, 0xff96fffee9ull, 0x0ull);
    c->eip = 0xa93391u; recomp_jump(c, 0x403394u); return;  /* 00a93391 JMP 0x403394 */
}
void fn_00a93396(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93396u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a93396 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a9339cu, 5u, 0xff970582e9ull, 0x0ull);
    c->eip = 0xa9339cu; recomp_jump(c, 0x403923u); return;  /* 00a9339c JMP 0x403923 */
}
void fn_00a933a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a933a1u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a933a1 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a933a4u, 5u, 0xff96ffebe9ull, 0x0ull);
    c->eip = 0xa933a4u; recomp_jump(c, 0x403394u); return;  /* 00a933a4 JMP 0x403394 */
}
void fn_00a933a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a933a9u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a933a9 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a933afu, 5u, 0xff97056fe9ull, 0x0ull);
    c->eip = 0xa933afu; recomp_jump(c, 0x403923u); return;  /* 00a933af JMP 0x403923 */
}
void fn_00a933b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a933b4u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a933b4 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a933b7u, 5u, 0xff96ffd8e9ull, 0x0ull);
    c->eip = 0xa933b7u; recomp_jump(c, 0x403394u); return;  /* 00a933b7 JMP 0x403394 */
}
void fn_00a933bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a933bcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a933bc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a933bfu, 5u, 0xff97055fe9ull, 0x0ull);
    c->eip = 0xa933bfu; recomp_jump(c, 0x403923u); return;  /* 00a933bf JMP 0x403923 */
}
void fn_00a933c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a933c4u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a933c4 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a933c7u, 5u, 0xff96ffc8e9ull, 0x0ull);
    c->eip = 0xa933c7u; recomp_jump(c, 0x403394u); return;  /* 00a933c7 JMP 0x403394 */
}
void fn_00a933cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a933ccu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a933cc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a933cfu, 5u, 0xff97054fe9ull, 0x0ull);
    c->eip = 0xa933cfu; recomp_jump(c, 0x403923u); return;  /* 00a933cf JMP 0x403923 */
}
void fn_00a933d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a933d4u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a933d4 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a933d7u, 5u, 0xff96ffb8e9ull, 0x0ull);
    c->eip = 0xa933d7u; recomp_jump(c, 0x403394u); return;  /* 00a933d7 JMP 0x403394 */
}
void fn_00a933dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a933dcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a933dc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a933dfu, 5u, 0xff97053fe9ull, 0x0ull);
    c->eip = 0xa933dfu; recomp_jump(c, 0x403923u); return;  /* 00a933df JMP 0x403923 */
}
void fn_00a933e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a933e4u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a933e4 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a933e7u, 5u, 0xff96ffa8e9ull, 0x0ull);
    c->eip = 0xa933e7u; recomp_jump(c, 0x403394u); return;  /* 00a933e7 JMP 0x403394 */
}
void fn_00a933ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a933ecu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a933ec LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a933efu, 5u, 0xff97052fe9ull, 0x0ull);
    c->eip = 0xa933efu; recomp_jump(c, 0x403923u); return;  /* 00a933ef JMP 0x403923 */
}
void fn_00a933f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a933f4u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a933f4 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a933f7u, 5u, 0xff96ff98e9ull, 0x0ull);
    c->eip = 0xa933f7u; recomp_jump(c, 0x403394u); return;  /* 00a933f7 JMP 0x403394 */
}
void fn_00a933fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a933fcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a933fc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a933ffu, 5u, 0xff97051fe9ull, 0x0ull);
    c->eip = 0xa933ffu; recomp_jump(c, 0x403923u); return;  /* 00a933ff JMP 0x403923 */
}
void fn_00a93404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93404u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a93404 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93407u, 5u, 0xff96ff88e9ull, 0x0ull);
    c->eip = 0xa93407u; recomp_jump(c, 0x403394u); return;  /* 00a93407 JMP 0x403394 */
}
void fn_00a9340c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9340cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9340c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9340fu, 5u, 0xff97050fe9ull, 0x0ull);
    c->eip = 0xa9340fu; recomp_jump(c, 0x403923u); return;  /* 00a9340f JMP 0x403923 */
}
void fn_00a93414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93414u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a93414 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93417u, 5u, 0xff96ff78e9ull, 0x0ull);
    c->eip = 0xa93417u; recomp_jump(c, 0x403394u); return;  /* 00a93417 JMP 0x403394 */
}
void fn_00a9341c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9341cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9341c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9341fu, 5u, 0xff9704ffe9ull, 0x0ull);
    c->eip = 0xa9341fu; recomp_jump(c, 0x403923u); return;  /* 00a9341f JMP 0x403923 */
}
void fn_00a93424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93424u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a93424 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93427u, 5u, 0xff96ff68e9ull, 0x0ull);
    c->eip = 0xa93427u; recomp_jump(c, 0x403394u); return;  /* 00a93427 JMP 0x403394 */
}
void fn_00a9342c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9342cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9342c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9342fu, 5u, 0xff9704efe9ull, 0x0ull);
    c->eip = 0xa9342fu; recomp_jump(c, 0x403923u); return;  /* 00a9342f JMP 0x403923 */
}
void fn_00a93434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93434u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a93434 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93437u, 5u, 0xff96ff58e9ull, 0x0ull);
    c->eip = 0xa93437u; recomp_jump(c, 0x403394u); return;  /* 00a93437 JMP 0x403394 */
}
void fn_00a9343c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9343cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9343c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9343fu, 5u, 0xff9704dfe9ull, 0x0ull);
    c->eip = 0xa9343fu; recomp_jump(c, 0x403923u); return;  /* 00a9343f JMP 0x403923 */
}
void fn_00a93444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93444u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a93444 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93447u, 5u, 0xff96ff48e9ull, 0x0ull);
    c->eip = 0xa93447u; recomp_jump(c, 0x403394u); return;  /* 00a93447 JMP 0x403394 */
}
void fn_00a9344c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9344cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9344c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9344fu, 5u, 0xff9704cfe9ull, 0x0ull);
    c->eip = 0xa9344fu; recomp_jump(c, 0x403923u); return;  /* 00a9344f JMP 0x403923 */
}
void fn_00a93454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93454u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a93454 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93457u, 5u, 0xff96ff38e9ull, 0x0ull);
    c->eip = 0xa93457u; recomp_jump(c, 0x403394u); return;  /* 00a93457 JMP 0x403394 */
}
void fn_00a9345c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9345cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9345c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9345fu, 5u, 0xff9704bfe9ull, 0x0ull);
    c->eip = 0xa9345fu; recomp_jump(c, 0x403923u); return;  /* 00a9345f JMP 0x403923 */
}
void fn_00a93464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93464u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a93464 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93467u, 5u, 0xff96ff28e9ull, 0x0ull);
    c->eip = 0xa93467u; recomp_jump(c, 0x403394u); return;  /* 00a93467 JMP 0x403394 */
}
void fn_00a9346c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9346cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9346c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9346fu, 5u, 0xff9704afe9ull, 0x0ull);
    c->eip = 0xa9346fu; recomp_jump(c, 0x403923u); return;  /* 00a9346f JMP 0x403923 */
}
void fn_00a93474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93474u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a93474 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93477u, 5u, 0xff96ff18e9ull, 0x0ull);
    c->eip = 0xa93477u; recomp_jump(c, 0x403394u); return;  /* 00a93477 JMP 0x403394 */
}
void fn_00a9347c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9347cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9347c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9347fu, 5u, 0xff97049fe9ull, 0x0ull);
    c->eip = 0xa9347fu; recomp_jump(c, 0x403923u); return;  /* 00a9347f JMP 0x403923 */
}
void fn_00a93484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93484u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a93484 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93487u, 5u, 0xff96ff08e9ull, 0x0ull);
    c->eip = 0xa93487u; recomp_jump(c, 0x403394u); return;  /* 00a93487 JMP 0x403394 */
}
void fn_00a9348c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9348cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9348c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9348fu, 5u, 0xff97048fe9ull, 0x0ull);
    c->eip = 0xa9348fu; recomp_jump(c, 0x403923u); return;  /* 00a9348f JMP 0x403923 */
}
void fn_00a93494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93494u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a93494 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93497u, 5u, 0xff96fef8e9ull, 0x0ull);
    c->eip = 0xa93497u; recomp_jump(c, 0x403394u); return;  /* 00a93497 JMP 0x403394 */
}
void fn_00a9349c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9349cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9349c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9349fu, 5u, 0xff97047fe9ull, 0x0ull);
    c->eip = 0xa9349fu; recomp_jump(c, 0x403923u); return;  /* 00a9349f JMP 0x403923 */
}
void fn_00a934a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a934a4u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a934a4 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a934a7u, 5u, 0xff96fee8e9ull, 0x0ull);
    c->eip = 0xa934a7u; recomp_jump(c, 0x403394u); return;  /* 00a934a7 JMP 0x403394 */
}
void fn_00a934ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a934acu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a934ac LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a934afu, 5u, 0xff97046fe9ull, 0x0ull);
    c->eip = 0xa934afu; recomp_jump(c, 0x403923u); return;  /* 00a934af JMP 0x403923 */
}
void fn_00a934b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a934b4u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a934b4 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a934b7u, 5u, 0xff96fed8e9ull, 0x0ull);
    c->eip = 0xa934b7u; recomp_jump(c, 0x403394u); return;  /* 00a934b7 JMP 0x403394 */
}
void fn_00a934bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a934bcu, 6u, 0xfffffe048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe04u);  /* 00a934bc LEA ECX,dword ptr [EBP + -0x1fc] */
    s3_instruction(c, 0x00a934c2u, 5u, 0xff97045ce9ull, 0x0ull);
    c->eip = 0xa934c2u; recomp_jump(c, 0x403923u); return;  /* 00a934c2 JMP 0x403923 */
}
void fn_00a934c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a934c7u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a934c7 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a934cdu, 5u, 0xff96f15ce9ull, 0x0ull);
    c->eip = 0xa934cdu; recomp_jump(c, 0x40262eu); return;  /* 00a934cd JMP 0x40262e */
}
void fn_00a934d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a934d2u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a934d2 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a934d5u, 5u, 0xff96f147e9ull, 0x0ull);
    c->eip = 0xa934d5u; recomp_jump(c, 0x402621u); return;  /* 00a934d5 JMP 0x402621 */
}
void fn_00a934da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a934dau, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a934da LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a934ddu, 5u, 0xff96f16fe9ull, 0x0ull);
    c->eip = 0xa934ddu; recomp_jump(c, 0x402651u); return;  /* 00a934dd JMP 0x402651 */
}
void fn_00a934e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a934e2u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a934e2 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a934e8u, 5u, 0xff970436e9ull, 0x0ull);
    c->eip = 0xa934e8u; recomp_jump(c, 0x403923u); return;  /* 00a934e8 JMP 0x403923 */
}
void fn_00a934ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a934edu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a934ed MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a934f0u, 5u, 0xff96fe9fe9ull, 0x0ull);
    c->eip = 0xa934f0u; recomp_jump(c, 0x403394u); return;  /* 00a934f0 JMP 0x403394 */
}
void fn_00a934f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a934f5u, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00a934f5 LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00a934fbu, 5u, 0xff970423e9ull, 0x0ull);
    c->eip = 0xa934fbu; recomp_jump(c, 0x403923u); return;  /* 00a934fb JMP 0x403923 */
}
void fn_00a93500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93500u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a93500 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93503u, 5u, 0xff96f126e9ull, 0x0ull);
    c->eip = 0xa93503u; recomp_jump(c, 0x40262eu); return;  /* 00a93503 JMP 0x40262e */
}
void fn_00a93508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93508u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a93508 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9350bu, 5u, 0xff96fe84e9ull, 0x0ull);
    c->eip = 0xa9350bu; recomp_jump(c, 0x403394u); return;  /* 00a9350b JMP 0x403394 */
}
void fn_00a93510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93510u, 6u, 0xfffffe148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe14u);  /* 00a93510 LEA ECX,dword ptr [EBP + -0x1ec] */
    s3_instruction(c, 0x00a93516u, 5u, 0xff970408e9ull, 0x0ull);
    c->eip = 0xa93516u; recomp_jump(c, 0x403923u); return;  /* 00a93516 JMP 0x403923 */
}
void fn_00a9351b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9351bu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9351b MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9351eu, 5u, 0xff96fe71e9ull, 0x0ull);
    c->eip = 0xa9351eu; recomp_jump(c, 0x403394u); return;  /* 00a9351e JMP 0x403394 */
}
void fn_00a93523(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93523u, 6u, 0xfffffe348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe34u);  /* 00a93523 LEA ECX,dword ptr [EBP + -0x1cc] */
    s3_instruction(c, 0x00a93529u, 5u, 0xff9703f5e9ull, 0x0ull);
    c->eip = 0xa93529u; recomp_jump(c, 0x403923u); return;  /* 00a93529 JMP 0x403923 */
}
void fn_00a9352e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9352eu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9352e MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93531u, 5u, 0xff96fe5ee9ull, 0x0ull);
    c->eip = 0xa93531u; recomp_jump(c, 0x403394u); return;  /* 00a93531 JMP 0x403394 */
}
void fn_00a93536(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93536u, 6u, 0xfffffe248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe24u);  /* 00a93536 LEA ECX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x00a9353cu, 5u, 0xff9703e2e9ull, 0x0ull);
    c->eip = 0xa9353cu; recomp_jump(c, 0x403923u); return;  /* 00a9353c JMP 0x403923 */
}
void fn_00a93541(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93541u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a93541 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93544u, 5u, 0xff96f0d8e9ull, 0x0ull);
    c->eip = 0xa93544u; recomp_jump(c, 0x402621u); return;  /* 00a93544 JMP 0x402621 */
}
void fn_00a93549(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93549u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00a93549 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00a9354fu, 5u, 0xff96f0fde9ull, 0x0ull);
    c->eip = 0xa9354fu; recomp_jump(c, 0x402651u); return;  /* 00a9354f JMP 0x402651 */
}
void fn_00a93554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93554u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00a93554 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00a9355au, 5u, 0xff9703c4e9ull, 0x0ull);
    c->eip = 0xa9355au; recomp_jump(c, 0x403923u); return;  /* 00a9355a JMP 0x403923 */
}
void fn_00a9355f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9355fu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9355f LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a93562u, 5u, 0xff96f0f7e9ull, 0x0ull);
    c->eip = 0xa93562u; recomp_jump(c, 0x40265eu); return;  /* 00a93562 JMP 0x40265e */
}
void fn_00a93567(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93567u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a93567 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9356au, 5u, 0xff96f0efe9ull, 0x0ull);
    c->eip = 0xa9356au; recomp_jump(c, 0x40265eu); return;  /* 00a9356a JMP 0x40265e */
}
void fn_00a9356f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9356fu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a9356f LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a93572u, 5u, 0xff96f0aae9ull, 0x0ull);
    c->eip = 0xa93572u; recomp_jump(c, 0x402621u); return;  /* 00a93572 JMP 0x402621 */
}
void fn_00a93577(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93577u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a93577 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9357au, 5u, 0xff96f0d2e9ull, 0x0ull);
    c->eip = 0xa9357au; recomp_jump(c, 0x402651u); return;  /* 00a9357a JMP 0x402651 */
}
void fn_00a9357f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9357fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9357f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93582u, 5u, 0xff97039ce9ull, 0x0ull);
    c->eip = 0xa93582u; recomp_jump(c, 0x403923u); return;  /* 00a93582 JMP 0x403923 */
}
void fn_00a93587(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93587u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a93587 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9358au, 5u, 0xff96f0cfe9ull, 0x0ull);
    c->eip = 0xa9358au; recomp_jump(c, 0x40265eu); return;  /* 00a9358a JMP 0x40265e */
}
void fn_00a9358f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9358fu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a9358f LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a93592u, 5u, 0xff96f0c7e9ull, 0x0ull);
    c->eip = 0xa93592u; recomp_jump(c, 0x40265eu); return;  /* 00a93592 JMP 0x40265e */
}
void fn_00a93597(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93597u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a93597 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9359au, 5u, 0xff96fdf5e9ull, 0x0ull);
    c->eip = 0xa9359au; recomp_jump(c, 0x403394u); return;  /* 00a9359a JMP 0x403394 */
}
void fn_00a9359f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9359fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9359f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a935a2u, 5u, 0xff97037ce9ull, 0x0ull);
    c->eip = 0xa935a2u; recomp_jump(c, 0x403923u); return;  /* 00a935a2 JMP 0x403923 */
}
void fn_00a935a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a935a7u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a935a7 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a935aau, 5u, 0xff96fde5e9ull, 0x0ull);
    c->eip = 0xa935aau; recomp_jump(c, 0x403394u); return;  /* 00a935aa JMP 0x403394 */
}
void fn_00a935af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a935afu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a935af LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a935b2u, 5u, 0xff97036ce9ull, 0x0ull);
    c->eip = 0xa935b2u; recomp_jump(c, 0x403923u); return;  /* 00a935b2 JMP 0x403923 */
}
void fn_00a935b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a935b7u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a935b7 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a935bau, 5u, 0xff96fdd5e9ull, 0x0ull);
    c->eip = 0xa935bau; recomp_jump(c, 0x403394u); return;  /* 00a935ba JMP 0x403394 */
}
void fn_00a935bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a935bfu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a935bf LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a935c2u, 5u, 0xff97035ce9ull, 0x0ull);
    c->eip = 0xa935c2u; recomp_jump(c, 0x403923u); return;  /* 00a935c2 JMP 0x403923 */
}
void fn_00a935c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a935c7u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a935c7 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a935cau, 5u, 0xff96fdc5e9ull, 0x0ull);
    c->eip = 0xa935cau; recomp_jump(c, 0x403394u); return;  /* 00a935ca JMP 0x403394 */
}
void fn_00a935cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a935cfu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a935cf LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a935d2u, 5u, 0xff97034ce9ull, 0x0ull);
    c->eip = 0xa935d2u; recomp_jump(c, 0x403923u); return;  /* 00a935d2 JMP 0x403923 */
}
void fn_00a935d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a935d7u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a935d7 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a935dau, 5u, 0xff96fdb5e9ull, 0x0ull);
    c->eip = 0xa935dau; recomp_jump(c, 0x403394u); return;  /* 00a935da JMP 0x403394 */
}
void fn_00a935df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a935dfu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a935df LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a935e2u, 5u, 0xff97033ce9ull, 0x0ull);
    c->eip = 0xa935e2u; recomp_jump(c, 0x403923u); return;  /* 00a935e2 JMP 0x403923 */
}
void fn_00a935e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a935e7u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a935e7 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a935eau, 5u, 0xff96fda5e9ull, 0x0ull);
    c->eip = 0xa935eau; recomp_jump(c, 0x403394u); return;  /* 00a935ea JMP 0x403394 */
}
void fn_00a935ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a935efu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a935ef LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a935f2u, 5u, 0xff97032ce9ull, 0x0ull);
    c->eip = 0xa935f2u; recomp_jump(c, 0x403923u); return;  /* 00a935f2 JMP 0x403923 */
}
void fn_00a935f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a935f7u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a935f7 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a935fau, 5u, 0xff96fd95e9ull, 0x0ull);
    c->eip = 0xa935fau; recomp_jump(c, 0x403394u); return;  /* 00a935fa JMP 0x403394 */
}
void fn_00a935ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a935ffu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a935ff LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93602u, 5u, 0xff97031ce9ull, 0x0ull);
    c->eip = 0xa93602u; recomp_jump(c, 0x403923u); return;  /* 00a93602 JMP 0x403923 */
}
void fn_00a93607(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93607u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a93607 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9360au, 5u, 0xff96fd85e9ull, 0x0ull);
    c->eip = 0xa9360au; recomp_jump(c, 0x403394u); return;  /* 00a9360a JMP 0x403394 */
}
void fn_00a9360f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9360fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9360f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93612u, 5u, 0xff97030ce9ull, 0x0ull);
    c->eip = 0xa93612u; recomp_jump(c, 0x403923u); return;  /* 00a93612 JMP 0x403923 */
}
void fn_00a93617(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93617u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a93617 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9361au, 5u, 0xff96fd75e9ull, 0x0ull);
    c->eip = 0xa9361au; recomp_jump(c, 0x403394u); return;  /* 00a9361a JMP 0x403394 */
}
void fn_00a9361f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9361fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9361f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93622u, 5u, 0xff9702fce9ull, 0x0ull);
    c->eip = 0xa93622u; recomp_jump(c, 0x403923u); return;  /* 00a93622 JMP 0x403923 */
}
void fn_00a93627(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93627u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a93627 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9362au, 5u, 0xff96fd65e9ull, 0x0ull);
    c->eip = 0xa9362au; recomp_jump(c, 0x403394u); return;  /* 00a9362a JMP 0x403394 */
}
void fn_00a9362f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9362fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9362f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93632u, 5u, 0xff9702ece9ull, 0x0ull);
    c->eip = 0xa93632u; recomp_jump(c, 0x403923u); return;  /* 00a93632 JMP 0x403923 */
}
void fn_00a93637(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93637u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a93637 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9363au, 5u, 0xff96efe2e9ull, 0x0ull);
    c->eip = 0xa9363au; recomp_jump(c, 0x402621u); return;  /* 00a9363a JMP 0x402621 */
}
void fn_00a9363f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9363fu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a9363f LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93642u, 5u, 0xff96f00ae9ull, 0x0ull);
    c->eip = 0xa93642u; recomp_jump(c, 0x402651u); return;  /* 00a93642 JMP 0x402651 */
}
void fn_00a93647(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93647u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93647 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9364au, 5u, 0xff9702d4e9ull, 0x0ull);
    c->eip = 0xa9364au; recomp_jump(c, 0x403923u); return;  /* 00a9364a JMP 0x403923 */
}
void fn_00a9364f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9364fu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a9364f LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a93652u, 5u, 0xff96f007e9ull, 0x0ull);
    c->eip = 0xa93652u; recomp_jump(c, 0x40265eu); return;  /* 00a93652 JMP 0x40265e */
}
void fn_00a93657(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93657u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a93657 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a9365au, 5u, 0xff96fd35e9ull, 0x0ull);
    c->eip = 0xa9365au; recomp_jump(c, 0x403394u); return;  /* 00a9365a JMP 0x403394 */
}
void fn_00a9365f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9365fu, 6u, 0xfffffdc48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc4u);  /* 00a9365f LEA ECX,dword ptr [EBP + -0x23c] */
    s3_instruction(c, 0x00a93665u, 5u, 0xff9702b9e9ull, 0x0ull);
    c->eip = 0xa93665u; recomp_jump(c, 0x403923u); return;  /* 00a93665 JMP 0x403923 */
}
void fn_00a9366a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9366au, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a9366a LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a93670u, 5u, 0xff96efb9e9ull, 0x0ull);
    c->eip = 0xa93670u; recomp_jump(c, 0x40262eu); return;  /* 00a93670 JMP 0x40262e */
}
void fn_00a93675(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93675u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a93675 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93678u, 5u, 0xff96fd17e9ull, 0x0ull);
    c->eip = 0xa93678u; recomp_jump(c, 0x403394u); return;  /* 00a93678 JMP 0x403394 */
}
void fn_00a9367d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9367du, 6u, 0xfffffc848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc84u);  /* 00a9367d LEA ECX,dword ptr [EBP + -0x37c] */
    s3_instruction(c, 0x00a93683u, 5u, 0xff97029be9ull, 0x0ull);
    c->eip = 0xa93683u; recomp_jump(c, 0x403923u); return;  /* 00a93683 JMP 0x403923 */
}
void fn_00a93688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93688u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a93688 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9368bu, 5u, 0xff96ef9ee9ull, 0x0ull);
    c->eip = 0xa9368bu; recomp_jump(c, 0x40262eu); return;  /* 00a9368b JMP 0x40262e */
}
void fn_00a93690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93690u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a93690 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93693u, 5u, 0xff96fcfce9ull, 0x0ull);
    c->eip = 0xa93693u; recomp_jump(c, 0x403394u); return;  /* 00a93693 JMP 0x403394 */
}
void fn_00a93698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93698u, 6u, 0xfffffc648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc64u);  /* 00a93698 LEA ECX,dword ptr [EBP + -0x39c] */
    s3_instruction(c, 0x00a9369eu, 5u, 0xff970280e9ull, 0x0ull);
    c->eip = 0xa9369eu; recomp_jump(c, 0x403923u); return;  /* 00a9369e JMP 0x403923 */
}
void fn_00a936a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a936a3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a936a3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a936a6u, 5u, 0xff96ef83e9ull, 0x0ull);
    c->eip = 0xa936a6u; recomp_jump(c, 0x40262eu); return;  /* 00a936a6 JMP 0x40262e */
}
void fn_00a936ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a936abu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a936ab MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a936aeu, 5u, 0xff96fce1e9ull, 0x0ull);
    c->eip = 0xa936aeu; recomp_jump(c, 0x403394u); return;  /* 00a936ae JMP 0x403394 */
}
void fn_00a936b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a936b3u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00a936b3 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00a936b9u, 5u, 0xff970265e9ull, 0x0ull);
    c->eip = 0xa936b9u; recomp_jump(c, 0x403923u); return;  /* 00a936b9 JMP 0x403923 */
}
void fn_00a936be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a936beu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a936be LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a936c1u, 5u, 0xff96ef68e9ull, 0x0ull);
    c->eip = 0xa936c1u; recomp_jump(c, 0x40262eu); return;  /* 00a936c1 JMP 0x40262e */
}
void fn_00a936c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a936c6u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a936c6 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a936c9u, 5u, 0xff96fcc6e9ull, 0x0ull);
    c->eip = 0xa936c9u; recomp_jump(c, 0x403394u); return;  /* 00a936c9 JMP 0x403394 */
}
void fn_00a936ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a936ceu, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 00a936ce LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00a936d4u, 5u, 0xff97024ae9ull, 0x0ull);
    c->eip = 0xa936d4u; recomp_jump(c, 0x403923u); return;  /* 00a936d4 JMP 0x403923 */
}
void fn_00a936d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a936d9u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a936d9 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a936dcu, 5u, 0xff96ef4de9ull, 0x0ull);
    c->eip = 0xa936dcu; recomp_jump(c, 0x40262eu); return;  /* 00a936dc JMP 0x40262e */
}
void fn_00a936e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a936e1u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a936e1 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a936e4u, 5u, 0xffb4866de9ull, 0x0ull);
    c->eip = 0xa936e4u; recomp_jump(c, 0x5dbd56u); return;  /* 00a936e4 JMP 0x5dbd56 */
}
void fn_00a936e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a936e9u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a936e9 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a936ecu, 5u, 0xff96fca3e9ull, 0x0ull);
    c->eip = 0xa936ecu; recomp_jump(c, 0x403394u); return;  /* 00a936ec JMP 0x403394 */
}
void fn_00a936f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a936f1u, 6u, 0xfffffc448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc44u);  /* 00a936f1 LEA ECX,dword ptr [EBP + -0x3bc] */
    s3_instruction(c, 0x00a936f7u, 5u, 0xff970227e9ull, 0x0ull);
    c->eip = 0xa936f7u; recomp_jump(c, 0x403923u); return;  /* 00a936f7 JMP 0x403923 */
}
void fn_00a936fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a936fcu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a936fc MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a936ffu, 5u, 0xff96fc90e9ull, 0x0ull);
    c->eip = 0xa936ffu; recomp_jump(c, 0x403394u); return;  /* 00a936ff JMP 0x403394 */
}
void fn_00a93704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93704u, 6u, 0xfffffc248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc24u);  /* 00a93704 LEA ECX,dword ptr [EBP + -0x3dc] */
    s3_instruction(c, 0x00a9370au, 5u, 0xff970214e9ull, 0x0ull);
    c->eip = 0xa9370au; recomp_jump(c, 0x403923u); return;  /* 00a9370a JMP 0x403923 */
}
void fn_00a9370f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9370fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9370f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93712u, 5u, 0xff96fc7de9ull, 0x0ull);
    c->eip = 0xa93712u; recomp_jump(c, 0x403394u); return;  /* 00a93712 JMP 0x403394 */
}
void fn_00a93717(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93717u, 6u, 0xfffffc048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc04u);  /* 00a93717 LEA ECX,dword ptr [EBP + -0x3fc] */
    s3_instruction(c, 0x00a9371du, 5u, 0xff970201e9ull, 0x0ull);
    c->eip = 0xa9371du; recomp_jump(c, 0x403923u); return;  /* 00a9371d JMP 0x403923 */
}
void fn_00a93722(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93722u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a93722 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a93725u, 5u, 0xffb48670e9ull, 0x0ull);
    c->eip = 0xa93725u; recomp_jump(c, 0x5dbd9au); return;  /* 00a93725 JMP 0x5dbd9a */
}
void fn_00a9372a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9372au, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 00a9372a LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00a93730u, 5u, 0xffb48695e9ull, 0x0ull);
    c->eip = 0xa93730u; recomp_jump(c, 0x5dbdcau); return;  /* 00a93730 JMP 0x5dbdca */
}
void fn_00a93735(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93735u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a93735 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93738u, 5u, 0xff96fc57e9ull, 0x0ull);
    c->eip = 0xa93738u; recomp_jump(c, 0x403394u); return;  /* 00a93738 JMP 0x403394 */
}
void fn_00a9373d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9373du, 6u, 0xfffffcd48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcd4u);  /* 00a9373d LEA ECX,dword ptr [EBP + -0x32c] */
    s3_instruction(c, 0x00a93743u, 5u, 0xff9701dbe9ull, 0x0ull);
    c->eip = 0xa93743u; recomp_jump(c, 0x403923u); return;  /* 00a93743 JMP 0x403923 */
}
void fn_00a93748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93748u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a93748 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9374bu, 5u, 0xff96fc44e9ull, 0x0ull);
    c->eip = 0xa9374bu; recomp_jump(c, 0x403394u); return;  /* 00a9374b JMP 0x403394 */
}
void fn_00a93750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93750u, 6u, 0xfffffd948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd94u);  /* 00a93750 LEA ECX,dword ptr [EBP + -0x26c] */
    s3_instruction(c, 0x00a93756u, 5u, 0xff9701c8e9ull, 0x0ull);
    c->eip = 0xa93756u; recomp_jump(c, 0x403923u); return;  /* 00a93756 JMP 0x403923 */
}
void fn_00a9375b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9375bu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a9375b LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a93761u, 5u, 0xffb4869fe9ull, 0x0ull);
    c->eip = 0xa93761u; recomp_jump(c, 0x5dbe05u); return;  /* 00a93761 JMP 0x5dbe05 */
}
void fn_00a93766(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93766u, 6u, 0xfffffe4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe4cu);  /* 00a93766 LEA ECX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x00a9376cu, 5u, 0xffb48659e9ull, 0x0ull);
    c->eip = 0xa9376cu; recomp_jump(c, 0x5dbdcau); return;  /* 00a9376c JMP 0x5dbdca */
}
void fn_00a93771(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93771u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a93771 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93774u, 5u, 0xff96fc1be9ull, 0x0ull);
    c->eip = 0xa93774u; recomp_jump(c, 0x403394u); return;  /* 00a93774 JMP 0x403394 */
}
void fn_00a93779(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93779u, 6u, 0xfffffc348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc34u);  /* 00a93779 LEA ECX,dword ptr [EBP + -0x3cc] */
    s3_instruction(c, 0x00a9377fu, 5u, 0xff97019fe9ull, 0x0ull);
    c->eip = 0xa9377fu; recomp_jump(c, 0x403923u); return;  /* 00a9377f JMP 0x403923 */
}
void fn_00a93784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93784u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a93784 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93787u, 5u, 0xff96fc08e9ull, 0x0ull);
    c->eip = 0xa93787u; recomp_jump(c, 0x403394u); return;  /* 00a93787 JMP 0x403394 */
}
void fn_00a9378c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9378cu, 6u, 0xfffffd748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd74u);  /* 00a9378c LEA ECX,dword ptr [EBP + -0x28c] */
    s3_instruction(c, 0x00a93792u, 5u, 0xff97018ce9ull, 0x0ull);
    c->eip = 0xa93792u; recomp_jump(c, 0x403923u); return;  /* 00a93792 JMP 0x403923 */
}
void fn_00a93797(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93797u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a93797 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a9379du, 5u, 0xffb48693e9ull, 0x0ull);
    c->eip = 0xa9379du; recomp_jump(c, 0x5dbe35u); return;  /* 00a9379d JMP 0x5dbe35 */
}
void fn_00a937a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a937a2u, 6u, 0xfffffe848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe84u);  /* 00a937a2 LEA ECX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x00a937a8u, 5u, 0xffb4861de9ull, 0x0ull);
    c->eip = 0xa937a8u; recomp_jump(c, 0x5dbdcau); return;  /* 00a937a8 JMP 0x5dbdca */
}
void fn_00a937ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a937adu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a937ad MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a937b0u, 5u, 0xff96fbdfe9ull, 0x0ull);
    c->eip = 0xa937b0u; recomp_jump(c, 0x403394u); return;  /* 00a937b0 JMP 0x403394 */
}
void fn_00a937b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a937b5u, 6u, 0xfffffcb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcb4u);  /* 00a937b5 LEA ECX,dword ptr [EBP + -0x34c] */
    s3_instruction(c, 0x00a937bbu, 5u, 0xff970163e9ull, 0x0ull);
    c->eip = 0xa937bbu; recomp_jump(c, 0x403923u); return;  /* 00a937bb JMP 0x403923 */
}
void fn_00a937c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a937c0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a937c0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a937c3u, 5u, 0xff96fbcce9ull, 0x0ull);
    c->eip = 0xa937c3u; recomp_jump(c, 0x403394u); return;  /* 00a937c3 JMP 0x403394 */
}
void fn_00a937c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a937c8u, 6u, 0xfffffd548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd54u);  /* 00a937c8 LEA ECX,dword ptr [EBP + -0x2ac] */
    s3_instruction(c, 0x00a937ceu, 5u, 0xff970150e9ull, 0x0ull);
    c->eip = 0xa937ceu; recomp_jump(c, 0x403923u); return;  /* 00a937ce JMP 0x403923 */
}
void fn_00a937d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a937d3u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a937d3 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a937d6u, 5u, 0xffb4868ae9ull, 0x0ull);
    c->eip = 0xa937d6u; recomp_jump(c, 0x5dbe65u); return;  /* 00a937d6 JMP 0x5dbe65 */
}
void fn_00a937db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a937dbu, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 00a937db LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00a937e1u, 5u, 0xffb485e4e9ull, 0x0ull);
    c->eip = 0xa937e1u; recomp_jump(c, 0x5dbdcau); return;  /* 00a937e1 JMP 0x5dbdca */
}
void fn_00a937e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a937e6u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a937e6 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a937e9u, 5u, 0xff96fba6e9ull, 0x0ull);
    c->eip = 0xa937e9u; recomp_jump(c, 0x403394u); return;  /* 00a937e9 JMP 0x403394 */
}
void fn_00a937ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a937eeu, 6u, 0xfffffc548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc54u);  /* 00a937ee LEA ECX,dword ptr [EBP + -0x3ac] */
    s3_instruction(c, 0x00a937f4u, 5u, 0xff97012ae9ull, 0x0ull);
    c->eip = 0xa937f4u; recomp_jump(c, 0x403923u); return;  /* 00a937f4 JMP 0x403923 */
}
void fn_00a937f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a937f9u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a937f9 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a937fcu, 5u, 0xff96fb93e9ull, 0x0ull);
    c->eip = 0xa937fcu; recomp_jump(c, 0x403394u); return;  /* 00a937fc JMP 0x403394 */
}
void fn_00a93801(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93801u, 6u, 0xfffffd348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd34u);  /* 00a93801 LEA ECX,dword ptr [EBP + -0x2cc] */
    s3_instruction(c, 0x00a93807u, 5u, 0xff970117e9ull, 0x0ull);
    c->eip = 0xa93807u; recomp_jump(c, 0x403923u); return;  /* 00a93807 JMP 0x403923 */
}
void fn_00a9380c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9380cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a9380c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a9380fu, 5u, 0xffb48681e9ull, 0x0ull);
    c->eip = 0xa9380fu; recomp_jump(c, 0x5dbe95u); return;  /* 00a9380f JMP 0x5dbe95 */
}
void fn_00a93814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93814u, 6u, 0xfffffe748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe74u);  /* 00a93814 LEA ECX,dword ptr [EBP + -0x18c] */
    s3_instruction(c, 0x00a9381au, 5u, 0xffb485abe9ull, 0x0ull);
    c->eip = 0xa9381au; recomp_jump(c, 0x5dbdcau); return;  /* 00a9381a JMP 0x5dbdca */
}
void fn_00a9381f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9381fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9381f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93822u, 5u, 0xff96fb6de9ull, 0x0ull);
    c->eip = 0xa93822u; recomp_jump(c, 0x403394u); return;  /* 00a93822 JMP 0x403394 */
}
void fn_00a93827(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93827u, 6u, 0xfffffc948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc94u);  /* 00a93827 LEA ECX,dword ptr [EBP + -0x36c] */
    s3_instruction(c, 0x00a9382du, 5u, 0xff9700f1e9ull, 0x0ull);
    c->eip = 0xa9382du; recomp_jump(c, 0x403923u); return;  /* 00a9382d JMP 0x403923 */
}
void fn_00a93832(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93832u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a93832 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93835u, 5u, 0xff96fb5ae9ull, 0x0ull);
    c->eip = 0xa93835u; recomp_jump(c, 0x403394u); return;  /* 00a93835 JMP 0x403394 */
}
void fn_00a9383a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9383au, 6u, 0xfffffd148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd14u);  /* 00a9383a LEA ECX,dword ptr [EBP + -0x2ec] */
    s3_instruction(c, 0x00a93840u, 5u, 0xff9700dee9ull, 0x0ull);
    c->eip = 0xa93840u; recomp_jump(c, 0x403923u); return;  /* 00a93840 JMP 0x403923 */
}
void fn_00a93845(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93845u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00a93845 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00a9384bu, 5u, 0xffb48675e9ull, 0x0ull);
    c->eip = 0xa9384bu; recomp_jump(c, 0x5dbec5u); return;  /* 00a9384b JMP 0x5dbec5 */
}
void fn_00a93850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93850u, 6u, 0xfffffe548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe54u);  /* 00a93850 LEA ECX,dword ptr [EBP + -0x1ac] */
    s3_instruction(c, 0x00a93856u, 5u, 0xffb4856fe9ull, 0x0ull);
    c->eip = 0xa93856u; recomp_jump(c, 0x5dbdcau); return;  /* 00a93856 JMP 0x5dbdca */
}
void fn_00a9385b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9385bu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9385b MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9385eu, 5u, 0xff96fb31e9ull, 0x0ull);
    c->eip = 0xa9385eu; recomp_jump(c, 0x403394u); return;  /* 00a9385e JMP 0x403394 */
}
void fn_00a93863(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93863u, 6u, 0xfffffc148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc14u);  /* 00a93863 LEA ECX,dword ptr [EBP + -0x3ec] */
    s3_instruction(c, 0x00a93869u, 5u, 0xff9700b5e9ull, 0x0ull);
    c->eip = 0xa93869u; recomp_jump(c, 0x403923u); return;  /* 00a93869 JMP 0x403923 */
}
void fn_00a9386e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9386eu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9386e MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93871u, 5u, 0xff96fb1ee9ull, 0x0ull);
    c->eip = 0xa93871u; recomp_jump(c, 0x403394u); return;  /* 00a93871 JMP 0x403394 */
}
void fn_00a93876(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93876u, 6u, 0xfffffcf48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcf4u);  /* 00a93876 LEA ECX,dword ptr [EBP + -0x30c] */
    s3_instruction(c, 0x00a9387cu, 5u, 0xff9700a2e9ull, 0x0ull);
    c->eip = 0xa9387cu; recomp_jump(c, 0x403923u); return;  /* 00a9387c JMP 0x403923 */
}
void fn_00a93881(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93881u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00a93881 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00a93887u, 5u, 0xffb48669e9ull, 0x0ull);
    c->eip = 0xa93887u; recomp_jump(c, 0x5dbef5u); return;  /* 00a93887 JMP 0x5dbef5 */
}
void fn_00a9388c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9388cu, 6u, 0xfffffe448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe44u);  /* 00a9388c LEA ECX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x00a93892u, 5u, 0xffb48533e9ull, 0x0ull);
    c->eip = 0xa93892u; recomp_jump(c, 0x5dbdcau); return;  /* 00a93892 JMP 0x5dbdca */
}
void fn_00a93897(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93897u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a93897 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9389au, 5u, 0xff96faf5e9ull, 0x0ull);
    c->eip = 0xa9389au; recomp_jump(c, 0x403394u); return;  /* 00a9389a JMP 0x403394 */
}
void fn_00a9389f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9389fu, 6u, 0xfffffc748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc74u);  /* 00a9389f LEA ECX,dword ptr [EBP + -0x38c] */
    s3_instruction(c, 0x00a938a5u, 5u, 0xff970079e9ull, 0x0ull);
    c->eip = 0xa938a5u; recomp_jump(c, 0x403923u); return;  /* 00a938a5 JMP 0x403923 */
}
void fn_00a938aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a938aau, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a938aa MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a938adu, 5u, 0xff96fae2e9ull, 0x0ull);
    c->eip = 0xa938adu; recomp_jump(c, 0x403394u); return;  /* 00a938ad JMP 0x403394 */
}
void fn_00a938b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a938b2u, 6u, 0xfffffdb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb4u);  /* 00a938b2 LEA ECX,dword ptr [EBP + -0x24c] */
    s3_instruction(c, 0x00a938b8u, 5u, 0xff970066e9ull, 0x0ull);
    c->eip = 0xa938b8u; recomp_jump(c, 0x403923u); return;  /* 00a938b8 JMP 0x403923 */
}
void fn_00a938bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a938bdu, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00a938bd LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00a938c3u, 5u, 0xffb4865de9ull, 0x0ull);
    c->eip = 0xa938c3u; recomp_jump(c, 0x5dbf25u); return;  /* 00a938c3 JMP 0x5dbf25 */
}
void fn_00a938c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a938c8u, 6u, 0xfffffe2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 00a938c8 LEA ECX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00a938ceu, 5u, 0xffb484f7e9ull, 0x0ull);
    c->eip = 0xa938ceu; recomp_jump(c, 0x5dbdcau); return;  /* 00a938ce JMP 0x5dbdca */
}
void fn_00a938d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a938d3u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a938d3 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a938d6u, 5u, 0xff96fab9e9ull, 0x0ull);
    c->eip = 0xa938d6u; recomp_jump(c, 0x403394u); return;  /* 00a938d6 JMP 0x403394 */
}
void fn_00a938db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a938dbu, 6u, 0xfffffda48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda4u);  /* 00a938db LEA ECX,dword ptr [EBP + -0x25c] */
    s3_instruction(c, 0x00a938e1u, 5u, 0xff97003de9ull, 0x0ull);
    c->eip = 0xa938e1u; recomp_jump(c, 0x403923u); return;  /* 00a938e1 JMP 0x403923 */
}
void fn_00a938e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a938e6u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a938e6 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a938e9u, 5u, 0xff96faa6e9ull, 0x0ull);
    c->eip = 0xa938e9u; recomp_jump(c, 0x403394u); return;  /* 00a938e9 JMP 0x403394 */
}
void fn_00a938ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a938eeu, 6u, 0xfffffd848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd84u);  /* 00a938ee LEA ECX,dword ptr [EBP + -0x27c] */
    s3_instruction(c, 0x00a938f4u, 5u, 0xff97002ae9ull, 0x0ull);
    c->eip = 0xa938f4u; recomp_jump(c, 0x403923u); return;  /* 00a938f4 JMP 0x403923 */
}
void fn_00a938f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a938f9u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00a938f9 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00a938ffu, 5u, 0xffb48651e9ull, 0x0ull);
    c->eip = 0xa938ffu; recomp_jump(c, 0x5dbf55u); return;  /* 00a938ff JMP 0x5dbf55 */
}
void fn_00a93904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93904u, 6u, 0xfffffe3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 00a93904 LEA ECX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x00a9390au, 5u, 0xffb484bbe9ull, 0x0ull);
    c->eip = 0xa9390au; recomp_jump(c, 0x5dbdcau); return;  /* 00a9390a JMP 0x5dbdca */
}
void fn_00a9390f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9390fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9390f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93912u, 5u, 0xff96fa7de9ull, 0x0ull);
    c->eip = 0xa93912u; recomp_jump(c, 0x403394u); return;  /* 00a93912 JMP 0x403394 */
}
void fn_00a93917(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93917u, 6u, 0xfffffd648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd64u);  /* 00a93917 LEA ECX,dword ptr [EBP + -0x29c] */
    s3_instruction(c, 0x00a9391du, 5u, 0xff970001e9ull, 0x0ull);
    c->eip = 0xa9391du; recomp_jump(c, 0x403923u); return;  /* 00a9391d JMP 0x403923 */
}
void fn_00a93922(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93922u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a93922 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93925u, 5u, 0xff96fa6ae9ull, 0x0ull);
    c->eip = 0xa93925u; recomp_jump(c, 0x403394u); return;  /* 00a93925 JMP 0x403394 */
}
void fn_00a9392a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9392au, 6u, 0xfffffd448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd44u);  /* 00a9392a LEA ECX,dword ptr [EBP + -0x2bc] */
    s3_instruction(c, 0x00a93930u, 5u, 0xff96ffeee9ull, 0x0ull);
    c->eip = 0xa93930u; recomp_jump(c, 0x403923u); return;  /* 00a93930 JMP 0x403923 */
}
void fn_00a93935(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93935u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00a93935 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00a9393bu, 5u, 0xffb48645e9ull, 0x0ull);
    c->eip = 0xa9393bu; recomp_jump(c, 0x5dbf85u); return;  /* 00a9393b JMP 0x5dbf85 */
}
void fn_00a93940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93940u, 6u, 0xfffffe1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe1cu);  /* 00a93940 LEA ECX,dword ptr [EBP + -0x1e4] */
    s3_instruction(c, 0x00a93946u, 5u, 0xffb4847fe9ull, 0x0ull);
    c->eip = 0xa93946u; recomp_jump(c, 0x5dbdcau); return;  /* 00a93946 JMP 0x5dbdca */
}
void fn_00a9394b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9394bu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9394b MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9394eu, 5u, 0xff96fa41e9ull, 0x0ull);
    c->eip = 0xa9394eu; recomp_jump(c, 0x403394u); return;  /* 00a9394e JMP 0x403394 */
}
void fn_00a93953(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93953u, 6u, 0xfffffd248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd24u);  /* 00a93953 LEA ECX,dword ptr [EBP + -0x2dc] */
    s3_instruction(c, 0x00a93959u, 5u, 0xff96ffc5e9ull, 0x0ull);
    c->eip = 0xa93959u; recomp_jump(c, 0x403923u); return;  /* 00a93959 JMP 0x403923 */
}
void fn_00a9395e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9395eu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9395e MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93961u, 5u, 0xff96fa2ee9ull, 0x0ull);
    c->eip = 0xa93961u; recomp_jump(c, 0x403394u); return;  /* 00a93961 JMP 0x403394 */
}
void fn_00a93966(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93966u, 6u, 0xfffffd048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd04u);  /* 00a93966 LEA ECX,dword ptr [EBP + -0x2fc] */
    s3_instruction(c, 0x00a9396cu, 5u, 0xff96ffb2e9ull, 0x0ull);
    c->eip = 0xa9396cu; recomp_jump(c, 0x403923u); return;  /* 00a9396c JMP 0x403923 */
}
void fn_00a93971(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93971u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a93971 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a93977u, 5u, 0xffb48639e9ull, 0x0ull);
    c->eip = 0xa93977u; recomp_jump(c, 0x5dbfb5u); return;  /* 00a93977 JMP 0x5dbfb5 */
}
void fn_00a9397c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9397cu, 6u, 0xfffffe0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe0cu);  /* 00a9397c LEA ECX,dword ptr [EBP + -0x1f4] */
    s3_instruction(c, 0x00a93982u, 5u, 0xffb48443e9ull, 0x0ull);
    c->eip = 0xa93982u; recomp_jump(c, 0x5dbdcau); return;  /* 00a93982 JMP 0x5dbdca */
}
void fn_00a93987(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93987u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a93987 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9398au, 5u, 0xff96fa05e9ull, 0x0ull);
    c->eip = 0xa9398au; recomp_jump(c, 0x403394u); return;  /* 00a9398a JMP 0x403394 */
}
void fn_00a9398f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9398fu, 6u, 0xfffffce48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffce4u);  /* 00a9398f LEA ECX,dword ptr [EBP + -0x31c] */
    s3_instruction(c, 0x00a93995u, 5u, 0xff96ff89e9ull, 0x0ull);
    c->eip = 0xa93995u; recomp_jump(c, 0x403923u); return;  /* 00a93995 JMP 0x403923 */
}
void fn_00a9399a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9399au, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a9399a MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9399du, 5u, 0xff96f9f2e9ull, 0x0ull);
    c->eip = 0xa9399du; recomp_jump(c, 0x403394u); return;  /* 00a9399d JMP 0x403394 */
}
void fn_00a939a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a939a2u, 6u, 0xfffffcc48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcc4u);  /* 00a939a2 LEA ECX,dword ptr [EBP + -0x33c] */
    s3_instruction(c, 0x00a939a8u, 5u, 0xff96ff76e9ull, 0x0ull);
    c->eip = 0xa939a8u; recomp_jump(c, 0x403923u); return;  /* 00a939a8 JMP 0x403923 */
}
void fn_00a939ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a939adu, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00a939ad LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00a939b3u, 5u, 0xffb4862de9ull, 0x0ull);
    c->eip = 0xa939b3u; recomp_jump(c, 0x5dbfe5u); return;  /* 00a939b3 JMP 0x5dbfe5 */
}
void fn_00a939b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a939b8u, 6u, 0xfffffe948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 00a939b8 LEA ECX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x00a939beu, 5u, 0xffb48407e9ull, 0x0ull);
    c->eip = 0xa939beu; recomp_jump(c, 0x5dbdcau); return;  /* 00a939be JMP 0x5dbdca */
}
void fn_00a939c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a939c3u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a939c3 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a939c6u, 5u, 0xff96f9c9e9ull, 0x0ull);
    c->eip = 0xa939c6u; recomp_jump(c, 0x403394u); return;  /* 00a939c6 JMP 0x403394 */
}
void fn_00a939cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a939cbu, 6u, 0xfffffca48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffca4u);  /* 00a939cb LEA ECX,dword ptr [EBP + -0x35c] */
    s3_instruction(c, 0x00a939d1u, 5u, 0xff96ff4de9ull, 0x0ull);
    c->eip = 0xa939d1u; recomp_jump(c, 0x403923u); return;  /* 00a939d1 JMP 0x403923 */
}
void fn_00a939d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a939d6u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a939d6 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a939d9u, 5u, 0xff96f9b6e9ull, 0x0ull);
    c->eip = 0xa939d9u; recomp_jump(c, 0x403394u); return;  /* 00a939d9 JMP 0x403394 */
}
void fn_00a939de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a939deu, 6u, 0xfffffdf48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf4u);  /* 00a939de LEA ECX,dword ptr [EBP + -0x20c] */
    s3_instruction(c, 0x00a939e4u, 5u, 0xff96ff3ae9ull, 0x0ull);
    c->eip = 0xa939e4u; recomp_jump(c, 0x403923u); return;  /* 00a939e4 JMP 0x403923 */
}
void fn_00a939e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a939e9u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00a939e9 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00a939efu, 5u, 0xffb48621e9ull, 0x0ull);
    c->eip = 0xa939efu; recomp_jump(c, 0x5dc015u); return;  /* 00a939ef JMP 0x5dc015 */
}
void fn_00a939f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a939f4u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a939f4 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a939fau, 5u, 0xffb483cbe9ull, 0x0ull);
    c->eip = 0xa939fau; recomp_jump(c, 0x5dbdcau); return;  /* 00a939fa JMP 0x5dbdca */
}
void fn_00a939ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a939ffu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a939ff MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93a02u, 5u, 0xff96f98de9ull, 0x0ull);
    c->eip = 0xa93a02u; recomp_jump(c, 0x403394u); return;  /* 00a93a02 JMP 0x403394 */
}
void fn_00a93a07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93a07u, 6u, 0xfffffdd48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd4u);  /* 00a93a07 LEA ECX,dword ptr [EBP + -0x22c] */
    s3_instruction(c, 0x00a93a0du, 5u, 0xff96ff11e9ull, 0x0ull);
    c->eip = 0xa93a0du; recomp_jump(c, 0x403923u); return;  /* 00a93a0d JMP 0x403923 */
}
void fn_00a93a12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93a12u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a93a12 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93a15u, 5u, 0xff96f97ae9ull, 0x0ull);
    c->eip = 0xa93a15u; recomp_jump(c, 0x403394u); return;  /* 00a93a15 JMP 0x403394 */
}
void fn_00a93a1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93a1au, 6u, 0xfffffde48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde4u);  /* 00a93a1a LEA ECX,dword ptr [EBP + -0x21c] */
    s3_instruction(c, 0x00a93a20u, 5u, 0xff96fefee9ull, 0x0ull);
    c->eip = 0xa93a20u; recomp_jump(c, 0x403923u); return;  /* 00a93a20 JMP 0x403923 */
}
void fn_00a93a25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93a25u, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00a93a25 LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00a93a2bu, 5u, 0xffb48615e9ull, 0x0ull);
    c->eip = 0xa93a2bu; recomp_jump(c, 0x5dc045u); return;  /* 00a93a2b JMP 0x5dc045 */
}
void fn_00a93a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93a30u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a93a30 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a93a36u, 5u, 0xffb4838fe9ull, 0x0ull);
    c->eip = 0xa93a36u; recomp_jump(c, 0x5dbdcau); return;  /* 00a93a36 JMP 0x5dbdca */
}
void fn_00a93a3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93a3bu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a93a3b MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93a3eu, 5u, 0xff96f951e9ull, 0x0ull);
    c->eip = 0xa93a3eu; recomp_jump(c, 0x403394u); return;  /* 00a93a3e JMP 0x403394 */
}
void fn_00a93a43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93a43u, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 00a93a43 LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00a93a49u, 5u, 0xff96fed5e9ull, 0x0ull);
    c->eip = 0xa93a49u; recomp_jump(c, 0x403923u); return;  /* 00a93a49 JMP 0x403923 */
}
void fn_00a93a4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93a4eu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a93a4e MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93a51u, 5u, 0xff96f93ee9ull, 0x0ull);
    c->eip = 0xa93a51u; recomp_jump(c, 0x403394u); return;  /* 00a93a51 JMP 0x403394 */
}
void fn_00a93a56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93a56u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00a93a56 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00a93a5cu, 5u, 0xff96fec2e9ull, 0x0ull);
    c->eip = 0xa93a5cu; recomp_jump(c, 0x403923u); return;  /* 00a93a5c JMP 0x403923 */
}
void fn_00a93a61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93a61u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00a93a61 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00a93a67u, 5u, 0xffb48609e9ull, 0x0ull);
    c->eip = 0xa93a67u; recomp_jump(c, 0x5dc075u); return;  /* 00a93a67 JMP 0x5dc075 */
}
void fn_00a93a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93a6cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a93a6c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a93a6fu, 5u, 0xffb48356e9ull, 0x0ull);
    c->eip = 0xa93a6fu; recomp_jump(c, 0x5dbdcau); return;  /* 00a93a6f JMP 0x5dbdca */
}
void fn_00a93a74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93a74u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a93a74 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a93a77u, 5u, 0xff96f918e9ull, 0x0ull);
    c->eip = 0xa93a77u; recomp_jump(c, 0x403394u); return;  /* 00a93a77 JMP 0x403394 */
}
void fn_00a93a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93a7cu, 6u, 0xfffffde48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde4u);  /* 00a93a7c LEA ECX,dword ptr [EBP + -0x21c] */
    s3_instruction(c, 0x00a93a82u, 5u, 0xff96fe9ce9ull, 0x0ull);
    c->eip = 0xa93a82u; recomp_jump(c, 0x403923u); return;  /* 00a93a82 JMP 0x403923 */
}
void fn_00a93a87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93a87u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a93a87 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a93a8du, 5u, 0xff96fe91e9ull, 0x0ull);
    c->eip = 0xa93a8du; recomp_jump(c, 0x403923u); return;  /* 00a93a8d JMP 0x403923 */
}
void fn_00a93a92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93a92u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a93a92 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a93a98u, 5u, 0xff96eb84e9ull, 0x0ull);
    c->eip = 0xa93a98u; recomp_jump(c, 0x402621u); return;  /* 00a93a98 JMP 0x402621 */
}
void fn_00a93a9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93a9du, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a93a9d LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a93aa0u, 5u, 0xff96ebace9ull, 0x0ull);
    c->eip = 0xa93aa0u; recomp_jump(c, 0x402651u); return;  /* 00a93aa0 JMP 0x402651 */
}
void fn_00a93aa5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93aa5u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a93aa5 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a93aa8u, 5u, 0xff96f8e7e9ull, 0x0ull);
    c->eip = 0xa93aa8u; recomp_jump(c, 0x403394u); return;  /* 00a93aa8 JMP 0x403394 */
}
void fn_00a93aad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93aadu, 6u, 0xfffffdd48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd4u);  /* 00a93aad LEA ECX,dword ptr [EBP + -0x22c] */
    s3_instruction(c, 0x00a93ab3u, 5u, 0xff96fe6be9ull, 0x0ull);
    c->eip = 0xa93ab3u; recomp_jump(c, 0x403923u); return;  /* 00a93ab3 JMP 0x403923 */
}
void fn_00a93ab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93ab8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a93ab8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a93abbu, 5u, 0xff96eb6ee9ull, 0x0ull);
    c->eip = 0xa93abbu; recomp_jump(c, 0x40262eu); return;  /* 00a93abb JMP 0x40262e */
}
void fn_00a93ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93ac0u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a93ac0 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a93ac3u, 5u, 0xffb4809ee9ull, 0x0ull);
    c->eip = 0xa93ac3u; recomp_jump(c, 0x5dbb66u); return;  /* 00a93ac3 JMP 0x5dbb66 */
}
void fn_00a93ac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93ac8u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a93ac8 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a93acbu, 5u, 0xff96f8c4e9ull, 0x0ull);
    c->eip = 0xa93acbu; recomp_jump(c, 0x403394u); return;  /* 00a93acb JMP 0x403394 */
}
void fn_00a93ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93ad0u, 6u, 0xfffffdf48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf4u);  /* 00a93ad0 LEA ECX,dword ptr [EBP + -0x20c] */
    s3_instruction(c, 0x00a93ad6u, 5u, 0xff96fe48e9ull, 0x0ull);
    c->eip = 0xa93ad6u; recomp_jump(c, 0x403923u); return;  /* 00a93ad6 JMP 0x403923 */
}
void fn_00a93adb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93adbu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a93adb LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a93ae1u, 5u, 0xffb47fc8e9ull, 0x0ull);
    c->eip = 0xa93ae1u; recomp_jump(c, 0x5dbaaeu); return;  /* 00a93ae1 JMP 0x5dbaae */
}
void fn_00a93ae6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93ae6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a93ae6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a93ae9u, 5u, 0xffb48268e9ull, 0x0ull);
    c->eip = 0xa93ae9u; recomp_jump(c, 0x5dbd56u); return;  /* 00a93ae9 JMP 0x5dbd56 */
}
void fn_00a93aee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93aeeu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a93aee LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93af1u, 5u, 0xff96eb2be9ull, 0x0ull);
    c->eip = 0xa93af1u; recomp_jump(c, 0x402621u); return;  /* 00a93af1 JMP 0x402621 */
}
void fn_00a93af6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93af6u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a93af6 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93af9u, 5u, 0xff96eb53e9ull, 0x0ull);
    c->eip = 0xa93af9u; recomp_jump(c, 0x402651u); return;  /* 00a93af9 JMP 0x402651 */
}
void fn_00a93afe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93afeu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93afe LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93b01u, 5u, 0xff96fe1de9ull, 0x0ull);
    c->eip = 0xa93b01u; recomp_jump(c, 0x403923u); return;  /* 00a93b01 JMP 0x403923 */
}
void fn_00a93b06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93b06u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a93b06 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a93b0cu, 5u, 0xff96eb4de9ull, 0x0ull);
    c->eip = 0xa93b0cu; recomp_jump(c, 0x40265eu); return;  /* 00a93b0c JMP 0x40265e */
}
void fn_00a93b11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93b11u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a93b11 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a93b14u, 5u, 0xff96f87be9ull, 0x0ull);
    c->eip = 0xa93b14u; recomp_jump(c, 0x403394u); return;  /* 00a93b14 JMP 0x403394 */
}
void fn_00a93b19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93b19u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00a93b19 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00a93b1fu, 5u, 0xff96fdffe9ull, 0x0ull);
    c->eip = 0xa93b1fu; recomp_jump(c, 0x403923u); return;  /* 00a93b1f JMP 0x403923 */
}
void fn_00a93b24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93b24u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a93b24 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a93b27u, 5u, 0xff96eb02e9ull, 0x0ull);
    c->eip = 0xa93b27u; recomp_jump(c, 0x40262eu); return;  /* 00a93b27 JMP 0x40262e */
}
void fn_00a93b2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93b2cu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a93b2c MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a93b2fu, 5u, 0xff96f860e9ull, 0x0ull);
    c->eip = 0xa93b2fu; recomp_jump(c, 0x403394u); return;  /* 00a93b2f JMP 0x403394 */
}
void fn_00a93b34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93b34u, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 00a93b34 LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00a93b3au, 5u, 0xff96fde4e9ull, 0x0ull);
    c->eip = 0xa93b3au; recomp_jump(c, 0x403923u); return;  /* 00a93b3a JMP 0x403923 */
}
void fn_00a93b4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93b4cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a93b4c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a93b4fu, 5u, 0xff97278be9ull, 0x0ull);
    c->eip = 0xa93b4fu; recomp_jump(c, 0x4062dfu); return;  /* 00a93b4f JMP 0x4062df */
}
void fn_00a93b54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93b54u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a93b54 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a93b57u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a93b57 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a93b5au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a93b5a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a93b5cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a93b6a; }  /* 00a93b5c JE 0xa93b6a */
    s3_instruction(c, 0x00a93b62u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a93b62 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a93b65u, 5u, 0xff972775e9ull, 0x0ull);
    c->eip = 0xa93b65u; recomp_jump(c, 0x4062dfu); return;  /* 00a93b65 JMP 0x4062df */
L_00a93b6a: ;
    s3_instruction(c, 0x00a93b6au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a93b6a RET */
}
void fn_00a93b78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93b78u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a93b78 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a93b7bu, 5u, 0xff97275fe9ull, 0x0ull);
    c->eip = 0xa93b7bu; recomp_jump(c, 0x4062dfu); return;  /* 00a93b7b JMP 0x4062df */
}
void fn_00a93b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93b80u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a93b80 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a93b83u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a93b83 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a93b86u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a93b86 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a93b88u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a93b96; }  /* 00a93b88 JE 0xa93b96 */
    s3_instruction(c, 0x00a93b8eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a93b8e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a93b91u, 5u, 0xff972749e9ull, 0x0ull);
    c->eip = 0xa93b91u; recomp_jump(c, 0x4062dfu); return;  /* 00a93b91 JMP 0x4062df */
L_00a93b96: ;
    s3_instruction(c, 0x00a93b96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a93b96 RET */
}
void fn_00a93ba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93ba4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a93ba4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a93ba7u, 5u, 0xff972733e9ull, 0x0ull);
    c->eip = 0xa93ba7u; recomp_jump(c, 0x4062dfu); return;  /* 00a93ba7 JMP 0x4062df */
}
void fn_00a93bac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93bacu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a93bac MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a93bafu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a93baf AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a93bb2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a93bb2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a93bb4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a93bc2; }  /* 00a93bb4 JE 0xa93bc2 */
    s3_instruction(c, 0x00a93bbau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a93bba MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a93bbdu, 5u, 0xff97271de9ull, 0x0ull);
    c->eip = 0xa93bbdu; recomp_jump(c, 0x4062dfu); return;  /* 00a93bbd JMP 0x4062df */
L_00a93bc2: ;
    s3_instruction(c, 0x00a93bc2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a93bc2 RET */
}
void fn_00a93bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93bd0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a93bd0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a93bd3u, 5u, 0xff96ea86e9ull, 0x0ull);
    c->eip = 0xa93bd3u; recomp_jump(c, 0x40265eu); return;  /* 00a93bd3 JMP 0x40265e */
}
void fn_00a93bd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93bd8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a93bd8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a93bdbu, 5u, 0xff96f7b4e9ull, 0x0ull);
    c->eip = 0xa93bdbu; recomp_jump(c, 0x403394u); return;  /* 00a93bdb JMP 0x403394 */
}
void fn_00a93be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93be0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a93be0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a93be3u, 5u, 0xff96ea46e9ull, 0x0ull);
    c->eip = 0xa93be3u; recomp_jump(c, 0x40262eu); return;  /* 00a93be3 JMP 0x40262e */
}
void fn_00a93be8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93be8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a93be8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a93bebu, 5u, 0xff96fd33e9ull, 0x0ull);
    c->eip = 0xa93bebu; recomp_jump(c, 0x403923u); return;  /* 00a93beb JMP 0x403923 */
}
void fn_00a93bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93bf0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a93bf0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a93bf3u, 5u, 0xff96fd2be9ull, 0x0ull);
    c->eip = 0xa93bf3u; recomp_jump(c, 0x403923u); return;  /* 00a93bf3 JMP 0x403923 */
}
void fn_00a93bf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93bf8u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a93bf8 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a93bfbu, 5u, 0xff96f794e9ull, 0x0ull);
    c->eip = 0xa93bfbu; recomp_jump(c, 0x403394u); return;  /* 00a93bfb JMP 0x403394 */
}
void fn_00a93c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93c00u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a93c00 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a93c03u, 5u, 0xff96fd1be9ull, 0x0ull);
    c->eip = 0xa93c03u; recomp_jump(c, 0x403923u); return;  /* 00a93c03 JMP 0x403923 */
}
void fn_00a93c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93c08u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a93c08 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93c0bu, 5u, 0xff96f784e9ull, 0x0ull);
    c->eip = 0xa93c0bu; recomp_jump(c, 0x403394u); return;  /* 00a93c0b JMP 0x403394 */
}
void fn_00a93c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93c10u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a93c10 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a93c13u, 5u, 0xff96fd0be9ull, 0x0ull);
    c->eip = 0xa93c13u; recomp_jump(c, 0x403923u); return;  /* 00a93c13 JMP 0x403923 */
}
void fn_00a93c18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93c18u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a93c18 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a93c1bu, 5u, 0xff96ea0ee9ull, 0x0ull);
    c->eip = 0xa93c1bu; recomp_jump(c, 0x40262eu); return;  /* 00a93c1b JMP 0x40262e */
}
void fn_00a93c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93c20u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a93c20 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93c23u, 5u, 0xff96f76ce9ull, 0x0ull);
    c->eip = 0xa93c23u; recomp_jump(c, 0x403394u); return;  /* 00a93c23 JMP 0x403394 */
}
void fn_00a93c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93c28u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a93c28 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a93c2bu, 5u, 0xff9726afe9ull, 0x0ull);
    c->eip = 0xa93c2bu; recomp_jump(c, 0x4062dfu); return;  /* 00a93c2b JMP 0x4062df */
}
void fn_00a93c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93c30u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00a93c30 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a93c33u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a93c33 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a93c36u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a93c36 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a93c38u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a93c46; }  /* 00a93c38 JE 0xa93c46 */
    s3_instruction(c, 0x00a93c3eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a93c3e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a93c41u, 5u, 0xff972699e9ull, 0x0ull);
    c->eip = 0xa93c41u; recomp_jump(c, 0x4062dfu); return;  /* 00a93c41 JMP 0x4062df */
L_00a93c46: ;
    s3_instruction(c, 0x00a93c46u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a93c46 RET */
}
void fn_00a93c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93c54u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a93c54 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a93c57u, 5u, 0xff972683e9ull, 0x0ull);
    c->eip = 0xa93c57u; recomp_jump(c, 0x4062dfu); return;  /* 00a93c57 JMP 0x4062df */
}
void fn_00a93c5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93c5cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a93c5c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a93c5fu, 5u, 0xffaa5066e9ull, 0x0ull);
    c->eip = 0xa93c5fu; recomp_jump(c, 0x538ccau); return;  /* 00a93c5f JMP 0x538cca */
}
void fn_00a93c64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93c64u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a93c64 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a93c67u, 5u, 0xff972673e9ull, 0x0ull);
    c->eip = 0xa93c67u; recomp_jump(c, 0x4062dfu); return;  /* 00a93c67 JMP 0x4062df */
}
void fn_00a93c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93c6cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a93c6c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a93c6fu, 5u, 0xff97266be9ull, 0x0ull);
    c->eip = 0xa93c6fu; recomp_jump(c, 0x4062dfu); return;  /* 00a93c6f JMP 0x4062df */
}
void fn_00a93c74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93c74u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a93c74 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a93c77u, 5u, 0xff972663e9ull, 0x0ull);
    c->eip = 0xa93c77u; recomp_jump(c, 0x4062dfu); return;  /* 00a93c77 JMP 0x4062df */
}
void fn_00a93c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93c7cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a93c7c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a93c7fu, 5u, 0xff97265be9ull, 0x0ull);
    c->eip = 0xa93c7fu; recomp_jump(c, 0x4062dfu); return;  /* 00a93c7f JMP 0x4062df */
}
void fn_00a93c84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93c84u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93c84 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93c87u, 5u, 0xff972653e9ull, 0x0ull);
    c->eip = 0xa93c87u; recomp_jump(c, 0x4062dfu); return;  /* 00a93c87 JMP 0x4062df */
}
void fn_00a93c8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93c8cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a93c8c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a93c8fu, 5u, 0xffa9b4e9e9ull, 0x0ull);
    c->eip = 0xa93c8fu; recomp_jump(c, 0x52f17du); return;  /* 00a93c8f JMP 0x52f17d */
}
void fn_00a93c94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93c94u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a93c94 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a93c97u, 5u, 0xffaa502ee9ull, 0x0ull);
    c->eip = 0xa93c97u; recomp_jump(c, 0x538ccau); return;  /* 00a93c97 JMP 0x538cca */
}
void fn_00a93c9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93c9cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a93c9c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a93c9fu, 5u, 0xffa9b4d9e9ull, 0x0ull);
    c->eip = 0xa93c9fu; recomp_jump(c, 0x52f17du); return;  /* 00a93c9f JMP 0x52f17d */
}
void fn_00a93ca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93ca4u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00a93ca4 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93ca7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a93ca7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a93caau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a93caa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a93cacu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a93cba; }  /* 00a93cac JE 0xa93cba */
    s3_instruction(c, 0x00a93cb2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a93cb2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a93cb5u, 5u, 0xffaa5010e9ull, 0x0ull);
    c->eip = 0xa93cb5u; recomp_jump(c, 0x538ccau); return;  /* 00a93cb5 JMP 0x538cca */
L_00a93cba: ;
    s3_instruction(c, 0x00a93cbau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a93cba RET */
}
void fn_00a93cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93cc8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a93cc8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a93ccbu, 5u, 0xff96fc53e9ull, 0x0ull);
    c->eip = 0xa93ccbu; recomp_jump(c, 0x403923u); return;  /* 00a93ccb JMP 0x403923 */
}
void fn_00a93cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93cd0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a93cd0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a93cd3u, 5u, 0xff96fc4be9ull, 0x0ull);
    c->eip = 0xa93cd3u; recomp_jump(c, 0x403923u); return;  /* 00a93cd3 JMP 0x403923 */
}
void fn_00a93cd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93cd8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a93cd8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a93cdbu, 5u, 0xff96f6b4e9ull, 0x0ull);
    c->eip = 0xa93cdbu; recomp_jump(c, 0x403394u); return;  /* 00a93cdb JMP 0x403394 */
}
void fn_00a93ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93ce0u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a93ce0 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a93ce3u, 5u, 0xff96fc3be9ull, 0x0ull);
    c->eip = 0xa93ce3u; recomp_jump(c, 0x403923u); return;  /* 00a93ce3 JMP 0x403923 */
}
void fn_00a93ce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93ce8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a93ce8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a93cebu, 5u, 0xff96e93ee9ull, 0x0ull);
    c->eip = 0xa93cebu; recomp_jump(c, 0x40262eu); return;  /* 00a93ceb JMP 0x40262e */
}
void fn_00a93cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93cf0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a93cf0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a93cf3u, 5u, 0xff96fc2be9ull, 0x0ull);
    c->eip = 0xa93cf3u; recomp_jump(c, 0x403923u); return;  /* 00a93cf3 JMP 0x403923 */
}
void fn_00a93cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93cf8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a93cf8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a93cfbu, 5u, 0xff96fc23e9ull, 0x0ull);
    c->eip = 0xa93cfbu; recomp_jump(c, 0x403923u); return;  /* 00a93cfb JMP 0x403923 */
}
void fn_00a93d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93d00u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a93d00 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a93d03u, 5u, 0xff96f68ce9ull, 0x0ull);
    c->eip = 0xa93d03u; recomp_jump(c, 0x403394u); return;  /* 00a93d03 JMP 0x403394 */
}
void fn_00a93d08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93d08u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a93d08 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a93d0bu, 5u, 0xff96fc13e9ull, 0x0ull);
    c->eip = 0xa93d0bu; recomp_jump(c, 0x403923u); return;  /* 00a93d0b JMP 0x403923 */
}
void fn_00a93d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93d10u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a93d10 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a93d13u, 5u, 0xff96fc0be9ull, 0x0ull);
    c->eip = 0xa93d13u; recomp_jump(c, 0x403923u); return;  /* 00a93d13 JMP 0x403923 */
}
void fn_00a93d18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93d18u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a93d18 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a93d1bu, 5u, 0xff96fc03e9ull, 0x0ull);
    c->eip = 0xa93d1bu; recomp_jump(c, 0x403923u); return;  /* 00a93d1b JMP 0x403923 */
}
void fn_00a93d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93d20u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a93d20 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a93d23u, 5u, 0xff96f66ce9ull, 0x0ull);
    c->eip = 0xa93d23u; recomp_jump(c, 0x403394u); return;  /* 00a93d23 JMP 0x403394 */
}
void fn_00a93d28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93d28u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a93d28 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a93d2bu, 5u, 0xff96fbf3e9ull, 0x0ull);
    c->eip = 0xa93d2bu; recomp_jump(c, 0x403923u); return;  /* 00a93d2b JMP 0x403923 */
}
void fn_00a93d30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93d30u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a93d30 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a93d33u, 5u, 0xff96fbebe9ull, 0x0ull);
    c->eip = 0xa93d33u; recomp_jump(c, 0x403923u); return;  /* 00a93d33 JMP 0x403923 */
}
void fn_00a93d38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93d38u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a93d38 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a93d3bu, 5u, 0xff96fbe3e9ull, 0x0ull);
    c->eip = 0xa93d3bu; recomp_jump(c, 0x403923u); return;  /* 00a93d3b JMP 0x403923 */
}
void fn_00a93d40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93d40u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a93d40 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a93d43u, 5u, 0xff96f64ce9ull, 0x0ull);
    c->eip = 0xa93d43u; recomp_jump(c, 0x403394u); return;  /* 00a93d43 JMP 0x403394 */
}
void fn_00a93d48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93d48u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a93d48 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a93d4bu, 5u, 0xff96fbd3e9ull, 0x0ull);
    c->eip = 0xa93d4bu; recomp_jump(c, 0x403923u); return;  /* 00a93d4b JMP 0x403923 */
}
void fn_00a93d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93d50u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a93d50 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a93d53u, 5u, 0xff96fbcbe9ull, 0x0ull);
    c->eip = 0xa93d53u; recomp_jump(c, 0x403923u); return;  /* 00a93d53 JMP 0x403923 */
}
void fn_00a93d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93d58u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a93d58 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a93d5bu, 5u, 0xff96fbc3e9ull, 0x0ull);
    c->eip = 0xa93d5bu; recomp_jump(c, 0x403923u); return;  /* 00a93d5b JMP 0x403923 */
}
void fn_00a93d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93d60u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a93d60 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a93d63u, 5u, 0xff96f62ce9ull, 0x0ull);
    c->eip = 0xa93d63u; recomp_jump(c, 0x403394u); return;  /* 00a93d63 JMP 0x403394 */
}
void fn_00a93d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93d68u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a93d68 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a93d6bu, 5u, 0xff96fbb3e9ull, 0x0ull);
    c->eip = 0xa93d6bu; recomp_jump(c, 0x403923u); return;  /* 00a93d6b JMP 0x403923 */
}
void fn_00a93d70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93d70u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a93d70 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a93d73u, 5u, 0xff96fbabe9ull, 0x0ull);
    c->eip = 0xa93d73u; recomp_jump(c, 0x403923u); return;  /* 00a93d73 JMP 0x403923 */
}
void fn_00a93d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93d78u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a93d78 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a93d7bu, 5u, 0xff96fba3e9ull, 0x0ull);
    c->eip = 0xa93d7bu; recomp_jump(c, 0x403923u); return;  /* 00a93d7b JMP 0x403923 */
}
void fn_00a93d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93d80u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a93d80 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a93d83u, 5u, 0xff96f60ce9ull, 0x0ull);
    c->eip = 0xa93d83u; recomp_jump(c, 0x403394u); return;  /* 00a93d83 JMP 0x403394 */
}
void fn_00a93d88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93d88u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a93d88 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a93d8bu, 5u, 0xff96fb93e9ull, 0x0ull);
    c->eip = 0xa93d8bu; recomp_jump(c, 0x403923u); return;  /* 00a93d8b JMP 0x403923 */
}
void fn_00a93d9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93d9cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a93d9c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a93d9fu, 5u, 0xff96e88ae9ull, 0x0ull);
    c->eip = 0xa93d9fu; recomp_jump(c, 0x40262eu); return;  /* 00a93d9f JMP 0x40262e */
}
void fn_00a93da4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93da4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a93da4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a93da7u, 5u, 0xff96e875e9ull, 0x0ull);
    c->eip = 0xa93da7u; recomp_jump(c, 0x402621u); return;  /* 00a93da7 JMP 0x402621 */
}
void fn_00a93dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93dacu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a93dac LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93dafu, 5u, 0xff96e89de9ull, 0x0ull);
    c->eip = 0xa93dafu; recomp_jump(c, 0x402651u); return;  /* 00a93daf JMP 0x402651 */
}
void fn_00a93db4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93db4u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a93db4 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a93db7u, 5u, 0xff96fb67e9ull, 0x0ull);
    c->eip = 0xa93db7u; recomp_jump(c, 0x403923u); return;  /* 00a93db7 JMP 0x403923 */
}
void fn_00a93dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93dbcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a93dbc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a93dbfu, 5u, 0xff96f5d0e9ull, 0x0ull);
    c->eip = 0xa93dbfu; recomp_jump(c, 0x403394u); return;  /* 00a93dbf JMP 0x403394 */
}
void fn_00a93dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93dc4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a93dc4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a93dc7u, 5u, 0xff96e862e9ull, 0x0ull);
    c->eip = 0xa93dc7u; recomp_jump(c, 0x40262eu); return;  /* 00a93dc7 JMP 0x40262e */
}
void fn_00a93dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93dccu, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00a93dcc MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a93dcfu, 5u, 0xff96f5c0e9ull, 0x0ull);
    c->eip = 0xa93dcfu; recomp_jump(c, 0x403394u); return;  /* 00a93dcf JMP 0x403394 */
}
void fn_00a93dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93dd4u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a93dd4 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a93ddau, 5u, 0xff96fb44e9ull, 0x0ull);
    c->eip = 0xa93ddau; recomp_jump(c, 0x403923u); return;  /* 00a93dda JMP 0x403923 */
}
void fn_00a93ddf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93ddfu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a93ddf LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a93de2u, 5u, 0xff96e83ae9ull, 0x0ull);
    c->eip = 0xa93de2u; recomp_jump(c, 0x402621u); return;  /* 00a93de2 JMP 0x402621 */
}
void fn_00a93de7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93de7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a93de7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a93deau, 5u, 0xff96e862e9ull, 0x0ull);
    c->eip = 0xa93deau; recomp_jump(c, 0x402651u); return;  /* 00a93dea JMP 0x402651 */
}
void fn_00a93def(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93defu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a93def LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a93df2u, 5u, 0xff96fb2ce9ull, 0x0ull);
    c->eip = 0xa93df2u; recomp_jump(c, 0x403923u); return;  /* 00a93df2 JMP 0x403923 */
}
void fn_00a93df7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93df7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a93df7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a93dfau, 5u, 0xff96f595e9ull, 0x0ull);
    c->eip = 0xa93dfau; recomp_jump(c, 0x403394u); return;  /* 00a93dfa JMP 0x403394 */
}
void fn_00a93dff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93dffu, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00a93dff MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a93e02u, 5u, 0xff96f58de9ull, 0x0ull);
    c->eip = 0xa93e02u; recomp_jump(c, 0x403394u); return;  /* 00a93e02 JMP 0x403394 */
}
void fn_00a93e07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93e07u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a93e07 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a93e0au, 5u, 0xff96fb14e9ull, 0x0ull);
    c->eip = 0xa93e0au; recomp_jump(c, 0x403923u); return;  /* 00a93e0a JMP 0x403923 */
}
void fn_00a93e0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93e0fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a93e0f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a93e12u, 5u, 0xff9724c8e9ull, 0x0ull);
    c->eip = 0xa93e12u; recomp_jump(c, 0x4062dfu); return;  /* 00a93e12 JMP 0x4062df */
}
void fn_00a93e24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93e24u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a93e24 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a93e27u, 5u, 0xff96faf7e9ull, 0x0ull);
    c->eip = 0xa93e27u; recomp_jump(c, 0x403923u); return;  /* 00a93e27 JMP 0x403923 */
}
void fn_00a93e2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93e2cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a93e2c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a93e2fu, 5u, 0xff96faefe9ull, 0x0ull);
    c->eip = 0xa93e2fu; recomp_jump(c, 0x403923u); return;  /* 00a93e2f JMP 0x403923 */
}
void fn_00a93e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93e34u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a93e34 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a93e37u, 5u, 0xff96f558e9ull, 0x0ull);
    c->eip = 0xa93e37u; recomp_jump(c, 0x403394u); return;  /* 00a93e37 JMP 0x403394 */
}
void fn_00a93e3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93e3cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a93e3c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a93e3fu, 5u, 0xff96fadfe9ull, 0x0ull);
    c->eip = 0xa93e3fu; recomp_jump(c, 0x403923u); return;  /* 00a93e3f JMP 0x403923 */
}
void fn_00a93e44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93e44u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a93e44 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a93e47u, 5u, 0xff96e7e2e9ull, 0x0ull);
    c->eip = 0xa93e47u; recomp_jump(c, 0x40262eu); return;  /* 00a93e47 JMP 0x40262e */
}
void fn_00a93e58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93e58u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a93e58 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a93e5bu, 5u, 0xff96e7cee9ull, 0x0ull);
    c->eip = 0xa93e5bu; recomp_jump(c, 0x40262eu); return;  /* 00a93e5b JMP 0x40262e */
}
void fn_00a93e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93e60u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a93e60 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a93e63u, 5u, 0xff96e7b9e9ull, 0x0ull);
    c->eip = 0xa93e63u; recomp_jump(c, 0x402621u); return;  /* 00a93e63 JMP 0x402621 */
}
void fn_00a93e68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93e68u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a93e68 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93e6bu, 5u, 0xff96e7e1e9ull, 0x0ull);
    c->eip = 0xa93e6bu; recomp_jump(c, 0x402651u); return;  /* 00a93e6b JMP 0x402651 */
}
void fn_00a93e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93e70u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a93e70 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a93e73u, 5u, 0xff96faabe9ull, 0x0ull);
    c->eip = 0xa93e73u; recomp_jump(c, 0x403923u); return;  /* 00a93e73 JMP 0x403923 */
}
void fn_00a93e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93e78u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a93e78 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a93e7bu, 5u, 0xff96f514e9ull, 0x0ull);
    c->eip = 0xa93e7bu; recomp_jump(c, 0x403394u); return;  /* 00a93e7b JMP 0x403394 */
}
void fn_00a93e80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93e80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a93e80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a93e83u, 5u, 0xff96e7a6e9ull, 0x0ull);
    c->eip = 0xa93e83u; recomp_jump(c, 0x40262eu); return;  /* 00a93e83 JMP 0x40262e */
}
void fn_00a93e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93e88u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a93e88 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a93e8bu, 5u, 0xff96f504e9ull, 0x0ull);
    c->eip = 0xa93e8bu; recomp_jump(c, 0x403394u); return;  /* 00a93e8b JMP 0x403394 */
}
void fn_00a93e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93e90u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a93e90 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a93e96u, 5u, 0xff96fa88e9ull, 0x0ull);
    c->eip = 0xa93e96u; recomp_jump(c, 0x403923u); return;  /* 00a93e96 JMP 0x403923 */
}
void fn_00a93e9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93e9bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a93e9b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a93e9eu, 5u, 0xff96e77ee9ull, 0x0ull);
    c->eip = 0xa93e9eu; recomp_jump(c, 0x402621u); return;  /* 00a93e9e JMP 0x402621 */
}
void fn_00a93ea3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93ea3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a93ea3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a93ea6u, 5u, 0xff96e7a6e9ull, 0x0ull);
    c->eip = 0xa93ea6u; recomp_jump(c, 0x402651u); return;  /* 00a93ea6 JMP 0x402651 */
}
void fn_00a93eab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93eabu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a93eab LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a93eaeu, 5u, 0xff96fa70e9ull, 0x0ull);
    c->eip = 0xa93eaeu; recomp_jump(c, 0x403923u); return;  /* 00a93eae JMP 0x403923 */
}
void fn_00a93eb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93eb3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a93eb3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a93eb6u, 5u, 0xff96f4d9e9ull, 0x0ull);
    c->eip = 0xa93eb6u; recomp_jump(c, 0x403394u); return;  /* 00a93eb6 JMP 0x403394 */
}
void fn_00a93ebb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93ebbu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a93ebb MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a93ebeu, 5u, 0xff96f4d1e9ull, 0x0ull);
    c->eip = 0xa93ebeu; recomp_jump(c, 0x403394u); return;  /* 00a93ebe JMP 0x403394 */
}
void fn_00a93ec3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93ec3u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a93ec3 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a93ec6u, 5u, 0xff96fa58e9ull, 0x0ull);
    c->eip = 0xa93ec6u; recomp_jump(c, 0x403923u); return;  /* 00a93ec6 JMP 0x403923 */
}
void fn_00a93ecb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93ecbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a93ecb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a93eceu, 5u, 0xff97240ce9ull, 0x0ull);
    c->eip = 0xa93eceu; recomp_jump(c, 0x4062dfu); return;  /* 00a93ece JMP 0x4062df */
}
void fn_00a93ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93ee0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a93ee0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a93ee3u, 5u, 0xff96e746e9ull, 0x0ull);
    c->eip = 0xa93ee3u; recomp_jump(c, 0x40262eu); return;  /* 00a93ee3 JMP 0x40262e */
}
void fn_00a93ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93ee8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a93ee8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a93eebu, 5u, 0xff96f4a4e9ull, 0x0ull);
    c->eip = 0xa93eebu; recomp_jump(c, 0x403394u); return;  /* 00a93eeb JMP 0x403394 */
}
void fn_00a93ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93ef0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a93ef0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93ef3u, 5u, 0xff96fa2be9ull, 0x0ull);
    c->eip = 0xa93ef3u; recomp_jump(c, 0x403923u); return;  /* 00a93ef3 JMP 0x403923 */
}
void fn_00a93ef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93ef8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a93ef8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a93efbu, 5u, 0xff96f494e9ull, 0x0ull);
    c->eip = 0xa93efbu; recomp_jump(c, 0x403394u); return;  /* 00a93efb JMP 0x403394 */
}
void fn_00a93f00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93f00u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a93f00 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93f03u, 5u, 0xff96fa1be9ull, 0x0ull);
    c->eip = 0xa93f03u; recomp_jump(c, 0x403923u); return;  /* 00a93f03 JMP 0x403923 */
}
void fn_00a93f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93f14u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a93f14 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a93f17u, 5u, 0xff96e712e9ull, 0x0ull);
    c->eip = 0xa93f17u; recomp_jump(c, 0x40262eu); return;  /* 00a93f17 JMP 0x40262e */
}
void fn_00a93f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93f1cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a93f1c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a93f1fu, 5u, 0xff96f470e9ull, 0x0ull);
    c->eip = 0xa93f1fu; recomp_jump(c, 0x403394u); return;  /* 00a93f1f JMP 0x403394 */
}
void fn_00a93f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93f24u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a93f24 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a93f27u, 5u, 0xff96f9f7e9ull, 0x0ull);
    c->eip = 0xa93f27u; recomp_jump(c, 0x403923u); return;  /* 00a93f27 JMP 0x403923 */
}
void fn_00a93f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93f2cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a93f2c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a93f2fu, 5u, 0xff96e6fae9ull, 0x0ull);
    c->eip = 0xa93f2fu; recomp_jump(c, 0x40262eu); return;  /* 00a93f2f JMP 0x40262e */
}
void fn_00a93f34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93f34u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a93f34 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a93f37u, 5u, 0xff96f458e9ull, 0x0ull);
    c->eip = 0xa93f37u; recomp_jump(c, 0x403394u); return;  /* 00a93f37 JMP 0x403394 */
}
void fn_00a93f3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93f3cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a93f3c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a93f3fu, 5u, 0xff96f9dfe9ull, 0x0ull);
    c->eip = 0xa93f3fu; recomp_jump(c, 0x403923u); return;  /* 00a93f3f JMP 0x403923 */
}
void fn_00a93f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93f44u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a93f44 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a93f47u, 5u, 0xff96e6e2e9ull, 0x0ull);
    c->eip = 0xa93f47u; recomp_jump(c, 0x40262eu); return;  /* 00a93f47 JMP 0x40262e */
}
void fn_00a93f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93f4cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a93f4c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a93f4fu, 5u, 0xff9df92ee9ull, 0x0ull);
    c->eip = 0xa93f4fu; recomp_jump(c, 0x473882u); return;  /* 00a93f4f JMP 0x473882 */
}
void fn_00a93f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93f54u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a93f54 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a93f57u, 5u, 0xff96f438e9ull, 0x0ull);
    c->eip = 0xa93f57u; recomp_jump(c, 0x403394u); return;  /* 00a93f57 JMP 0x403394 */
}
void fn_00a93f5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93f5cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a93f5c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a93f5fu, 5u, 0xff96f9bfe9ull, 0x0ull);
    c->eip = 0xa93f5fu; recomp_jump(c, 0x403923u); return;  /* 00a93f5f JMP 0x403923 */
}
void fn_00a93f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93f64u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a93f64 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a93f67u, 5u, 0xff96f428e9ull, 0x0ull);
    c->eip = 0xa93f67u; recomp_jump(c, 0x403394u); return;  /* 00a93f67 JMP 0x403394 */
}
void fn_00a93f6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93f6cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a93f6c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a93f6fu, 5u, 0xff96f9afe9ull, 0x0ull);
    c->eip = 0xa93f6fu; recomp_jump(c, 0x403923u); return;  /* 00a93f6f JMP 0x403923 */
}
void fn_00a93f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93f80u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a93f80 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a93f83u, 5u, 0xff96e6a6e9ull, 0x0ull);
    c->eip = 0xa93f83u; recomp_jump(c, 0x40262eu); return;  /* 00a93f83 JMP 0x40262e */
}
void fn_00a93f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93f88u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a93f88 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a93f8bu, 5u, 0xff96f404e9ull, 0x0ull);
    c->eip = 0xa93f8bu; recomp_jump(c, 0x403394u); return;  /* 00a93f8b JMP 0x403394 */
}
void fn_00a93f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93f90u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a93f90 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a93f93u, 5u, 0xff96f98be9ull, 0x0ull);
    c->eip = 0xa93f93u; recomp_jump(c, 0x403923u); return;  /* 00a93f93 JMP 0x403923 */
}
void fn_00a93f98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93f98u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a93f98 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a93f9bu, 5u, 0xff96e68ee9ull, 0x0ull);
    c->eip = 0xa93f9bu; recomp_jump(c, 0x40262eu); return;  /* 00a93f9b JMP 0x40262e */
}
void fn_00a93fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93fa0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a93fa0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a93fa3u, 5u, 0xff99f0dfe9ull, 0x0ull);
    c->eip = 0xa93fa3u; recomp_jump(c, 0x433087u); return;  /* 00a93fa3 JMP 0x433087 */
}
void fn_00a93fa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93fa8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a93fa8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a93fabu, 5u, 0xff96f3e4e9ull, 0x0ull);
    c->eip = 0xa93fabu; recomp_jump(c, 0x403394u); return;  /* 00a93fab JMP 0x403394 */
}
void fn_00a93fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93fb0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a93fb0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a93fb3u, 5u, 0xff96f96be9ull, 0x0ull);
    c->eip = 0xa93fb3u; recomp_jump(c, 0x403923u); return;  /* 00a93fb3 JMP 0x403923 */
}
void fn_00a93fb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93fb8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a93fb8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a93fbbu, 5u, 0xff96f3d4e9ull, 0x0ull);
    c->eip = 0xa93fbbu; recomp_jump(c, 0x403394u); return;  /* 00a93fbb JMP 0x403394 */
}
void fn_00a93fc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93fc0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a93fc0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a93fc3u, 5u, 0xff96f95be9ull, 0x0ull);
    c->eip = 0xa93fc3u; recomp_jump(c, 0x403923u); return;  /* 00a93fc3 JMP 0x403923 */
}
void fn_00a93fc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93fc8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a93fc8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a93fcbu, 5u, 0xff98056de9ull, 0x0ull);
    c->eip = 0xa93fcbu; recomp_jump(c, 0x41453du); return;  /* 00a93fcb JMP 0x41453d */
}
void fn_00a93fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93fd0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a93fd0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a93fd3u, 5u, 0xff96f3bce9ull, 0x0ull);
    c->eip = 0xa93fd3u; recomp_jump(c, 0x403394u); return;  /* 00a93fd3 JMP 0x403394 */
}
void fn_00a93fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93fd8u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a93fd8 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a93fdbu, 5u, 0xff96f943e9ull, 0x0ull);
    c->eip = 0xa93fdbu; recomp_jump(c, 0x403923u); return;  /* 00a93fdb JMP 0x403923 */
}
void fn_00a93fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93fe0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a93fe0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a93fe3u, 5u, 0xff980555e9ull, 0x0ull);
    c->eip = 0xa93fe3u; recomp_jump(c, 0x41453du); return;  /* 00a93fe3 JMP 0x41453d */
}
void fn_00a93fe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93fe8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a93fe8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a93febu, 5u, 0xff96f3a4e9ull, 0x0ull);
    c->eip = 0xa93febu; recomp_jump(c, 0x403394u); return;  /* 00a93feb JMP 0x403394 */
}
void fn_00a93ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93ff0u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a93ff0 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a93ff3u, 5u, 0xff96f92be9ull, 0x0ull);
    c->eip = 0xa93ff3u; recomp_jump(c, 0x403923u); return;  /* 00a93ff3 JMP 0x403923 */
}
void fn_00a93ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93ff8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a93ff8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a93ffbu, 5u, 0xff96e62ee9ull, 0x0ull);
    c->eip = 0xa93ffbu; recomp_jump(c, 0x40262eu); return;  /* 00a93ffb JMP 0x40262e */
}
void fn_00a94000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94000u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a94000 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a94003u, 5u, 0xff96f38ce9ull, 0x0ull);
    c->eip = 0xa94003u; recomp_jump(c, 0x403394u); return;  /* 00a94003 JMP 0x403394 */
}
void fn_00a94008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94008u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a94008 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a9400eu, 5u, 0xff96f910e9ull, 0x0ull);
    c->eip = 0xa9400eu; recomp_jump(c, 0x403923u); return;  /* 00a9400e JMP 0x403923 */
}
void fn_00a94020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94020u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a94020 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a94023u, 5u, 0xff96e606e9ull, 0x0ull);
    c->eip = 0xa94023u; recomp_jump(c, 0x40262eu); return;  /* 00a94023 JMP 0x40262e */
}
void fn_00a94028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94028u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a94028 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9402bu, 5u, 0xff96f364e9ull, 0x0ull);
    c->eip = 0xa9402bu; recomp_jump(c, 0x403394u); return;  /* 00a9402b JMP 0x403394 */
}
void fn_00a94030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94030u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a94030 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a94033u, 5u, 0xff96f8ebe9ull, 0x0ull);
    c->eip = 0xa94033u; recomp_jump(c, 0x403923u); return;  /* 00a94033 JMP 0x403923 */
}
void fn_00a94038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94038u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a94038 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9403bu, 5u, 0xff96e5eee9ull, 0x0ull);
    c->eip = 0xa9403bu; recomp_jump(c, 0x40262eu); return;  /* 00a9403b JMP 0x40262e */
}
void fn_00a94040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94040u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94040 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a94043u, 5u, 0xffa574aee9ull, 0x0ull);
    c->eip = 0xa94043u; recomp_jump(c, 0x4eb4f6u); return;  /* 00a94043 JMP 0x4eb4f6 */
}
void fn_00a94048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94048u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a94048 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9404bu, 5u, 0xff96f344e9ull, 0x0ull);
    c->eip = 0xa9404bu; recomp_jump(c, 0x403394u); return;  /* 00a9404b JMP 0x403394 */
}
void fn_00a94050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94050u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a94050 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a94053u, 5u, 0xff96f8cbe9ull, 0x0ull);
    c->eip = 0xa94053u; recomp_jump(c, 0x403923u); return;  /* 00a94053 JMP 0x403923 */
}
void fn_00a94064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94064u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a94064 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a94067u, 5u, 0xff96e5c2e9ull, 0x0ull);
    c->eip = 0xa94067u; recomp_jump(c, 0x40262eu); return;  /* 00a94067 JMP 0x40262e */
}
void fn_00a9406c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9406cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9406c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9406fu, 5u, 0xff96f320e9ull, 0x0ull);
    c->eip = 0xa9406fu; recomp_jump(c, 0x403394u); return;  /* 00a9406f JMP 0x403394 */
}
void fn_00a94074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94074u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a94074 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a94077u, 5u, 0xff96f8a7e9ull, 0x0ull);
    c->eip = 0xa94077u; recomp_jump(c, 0x403923u); return;  /* 00a94077 JMP 0x403923 */
}
void fn_00a9407c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9407cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9407c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9407fu, 5u, 0xff96e5aae9ull, 0x0ull);
    c->eip = 0xa9407fu; recomp_jump(c, 0x40262eu); return;  /* 00a9407f JMP 0x40262e */
}
void fn_00a94084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94084u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a94084 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a94087u, 5u, 0xffb47c2ae9ull, 0x0ull);
    c->eip = 0xa94087u; recomp_jump(c, 0x5dbcb6u); return;  /* 00a94087 JMP 0x5dbcb6 */
}
void fn_00a9408c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9408cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a9408c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9408fu, 5u, 0xff96f300e9ull, 0x0ull);
    c->eip = 0xa9408fu; recomp_jump(c, 0x403394u); return;  /* 00a9408f JMP 0x403394 */
}
void fn_00a94094(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94094u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a94094 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a94097u, 5u, 0xff96f887e9ull, 0x0ull);
    c->eip = 0xa94097u; recomp_jump(c, 0x403923u); return;  /* 00a94097 JMP 0x403923 */
}
void fn_00a9409c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9409cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a9409c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9409fu, 5u, 0xff96f2f0e9ull, 0x0ull);
    c->eip = 0xa9409fu; recomp_jump(c, 0x403394u); return;  /* 00a9409f JMP 0x403394 */
}
void fn_00a940a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a940a4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a940a4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a940a7u, 5u, 0xff96f877e9ull, 0x0ull);
    c->eip = 0xa940a7u; recomp_jump(c, 0x403923u); return;  /* 00a940a7 JMP 0x403923 */
}
void fn_00a940ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a940acu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a940ac MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a940afu, 5u, 0xff96f2e0e9ull, 0x0ull);
    c->eip = 0xa940afu; recomp_jump(c, 0x403394u); return;  /* 00a940af JMP 0x403394 */
}
void fn_00a940b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a940b4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a940b4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a940b7u, 5u, 0xff96f867e9ull, 0x0ull);
    c->eip = 0xa940b7u; recomp_jump(c, 0x403923u); return;  /* 00a940b7 JMP 0x403923 */
}
void fn_00a940bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a940bcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a940bc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a940bfu, 5u, 0xff96f2d0e9ull, 0x0ull);
    c->eip = 0xa940bfu; recomp_jump(c, 0x403394u); return;  /* 00a940bf JMP 0x403394 */
}
void fn_00a940c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a940c4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a940c4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a940c7u, 5u, 0xff96f857e9ull, 0x0ull);
    c->eip = 0xa940c7u; recomp_jump(c, 0x403923u); return;  /* 00a940c7 JMP 0x403923 */
}
void fn_00a940cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a940ccu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a940cc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a940cfu, 5u, 0xff96f2c0e9ull, 0x0ull);
    c->eip = 0xa940cfu; recomp_jump(c, 0x403394u); return;  /* 00a940cf JMP 0x403394 */
}
void fn_00a940d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a940d4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a940d4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a940d7u, 5u, 0xff96f847e9ull, 0x0ull);
    c->eip = 0xa940d7u; recomp_jump(c, 0x403923u); return;  /* 00a940d7 JMP 0x403923 */
}
void fn_00a940dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a940dcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a940dc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a940dfu, 5u, 0xff96f2b0e9ull, 0x0ull);
    c->eip = 0xa940dfu; recomp_jump(c, 0x403394u); return;  /* 00a940df JMP 0x403394 */
}
void fn_00a940e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a940e4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a940e4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a940e7u, 5u, 0xff96f837e9ull, 0x0ull);
    c->eip = 0xa940e7u; recomp_jump(c, 0x403923u); return;  /* 00a940e7 JMP 0x403923 */
}
void fn_00a940ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a940ecu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a940ec MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a940efu, 5u, 0xff96f2a0e9ull, 0x0ull);
    c->eip = 0xa940efu; recomp_jump(c, 0x403394u); return;  /* 00a940ef JMP 0x403394 */
}
void fn_00a940f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a940f4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a940f4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a940f7u, 5u, 0xff96f827e9ull, 0x0ull);
    c->eip = 0xa940f7u; recomp_jump(c, 0x403923u); return;  /* 00a940f7 JMP 0x403923 */
}
void fn_00a940fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a940fcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a940fc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a940ffu, 5u, 0xff96f290e9ull, 0x0ull);
    c->eip = 0xa940ffu; recomp_jump(c, 0x403394u); return;  /* 00a940ff JMP 0x403394 */
}
void fn_00a94104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94104u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a94104 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a94107u, 5u, 0xff96f817e9ull, 0x0ull);
    c->eip = 0xa94107u; recomp_jump(c, 0x403923u); return;  /* 00a94107 JMP 0x403923 */
}
void fn_00a9410c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9410cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a9410c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9410fu, 5u, 0xff96f280e9ull, 0x0ull);
    c->eip = 0xa9410fu; recomp_jump(c, 0x403394u); return;  /* 00a9410f JMP 0x403394 */
}
void fn_00a94114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94114u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a94114 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a94117u, 5u, 0xff96f807e9ull, 0x0ull);
    c->eip = 0xa94117u; recomp_jump(c, 0x403923u); return;  /* 00a94117 JMP 0x403923 */
}
void fn_00a9411c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9411cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a9411c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9411fu, 5u, 0xff96f270e9ull, 0x0ull);
    c->eip = 0xa9411fu; recomp_jump(c, 0x403394u); return;  /* 00a9411f JMP 0x403394 */
}
void fn_00a94124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94124u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a94124 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a94127u, 5u, 0xff96f7f7e9ull, 0x0ull);
    c->eip = 0xa94127u; recomp_jump(c, 0x403923u); return;  /* 00a94127 JMP 0x403923 */
}
void fn_00a9412c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9412cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a9412c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9412fu, 5u, 0xff96f260e9ull, 0x0ull);
    c->eip = 0xa9412fu; recomp_jump(c, 0x403394u); return;  /* 00a9412f JMP 0x403394 */
}
void fn_00a94134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94134u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a94134 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a94137u, 5u, 0xff96f7e7e9ull, 0x0ull);
    c->eip = 0xa94137u; recomp_jump(c, 0x403923u); return;  /* 00a94137 JMP 0x403923 */
}
void fn_00a9413c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9413cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9413c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9413fu, 5u, 0xff96f250e9ull, 0x0ull);
    c->eip = 0xa9413fu; recomp_jump(c, 0x403394u); return;  /* 00a9413f JMP 0x403394 */
}
void fn_00a94144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94144u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a94144 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a94147u, 5u, 0xff96f7d7e9ull, 0x0ull);
    c->eip = 0xa94147u; recomp_jump(c, 0x403923u); return;  /* 00a94147 JMP 0x403923 */
}
void fn_00a9414c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9414cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9414c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9414fu, 5u, 0xff96f240e9ull, 0x0ull);
    c->eip = 0xa9414fu; recomp_jump(c, 0x403394u); return;  /* 00a9414f JMP 0x403394 */
}
void fn_00a94154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94154u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a94154 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a94157u, 5u, 0xff96f7c7e9ull, 0x0ull);
    c->eip = 0xa94157u; recomp_jump(c, 0x403923u); return;  /* 00a94157 JMP 0x403923 */
}
void fn_00a94168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94168u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a94168 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9416bu, 5u, 0xff96e4bee9ull, 0x0ull);
    c->eip = 0xa9416bu; recomp_jump(c, 0x40262eu); return;  /* 00a9416b JMP 0x40262e */
}
void fn_00a94170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94170u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a94170 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a94173u, 5u, 0xff96f21ce9ull, 0x0ull);
    c->eip = 0xa94173u; recomp_jump(c, 0x403394u); return;  /* 00a94173 JMP 0x403394 */
}
void fn_00a94178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94178u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94178 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a9417bu, 5u, 0xff96f7a3e9ull, 0x0ull);
    c->eip = 0xa9417bu; recomp_jump(c, 0x403923u); return;  /* 00a9417b JMP 0x403923 */
}
void fn_00a94180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94180u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a94180 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a94183u, 5u, 0xff96e4a6e9ull, 0x0ull);
    c->eip = 0xa94183u; recomp_jump(c, 0x40262eu); return;  /* 00a94183 JMP 0x40262e */
}
void fn_00a94188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94188u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a94188 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9418bu, 5u, 0xffa61609e9ull, 0x0ull);
    c->eip = 0xa9418bu; recomp_jump(c, 0x4f5799u); return;  /* 00a9418b JMP 0x4f5799 */
}
void fn_00a94190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94190u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a94190 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a94193u, 5u, 0xff96f1fce9ull, 0x0ull);
    c->eip = 0xa94193u; recomp_jump(c, 0x403394u); return;  /* 00a94193 JMP 0x403394 */
}
void fn_00a94198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94198u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a94198 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9419bu, 5u, 0xff96f783e9ull, 0x0ull);
    c->eip = 0xa9419bu; recomp_jump(c, 0x403923u); return;  /* 00a9419b JMP 0x403923 */
}
void fn_00a941a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a941a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a941a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a941a3u, 5u, 0xff96e486e9ull, 0x0ull);
    c->eip = 0xa941a3u; recomp_jump(c, 0x40262eu); return;  /* 00a941a3 JMP 0x40262e */
}
void fn_00a941a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a941a8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a941a8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a941abu, 5u, 0xff96f1e4e9ull, 0x0ull);
    c->eip = 0xa941abu; recomp_jump(c, 0x403394u); return;  /* 00a941ab JMP 0x403394 */
}
void fn_00a941b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a941b0u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00a941b0 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00a941b6u, 5u, 0xff96f768e9ull, 0x0ull);
    c->eip = 0xa941b6u; recomp_jump(c, 0x403923u); return;  /* 00a941b6 JMP 0x403923 */
}
void fn_00a941bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a941bbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a941bb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a941beu, 5u, 0xff96f1d1e9ull, 0x0ull);
    c->eip = 0xa941beu; recomp_jump(c, 0x403394u); return;  /* 00a941be JMP 0x403394 */
}
void fn_00a941c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a941c3u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a941c3 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a941c9u, 5u, 0xff96f755e9ull, 0x0ull);
    c->eip = 0xa941c9u; recomp_jump(c, 0x403923u); return;  /* 00a941c9 JMP 0x403923 */
}
void fn_00a941ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a941ceu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a941ce MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a941d1u, 5u, 0xff96f1bee9ull, 0x0ull);
    c->eip = 0xa941d1u; recomp_jump(c, 0x403394u); return;  /* 00a941d1 JMP 0x403394 */
}
void fn_00a941d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a941d6u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a941d6 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a941dcu, 5u, 0xff96f742e9ull, 0x0ull);
    c->eip = 0xa941dcu; recomp_jump(c, 0x403923u); return;  /* 00a941dc JMP 0x403923 */
}
void fn_00a941e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a941e1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a941e1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a941e4u, 5u, 0xff96f1abe9ull, 0x0ull);
    c->eip = 0xa941e4u; recomp_jump(c, 0x403394u); return;  /* 00a941e4 JMP 0x403394 */
}
void fn_00a941e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a941e9u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a941e9 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a941ecu, 5u, 0xff96f732e9ull, 0x0ull);
    c->eip = 0xa941ecu; recomp_jump(c, 0x403923u); return;  /* 00a941ec JMP 0x403923 */
}
void fn_00a941f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a941f1u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a941f1 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a941f4u, 5u, 0xff96f19be9ull, 0x0ull);
    c->eip = 0xa941f4u; recomp_jump(c, 0x403394u); return;  /* 00a941f4 JMP 0x403394 */
}
void fn_00a941f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a941f9u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a941f9 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a941ffu, 5u, 0xff96f71fe9ull, 0x0ull);
    c->eip = 0xa941ffu; recomp_jump(c, 0x403923u); return;  /* 00a941ff JMP 0x403923 */
}
void fn_00a94204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94204u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a94204 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a94207u, 5u, 0xff96f188e9ull, 0x0ull);
    c->eip = 0xa94207u; recomp_jump(c, 0x403394u); return;  /* 00a94207 JMP 0x403394 */
}
void fn_00a9420c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9420cu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a9420c LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a94212u, 5u, 0xff96f70ce9ull, 0x0ull);
    c->eip = 0xa94212u; recomp_jump(c, 0x403923u); return;  /* 00a94212 JMP 0x403923 */
}
void fn_00a94217(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94217u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a94217 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9421au, 5u, 0xff96f175e9ull, 0x0ull);
    c->eip = 0xa9421au; recomp_jump(c, 0x403394u); return;  /* 00a9421a JMP 0x403394 */
}
void fn_00a9421f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9421fu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a9421f LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a94222u, 5u, 0xff96f6fce9ull, 0x0ull);
    c->eip = 0xa94222u; recomp_jump(c, 0x403923u); return;  /* 00a94222 JMP 0x403923 */
}
void fn_00a94227(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94227u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a94227 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9422au, 5u, 0xff96f165e9ull, 0x0ull);
    c->eip = 0xa9422au; recomp_jump(c, 0x403394u); return;  /* 00a9422a JMP 0x403394 */
}
void fn_00a9422f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9422fu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a9422f LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a94235u, 5u, 0xff96f6e9e9ull, 0x0ull);
    c->eip = 0xa94235u; recomp_jump(c, 0x403923u); return;  /* 00a94235 JMP 0x403923 */
}
void fn_00a9423a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9423au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9423a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9423du, 5u, 0xff96f152e9ull, 0x0ull);
    c->eip = 0xa9423du; recomp_jump(c, 0x403394u); return;  /* 00a9423d JMP 0x403394 */
}
void fn_00a94242(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94242u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00a94242 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00a94248u, 5u, 0xff96f6d6e9ull, 0x0ull);
    c->eip = 0xa94248u; recomp_jump(c, 0x403923u); return;  /* 00a94248 JMP 0x403923 */
}
void fn_00a9424d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9424du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9424d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a94250u, 5u, 0xff96f13fe9ull, 0x0ull);
    c->eip = 0xa94250u; recomp_jump(c, 0x403394u); return;  /* 00a94250 JMP 0x403394 */
}
void fn_00a94255(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94255u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a94255 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a9425bu, 5u, 0xff96f6c3e9ull, 0x0ull);
    c->eip = 0xa9425bu; recomp_jump(c, 0x403923u); return;  /* 00a9425b JMP 0x403923 */
}
void fn_00a9426c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9426cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9426c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9426fu, 5u, 0xff96e3bae9ull, 0x0ull);
    c->eip = 0xa9426fu; recomp_jump(c, 0x40262eu); return;  /* 00a9426f JMP 0x40262e */
}
void fn_00a94274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94274u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a94274 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a94277u, 5u, 0xff96f118e9ull, 0x0ull);
    c->eip = 0xa94277u; recomp_jump(c, 0x403394u); return;  /* 00a94277 JMP 0x403394 */
}
void fn_00a9427c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9427cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a9427c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9427fu, 5u, 0xff96f69fe9ull, 0x0ull);
    c->eip = 0xa9427fu; recomp_jump(c, 0x403923u); return;  /* 00a9427f JMP 0x403923 */
}
void fn_00a94284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94284u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a94284 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94287u, 5u, 0xff96e3a2e9ull, 0x0ull);
    c->eip = 0xa94287u; recomp_jump(c, 0x40262eu); return;  /* 00a94287 JMP 0x40262e */
}
void fn_00a9428c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9428cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9428c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9428fu, 5u, 0xffa6151be9ull, 0x0ull);
    c->eip = 0xa9428fu; recomp_jump(c, 0x4f57afu); return;  /* 00a9428f JMP 0x4f57af */
}
void fn_00a94294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94294u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a94294 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94297u, 5u, 0xff96f0f8e9ull, 0x0ull);
    c->eip = 0xa94297u; recomp_jump(c, 0x403394u); return;  /* 00a94297 JMP 0x403394 */
}
void fn_00a9429c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9429cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a9429c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9429fu, 5u, 0xff96f67fe9ull, 0x0ull);
    c->eip = 0xa9429fu; recomp_jump(c, 0x403923u); return;  /* 00a9429f JMP 0x403923 */
}
void fn_00a942a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a942a4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a942a4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a942a7u, 5u, 0xff96f0e8e9ull, 0x0ull);
    c->eip = 0xa942a7u; recomp_jump(c, 0x403394u); return;  /* 00a942a7 JMP 0x403394 */
}
void fn_00a942ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a942acu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a942ac LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a942afu, 5u, 0xff96f66fe9ull, 0x0ull);
    c->eip = 0xa942afu; recomp_jump(c, 0x403923u); return;  /* 00a942af JMP 0x403923 */
}
void fn_00a942c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a942c0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a942c0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a942c3u, 5u, 0xff96e366e9ull, 0x0ull);
    c->eip = 0xa942c3u; recomp_jump(c, 0x40262eu); return;  /* 00a942c3 JMP 0x40262e */
}
void fn_00a942c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a942c8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a942c8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a942cbu, 5u, 0xff96f0c4e9ull, 0x0ull);
    c->eip = 0xa942cbu; recomp_jump(c, 0x403394u); return;  /* 00a942cb JMP 0x403394 */
}
void fn_00a942d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a942d0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a942d0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a942d3u, 5u, 0xff96f64be9ull, 0x0ull);
    c->eip = 0xa942d3u; recomp_jump(c, 0x403923u); return;  /* 00a942d3 JMP 0x403923 */
}
void fn_00a942d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a942d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a942d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a942dbu, 5u, 0xff96e34ee9ull, 0x0ull);
    c->eip = 0xa942dbu; recomp_jump(c, 0x40262eu); return;  /* 00a942db JMP 0x40262e */
}
void fn_00a942e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a942e0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a942e0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a942e3u, 5u, 0xffb479ece9ull, 0x0ull);
    c->eip = 0xa942e3u; recomp_jump(c, 0x5dbcd4u); return;  /* 00a942e3 JMP 0x5dbcd4 */
}
void fn_00a942e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a942e8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a942e8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a942ebu, 5u, 0xff96f0a4e9ull, 0x0ull);
    c->eip = 0xa942ebu; recomp_jump(c, 0x403394u); return;  /* 00a942eb JMP 0x403394 */
}
void fn_00a942f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a942f0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a942f0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a942f3u, 5u, 0xff96f62be9ull, 0x0ull);
    c->eip = 0xa942f3u; recomp_jump(c, 0x403923u); return;  /* 00a942f3 JMP 0x403923 */
}
void fn_00a94304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94304u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a94304 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a94307u, 5u, 0xff96e322e9ull, 0x0ull);
    c->eip = 0xa94307u; recomp_jump(c, 0x40262eu); return;  /* 00a94307 JMP 0x40262e */
}
void fn_00a9430c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9430cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9430c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9430fu, 5u, 0xff96f080e9ull, 0x0ull);
    c->eip = 0xa9430fu; recomp_jump(c, 0x403394u); return;  /* 00a9430f JMP 0x403394 */
}
void fn_00a94314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94314u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a94314 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a94317u, 5u, 0xff96f607e9ull, 0x0ull);
    c->eip = 0xa94317u; recomp_jump(c, 0x403923u); return;  /* 00a94317 JMP 0x403923 */
}
void fn_00a9431c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9431cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9431c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9431fu, 5u, 0xff96e30ae9ull, 0x0ull);
    c->eip = 0xa9431fu; recomp_jump(c, 0x40262eu); return;  /* 00a9431f JMP 0x40262e */
}
void fn_00a94324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94324u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94324 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a94327u, 5u, 0xffb479c2e9ull, 0x0ull);
    c->eip = 0xa94327u; recomp_jump(c, 0x5dbceeu); return;  /* 00a94327 JMP 0x5dbcee */
}
void fn_00a9432c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9432cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a9432c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9432fu, 5u, 0xff96f060e9ull, 0x0ull);
    c->eip = 0xa9432fu; recomp_jump(c, 0x403394u); return;  /* 00a9432f JMP 0x403394 */
}
void fn_00a94334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94334u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a94334 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a94337u, 5u, 0xff96f5e7e9ull, 0x0ull);
    c->eip = 0xa94337u; recomp_jump(c, 0x403923u); return;  /* 00a94337 JMP 0x403923 */
}
void fn_00a94348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94348u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a94348 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9434bu, 5u, 0xff96e30ee9ull, 0x0ull);
    c->eip = 0xa9434bu; recomp_jump(c, 0x40265eu); return;  /* 00a9434b JMP 0x40265e */
}
void fn_00a94350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94350u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a94350 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a94353u, 5u, 0xff96f03ce9ull, 0x0ull);
    c->eip = 0xa94353u; recomp_jump(c, 0x403394u); return;  /* 00a94353 JMP 0x403394 */
}
void fn_00a94358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94358u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a94358 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9435bu, 5u, 0xff96f034e9ull, 0x0ull);
    c->eip = 0xa9435bu; recomp_jump(c, 0x403394u); return;  /* 00a9435b JMP 0x403394 */
}
void fn_00a94360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94360u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a94360 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a94363u, 5u, 0xff96f5bbe9ull, 0x0ull);
    c->eip = 0xa94363u; recomp_jump(c, 0x403923u); return;  /* 00a94363 JMP 0x403923 */
}
void fn_00a94368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94368u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a94368 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9436bu, 5u, 0xff96f5b3e9ull, 0x0ull);
    c->eip = 0xa9436bu; recomp_jump(c, 0x403923u); return;  /* 00a9436b JMP 0x403923 */
}
void fn_00a94370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94370u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a94370 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a94373u, 5u, 0xff96f01ce9ull, 0x0ull);
    c->eip = 0xa94373u; recomp_jump(c, 0x403394u); return;  /* 00a94373 JMP 0x403394 */
}
void fn_00a94378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94378u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a94378 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9437bu, 5u, 0xff96f5a3e9ull, 0x0ull);
    c->eip = 0xa9437bu; recomp_jump(c, 0x403923u); return;  /* 00a9437b JMP 0x403923 */
}
void fn_00a94380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94380u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a94380 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a94383u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a94383 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a94386u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a94386 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a94388u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a94396; }  /* 00a94388 JE 0xa94396 */
    s3_instruction(c, 0x00a9438eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a9438e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94391u, 5u, 0xff96e298e9ull, 0x0ull);
    c->eip = 0xa94391u; recomp_jump(c, 0x40262eu); return;  /* 00a94391 JMP 0x40262e */
L_00a94396: ;
    s3_instruction(c, 0x00a94396u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a94396 RET */
}
void fn_00a943a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a943a4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a943a4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a943a7u, 5u, 0xff96e282e9ull, 0x0ull);
    c->eip = 0xa943a7u; recomp_jump(c, 0x40262eu); return;  /* 00a943a7 JMP 0x40262e */
}
void fn_00a943ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a943acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a943ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a943afu, 5u, 0xff96efe0e9ull, 0x0ull);
    c->eip = 0xa943afu; recomp_jump(c, 0x403394u); return;  /* 00a943af JMP 0x403394 */
}
void fn_00a943b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a943b4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a943b4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a943b7u, 5u, 0xff96f567e9ull, 0x0ull);
    c->eip = 0xa943b7u; recomp_jump(c, 0x403923u); return;  /* 00a943b7 JMP 0x403923 */
}
void fn_00a943c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a943c8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a943c8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a943cbu, 5u, 0xffb47986e9ull, 0x0ull);
    c->eip = 0xa943cbu; recomp_jump(c, 0x5dbd56u); return;  /* 00a943cb JMP 0x5dbd56 */
}
void fn_00a943d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a943d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a943d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a943d3u, 5u, 0xffb4778ee9ull, 0x0ull);
    c->eip = 0xa943d3u; recomp_jump(c, 0x5dbb66u); return;  /* 00a943d3 JMP 0x5dbb66 */
}
void fn_00a943d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a943d8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a943d8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a943dbu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a943db AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a943deu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a943de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a943e0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a943ee; }  /* 00a943e0 JE 0xa943ee */
    s3_instruction(c, 0x00a943e6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a943e6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a943e9u, 5u, 0xffb47778e9ull, 0x0ull);
    c->eip = 0xa943e9u; recomp_jump(c, 0x5dbb66u); return;  /* 00a943e9 JMP 0x5dbb66 */
L_00a943ee: ;
    s3_instruction(c, 0x00a943eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a943ee RET */
}
void fn_00a943fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a943fcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a943fc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a943ffu, 5u, 0xff96e22ae9ull, 0x0ull);
    c->eip = 0xa943ffu; recomp_jump(c, 0x40262eu); return;  /* 00a943ff JMP 0x40262e */
}
void fn_00a94404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94404u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a94404 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a94407u, 5u, 0xff96ef88e9ull, 0x0ull);
    c->eip = 0xa94407u; recomp_jump(c, 0x403394u); return;  /* 00a94407 JMP 0x403394 */
}
void fn_00a9440c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9440cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a9440c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9440fu, 5u, 0xff96f50fe9ull, 0x0ull);
    c->eip = 0xa9440fu; recomp_jump(c, 0x403923u); return;  /* 00a9440f JMP 0x403923 */
}
void fn_00a94414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94414u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a94414 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94417u, 5u, 0xff96e212e9ull, 0x0ull);
    c->eip = 0xa94417u; recomp_jump(c, 0x40262eu); return;  /* 00a94417 JMP 0x40262e */
}
void fn_00a9441c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9441cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9441c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9441fu, 5u, 0xff96ef70e9ull, 0x0ull);
    c->eip = 0xa9441fu; recomp_jump(c, 0x403394u); return;  /* 00a9441f JMP 0x403394 */
}
void fn_00a94424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94424u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a94424 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a94427u, 5u, 0xff96f4f7e9ull, 0x0ull);
    c->eip = 0xa94427u; recomp_jump(c, 0x403923u); return;  /* 00a94427 JMP 0x403923 */
}
void fn_00a9442c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9442cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9442c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9442fu, 5u, 0xff96e1fae9ull, 0x0ull);
    c->eip = 0xa9442fu; recomp_jump(c, 0x40262eu); return;  /* 00a9442f JMP 0x40262e */
}
void fn_00a94434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94434u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a94434 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a94437u, 5u, 0xffb47c93e9ull, 0x0ull);
    c->eip = 0xa94437u; recomp_jump(c, 0x5dc0cfu); return;  /* 00a94437 JMP 0x5dc0cf */
}
void fn_00a9443c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9443cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9443c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9443fu, 5u, 0xff96ef50e9ull, 0x0ull);
    c->eip = 0xa9443fu; recomp_jump(c, 0x403394u); return;  /* 00a9443f JMP 0x403394 */
}
void fn_00a94444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94444u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a94444 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a94447u, 5u, 0xff96f4d7e9ull, 0x0ull);
    c->eip = 0xa94447u; recomp_jump(c, 0x403923u); return;  /* 00a94447 JMP 0x403923 */
}
void fn_00a9444c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9444cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a9444c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9444fu, 5u, 0xff96ef40e9ull, 0x0ull);
    c->eip = 0xa9444fu; recomp_jump(c, 0x403394u); return;  /* 00a9444f JMP 0x403394 */
}
void fn_00a94454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94454u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a94454 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a94457u, 5u, 0xff96f4c7e9ull, 0x0ull);
    c->eip = 0xa94457u; recomp_jump(c, 0x403923u); return;  /* 00a94457 JMP 0x403923 */
}
void fn_00a94468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94468u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94468 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9446bu, 5u, 0xff96e1bee9ull, 0x0ull);
    c->eip = 0xa9446bu; recomp_jump(c, 0x40262eu); return;  /* 00a9446b JMP 0x40262e */
}
void fn_00a94470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94470u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a94470 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a94473u, 5u, 0xff96ef1ce9ull, 0x0ull);
    c->eip = 0xa94473u; recomp_jump(c, 0x403394u); return;  /* 00a94473 JMP 0x403394 */
}
void fn_00a94478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94478u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a94478 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9447bu, 5u, 0xff96f4a3e9ull, 0x0ull);
    c->eip = 0xa9447bu; recomp_jump(c, 0x403923u); return;  /* 00a9447b JMP 0x403923 */
}
void fn_00a94480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94480u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a94480 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94483u, 5u, 0xff96e1a6e9ull, 0x0ull);
    c->eip = 0xa94483u; recomp_jump(c, 0x40262eu); return;  /* 00a94483 JMP 0x40262e */
}
void fn_00a94488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94488u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a94488 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9448bu, 5u, 0xff96ef04e9ull, 0x0ull);
    c->eip = 0xa9448bu; recomp_jump(c, 0x403394u); return;  /* 00a9448b JMP 0x403394 */
}
void fn_00a94490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94490u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a94490 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a94493u, 5u, 0xff96f48be9ull, 0x0ull);
    c->eip = 0xa94493u; recomp_jump(c, 0x403923u); return;  /* 00a94493 JMP 0x403923 */
}
void fn_00a94498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94498u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a94498 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9449bu, 5u, 0xff96e18ee9ull, 0x0ull);
    c->eip = 0xa9449bu; recomp_jump(c, 0x40262eu); return;  /* 00a9449b JMP 0x40262e */
}
void fn_00a944a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a944a0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a944a0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a944a3u, 5u, 0xff96eeece9ull, 0x0ull);
    c->eip = 0xa944a3u; recomp_jump(c, 0x403394u); return;  /* 00a944a3 JMP 0x403394 */
}
void fn_00a944a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a944a8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a944a8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a944abu, 5u, 0xff96f473e9ull, 0x0ull);
    c->eip = 0xa944abu; recomp_jump(c, 0x403923u); return;  /* 00a944ab JMP 0x403923 */
}
void fn_00a944b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a944b0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a944b0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a944b3u, 5u, 0xff96eedce9ull, 0x0ull);
    c->eip = 0xa944b3u; recomp_jump(c, 0x403394u); return;  /* 00a944b3 JMP 0x403394 */
}
void fn_00a944b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a944b8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a944b8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a944bbu, 5u, 0xff96f463e9ull, 0x0ull);
    c->eip = 0xa944bbu; recomp_jump(c, 0x403923u); return;  /* 00a944bb JMP 0x403923 */
}
void fn_00a944cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a944ccu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a944cc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a944cfu, 5u, 0xff96e15ae9ull, 0x0ull);
    c->eip = 0xa944cfu; recomp_jump(c, 0x40262eu); return;  /* 00a944cf JMP 0x40262e */
}
void fn_00a944d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a944d4u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a944d4 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a944d7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a944d7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a944dau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a944da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a944dcu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a944ea; }  /* 00a944dc JE 0xa944ea */
    s3_instruction(c, 0x00a944e2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a944e2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a944e5u, 5u, 0xffb475c4e9ull, 0x0ull);
    c->eip = 0xa944e5u; recomp_jump(c, 0x5dbaaeu); return;  /* 00a944e5 JMP 0x5dbaae */
L_00a944ea: ;
    s3_instruction(c, 0x00a944eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a944ea RET */
}
void fn_00a944eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a944ebu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a944eb LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a944eeu, 5u, 0xffb475bbe9ull, 0x0ull);
    c->eip = 0xa944eeu; recomp_jump(c, 0x5dbaaeu); return;  /* 00a944ee JMP 0x5dbaae */
}
void fn_00a944f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a944f3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a944f3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a944f6u, 5u, 0xff96ee99e9ull, 0x0ull);
    c->eip = 0xa944f6u; recomp_jump(c, 0x403394u); return;  /* 00a944f6 JMP 0x403394 */
}
void fn_00a944fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a944fbu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a944fb LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a944feu, 5u, 0xff96f420e9ull, 0x0ull);
    c->eip = 0xa944feu; recomp_jump(c, 0x403923u); return;  /* 00a944fe JMP 0x403923 */
}
void fn_00a94503(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94503u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a94503 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a94506u, 5u, 0xff96ee89e9ull, 0x0ull);
    c->eip = 0xa94506u; recomp_jump(c, 0x403394u); return;  /* 00a94506 JMP 0x403394 */
}
void fn_00a9450b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9450bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9450b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9450eu, 5u, 0xff96f410e9ull, 0x0ull);
    c->eip = 0xa9450eu; recomp_jump(c, 0x403923u); return;  /* 00a9450e JMP 0x403923 */
}
void fn_00a94513(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94513u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a94513 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a94516u, 5u, 0xff96ee79e9ull, 0x0ull);
    c->eip = 0xa94516u; recomp_jump(c, 0x403394u); return;  /* 00a94516 JMP 0x403394 */
}
void fn_00a9451b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9451bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9451b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9451eu, 5u, 0xff96f400e9ull, 0x0ull);
    c->eip = 0xa9451eu; recomp_jump(c, 0x403923u); return;  /* 00a9451e JMP 0x403923 */
}
void fn_00a94530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94530u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94530 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94533u, 5u, 0xff96e0f6e9ull, 0x0ull);
    c->eip = 0xa94533u; recomp_jump(c, 0x40262eu); return;  /* 00a94533 JMP 0x40262e */
}
void fn_00a94538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94538u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94538 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9453bu, 5u, 0xff96ee54e9ull, 0x0ull);
    c->eip = 0xa9453bu; recomp_jump(c, 0x403394u); return;  /* 00a9453b JMP 0x403394 */
}
void fn_00a94540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94540u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94540 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a94543u, 5u, 0xff96f3dbe9ull, 0x0ull);
    c->eip = 0xa94543u; recomp_jump(c, 0x403923u); return;  /* 00a94543 JMP 0x403923 */
}
void fn_00a94554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94554u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94554 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94557u, 5u, 0xff96e0d2e9ull, 0x0ull);
    c->eip = 0xa94557u; recomp_jump(c, 0x40262eu); return;  /* 00a94557 JMP 0x40262e */
}
void fn_00a9455c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9455cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9455c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9455fu, 5u, 0xff96ee30e9ull, 0x0ull);
    c->eip = 0xa9455fu; recomp_jump(c, 0x403394u); return;  /* 00a9455f JMP 0x403394 */
}
void fn_00a94564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94564u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94564 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a94567u, 5u, 0xff96f3b7e9ull, 0x0ull);
    c->eip = 0xa94567u; recomp_jump(c, 0x403923u); return;  /* 00a94567 JMP 0x403923 */
}
void fn_00a94578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94578u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a94578 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9457bu, 5u, 0xff96e0aee9ull, 0x0ull);
    c->eip = 0xa9457bu; recomp_jump(c, 0x40262eu); return;  /* 00a9457b JMP 0x40262e */
}
void fn_00a94580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94580u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a94580 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a94583u, 5u, 0xff96e0d6e9ull, 0x0ull);
    c->eip = 0xa94583u; recomp_jump(c, 0x40265eu); return;  /* 00a94583 JMP 0x40265e */
}
void fn_00a94588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94588u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a94588 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9458bu, 5u, 0xff96e0cee9ull, 0x0ull);
    c->eip = 0xa9458bu; recomp_jump(c, 0x40265eu); return;  /* 00a9458b JMP 0x40265e */
}
void fn_00a94590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94590u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a94590 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a94593u, 5u, 0xff96f38be9ull, 0x0ull);
    c->eip = 0xa94593u; recomp_jump(c, 0x403923u); return;  /* 00a94593 JMP 0x403923 */
}
void fn_00a94598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94598u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a94598 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9459bu, 5u, 0xff96f383e9ull, 0x0ull);
    c->eip = 0xa9459bu; recomp_jump(c, 0x403923u); return;  /* 00a9459b JMP 0x403923 */
}
void fn_00a945a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a945a0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a945a0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a945a3u, 5u, 0xff96edece9ull, 0x0ull);
    c->eip = 0xa945a3u; recomp_jump(c, 0x403394u); return;  /* 00a945a3 JMP 0x403394 */
}
void fn_00a945a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a945a8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a945a8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a945abu, 5u, 0xff96f373e9ull, 0x0ull);
    c->eip = 0xa945abu; recomp_jump(c, 0x403923u); return;  /* 00a945ab JMP 0x403923 */
}
void fn_00a945b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a945b0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a945b0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a945b3u, 5u, 0xff96e0a6e9ull, 0x0ull);
    c->eip = 0xa945b3u; recomp_jump(c, 0x40265eu); return;  /* 00a945b3 JMP 0x40265e */
}
void fn_00a945b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a945b8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a945b8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a945bbu, 5u, 0xff96f363e9ull, 0x0ull);
    c->eip = 0xa945bbu; recomp_jump(c, 0x403923u); return;  /* 00a945bb JMP 0x403923 */
}
void fn_00a945c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a945c0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a945c0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a945c3u, 5u, 0xff96f35be9ull, 0x0ull);
    c->eip = 0xa945c3u; recomp_jump(c, 0x403923u); return;  /* 00a945c3 JMP 0x403923 */
}
void fn_00a945c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a945c8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a945c8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a945cbu, 5u, 0xff96edc4e9ull, 0x0ull);
    c->eip = 0xa945cbu; recomp_jump(c, 0x403394u); return;  /* 00a945cb JMP 0x403394 */
}
void fn_00a945d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a945d0u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a945d0 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a945d3u, 5u, 0xff96f34be9ull, 0x0ull);
    c->eip = 0xa945d3u; recomp_jump(c, 0x403923u); return;  /* 00a945d3 JMP 0x403923 */
}
void fn_00a945d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a945d8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a945d8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a945dbu, 5u, 0xff96e04ee9ull, 0x0ull);
    c->eip = 0xa945dbu; recomp_jump(c, 0x40262eu); return;  /* 00a945db JMP 0x40262e */
}
void fn_00a945e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a945e0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a945e0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a945e3u, 5u, 0xff96e076e9ull, 0x0ull);
    c->eip = 0xa945e3u; recomp_jump(c, 0x40265eu); return;  /* 00a945e3 JMP 0x40265e */
}
void fn_00a945e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a945e8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a945e8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a945ebu, 5u, 0xff96eda4e9ull, 0x0ull);
    c->eip = 0xa945ebu; recomp_jump(c, 0x403394u); return;  /* 00a945eb JMP 0x403394 */
}
void fn_00a945f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a945f0u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a945f0 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a945f3u, 5u, 0xff96f32be9ull, 0x0ull);
    c->eip = 0xa945f3u; recomp_jump(c, 0x403923u); return;  /* 00a945f3 JMP 0x403923 */
}
void fn_00a945f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a945f8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a945f8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a945fbu, 5u, 0xff96e05ee9ull, 0x0ull);
    c->eip = 0xa945fbu; recomp_jump(c, 0x40265eu); return;  /* 00a945fb JMP 0x40265e */
}
void fn_00a94600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94600u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a94600 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a94603u, 5u, 0xff96f31be9ull, 0x0ull);
    c->eip = 0xa94603u; recomp_jump(c, 0x403923u); return;  /* 00a94603 JMP 0x403923 */
}
void fn_00a94608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94608u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a94608 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9460bu, 5u, 0xff96f313e9ull, 0x0ull);
    c->eip = 0xa9460bu; recomp_jump(c, 0x403923u); return;  /* 00a9460b JMP 0x403923 */
}
void fn_00a94610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94610u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a94610 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a94613u, 5u, 0xff96ed7ce9ull, 0x0ull);
    c->eip = 0xa94613u; recomp_jump(c, 0x403394u); return;  /* 00a94613 JMP 0x403394 */
}
void fn_00a94618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94618u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a94618 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a9461bu, 5u, 0xff96f303e9ull, 0x0ull);
    c->eip = 0xa9461bu; recomp_jump(c, 0x403923u); return;  /* 00a9461b JMP 0x403923 */
}
void fn_00a94620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94620u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a94620 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a94623u, 5u, 0xff96e006e9ull, 0x0ull);
    c->eip = 0xa94623u; recomp_jump(c, 0x40262eu); return;  /* 00a94623 JMP 0x40262e */
}
void fn_00a94628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94628u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94628 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9462bu, 5u, 0xff96e02ee9ull, 0x0ull);
    c->eip = 0xa9462bu; recomp_jump(c, 0x40265eu); return;  /* 00a9462b JMP 0x40265e */
}
void fn_00a94630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94630u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a94630 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a94633u, 5u, 0xff96ed5ce9ull, 0x0ull);
    c->eip = 0xa94633u; recomp_jump(c, 0x403394u); return;  /* 00a94633 JMP 0x403394 */
}
void fn_00a94638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94638u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94638 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a9463bu, 5u, 0xff96f2e3e9ull, 0x0ull);
    c->eip = 0xa9463bu; recomp_jump(c, 0x403923u); return;  /* 00a9463b JMP 0x403923 */
}
void fn_00a94640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94640u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a94640 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a94643u, 5u, 0xff96e016e9ull, 0x0ull);
    c->eip = 0xa94643u; recomp_jump(c, 0x40265eu); return;  /* 00a94643 JMP 0x40265e */
}
void fn_00a94648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94648u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a94648 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9464bu, 5u, 0xff96ed44e9ull, 0x0ull);
    c->eip = 0xa9464bu; recomp_jump(c, 0x403394u); return;  /* 00a9464b JMP 0x403394 */
}
void fn_00a94650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94650u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a94650 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a94653u, 5u, 0xff96ed3ce9ull, 0x0ull);
    c->eip = 0xa94653u; recomp_jump(c, 0x403394u); return;  /* 00a94653 JMP 0x403394 */
}
void fn_00a94658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94658u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a94658 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a9465bu, 5u, 0xff96f2c3e9ull, 0x0ull);
    c->eip = 0xa9465bu; recomp_jump(c, 0x403923u); return;  /* 00a9465b JMP 0x403923 */
}
void fn_00a94660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94660u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a94660 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a94663u, 5u, 0xff96f2bbe9ull, 0x0ull);
    c->eip = 0xa94663u; recomp_jump(c, 0x403923u); return;  /* 00a94663 JMP 0x403923 */
}
void fn_00a94668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94668u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a94668 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9466bu, 5u, 0xff96ed24e9ull, 0x0ull);
    c->eip = 0xa9466bu; recomp_jump(c, 0x403394u); return;  /* 00a9466b JMP 0x403394 */
}
void fn_00a94670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94670u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a94670 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a94673u, 5u, 0xff96f2abe9ull, 0x0ull);
    c->eip = 0xa94673u; recomp_jump(c, 0x403923u); return;  /* 00a94673 JMP 0x403923 */
}
void fn_00a94678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94678u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a94678 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9467bu, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a9467b AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9467eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9467e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a94680u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9468e; }  /* 00a94680 JE 0xa9468e */
    s3_instruction(c, 0x00a94686u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a94686 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a94689u, 5u, 0xff96dfa0e9ull, 0x0ull);
    c->eip = 0xa94689u; recomp_jump(c, 0x40262eu); return;  /* 00a94689 JMP 0x40262e */
L_00a9468e: ;
    s3_instruction(c, 0x00a9468eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9468e RET */
}
void fn_00a9469c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9469cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a9469c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9469fu, 5u, 0xff96df8ae9ull, 0x0ull);
    c->eip = 0xa9469fu; recomp_jump(c, 0x40262eu); return;  /* 00a9469f JMP 0x40262e */
}
void fn_00a946a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a946a4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a946a4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a946a7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a946a7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a946aau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a946aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a946acu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a946ba; }  /* 00a946ac JE 0xa946ba */
    s3_instruction(c, 0x00a946b2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a946b2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a946b5u, 5u, 0xff97feafe9ull, 0x0ull);
    c->eip = 0xa946b5u; recomp_jump(c, 0x414569u); return;  /* 00a946b5 JMP 0x414569 */
L_00a946ba: ;
    s3_instruction(c, 0x00a946bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a946ba RET */
}
void fn_00a946bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a946bbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a946bb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a946beu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a946be AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a946c1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a946c1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a946c3u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a946d1; }  /* 00a946c3 JE 0xa946d1 */
    s3_instruction(c, 0x00a946c9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a946c9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a946ccu, 5u, 0xff96ecc3e9ull, 0x0ull);
    c->eip = 0xa946ccu; recomp_jump(c, 0x403394u); return;  /* 00a946cc JMP 0x403394 */
L_00a946d1: ;
    s3_instruction(c, 0x00a946d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a946d1 RET */
}
void fn_00a946d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a946d2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a946d2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a946d5u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a946d5 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a946d8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a946d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a946dau, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a946e8; }  /* 00a946da JE 0xa946e8 */
    s3_instruction(c, 0x00a946e0u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a946e0 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a946e3u, 5u, 0xff96ecace9ull, 0x0ull);
    c->eip = 0xa946e3u; recomp_jump(c, 0x403394u); return;  /* 00a946e3 JMP 0x403394 */
L_00a946e8: ;
    s3_instruction(c, 0x00a946e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a946e8 RET */
}
void fn_00a946e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a946e9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a946e9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a946ecu, 5u, 0xff96eca3e9ull, 0x0ull);
    c->eip = 0xa946ecu; recomp_jump(c, 0x403394u); return;  /* 00a946ec JMP 0x403394 */
}
void fn_00a946f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a946f1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a946f1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a946f4u, 5u, 0xff96f22ae9ull, 0x0ull);
    c->eip = 0xa946f4u; recomp_jump(c, 0x403923u); return;  /* 00a946f4 JMP 0x403923 */
}
void fn_00a946f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a946f9u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a946f9 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a946fcu, 5u, 0xff96df20e9ull, 0x0ull);
    c->eip = 0xa946fcu; recomp_jump(c, 0x402621u); return;  /* 00a946fc JMP 0x402621 */
}
void fn_00a94701(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94701u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94701 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94704u, 3u, 0x8e083ull, 0x0ull);
    {   /* 00a94704 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a94707u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a94707 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a94709u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a94717; }  /* 00a94709 JE 0xa94717 */
    s3_instruction(c, 0x00a9470fu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00a9470f LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a94712u, 5u, 0xff96ec7de9ull, 0x0ull);
    c->eip = 0xa94712u; recomp_jump(c, 0x403394u); return;  /* 00a94712 JMP 0x403394 */
L_00a94717: ;
    s3_instruction(c, 0x00a94717u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a94717 RET */
}
void fn_00a94718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94718u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94718 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9471bu, 3u, 0x10e083ull, 0x0ull);
    {   /* 00a9471b AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9471eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a9471e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a94720u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a9472e; }  /* 00a94720 JE 0xa9472e */
    s3_instruction(c, 0x00a94726u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a94726 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a94729u, 5u, 0xff96ec66e9ull, 0x0ull);
    c->eip = 0xa94729u; recomp_jump(c, 0x403394u); return;  /* 00a94729 JMP 0x403394 */
L_00a9472e: ;
    s3_instruction(c, 0x00a9472eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9472e RET */
}
void fn_00a9472f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9472fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9472f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a94732u, 5u, 0xff96ec5de9ull, 0x0ull);
    c->eip = 0xa94732u; recomp_jump(c, 0x403394u); return;  /* 00a94732 JMP 0x403394 */
}
void fn_00a94737(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94737u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a94737 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9473au, 5u, 0xff96f1e4e9ull, 0x0ull);
    c->eip = 0xa9473au; recomp_jump(c, 0x403923u); return;  /* 00a9473a JMP 0x403923 */
}
void fn_00a9473f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9473fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9473f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a94742u, 5u, 0xff96dedae9ull, 0x0ull);
    c->eip = 0xa94742u; recomp_jump(c, 0x402621u); return;  /* 00a94742 JMP 0x402621 */
}
void fn_00a94754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94754u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94754 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94757u, 5u, 0xff96ded2e9ull, 0x0ull);
    c->eip = 0xa94757u; recomp_jump(c, 0x40262eu); return;  /* 00a94757 JMP 0x40262e */
}
void fn_00a9475c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9475cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9475c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9475fu, 5u, 0xff96ec30e9ull, 0x0ull);
    c->eip = 0xa9475fu; recomp_jump(c, 0x403394u); return;  /* 00a9475f JMP 0x403394 */
}
void fn_00a94764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94764u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94764 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a94767u, 5u, 0xff96f1b7e9ull, 0x0ull);
    c->eip = 0xa94767u; recomp_jump(c, 0x403923u); return;  /* 00a94767 JMP 0x403923 */
}
void fn_00a9476c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9476cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a9476c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a9476fu, 5u, 0xff96ec20e9ull, 0x0ull);
    c->eip = 0xa9476fu; recomp_jump(c, 0x403394u); return;  /* 00a9476f JMP 0x403394 */
}
void fn_00a94774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94774u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94774 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a94777u, 5u, 0xff96f1a7e9ull, 0x0ull);
    c->eip = 0xa94777u; recomp_jump(c, 0x403923u); return;  /* 00a94777 JMP 0x403923 */
}
void fn_00a94788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94788u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a94788 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9478bu, 5u, 0xff96de9ee9ull, 0x0ull);
    c->eip = 0xa9478bu; recomp_jump(c, 0x40262eu); return;  /* 00a9478b JMP 0x40262e */
}
void fn_00a94790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94790u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a94790 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a94793u, 5u, 0xff96dec6e9ull, 0x0ull);
    c->eip = 0xa94793u; recomp_jump(c, 0x40265eu); return;  /* 00a94793 JMP 0x40265e */
}
void fn_00a94798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94798u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94798 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9479bu, 5u, 0xff96debee9ull, 0x0ull);
    c->eip = 0xa9479bu; recomp_jump(c, 0x40265eu); return;  /* 00a9479b JMP 0x40265e */
}
void fn_00a947a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a947a0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a947a0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a947a3u, 5u, 0xff96f17be9ull, 0x0ull);
    c->eip = 0xa947a3u; recomp_jump(c, 0x403923u); return;  /* 00a947a3 JMP 0x403923 */
}
void fn_00a947a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a947a8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a947a8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a947abu, 5u, 0xff96f173e9ull, 0x0ull);
    c->eip = 0xa947abu; recomp_jump(c, 0x403923u); return;  /* 00a947ab JMP 0x403923 */
}
void fn_00a947b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a947b0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a947b0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a947b3u, 5u, 0xff96ebdce9ull, 0x0ull);
    c->eip = 0xa947b3u; recomp_jump(c, 0x403394u); return;  /* 00a947b3 JMP 0x403394 */
}
void fn_00a947b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a947b8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a947b8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a947bbu, 5u, 0xff96f163e9ull, 0x0ull);
    c->eip = 0xa947bbu; recomp_jump(c, 0x403923u); return;  /* 00a947bb JMP 0x403923 */
}
void fn_00a947c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a947c0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a947c0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a947c3u, 5u, 0xff96de96e9ull, 0x0ull);
    c->eip = 0xa947c3u; recomp_jump(c, 0x40265eu); return;  /* 00a947c3 JMP 0x40265e */
}
void fn_00a947c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a947c8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a947c8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a947cbu, 5u, 0xff96f153e9ull, 0x0ull);
    c->eip = 0xa947cbu; recomp_jump(c, 0x403923u); return;  /* 00a947cb JMP 0x403923 */
}
void fn_00a947d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a947d0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a947d0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a947d3u, 5u, 0xff96f14be9ull, 0x0ull);
    c->eip = 0xa947d3u; recomp_jump(c, 0x403923u); return;  /* 00a947d3 JMP 0x403923 */
}
void fn_00a947d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a947d8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a947d8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a947dbu, 5u, 0xff96ebb4e9ull, 0x0ull);
    c->eip = 0xa947dbu; recomp_jump(c, 0x403394u); return;  /* 00a947db JMP 0x403394 */
}
void fn_00a947e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a947e0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a947e0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a947e3u, 5u, 0xff96f13be9ull, 0x0ull);
    c->eip = 0xa947e3u; recomp_jump(c, 0x403923u); return;  /* 00a947e3 JMP 0x403923 */
}
void fn_00a947e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a947e8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a947e8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a947ebu, 5u, 0xff96de3ee9ull, 0x0ull);
    c->eip = 0xa947ebu; recomp_jump(c, 0x40262eu); return;  /* 00a947eb JMP 0x40262e */
}
void fn_00a947f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a947f0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a947f0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a947f3u, 5u, 0xff96de66e9ull, 0x0ull);
    c->eip = 0xa947f3u; recomp_jump(c, 0x40265eu); return;  /* 00a947f3 JMP 0x40265e */
}
void fn_00a947f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a947f8u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a947f8 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a947fbu, 5u, 0xff96eb94e9ull, 0x0ull);
    c->eip = 0xa947fbu; recomp_jump(c, 0x403394u); return;  /* 00a947fb JMP 0x403394 */
}
void fn_00a94800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94800u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a94800 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a94803u, 5u, 0xff96f11be9ull, 0x0ull);
    c->eip = 0xa94803u; recomp_jump(c, 0x403923u); return;  /* 00a94803 JMP 0x403923 */
}
void fn_00a94808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94808u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a94808 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a9480bu, 5u, 0xff96de4ee9ull, 0x0ull);
    c->eip = 0xa9480bu; recomp_jump(c, 0x40265eu); return;  /* 00a9480b JMP 0x40265e */
}
void fn_00a94810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94810u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a94810 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a94813u, 5u, 0xff96f10be9ull, 0x0ull);
    c->eip = 0xa94813u; recomp_jump(c, 0x403923u); return;  /* 00a94813 JMP 0x403923 */
}
void fn_00a94818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94818u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a94818 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a9481bu, 5u, 0xff96f103e9ull, 0x0ull);
    c->eip = 0xa9481bu; recomp_jump(c, 0x403923u); return;  /* 00a9481b JMP 0x403923 */
}
void fn_00a94820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94820u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a94820 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a94823u, 5u, 0xff96eb6ce9ull, 0x0ull);
    c->eip = 0xa94823u; recomp_jump(c, 0x403394u); return;  /* 00a94823 JMP 0x403394 */
}
void fn_00a94828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94828u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a94828 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a9482bu, 5u, 0xff96f0f3e9ull, 0x0ull);
    c->eip = 0xa9482bu; recomp_jump(c, 0x403923u); return;  /* 00a9482b JMP 0x403923 */
}
void fn_00a94830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94830u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a94830 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a94833u, 5u, 0xff96de26e9ull, 0x0ull);
    c->eip = 0xa94833u; recomp_jump(c, 0x40265eu); return;  /* 00a94833 JMP 0x40265e */
}
void fn_00a94838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94838u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a94838 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9483bu, 5u, 0xff96f0e3e9ull, 0x0ull);
    c->eip = 0xa9483bu; recomp_jump(c, 0x403923u); return;  /* 00a9483b JMP 0x403923 */
}
void fn_00a94840(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94840u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a94840 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a94843u, 5u, 0xff96f0dbe9ull, 0x0ull);
    c->eip = 0xa94843u; recomp_jump(c, 0x403923u); return;  /* 00a94843 JMP 0x403923 */
}
void fn_00a94848(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94848u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a94848 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9484bu, 5u, 0xff96eb44e9ull, 0x0ull);
    c->eip = 0xa9484bu; recomp_jump(c, 0x403394u); return;  /* 00a9484b JMP 0x403394 */
}
void fn_00a94850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94850u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a94850 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a94853u, 5u, 0xff96f0cbe9ull, 0x0ull);
    c->eip = 0xa94853u; recomp_jump(c, 0x403923u); return;  /* 00a94853 JMP 0x403923 */
}
void fn_00a94858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94858u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94858 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9485bu, 5u, 0xff96ddcee9ull, 0x0ull);
    c->eip = 0xa9485bu; recomp_jump(c, 0x40262eu); return;  /* 00a9485b JMP 0x40262e */
}
void fn_00a94860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94860u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a94860 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a94863u, 5u, 0xff96ddf6e9ull, 0x0ull);
    c->eip = 0xa94863u; recomp_jump(c, 0x40265eu); return;  /* 00a94863 JMP 0x40265e */
}
void fn_00a94868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94868u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a94868 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9486bu, 5u, 0xff96eb24e9ull, 0x0ull);
    c->eip = 0xa9486bu; recomp_jump(c, 0x403394u); return;  /* 00a9486b JMP 0x403394 */
}
void fn_00a94870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94870u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a94870 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a94873u, 5u, 0xff96f0abe9ull, 0x0ull);
    c->eip = 0xa94873u; recomp_jump(c, 0x403923u); return;  /* 00a94873 JMP 0x403923 */
}
void fn_00a94878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94878u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a94878 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9487bu, 5u, 0xff96eb14e9ull, 0x0ull);
    c->eip = 0xa9487bu; recomp_jump(c, 0x403394u); return;  /* 00a9487b JMP 0x403394 */
}
void fn_00a94880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94880u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a94880 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a94883u, 5u, 0xff96f09be9ull, 0x0ull);
    c->eip = 0xa94883u; recomp_jump(c, 0x403923u); return;  /* 00a94883 JMP 0x403923 */
}
void fn_00a94888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94888u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a94888 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9488bu, 5u, 0xff96dd9ee9ull, 0x0ull);
    c->eip = 0xa9488bu; recomp_jump(c, 0x40262eu); return;  /* 00a9488b JMP 0x40262e */
}
void fn_00a94890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94890u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a94890 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94893u, 5u, 0xff96eafce9ull, 0x0ull);
    c->eip = 0xa94893u; recomp_jump(c, 0x403394u); return;  /* 00a94893 JMP 0x403394 */
}
void fn_00a94898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94898u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a94898 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a9489bu, 5u, 0xff96f083e9ull, 0x0ull);
    c->eip = 0xa9489bu; recomp_jump(c, 0x403923u); return;  /* 00a9489b JMP 0x403923 */
}
void fn_00a948a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a948a0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a948a0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a948a3u, 5u, 0xff96eaece9ull, 0x0ull);
    c->eip = 0xa948a3u; recomp_jump(c, 0x403394u); return;  /* 00a948a3 JMP 0x403394 */
}
void fn_00a948a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a948a8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a948a8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a948abu, 5u, 0xff96f073e9ull, 0x0ull);
    c->eip = 0xa948abu; recomp_jump(c, 0x403923u); return;  /* 00a948ab JMP 0x403923 */
}
void fn_00a948b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a948b0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a948b0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a948b3u, 5u, 0xff96eadce9ull, 0x0ull);
    c->eip = 0xa948b3u; recomp_jump(c, 0x403394u); return;  /* 00a948b3 JMP 0x403394 */
}
void fn_00a948b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a948b8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a948b8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a948bbu, 5u, 0xff96f063e9ull, 0x0ull);
    c->eip = 0xa948bbu; recomp_jump(c, 0x403923u); return;  /* 00a948bb JMP 0x403923 */
}
void fn_00a948c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a948c0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a948c0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a948c3u, 5u, 0xff96eacce9ull, 0x0ull);
    c->eip = 0xa948c3u; recomp_jump(c, 0x403394u); return;  /* 00a948c3 JMP 0x403394 */
}
void fn_00a948c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a948c8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a948c8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a948cbu, 5u, 0xff96f053e9ull, 0x0ull);
    c->eip = 0xa948cbu; recomp_jump(c, 0x403923u); return;  /* 00a948cb JMP 0x403923 */
}
void fn_00a948d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a948d0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a948d0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a948d3u, 5u, 0xff96eabce9ull, 0x0ull);
    c->eip = 0xa948d3u; recomp_jump(c, 0x403394u); return;  /* 00a948d3 JMP 0x403394 */
}
void fn_00a948d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a948d8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a948d8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a948dbu, 5u, 0xff96f043e9ull, 0x0ull);
    c->eip = 0xa948dbu; recomp_jump(c, 0x403923u); return;  /* 00a948db JMP 0x403923 */
}
void fn_00a948ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a948ecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a948ec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a948efu, 5u, 0xff96dd3ae9ull, 0x0ull);
    c->eip = 0xa948efu; recomp_jump(c, 0x40262eu); return;  /* 00a948ef JMP 0x40262e */
}
void fn_00a948f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a948f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a948f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a948f7u, 5u, 0xff96ea98e9ull, 0x0ull);
    c->eip = 0xa948f7u; recomp_jump(c, 0x403394u); return;  /* 00a948f7 JMP 0x403394 */
}
void fn_00a948fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a948fcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a948fc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a948ffu, 5u, 0xff96f01fe9ull, 0x0ull);
    c->eip = 0xa948ffu; recomp_jump(c, 0x403923u); return;  /* 00a948ff JMP 0x403923 */
}
void fn_00a94910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94910u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94910 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94913u, 5u, 0xff96dd16e9ull, 0x0ull);
    c->eip = 0xa94913u; recomp_jump(c, 0x40262eu); return;  /* 00a94913 JMP 0x40262e */
}
void fn_00a94918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94918u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94918 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9491bu, 5u, 0xff96ea74e9ull, 0x0ull);
    c->eip = 0xa9491bu; recomp_jump(c, 0x403394u); return;  /* 00a9491b JMP 0x403394 */
}
void fn_00a94920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94920u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94920 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a94923u, 5u, 0xff96effbe9ull, 0x0ull);
    c->eip = 0xa94923u; recomp_jump(c, 0x403923u); return;  /* 00a94923 JMP 0x403923 */
}
void fn_00a94934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94934u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94934 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94937u, 5u, 0xff96dcf2e9ull, 0x0ull);
    c->eip = 0xa94937u; recomp_jump(c, 0x40262eu); return;  /* 00a94937 JMP 0x40262e */
}
void fn_00a9493c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9493cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9493c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9493fu, 5u, 0xff96ea50e9ull, 0x0ull);
    c->eip = 0xa9493fu; recomp_jump(c, 0x403394u); return;  /* 00a9493f JMP 0x403394 */
}
void fn_00a94944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94944u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94944 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a94947u, 5u, 0xff96efd7e9ull, 0x0ull);
    c->eip = 0xa94947u; recomp_jump(c, 0x403923u); return;  /* 00a94947 JMP 0x403923 */
}
void fn_00a94958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94958u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94958 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9495bu, 5u, 0xff96dccee9ull, 0x0ull);
    c->eip = 0xa9495bu; recomp_jump(c, 0x40262eu); return;  /* 00a9495b JMP 0x40262e */
}
void fn_00a94960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94960u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94960 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94963u, 5u, 0xff96ea2ce9ull, 0x0ull);
    c->eip = 0xa94963u; recomp_jump(c, 0x403394u); return;  /* 00a94963 JMP 0x403394 */
}
void fn_00a94968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94968u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94968 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9496bu, 5u, 0xff96efb3e9ull, 0x0ull);
    c->eip = 0xa9496bu; recomp_jump(c, 0x403923u); return;  /* 00a9496b JMP 0x403923 */
}
void fn_00a9497c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9497cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a9497c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a9497fu, 5u, 0xff96dcaae9ull, 0x0ull);
    c->eip = 0xa9497fu; recomp_jump(c, 0x40262eu); return;  /* 00a9497f JMP 0x40262e */
}
void fn_00a94984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94984u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94984 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94987u, 5u, 0xff96ea08e9ull, 0x0ull);
    c->eip = 0xa94987u; recomp_jump(c, 0x403394u); return;  /* 00a94987 JMP 0x403394 */
}
void fn_00a9498c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9498cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9498c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9498fu, 5u, 0xff96ef8fe9ull, 0x0ull);
    c->eip = 0xa9498fu; recomp_jump(c, 0x403923u); return;  /* 00a9498f JMP 0x403923 */
}
void fn_00a949a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a949a0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a949a0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a949a3u, 5u, 0xff96dc86e9ull, 0x0ull);
    c->eip = 0xa949a3u; recomp_jump(c, 0x40262eu); return;  /* 00a949a3 JMP 0x40262e */
}
void fn_00a949a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a949a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a949a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a949abu, 5u, 0xff96e9e4e9ull, 0x0ull);
    c->eip = 0xa949abu; recomp_jump(c, 0x403394u); return;  /* 00a949ab JMP 0x403394 */
}
void fn_00a949b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a949b0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a949b0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a949b3u, 5u, 0xff96ef6be9ull, 0x0ull);
    c->eip = 0xa949b3u; recomp_jump(c, 0x403923u); return;  /* 00a949b3 JMP 0x403923 */
}
void fn_00a949c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a949c4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a949c4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a949c7u, 5u, 0xff96dc62e9ull, 0x0ull);
    c->eip = 0xa949c7u; recomp_jump(c, 0x40262eu); return;  /* 00a949c7 JMP 0x40262e */
}
void fn_00a949cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a949ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a949cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a949cfu, 5u, 0xff96e9c0e9ull, 0x0ull);
    c->eip = 0xa949cfu; recomp_jump(c, 0x403394u); return;  /* 00a949cf JMP 0x403394 */
}
void fn_00a949d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a949d4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a949d4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a949d7u, 5u, 0xff96ef47e9ull, 0x0ull);
    c->eip = 0xa949d7u; recomp_jump(c, 0x403923u); return;  /* 00a949d7 JMP 0x403923 */
}
void fn_00a949e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a949e8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a949e8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a949ebu, 5u, 0xff96dc3ee9ull, 0x0ull);
    c->eip = 0xa949ebu; recomp_jump(c, 0x40262eu); return;  /* 00a949eb JMP 0x40262e */
}
void fn_00a949f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a949f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a949f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a949f3u, 5u, 0xff96e99ce9ull, 0x0ull);
    c->eip = 0xa949f3u; recomp_jump(c, 0x403394u); return;  /* 00a949f3 JMP 0x403394 */
}
void fn_00a949f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a949f8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a949f8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a949fbu, 5u, 0xff96ef23e9ull, 0x0ull);
    c->eip = 0xa949fbu; recomp_jump(c, 0x403923u); return;  /* 00a949fb JMP 0x403923 */
}
void fn_00a94a0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94a0cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94a0c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94a0fu, 5u, 0xff96dc1ae9ull, 0x0ull);
    c->eip = 0xa94a0fu; recomp_jump(c, 0x40262eu); return;  /* 00a94a0f JMP 0x40262e */
}
void fn_00a94a14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94a14u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94a14 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94a17u, 5u, 0xff96e978e9ull, 0x0ull);
    c->eip = 0xa94a17u; recomp_jump(c, 0x403394u); return;  /* 00a94a17 JMP 0x403394 */
}
void fn_00a94a1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94a1cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94a1c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a94a1fu, 5u, 0xff96eeffe9ull, 0x0ull);
    c->eip = 0xa94a1fu; recomp_jump(c, 0x403923u); return;  /* 00a94a1f JMP 0x403923 */
}
void fn_00a94a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94a30u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94a30 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94a33u, 5u, 0xff96dbf6e9ull, 0x0ull);
    c->eip = 0xa94a33u; recomp_jump(c, 0x40262eu); return;  /* 00a94a33 JMP 0x40262e */
}
void fn_00a94a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94a38u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94a38 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94a3bu, 5u, 0xff96e954e9ull, 0x0ull);
    c->eip = 0xa94a3bu; recomp_jump(c, 0x403394u); return;  /* 00a94a3b JMP 0x403394 */
}
void fn_00a94a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94a40u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94a40 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a94a43u, 5u, 0xff96eedbe9ull, 0x0ull);
    c->eip = 0xa94a43u; recomp_jump(c, 0x403923u); return;  /* 00a94a43 JMP 0x403923 */
}
void fn_00a94a54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94a54u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94a54 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94a57u, 5u, 0xff96dbd2e9ull, 0x0ull);
    c->eip = 0xa94a57u; recomp_jump(c, 0x40262eu); return;  /* 00a94a57 JMP 0x40262e */
}
void fn_00a94a5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94a5cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94a5c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94a5fu, 5u, 0xff96e930e9ull, 0x0ull);
    c->eip = 0xa94a5fu; recomp_jump(c, 0x403394u); return;  /* 00a94a5f JMP 0x403394 */
}
void fn_00a94a64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94a64u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94a64 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a94a67u, 5u, 0xff96eeb7e9ull, 0x0ull);
    c->eip = 0xa94a67u; recomp_jump(c, 0x403923u); return;  /* 00a94a67 JMP 0x403923 */
}
void fn_00a94a78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94a78u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94a78 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94a7bu, 5u, 0xff96dbaee9ull, 0x0ull);
    c->eip = 0xa94a7bu; recomp_jump(c, 0x40262eu); return;  /* 00a94a7b JMP 0x40262e */
}
void fn_00a94a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94a80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94a80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94a83u, 5u, 0xff96e90ce9ull, 0x0ull);
    c->eip = 0xa94a83u; recomp_jump(c, 0x403394u); return;  /* 00a94a83 JMP 0x403394 */
}
void fn_00a94a88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94a88u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94a88 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a94a8bu, 5u, 0xff96ee93e9ull, 0x0ull);
    c->eip = 0xa94a8bu; recomp_jump(c, 0x403923u); return;  /* 00a94a8b JMP 0x403923 */
}
void fn_00a94a9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94a9cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a94a9c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a94a9fu, 5u, 0xffb471f0e9ull, 0x0ull);
    c->eip = 0xa94a9fu; recomp_jump(c, 0x5dbc94u); return;  /* 00a94a9f JMP 0x5dbc94 */
}
void fn_00a94aa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94aa4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a94aa4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a94aa7u, 5u, 0xff971833e9ull, 0x0ull);
    c->eip = 0xa94aa7u; recomp_jump(c, 0x4062dfu); return;  /* 00a94aa7 JMP 0x4062df */
}
void fn_00a94aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94aacu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a94aac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94aafu, 5u, 0xff97182be9ull, 0x0ull);
    c->eip = 0xa94aafu; recomp_jump(c, 0x4062dfu); return;  /* 00a94aaf JMP 0x4062df */
}
void fn_00a94ab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94ab4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a94ab4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a94ab7u, 5u, 0xff971823e9ull, 0x0ull);
    c->eip = 0xa94ab7u; recomp_jump(c, 0x4062dfu); return;  /* 00a94ab7 JMP 0x4062df */
}
void fn_00a94abc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94abcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a94abc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a94abfu, 5u, 0xff97181be9ull, 0x0ull);
    c->eip = 0xa94abfu; recomp_jump(c, 0x4062dfu); return;  /* 00a94abf JMP 0x4062df */
}
void fn_00a94ac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94ac4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a94ac4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a94ac7u, 5u, 0xff971813e9ull, 0x0ull);
    c->eip = 0xa94ac7u; recomp_jump(c, 0x4062dfu); return;  /* 00a94ac7 JMP 0x4062df */
}
void fn_00a94ad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94ad8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a94ad8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a94adbu, 5u, 0xff96ee43e9ull, 0x0ull);
    c->eip = 0xa94adbu; recomp_jump(c, 0x403923u); return;  /* 00a94adb JMP 0x403923 */
}
void fn_00a94ae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94ae0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a94ae0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a94ae3u, 5u, 0xff96ee3be9ull, 0x0ull);
    c->eip = 0xa94ae3u; recomp_jump(c, 0x403923u); return;  /* 00a94ae3 JMP 0x403923 */
}
void fn_00a94ae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94ae8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a94ae8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a94aebu, 5u, 0xff96e8a4e9ull, 0x0ull);
    c->eip = 0xa94aebu; recomp_jump(c, 0x403394u); return;  /* 00a94aeb JMP 0x403394 */
}
void fn_00a94af0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94af0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a94af0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a94af3u, 5u, 0xff96ee2be9ull, 0x0ull);
    c->eip = 0xa94af3u; recomp_jump(c, 0x403923u); return;  /* 00a94af3 JMP 0x403923 */
}
void fn_00a94af8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94af8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a94af8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94afbu, 5u, 0xff96db2ee9ull, 0x0ull);
    c->eip = 0xa94afbu; recomp_jump(c, 0x40262eu); return;  /* 00a94afb JMP 0x40262e */
}
void fn_00a94b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94b00u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a94b00 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a94b03u, 5u, 0xff96e88ce9ull, 0x0ull);
    c->eip = 0xa94b03u; recomp_jump(c, 0x403394u); return;  /* 00a94b03 JMP 0x403394 */
}
void fn_00a94b08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94b08u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a94b08 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a94b0bu, 5u, 0xff96ee13e9ull, 0x0ull);
    c->eip = 0xa94b0bu; recomp_jump(c, 0x403923u); return;  /* 00a94b0b JMP 0x403923 */
}
void fn_00a94b1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94b1cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94b1c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94b1fu, 5u, 0xff96db0ae9ull, 0x0ull);
    c->eip = 0xa94b1fu; recomp_jump(c, 0x40262eu); return;  /* 00a94b1f JMP 0x40262e */
}
void fn_00a94b24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94b24u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94b24 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94b27u, 5u, 0xff96e868e9ull, 0x0ull);
    c->eip = 0xa94b27u; recomp_jump(c, 0x403394u); return;  /* 00a94b27 JMP 0x403394 */
}
void fn_00a94b2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94b2cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94b2c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94b2fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a94b2f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a94b32u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a94b32 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a94b34u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a94b42; }  /* 00a94b34 JE 0xa94b42 */
    s3_instruction(c, 0x00a94b3au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94b3a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a94b3du, 5u, 0xff96ede1e9ull, 0x0ull);
    c->eip = 0xa94b3du; recomp_jump(c, 0x403923u); return;  /* 00a94b3d JMP 0x403923 */
L_00a94b42: ;
    s3_instruction(c, 0x00a94b42u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a94b42 RET */
}
void fn_00a94b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94b50u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94b50 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94b53u, 5u, 0xff96dad6e9ull, 0x0ull);
    c->eip = 0xa94b53u; recomp_jump(c, 0x40262eu); return;  /* 00a94b53 JMP 0x40262e */
}
void fn_00a94b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94b58u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94b58 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94b5bu, 5u, 0xff96e834e9ull, 0x0ull);
    c->eip = 0xa94b5bu; recomp_jump(c, 0x403394u); return;  /* 00a94b5b JMP 0x403394 */
}
void fn_00a94b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94b60u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94b60 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a94b63u, 5u, 0xff96edbbe9ull, 0x0ull);
    c->eip = 0xa94b63u; recomp_jump(c, 0x403923u); return;  /* 00a94b63 JMP 0x403923 */
}
void fn_00a94b74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94b74u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94b74 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94b77u, 5u, 0xff96dab2e9ull, 0x0ull);
    c->eip = 0xa94b77u; recomp_jump(c, 0x40262eu); return;  /* 00a94b77 JMP 0x40262e */
}
void fn_00a94b7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94b7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94b7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94b7fu, 5u, 0xff96e810e9ull, 0x0ull);
    c->eip = 0xa94b7fu; recomp_jump(c, 0x403394u); return;  /* 00a94b7f JMP 0x403394 */
}
void fn_00a94b84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94b84u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94b84 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a94b87u, 5u, 0xff96ed97e9ull, 0x0ull);
    c->eip = 0xa94b87u; recomp_jump(c, 0x403923u); return;  /* 00a94b87 JMP 0x403923 */
}
void fn_00a94b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94b98u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94b98 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94b9bu, 5u, 0xff96da8ee9ull, 0x0ull);
    c->eip = 0xa94b9bu; recomp_jump(c, 0x40262eu); return;  /* 00a94b9b JMP 0x40262e */
}
void fn_00a94ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94ba0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94ba0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94ba3u, 5u, 0xff96e7ece9ull, 0x0ull);
    c->eip = 0xa94ba3u; recomp_jump(c, 0x403394u); return;  /* 00a94ba3 JMP 0x403394 */
}
void fn_00a94ba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94ba8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94ba8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a94babu, 5u, 0xff96ed73e9ull, 0x0ull);
    c->eip = 0xa94babu; recomp_jump(c, 0x403923u); return;  /* 00a94bab JMP 0x403923 */
}
void fn_00a94bbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94bbcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94bbc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94bbfu, 5u, 0xff96da6ae9ull, 0x0ull);
    c->eip = 0xa94bbfu; recomp_jump(c, 0x40262eu); return;  /* 00a94bbf JMP 0x40262e */
}
void fn_00a94bc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94bc4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a94bc4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a94bc7u, 5u, 0xff96e7c8e9ull, 0x0ull);
    c->eip = 0xa94bc7u; recomp_jump(c, 0x403394u); return;  /* 00a94bc7 JMP 0x403394 */
}
void fn_00a94bcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94bccu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a94bcc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a94bcfu, 5u, 0xff96ed4fe9ull, 0x0ull);
    c->eip = 0xa94bcfu; recomp_jump(c, 0x403923u); return;  /* 00a94bcf JMP 0x403923 */
}
void fn_00a94bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94bd4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a94bd4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a94bd7u, 5u, 0xff96e7b8e9ull, 0x0ull);
    c->eip = 0xa94bd7u; recomp_jump(c, 0x403394u); return;  /* 00a94bd7 JMP 0x403394 */
}
void fn_00a94bdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94bdcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a94bdc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a94bdfu, 5u, 0xff96ed3fe9ull, 0x0ull);
    c->eip = 0xa94bdfu; recomp_jump(c, 0x403923u); return;  /* 00a94bdf JMP 0x403923 */
}
void fn_00a94bf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94bf0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94bf0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94bf3u, 5u, 0xff96da36e9ull, 0x0ull);
    c->eip = 0xa94bf3u; recomp_jump(c, 0x40262eu); return;  /* 00a94bf3 JMP 0x40262e */
}
void fn_00a94bf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94bf8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a94bf8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a94bfbu, 5u, 0xff96e794e9ull, 0x0ull);
    c->eip = 0xa94bfbu; recomp_jump(c, 0x403394u); return;  /* 00a94bfb JMP 0x403394 */
}
void fn_00a94c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94c00u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a94c00 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a94c03u, 5u, 0xff96ed1be9ull, 0x0ull);
    c->eip = 0xa94c03u; recomp_jump(c, 0x403923u); return;  /* 00a94c03 JMP 0x403923 */
}
void fn_00a94c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94c08u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a94c08 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94c0bu, 5u, 0xff96da1ee9ull, 0x0ull);
    c->eip = 0xa94c0bu; recomp_jump(c, 0x40262eu); return;  /* 00a94c0b JMP 0x40262e */
}
void fn_00a94c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94c1cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94c1c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94c1fu, 5u, 0xff96da0ae9ull, 0x0ull);
    c->eip = 0xa94c1fu; recomp_jump(c, 0x40262eu); return;  /* 00a94c1f JMP 0x40262e */
}
void fn_00a94c24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94c24u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94c24 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94c27u, 5u, 0xff96e768e9ull, 0x0ull);
    c->eip = 0xa94c27u; recomp_jump(c, 0x403394u); return;  /* 00a94c27 JMP 0x403394 */
}
void fn_00a94c2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94c2cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94c2c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a94c2fu, 5u, 0xff96ecefe9ull, 0x0ull);
    c->eip = 0xa94c2fu; recomp_jump(c, 0x403923u); return;  /* 00a94c2f JMP 0x403923 */
}
void fn_00a94c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94c40u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94c40 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94c43u, 5u, 0xff96d9e6e9ull, 0x0ull);
    c->eip = 0xa94c43u; recomp_jump(c, 0x40262eu); return;  /* 00a94c43 JMP 0x40262e */
}
void fn_00a94c48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94c48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94c48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94c4bu, 5u, 0xff96e744e9ull, 0x0ull);
    c->eip = 0xa94c4bu; recomp_jump(c, 0x403394u); return;  /* 00a94c4b JMP 0x403394 */
}
void fn_00a94c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94c50u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a94c50 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a94c53u, 5u, 0xff96eccbe9ull, 0x0ull);
    c->eip = 0xa94c53u; recomp_jump(c, 0x403923u); return;  /* 00a94c53 JMP 0x403923 */
}
void fn_00a94c64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94c64u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a94c64 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94c67u, 5u, 0xff96d9c2e9ull, 0x0ull);
    c->eip = 0xa94c67u; recomp_jump(c, 0x40262eu); return;  /* 00a94c67 JMP 0x40262e */
}
void fn_00a94c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94c6cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a94c6c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a94c6fu, 5u, 0xff96d99ee8ull, 0x0ull);
    {   /* 00a94c6f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa94c74u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a94c74u);
    s3_instruction(c, 0x00a94c74u, 1u, 0x59ull, 0x0ull);
    {   /* 00a94c74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a94c75u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a94c75 RET */
}
void fn_00a94c76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94c76u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a94c76 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a94c79u, 5u, 0xff96d994e8ull, 0x0ull);
    {   /* 00a94c79 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa94c7eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a94c7eu);
    s3_instruction(c, 0x00a94c7eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a94c7e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a94c7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a94c7f RET */
}
void fn_00a94c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94c80u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a94c80 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a94c83u, 5u, 0xff971657e9ull, 0x0ull);
    c->eip = 0xa94c83u; recomp_jump(c, 0x4062dfu); return;  /* 00a94c83 JMP 0x4062df */
}
void fn_00a94c88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94c88u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a94c88 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a94c8bu, 5u, 0xff96e704e9ull, 0x0ull);
    c->eip = 0xa94c8bu; recomp_jump(c, 0x403394u); return;  /* 00a94c8b JMP 0x403394 */
}
void fn_00a94c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94c90u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a94c90 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a94c93u, 5u, 0xff96ec8be9ull, 0x0ull);
    c->eip = 0xa94c93u; recomp_jump(c, 0x403923u); return;  /* 00a94c93 JMP 0x403923 */
}
void fn_00a94c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94c98u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a94c98 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a94c9bu, 5u, 0xff96d98ee9ull, 0x0ull);
    c->eip = 0xa94c9bu; recomp_jump(c, 0x40262eu); return;  /* 00a94c9b JMP 0x40262e */
}
void fn_00a94ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94ca0u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a94ca0 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a94ca3u, 5u, 0xff96d96ae8ull, 0x0ull);
    {   /* 00a94ca3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa94ca8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a94ca8u);
    s3_instruction(c, 0x00a94ca8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a94ca8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a94ca9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a94ca9 RET */
}
void fn_00a94caa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94caau, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a94caa PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a94cadu, 5u, 0xff96d960e8ull, 0x0ull);
    {   /* 00a94cad CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa94cb2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a94cb2u);
    s3_instruction(c, 0x00a94cb2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a94cb2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a94cb3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a94cb3 RET */
}
void fn_00a94cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94cc0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a94cc0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a94cc3u, 5u, 0xff96ec5be9ull, 0x0ull);
    c->eip = 0xa94cc3u; recomp_jump(c, 0x403923u); return;  /* 00a94cc3 JMP 0x403923 */
}
void fn_00a94cd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94cd4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94cd4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94cd7u, 5u, 0xff97f88de9ull, 0x0ull);
    c->eip = 0xa94cd7u; recomp_jump(c, 0x414569u); return;  /* 00a94cd7 JMP 0x414569 */
}
void fn_00a94cdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94cdcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a94cdc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94cdfu, 5u, 0xff97f885e9ull, 0x0ull);
    c->eip = 0xa94cdfu; recomp_jump(c, 0x414569u); return;  /* 00a94cdf JMP 0x414569 */
}
void fn_00a94ce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94ce4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a94ce4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a94ce7u, 5u, 0xff96ec37e9ull, 0x0ull);
    c->eip = 0xa94ce7u; recomp_jump(c, 0x403923u); return;  /* 00a94ce7 JMP 0x403923 */
}
void fn_00a94cec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94cecu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a94cec LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a94cefu, 5u, 0xff96ec2fe9ull, 0x0ull);
    c->eip = 0xa94cefu; recomp_jump(c, 0x403923u); return;  /* 00a94cef JMP 0x403923 */
}
void fn_00a94cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94cf4u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a94cf4 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a94cf7u, 5u, 0xff96e698e9ull, 0x0ull);
    c->eip = 0xa94cf7u; recomp_jump(c, 0x403394u); return;  /* 00a94cf7 JMP 0x403394 */
}
void fn_00a94cfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94cfcu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94cfc LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94cffu, 5u, 0xff96ec1fe9ull, 0x0ull);
    c->eip = 0xa94cffu; recomp_jump(c, 0x403923u); return;  /* 00a94cff JMP 0x403923 */
}
void fn_00a94d04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94d04u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a94d04 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a94d07u, 5u, 0xff96ec17e9ull, 0x0ull);
    c->eip = 0xa94d07u; recomp_jump(c, 0x403923u); return;  /* 00a94d07 JMP 0x403923 */
}
void fn_00a94d0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94d0cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a94d0c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a94d0fu, 5u, 0xff96ec0fe9ull, 0x0ull);
    c->eip = 0xa94d0fu; recomp_jump(c, 0x403923u); return;  /* 00a94d0f JMP 0x403923 */
}
void fn_00a94d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94d14u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a94d14 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a94d17u, 5u, 0xff96e678e9ull, 0x0ull);
    c->eip = 0xa94d17u; recomp_jump(c, 0x403394u); return;  /* 00a94d17 JMP 0x403394 */
}
void fn_00a94d1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94d1cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94d1c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94d1fu, 5u, 0xff96ebffe9ull, 0x0ull);
    c->eip = 0xa94d1fu; recomp_jump(c, 0x403923u); return;  /* 00a94d1f JMP 0x403923 */
}
void fn_00a94d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94d24u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a94d24 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a94d27u, 5u, 0xff96ebf7e9ull, 0x0ull);
    c->eip = 0xa94d27u; recomp_jump(c, 0x403923u); return;  /* 00a94d27 JMP 0x403923 */
}
void fn_00a94d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94d2cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a94d2c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a94d2fu, 5u, 0xff96ebefe9ull, 0x0ull);
    c->eip = 0xa94d2fu; recomp_jump(c, 0x403923u); return;  /* 00a94d2f JMP 0x403923 */
}
void fn_00a94d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94d34u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a94d34 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a94d37u, 5u, 0xff96e658e9ull, 0x0ull);
    c->eip = 0xa94d37u; recomp_jump(c, 0x403394u); return;  /* 00a94d37 JMP 0x403394 */
}
void fn_00a94d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94d3cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94d3c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94d3fu, 5u, 0xff96ebdfe9ull, 0x0ull);
    c->eip = 0xa94d3fu; recomp_jump(c, 0x403923u); return;  /* 00a94d3f JMP 0x403923 */
}
void fn_00a94d44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94d44u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a94d44 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a94d47u, 5u, 0xff96ebd7e9ull, 0x0ull);
    c->eip = 0xa94d47u; recomp_jump(c, 0x403923u); return;  /* 00a94d47 JMP 0x403923 */
}
void fn_00a94d4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94d4cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a94d4c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a94d4fu, 5u, 0xff96ebcfe9ull, 0x0ull);
    c->eip = 0xa94d4fu; recomp_jump(c, 0x403923u); return;  /* 00a94d4f JMP 0x403923 */
}
void fn_00a94d54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94d54u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00a94d54 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a94d57u, 5u, 0xff96e638e9ull, 0x0ull);
    c->eip = 0xa94d57u; recomp_jump(c, 0x403394u); return;  /* 00a94d57 JMP 0x403394 */
}
void fn_00a94d5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94d5cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94d5c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94d5fu, 5u, 0xff96ebbfe9ull, 0x0ull);
    c->eip = 0xa94d5fu; recomp_jump(c, 0x403923u); return;  /* 00a94d5f JMP 0x403923 */
}
void fn_00a94d64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94d64u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a94d64 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a94d67u, 5u, 0xff96ebb7e9ull, 0x0ull);
    c->eip = 0xa94d67u; recomp_jump(c, 0x403923u); return;  /* 00a94d67 JMP 0x403923 */
}
void fn_00a94d6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94d6cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a94d6c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a94d6fu, 5u, 0xff96ebafe9ull, 0x0ull);
    c->eip = 0xa94d6fu; recomp_jump(c, 0x403923u); return;  /* 00a94d6f JMP 0x403923 */
}
void fn_00a94d74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94d74u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a94d74 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a94d77u, 5u, 0xff96e618e9ull, 0x0ull);
    c->eip = 0xa94d77u; recomp_jump(c, 0x403394u); return;  /* 00a94d77 JMP 0x403394 */
}
void fn_00a94d7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94d7cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94d7c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94d7fu, 5u, 0xff96eb9fe9ull, 0x0ull);
    c->eip = 0xa94d7fu; recomp_jump(c, 0x403923u); return;  /* 00a94d7f JMP 0x403923 */
}
void fn_00a94d84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94d84u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94d84 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94d87u, 5u, 0xff96eb97e9ull, 0x0ull);
    c->eip = 0xa94d87u; recomp_jump(c, 0x403923u); return;  /* 00a94d87 JMP 0x403923 */
}
void fn_00a94d8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94d8cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a94d8c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a94d8fu, 5u, 0xff96eb8fe9ull, 0x0ull);
    c->eip = 0xa94d8fu; recomp_jump(c, 0x403923u); return;  /* 00a94d8f JMP 0x403923 */
}
void fn_00a94d94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94d94u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a94d94 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a94d97u, 5u, 0xff96e5f8e9ull, 0x0ull);
    c->eip = 0xa94d97u; recomp_jump(c, 0x403394u); return;  /* 00a94d97 JMP 0x403394 */
}
void fn_00a94d9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94d9cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a94d9c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a94d9fu, 5u, 0xff96eb7fe9ull, 0x0ull);
    c->eip = 0xa94d9fu; recomp_jump(c, 0x403923u); return;  /* 00a94d9f JMP 0x403923 */
}
void fn_00a94da4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94da4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a94da4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a94da7u, 5u, 0xff96eb77e9ull, 0x0ull);
    c->eip = 0xa94da7u; recomp_jump(c, 0x403923u); return;  /* 00a94da7 JMP 0x403923 */
}
void fn_00a94dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94dacu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94dac LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94dafu, 5u, 0xff96eb6fe9ull, 0x0ull);
    c->eip = 0xa94dafu; recomp_jump(c, 0x403923u); return;  /* 00a94daf JMP 0x403923 */
}
void fn_00a94db4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94db4u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a94db4 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a94db7u, 5u, 0xff96e5d8e9ull, 0x0ull);
    c->eip = 0xa94db7u; recomp_jump(c, 0x403394u); return;  /* 00a94db7 JMP 0x403394 */
}
void fn_00a94dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94dbcu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a94dbc LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a94dbfu, 5u, 0xff96eb5fe9ull, 0x0ull);
    c->eip = 0xa94dbfu; recomp_jump(c, 0x403923u); return;  /* 00a94dbf JMP 0x403923 */
}
void fn_00a94dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94dc4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a94dc4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a94dc7u, 5u, 0xff97f79de9ull, 0x0ull);
    c->eip = 0xa94dc7u; recomp_jump(c, 0x414569u); return;  /* 00a94dc7 JMP 0x414569 */
}
void fn_00a94dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94dccu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94dcc LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94dcfu, 5u, 0xff96eb4fe9ull, 0x0ull);
    c->eip = 0xa94dcfu; recomp_jump(c, 0x403923u); return;  /* 00a94dcf JMP 0x403923 */
}
void fn_00a94dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94dd4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94dd4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94dd7u, 5u, 0xff96eb47e9ull, 0x0ull);
    c->eip = 0xa94dd7u; recomp_jump(c, 0x403923u); return;  /* 00a94dd7 JMP 0x403923 */
}
void fn_00a94ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94ddcu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94ddc LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94ddfu, 5u, 0xff96eb3fe9ull, 0x0ull);
    c->eip = 0xa94ddfu; recomp_jump(c, 0x403923u); return;  /* 00a94ddf JMP 0x403923 */
}
void fn_00a94de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94de4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94de4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94de7u, 5u, 0xff96eb37e9ull, 0x0ull);
    c->eip = 0xa94de7u; recomp_jump(c, 0x403923u); return;  /* 00a94de7 JMP 0x403923 */
}
void fn_00a94dec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94decu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94dec LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94defu, 5u, 0xff96eb2fe9ull, 0x0ull);
    c->eip = 0xa94defu; recomp_jump(c, 0x403923u); return;  /* 00a94def JMP 0x403923 */
}
void fn_00a94df4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94df4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94df4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94df7u, 5u, 0xff96eb27e9ull, 0x0ull);
    c->eip = 0xa94df7u; recomp_jump(c, 0x403923u); return;  /* 00a94df7 JMP 0x403923 */
}
void fn_00a94dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94dfcu, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00a94dfc LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a94dffu, 5u, 0xff97f765e9ull, 0x0ull);
    c->eip = 0xa94dffu; recomp_jump(c, 0x414569u); return;  /* 00a94dff JMP 0x414569 */
}
void fn_00a94e04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94e04u, 3u, 0x284d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x28u);  /* 00a94e04 LEA ECX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x00a94e07u, 5u, 0xff96d852e9ull, 0x0ull);
    c->eip = 0xa94e07u; recomp_jump(c, 0x40265eu); return;  /* 00a94e07 JMP 0x40265e */
}
void fn_00a94e0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94e0cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a94e0c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a94e0fu, 5u, 0xff96eb0fe9ull, 0x0ull);
    c->eip = 0xa94e0fu; recomp_jump(c, 0x403923u); return;  /* 00a94e0f JMP 0x403923 */
}
void fn_00a94e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94e14u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94e14 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94e17u, 5u, 0xff96eb07e9ull, 0x0ull);
    c->eip = 0xa94e17u; recomp_jump(c, 0x403923u); return;  /* 00a94e17 JMP 0x403923 */
}
void fn_00a94e1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94e1cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94e1c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94e1fu, 5u, 0xff96eaffe9ull, 0x0ull);
    c->eip = 0xa94e1fu; recomp_jump(c, 0x403923u); return;  /* 00a94e1f JMP 0x403923 */
}
void fn_00a94e24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94e24u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94e24 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94e27u, 5u, 0xff96eaf7e9ull, 0x0ull);
    c->eip = 0xa94e27u; recomp_jump(c, 0x403923u); return;  /* 00a94e27 JMP 0x403923 */
}
void fn_00a94e2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94e2cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94e2c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94e2fu, 5u, 0xff96eaefe9ull, 0x0ull);
    c->eip = 0xa94e2fu; recomp_jump(c, 0x403923u); return;  /* 00a94e2f JMP 0x403923 */
}
void fn_00a94e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94e34u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94e34 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94e37u, 5u, 0xff96eae7e9ull, 0x0ull);
    c->eip = 0xa94e37u; recomp_jump(c, 0x403923u); return;  /* 00a94e37 JMP 0x403923 */
}
void fn_00a94e3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94e3cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94e3c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94e3fu, 5u, 0xff96eadfe9ull, 0x0ull);
    c->eip = 0xa94e3fu; recomp_jump(c, 0x403923u); return;  /* 00a94e3f JMP 0x403923 */
}
void fn_00a94e44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94e44u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94e44 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94e47u, 5u, 0xff96ead7e9ull, 0x0ull);
    c->eip = 0xa94e47u; recomp_jump(c, 0x403923u); return;  /* 00a94e47 JMP 0x403923 */
}
void fn_00a94e4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94e4cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a94e4c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a94e4fu, 5u, 0xff96eacfe9ull, 0x0ull);
    c->eip = 0xa94e4fu; recomp_jump(c, 0x403923u); return;  /* 00a94e4f JMP 0x403923 */
}
void fn_00a94e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94e60u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a94e60 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a94e63u, 5u, 0xff96d7c6e9ull, 0x0ull);
    c->eip = 0xa94e63u; recomp_jump(c, 0x40262eu); return;  /* 00a94e63 JMP 0x40262e */
}
void fn_00a94e68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94e68u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a94e68 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a94e6bu, 5u, 0xff96e524e9ull, 0x0ull);
    c->eip = 0xa94e6bu; recomp_jump(c, 0x403394u); return;  /* 00a94e6b JMP 0x403394 */
}
void fn_00a94e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94e70u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a94e70 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a94e73u, 5u, 0xff96eaabe9ull, 0x0ull);
    c->eip = 0xa94e73u; recomp_jump(c, 0x403923u); return;  /* 00a94e73 JMP 0x403923 */
}
void fn_00a94e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94e78u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94e78 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94e7bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a94e7b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a94e7eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a94e7e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a94e80u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a94e8e; }  /* 00a94e80 JE 0xa94e8e */
    s3_instruction(c, 0x00a94e86u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a94e86 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94e89u, 5u, 0xff971451e9ull, 0x0ull);
    c->eip = 0xa94e89u; recomp_jump(c, 0x4062dfu); return;  /* 00a94e89 JMP 0x4062df */
L_00a94e8e: ;
    s3_instruction(c, 0x00a94e8eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a94e8e RET */
}
void fn_00a94e9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94e9cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a94e9c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a94e9fu, 5u, 0xff96d78ae9ull, 0x0ull);
    c->eip = 0xa94e9fu; recomp_jump(c, 0x40262eu); return;  /* 00a94e9f JMP 0x40262e */
}
void fn_00a94ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94ea4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a94ea4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a94ea7u, 5u, 0xff96e4e8e9ull, 0x0ull);
    c->eip = 0xa94ea7u; recomp_jump(c, 0x403394u); return;  /* 00a94ea7 JMP 0x403394 */
}
void fn_00a94eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94eacu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a94eac LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a94eafu, 5u, 0xff96ea6fe9ull, 0x0ull);
    c->eip = 0xa94eafu; recomp_jump(c, 0x403923u); return;  /* 00a94eaf JMP 0x403923 */
}
void fn_00a94eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94eb4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94eb4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94eb7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a94eb7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a94ebau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a94eba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a94ebcu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a94eca; }  /* 00a94ebc JE 0xa94eca */
    s3_instruction(c, 0x00a94ec2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a94ec2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94ec5u, 5u, 0xff971415e9ull, 0x0ull);
    c->eip = 0xa94ec5u; recomp_jump(c, 0x4062dfu); return;  /* 00a94ec5 JMP 0x4062df */
L_00a94eca: ;
    s3_instruction(c, 0x00a94ecau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a94eca RET */
}
void fn_00a94ed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94ed8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a94ed8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a94edbu, 5u, 0xff96d74ee9ull, 0x0ull);
    c->eip = 0xa94edbu; recomp_jump(c, 0x40262eu); return;  /* 00a94edb JMP 0x40262e */
}
void fn_00a94ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94ee0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a94ee0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a94ee3u, 5u, 0xff96e4ace9ull, 0x0ull);
    c->eip = 0xa94ee3u; recomp_jump(c, 0x403394u); return;  /* 00a94ee3 JMP 0x403394 */
}
void fn_00a94ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94ee8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a94ee8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a94eebu, 5u, 0xff96ea33e9ull, 0x0ull);
    c->eip = 0xa94eebu; recomp_jump(c, 0x403923u); return;  /* 00a94eeb JMP 0x403923 */
}
void fn_00a94ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94ef0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a94ef0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a94ef3u, 5u, 0xff96d729e9ull, 0x0ull);
    c->eip = 0xa94ef3u; recomp_jump(c, 0x402621u); return;  /* 00a94ef3 JMP 0x402621 */
}
void fn_00a94ef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94ef8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94ef8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94efbu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a94efb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a94efeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a94efe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a94f00u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a94f0e; }  /* 00a94f00 JE 0xa94f0e */
    s3_instruction(c, 0x00a94f06u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a94f06 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94f09u, 5u, 0xff97f65be9ull, 0x0ull);
    c->eip = 0xa94f09u; recomp_jump(c, 0x414569u); return;  /* 00a94f09 JMP 0x414569 */
L_00a94f0e: ;
    s3_instruction(c, 0x00a94f0eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a94f0e RET */
}
void fn_00a94f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94f1cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a94f1c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94f1fu, 5u, 0xff97f645e9ull, 0x0ull);
    c->eip = 0xa94f1fu; recomp_jump(c, 0x414569u); return;  /* 00a94f1f JMP 0x414569 */
}
void fn_00a94f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94f24u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a94f24 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a94f27u, 5u, 0xff97f63de9ull, 0x0ull);
    c->eip = 0xa94f27u; recomp_jump(c, 0x414569u); return;  /* 00a94f27 JMP 0x414569 */
}
void fn_00a94f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94f2cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a94f2c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a94f2fu, 5u, 0xff96e9efe9ull, 0x0ull);
    c->eip = 0xa94f2fu; recomp_jump(c, 0x403923u); return;  /* 00a94f2f JMP 0x403923 */
}
void fn_00a94f34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94f34u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a94f34 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a94f37u, 5u, 0xff96e9e7e9ull, 0x0ull);
    c->eip = 0xa94f37u; recomp_jump(c, 0x403923u); return;  /* 00a94f37 JMP 0x403923 */
}
void fn_00a94f3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94f3cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a94f3c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a94f3fu, 5u, 0xff96e450e9ull, 0x0ull);
    c->eip = 0xa94f3fu; recomp_jump(c, 0x403394u); return;  /* 00a94f3f JMP 0x403394 */
}
void fn_00a94f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94f44u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a94f44 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a94f47u, 5u, 0xff96e9d7e9ull, 0x0ull);
    c->eip = 0xa94f47u; recomp_jump(c, 0x403923u); return;  /* 00a94f47 JMP 0x403923 */
}
void fn_00a94f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94f4cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a94f4c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94f4fu, 5u, 0xff97f615e9ull, 0x0ull);
    c->eip = 0xa94f4fu; recomp_jump(c, 0x414569u); return;  /* 00a94f4f JMP 0x414569 */
}
void fn_00a94f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94f54u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a94f54 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a94f57u, 5u, 0xff96e9c7e9ull, 0x0ull);
    c->eip = 0xa94f57u; recomp_jump(c, 0x403923u); return;  /* 00a94f57 JMP 0x403923 */
}
void fn_00a94f5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94f5cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a94f5c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a94f5fu, 5u, 0xff96e9bfe9ull, 0x0ull);
    c->eip = 0xa94f5fu; recomp_jump(c, 0x403923u); return;  /* 00a94f5f JMP 0x403923 */
}
void fn_00a94f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94f64u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a94f64 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a94f67u, 5u, 0xff96e9b7e9ull, 0x0ull);
    c->eip = 0xa94f67u; recomp_jump(c, 0x403923u); return;  /* 00a94f67 JMP 0x403923 */
}
void fn_00a94f6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94f6cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a94f6c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a94f6fu, 5u, 0xff96e9afe9ull, 0x0ull);
    c->eip = 0xa94f6fu; recomp_jump(c, 0x403923u); return;  /* 00a94f6f JMP 0x403923 */
}
void fn_00a94f80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94f80u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a94f80 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a94f83u, 5u, 0xff96d6a6e9ull, 0x0ull);
    c->eip = 0xa94f83u; recomp_jump(c, 0x40262eu); return;  /* 00a94f83 JMP 0x40262e */
}
void fn_00a94f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94f88u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a94f88 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a94f8bu, 5u, 0xff9deaa2e9ull, 0x0ull);
    c->eip = 0xa94f8bu; recomp_jump(c, 0x473a32u); return;  /* 00a94f8b JMP 0x473a32 */
}
void fn_00a94f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94f90u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a94f90 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a94f93u, 5u, 0xff96e3fce9ull, 0x0ull);
    c->eip = 0xa94f93u; recomp_jump(c, 0x403394u); return;  /* 00a94f93 JMP 0x403394 */
}
void fn_00a94f98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94f98u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a94f98 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a94f9bu, 5u, 0xff96e983e9ull, 0x0ull);
    c->eip = 0xa94f9bu; recomp_jump(c, 0x403923u); return;  /* 00a94f9b JMP 0x403923 */
}
void fn_00a94fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94fa0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a94fa0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a94fa3u, 5u, 0xff96e3ece9ull, 0x0ull);
    c->eip = 0xa94fa3u; recomp_jump(c, 0x403394u); return;  /* 00a94fa3 JMP 0x403394 */
}
void fn_00a94fa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94fa8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a94fa8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a94fabu, 5u, 0xff96e973e9ull, 0x0ull);
    c->eip = 0xa94fabu; recomp_jump(c, 0x403923u); return;  /* 00a94fab JMP 0x403923 */
}
void fn_00a94fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94fb0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a94fb0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a94fb3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a94fb3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a94fb6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a94fb6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a94fb8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a94fc6; }  /* 00a94fb8 JE 0xa94fc6 */
    s3_instruction(c, 0x00a94fbeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a94fbe MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a94fc1u, 5u, 0xff9dea6ce9ull, 0x0ull);
    c->eip = 0xa94fc1u; recomp_jump(c, 0x473a32u); return;  /* 00a94fc1 JMP 0x473a32 */
L_00a94fc6: ;
    s3_instruction(c, 0x00a94fc6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a94fc6 RET */
}
void fn_00a94fd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94fd4u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a94fd4 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a94fd7u, 5u, 0xff96e947e9ull, 0x0ull);
    c->eip = 0xa94fd7u; recomp_jump(c, 0x403923u); return;  /* 00a94fd7 JMP 0x403923 */
}
void fn_00a94fdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94fdcu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a94fdc LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a94fe2u, 5u, 0xff96e93ce9ull, 0x0ull);
    c->eip = 0xa94fe2u; recomp_jump(c, 0x403923u); return;  /* 00a94fe2 JMP 0x403923 */
}
void fn_00a94fe7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94fe7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a94fe7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a94feau, 5u, 0xff96e3a5e9ull, 0x0ull);
    c->eip = 0xa94feau; recomp_jump(c, 0x403394u); return;  /* 00a94fea JMP 0x403394 */
}
void fn_00a94fef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94fefu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a94fef LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a94ff5u, 5u, 0xff96e929e9ull, 0x0ull);
    c->eip = 0xa94ff5u; recomp_jump(c, 0x403923u); return;  /* 00a94ff5 JMP 0x403923 */
}
void fn_00a94ffa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a94ffau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a94ffa LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a94ffdu, 5u, 0xff96d62ce9ull, 0x0ull);
    c->eip = 0xa94ffdu; recomp_jump(c, 0x40262eu); return;  /* 00a94ffd JMP 0x40262e */
}
void fn_00a95002(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95002u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a95002 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a95005u, 5u, 0xff96e919e9ull, 0x0ull);
    c->eip = 0xa95005u; recomp_jump(c, 0x403923u); return;  /* 00a95005 JMP 0x403923 */
}
void fn_00a9500a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9500au, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a9500a LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a95010u, 5u, 0xff96e90ee9ull, 0x0ull);
    c->eip = 0xa95010u; recomp_jump(c, 0x403923u); return;  /* 00a95010 JMP 0x403923 */
}
void fn_00a95015(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95015u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a95015 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a95018u, 5u, 0xff96e377e9ull, 0x0ull);
    c->eip = 0xa95018u; recomp_jump(c, 0x403394u); return;  /* 00a95018 JMP 0x403394 */
}
void fn_00a9501d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9501du, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a9501d LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a95023u, 5u, 0xff96e8fbe9ull, 0x0ull);
    c->eip = 0xa95023u; recomp_jump(c, 0x403923u); return;  /* 00a95023 JMP 0x403923 */
}
void fn_00a95028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95028u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95028 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9502bu, 5u, 0xff96d5fee9ull, 0x0ull);
    c->eip = 0xa9502bu; recomp_jump(c, 0x40262eu); return;  /* 00a9502b JMP 0x40262e */
}
void fn_00a95030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95030u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a95030 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a95033u, 5u, 0xff96e8ebe9ull, 0x0ull);
    c->eip = 0xa95033u; recomp_jump(c, 0x403923u); return;  /* 00a95033 JMP 0x403923 */
}
void fn_00a95038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95038u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a95038 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9503bu, 5u, 0xff96e8e3e9ull, 0x0ull);
    c->eip = 0xa9503bu; recomp_jump(c, 0x403923u); return;  /* 00a9503b JMP 0x403923 */
}
void fn_00a95040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95040u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a95040 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a95043u, 5u, 0xff96e34ce9ull, 0x0ull);
    c->eip = 0xa95043u; recomp_jump(c, 0x403394u); return;  /* 00a95043 JMP 0x403394 */
}
void fn_00a95048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95048u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a95048 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9504bu, 5u, 0xff96e8d3e9ull, 0x0ull);
    c->eip = 0xa9504bu; recomp_jump(c, 0x403923u); return;  /* 00a9504b JMP 0x403923 */
}
void fn_00a95050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95050u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a95050 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a95053u, 5u, 0xff96e8cbe9ull, 0x0ull);
    c->eip = 0xa95053u; recomp_jump(c, 0x403923u); return;  /* 00a95053 JMP 0x403923 */
}
void fn_00a95058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95058u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a95058 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9505bu, 5u, 0xff96e8c3e9ull, 0x0ull);
    c->eip = 0xa9505bu; recomp_jump(c, 0x403923u); return;  /* 00a9505b JMP 0x403923 */
}
void fn_00a95060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95060u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a95060 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a95063u, 5u, 0xff96e32ce9ull, 0x0ull);
    c->eip = 0xa95063u; recomp_jump(c, 0x403394u); return;  /* 00a95063 JMP 0x403394 */
}
void fn_00a95068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95068u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a95068 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9506bu, 5u, 0xff96e8b3e9ull, 0x0ull);
    c->eip = 0xa9506bu; recomp_jump(c, 0x403923u); return;  /* 00a9506b JMP 0x403923 */
}
void fn_00a95070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95070u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a95070 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a95073u, 5u, 0xff96e8abe9ull, 0x0ull);
    c->eip = 0xa95073u; recomp_jump(c, 0x403923u); return;  /* 00a95073 JMP 0x403923 */
}
void fn_00a95078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95078u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a95078 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9507bu, 5u, 0xff96e8a3e9ull, 0x0ull);
    c->eip = 0xa9507bu; recomp_jump(c, 0x403923u); return;  /* 00a9507b JMP 0x403923 */
}
void fn_00a95080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95080u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a95080 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a95083u, 5u, 0xff96e30ce9ull, 0x0ull);
    c->eip = 0xa95083u; recomp_jump(c, 0x403394u); return;  /* 00a95083 JMP 0x403394 */
}
void fn_00a95088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95088u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a95088 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9508bu, 5u, 0xff96e893e9ull, 0x0ull);
    c->eip = 0xa9508bu; recomp_jump(c, 0x403923u); return;  /* 00a9508b JMP 0x403923 */
}
void fn_00a95090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95090u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a95090 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a95093u, 5u, 0xff96e88be9ull, 0x0ull);
    c->eip = 0xa95093u; recomp_jump(c, 0x403923u); return;  /* 00a95093 JMP 0x403923 */
}
void fn_00a95098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95098u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a95098 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a9509bu, 5u, 0xff96e883e9ull, 0x0ull);
    c->eip = 0xa9509bu; recomp_jump(c, 0x403923u); return;  /* 00a9509b JMP 0x403923 */
}
void fn_00a950a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a950a0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a950a0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a950a3u, 5u, 0xff96e2ece9ull, 0x0ull);
    c->eip = 0xa950a3u; recomp_jump(c, 0x403394u); return;  /* 00a950a3 JMP 0x403394 */
}
void fn_00a950a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a950a8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a950a8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a950abu, 5u, 0xff96e873e9ull, 0x0ull);
    c->eip = 0xa950abu; recomp_jump(c, 0x403923u); return;  /* 00a950ab JMP 0x403923 */
}
void fn_00a950b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a950b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a950b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a950b3u, 5u, 0xff96e86be9ull, 0x0ull);
    c->eip = 0xa950b3u; recomp_jump(c, 0x403923u); return;  /* 00a950b3 JMP 0x403923 */
}
void fn_00a950b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a950b8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a950b8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a950bbu, 5u, 0xff96e863e9ull, 0x0ull);
    c->eip = 0xa950bbu; recomp_jump(c, 0x403923u); return;  /* 00a950bb JMP 0x403923 */
}
void fn_00a950c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a950c0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a950c0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a950c3u, 5u, 0xff96e2cce9ull, 0x0ull);
    c->eip = 0xa950c3u; recomp_jump(c, 0x403394u); return;  /* 00a950c3 JMP 0x403394 */
}
void fn_00a950c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a950c8u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a950c8 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a950cbu, 5u, 0xff96e853e9ull, 0x0ull);
    c->eip = 0xa950cbu; recomp_jump(c, 0x403923u); return;  /* 00a950cb JMP 0x403923 */
}
void fn_00a950dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a950dcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a950dc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a950dfu, 5u, 0xff96d54ae9ull, 0x0ull);
    c->eip = 0xa950dfu; recomp_jump(c, 0x40262eu); return;  /* 00a950df JMP 0x40262e */
}
void fn_00a950e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a950e4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a950e4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a950e7u, 5u, 0xff96d535e9ull, 0x0ull);
    c->eip = 0xa950e7u; recomp_jump(c, 0x402621u); return;  /* 00a950e7 JMP 0x402621 */
}
void fn_00a950ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a950ecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a950ec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a950efu, 5u, 0xff96d55de9ull, 0x0ull);
    c->eip = 0xa950efu; recomp_jump(c, 0x402651u); return;  /* 00a950ef JMP 0x402651 */
}
void fn_00a950f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a950f4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a950f4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a950f7u, 5u, 0xff96e827e9ull, 0x0ull);
    c->eip = 0xa950f7u; recomp_jump(c, 0x403923u); return;  /* 00a950f7 JMP 0x403923 */
}
void fn_00a950fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a950fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a950fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a950ffu, 5u, 0xff96e290e9ull, 0x0ull);
    c->eip = 0xa950ffu; recomp_jump(c, 0x403394u); return;  /* 00a950ff JMP 0x403394 */
}
void fn_00a95110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95110u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a95110 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a95113u, 5u, 0xff96d516e9ull, 0x0ull);
    c->eip = 0xa95113u; recomp_jump(c, 0x40262eu); return;  /* 00a95113 JMP 0x40262e */
}
void fn_00a95118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95118u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a95118 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9511bu, 5u, 0xff96d501e9ull, 0x0ull);
    c->eip = 0xa9511bu; recomp_jump(c, 0x402621u); return;  /* 00a9511b JMP 0x402621 */
}
void fn_00a95120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95120u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a95120 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a95123u, 5u, 0xff96d529e9ull, 0x0ull);
    c->eip = 0xa95123u; recomp_jump(c, 0x402651u); return;  /* 00a95123 JMP 0x402651 */
}
void fn_00a95128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95128u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a95128 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a9512bu, 5u, 0xff96e7f3e9ull, 0x0ull);
    c->eip = 0xa9512bu; recomp_jump(c, 0x403923u); return;  /* 00a9512b JMP 0x403923 */
}
void fn_00a95130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95130u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a95130 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a95133u, 5u, 0xff96e25ce9ull, 0x0ull);
    c->eip = 0xa95133u; recomp_jump(c, 0x403394u); return;  /* 00a95133 JMP 0x403394 */
}
void fn_00a95138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95138u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a95138 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9513bu, 5u, 0xff96d4eee9ull, 0x0ull);
    c->eip = 0xa9513bu; recomp_jump(c, 0x40262eu); return;  /* 00a9513b JMP 0x40262e */
}
void fn_00a95140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95140u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a95140 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a95143u, 5u, 0xff96e24ce9ull, 0x0ull);
    c->eip = 0xa95143u; recomp_jump(c, 0x403394u); return;  /* 00a95143 JMP 0x403394 */
}
void fn_00a95148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95148u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a95148 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a9514bu, 5u, 0xff96e7d3e9ull, 0x0ull);
    c->eip = 0xa9514bu; recomp_jump(c, 0x403923u); return;  /* 00a9514b JMP 0x403923 */
}
void fn_00a95150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95150u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a95150 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a95153u, 5u, 0xff96e23ce9ull, 0x0ull);
    c->eip = 0xa95153u; recomp_jump(c, 0x403394u); return;  /* 00a95153 JMP 0x403394 */
}
void fn_00a95158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95158u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a95158 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a9515bu, 5u, 0xff96e7c3e9ull, 0x0ull);
    c->eip = 0xa9515bu; recomp_jump(c, 0x403923u); return;  /* 00a9515b JMP 0x403923 */
}
void fn_00a95160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95160u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a95160 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a95163u, 5u, 0xff971177e9ull, 0x0ull);
    c->eip = 0xa95163u; recomp_jump(c, 0x4062dfu); return;  /* 00a95163 JMP 0x4062df */
}
void fn_00a95168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95168u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a95168 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9516bu, 5u, 0xff97116fe9ull, 0x0ull);
    c->eip = 0xa9516bu; recomp_jump(c, 0x4062dfu); return;  /* 00a9516b JMP 0x4062df */
}
void fn_00a95170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95170u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a95170 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a95173u, 5u, 0xffb46f75e9ull, 0x0ull);
    c->eip = 0xa95173u; recomp_jump(c, 0x5dc0edu); return;  /* 00a95173 JMP 0x5dc0ed */
}
void fn_00a95184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95184u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a95184 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a9518au, 5u, 0xff96e794e9ull, 0x0ull);
    c->eip = 0xa9518au; recomp_jump(c, 0x403923u); return;  /* 00a9518a JMP 0x403923 */
}
void fn_00a9518f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9518fu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a9518f LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a95195u, 5u, 0xff96e789e9ull, 0x0ull);
    c->eip = 0xa95195u; recomp_jump(c, 0x403923u); return;  /* 00a95195 JMP 0x403923 */
}
void fn_00a9519a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9519au, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a9519a MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a9519du, 5u, 0xff96e1f2e9ull, 0x0ull);
    c->eip = 0xa9519du; recomp_jump(c, 0x403394u); return;  /* 00a9519d JMP 0x403394 */
}
void fn_00a951a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a951a2u, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00a951a2 LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00a951a8u, 5u, 0xff96e776e9ull, 0x0ull);
    c->eip = 0xa951a8u; recomp_jump(c, 0x403923u); return;  /* 00a951a8 JMP 0x403923 */
}
void fn_00a951ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a951adu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a951ad LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a951b0u, 5u, 0xff96d479e9ull, 0x0ull);
    c->eip = 0xa951b0u; recomp_jump(c, 0x40262eu); return;  /* 00a951b0 JMP 0x40262e */
}
void fn_00a951b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a951b5u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a951b5 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a951b8u, 5u, 0xff96e766e9ull, 0x0ull);
    c->eip = 0xa951b8u; recomp_jump(c, 0x403923u); return;  /* 00a951b8 JMP 0x403923 */
}
void fn_00a951bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a951bdu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a951bd LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a951c0u, 5u, 0xff96d45ce9ull, 0x0ull);
    c->eip = 0xa951c0u; recomp_jump(c, 0x402621u); return;  /* 00a951c0 JMP 0x402621 */
}
void fn_00a951c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a951c5u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a951c5 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a951c8u, 5u, 0xff96d484e9ull, 0x0ull);
    c->eip = 0xa951c8u; recomp_jump(c, 0x402651u); return;  /* 00a951c8 JMP 0x402651 */
}
void fn_00a951cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a951cdu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a951cd LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a951d0u, 5u, 0xff96e1bfe9ull, 0x0ull);
    c->eip = 0xa951d0u; recomp_jump(c, 0x403394u); return;  /* 00a951d0 JMP 0x403394 */
}
void fn_00a951d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a951d5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a951d5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a951d8u, 5u, 0xff96e1b7e9ull, 0x0ull);
    c->eip = 0xa951d8u; recomp_jump(c, 0x403394u); return;  /* 00a951d8 JMP 0x403394 */
}
void fn_00a951dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a951ddu, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00a951dd LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00a951e3u, 5u, 0xff96e73be9ull, 0x0ull);
    c->eip = 0xa951e3u; recomp_jump(c, 0x403923u); return;  /* 00a951e3 JMP 0x403923 */
}
void fn_00a951e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a951e8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a951e8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a951ebu, 5u, 0xff96d43ee9ull, 0x0ull);
    c->eip = 0xa951ebu; recomp_jump(c, 0x40262eu); return;  /* 00a951eb JMP 0x40262e */
}
void fn_00a951f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a951f0u, 6u, 0xfffffabc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffabcu);  /* 00a951f0 LEA ECX,dword ptr [EBP + -0x544] */
    s3_instruction(c, 0x00a951f6u, 5u, 0xffb44019e9ull, 0x0ull);
    c->eip = 0xa951f6u; recomp_jump(c, 0x5d9214u); return;  /* 00a951f6 JMP 0x5d9214 */
}
void fn_00a951fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a951fbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a951fb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a951feu, 5u, 0xff96e191e9ull, 0x0ull);
    c->eip = 0xa951feu; recomp_jump(c, 0x403394u); return;  /* 00a951fe JMP 0x403394 */
}
void fn_00a95203(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95203u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00a95203 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00a95209u, 5u, 0xff96e715e9ull, 0x0ull);
    c->eip = 0xa95209u; recomp_jump(c, 0x403923u); return;  /* 00a95209 JMP 0x403923 */
}
void fn_00a9520e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9520eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a9520e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a95211u, 5u, 0xff96e17ee9ull, 0x0ull);
    c->eip = 0xa95211u; recomp_jump(c, 0x403394u); return;  /* 00a95211 JMP 0x403394 */
}
void fn_00a95216(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95216u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a95216 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a9521cu, 5u, 0xff96e702e9ull, 0x0ull);
    c->eip = 0xa9521cu; recomp_jump(c, 0x403923u); return;  /* 00a9521c JMP 0x403923 */
}
void fn_00a95221(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95221u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a95221 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a95224u, 5u, 0xff96e16be9ull, 0x0ull);
    c->eip = 0xa95224u; recomp_jump(c, 0x403394u); return;  /* 00a95224 JMP 0x403394 */
}
void fn_00a95229(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95229u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a95229 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a9522fu, 5u, 0xff96e6efe9ull, 0x0ull);
    c->eip = 0xa9522fu; recomp_jump(c, 0x403923u); return;  /* 00a9522f JMP 0x403923 */
}
void fn_00a95234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95234u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a95234 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a95237u, 5u, 0xff96d3f2e9ull, 0x0ull);
    c->eip = 0xa95237u; recomp_jump(c, 0x40262eu); return;  /* 00a95237 JMP 0x40262e */
}
void fn_00a9523c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9523cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9523c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9523fu, 5u, 0xff96d3dde9ull, 0x0ull);
    c->eip = 0xa9523fu; recomp_jump(c, 0x402621u); return;  /* 00a9523f JMP 0x402621 */
}
void fn_00a95244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95244u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a95244 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a95247u, 5u, 0xff96d405e9ull, 0x0ull);
    c->eip = 0xa95247u; recomp_jump(c, 0x402651u); return;  /* 00a95247 JMP 0x402651 */
}
void fn_00a9524c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9524cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9524c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9524fu, 5u, 0xff96e140e9ull, 0x0ull);
    c->eip = 0xa9524fu; recomp_jump(c, 0x403394u); return;  /* 00a9524f JMP 0x403394 */
}
void fn_00a95254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95254u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a95254 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a95257u, 5u, 0xff96e138e9ull, 0x0ull);
    c->eip = 0xa95257u; recomp_jump(c, 0x403394u); return;  /* 00a95257 JMP 0x403394 */
}
void fn_00a9525c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9525cu, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00a9525c LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00a95262u, 5u, 0xff96e6bce9ull, 0x0ull);
    c->eip = 0xa95262u; recomp_jump(c, 0x403923u); return;  /* 00a95262 JMP 0x403923 */
}
void fn_00a95267(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95267u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95267 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9526au, 5u, 0xff96d3bfe9ull, 0x0ull);
    c->eip = 0xa9526au; recomp_jump(c, 0x40262eu); return;  /* 00a9526a JMP 0x40262e */
}
void fn_00a9526f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9526fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9526f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a95272u, 5u, 0xff96d3aae9ull, 0x0ull);
    c->eip = 0xa95272u; recomp_jump(c, 0x402621u); return;  /* 00a95272 JMP 0x402621 */
}
void fn_00a95277(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95277u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a95277 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9527au, 5u, 0xff96d3d2e9ull, 0x0ull);
    c->eip = 0xa9527au; recomp_jump(c, 0x402651u); return;  /* 00a9527a JMP 0x402651 */
}
void fn_00a9527f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9527fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9527f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a95282u, 5u, 0xff96e10de9ull, 0x0ull);
    c->eip = 0xa95282u; recomp_jump(c, 0x403394u); return;  /* 00a95282 JMP 0x403394 */
}
void fn_00a95287(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95287u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a95287 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9528au, 5u, 0xff96e105e9ull, 0x0ull);
    c->eip = 0xa9528au; recomp_jump(c, 0x403394u); return;  /* 00a9528a JMP 0x403394 */
}
void fn_00a9528f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9528fu, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00a9528f LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00a95295u, 5u, 0xff96e689e9ull, 0x0ull);
    c->eip = 0xa95295u; recomp_jump(c, 0x403923u); return;  /* 00a95295 JMP 0x403923 */
}
void fn_00a9529a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9529au, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a9529a MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a9529du, 5u, 0xff96e0f2e9ull, 0x0ull);
    c->eip = 0xa9529du; recomp_jump(c, 0x403394u); return;  /* 00a9529d JMP 0x403394 */
}
void fn_00a952a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a952a2u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00a952a2 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00a952a8u, 5u, 0xff96e676e9ull, 0x0ull);
    c->eip = 0xa952a8u; recomp_jump(c, 0x403923u); return;  /* 00a952a8 JMP 0x403923 */
}
void fn_00a952b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a952b8u, 5u, 0x444f8f68ull, 0x0ull);
    {   /* 00a952b8 PUSH 0x444f8f */
        uint32_t v_ = 0x444f8fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a952bdu, 2u, 0x346aull, 0x0ull);
    {   /* 00a952bd PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a952bfu, 2u, 0x146aull, 0x0ull);
    {   /* 00a952bf PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a952c1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a952c1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a952c4u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a952c4 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a952c7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a952c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a952c8u, 5u, 0xfffcbdcbe8ull, 0x0ull);
    {   /* 00a952c8 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa952cdu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a952cdu);
    s3_instruction(c, 0x00a952cdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a952cd RET */
}
void fn_00a952d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a952d8u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a952d8 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a952dbu, 5u, 0xff96d34ee9ull, 0x0ull);
    c->eip = 0xa952dbu; recomp_jump(c, 0x40262eu); return;  /* 00a952db JMP 0x40262e */
}
void fn_00a952e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a952e0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a952e0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a952e3u, 5u, 0xff96d376e9ull, 0x0ull);
    c->eip = 0xa952e3u; recomp_jump(c, 0x40265eu); return;  /* 00a952e3 JMP 0x40265e */
}
void fn_00a952e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a952e8u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a952e8 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a952ebu, 5u, 0xff96e0a4e9ull, 0x0ull);
    c->eip = 0xa952ebu; recomp_jump(c, 0x403394u); return;  /* 00a952eb JMP 0x403394 */
}
void fn_00a952f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a952f0u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a952f0 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a952f6u, 5u, 0xff96e628e9ull, 0x0ull);
    c->eip = 0xa952f6u; recomp_jump(c, 0x403923u); return;  /* 00a952f6 JMP 0x403923 */
}
void fn_00a952fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a952fbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a952fb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a952feu, 5u, 0xffb466b1e9ull, 0x0ull);
    c->eip = 0xa952feu; recomp_jump(c, 0x5db9b4u); return;  /* 00a952fe JMP 0x5db9b4 */
}
void fn_00a95303(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95303u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a95303 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a95306u, 5u, 0xff96d316e9ull, 0x0ull);
    c->eip = 0xa95306u; recomp_jump(c, 0x402621u); return;  /* 00a95306 JMP 0x402621 */
}
void fn_00a9530b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9530bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9530b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a9530eu, 5u, 0xff96d33ee9ull, 0x0ull);
    c->eip = 0xa9530eu; recomp_jump(c, 0x402651u); return;  /* 00a9530e JMP 0x402651 */
}
void fn_00a95313(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95313u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a95313 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a95316u, 5u, 0xff96e608e9ull, 0x0ull);
    c->eip = 0xa95316u; recomp_jump(c, 0x403923u); return;  /* 00a95316 JMP 0x403923 */
}
void fn_00a9531b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9531bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9531b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9531eu, 5u, 0xff96d33be9ull, 0x0ull);
    c->eip = 0xa9531eu; recomp_jump(c, 0x40265eu); return;  /* 00a9531e JMP 0x40265e */
}
void fn_00a95323(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95323u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a95323 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a95329u, 5u, 0xff96e5f5e9ull, 0x0ull);
    c->eip = 0xa95329u; recomp_jump(c, 0x403923u); return;  /* 00a95329 JMP 0x403923 */
}
void fn_00a9532e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9532eu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a9532e LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a95334u, 5u, 0xff96e5eae9ull, 0x0ull);
    c->eip = 0xa95334u; recomp_jump(c, 0x403923u); return;  /* 00a95334 JMP 0x403923 */
}
void fn_00a95339(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95339u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a95339 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9533cu, 5u, 0xff96d31de9ull, 0x0ull);
    c->eip = 0xa9533cu; recomp_jump(c, 0x40265eu); return;  /* 00a9533c JMP 0x40265e */
}
void fn_00a95341(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95341u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a95341 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a95344u, 5u, 0xff96e04be9ull, 0x0ull);
    c->eip = 0xa95344u; recomp_jump(c, 0x403394u); return;  /* 00a95344 JMP 0x403394 */
}
void fn_00a95349(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95349u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a95349 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a9534fu, 5u, 0xff96e5cfe9ull, 0x0ull);
    c->eip = 0xa9534fu; recomp_jump(c, 0x403923u); return;  /* 00a9534f JMP 0x403923 */
}
void fn_00a95354(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95354u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a95354 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a95357u, 5u, 0xff96d2d2e9ull, 0x0ull);
    c->eip = 0xa95357u; recomp_jump(c, 0x40262eu); return;  /* 00a95357 JMP 0x40262e */
}
void fn_00a9535c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9535cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a9535c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a9535fu, 5u, 0xff96d2bde9ull, 0x0ull);
    c->eip = 0xa9535fu; recomp_jump(c, 0x402621u); return;  /* 00a9535f JMP 0x402621 */
}
void fn_00a95364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95364u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a95364 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a95367u, 5u, 0xff96d2e5e9ull, 0x0ull);
    c->eip = 0xa95367u; recomp_jump(c, 0x402651u); return;  /* 00a95367 JMP 0x402651 */
}
void fn_00a953e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a953e8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a953e8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a953ebu, 5u, 0xff96d231e9ull, 0x0ull);
    c->eip = 0xa953ebu; recomp_jump(c, 0x402621u); return;  /* 00a953eb JMP 0x402621 */
}
void fn_00a953f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a953f0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a953f0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a953f3u, 5u, 0xff96d259e9ull, 0x0ull);
    c->eip = 0xa953f3u; recomp_jump(c, 0x402651u); return;  /* 00a953f3 JMP 0x402651 */
}
void fn_00a953f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a953f8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a953f8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a953fbu, 5u, 0xff96e523e9ull, 0x0ull);
    c->eip = 0xa953fbu; recomp_jump(c, 0x403923u); return;  /* 00a953fb JMP 0x403923 */
}
void fn_00a95400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95400u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a95400 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a95403u, 5u, 0xff96df8ce9ull, 0x0ull);
    c->eip = 0xa95403u; recomp_jump(c, 0x403394u); return;  /* 00a95403 JMP 0x403394 */
}
void fn_00a95408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95408u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00a95408 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9540bu, 5u, 0xff96df84e9ull, 0x0ull);
    c->eip = 0xa9540bu; recomp_jump(c, 0x403394u); return;  /* 00a9540b JMP 0x403394 */
}
void fn_00a95410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95410u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a95410 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a95416u, 5u, 0xff96e508e9ull, 0x0ull);
    c->eip = 0xa95416u; recomp_jump(c, 0x403923u); return;  /* 00a95416 JMP 0x403923 */
}
void fn_00a9541b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9541bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9541b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9541eu, 5u, 0xff96d20be9ull, 0x0ull);
    c->eip = 0xa9541eu; recomp_jump(c, 0x40262eu); return;  /* 00a9541e JMP 0x40262e */
}
void fn_00a95430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95430u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a95430 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a95436u, 5u, 0xff96d1f3e9ull, 0x0ull);
    c->eip = 0xa95436u; recomp_jump(c, 0x40262eu); return;  /* 00a95436 JMP 0x40262e */
}
void fn_00a9543b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9543bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a9543b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a9543eu, 5u, 0xff96d21be9ull, 0x0ull);
    c->eip = 0xa9543eu; recomp_jump(c, 0x40265eu); return;  /* 00a9543e JMP 0x40265e */
}
void fn_00a95443(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95443u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a95443 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a95446u, 5u, 0xff96d213e9ull, 0x0ull);
    c->eip = 0xa95446u; recomp_jump(c, 0x40265eu); return;  /* 00a95446 JMP 0x40265e */
}
void fn_00a9544b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9544bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9544b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9544eu, 5u, 0xff96df41e9ull, 0x0ull);
    c->eip = 0xa9544eu; recomp_jump(c, 0x403394u); return;  /* 00a9544e JMP 0x403394 */
}
void fn_00a95453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95453u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00a95453 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00a95459u, 5u, 0xff96e4c5e9ull, 0x0ull);
    c->eip = 0xa95459u; recomp_jump(c, 0x403923u); return;  /* 00a95459 JMP 0x403923 */
}
void fn_00a9545e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9545eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9545e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a95461u, 5u, 0xffb4654ee9ull, 0x0ull);
    c->eip = 0xa95461u; recomp_jump(c, 0x5db9b4u); return;  /* 00a95461 JMP 0x5db9b4 */
}
void fn_00a95466(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95466u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a95466 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a95469u, 5u, 0xff96d1b3e9ull, 0x0ull);
    c->eip = 0xa95469u; recomp_jump(c, 0x402621u); return;  /* 00a95469 JMP 0x402621 */
}
void fn_00a9546e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9546eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a9546e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a95471u, 5u, 0xff96d1dbe9ull, 0x0ull);
    c->eip = 0xa95471u; recomp_jump(c, 0x402651u); return;  /* 00a95471 JMP 0x402651 */
}
void fn_00a95476(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95476u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a95476 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a95479u, 5u, 0xff96e4a5e9ull, 0x0ull);
    c->eip = 0xa95479u; recomp_jump(c, 0x403923u); return;  /* 00a95479 JMP 0x403923 */
}
void fn_00a9547e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9547eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9547e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a95481u, 5u, 0xff96df0ee9ull, 0x0ull);
    c->eip = 0xa95481u; recomp_jump(c, 0x403394u); return;  /* 00a95481 JMP 0x403394 */
}
void fn_00a95486(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95486u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a95486 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a95489u, 5u, 0xff96df06e9ull, 0x0ull);
    c->eip = 0xa95489u; recomp_jump(c, 0x403394u); return;  /* 00a95489 JMP 0x403394 */
}
void fn_00a9548e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9548eu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a9548e LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a95494u, 5u, 0xff96e48ae9ull, 0x0ull);
    c->eip = 0xa95494u; recomp_jump(c, 0x403923u); return;  /* 00a95494 JMP 0x403923 */
}
void fn_00a95499(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95499u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a95499 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a9549cu, 5u, 0xffb46c62e9ull, 0x0ull);
    c->eip = 0xa9549cu; recomp_jump(c, 0x5dc103u); return;  /* 00a9549c JMP 0x5dc103 */
}
void fn_00a954a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a954a1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a954a1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a954a4u, 5u, 0xff96d1b5e9ull, 0x0ull);
    c->eip = 0xa954a4u; recomp_jump(c, 0x40265eu); return;  /* 00a954a4 JMP 0x40265e */
}
void fn_00a954a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a954a9u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a954a9 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a954afu, 5u, 0xff96e46fe9ull, 0x0ull);
    c->eip = 0xa954afu; recomp_jump(c, 0x403923u); return;  /* 00a954af JMP 0x403923 */
}
void fn_00a954b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a954b4u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a954b4 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a954bau, 5u, 0xff96e464e9ull, 0x0ull);
    c->eip = 0xa954bau; recomp_jump(c, 0x403923u); return;  /* 00a954ba JMP 0x403923 */
}
void fn_00a954bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a954bfu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a954bf MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a954c2u, 5u, 0xff96decde9ull, 0x0ull);
    c->eip = 0xa954c2u; recomp_jump(c, 0x403394u); return;  /* 00a954c2 JMP 0x403394 */
}
void fn_00a954c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a954c7u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00a954c7 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00a954cdu, 5u, 0xff96e451e9ull, 0x0ull);
    c->eip = 0xa954cdu; recomp_jump(c, 0x403923u); return;  /* 00a954cd JMP 0x403923 */
}
void fn_00a954d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a954d2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a954d2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a954d5u, 5u, 0xff96d154e9ull, 0x0ull);
    c->eip = 0xa954d5u; recomp_jump(c, 0x40262eu); return;  /* 00a954d5 JMP 0x40262e */
}
void fn_00a954da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a954dau, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a954da LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a954ddu, 5u, 0xff96d13fe9ull, 0x0ull);
    c->eip = 0xa954ddu; recomp_jump(c, 0x402621u); return;  /* 00a954dd JMP 0x402621 */
}
void fn_00a954e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a954e2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a954e2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a954e5u, 5u, 0xff96d167e9ull, 0x0ull);
    c->eip = 0xa954e5u; recomp_jump(c, 0x402651u); return;  /* 00a954e5 JMP 0x402651 */
}
void fn_00a954ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a954eau, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a954ea LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a954f0u, 5u, 0xff96e42ee9ull, 0x0ull);
    c->eip = 0xa954f0u; recomp_jump(c, 0x403923u); return;  /* 00a954f0 JMP 0x403923 */
}
void fn_00a954f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a954f5u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a954f5 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a954f8u, 5u, 0xff96de97e9ull, 0x0ull);
    c->eip = 0xa954f8u; recomp_jump(c, 0x403394u); return;  /* 00a954f8 JMP 0x403394 */
}
void fn_00a954fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a954fdu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a954fd MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a95500u, 5u, 0xff96de8fe9ull, 0x0ull);
    c->eip = 0xa95500u; recomp_jump(c, 0x403394u); return;  /* 00a95500 JMP 0x403394 */
}
void fn_00a95505(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95505u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00a95505 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00a9550bu, 5u, 0xff96e413e9ull, 0x0ull);
    c->eip = 0xa9550bu; recomp_jump(c, 0x403923u); return;  /* 00a9550b JMP 0x403923 */
}
void fn_00a95510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95510u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a95510 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a95513u, 5u, 0xff96d116e9ull, 0x0ull);
    c->eip = 0xa95513u; recomp_jump(c, 0x40262eu); return;  /* 00a95513 JMP 0x40262e */
}
void fn_00a95524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95524u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a95524 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a95527u, 5u, 0xff96d102e9ull, 0x0ull);
    c->eip = 0xa95527u; recomp_jump(c, 0x40262eu); return;  /* 00a95527 JMP 0x40262e */
}
void fn_00a9552c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9552cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9552c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a9552fu, 5u, 0xff970dabe9ull, 0x0ull);
    c->eip = 0xa9552fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9552f JMP 0x4062df */
}
void fn_00a95534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95534u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a95534 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a95537u, 5u, 0xff970da3e9ull, 0x0ull);
    c->eip = 0xa95537u; recomp_jump(c, 0x4062dfu); return;  /* 00a95537 JMP 0x4062df */
}
void fn_00a9553c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9553cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a9553c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a9553fu, 5u, 0xff96e3dfe9ull, 0x0ull);
    c->eip = 0xa9553fu; recomp_jump(c, 0x403923u); return;  /* 00a9553f JMP 0x403923 */
}
void fn_00a95544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95544u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a95544 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a95547u, 5u, 0xff96e3d7e9ull, 0x0ull);
    c->eip = 0xa95547u; recomp_jump(c, 0x403923u); return;  /* 00a95547 JMP 0x403923 */
}
void fn_00a9554c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9554cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9554c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9554fu, 5u, 0xff96de40e9ull, 0x0ull);
    c->eip = 0xa9554fu; recomp_jump(c, 0x403394u); return;  /* 00a9554f JMP 0x403394 */
}
void fn_00a95554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95554u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a95554 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a95557u, 5u, 0xff96e3c7e9ull, 0x0ull);
    c->eip = 0xa95557u; recomp_jump(c, 0x403923u); return;  /* 00a95557 JMP 0x403923 */
}
void fn_00a9555c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9555cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a9555c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9555fu, 5u, 0xff96d0cae9ull, 0x0ull);
    c->eip = 0xa9555fu; recomp_jump(c, 0x40262eu); return;  /* 00a9555f JMP 0x40262e */
}
void fn_00a95564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95564u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a95564 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a95567u, 5u, 0xff96d0b5e9ull, 0x0ull);
    c->eip = 0xa95567u; recomp_jump(c, 0x402621u); return;  /* 00a95567 JMP 0x402621 */
}
void fn_00a9556c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9556cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9556c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9556fu, 5u, 0xff96d0dde9ull, 0x0ull);
    c->eip = 0xa9556fu; recomp_jump(c, 0x402651u); return;  /* 00a9556f JMP 0x402651 */
}
void fn_00a95574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95574u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a95574 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a95577u, 5u, 0xff96e3a7e9ull, 0x0ull);
    c->eip = 0xa95577u; recomp_jump(c, 0x403923u); return;  /* 00a95577 JMP 0x403923 */
}
void fn_00a9557c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9557cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a9557c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a9557fu, 5u, 0xff96de10e9ull, 0x0ull);
    c->eip = 0xa9557fu; recomp_jump(c, 0x403394u); return;  /* 00a9557f JMP 0x403394 */
}
void fn_00a95584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95584u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00a95584 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a95587u, 5u, 0xff96de08e9ull, 0x0ull);
    c->eip = 0xa95587u; recomp_jump(c, 0x403394u); return;  /* 00a95587 JMP 0x403394 */
}
void fn_00a9558c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9558cu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a9558c LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a95592u, 5u, 0xff96e38ce9ull, 0x0ull);
    c->eip = 0xa95592u; recomp_jump(c, 0x403923u); return;  /* 00a95592 JMP 0x403923 */
}
void fn_00a95597(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95597u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95597 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9559au, 5u, 0xff96d08fe9ull, 0x0ull);
    c->eip = 0xa9559au; recomp_jump(c, 0x40262eu); return;  /* 00a9559a JMP 0x40262e */
}
void fn_00a955ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a955acu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a955ac LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a955afu, 5u, 0xff96d07ae9ull, 0x0ull);
    c->eip = 0xa955afu; recomp_jump(c, 0x40262eu); return;  /* 00a955af JMP 0x40262e */
}
void fn_00a955b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a955b4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a955b4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a955b7u, 5u, 0xffb46754e9ull, 0x0ull);
    c->eip = 0xa955b7u; recomp_jump(c, 0x5dbd10u); return;  /* 00a955b7 JMP 0x5dbd10 */
}
void fn_00a955bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a955bcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a955bc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a955bfu, 5u, 0xff96ddd0e9ull, 0x0ull);
    c->eip = 0xa955bfu; recomp_jump(c, 0x403394u); return;  /* 00a955bf JMP 0x403394 */
}
void fn_00a955c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a955c4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a955c4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a955c7u, 5u, 0xff96e357e9ull, 0x0ull);
    c->eip = 0xa955c7u; recomp_jump(c, 0x403923u); return;  /* 00a955c7 JMP 0x403923 */
}
void fn_00a955cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a955ccu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a955cc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a955cfu, 5u, 0xff96ddc0e9ull, 0x0ull);
    c->eip = 0xa955cfu; recomp_jump(c, 0x403394u); return;  /* 00a955cf JMP 0x403394 */
}
void fn_00a955d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a955d4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a955d4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a955d7u, 5u, 0xff96e347e9ull, 0x0ull);
    c->eip = 0xa955d7u; recomp_jump(c, 0x403923u); return;  /* 00a955d7 JMP 0x403923 */
}
void fn_00a955dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a955dcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a955dc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a955dfu, 5u, 0xff96ddb0e9ull, 0x0ull);
    c->eip = 0xa955dfu; recomp_jump(c, 0x403394u); return;  /* 00a955df JMP 0x403394 */
}
void fn_00a955e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a955e4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a955e4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a955e7u, 5u, 0xff96e337e9ull, 0x0ull);
    c->eip = 0xa955e7u; recomp_jump(c, 0x403923u); return;  /* 00a955e7 JMP 0x403923 */
}
void fn_00a955ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a955ecu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a955ec MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a955efu, 5u, 0xff96dda0e9ull, 0x0ull);
    c->eip = 0xa955efu; recomp_jump(c, 0x403394u); return;  /* 00a955ef JMP 0x403394 */
}
void fn_00a955f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a955f4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a955f4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a955f7u, 5u, 0xff96e327e9ull, 0x0ull);
    c->eip = 0xa955f7u; recomp_jump(c, 0x403923u); return;  /* 00a955f7 JMP 0x403923 */
}
void fn_00a95608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95608u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a95608 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9560bu, 5u, 0xff96d01ee9ull, 0x0ull);
    c->eip = 0xa9560bu; recomp_jump(c, 0x40262eu); return;  /* 00a9560b JMP 0x40262e */
}
void fn_00a95610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95610u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a95610 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a95613u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a95613 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a95616u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a95616 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a95618u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a95626; }  /* 00a95618 JE 0xa95626 */
    s3_instruction(c, 0x00a9561eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a9561e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a95621u, 5u, 0xff96d008e9ull, 0x0ull);
    c->eip = 0xa95621u; recomp_jump(c, 0x40262eu); return;  /* 00a95621 JMP 0x40262e */
L_00a95626: ;
    s3_instruction(c, 0x00a95626u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a95626 RET */
}
void fn_00a95627(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95627u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a95627 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9562au, 5u, 0xff96dd65e9ull, 0x0ull);
    c->eip = 0xa9562au; recomp_jump(c, 0x403394u); return;  /* 00a9562a JMP 0x403394 */
}
void fn_00a9562f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9562fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9562f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a95632u, 5u, 0xff96e2ece9ull, 0x0ull);
    c->eip = 0xa95632u; recomp_jump(c, 0x403923u); return;  /* 00a95632 JMP 0x403923 */
}
void fn_00a95637(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95637u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a95637 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a9563au, 5u, 0xff96cfefe9ull, 0x0ull);
    c->eip = 0xa9563au; recomp_jump(c, 0x40262eu); return;  /* 00a9563a JMP 0x40262e */
}
void fn_00a9564c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9564cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9564c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9564fu, 5u, 0xff97ef15e9ull, 0x0ull);
    c->eip = 0xa9564fu; recomp_jump(c, 0x414569u); return;  /* 00a9564f JMP 0x414569 */
}
void fn_00a95654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95654u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a95654 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a95657u, 5u, 0xffb46343e9ull, 0x0ull);
    c->eip = 0xa95657u; recomp_jump(c, 0x5db99fu); return;  /* 00a95657 JMP 0x5db99f */
}
void fn_00a9565c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9565cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a9565c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a9565fu, 5u, 0xff96e2bfe9ull, 0x0ull);
    c->eip = 0xa9565fu; recomp_jump(c, 0x403923u); return;  /* 00a9565f JMP 0x403923 */
}
void fn_00a95670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a95670u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a95670 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a95673u, 5u, 0xff970c67e9ull, 0x0ull);
    c->eip = 0xa95673u; recomp_jump(c, 0x4062dfu); return;  /* 00a95673 JMP 0x4062df */
}
