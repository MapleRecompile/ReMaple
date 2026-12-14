#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ae713c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae713cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae713c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae713fu, 5u, 0xff91b4eae9ull, 0x0ull);
    c->eip = 0xae713fu; recomp_jump(c, 0x40262eu); return;  /* 00ae713f JMP 0x40262e */
}
void fn_00ae7144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7144u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7144 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7147u, 5u, 0xff91b4e2e9ull, 0x0ull);
    c->eip = 0xae7147u; recomp_jump(c, 0x40262eu); return;  /* 00ae7147 JMP 0x40262e */
}
void fn_00ae714c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae714cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae714c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae714fu, 5u, 0xff91b50ae9ull, 0x0ull);
    c->eip = 0xae714fu; recomp_jump(c, 0x40265eu); return;  /* 00ae714f JMP 0x40265e */
}
void fn_00ae7154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7154u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae7154 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae7157u, 5u, 0xff91b502e9ull, 0x0ull);
    c->eip = 0xae7157u; recomp_jump(c, 0x40265eu); return;  /* 00ae7157 JMP 0x40265e */
}
void fn_00ae715c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae715cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae715c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae715fu, 5u, 0xff91c7bfe9ull, 0x0ull);
    c->eip = 0xae715fu; recomp_jump(c, 0x403923u); return;  /* 00ae715f JMP 0x403923 */
}
void fn_00ae7164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7164u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae7164 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae7167u, 5u, 0xff91c7b7e9ull, 0x0ull);
    c->eip = 0xae7167u; recomp_jump(c, 0x403923u); return;  /* 00ae7167 JMP 0x403923 */
}
void fn_00ae716c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae716cu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ae716c MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae716fu, 5u, 0xff91c220e9ull, 0x0ull);
    c->eip = 0xae716fu; recomp_jump(c, 0x403394u); return;  /* 00ae716f JMP 0x403394 */
}
void fn_00ae7174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7174u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae7174 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae7177u, 5u, 0xff91c7a7e9ull, 0x0ull);
    c->eip = 0xae7177u; recomp_jump(c, 0x403923u); return;  /* 00ae7177 JMP 0x403923 */
}
void fn_00ae717c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae717cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae717c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae717fu, 5u, 0xff91b4dae9ull, 0x0ull);
    c->eip = 0xae717fu; recomp_jump(c, 0x40265eu); return;  /* 00ae717f JMP 0x40265e */
}
void fn_00ae7184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7184u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae7184 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae7187u, 5u, 0xff91c797e9ull, 0x0ull);
    c->eip = 0xae7187u; recomp_jump(c, 0x403923u); return;  /* 00ae7187 JMP 0x403923 */
}
void fn_00ae718c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae718cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae718c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae718fu, 5u, 0xff91c78fe9ull, 0x0ull);
    c->eip = 0xae718fu; recomp_jump(c, 0x403923u); return;  /* 00ae718f JMP 0x403923 */
}
void fn_00ae7194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7194u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ae7194 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae7197u, 5u, 0xff91c1f8e9ull, 0x0ull);
    c->eip = 0xae7197u; recomp_jump(c, 0x403394u); return;  /* 00ae7197 JMP 0x403394 */
}
void fn_00ae719c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae719cu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae719c LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae719fu, 5u, 0xff91c77fe9ull, 0x0ull);
    c->eip = 0xae719fu; recomp_jump(c, 0x403923u); return;  /* 00ae719f JMP 0x403923 */
}
void fn_00ae71a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae71a4u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae71a4 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae71a7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae71a7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae71aau, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae71aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae71acu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae71ba; }  /* 00ae71ac JE 0xae71ba */
    s3_instruction(c, 0x00ae71b2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae71b2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae71b5u, 5u, 0xff91b474e9ull, 0x0ull);
    c->eip = 0xae71b5u; recomp_jump(c, 0x40262eu); return;  /* 00ae71b5 JMP 0x40262e */
L_00ae71ba: ;
    s3_instruction(c, 0x00ae71bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae71ba RET */
}
void fn_00ae71bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae71bbu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae71bb LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae71beu, 5u, 0xff91c760e9ull, 0x0ull);
    c->eip = 0xae71beu; recomp_jump(c, 0x403923u); return;  /* 00ae71be JMP 0x403923 */
}
void fn_00ae71c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae71c3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae71c3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae71c6u, 5u, 0xff91c758e9ull, 0x0ull);
    c->eip = 0xae71c6u; recomp_jump(c, 0x403923u); return;  /* 00ae71c6 JMP 0x403923 */
}
void fn_00ae71cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae71cbu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ae71cb MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae71ceu, 5u, 0xff91c1c1e9ull, 0x0ull);
    c->eip = 0xae71ceu; recomp_jump(c, 0x403394u); return;  /* 00ae71ce JMP 0x403394 */
}
void fn_00ae71d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae71d3u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae71d3 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae71d6u, 5u, 0xff91c748e9ull, 0x0ull);
    c->eip = 0xae71d6u; recomp_jump(c, 0x403923u); return;  /* 00ae71d6 JMP 0x403923 */
}
void fn_00ae71db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae71dbu, 5u, 0xbcb3c8b8ull, 0x0ull);
    c->r[0] = 0xbcb3c8u;  /* 00ae71db MOV EAX,0xbcb3c8 */
    s3_instruction(c, 0x00ae71e0u, 5u, 0xfff79651e9ull, 0x0ull);
    c->eip = 0xae71e0u; recomp_jump(c, 0xa60836u); return;  /* 00ae71e0 JMP 0xa60836 */
}
