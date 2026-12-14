#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a881b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a881b2u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00a881b2 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00a881b8u, 5u, 0xff97b766e9ull, 0x0ull);
    c->eip = 0xa881b8u; recomp_jump(c, 0x403923u); return;  /* 00a881b8 JMP 0x403923 */
}
void fn_00a881bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a881bdu, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00a881bd LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00a881c3u, 5u, 0xff97b75be9ull, 0x0ull);
    c->eip = 0xa881c3u; recomp_jump(c, 0x403923u); return;  /* 00a881c3 JMP 0x403923 */
}
void fn_00a881c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a881c8u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00a881c8 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00a881ceu, 5u, 0xff97b750e9ull, 0x0ull);
    c->eip = 0xa881ceu; recomp_jump(c, 0x403923u); return;  /* 00a881ce JMP 0x403923 */
}
void fn_00a881d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a881d3u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00a881d3 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00a881d9u, 5u, 0xff97b745e9ull, 0x0ull);
    c->eip = 0xa881d9u; recomp_jump(c, 0x403923u); return;  /* 00a881d9 JMP 0x403923 */
}
void fn_00a881de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a881deu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a881de LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a881e1u, 5u, 0xff98c383e9ull, 0x0ull);
    c->eip = 0xa881e1u; recomp_jump(c, 0x414569u); return;  /* 00a881e1 JMP 0x414569 */
}
void fn_00a881e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a881e6u, 6u, 0xfffffddc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffddcu);  /* 00a881e6 LEA ECX,dword ptr [EBP + -0x224] */
    s3_instruction(c, 0x00a881ecu, 5u, 0xff97b732e9ull, 0x0ull);
    c->eip = 0xa881ecu; recomp_jump(c, 0x403923u); return;  /* 00a881ec JMP 0x403923 */
}
void fn_00a881f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a881f1u, 6u, 0xfffffdfc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdfcu);  /* 00a881f1 LEA ECX,dword ptr [EBP + -0x204] */
    s3_instruction(c, 0x00a881f7u, 5u, 0xff97b727e9ull, 0x0ull);
    c->eip = 0xa881f7u; recomp_jump(c, 0x403923u); return;  /* 00a881f7 JMP 0x403923 */
}
void fn_00a881fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a881fcu, 6u, 0xfffffe1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe1cu);  /* 00a881fc LEA ECX,dword ptr [EBP + -0x1e4] */
    s3_instruction(c, 0x00a88202u, 5u, 0xff97b71ce9ull, 0x0ull);
    c->eip = 0xa88202u; recomp_jump(c, 0x403923u); return;  /* 00a88202 JMP 0x403923 */
}
void fn_00a88207(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88207u, 6u, 0xfffffe3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 00a88207 LEA ECX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x00a8820du, 5u, 0xff97b711e9ull, 0x0ull);
    c->eip = 0xa8820du; recomp_jump(c, 0x403923u); return;  /* 00a8820d JMP 0x403923 */
}
void fn_00a88212(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88212u, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 00a88212 LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00a88218u, 5u, 0xff97b706e9ull, 0x0ull);
    c->eip = 0xa88218u; recomp_jump(c, 0x403923u); return;  /* 00a88218 JMP 0x403923 */
}
void fn_00a8821d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8821du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8821d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a88220u, 5u, 0xff98c344e9ull, 0x0ull);
    c->eip = 0xa88220u; recomp_jump(c, 0x414569u); return;  /* 00a88220 JMP 0x414569 */
}
void fn_00a88225(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88225u, 6u, 0xfffffd3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd3cu);  /* 00a88225 LEA ECX,dword ptr [EBP + -0x2c4] */
    s3_instruction(c, 0x00a8822bu, 5u, 0xff97b6f3e9ull, 0x0ull);
    c->eip = 0xa8822bu; recomp_jump(c, 0x403923u); return;  /* 00a8822b JMP 0x403923 */
}
void fn_00a88230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88230u, 6u, 0xfffffd5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd5cu);  /* 00a88230 LEA ECX,dword ptr [EBP + -0x2a4] */
    s3_instruction(c, 0x00a88236u, 5u, 0xff97b6e8e9ull, 0x0ull);
    c->eip = 0xa88236u; recomp_jump(c, 0x403923u); return;  /* 00a88236 JMP 0x403923 */
}
void fn_00a8823b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8823bu, 6u, 0xfffffd7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd7cu);  /* 00a8823b LEA ECX,dword ptr [EBP + -0x284] */
    s3_instruction(c, 0x00a88241u, 5u, 0xff97b6dde9ull, 0x0ull);
    c->eip = 0xa88241u; recomp_jump(c, 0x403923u); return;  /* 00a88241 JMP 0x403923 */
}
void fn_00a88246(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88246u, 6u, 0xfffffd9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd9cu);  /* 00a88246 LEA ECX,dword ptr [EBP + -0x264] */
    s3_instruction(c, 0x00a8824cu, 5u, 0xff97b6d2e9ull, 0x0ull);
    c->eip = 0xa8824cu; recomp_jump(c, 0x403923u); return;  /* 00a8824c JMP 0x403923 */
}
void fn_00a88251(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88251u, 6u, 0xfffffdbc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdbcu);  /* 00a88251 LEA ECX,dword ptr [EBP + -0x244] */
    s3_instruction(c, 0x00a88257u, 5u, 0xff97b6c7e9ull, 0x0ull);
    c->eip = 0xa88257u; recomp_jump(c, 0x403923u); return;  /* 00a88257 JMP 0x403923 */
}
void fn_00a8825c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8825cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8825c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8825fu, 5u, 0xff98c305e9ull, 0x0ull);
    c->eip = 0xa8825fu; recomp_jump(c, 0x414569u); return;  /* 00a8825f JMP 0x414569 */
}
void fn_00a88264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88264u, 6u, 0xfffffc9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc9cu);  /* 00a88264 LEA ECX,dword ptr [EBP + -0x364] */
    s3_instruction(c, 0x00a8826au, 5u, 0xff97b6b4e9ull, 0x0ull);
    c->eip = 0xa8826au; recomp_jump(c, 0x403923u); return;  /* 00a8826a JMP 0x403923 */
}
void fn_00a8826f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8826fu, 6u, 0xfffffcbc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcbcu);  /* 00a8826f LEA ECX,dword ptr [EBP + -0x344] */
    s3_instruction(c, 0x00a88275u, 5u, 0xff97b6a9e9ull, 0x0ull);
    c->eip = 0xa88275u; recomp_jump(c, 0x403923u); return;  /* 00a88275 JMP 0x403923 */
}
void fn_00a8827a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8827au, 6u, 0xfffffcdc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcdcu);  /* 00a8827a LEA ECX,dword ptr [EBP + -0x324] */
    s3_instruction(c, 0x00a88280u, 5u, 0xff97b69ee9ull, 0x0ull);
    c->eip = 0xa88280u; recomp_jump(c, 0x403923u); return;  /* 00a88280 JMP 0x403923 */
}
void fn_00a88285(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88285u, 6u, 0xfffffcfc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcfcu);  /* 00a88285 LEA ECX,dword ptr [EBP + -0x304] */
    s3_instruction(c, 0x00a8828bu, 5u, 0xff97b693e9ull, 0x0ull);
    c->eip = 0xa8828bu; recomp_jump(c, 0x403923u); return;  /* 00a8828b JMP 0x403923 */
}
void fn_00a88290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88290u, 6u, 0xfffffd1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd1cu);  /* 00a88290 LEA ECX,dword ptr [EBP + -0x2e4] */
    s3_instruction(c, 0x00a88296u, 5u, 0xff97b688e9ull, 0x0ull);
    c->eip = 0xa88296u; recomp_jump(c, 0x403923u); return;  /* 00a88296 JMP 0x403923 */
}
void fn_00a8829b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8829bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8829b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8829eu, 5u, 0xff98c2c6e9ull, 0x0ull);
    c->eip = 0xa8829eu; recomp_jump(c, 0x414569u); return;  /* 00a8829e JMP 0x414569 */
}
void fn_00a882a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a882a3u, 6u, 0xfffffc5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc5cu);  /* 00a882a3 LEA ECX,dword ptr [EBP + -0x3a4] */
    s3_instruction(c, 0x00a882a9u, 5u, 0xff97b675e9ull, 0x0ull);
    c->eip = 0xa882a9u; recomp_jump(c, 0x403923u); return;  /* 00a882a9 JMP 0x403923 */
}
void fn_00a882ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a882aeu, 6u, 0xfffffc7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc7cu);  /* 00a882ae LEA ECX,dword ptr [EBP + -0x384] */
    s3_instruction(c, 0x00a882b4u, 5u, 0xff97b66ae9ull, 0x0ull);
    c->eip = 0xa882b4u; recomp_jump(c, 0x403923u); return;  /* 00a882b4 JMP 0x403923 */
}
void fn_00a882c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a882c4u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a882c4 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a882c7u, 5u, 0xffa804dde9ull, 0x0ull);
    c->eip = 0xa882c7u; recomp_jump(c, 0x5087a9u); return;  /* 00a882c7 JMP 0x5087a9 */
}
void fn_00a882cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a882ccu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a882cc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a882cfu, 5u, 0xffa80426e9ull, 0x0ull);
    c->eip = 0xa882cfu; recomp_jump(c, 0x5086fau); return;  /* 00a882cf JMP 0x5086fa */
}
void fn_00a882d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a882d4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a882d4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a882d7u, 5u, 0xff98c261e9ull, 0x0ull);
    c->eip = 0xa882d7u; recomp_jump(c, 0x41453du); return;  /* 00a882d7 JMP 0x41453d */
}
void fn_00a882fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a882fcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a882fc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a882ffu, 5u, 0xffa8110de8ull, 0x0ull);
    {   /* 00a882ff CALL 0x509411 */
        c->r[4] -= 4; wr32(c->r[4], 0xa88304u);
        recomp_call(c, 0x509411u);
    }
    s3_verify_return(c, 0x00a88304u);
    s3_instruction(c, 0x00a88304u, 1u, 0x59ull, 0x0ull);
    {   /* 00a88304 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a88305u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a88305 RET */
}
void fn_00a88310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88310u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88310 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88313u, 5u, 0xff97b932e9ull, 0x0ull);
    c->eip = 0xa88313u; recomp_jump(c, 0x403c4au); return;  /* 00a88313 JMP 0x403c4a */
}
void fn_00a88318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88318u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88318 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8831bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a8831b ADD ECX,0xc */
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
    s3_instruction(c, 0x00a8831eu, 5u, 0xffa828dce9ull, 0x0ull);
    c->eip = 0xa8831eu; recomp_jump(c, 0x50abffu); return;  /* 00a8831e JMP 0x50abff */
}
void fn_00a88330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88330u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88330 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88333u, 5u, 0xff9a220ee9ull, 0x0ull);
    c->eip = 0xa88333u; recomp_jump(c, 0x42a546u); return;  /* 00a88333 JMP 0x42a546 */
}
void fn_00a88338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88338u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88338 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8833bu, 5u, 0xffa82a06e9ull, 0x0ull);
    c->eip = 0xa8833bu; recomp_jump(c, 0x50ad46u); return;  /* 00a8833b JMP 0x50ad46 */
}
void fn_00a88340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88340u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88340 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88343u, 3u, 0x38c183ull, 0x0ull);
    {   /* 00a88343 ADD ECX,0x38 */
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
    s3_instruction(c, 0x00a88346u, 5u, 0xff98c27be9ull, 0x0ull);
    c->eip = 0xa88346u; recomp_jump(c, 0x4145c6u); return;  /* 00a88346 JMP 0x4145c6 */
}
void fn_00a8834b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8834bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8834b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8834eu, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00a8834e ADD ECX,0x3c */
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
    s3_instruction(c, 0x00a88351u, 5u, 0xff98c1e7e9ull, 0x0ull);
    c->eip = 0xa88351u; recomp_jump(c, 0x41453du); return;  /* 00a88351 JMP 0x41453d */
}
void fn_00a88356(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88356u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a88356 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a88359u, 5u, 0xff9a21e8e9ull, 0x0ull);
    c->eip = 0xa88359u; recomp_jump(c, 0x42a546u); return;  /* 00a88359 JMP 0x42a546 */
}
void fn_00a88368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88368u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88368 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8836bu, 5u, 0xff97b8dae9ull, 0x0ull);
    c->eip = 0xa8836bu; recomp_jump(c, 0x403c4au); return;  /* 00a8836b JMP 0x403c4a */
}
void fn_00a88370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88370u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88370 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88373u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88373 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88376u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a88376 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a88379u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a88379 NEG ECX */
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
    s3_instruction(c, 0x00a8837bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a8837b SBB ECX,ECX */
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
    s3_instruction(c, 0x00a8837du, 2u, 0xc823ull, 0x0ull);
    {   /* 00a8837d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8837fu, 5u, 0xffa8287be9ull, 0x0ull);
    c->eip = 0xa8837fu; recomp_jump(c, 0x50abffu); return;  /* 00a8837f JMP 0x50abff */
}
void fn_00a88390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88390u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88390 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88393u, 5u, 0xffa829aee9ull, 0x0ull);
    c->eip = 0xa88393u; recomp_jump(c, 0x50ad46u); return;  /* 00a88393 JMP 0x50ad46 */
}
void fn_00a88398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88398u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88398 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8839bu, 3u, 0x38c183ull, 0x0ull);
    {   /* 00a8839b ADD ECX,0x38 */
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
    s3_instruction(c, 0x00a8839eu, 5u, 0xff98c223e9ull, 0x0ull);
    c->eip = 0xa8839eu; recomp_jump(c, 0x4145c6u); return;  /* 00a8839e JMP 0x4145c6 */
}
void fn_00a883a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a883a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a883a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a883a6u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00a883a6 ADD ECX,0x3c */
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
    s3_instruction(c, 0x00a883a9u, 5u, 0xff98c18fe9ull, 0x0ull);
    c->eip = 0xa883a9u; recomp_jump(c, 0x41453du); return;  /* 00a883a9 JMP 0x41453d */
}
void fn_00a883b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a883b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a883b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a883bbu, 5u, 0xff9a2186e9ull, 0x0ull);
    c->eip = 0xa883bbu; recomp_jump(c, 0x42a546u); return;  /* 00a883bb JMP 0x42a546 */
}
void fn_00a883cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a883ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a883cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a883cfu, 5u, 0xffa82a7fe9ull, 0x0ull);
    c->eip = 0xa883cfu; recomp_jump(c, 0x50ae53u); return;  /* 00a883cf JMP 0x50ae53 */
}
void fn_00a883e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a883e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a883e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a883e3u, 5u, 0xff97ada3e9ull, 0x0ull);
    c->eip = 0xa883e3u; recomp_jump(c, 0x40318bu); return;  /* 00a883e3 JMP 0x40318b */
}
void fn_00a883f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a883f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a883f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a883f7u, 5u, 0xff97ad8fe9ull, 0x0ull);
    c->eip = 0xa883f7u; recomp_jump(c, 0x40318bu); return;  /* 00a883f7 JMP 0x40318b */
}
void fn_00a88408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88408u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a88408 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8840bu, 5u, 0xff97ad7be9ull, 0x0ull);
    c->eip = 0xa8840bu; recomp_jump(c, 0x40318bu); return;  /* 00a8840b JMP 0x40318b */
}
void fn_00a8841c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8841cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8841c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8841fu, 5u, 0xffa847f7e8ull, 0x0ull);
    {   /* 00a8841f CALL 0x50cc1b */
        c->r[4] -= 4; wr32(c->r[4], 0xa88424u);
        recomp_call(c, 0x50cc1bu);
    }
    s3_verify_return(c, 0x00a88424u);
    s3_instruction(c, 0x00a88424u, 1u, 0x59ull, 0x0ull);
    {   /* 00a88424 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a88425u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a88425 RET */
}
void fn_00a88430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88430u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a88430 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a88433u, 5u, 0xffa8484fe8ull, 0x0ull);
    {   /* 00a88433 CALL 0x50cc87 */
        c->r[4] -= 4; wr32(c->r[4], 0xa88438u);
        recomp_call(c, 0x50cc87u);
    }
    s3_verify_return(c, 0x00a88438u);
    s3_instruction(c, 0x00a88438u, 1u, 0x59ull, 0x0ull);
    {   /* 00a88438 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a88439u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a88439 RET */
}
void fn_00a88444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88444u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a88444 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a88447u, 5u, 0xffa848a7e8ull, 0x0ull);
    {   /* 00a88447 CALL 0x50ccf3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8844cu);
        recomp_call(c, 0x50ccf3u);
    }
    s3_verify_return(c, 0x00a8844cu);
    s3_instruction(c, 0x00a8844cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8844c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8844du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8844d RET */
}
void fn_00a88458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88458u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a88458 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8845bu, 5u, 0xffa848ffe8ull, 0x0ull);
    {   /* 00a8845b CALL 0x50cd5f */
        c->r[4] -= 4; wr32(c->r[4], 0xa88460u);
        recomp_call(c, 0x50cd5fu);
    }
    s3_verify_return(c, 0x00a88460u);
    s3_instruction(c, 0x00a88460u, 1u, 0x59ull, 0x0ull);
    {   /* 00a88460 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a88461u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a88461 RET */
}
void fn_00a8846c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8846cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8846c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8846fu, 5u, 0xff97b7d6e9ull, 0x0ull);
    c->eip = 0xa8846fu; recomp_jump(c, 0x403c4au); return;  /* 00a8846f JMP 0x403c4a */
}
void fn_00a88474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88474u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88474 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88477u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88477 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8847au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a8847a ADD EAX,0xc */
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
    s3_instruction(c, 0x00a8847du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a8847d NEG ECX */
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
    s3_instruction(c, 0x00a8847fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a8847f SBB ECX,ECX */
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
    s3_instruction(c, 0x00a88481u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a88481 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88483u, 5u, 0xffa84b2ee9ull, 0x0ull);
    c->eip = 0xa88483u; recomp_jump(c, 0x50cfb6u); return;  /* 00a88483 JMP 0x50cfb6 */
}
void fn_00a88494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88494u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88494 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88497u, 5u, 0xff97b7aee9ull, 0x0ull);
    c->eip = 0xa88497u; recomp_jump(c, 0x403c4au); return;  /* 00a88497 JMP 0x403c4a */
}
void fn_00a8849c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8849cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8849c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8849fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8849f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a884a2u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a884a2 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a884a5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a884a5 NEG ECX */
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
    s3_instruction(c, 0x00a884a7u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a884a7 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a884a9u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a884a9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a884abu, 5u, 0xffa84b79e9ull, 0x0ull);
    c->eip = 0xa884abu; recomp_jump(c, 0x50d029u); return;  /* 00a884ab JMP 0x50d029 */
}
void fn_00a884bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a884bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a884bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a884bfu, 5u, 0xff97acc7e9ull, 0x0ull);
    c->eip = 0xa884bfu; recomp_jump(c, 0x40318bu); return;  /* 00a884bf JMP 0x40318b */
}
void fn_00a884d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a884d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a884d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a884d3u, 5u, 0xff97acb3e9ull, 0x0ull);
    c->eip = 0xa884d3u; recomp_jump(c, 0x40318bu); return;  /* 00a884d3 JMP 0x40318b */
}
void fn_00a884e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a884e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a884e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a884e7u, 5u, 0xff97ac9fe9ull, 0x0ull);
    c->eip = 0xa884e7u; recomp_jump(c, 0x40318bu); return;  /* 00a884e7 JMP 0x40318b */
}
void fn_00a884f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a884f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a884f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a884fbu, 5u, 0xff97ac8be9ull, 0x0ull);
    c->eip = 0xa884fbu; recomp_jump(c, 0x40318bu); return;  /* 00a884fb JMP 0x40318b */
}
void fn_00a8850c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8850cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8850c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8850fu, 5u, 0xff97a0fee8ull, 0x0ull);
    {   /* 00a8850f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa88514u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a88514u);
    s3_instruction(c, 0x00a88514u, 1u, 0x59ull, 0x0ull);
    {   /* 00a88514 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a88515u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a88515 RET */
}
void fn_00a88520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88520u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a88520 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a88523u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a88523 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a88526u, 5u, 0xffb67da3e9ull, 0x0ull);
    c->eip = 0xa88526u; recomp_jump(c, 0x5f02ceu); return;  /* 00a88526 JMP 0x5f02ce */
}
void fn_00a8852b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8852bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8852b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8852eu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a8852e ADD ECX,0x98 */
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
    s3_instruction(c, 0x00a88534u, 5u, 0xff97dda6e9ull, 0x0ull);
    c->eip = 0xa88534u; recomp_jump(c, 0x4062dfu); return;  /* 00a88534 JMP 0x4062df */
}
void fn_00a88539(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88539u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a88539 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8853cu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00a8853c ADD ECX,0x9c */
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
    s3_instruction(c, 0x00a88542u, 5u, 0xff98c07fe9ull, 0x0ull);
    c->eip = 0xa88542u; recomp_jump(c, 0x4145c6u); return;  /* 00a88542 JMP 0x4145c6 */
}
void fn_00a88547(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88547u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a88547 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8854au, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00a8854a ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00a88550u, 5u, 0xff98bfe8e9ull, 0x0ull);
    c->eip = 0xa88550u; recomp_jump(c, 0x41453du); return;  /* 00a88550 JMP 0x41453d */
}
void fn_00a88555(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88555u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a88555 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a88558u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00a88558 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00a8855eu, 5u, 0xffa85938e9ull, 0x0ull);
    c->eip = 0xa8855eu; recomp_jump(c, 0x50de9bu); return;  /* 00a8855e JMP 0x50de9b */
}
void fn_00a88563(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88563u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a88563 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a88566u, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00a88566 ADD ECX,0xb8 */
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
    s3_instruction(c, 0x00a8856cu, 5u, 0xffa78793e9ull, 0x0ull);
    c->eip = 0xa8856cu; recomp_jump(c, 0x500d04u); return;  /* 00a8856c JMP 0x500d04 */
}
void fn_00a8857c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8857cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8857c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8857fu, 5u, 0xffb67d4ae9ull, 0x0ull);
    c->eip = 0xa8857fu; recomp_jump(c, 0x5f02ceu); return;  /* 00a8857f JMP 0x5f02ce */
}
void fn_00a88584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88584u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88584 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88587u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a88587 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00a8858du, 5u, 0xff97dd4de9ull, 0x0ull);
    c->eip = 0xa8858du; recomp_jump(c, 0x4062dfu); return;  /* 00a8858d JMP 0x4062df */
}
void fn_00a88592(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88592u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88592 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88595u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a88595 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a8859bu, 5u, 0xff98c026e9ull, 0x0ull);
    c->eip = 0xa8859bu; recomp_jump(c, 0x4145c6u); return;  /* 00a8859b JMP 0x4145c6 */
}
void fn_00a885a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a885a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a885a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a885a3u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a885a3 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00a885a9u, 5u, 0xff98bf8fe9ull, 0x0ull);
    c->eip = 0xa885a9u; recomp_jump(c, 0x41453du); return;  /* 00a885a9 JMP 0x41453d */
}
void fn_00a885ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a885aeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a885ae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a885b1u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00a885b1 ADD ECX,0xac */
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
    s3_instruction(c, 0x00a885b7u, 5u, 0xffa858dfe9ull, 0x0ull);
    c->eip = 0xa885b7u; recomp_jump(c, 0x50de9bu); return;  /* 00a885b7 JMP 0x50de9b */
}
void fn_00a885c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a885c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a885c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a885cbu, 5u, 0xff97dd0fe9ull, 0x0ull);
    c->eip = 0xa885cbu; recomp_jump(c, 0x4062dfu); return;  /* 00a885cb JMP 0x4062df */
}
void fn_00a885d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a885d0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a885d0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a885d3u, 5u, 0xff97b34be9ull, 0x0ull);
    c->eip = 0xa885d3u; recomp_jump(c, 0x403923u); return;  /* 00a885d3 JMP 0x403923 */
}
void fn_00a885d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a885d8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a885d8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a885dbu, 5u, 0xff97b343e9ull, 0x0ull);
    c->eip = 0xa885dbu; recomp_jump(c, 0x403923u); return;  /* 00a885db JMP 0x403923 */
}
void fn_00a885e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a885e0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a885e0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a885e3u, 5u, 0xff97b33be9ull, 0x0ull);
    c->eip = 0xa885e3u; recomp_jump(c, 0x403923u); return;  /* 00a885e3 JMP 0x403923 */
}
void fn_00a885e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a885e8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a885e8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a885ebu, 5u, 0xff97dcefe9ull, 0x0ull);
    c->eip = 0xa885ebu; recomp_jump(c, 0x4062dfu); return;  /* 00a885eb JMP 0x4062df */
}
void fn_00a885f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a885f0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a885f0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a885f3u, 5u, 0xff98bf45e9ull, 0x0ull);
    c->eip = 0xa885f3u; recomp_jump(c, 0x41453du); return;  /* 00a885f3 JMP 0x41453d */
}
void fn_00a885f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a885f8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a885f8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a885fbu, 5u, 0xff98bfc6e9ull, 0x0ull);
    c->eip = 0xa885fbu; recomp_jump(c, 0x4145c6u); return;  /* 00a885fb JMP 0x4145c6 */
}
void fn_00a8860c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8860cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8860c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8860fu, 5u, 0xffa85871e9ull, 0x0ull);
    c->eip = 0xa8860fu; recomp_jump(c, 0x50de85u); return;  /* 00a8860f JMP 0x50de85 */
}
void fn_00a88620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88620u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a88620 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a88623u, 5u, 0xff97dcb7e9ull, 0x0ull);
    c->eip = 0xa88623u; recomp_jump(c, 0x4062dfu); return;  /* 00a88623 JMP 0x4062df */
}
void fn_00a88628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88628u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a88628 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8862bu, 5u, 0xff98bf0de9ull, 0x0ull);
    c->eip = 0xa8862bu; recomp_jump(c, 0x41453du); return;  /* 00a8862b JMP 0x41453d */
}
void fn_00a8863c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8863cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8863c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8863fu, 5u, 0xff97de2de9ull, 0x0ull);
    c->eip = 0xa8863fu; recomp_jump(c, 0x406471u); return;  /* 00a8863f JMP 0x406471 */
}
void fn_00a88644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88644u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a88644 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a88647u, 5u, 0xff97b2d7e9ull, 0x0ull);
    c->eip = 0xa88647u; recomp_jump(c, 0x403923u); return;  /* 00a88647 JMP 0x403923 */
}
void fn_00a8864c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8864cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a8864c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a8864fu, 5u, 0xff97b2cfe9ull, 0x0ull);
    c->eip = 0xa8864fu; recomp_jump(c, 0x403923u); return;  /* 00a8864f JMP 0x403923 */
}
void fn_00a88654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88654u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a88654 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a88657u, 5u, 0xff97b2c7e9ull, 0x0ull);
    c->eip = 0xa88657u; recomp_jump(c, 0x403923u); return;  /* 00a88657 JMP 0x403923 */
}
void fn_00a8865c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8865cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8865c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8865fu, 5u, 0xff97b2bfe9ull, 0x0ull);
    c->eip = 0xa8865fu; recomp_jump(c, 0x403923u); return;  /* 00a8865f JMP 0x403923 */
}
void fn_00a88664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88664u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a88664 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a88667u, 5u, 0xff97b2b7e9ull, 0x0ull);
    c->eip = 0xa88667u; recomp_jump(c, 0x403923u); return;  /* 00a88667 JMP 0x403923 */
}
void fn_00a8866c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8866cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8866c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8866fu, 5u, 0xff97b2afe9ull, 0x0ull);
    c->eip = 0xa8866fu; recomp_jump(c, 0x403923u); return;  /* 00a8866f JMP 0x403923 */
}
void fn_00a88680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88680u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a88680 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a88683u, 5u, 0xff97b29be9ull, 0x0ull);
    c->eip = 0xa88683u; recomp_jump(c, 0x403923u); return;  /* 00a88683 JMP 0x403923 */
}
void fn_00a88688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88688u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a88688 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8868bu, 5u, 0xff97b293e9ull, 0x0ull);
    c->eip = 0xa8868bu; recomp_jump(c, 0x403923u); return;  /* 00a8868b JMP 0x403923 */
}
void fn_00a8869c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8869cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8869c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8869fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8869f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a886a2u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00a886a2 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00a886a5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a886a5 NEG ECX */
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
    s3_instruction(c, 0x00a886a7u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a886a7 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a886a9u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a886a9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a886abu, 5u, 0xffa889a6e9ull, 0x0ull);
    c->eip = 0xa886abu; recomp_jump(c, 0x511056u); return;  /* 00a886ab JMP 0x511056 */
}
void fn_00a886b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a886b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a886b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a886b3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a886b3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a886b6u, 5u, 0xffa889a3e9ull, 0x0ull);
    c->eip = 0xa886b6u; recomp_jump(c, 0x51105eu); return;  /* 00a886b6 JMP 0x51105e */
}
void fn_00a886c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a886c8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a886c8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a886cbu, 5u, 0xff97dc0fe9ull, 0x0ull);
    c->eip = 0xa886cbu; recomp_jump(c, 0x4062dfu); return;  /* 00a886cb JMP 0x4062df */
}
void fn_00a886dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a886dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a886dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a886dfu, 5u, 0xff97aaa7e9ull, 0x0ull);
    c->eip = 0xa886dfu; recomp_jump(c, 0x40318bu); return;  /* 00a886df JMP 0x40318b */
}
void fn_00a886f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a886f0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a886f0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a886f3u, 5u, 0xff979f1ae8ull, 0x0ull);
    {   /* 00a886f3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa886f8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a886f8u);
    s3_instruction(c, 0x00a886f8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a886f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a886f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a886f9 RET */
}
void fn_00a88704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88704u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88704 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88707u, 5u, 0xff97b53ee9ull, 0x0ull);
    c->eip = 0xa88707u; recomp_jump(c, 0x403c4au); return;  /* 00a88707 JMP 0x403c4a */
}
void fn_00a88718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88718u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a88718 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a8871bu, 5u, 0xff97b203e9ull, 0x0ull);
    c->eip = 0xa8871bu; recomp_jump(c, 0x403923u); return;  /* 00a8871b JMP 0x403923 */
}
void fn_00a88720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88720u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a88720 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a88723u, 5u, 0xff97b1fbe9ull, 0x0ull);
    c->eip = 0xa88723u; recomp_jump(c, 0x403923u); return;  /* 00a88723 JMP 0x403923 */
}
void fn_00a88728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88728u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a88728 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8872bu, 5u, 0xff97ac64e9ull, 0x0ull);
    c->eip = 0xa8872bu; recomp_jump(c, 0x403394u); return;  /* 00a8872b JMP 0x403394 */
}
void fn_00a88730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88730u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a88730 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a88736u, 5u, 0xff97b1e8e9ull, 0x0ull);
    c->eip = 0xa88736u; recomp_jump(c, 0x403923u); return;  /* 00a88736 JMP 0x403923 */
}
void fn_00a8873b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8873bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8873b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8873eu, 5u, 0xff979eebe9ull, 0x0ull);
    c->eip = 0xa8873eu; recomp_jump(c, 0x40262eu); return;  /* 00a8873e JMP 0x40262e */
}
void fn_00a88743(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88743u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a88743 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a88746u, 5u, 0xff979ed6e9ull, 0x0ull);
    c->eip = 0xa88746u; recomp_jump(c, 0x402621u); return;  /* 00a88746 JMP 0x402621 */
}
void fn_00a8874b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8874bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8874b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8874eu, 5u, 0xff979efee9ull, 0x0ull);
    c->eip = 0xa8874eu; recomp_jump(c, 0x402651u); return;  /* 00a8874e JMP 0x402651 */
}
void fn_00a88753(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88753u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a88753 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a88756u, 5u, 0xff97b1c8e9ull, 0x0ull);
    c->eip = 0xa88756u; recomp_jump(c, 0x403923u); return;  /* 00a88756 JMP 0x403923 */
}
void fn_00a8875b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8875bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8875b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8875eu, 5u, 0xff97ac31e9ull, 0x0ull);
    c->eip = 0xa8875eu; recomp_jump(c, 0x403394u); return;  /* 00a8875e JMP 0x403394 */
}
void fn_00a88763(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88763u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a88763 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a88766u, 5u, 0xff97ac29e9ull, 0x0ull);
    c->eip = 0xa88766u; recomp_jump(c, 0x403394u); return;  /* 00a88766 JMP 0x403394 */
}
void fn_00a8876b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8876bu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a8876b LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a8876eu, 5u, 0xff97b1b0e9ull, 0x0ull);
    c->eip = 0xa8876eu; recomp_jump(c, 0x403923u); return;  /* 00a8876e JMP 0x403923 */
}
void fn_00a88773(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88773u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a88773 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a88776u, 5u, 0xff979eb3e9ull, 0x0ull);
    c->eip = 0xa88776u; recomp_jump(c, 0x40262eu); return;  /* 00a88776 JMP 0x40262e */
}
void fn_00a8877b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8877bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8877b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8877eu, 5u, 0xff97ac11e9ull, 0x0ull);
    c->eip = 0xa8877eu; recomp_jump(c, 0x403394u); return;  /* 00a8877e JMP 0x403394 */
}
void fn_00a88783(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88783u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a88783 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a88789u, 5u, 0xff97b195e9ull, 0x0ull);
    c->eip = 0xa88789u; recomp_jump(c, 0x403923u); return;  /* 00a88789 JMP 0x403923 */
}
void fn_00a8878e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8878eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8878e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a88791u, 5u, 0xff979e98e9ull, 0x0ull);
    c->eip = 0xa88791u; recomp_jump(c, 0x40262eu); return;  /* 00a88791 JMP 0x40262e */
}
void fn_00a88796(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88796u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a88796 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a88799u, 5u, 0xff97abf6e9ull, 0x0ull);
    c->eip = 0xa88799u; recomp_jump(c, 0x403394u); return;  /* 00a88799 JMP 0x403394 */
}
void fn_00a8879e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8879eu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a8879e LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a887a4u, 5u, 0xff97b17ae9ull, 0x0ull);
    c->eip = 0xa887a4u; recomp_jump(c, 0x403923u); return;  /* 00a887a4 JMP 0x403923 */
}
void fn_00a887a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a887a9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a887a9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a887acu, 5u, 0xff97abe3e9ull, 0x0ull);
    c->eip = 0xa887acu; recomp_jump(c, 0x403394u); return;  /* 00a887ac JMP 0x403394 */
}
void fn_00a887b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a887b1u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a887b1 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a887b7u, 5u, 0xff97b167e9ull, 0x0ull);
    c->eip = 0xa887b7u; recomp_jump(c, 0x403923u); return;  /* 00a887b7 JMP 0x403923 */
}
void fn_00a887bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a887bcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a887bc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a887bfu, 5u, 0xff979e6ae9ull, 0x0ull);
    c->eip = 0xa887bfu; recomp_jump(c, 0x40262eu); return;  /* 00a887bf JMP 0x40262e */
}
void fn_00a887c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a887c4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a887c4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a887c7u, 5u, 0xff97dca5e9ull, 0x0ull);
    c->eip = 0xa887c7u; recomp_jump(c, 0x406471u); return;  /* 00a887c7 JMP 0x406471 */
}
void fn_00a887d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a887d8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a887d8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a887dbu, 5u, 0xffa8b0a8e9ull, 0x0ull);
    c->eip = 0xa887dbu; recomp_jump(c, 0x513888u); return;  /* 00a887db JMP 0x513888 */
}
void fn_00a887ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a887ecu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a887ec LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a887efu, 5u, 0xff979e3ae9ull, 0x0ull);
    c->eip = 0xa887efu; recomp_jump(c, 0x40262eu); return;  /* 00a887ef JMP 0x40262e */
}
void fn_00a887f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a887f4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a887f4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a887f7u, 5u, 0xffa8b08ce9ull, 0x0ull);
    c->eip = 0xa887f7u; recomp_jump(c, 0x513888u); return;  /* 00a887f7 JMP 0x513888 */
}
void fn_00a887fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a887fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a887fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a887ffu, 5u, 0xff979e2ae9ull, 0x0ull);
    c->eip = 0xa887ffu; recomp_jump(c, 0x40262eu); return;  /* 00a887ff JMP 0x40262e */
}
void fn_00a88804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88804u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a88804 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a88807u, 5u, 0xff979e15e9ull, 0x0ull);
    c->eip = 0xa88807u; recomp_jump(c, 0x402621u); return;  /* 00a88807 JMP 0x402621 */
}
void fn_00a8880c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8880cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8880c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8880fu, 5u, 0xff979e3de9ull, 0x0ull);
    c->eip = 0xa8880fu; recomp_jump(c, 0x402651u); return;  /* 00a8880f JMP 0x402651 */
}
void fn_00a88814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88814u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a88814 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a88817u, 5u, 0xff97b107e9ull, 0x0ull);
    c->eip = 0xa88817u; recomp_jump(c, 0x403923u); return;  /* 00a88817 JMP 0x403923 */
}
void fn_00a8881c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8881cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8881c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8881fu, 5u, 0xff979e3ae9ull, 0x0ull);
    c->eip = 0xa8881fu; recomp_jump(c, 0x40265eu); return;  /* 00a8881f JMP 0x40265e */
}
void fn_00a88824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88824u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a88824 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a88827u, 5u, 0xff97ab68e9ull, 0x0ull);
    c->eip = 0xa88827u; recomp_jump(c, 0x403394u); return;  /* 00a88827 JMP 0x403394 */
}
void fn_00a88838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88838u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a88838 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8883bu, 5u, 0xffa8b39de8ull, 0x0ull);
    {   /* 00a8883b CALL 0x513bdd */
        c->r[4] -= 4; wr32(c->r[4], 0xa88840u);
        recomp_call(c, 0x513bddu);
    }
    s3_verify_return(c, 0x00a88840u);
    s3_instruction(c, 0x00a88840u, 1u, 0x59ull, 0x0ull);
    {   /* 00a88840 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a88841u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a88841 RET */
}
void fn_00a8884c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8884cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8884c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8884fu, 5u, 0xff97b3f6e9ull, 0x0ull);
    c->eip = 0xa8884fu; recomp_jump(c, 0x403c4au); return;  /* 00a8884f JMP 0x403c4a */
}
void fn_00a88854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88854u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88854 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88857u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88857 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8885au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a8885a ADD EAX,0xc */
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
    s3_instruction(c, 0x00a8885du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a8885d NEG ECX */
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
    s3_instruction(c, 0x00a8885fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a8885f SBB ECX,ECX */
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
    s3_instruction(c, 0x00a88861u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a88861 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88863u, 5u, 0xffa8c4dde9ull, 0x0ull);
    c->eip = 0xa88863u; recomp_jump(c, 0x514d45u); return;  /* 00a88863 JMP 0x514d45 */
}
void fn_00a88874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88874u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88874 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88877u, 5u, 0xffa8c580e9ull, 0x0ull);
    c->eip = 0xa88877u; recomp_jump(c, 0x514dfcu); return;  /* 00a88877 JMP 0x514dfc */
}
void fn_00a88888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88888u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a88888 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8888bu, 5u, 0xff97a8fbe9ull, 0x0ull);
    c->eip = 0xa8888bu; recomp_jump(c, 0x40318bu); return;  /* 00a8888b JMP 0x40318b */
}
void fn_00a8889c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8889cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8889c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8889fu, 5u, 0xff97a8e7e9ull, 0x0ull);
    c->eip = 0xa8889fu; recomp_jump(c, 0x40318bu); return;  /* 00a8889f JMP 0x40318b */
}
void fn_00a888b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a888b0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a888b0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a888b3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a888b3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a888b6u, 5u, 0xff99bb68e9ull, 0x0ull);
    c->eip = 0xa888b6u; recomp_jump(c, 0x424423u); return;  /* 00a888b6 JMP 0x424423 */
}
void fn_00a888bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a888bbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a888bb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a888beu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a888be ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a888c4u, 5u, 0xff97da16e9ull, 0x0ull);
    c->eip = 0xa888c4u; recomp_jump(c, 0x4062dfu); return;  /* 00a888c4 JMP 0x4062df */
}
void fn_00a888c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a888c9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a888c9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a888ccu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a888cc ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a888d2u, 5u, 0xff99fc23e9ull, 0x0ull);
    c->eip = 0xa888d2u; recomp_jump(c, 0x4284fau); return;  /* 00a888d2 JMP 0x4284fa */
}
void fn_00a888d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a888d7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a888d7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a888dau, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a888da ADD ECX,0x90 */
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
    s3_instruction(c, 0x00a888e0u, 5u, 0xff9eaf14e9ull, 0x0ull);
    c->eip = 0xa888e0u; recomp_jump(c, 0x4737f9u); return;  /* 00a888e0 JMP 0x4737f9 */
}
void fn_00a888e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a888e5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a888e5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a888e8u, 5u, 0xff97d9f2e9ull, 0x0ull);
    c->eip = 0xa888e8u; recomp_jump(c, 0x4062dfu); return;  /* 00a888e8 JMP 0x4062df */
}
void fn_00a888f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a888f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a888f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a888fbu, 5u, 0xff99bb23e9ull, 0x0ull);
    c->eip = 0xa888fbu; recomp_jump(c, 0x424423u); return;  /* 00a888fb JMP 0x424423 */
}
void fn_00a88900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88900u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88900 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88903u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a88903 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a88906u, 5u, 0xff97d9d4e9ull, 0x0ull);
    c->eip = 0xa88906u; recomp_jump(c, 0x4062dfu); return;  /* 00a88906 JMP 0x4062df */
}
void fn_00a8890b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8890bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8890b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8890eu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00a8890e ADD ECX,0x80 */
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
    s3_instruction(c, 0x00a88914u, 5u, 0xff99fbe1e9ull, 0x0ull);
    c->eip = 0xa88914u; recomp_jump(c, 0x4284fau); return;  /* 00a88914 JMP 0x4284fa */
}
void fn_00a88924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88924u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a88924 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88927u, 5u, 0xff979d32e9ull, 0x0ull);
    c->eip = 0xa88927u; recomp_jump(c, 0x40265eu); return;  /* 00a88927 JMP 0x40265e */
}
void fn_00a8892c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8892cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8892c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8892fu, 5u, 0xff97afefe9ull, 0x0ull);
    c->eip = 0xa8892fu; recomp_jump(c, 0x403923u); return;  /* 00a8892f JMP 0x403923 */
}
void fn_00a88934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88934u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a88934 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a88937u, 5u, 0xff97afe7e9ull, 0x0ull);
    c->eip = 0xa88937u; recomp_jump(c, 0x403923u); return;  /* 00a88937 JMP 0x403923 */
}
void fn_00a8893c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8893cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8893c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8893fu, 5u, 0xff97afdfe9ull, 0x0ull);
    c->eip = 0xa8893fu; recomp_jump(c, 0x403923u); return;  /* 00a8893f JMP 0x403923 */
}
void fn_00a88944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88944u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a88944 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a88947u, 5u, 0xff97afd7e9ull, 0x0ull);
    c->eip = 0xa88947u; recomp_jump(c, 0x403923u); return;  /* 00a88947 JMP 0x403923 */
}
void fn_00a8894c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8894cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8894c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8894fu, 5u, 0xff97aa40e9ull, 0x0ull);
    c->eip = 0xa8894fu; recomp_jump(c, 0x403394u); return;  /* 00a8894f JMP 0x403394 */
}
void fn_00a88954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88954u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a88954 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a8895au, 5u, 0xff97afc4e9ull, 0x0ull);
    c->eip = 0xa8895au; recomp_jump(c, 0x403923u); return;  /* 00a8895a JMP 0x403923 */
}
void fn_00a8895f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8895fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8895f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a88962u, 5u, 0xff98bc02e9ull, 0x0ull);
    c->eip = 0xa88962u; recomp_jump(c, 0x414569u); return;  /* 00a88962 JMP 0x414569 */
}
void fn_00a88967(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88967u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a88967 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a8896du, 5u, 0xff97afb1e9ull, 0x0ull);
    c->eip = 0xa8896du; recomp_jump(c, 0x403923u); return;  /* 00a8896d JMP 0x403923 */
}
void fn_00a88972(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88972u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a88972 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a88978u, 5u, 0xff97afa6e9ull, 0x0ull);
    c->eip = 0xa88978u; recomp_jump(c, 0x403923u); return;  /* 00a88978 JMP 0x403923 */
}
void fn_00a8897d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8897du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8897d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a88980u, 5u, 0xff97aa0fe9ull, 0x0ull);
    c->eip = 0xa88980u; recomp_jump(c, 0x403394u); return;  /* 00a88980 JMP 0x403394 */
}
void fn_00a88985(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88985u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a88985 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a8898bu, 5u, 0xff97af93e9ull, 0x0ull);
    c->eip = 0xa8898bu; recomp_jump(c, 0x403923u); return;  /* 00a8898b JMP 0x403923 */
}
void fn_00a88990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88990u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a88990 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a88993u, 5u, 0xff98bbd1e9ull, 0x0ull);
    c->eip = 0xa88993u; recomp_jump(c, 0x414569u); return;  /* 00a88993 JMP 0x414569 */
}
void fn_00a88998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88998u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a88998 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a8899eu, 5u, 0xff97af80e9ull, 0x0ull);
    c->eip = 0xa8899eu; recomp_jump(c, 0x403923u); return;  /* 00a8899e JMP 0x403923 */
}
void fn_00a889a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a889a3u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a889a3 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a889a6u, 5u, 0xff97af78e9ull, 0x0ull);
    c->eip = 0xa889a6u; recomp_jump(c, 0x403923u); return;  /* 00a889a6 JMP 0x403923 */
}
void fn_00a889ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a889abu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a889ab MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a889aeu, 5u, 0xff97a9e1e9ull, 0x0ull);
    c->eip = 0xa889aeu; recomp_jump(c, 0x403394u); return;  /* 00a889ae JMP 0x403394 */
}
void fn_00a889b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a889b3u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00a889b3 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00a889b9u, 5u, 0xff97af65e9ull, 0x0ull);
    c->eip = 0xa889b9u; recomp_jump(c, 0x403923u); return;  /* 00a889b9 JMP 0x403923 */
}
void fn_00a889be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a889beu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a889be LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a889c1u, 5u, 0xff98bba3e9ull, 0x0ull);
    c->eip = 0xa889c1u; recomp_jump(c, 0x414569u); return;  /* 00a889c1 JMP 0x414569 */
}
void fn_00a889c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a889c6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a889c6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a889c9u, 5u, 0xff97af55e9ull, 0x0ull);
    c->eip = 0xa889c9u; recomp_jump(c, 0x403923u); return;  /* 00a889c9 JMP 0x403923 */
}
void fn_00a889ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a889ceu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a889ce LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a889d1u, 5u, 0xff97af4de9ull, 0x0ull);
    c->eip = 0xa889d1u; recomp_jump(c, 0x403923u); return;  /* 00a889d1 JMP 0x403923 */
}
void fn_00a889d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a889d6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a889d6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a889d9u, 5u, 0xff97af45e9ull, 0x0ull);
    c->eip = 0xa889d9u; recomp_jump(c, 0x403923u); return;  /* 00a889d9 JMP 0x403923 */
}
void fn_00a889de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a889deu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a889de LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a889e1u, 5u, 0xff99d157e9ull, 0x0ull);
    c->eip = 0xa889e1u; recomp_jump(c, 0x425b3du); return;  /* 00a889e1 JMP 0x425b3d */
}
void fn_00a889e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a889e6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a889e6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a889e9u, 5u, 0xff979c70e9ull, 0x0ull);
    c->eip = 0xa889e9u; recomp_jump(c, 0x40265eu); return;  /* 00a889e9 JMP 0x40265e */
}
void fn_00a889ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a889eeu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a889ee PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a889f1u, 5u, 0xff979c1ce8ull, 0x0ull);
    {   /* 00a889f1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa889f6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a889f6u);
    s3_instruction(c, 0x00a889f6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a889f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a889f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a889f7 RET */
}
void fn_00a889f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a889f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a889f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a889fbu, 5u, 0xff99fa98e9ull, 0x0ull);
    c->eip = 0xa889fbu; recomp_jump(c, 0x428498u); return;  /* 00a889fb JMP 0x428498 */
}
void fn_00a88a0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88a0cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a88a0c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a88a0fu, 5u, 0xff97d8cbe9ull, 0x0ull);
    c->eip = 0xa88a0fu; recomp_jump(c, 0x4062dfu); return;  /* 00a88a0f JMP 0x4062df */
}
void fn_00a88a14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88a14u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00a88a14 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a88a17u, 5u, 0xff99fa7ce9ull, 0x0ull);
    c->eip = 0xa88a17u; recomp_jump(c, 0x428498u); return;  /* 00a88a17 JMP 0x428498 */
}
void fn_00a88a1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88a1cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88a1c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88a1fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a88a1f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88a22u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a88a22 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88a24u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a88a32; }  /* 00a88a24 JE 0xa88a32 */
    s3_instruction(c, 0x00a88a2au, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a88a2a LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a88a2du, 5u, 0xff979c2ce9ull, 0x0ull);
    c->eip = 0xa88a2du; recomp_jump(c, 0x40265eu); return;  /* 00a88a2d JMP 0x40265e */
L_00a88a32: ;
    s3_instruction(c, 0x00a88a32u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a88a32 RET */
}
void fn_00a88a33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88a33u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88a33 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88a36u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a88a36 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88a39u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a88a39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88a3bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a88a49; }  /* 00a88a3b JE 0xa88a49 */
    s3_instruction(c, 0x00a88a41u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00a88a41 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00a88a44u, 5u, 0xff979c15e9ull, 0x0ull);
    c->eip = 0xa88a44u; recomp_jump(c, 0x40265eu); return;  /* 00a88a44 JMP 0x40265e */
L_00a88a49: ;
    s3_instruction(c, 0x00a88a49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a88a49 RET */
}
void fn_00a88a54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88a54u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a88a54 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a88a57u, 5u, 0xff99bca8e9ull, 0x0ull);
    c->eip = 0xa88a57u; recomp_jump(c, 0x424704u); return;  /* 00a88a57 JMP 0x424704 */
}
void fn_00a88a68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88a68u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a88a68 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88a6bu, 5u, 0xff98baf9e9ull, 0x0ull);
    c->eip = 0xa88a6bu; recomp_jump(c, 0x414569u); return;  /* 00a88a6b JMP 0x414569 */
}
void fn_00a88a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88a70u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a88a70 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a88a73u, 5u, 0xff97d867e9ull, 0x0ull);
    c->eip = 0xa88a73u; recomp_jump(c, 0x4062dfu); return;  /* 00a88a73 JMP 0x4062df */
}
void fn_00a88a78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88a78u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00a88a78 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00a88a7eu, 5u, 0xff97aea0e9ull, 0x0ull);
    c->eip = 0xa88a7eu; recomp_jump(c, 0x403923u); return;  /* 00a88a7e JMP 0x403923 */
}
void fn_00a88a83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88a83u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a88a83 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a88a86u, 5u, 0xff97a909e9ull, 0x0ull);
    c->eip = 0xa88a86u; recomp_jump(c, 0x403394u); return;  /* 00a88a86 JMP 0x403394 */
}
void fn_00a88a8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88a8bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a88a8b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a88a8eu, 5u, 0xff99fa05e9ull, 0x0ull);
    c->eip = 0xa88a8eu; recomp_jump(c, 0x428498u); return;  /* 00a88a8e JMP 0x428498 */
}
void fn_00a88a93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88a93u, 6u, 0xfffffed48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 00a88a93 LEA ECX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00a88a99u, 5u, 0xff97ae85e9ull, 0x0ull);
    c->eip = 0xa88a99u; recomp_jump(c, 0x403923u); return;  /* 00a88a99 JMP 0x403923 */
}
void fn_00a88a9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88a9eu, 6u, 0xfffffeb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb4u);  /* 00a88a9e LEA ECX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x00a88aa4u, 5u, 0xff97ae7ae9ull, 0x0ull);
    c->eip = 0xa88aa4u; recomp_jump(c, 0x403923u); return;  /* 00a88aa4 JMP 0x403923 */
}
void fn_00a88aa9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88aa9u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a88aa9 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a88aacu, 5u, 0xff99f9e7e9ull, 0x0ull);
    c->eip = 0xa88aacu; recomp_jump(c, 0x428498u); return;  /* 00a88aac JMP 0x428498 */
}
void fn_00a88ab1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88ab1u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a88ab1 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a88ab4u, 5u, 0xff97a8dbe9ull, 0x0ull);
    c->eip = 0xa88ab4u; recomp_jump(c, 0x403394u); return;  /* 00a88ab4 JMP 0x403394 */
}
void fn_00a88ab9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88ab9u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00a88ab9 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00a88abfu, 5u, 0xff97ae5fe9ull, 0x0ull);
    c->eip = 0xa88abfu; recomp_jump(c, 0x403923u); return;  /* 00a88abf JMP 0x403923 */
}
void fn_00a88ac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88ac4u, 6u, 0xfffffe948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 00a88ac4 LEA ECX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x00a88acau, 5u, 0xff97ae54e9ull, 0x0ull);
    c->eip = 0xa88acau; recomp_jump(c, 0x403923u); return;  /* 00a88aca JMP 0x403923 */
}
void fn_00a88acf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88acfu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a88acf LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a88ad2u, 5u, 0xff99f9c1e9ull, 0x0ull);
    c->eip = 0xa88ad2u; recomp_jump(c, 0x428498u); return;  /* 00a88ad2 JMP 0x428498 */
}
void fn_00a88ad7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88ad7u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a88ad7 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a88adau, 5u, 0xff97a8b5e9ull, 0x0ull);
    c->eip = 0xa88adau; recomp_jump(c, 0x403394u); return;  /* 00a88ada JMP 0x403394 */
}
void fn_00a88adf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88adfu, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00a88adf LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00a88ae5u, 5u, 0xff97ae39e9ull, 0x0ull);
    c->eip = 0xa88ae5u; recomp_jump(c, 0x403923u); return;  /* 00a88ae5 JMP 0x403923 */
}
void fn_00a88aea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88aeau, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00a88aea LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00a88af0u, 5u, 0xff97ae2ee9ull, 0x0ull);
    c->eip = 0xa88af0u; recomp_jump(c, 0x403923u); return;  /* 00a88af0 JMP 0x403923 */
}
void fn_00a88af5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88af5u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a88af5 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a88af8u, 5u, 0xff99f99be9ull, 0x0ull);
    c->eip = 0xa88af8u; recomp_jump(c, 0x428498u); return;  /* 00a88af8 JMP 0x428498 */
}
void fn_00a88afd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88afdu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a88afd MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a88b00u, 5u, 0xff97a88fe9ull, 0x0ull);
    c->eip = 0xa88b00u; recomp_jump(c, 0x403394u); return;  /* 00a88b00 JMP 0x403394 */
}
void fn_00a88b05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88b05u, 6u, 0xfffffe848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe84u);  /* 00a88b05 LEA ECX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x00a88b0bu, 5u, 0xff97ae13e9ull, 0x0ull);
    c->eip = 0xa88b0bu; recomp_jump(c, 0x403923u); return;  /* 00a88b0b JMP 0x403923 */
}
void fn_00a88b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88b10u, 6u, 0xfffffea48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 00a88b10 LEA ECX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00a88b16u, 5u, 0xff97ae08e9ull, 0x0ull);
    c->eip = 0xa88b16u; recomp_jump(c, 0x403923u); return;  /* 00a88b16 JMP 0x403923 */
}
void fn_00a88b1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88b1bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a88b1b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a88b1eu, 5u, 0xff99f975e9ull, 0x0ull);
    c->eip = 0xa88b1eu; recomp_jump(c, 0x428498u); return;  /* 00a88b1e JMP 0x428498 */
}
void fn_00a88b23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88b23u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a88b23 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a88b26u, 5u, 0xff97a869e9ull, 0x0ull);
    c->eip = 0xa88b26u; recomp_jump(c, 0x403394u); return;  /* 00a88b26 JMP 0x403394 */
}
void fn_00a88b2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88b2bu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a88b2b LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a88b2eu, 5u, 0xff97adf0e9ull, 0x0ull);
    c->eip = 0xa88b2eu; recomp_jump(c, 0x403923u); return;  /* 00a88b2e JMP 0x403923 */
}
void fn_00a88b33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88b33u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00a88b33 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00a88b39u, 5u, 0xff97ade5e9ull, 0x0ull);
    c->eip = 0xa88b39u; recomp_jump(c, 0x403923u); return;  /* 00a88b39 JMP 0x403923 */
}
void fn_00a88b3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88b3eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a88b3e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a88b41u, 5u, 0xff99f952e9ull, 0x0ull);
    c->eip = 0xa88b41u; recomp_jump(c, 0x428498u); return;  /* 00a88b41 JMP 0x428498 */
}
void fn_00a88b46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88b46u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a88b46 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a88b49u, 5u, 0xff97a846e9ull, 0x0ull);
    c->eip = 0xa88b49u; recomp_jump(c, 0x403394u); return;  /* 00a88b49 JMP 0x403394 */
}
void fn_00a88b4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88b4eu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a88b4e LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a88b54u, 5u, 0xff97adcae9ull, 0x0ull);
    c->eip = 0xa88b54u; recomp_jump(c, 0x403923u); return;  /* 00a88b54 JMP 0x403923 */
}
void fn_00a88b59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88b59u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a88b59 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a88b5fu, 5u, 0xff97adbfe9ull, 0x0ull);
    c->eip = 0xa88b5fu; recomp_jump(c, 0x403923u); return;  /* 00a88b5f JMP 0x403923 */
}
void fn_00a88b64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88b64u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a88b64 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a88b67u, 5u, 0xff99f92ce9ull, 0x0ull);
    c->eip = 0xa88b67u; recomp_jump(c, 0x428498u); return;  /* 00a88b67 JMP 0x428498 */
}
void fn_00a88b6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88b6cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a88b6c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a88b6fu, 5u, 0xff97a820e9ull, 0x0ull);
    c->eip = 0xa88b6fu; recomp_jump(c, 0x403394u); return;  /* 00a88b6f JMP 0x403394 */
}
void fn_00a88b74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88b74u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a88b74 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a88b77u, 5u, 0xff97ada7e9ull, 0x0ull);
    c->eip = 0xa88b77u; recomp_jump(c, 0x403923u); return;  /* 00a88b77 JMP 0x403923 */
}
void fn_00a88b7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88b7cu, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00a88b7c LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00a88b82u, 5u, 0xff97ad9ce9ull, 0x0ull);
    c->eip = 0xa88b82u; recomp_jump(c, 0x403923u); return;  /* 00a88b82 JMP 0x403923 */
}
void fn_00a88b87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88b87u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a88b87 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a88b8au, 5u, 0xff99f909e9ull, 0x0ull);
    c->eip = 0xa88b8au; recomp_jump(c, 0x428498u); return;  /* 00a88b8a JMP 0x428498 */
}
void fn_00a88b8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88b8fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a88b8f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a88b92u, 5u, 0xff97a7fde9ull, 0x0ull);
    c->eip = 0xa88b92u; recomp_jump(c, 0x403394u); return;  /* 00a88b92 JMP 0x403394 */
}
void fn_00a88b97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88b97u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a88b97 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a88b9du, 5u, 0xff97ad81e9ull, 0x0ull);
    c->eip = 0xa88b9du; recomp_jump(c, 0x403923u); return;  /* 00a88b9d JMP 0x403923 */
}
void fn_00a88ba2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88ba2u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a88ba2 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a88ba8u, 5u, 0xff97ad76e9ull, 0x0ull);
    c->eip = 0xa88ba8u; recomp_jump(c, 0x403923u); return;  /* 00a88ba8 JMP 0x403923 */
}
void fn_00a88bad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88badu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a88bad LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a88bb0u, 5u, 0xff99f8e3e9ull, 0x0ull);
    c->eip = 0xa88bb0u; recomp_jump(c, 0x428498u); return;  /* 00a88bb0 JMP 0x428498 */
}
void fn_00a88bb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88bb5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a88bb5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a88bb8u, 5u, 0xff97a7d7e9ull, 0x0ull);
    c->eip = 0xa88bb8u; recomp_jump(c, 0x403394u); return;  /* 00a88bb8 JMP 0x403394 */
}
void fn_00a88bbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88bbdu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a88bbd LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a88bc0u, 5u, 0xff97ad5ee9ull, 0x0ull);
    c->eip = 0xa88bc0u; recomp_jump(c, 0x403923u); return;  /* 00a88bc0 JMP 0x403923 */
}
void fn_00a88bc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88bc5u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00a88bc5 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00a88bcbu, 5u, 0xff97ad53e9ull, 0x0ull);
    c->eip = 0xa88bcbu; recomp_jump(c, 0x403923u); return;  /* 00a88bcb JMP 0x403923 */
}
void fn_00a88bd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88bd0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a88bd0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a88bd3u, 5u, 0xff99f8c0e9ull, 0x0ull);
    c->eip = 0xa88bd3u; recomp_jump(c, 0x428498u); return;  /* 00a88bd3 JMP 0x428498 */
}
void fn_00a88bd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88bd8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a88bd8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a88bdbu, 5u, 0xff97a7b4e9ull, 0x0ull);
    c->eip = 0xa88bdbu; recomp_jump(c, 0x403394u); return;  /* 00a88bdb JMP 0x403394 */
}
void fn_00a88bec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88becu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88bec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88befu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a88bef ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a88bf2u, 5u, 0xffc71690e9ull, 0x0ull);
    c->eip = 0xa88bf2u; recomp_jump(c, 0x6fa287u); return;  /* 00a88bf2 JMP 0x6fa287 */
}
void fn_00a88bf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88bf7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88bf7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88bfau, 6u, 0x77cc181ull, 0x0ull);
    {   /* 00a88bfa ADD ECX,0x77c */
        uint32_t a_ = c->r[1], b_ = 0x77cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88c00u, 5u, 0xff97d6dae9ull, 0x0ull);
    c->eip = 0xa88c00u; recomp_jump(c, 0x4062dfu); return;  /* 00a88c00 JMP 0x4062df */
}
void fn_00a88c05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88c05u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88c05 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88c08u, 6u, 0x780c181ull, 0x0ull);
    {   /* 00a88c08 ADD ECX,0x780 */
        uint32_t a_ = c->r[1], b_ = 0x780u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88c0eu, 5u, 0xff98b956e9ull, 0x0ull);
    c->eip = 0xa88c0eu; recomp_jump(c, 0x414569u); return;  /* 00a88c0e JMP 0x414569 */
}
void fn_00a88c13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88c13u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88c13 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88c16u, 6u, 0x798c181ull, 0x0ull);
    {   /* 00a88c16 ADD ECX,0x798 */
        uint32_t a_ = c->r[1], b_ = 0x798u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88c1cu, 5u, 0xffa91d89e9ull, 0x0ull);
    c->eip = 0xa88c1cu; recomp_jump(c, 0x51a9aau); return;  /* 00a88c1c JMP 0x51a9aa */
}
void fn_00a88c21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88c21u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88c21 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88c24u, 6u, 0x7a0c181ull, 0x0ull);
    {   /* 00a88c24 ADD ECX,0x7a0 */
        uint32_t a_ = c->r[1], b_ = 0x7a0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88c2au, 5u, 0xffa91dc5e9ull, 0x0ull);
    c->eip = 0xa88c2au; recomp_jump(c, 0x51a9f4u); return;  /* 00a88c2a JMP 0x51a9f4 */
}
void fn_00a88c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88c3cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88c3c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88c3fu, 5u, 0xffc71643e9ull, 0x0ull);
    c->eip = 0xa88c3fu; recomp_jump(c, 0x6fa287u); return;  /* 00a88c3f JMP 0x6fa287 */
}
void fn_00a88c44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88c44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88c44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88c47u, 6u, 0x774c181ull, 0x0ull);
    {   /* 00a88c47 ADD ECX,0x774 */
        uint32_t a_ = c->r[1], b_ = 0x774u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88c4du, 5u, 0xff97d68de9ull, 0x0ull);
    c->eip = 0xa88c4du; recomp_jump(c, 0x4062dfu); return;  /* 00a88c4d JMP 0x4062df */
}
void fn_00a88c52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88c52u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88c52 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88c55u, 6u, 0x778c181ull, 0x0ull);
    {   /* 00a88c55 ADD ECX,0x778 */
        uint32_t a_ = c->r[1], b_ = 0x778u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88c5bu, 5u, 0xff98b909e9ull, 0x0ull);
    c->eip = 0xa88c5bu; recomp_jump(c, 0x414569u); return;  /* 00a88c5b JMP 0x414569 */
}
void fn_00a88c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88c60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88c60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88c63u, 6u, 0x790c181ull, 0x0ull);
    {   /* 00a88c63 ADD ECX,0x790 */
        uint32_t a_ = c->r[1], b_ = 0x790u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88c69u, 5u, 0xffa91d3ce9ull, 0x0ull);
    c->eip = 0xa88c69u; recomp_jump(c, 0x51a9aau); return;  /* 00a88c69 JMP 0x51a9aa */
}
void fn_00a88c6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88c6eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88c6e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88c71u, 6u, 0x798c181ull, 0x0ull);
    {   /* 00a88c71 ADD ECX,0x798 */
        uint32_t a_ = c->r[1], b_ = 0x798u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88c77u, 5u, 0xffa91d78e9ull, 0x0ull);
    c->eip = 0xa88c77u; recomp_jump(c, 0x51a9f4u); return;  /* 00a88c77 JMP 0x51a9f4 */
}
void fn_00a88c88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88c88u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a88c88 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a88c8bu, 5u, 0xff99ba74e9ull, 0x0ull);
    c->eip = 0xa88c8bu; recomp_jump(c, 0x424704u); return;  /* 00a88c8b JMP 0x424704 */
}
void fn_00a88c9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88c9cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a88c9c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88c9fu, 5u, 0xff98b8c5e9ull, 0x0ull);
    c->eip = 0xa88c9fu; recomp_jump(c, 0x414569u); return;  /* 00a88c9f JMP 0x414569 */
}
void fn_00a88ca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88ca4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a88ca4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a88ca7u, 5u, 0xff97ac77e9ull, 0x0ull);
    c->eip = 0xa88ca7u; recomp_jump(c, 0x403923u); return;  /* 00a88ca7 JMP 0x403923 */
}
void fn_00a88cb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88cb8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a88cb8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a88cbbu, 5u, 0xff97d61fe9ull, 0x0ull);
    c->eip = 0xa88cbbu; recomp_jump(c, 0x4062dfu); return;  /* 00a88cbb JMP 0x4062df */
}
void fn_00a88cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88cc0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a88cc0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a88cc3u, 5u, 0xff97d617e9ull, 0x0ull);
    c->eip = 0xa88cc3u; recomp_jump(c, 0x4062dfu); return;  /* 00a88cc3 JMP 0x4062df */
}
void fn_00a88cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88cc8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a88cc8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88ccbu, 5u, 0xff98b899e9ull, 0x0ull);
    c->eip = 0xa88ccbu; recomp_jump(c, 0x414569u); return;  /* 00a88ccb JMP 0x414569 */
}
void fn_00a88cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88cd0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a88cd0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a88cd3u, 5u, 0xff97ac4be9ull, 0x0ull);
    c->eip = 0xa88cd3u; recomp_jump(c, 0x403923u); return;  /* 00a88cd3 JMP 0x403923 */
}
void fn_00a88cd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88cd8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a88cd8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a88cdbu, 5u, 0xff97ac43e9ull, 0x0ull);
    c->eip = 0xa88cdbu; recomp_jump(c, 0x403923u); return;  /* 00a88cdb JMP 0x403923 */
}
void fn_00a88ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88ce0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a88ce0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a88ce3u, 5u, 0xff99f7b0e9ull, 0x0ull);
    c->eip = 0xa88ce3u; recomp_jump(c, 0x428498u); return;  /* 00a88ce3 JMP 0x428498 */
}
void fn_00a88ce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88ce8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a88ce8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a88cebu, 5u, 0xff97a6a4e9ull, 0x0ull);
    c->eip = 0xa88cebu; recomp_jump(c, 0x403394u); return;  /* 00a88ceb JMP 0x403394 */
}
void fn_00a88cfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88cfcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a88cfc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a88cffu, 5u, 0xff97995ae9ull, 0x0ull);
    c->eip = 0xa88cffu; recomp_jump(c, 0x40265eu); return;  /* 00a88cff JMP 0x40265e */
}
void fn_00a88d04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88d04u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a88d04 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a88d07u, 5u, 0xff979952e9ull, 0x0ull);
    c->eip = 0xa88d07u; recomp_jump(c, 0x40265eu); return;  /* 00a88d07 JMP 0x40265e */
}
void fn_00a88d0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88d0cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a88d0c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a88d0fu, 5u, 0xff97ac0fe9ull, 0x0ull);
    c->eip = 0xa88d0fu; recomp_jump(c, 0x403923u); return;  /* 00a88d0f JMP 0x403923 */
}
void fn_00a88d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88d14u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a88d14 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a88d17u, 5u, 0xff97ac07e9ull, 0x0ull);
    c->eip = 0xa88d17u; recomp_jump(c, 0x403923u); return;  /* 00a88d17 JMP 0x403923 */
}
void fn_00a88d1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88d1cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a88d1c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a88d1fu, 5u, 0xff97a670e9ull, 0x0ull);
    c->eip = 0xa88d1fu; recomp_jump(c, 0x403394u); return;  /* 00a88d1f JMP 0x403394 */
}
void fn_00a88d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88d24u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a88d24 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a88d27u, 5u, 0xff97abf7e9ull, 0x0ull);
    c->eip = 0xa88d27u; recomp_jump(c, 0x403923u); return;  /* 00a88d27 JMP 0x403923 */
}
void fn_00a88d2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88d2cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a88d2c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88d2fu, 5u, 0xff9798fae9ull, 0x0ull);
    c->eip = 0xa88d2fu; recomp_jump(c, 0x40262eu); return;  /* 00a88d2f JMP 0x40262e */
}
void fn_00a88d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88d34u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a88d34 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a88d37u, 5u, 0xff97a658e9ull, 0x0ull);
    c->eip = 0xa88d37u; recomp_jump(c, 0x403394u); return;  /* 00a88d37 JMP 0x403394 */
}
void fn_00a88d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88d3cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a88d3c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a88d3fu, 5u, 0xff97abdfe9ull, 0x0ull);
    c->eip = 0xa88d3fu; recomp_jump(c, 0x403923u); return;  /* 00a88d3f JMP 0x403923 */
}
void fn_00a88d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88d50u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a88d50 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a88d53u, 5u, 0xff99b9ace9ull, 0x0ull);
    c->eip = 0xa88d53u; recomp_jump(c, 0x424704u); return;  /* 00a88d53 JMP 0x424704 */
}
void fn_00a88d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88d58u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a88d58 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a88d5bu, 5u, 0xff99b9a4e9ull, 0x0ull);
    c->eip = 0xa88d5bu; recomp_jump(c, 0x424704u); return;  /* 00a88d5b JMP 0x424704 */
}
void fn_00a88d6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88d6cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a88d6c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a88d6fu, 5u, 0xff97d56be9ull, 0x0ull);
    c->eip = 0xa88d6fu; recomp_jump(c, 0x4062dfu); return;  /* 00a88d6f JMP 0x4062df */
}
void fn_00a88d74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88d74u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a88d74 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a88d77u, 5u, 0xff97d563e9ull, 0x0ull);
    c->eip = 0xa88d77u; recomp_jump(c, 0x4062dfu); return;  /* 00a88d77 JMP 0x4062df */
}
void fn_00a88d7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88d7cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a88d7c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a88d7fu, 5u, 0xff97d55be9ull, 0x0ull);
    c->eip = 0xa88d7fu; recomp_jump(c, 0x4062dfu); return;  /* 00a88d7f JMP 0x4062df */
}
void fn_00a88d84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88d84u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a88d84 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a88d87u, 5u, 0xff97d553e9ull, 0x0ull);
    c->eip = 0xa88d87u; recomp_jump(c, 0x4062dfu); return;  /* 00a88d87 JMP 0x4062df */
}
void fn_00a88d8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88d8cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a88d8c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a88d8fu, 5u, 0xff97d54be9ull, 0x0ull);
    c->eip = 0xa88d8fu; recomp_jump(c, 0x4062dfu); return;  /* 00a88d8f JMP 0x4062df */
}
void fn_00a88d94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88d94u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a88d94 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a88d97u, 5u, 0xff97d543e9ull, 0x0ull);
    c->eip = 0xa88d97u; recomp_jump(c, 0x4062dfu); return;  /* 00a88d97 JMP 0x4062df */
}
void fn_00a88d9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88d9cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a88d9c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a88d9fu, 5u, 0xff97d53be9ull, 0x0ull);
    c->eip = 0xa88d9fu; recomp_jump(c, 0x4062dfu); return;  /* 00a88d9f JMP 0x4062df */
}
void fn_00a88da4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88da4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a88da4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a88da7u, 5u, 0xff97d533e9ull, 0x0ull);
    c->eip = 0xa88da7u; recomp_jump(c, 0x4062dfu); return;  /* 00a88da7 JMP 0x4062df */
}
void fn_00a88dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88dacu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a88dac LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a88dafu, 5u, 0xff97d52be9ull, 0x0ull);
    c->eip = 0xa88dafu; recomp_jump(c, 0x4062dfu); return;  /* 00a88daf JMP 0x4062df */
}
void fn_00a88dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88dc0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a88dc0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a88dc3u, 5u, 0xff97d517e9ull, 0x0ull);
    c->eip = 0xa88dc3u; recomp_jump(c, 0x4062dfu); return;  /* 00a88dc3 JMP 0x4062df */
}
void fn_00a88dc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88dc8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a88dc8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a88dcbu, 5u, 0xff97d50fe9ull, 0x0ull);
    c->eip = 0xa88dcbu; recomp_jump(c, 0x4062dfu); return;  /* 00a88dcb JMP 0x4062df */
}
void fn_00a88dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88dd0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a88dd0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88dd3u, 5u, 0xff97d507e9ull, 0x0ull);
    c->eip = 0xa88dd3u; recomp_jump(c, 0x4062dfu); return;  /* 00a88dd3 JMP 0x4062df */
}
void fn_00a88dd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88dd8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a88dd8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a88ddbu, 5u, 0xff97d4ffe9ull, 0x0ull);
    c->eip = 0xa88ddbu; recomp_jump(c, 0x4062dfu); return;  /* 00a88ddb JMP 0x4062df */
}
void fn_00a88de0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88de0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a88de0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a88de3u, 5u, 0xff97d4f7e9ull, 0x0ull);
    c->eip = 0xa88de3u; recomp_jump(c, 0x4062dfu); return;  /* 00a88de3 JMP 0x4062df */
}
void fn_00a88de8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88de8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a88de8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a88debu, 5u, 0xff97d4efe9ull, 0x0ull);
    c->eip = 0xa88debu; recomp_jump(c, 0x4062dfu); return;  /* 00a88deb JMP 0x4062df */
}
void fn_00a88dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88dfcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a88dfc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a88dffu, 5u, 0xff97d4dbe9ull, 0x0ull);
    c->eip = 0xa88dffu; recomp_jump(c, 0x4062dfu); return;  /* 00a88dff JMP 0x4062df */
}
void fn_00a88e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88e10u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a88e10 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a88e13u, 5u, 0xff97d4c7e9ull, 0x0ull);
    c->eip = 0xa88e13u; recomp_jump(c, 0x4062dfu); return;  /* 00a88e13 JMP 0x4062df */
}
void fn_00a88e18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88e18u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a88e18 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88e1bu, 5u, 0xff97d4bfe9ull, 0x0ull);
    c->eip = 0xa88e1bu; recomp_jump(c, 0x4062dfu); return;  /* 00a88e1b JMP 0x4062df */
}
void fn_00a88e20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88e20u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a88e20 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a88e23u, 5u, 0xff97d4b7e9ull, 0x0ull);
    c->eip = 0xa88e23u; recomp_jump(c, 0x4062dfu); return;  /* 00a88e23 JMP 0x4062df */
}
void fn_00a88e28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88e28u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a88e28 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a88e2bu, 5u, 0xff97d4afe9ull, 0x0ull);
    c->eip = 0xa88e2bu; recomp_jump(c, 0x4062dfu); return;  /* 00a88e2b JMP 0x4062df */
}
void fn_00a88e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88e30u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a88e30 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a88e33u, 5u, 0xff97d4a7e9ull, 0x0ull);
    c->eip = 0xa88e33u; recomp_jump(c, 0x4062dfu); return;  /* 00a88e33 JMP 0x4062df */
}
void fn_00a88e38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88e38u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a88e38 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a88e3bu, 5u, 0xff97d49fe9ull, 0x0ull);
    c->eip = 0xa88e3bu; recomp_jump(c, 0x4062dfu); return;  /* 00a88e3b JMP 0x4062df */
}
void fn_00a88e4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88e4cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a88e4c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a88e4fu, 5u, 0xff99b8b0e9ull, 0x0ull);
    c->eip = 0xa88e4fu; recomp_jump(c, 0x424704u); return;  /* 00a88e4f JMP 0x424704 */
}
void fn_00a88e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88e60u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a88e60 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a88e63u, 5u, 0xff99b89ce9ull, 0x0ull);
    c->eip = 0xa88e63u; recomp_jump(c, 0x424704u); return;  /* 00a88e63 JMP 0x424704 */
}
void fn_00a88e74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88e74u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a88e74 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a88e77u, 5u, 0xff99b888e9ull, 0x0ull);
    c->eip = 0xa88e77u; recomp_jump(c, 0x424704u); return;  /* 00a88e77 JMP 0x424704 */
}
void fn_00a88e88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88e88u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a88e88 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a88e8bu, 5u, 0xff99b874e9ull, 0x0ull);
    c->eip = 0xa88e8bu; recomp_jump(c, 0x424704u); return;  /* 00a88e8b JMP 0x424704 */
}
void fn_00a88e9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88e9cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a88e9c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a88e9fu, 5u, 0xffa436eee9ull, 0x0ull);
    c->eip = 0xa88e9fu; recomp_jump(c, 0x4cc592u); return;  /* 00a88e9f JMP 0x4cc592 */
}
void fn_00a88ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88ea4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a88ea4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a88ea7u, 5u, 0xff97d433e9ull, 0x0ull);
    c->eip = 0xa88ea7u; recomp_jump(c, 0x4062dfu); return;  /* 00a88ea7 JMP 0x4062df */
}
void fn_00a88eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88eacu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a88eac PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a88eafu, 5u, 0xff97975ee8ull, 0x0ull);
    {   /* 00a88eaf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa88eb4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a88eb4u);
    s3_instruction(c, 0x00a88eb4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a88eb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a88eb5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a88eb5 RET */
}
void fn_00a88ec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88ec0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a88ec0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a88ec3u, 5u, 0xff99b83ce9ull, 0x0ull);
    c->eip = 0xa88ec3u; recomp_jump(c, 0x424704u); return;  /* 00a88ec3 JMP 0x424704 */
}
void fn_00a88ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88ed4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a88ed4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a88ed7u, 5u, 0xffa91a99e9ull, 0x0ull);
    c->eip = 0xa88ed7u; recomp_jump(c, 0x51a975u); return;  /* 00a88ed7 JMP 0x51a975 */
}
void fn_00a88edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88edcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a88edc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a88edfu, 5u, 0xffa91b5ae9ull, 0x0ull);
    c->eip = 0xa88edfu; recomp_jump(c, 0x51aa3eu); return;  /* 00a88edf JMP 0x51aa3e */
}
void fn_00a88ee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88ee4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a88ee4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a88ee7u, 5u, 0xff97d3f3e9ull, 0x0ull);
    c->eip = 0xa88ee7u; recomp_jump(c, 0x4062dfu); return;  /* 00a88ee7 JMP 0x4062df */
}
void fn_00a88eec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88eecu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a88eec PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a88eefu, 5u, 0xff97971ee8ull, 0x0ull);
    {   /* 00a88eef CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa88ef4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a88ef4u);
    s3_instruction(c, 0x00a88ef4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a88ef4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a88ef5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a88ef5 RET */
}
void fn_00a88f00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88f00u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a88f00 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a88f03u, 5u, 0xff97d3d7e9ull, 0x0ull);
    c->eip = 0xa88f03u; recomp_jump(c, 0x4062dfu); return;  /* 00a88f03 JMP 0x4062df */
}
void fn_00a88f08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88f08u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a88f08 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a88f0bu, 5u, 0xff99b7f4e9ull, 0x0ull);
    c->eip = 0xa88f0bu; recomp_jump(c, 0x424704u); return;  /* 00a88f0b JMP 0x424704 */
}
void fn_00a88f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88f1cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a88f1c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a88f1fu, 5u, 0xff97d3bbe9ull, 0x0ull);
    c->eip = 0xa88f1fu; recomp_jump(c, 0x4062dfu); return;  /* 00a88f1f JMP 0x4062df */
}
void fn_00a88f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88f24u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a88f24 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a88f27u, 5u, 0xff99b7d8e9ull, 0x0ull);
    c->eip = 0xa88f27u; recomp_jump(c, 0x424704u); return;  /* 00a88f27 JMP 0x424704 */
}
void fn_00a88f38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88f38u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88f38 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88f3bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a88f3b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a88f3eu, 5u, 0xffa64b08e9ull, 0x0ull);
    c->eip = 0xa88f3eu; recomp_jump(c, 0x4eda4bu); return;  /* 00a88f3e JMP 0x4eda4b */
}
void fn_00a88f43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88f43u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88f43 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88f46u, 6u, 0x1c4c181ull, 0x0ull);
    {   /* 00a88f46 ADD ECX,0x1c4 */
        uint32_t a_ = c->r[1], b_ = 0x1c4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88f4cu, 5u, 0xff99f5a9e9ull, 0x0ull);
    c->eip = 0xa88f4cu; recomp_jump(c, 0x4284fau); return;  /* 00a88f4c JMP 0x4284fa */
}
void fn_00a88f51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88f51u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88f51 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88f54u, 6u, 0x1ccc181ull, 0x0ull);
    {   /* 00a88f54 ADD ECX,0x1cc */
        uint32_t a_ = c->r[1], b_ = 0x1ccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88f5au, 5u, 0xff99f59be9ull, 0x0ull);
    c->eip = 0xa88f5au; recomp_jump(c, 0x4284fau); return;  /* 00a88f5a JMP 0x4284fa */
}
void fn_00a88f5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88f5fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88f5f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88f62u, 6u, 0x1d4c181ull, 0x0ull);
    {   /* 00a88f62 ADD ECX,0x1d4 */
        uint32_t a_ = c->r[1], b_ = 0x1d4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88f68u, 5u, 0xff99f58de9ull, 0x0ull);
    c->eip = 0xa88f68u; recomp_jump(c, 0x4284fau); return;  /* 00a88f68 JMP 0x4284fa */
}
void fn_00a88f6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88f6du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88f6d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88f70u, 6u, 0x1dcc181ull, 0x0ull);
    {   /* 00a88f70 ADD ECX,0x1dc */
        uint32_t a_ = c->r[1], b_ = 0x1dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88f76u, 5u, 0xffa43617e9ull, 0x0ull);
    c->eip = 0xa88f76u; recomp_jump(c, 0x4cc592u); return;  /* 00a88f76 JMP 0x4cc592 */
}
void fn_00a88f7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88f7bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a88f7b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a88f7eu, 5u, 0xff9796dbe9ull, 0x0ull);
    c->eip = 0xa88f7eu; recomp_jump(c, 0x40265eu); return;  /* 00a88f7e JMP 0x40265e */
}
void fn_00a88f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88f90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88f90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88f93u, 5u, 0xffa64ab3e9ull, 0x0ull);
    c->eip = 0xa88f93u; recomp_jump(c, 0x4eda4bu); return;  /* 00a88f93 JMP 0x4eda4b */
}
void fn_00a88f98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88f98u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88f98 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88f9bu, 6u, 0x1bcc181ull, 0x0ull);
    {   /* 00a88f9b ADD ECX,0x1bc */
        uint32_t a_ = c->r[1], b_ = 0x1bcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88fa1u, 5u, 0xff99f554e9ull, 0x0ull);
    c->eip = 0xa88fa1u; recomp_jump(c, 0x4284fau); return;  /* 00a88fa1 JMP 0x4284fa */
}
void fn_00a88fa6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88fa6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88fa6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88fa9u, 6u, 0x1c4c181ull, 0x0ull);
    {   /* 00a88fa9 ADD ECX,0x1c4 */
        uint32_t a_ = c->r[1], b_ = 0x1c4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88fafu, 5u, 0xff99f546e9ull, 0x0ull);
    c->eip = 0xa88fafu; recomp_jump(c, 0x4284fau); return;  /* 00a88faf JMP 0x4284fa */
}
void fn_00a88fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88fb4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a88fb4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88fb7u, 6u, 0x1ccc181ull, 0x0ull);
    {   /* 00a88fb7 ADD ECX,0x1cc */
        uint32_t a_ = c->r[1], b_ = 0x1ccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a88fbdu, 5u, 0xff99f538e9ull, 0x0ull);
    c->eip = 0xa88fbdu; recomp_jump(c, 0x4284fau); return;  /* 00a88fbd JMP 0x4284fa */
}
void fn_00a88fcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88fccu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a88fcc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a88fcfu, 5u, 0xff99cb69e9ull, 0x0ull);
    c->eip = 0xa88fcfu; recomp_jump(c, 0x425b3du); return;  /* 00a88fcf JMP 0x425b3d */
}
void fn_00a88fd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88fd4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a88fd4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88fd7u, 5u, 0xff979682e9ull, 0x0ull);
    c->eip = 0xa88fd7u; recomp_jump(c, 0x40265eu); return;  /* 00a88fd7 JMP 0x40265e */
}
void fn_00a88fdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88fdcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a88fdc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a88fdfu, 5u, 0xff97962ee8ull, 0x0ull);
    {   /* 00a88fdf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa88fe4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a88fe4u);
    s3_instruction(c, 0x00a88fe4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a88fe4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a88fe5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a88fe5 RET */
}
void fn_00a88fe6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88fe6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a88fe6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88fe9u, 5u, 0xff979670e9ull, 0x0ull);
    c->eip = 0xa88fe9u; recomp_jump(c, 0x40265eu); return;  /* 00a88fe9 JMP 0x40265e */
}
void fn_00a88fee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88feeu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a88fee PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a88ff1u, 5u, 0xff97961ce8ull, 0x0ull);
    {   /* 00a88ff1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa88ff6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a88ff6u);
    s3_instruction(c, 0x00a88ff6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a88ff6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a88ff7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a88ff7 RET */
}
void fn_00a88ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a88ff8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a88ff8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a88ffbu, 5u, 0xff97965ee9ull, 0x0ull);
    c->eip = 0xa88ffbu; recomp_jump(c, 0x40265eu); return;  /* 00a88ffb JMP 0x40265e */
}
void fn_00a89000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89000u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a89000 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89003u, 5u, 0xff97960ae8ull, 0x0ull);
    {   /* 00a89003 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89008u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89008u);
    s3_instruction(c, 0x00a89008u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89008 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89009u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89009 RET */
}
void fn_00a89014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89014u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a89014 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89017u, 5u, 0xff9795f6e8ull, 0x0ull);
    {   /* 00a89017 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8901cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8901cu);
    s3_instruction(c, 0x00a8901cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8901c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8901du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8901d RET */
}
void fn_00a8901e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8901eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8901e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a89021u, 5u, 0xff99f65de9ull, 0x0ull);
    c->eip = 0xa89021u; recomp_jump(c, 0x428683u); return;  /* 00a89021 JMP 0x428683 */
}
void fn_00a89026(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89026u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a89026 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a89029u, 5u, 0xff97d2b1e9ull, 0x0ull);
    c->eip = 0xa89029u; recomp_jump(c, 0x4062dfu); return;  /* 00a89029 JMP 0x4062df */
}
void fn_00a8902e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8902eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8902e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a89031u, 5u, 0xff97d2a9e9ull, 0x0ull);
    c->eip = 0xa89031u; recomp_jump(c, 0x4062dfu); return;  /* 00a89031 JMP 0x4062df */
}
void fn_00a89036(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89036u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a89036 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89039u, 5u, 0xff97d2a1e9ull, 0x0ull);
    c->eip = 0xa89039u; recomp_jump(c, 0x4062dfu); return;  /* 00a89039 JMP 0x4062df */
}
void fn_00a8903e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8903eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8903e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a89041u, 5u, 0xff97d299e9ull, 0x0ull);
    c->eip = 0xa89041u; recomp_jump(c, 0x4062dfu); return;  /* 00a89041 JMP 0x4062df */
}
void fn_00a89050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89050u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a89050 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a89053u, 5u, 0xff98b511e9ull, 0x0ull);
    c->eip = 0xa89053u; recomp_jump(c, 0x414569u); return;  /* 00a89053 JMP 0x414569 */
}
void fn_00a89058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89058u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89058 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8905bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8905b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8905eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8905e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a89060u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8906e; }  /* 00a89060 JE 0xa8906e */
    s3_instruction(c, 0x00a89066u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a89066 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a89069u, 5u, 0xff99f42ae9ull, 0x0ull);
    c->eip = 0xa89069u; recomp_jump(c, 0x428498u); return;  /* 00a89069 JMP 0x428498 */
L_00a8906e: ;
    s3_instruction(c, 0x00a8906eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8906e RET */
}
void fn_00a8906f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8906fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8906f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89072u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a89072 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a89075u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a89075 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a89077u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a89085; }  /* 00a89077 JE 0xa89085 */
    s3_instruction(c, 0x00a8907du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8907d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a89080u, 5u, 0xff99f413e9ull, 0x0ull);
    c->eip = 0xa89080u; recomp_jump(c, 0x428498u); return;  /* 00a89080 JMP 0x428498 */
L_00a89085: ;
    s3_instruction(c, 0x00a89085u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89085 RET */
}
void fn_00a89086(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89086u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a89086 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a89089u, 5u, 0xff99f40ae9ull, 0x0ull);
    c->eip = 0xa89089u; recomp_jump(c, 0x428498u); return;  /* 00a89089 JMP 0x428498 */
}
void fn_00a8908e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8908eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8908e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a89091u, 5u, 0xff97a88de9ull, 0x0ull);
    c->eip = 0xa89091u; recomp_jump(c, 0x403923u); return;  /* 00a89091 JMP 0x403923 */
}
void fn_00a89096(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89096u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a89096 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a89099u, 5u, 0xff97a885e9ull, 0x0ull);
    c->eip = 0xa89099u; recomp_jump(c, 0x403923u); return;  /* 00a89099 JMP 0x403923 */
}
void fn_00a8909e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8909eu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8909e MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a890a1u, 5u, 0xff97a2eee9ull, 0x0ull);
    c->eip = 0xa890a1u; recomp_jump(c, 0x403394u); return;  /* 00a890a1 JMP 0x403394 */
}
void fn_00a890b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a890b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a890b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a890b3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a890b3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a890b6u, 5u, 0xffa64990e9ull, 0x0ull);
    c->eip = 0xa890b6u; recomp_jump(c, 0x4eda4bu); return;  /* 00a890b6 JMP 0x4eda4b */
}
void fn_00a890bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a890bbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a890bb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a890beu, 6u, 0x124c181ull, 0x0ull);
    {   /* 00a890be ADD ECX,0x124 */
        uint32_t a_ = c->r[1], b_ = 0x124u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a890c4u, 5u, 0xff99f431e9ull, 0x0ull);
    c->eip = 0xa890c4u; recomp_jump(c, 0x4284fau); return;  /* 00a890c4 JMP 0x4284fa */
}
void fn_00a890c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a890c9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a890c9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a890ccu, 6u, 0x12cc181ull, 0x0ull);
    {   /* 00a890cc ADD ECX,0x12c */
        uint32_t a_ = c->r[1], b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a890d2u, 5u, 0xff99f423e9ull, 0x0ull);
    c->eip = 0xa890d2u; recomp_jump(c, 0x4284fau); return;  /* 00a890d2 JMP 0x4284fa */
}
void fn_00a890d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a890d7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a890d7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a890dau, 6u, 0x134c181ull, 0x0ull);
    {   /* 00a890da ADD ECX,0x134 */
        uint32_t a_ = c->r[1], b_ = 0x134u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a890e0u, 5u, 0xffa91890e9ull, 0x0ull);
    c->eip = 0xa890e0u; recomp_jump(c, 0x51a975u); return;  /* 00a890e0 JMP 0x51a975 */
}
void fn_00a890e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a890e5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a890e5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a890e8u, 5u, 0xff979571e9ull, 0x0ull);
    c->eip = 0xa890e8u; recomp_jump(c, 0x40265eu); return;  /* 00a890e8 JMP 0x40265e */
}
void fn_00a890f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a890f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a890f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a890fbu, 5u, 0xffa6494be9ull, 0x0ull);
    c->eip = 0xa890fbu; recomp_jump(c, 0x4eda4bu); return;  /* 00a890fb JMP 0x4eda4b */
}
void fn_00a89100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89100u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89100 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89103u, 6u, 0x11cc181ull, 0x0ull);
    {   /* 00a89103 ADD ECX,0x11c */
        uint32_t a_ = c->r[1], b_ = 0x11cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a89109u, 5u, 0xff99f3ece9ull, 0x0ull);
    c->eip = 0xa89109u; recomp_jump(c, 0x4284fau); return;  /* 00a89109 JMP 0x4284fa */
}
void fn_00a8910e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8910eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8910e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89111u, 6u, 0x124c181ull, 0x0ull);
    {   /* 00a89111 ADD ECX,0x124 */
        uint32_t a_ = c->r[1], b_ = 0x124u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a89117u, 5u, 0xff99f3dee9ull, 0x0ull);
    c->eip = 0xa89117u; recomp_jump(c, 0x4284fau); return;  /* 00a89117 JMP 0x4284fa */
}
void fn_00a89128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89128u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a89128 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8912bu, 5u, 0xff99ca0de9ull, 0x0ull);
    c->eip = 0xa8912bu; recomp_jump(c, 0x425b3du); return;  /* 00a8912b JMP 0x425b3d */
}
void fn_00a89130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89130u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a89130 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89133u, 5u, 0xff979526e9ull, 0x0ull);
    c->eip = 0xa89133u; recomp_jump(c, 0x40265eu); return;  /* 00a89133 JMP 0x40265e */
}
void fn_00a89138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89138u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a89138 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8913bu, 5u, 0xff9794d2e8ull, 0x0ull);
    {   /* 00a8913b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89140u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89140u);
    s3_instruction(c, 0x00a89140u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89140 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89141u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89141 RET */
}
void fn_00a89142(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89142u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a89142 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89145u, 5u, 0xff979514e9ull, 0x0ull);
    c->eip = 0xa89145u; recomp_jump(c, 0x40265eu); return;  /* 00a89145 JMP 0x40265e */
}
void fn_00a8914a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8914au, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a8914a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8914du, 5u, 0xff9794c0e8ull, 0x0ull);
    {   /* 00a8914d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89152u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89152u);
    s3_instruction(c, 0x00a89152u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89152 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89153u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89153 RET */
}
void fn_00a89160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89160u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a89160 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a89163u, 5u, 0xffa918d6e9ull, 0x0ull);
    c->eip = 0xa89163u; recomp_jump(c, 0x51aa3eu); return;  /* 00a89163 JMP 0x51aa3e */
}
void fn_00a89174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89174u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a89174 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a89177u, 5u, 0xff98b3ede9ull, 0x0ull);
    c->eip = 0xa89177u; recomp_jump(c, 0x414569u); return;  /* 00a89177 JMP 0x414569 */
}
void fn_00a8917c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8917cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8917c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8917fu, 5u, 0xffa918bae9ull, 0x0ull);
    c->eip = 0xa8917fu; recomp_jump(c, 0x51aa3eu); return;  /* 00a8917f JMP 0x51aa3e */
}
void fn_00a89184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89184u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89184 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89187u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a89187 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8918au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8918a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8918cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8919a; }  /* 00a8918c JE 0xa8919a */
    s3_instruction(c, 0x00a89192u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a89192 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a89195u, 5u, 0xff99f2fee9ull, 0x0ull);
    c->eip = 0xa89195u; recomp_jump(c, 0x428498u); return;  /* 00a89195 JMP 0x428498 */
L_00a8919a: ;
    s3_instruction(c, 0x00a8919au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8919a RET */
}
void fn_00a8919b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8919bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8919b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8919eu, 5u, 0xff99f2f5e9ull, 0x0ull);
    c->eip = 0xa8919eu; recomp_jump(c, 0x428498u); return;  /* 00a8919e JMP 0x428498 */
}
void fn_00a891a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a891a3u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a891a3 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a891a6u, 5u, 0xff97a778e9ull, 0x0ull);
    c->eip = 0xa891a6u; recomp_jump(c, 0x403923u); return;  /* 00a891a6 JMP 0x403923 */
}
void fn_00a891ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a891abu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a891ab LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a891aeu, 5u, 0xff97a770e9ull, 0x0ull);
    c->eip = 0xa891aeu; recomp_jump(c, 0x403923u); return;  /* 00a891ae JMP 0x403923 */
}
void fn_00a891b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a891b3u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a891b3 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a891b6u, 5u, 0xff97a1d9e9ull, 0x0ull);
    c->eip = 0xa891b6u; recomp_jump(c, 0x403394u); return;  /* 00a891b6 JMP 0x403394 */
}
void fn_00a891bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a891bbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a891bb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a891beu, 5u, 0xff97d11ce9ull, 0x0ull);
    c->eip = 0xa891beu; recomp_jump(c, 0x4062dfu); return;  /* 00a891be JMP 0x4062df */
}
void fn_00a891c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a891c3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a891c3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a891c6u, 5u, 0xff97a758e9ull, 0x0ull);
    c->eip = 0xa891c6u; recomp_jump(c, 0x403923u); return;  /* 00a891c6 JMP 0x403923 */
}
void fn_00a891cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a891cbu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a891cb LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a891ceu, 5u, 0xff97a750e9ull, 0x0ull);
    c->eip = 0xa891ceu; recomp_jump(c, 0x403923u); return;  /* 00a891ce JMP 0x403923 */
}
void fn_00a891d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a891d3u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a891d3 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a891d6u, 5u, 0xff97a1b9e9ull, 0x0ull);
    c->eip = 0xa891d6u; recomp_jump(c, 0x403394u); return;  /* 00a891d6 JMP 0x403394 */
}
void fn_00a891e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a891e8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a891e8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a891ebu, 5u, 0xffa91f07e8ull, 0x0ull);
    {   /* 00a891eb CALL 0x51b0f7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa891f0u);
        recomp_call(c, 0x51b0f7u);
    }
    s3_verify_return(c, 0x00a891f0u);
    s3_instruction(c, 0x00a891f0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a891f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a891f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a891f1 RET */
}
void fn_00a891fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a891fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a891fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a891ffu, 5u, 0xff97aa46e9ull, 0x0ull);
    c->eip = 0xa891ffu; recomp_jump(c, 0x403c4au); return;  /* 00a891ff JMP 0x403c4a */
}
void fn_00a89204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89204u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89204 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89207u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89207 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8920au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a8920a ADD EAX,0xc */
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
    s3_instruction(c, 0x00a8920du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a8920d NEG ECX */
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
    s3_instruction(c, 0x00a8920fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a8920f SBB ECX,ECX */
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
    s3_instruction(c, 0x00a89211u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a89211 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a89213u, 5u, 0xffa9372fe9ull, 0x0ull);
    c->eip = 0xa89213u; recomp_jump(c, 0x51c947u); return;  /* 00a89213 JMP 0x51c947 */
}
void fn_00a89224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89224u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89224 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89227u, 5u, 0xff9a131ae9ull, 0x0ull);
    c->eip = 0xa89227u; recomp_jump(c, 0x42a546u); return;  /* 00a89227 JMP 0x42a546 */
}
void fn_00a89238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89238u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a89238 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8923bu, 5u, 0xff979f4be9ull, 0x0ull);
    c->eip = 0xa8923bu; recomp_jump(c, 0x40318bu); return;  /* 00a8923b JMP 0x40318b */
}
void fn_00a8924c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8924cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a8924c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8924fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8924f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89252u, 5u, 0xff99588ae8ull, 0x0ull);
    {   /* 00a89252 CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89257u);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00a89257u);
    s3_instruction(c, 0x00a89257u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89257 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89258u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89258 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89259u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89259 RET */
}
void fn_00a89264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89264u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a89264 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89267u, 5u, 0xffa95238e8ull, 0x0ull);
    {   /* 00a89267 CALL 0x51e4a4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8926cu);
        recomp_call(c, 0x51e4a4u);
    }
    s3_verify_return(c, 0x00a8926cu);
    s3_instruction(c, 0x00a8926cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8926c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8926du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8926d RET */
}
void fn_00a89278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89278u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a89278 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8927bu, 5u, 0xffa95290e8ull, 0x0ull);
    {   /* 00a8927b CALL 0x51e510 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89280u);
        recomp_call(c, 0x51e510u);
    }
    s3_verify_return(c, 0x00a89280u);
    s3_instruction(c, 0x00a89280u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89280 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89281u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89281 RET */
}
void fn_00a8928c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8928cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8928c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8928fu, 5u, 0xff97a9b6e9ull, 0x0ull);
    c->eip = 0xa8928fu; recomp_jump(c, 0x403c4au); return;  /* 00a8928f JMP 0x403c4a */
}
void fn_00a89294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89294u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89294 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89297u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89297 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8929au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a8929a ADD EAX,0xc */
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
    s3_instruction(c, 0x00a8929du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a8929d NEG ECX */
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
    s3_instruction(c, 0x00a8929fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a8929f SBB ECX,ECX */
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
    s3_instruction(c, 0x00a892a1u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a892a1 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a892a3u, 5u, 0xffa953cde9ull, 0x0ull);
    c->eip = 0xa892a3u; recomp_jump(c, 0x51e675u); return;  /* 00a892a3 JMP 0x51e675 */
}
void fn_00a892b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a892b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a892b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a892b7u, 5u, 0xff97a98ee9ull, 0x0ull);
    c->eip = 0xa892b7u; recomp_jump(c, 0x403c4au); return;  /* 00a892b7 JMP 0x403c4a */
}
void fn_00a892bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a892bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a892bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a892bfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a892bf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a892c2u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a892c2 ADD EAX,0xc */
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
    s3_instruction(c, 0x00a892c5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a892c5 NEG ECX */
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
    s3_instruction(c, 0x00a892c7u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a892c7 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a892c9u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a892c9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a892cbu, 5u, 0xffa95400e9ull, 0x0ull);
    c->eip = 0xa892cbu; recomp_jump(c, 0x51e6d0u); return;  /* 00a892cb JMP 0x51e6d0 */
}
void fn_00a892dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a892dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a892dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a892dfu, 5u, 0xff979ea7e9ull, 0x0ull);
    c->eip = 0xa892dfu; recomp_jump(c, 0x40318bu); return;  /* 00a892df JMP 0x40318b */
}
void fn_00a892f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a892f0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a892f0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a892f3u, 5u, 0xff979e93e9ull, 0x0ull);
    c->eip = 0xa892f3u; recomp_jump(c, 0x40318bu); return;  /* 00a892f3 JMP 0x40318b */
}
void fn_00a89304(X86 *RECOMP_CTX c) {
    goto L_00a89304;
L_0051f825: ;
    s3_instruction(c, 0x0051f825u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051f825 RET */
L_00a89304: ;
    s3_instruction(c, 0x00a89304u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89304 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89307u, 5u, 0xffa96519e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0051f825;  /* 00a89307 JMP 0x51f825 */
}
void fn_00a89318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89318u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89318 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8931bu, 5u, 0xffa6472be9ull, 0x0ull);
    c->eip = 0xa8931bu; recomp_jump(c, 0x4eda4bu); return;  /* 00a8931b JMP 0x4eda4b */
}
void fn_00a8932c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8932cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8932c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8932fu, 5u, 0xff97a5efe9ull, 0x0ull);
    c->eip = 0xa8932fu; recomp_jump(c, 0x403923u); return;  /* 00a8932f JMP 0x403923 */
}
void fn_00a89334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89334u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a89334 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a89337u, 5u, 0xff97a5e7e9ull, 0x0ull);
    c->eip = 0xa89337u; recomp_jump(c, 0x403923u); return;  /* 00a89337 JMP 0x403923 */
}
void fn_00a8933c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8933cu, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00a8933c LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00a8933fu, 5u, 0xff98b282e9ull, 0x0ull);
    c->eip = 0xa8933fu; recomp_jump(c, 0x4145c6u); return;  /* 00a8933f JMP 0x4145c6 */
}
void fn_00a89344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89344u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a89344 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a89347u, 5u, 0xff98b1f1e9ull, 0x0ull);
    c->eip = 0xa89347u; recomp_jump(c, 0x41453du); return;  /* 00a89347 JMP 0x41453d */
}
void fn_00a89358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89358u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a89358 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8935bu, 5u, 0xff98b266e9ull, 0x0ull);
    c->eip = 0xa8935bu; recomp_jump(c, 0x4145c6u); return;  /* 00a8935b JMP 0x4145c6 */
}
void fn_00a89360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89360u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a89360 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a89363u, 5u, 0xff97a5bbe9ull, 0x0ull);
    c->eip = 0xa89363u; recomp_jump(c, 0x403923u); return;  /* 00a89363 JMP 0x403923 */
}
void fn_00a89368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89368u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a89368 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8936bu, 5u, 0xff97a5b3e9ull, 0x0ull);
    c->eip = 0xa8936bu; recomp_jump(c, 0x403923u); return;  /* 00a8936b JMP 0x403923 */
}
void fn_00a89370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89370u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a89370 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a89373u, 5u, 0xff97a5abe9ull, 0x0ull);
    c->eip = 0xa89373u; recomp_jump(c, 0x403923u); return;  /* 00a89373 JMP 0x403923 */
}
void fn_00a89378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89378u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a89378 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8937bu, 5u, 0xff97a5a3e9ull, 0x0ull);
    c->eip = 0xa8937bu; recomp_jump(c, 0x403923u); return;  /* 00a8937b JMP 0x403923 */
}
void fn_00a89380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89380u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a89380 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a89383u, 5u, 0xff98b1b5e9ull, 0x0ull);
    c->eip = 0xa89383u; recomp_jump(c, 0x41453du); return;  /* 00a89383 JMP 0x41453d */
}
void fn_00a89388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89388u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a89388 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8938bu, 5u, 0xff97a593e9ull, 0x0ull);
    c->eip = 0xa8938bu; recomp_jump(c, 0x403923u); return;  /* 00a8938b JMP 0x403923 */
}
void fn_00a89390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89390u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a89390 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a89393u, 5u, 0xff97a58be9ull, 0x0ull);
    c->eip = 0xa89393u; recomp_jump(c, 0x403923u); return;  /* 00a89393 JMP 0x403923 */
}
void fn_00a89398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89398u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a89398 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8939bu, 5u, 0xff97a583e9ull, 0x0ull);
    c->eip = 0xa8939bu; recomp_jump(c, 0x403923u); return;  /* 00a8939b JMP 0x403923 */
}
void fn_00a893a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a893a0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a893a0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a893a3u, 5u, 0xff97a57be9ull, 0x0ull);
    c->eip = 0xa893a3u; recomp_jump(c, 0x403923u); return;  /* 00a893a3 JMP 0x403923 */
}
void fn_00a893a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a893a8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a893a8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a893abu, 5u, 0xff98b18de9ull, 0x0ull);
    c->eip = 0xa893abu; recomp_jump(c, 0x41453du); return;  /* 00a893ab JMP 0x41453d */
}
void fn_00a893bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a893bcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a893bc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a893bfu, 5u, 0xff99b340e9ull, 0x0ull);
    c->eip = 0xa893bfu; recomp_jump(c, 0x424704u); return;  /* 00a893bf JMP 0x424704 */
}
void fn_00a893c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a893c4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a893c4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a893c7u, 5u, 0xff99b338e9ull, 0x0ull);
    c->eip = 0xa893c7u; recomp_jump(c, 0x424704u); return;  /* 00a893c7 JMP 0x424704 */
}
void fn_00a893cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a893ccu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a893cc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a893cfu, 5u, 0xff99b330e9ull, 0x0ull);
    c->eip = 0xa893cfu; recomp_jump(c, 0x424704u); return;  /* 00a893cf JMP 0x424704 */
}
void fn_00a893d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a893d4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a893d4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a893d7u, 5u, 0xff99b328e9ull, 0x0ull);
    c->eip = 0xa893d7u; recomp_jump(c, 0x424704u); return;  /* 00a893d7 JMP 0x424704 */
}
void fn_00a893e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a893e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a893e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a893ebu, 5u, 0xffa96501e9ull, 0x0ull);
    c->eip = 0xa893ebu; recomp_jump(c, 0x51f8f1u); return;  /* 00a893eb JMP 0x51f8f1 */
}
void fn_00a893f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a893f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a893f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a893f3u, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00a893f3 ADD ECX,0xd0 */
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
    s3_instruction(c, 0x00a893f9u, 5u, 0xff97cee1e9ull, 0x0ull);
    c->eip = 0xa893f9u; recomp_jump(c, 0x4062dfu); return;  /* 00a893f9 JMP 0x4062df */
}
void fn_00a893fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a893feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a893fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89401u, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00a89401 ADD ECX,0xe8 */
        uint32_t a_ = c->r[1], b_ = 0xe8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a89407u, 5u, 0xff97ced3e9ull, 0x0ull);
    c->eip = 0xa89407u; recomp_jump(c, 0x4062dfu); return;  /* 00a89407 JMP 0x4062df */
}
void fn_00a8940c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8940cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8940c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8940fu, 6u, 0xecc181ull, 0x0ull);
    {   /* 00a8940f ADD ECX,0xec */
        uint32_t a_ = c->r[1], b_ = 0xecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a89415u, 5u, 0xff97cec5e9ull, 0x0ull);
    c->eip = 0xa89415u; recomp_jump(c, 0x4062dfu); return;  /* 00a89415 JMP 0x4062df */
}
void fn_00a8941a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8941au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8941a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8941du, 6u, 0xf4c181ull, 0x0ull);
    {   /* 00a8941d ADD ECX,0xf4 */
        uint32_t a_ = c->r[1], b_ = 0xf4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a89423u, 5u, 0xff99f0d2e9ull, 0x0ull);
    c->eip = 0xa89423u; recomp_jump(c, 0x4284fau); return;  /* 00a89423 JMP 0x4284fa */
}
void fn_00a89428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89428u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89428 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8942bu, 6u, 0xfcc181ull, 0x0ull);
    {   /* 00a8942b ADD ECX,0xfc */
        uint32_t a_ = c->r[1], b_ = 0xfcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a89431u, 5u, 0xff99f0c4e9ull, 0x0ull);
    c->eip = 0xa89431u; recomp_jump(c, 0x4284fau); return;  /* 00a89431 JMP 0x4284fa */
}
void fn_00a89436(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89436u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89436 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89439u, 6u, 0x104c181ull, 0x0ull);
    {   /* 00a89439 ADD ECX,0x104 */
        uint32_t a_ = c->r[1], b_ = 0x104u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8943fu, 5u, 0xff98b125e9ull, 0x0ull);
    c->eip = 0xa8943fu; recomp_jump(c, 0x414569u); return;  /* 00a8943f JMP 0x414569 */
}
void fn_00a89450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89450u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a89450 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a89453u, 5u, 0xff99c6e5e9ull, 0x0ull);
    c->eip = 0xa89453u; recomp_jump(c, 0x425b3du); return;  /* 00a89453 JMP 0x425b3d */
}
void fn_00a89458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89458u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a89458 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8945bu, 5u, 0xff9791fee9ull, 0x0ull);
    c->eip = 0xa8945bu; recomp_jump(c, 0x40265eu); return;  /* 00a8945b JMP 0x40265e */
}
void fn_00a89460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89460u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a89460 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89463u, 5u, 0xff9791aae8ull, 0x0ull);
    {   /* 00a89463 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89468u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89468u);
    s3_instruction(c, 0x00a89468u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89468 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89469u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89469 RET */
}
void fn_00a8946a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8946au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8946a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8946du, 5u, 0xff9791ece9ull, 0x0ull);
    c->eip = 0xa8946du; recomp_jump(c, 0x40265eu); return;  /* 00a8946d JMP 0x40265e */
}
void fn_00a89472(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89472u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a89472 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89475u, 5u, 0xff979198e8ull, 0x0ull);
    {   /* 00a89475 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8947au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8947au);
    s3_instruction(c, 0x00a8947au, 1u, 0x59ull, 0x0ull);
    {   /* 00a8947a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8947bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8947b RET */
}
void fn_00a8947c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8947cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8947c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8947fu, 5u, 0xff9791dae9ull, 0x0ull);
    c->eip = 0xa8947fu; recomp_jump(c, 0x40265eu); return;  /* 00a8947f JMP 0x40265e */
}
void fn_00a89484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89484u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a89484 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a89487u, 5u, 0xff97a497e9ull, 0x0ull);
    c->eip = 0xa89487u; recomp_jump(c, 0x403923u); return;  /* 00a89487 JMP 0x403923 */
}
void fn_00a8948c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8948cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8948c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8948fu, 5u, 0xff979f00e9ull, 0x0ull);
    c->eip = 0xa8948fu; recomp_jump(c, 0x403394u); return;  /* 00a8948f JMP 0x403394 */
}
void fn_00a89494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89494u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a89494 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a89497u, 5u, 0xff97a487e9ull, 0x0ull);
    c->eip = 0xa89497u; recomp_jump(c, 0x403923u); return;  /* 00a89497 JMP 0x403923 */
}
void fn_00a8949c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8949cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8949c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8949fu, 5u, 0xff979ef0e9ull, 0x0ull);
    c->eip = 0xa8949fu; recomp_jump(c, 0x403394u); return;  /* 00a8949f JMP 0x403394 */
}
void fn_00a894b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a894b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a894b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a894b3u, 5u, 0xff98b0b1e9ull, 0x0ull);
    c->eip = 0xa894b3u; recomp_jump(c, 0x414569u); return;  /* 00a894b3 JMP 0x414569 */
}
void fn_00a894b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a894b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a894b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a894bbu, 5u, 0xff97ce1fe9ull, 0x0ull);
    c->eip = 0xa894bbu; recomp_jump(c, 0x4062dfu); return;  /* 00a894bb JMP 0x4062df */
}
void fn_00a894c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a894c0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a894c0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a894c3u, 5u, 0xff97ce17e9ull, 0x0ull);
    c->eip = 0xa894c3u; recomp_jump(c, 0x4062dfu); return;  /* 00a894c3 JMP 0x4062df */
}
void fn_00a894c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a894c8u, 6u, 0xfffffd608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd60u);  /* 00a894c8 LEA ECX,dword ptr [EBP + -0x2a0] */
    s3_instruction(c, 0x00a894ceu, 5u, 0xff97a450e9ull, 0x0ull);
    c->eip = 0xa894ceu; recomp_jump(c, 0x403923u); return;  /* 00a894ce JMP 0x403923 */
}
void fn_00a894d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a894d3u, 6u, 0xfffffc308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc30u);  /* 00a894d3 LEA ECX,dword ptr [EBP + -0x3d0] */
    s3_instruction(c, 0x00a894d9u, 5u, 0xff97a445e9ull, 0x0ull);
    c->eip = 0xa894d9u; recomp_jump(c, 0x403923u); return;  /* 00a894d9 JMP 0x403923 */
}
void fn_00a894de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a894deu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a894de MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a894e1u, 5u, 0xff979eaee9ull, 0x0ull);
    c->eip = 0xa894e1u; recomp_jump(c, 0x403394u); return;  /* 00a894e1 JMP 0x403394 */
}
void fn_00a894e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a894e6u, 6u, 0xfffffb508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb50u);  /* 00a894e6 LEA ECX,dword ptr [EBP + -0x4b0] */
    s3_instruction(c, 0x00a894ecu, 5u, 0xff97a432e9ull, 0x0ull);
    c->eip = 0xa894ecu; recomp_jump(c, 0x403923u); return;  /* 00a894ec JMP 0x403923 */
}
void fn_00a894f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a894f1u, 6u, 0xfffffd308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd30u);  /* 00a894f1 LEA ECX,dword ptr [EBP + -0x2d0] */
    s3_instruction(c, 0x00a894f7u, 5u, 0xff97a427e9ull, 0x0ull);
    c->eip = 0xa894f7u; recomp_jump(c, 0x403923u); return;  /* 00a894f7 JMP 0x403923 */
}
void fn_00a894fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a894fcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a894fc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a894ffu, 5u, 0xff979e90e9ull, 0x0ull);
    c->eip = 0xa894ffu; recomp_jump(c, 0x403394u); return;  /* 00a894ff JMP 0x403394 */
}
void fn_00a89504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89504u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a89504 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a89507u, 5u, 0xff97cdd3e9ull, 0x0ull);
    c->eip = 0xa89507u; recomp_jump(c, 0x4062dfu); return;  /* 00a89507 JMP 0x4062df */
}
void fn_00a8950c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8950cu, 6u, 0xfffffc108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc10u);  /* 00a8950c LEA ECX,dword ptr [EBP + -0x3f0] */
    s3_instruction(c, 0x00a89512u, 5u, 0xff97a40ce9ull, 0x0ull);
    c->eip = 0xa89512u; recomp_jump(c, 0x403923u); return;  /* 00a89512 JMP 0x403923 */
}
void fn_00a89517(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89517u, 6u, 0xfffffd108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd10u);  /* 00a89517 LEA ECX,dword ptr [EBP + -0x2f0] */
    s3_instruction(c, 0x00a8951du, 5u, 0xff97a401e9ull, 0x0ull);
    c->eip = 0xa8951du; recomp_jump(c, 0x403923u); return;  /* 00a8951d JMP 0x403923 */
}
void fn_00a89522(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89522u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a89522 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a89525u, 5u, 0xff979e6ae9ull, 0x0ull);
    c->eip = 0xa89525u; recomp_jump(c, 0x403394u); return;  /* 00a89525 JMP 0x403394 */
}
void fn_00a8952a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8952au, 6u, 0xfffffb908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb90u);  /* 00a8952a LEA ECX,dword ptr [EBP + -0x470] */
    s3_instruction(c, 0x00a89530u, 5u, 0xff97a3eee9ull, 0x0ull);
    c->eip = 0xa89530u; recomp_jump(c, 0x403923u); return;  /* 00a89530 JMP 0x403923 */
}
void fn_00a89535(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89535u, 6u, 0xfffffcf08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcf0u);  /* 00a89535 LEA ECX,dword ptr [EBP + -0x310] */
    s3_instruction(c, 0x00a8953bu, 5u, 0xff97a3e3e9ull, 0x0ull);
    c->eip = 0xa8953bu; recomp_jump(c, 0x403923u); return;  /* 00a8953b JMP 0x403923 */
}
void fn_00a89540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89540u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a89540 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a89543u, 5u, 0xff979e4ce9ull, 0x0ull);
    c->eip = 0xa89543u; recomp_jump(c, 0x403394u); return;  /* 00a89543 JMP 0x403394 */
}
void fn_00a89548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89548u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a89548 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a8954bu, 5u, 0xff97cd8fe9ull, 0x0ull);
    c->eip = 0xa8954bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8954b JMP 0x4062df */
}
void fn_00a89550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89550u, 6u, 0xfffffbf08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbf0u);  /* 00a89550 LEA ECX,dword ptr [EBP + -0x410] */
    s3_instruction(c, 0x00a89556u, 5u, 0xff97a3c8e9ull, 0x0ull);
    c->eip = 0xa89556u; recomp_jump(c, 0x403923u); return;  /* 00a89556 JMP 0x403923 */
}
void fn_00a8955b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8955bu, 6u, 0xfffffcd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcd0u);  /* 00a8955b LEA ECX,dword ptr [EBP + -0x330] */
    s3_instruction(c, 0x00a89561u, 5u, 0xff97a3bde9ull, 0x0ull);
    c->eip = 0xa89561u; recomp_jump(c, 0x403923u); return;  /* 00a89561 JMP 0x403923 */
}
void fn_00a89566(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89566u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a89566 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a89569u, 5u, 0xff979e26e9ull, 0x0ull);
    c->eip = 0xa89569u; recomp_jump(c, 0x403394u); return;  /* 00a89569 JMP 0x403394 */
}
void fn_00a8956e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8956eu, 6u, 0xfffffb608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb60u);  /* 00a8956e LEA ECX,dword ptr [EBP + -0x4a0] */
    s3_instruction(c, 0x00a89574u, 5u, 0xff97a3aae9ull, 0x0ull);
    c->eip = 0xa89574u; recomp_jump(c, 0x403923u); return;  /* 00a89574 JMP 0x403923 */
}
void fn_00a89579(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89579u, 6u, 0xfffffcb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcb0u);  /* 00a89579 LEA ECX,dword ptr [EBP + -0x350] */
    s3_instruction(c, 0x00a8957fu, 5u, 0xff97a39fe9ull, 0x0ull);
    c->eip = 0xa8957fu; recomp_jump(c, 0x403923u); return;  /* 00a8957f JMP 0x403923 */
}
void fn_00a89584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89584u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a89584 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a89587u, 5u, 0xff979e08e9ull, 0x0ull);
    c->eip = 0xa89587u; recomp_jump(c, 0x403394u); return;  /* 00a89587 JMP 0x403394 */
}
void fn_00a8958c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8958cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8958c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8958fu, 5u, 0xff97cd4be9ull, 0x0ull);
    c->eip = 0xa8958fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8958f JMP 0x4062df */
}
void fn_00a89594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89594u, 6u, 0xfffffbd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbd0u);  /* 00a89594 LEA ECX,dword ptr [EBP + -0x430] */
    s3_instruction(c, 0x00a8959au, 5u, 0xff97a384e9ull, 0x0ull);
    c->eip = 0xa8959au; recomp_jump(c, 0x403923u); return;  /* 00a8959a JMP 0x403923 */
}
void fn_00a8959f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8959fu, 6u, 0xfffffc908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc90u);  /* 00a8959f LEA ECX,dword ptr [EBP + -0x370] */
    s3_instruction(c, 0x00a895a5u, 5u, 0xff97a379e9ull, 0x0ull);
    c->eip = 0xa895a5u; recomp_jump(c, 0x403923u); return;  /* 00a895a5 JMP 0x403923 */
}
void fn_00a895aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a895aau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a895aa MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a895adu, 5u, 0xff979de2e9ull, 0x0ull);
    c->eip = 0xa895adu; recomp_jump(c, 0x403394u); return;  /* 00a895ad JMP 0x403394 */
}
void fn_00a895b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a895b2u, 6u, 0xfffffb708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb70u);  /* 00a895b2 LEA ECX,dword ptr [EBP + -0x490] */
    s3_instruction(c, 0x00a895b8u, 5u, 0xff97a366e9ull, 0x0ull);
    c->eip = 0xa895b8u; recomp_jump(c, 0x403923u); return;  /* 00a895b8 JMP 0x403923 */
}
void fn_00a895bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a895bdu, 6u, 0xfffffc708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc70u);  /* 00a895bd LEA ECX,dword ptr [EBP + -0x390] */
    s3_instruction(c, 0x00a895c3u, 5u, 0xff97a35be9ull, 0x0ull);
    c->eip = 0xa895c3u; recomp_jump(c, 0x403923u); return;  /* 00a895c3 JMP 0x403923 */
}
void fn_00a895c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a895c8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a895c8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a895cbu, 5u, 0xff979dc4e9ull, 0x0ull);
    c->eip = 0xa895cbu; recomp_jump(c, 0x403394u); return;  /* 00a895cb JMP 0x403394 */
}
void fn_00a895d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a895d0u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a895d0 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a895d3u, 5u, 0xff97cd07e9ull, 0x0ull);
    c->eip = 0xa895d3u; recomp_jump(c, 0x4062dfu); return;  /* 00a895d3 JMP 0x4062df */
}
void fn_00a895d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a895d8u, 6u, 0xfffffbb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbb0u);  /* 00a895d8 LEA ECX,dword ptr [EBP + -0x450] */
    s3_instruction(c, 0x00a895deu, 5u, 0xff97a340e9ull, 0x0ull);
    c->eip = 0xa895deu; recomp_jump(c, 0x403923u); return;  /* 00a895de JMP 0x403923 */
}
void fn_00a895e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a895e3u, 6u, 0xfffffc508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc50u);  /* 00a895e3 LEA ECX,dword ptr [EBP + -0x3b0] */
    s3_instruction(c, 0x00a895e9u, 5u, 0xff97a335e9ull, 0x0ull);
    c->eip = 0xa895e9u; recomp_jump(c, 0x403923u); return;  /* 00a895e9 JMP 0x403923 */
}
void fn_00a895ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a895eeu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a895ee MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a895f1u, 5u, 0xff979d9ee9ull, 0x0ull);
    c->eip = 0xa895f1u; recomp_jump(c, 0x403394u); return;  /* 00a895f1 JMP 0x403394 */
}
void fn_00a895f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a895f6u, 6u, 0xfffffd408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd40u);  /* 00a895f6 LEA ECX,dword ptr [EBP + -0x2c0] */
    s3_instruction(c, 0x00a895fcu, 5u, 0xff97a322e9ull, 0x0ull);
    c->eip = 0xa895fcu; recomp_jump(c, 0x403923u); return;  /* 00a895fc JMP 0x403923 */
}
void fn_00a89601(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89601u, 6u, 0xfffffd508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd50u);  /* 00a89601 LEA ECX,dword ptr [EBP + -0x2b0] */
    s3_instruction(c, 0x00a89607u, 5u, 0xff97a317e9ull, 0x0ull);
    c->eip = 0xa89607u; recomp_jump(c, 0x403923u); return;  /* 00a89607 JMP 0x403923 */
}
void fn_00a8960c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8960cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8960c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8960fu, 5u, 0xff979d80e9ull, 0x0ull);
    c->eip = 0xa8960fu; recomp_jump(c, 0x403394u); return;  /* 00a8960f JMP 0x403394 */
}
void fn_00a89614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89614u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a89614 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a89617u, 5u, 0xff97ccc3e9ull, 0x0ull);
    c->eip = 0xa89617u; recomp_jump(c, 0x4062dfu); return;  /* 00a89617 JMP 0x4062df */
}
void fn_00a8961c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8961cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8961c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8961fu, 5u, 0xff97ccbbe9ull, 0x0ull);
    c->eip = 0xa8961fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8961f JMP 0x4062df */
}
void fn_00a89624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89624u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a89624 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a89627u, 5u, 0xff97ccb3e9ull, 0x0ull);
    c->eip = 0xa89627u; recomp_jump(c, 0x4062dfu); return;  /* 00a89627 JMP 0x4062df */
}
void fn_00a8962c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8962cu, 6u, 0xfffffd008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd00u);  /* 00a8962c LEA ECX,dword ptr [EBP + -0x300] */
    s3_instruction(c, 0x00a89632u, 5u, 0xff97a2ece9ull, 0x0ull);
    c->eip = 0xa89632u; recomp_jump(c, 0x403923u); return;  /* 00a89632 JMP 0x403923 */
}
void fn_00a89637(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89637u, 6u, 0xfffffd208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd20u);  /* 00a89637 LEA ECX,dword ptr [EBP + -0x2e0] */
    s3_instruction(c, 0x00a8963du, 5u, 0xff97a2e1e9ull, 0x0ull);
    c->eip = 0xa8963du; recomp_jump(c, 0x403923u); return;  /* 00a8963d JMP 0x403923 */
}
void fn_00a89642(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89642u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a89642 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a89645u, 5u, 0xff979d4ae9ull, 0x0ull);
    c->eip = 0xa89645u; recomp_jump(c, 0x403394u); return;  /* 00a89645 JMP 0x403394 */
}
void fn_00a8964a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8964au, 6u, 0xfffffcc08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcc0u);  /* 00a8964a LEA ECX,dword ptr [EBP + -0x340] */
    s3_instruction(c, 0x00a89650u, 5u, 0xff97a2cee9ull, 0x0ull);
    c->eip = 0xa89650u; recomp_jump(c, 0x403923u); return;  /* 00a89650 JMP 0x403923 */
}
void fn_00a89655(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89655u, 6u, 0xfffffce08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffce0u);  /* 00a89655 LEA ECX,dword ptr [EBP + -0x320] */
    s3_instruction(c, 0x00a8965bu, 5u, 0xff97a2c3e9ull, 0x0ull);
    c->eip = 0xa8965bu; recomp_jump(c, 0x403923u); return;  /* 00a8965b JMP 0x403923 */
}
void fn_00a89660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89660u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a89660 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a89663u, 5u, 0xff979d2ce9ull, 0x0ull);
    c->eip = 0xa89663u; recomp_jump(c, 0x403394u); return;  /* 00a89663 JMP 0x403394 */
}
void fn_00a89668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89668u, 6u, 0xfffffb408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb40u);  /* 00a89668 LEA ECX,dword ptr [EBP + -0x4c0] */
    s3_instruction(c, 0x00a8966eu, 5u, 0xff97a2b0e9ull, 0x0ull);
    c->eip = 0xa8966eu; recomp_jump(c, 0x403923u); return;  /* 00a8966e JMP 0x403923 */
}
void fn_00a89673(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89673u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a89673 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a89676u, 5u, 0xff978fb3e9ull, 0x0ull);
    c->eip = 0xa89676u; recomp_jump(c, 0x40262eu); return;  /* 00a89676 JMP 0x40262e */
}
void fn_00a8967b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8967bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8967b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8967eu, 5u, 0xff97cc5ce9ull, 0x0ull);
    c->eip = 0xa8967eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8967e JMP 0x4062df */
}
void fn_00a89683(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89683u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a89683 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a89686u, 5u, 0xff97cc54e9ull, 0x0ull);
    c->eip = 0xa89686u; recomp_jump(c, 0x4062dfu); return;  /* 00a89686 JMP 0x4062df */
}
void fn_00a8968b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8968bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8968b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8968eu, 5u, 0xff979d01e9ull, 0x0ull);
    c->eip = 0xa8968eu; recomp_jump(c, 0x403394u); return;  /* 00a8968e JMP 0x403394 */
}
void fn_00a89693(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89693u, 6u, 0xfffffb308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb30u);  /* 00a89693 LEA ECX,dword ptr [EBP + -0x4d0] */
    s3_instruction(c, 0x00a89699u, 5u, 0xff97a285e9ull, 0x0ull);
    c->eip = 0xa89699u; recomp_jump(c, 0x403923u); return;  /* 00a89699 JMP 0x403923 */
}
void fn_00a8969e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8969eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8969e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a896a1u, 5u, 0xff978f88e9ull, 0x0ull);
    c->eip = 0xa896a1u; recomp_jump(c, 0x40262eu); return;  /* 00a896a1 JMP 0x40262e */
}
void fn_00a896a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a896a6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a896a6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a896a9u, 5u, 0xff979ce6e9ull, 0x0ull);
    c->eip = 0xa896a9u; recomp_jump(c, 0x403394u); return;  /* 00a896a9 JMP 0x403394 */
}
void fn_00a896ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a896aeu, 6u, 0xfffffb208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb20u);  /* 00a896ae LEA ECX,dword ptr [EBP + -0x4e0] */
    s3_instruction(c, 0x00a896b4u, 5u, 0xff97a26ae9ull, 0x0ull);
    c->eip = 0xa896b4u; recomp_jump(c, 0x403923u); return;  /* 00a896b4 JMP 0x403923 */
}
void fn_00a896b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a896b9u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a896b9 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a896bcu, 5u, 0xff97cc1ee9ull, 0x0ull);
    c->eip = 0xa896bcu; recomp_jump(c, 0x4062dfu); return;  /* 00a896bc JMP 0x4062df */
}
void fn_00a896c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a896c1u, 6u, 0xfffffc808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc80u);  /* 00a896c1 LEA ECX,dword ptr [EBP + -0x380] */
    s3_instruction(c, 0x00a896c7u, 5u, 0xff97a257e9ull, 0x0ull);
    c->eip = 0xa896c7u; recomp_jump(c, 0x403923u); return;  /* 00a896c7 JMP 0x403923 */
}
void fn_00a896cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a896ccu, 6u, 0xfffffca08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffca0u);  /* 00a896cc LEA ECX,dword ptr [EBP + -0x360] */
    s3_instruction(c, 0x00a896d2u, 5u, 0xff97a24ce9ull, 0x0ull);
    c->eip = 0xa896d2u; recomp_jump(c, 0x403923u); return;  /* 00a896d2 JMP 0x403923 */
}
void fn_00a896d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a896d7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a896d7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a896dau, 5u, 0xff979cb5e9ull, 0x0ull);
    c->eip = 0xa896dau; recomp_jump(c, 0x403394u); return;  /* 00a896da JMP 0x403394 */
}
void fn_00a896df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a896dfu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a896df LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a896e2u, 5u, 0xff97cbf8e9ull, 0x0ull);
    c->eip = 0xa896e2u; recomp_jump(c, 0x4062dfu); return;  /* 00a896e2 JMP 0x4062df */
}
void fn_00a896e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a896e7u, 6u, 0xfffffc408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc40u);  /* 00a896e7 LEA ECX,dword ptr [EBP + -0x3c0] */
    s3_instruction(c, 0x00a896edu, 5u, 0xff97a231e9ull, 0x0ull);
    c->eip = 0xa896edu; recomp_jump(c, 0x403923u); return;  /* 00a896ed JMP 0x403923 */
}
void fn_00a896f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a896f2u, 6u, 0xfffffc608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc60u);  /* 00a896f2 LEA ECX,dword ptr [EBP + -0x3a0] */
    s3_instruction(c, 0x00a896f8u, 5u, 0xff97a226e9ull, 0x0ull);
    c->eip = 0xa896f8u; recomp_jump(c, 0x403923u); return;  /* 00a896f8 JMP 0x403923 */
}
void fn_00a896fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a896fdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a896fd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a89700u, 5u, 0xff979c8fe9ull, 0x0ull);
    c->eip = 0xa89700u; recomp_jump(c, 0x403394u); return;  /* 00a89700 JMP 0x403394 */
}
void fn_00a89705(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89705u, 6u, 0xfffffc008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc00u);  /* 00a89705 LEA ECX,dword ptr [EBP + -0x400] */
    s3_instruction(c, 0x00a8970bu, 5u, 0xff97a213e9ull, 0x0ull);
    c->eip = 0xa8970bu; recomp_jump(c, 0x403923u); return;  /* 00a8970b JMP 0x403923 */
}
void fn_00a89710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89710u, 6u, 0xfffffc208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc20u);  /* 00a89710 LEA ECX,dword ptr [EBP + -0x3e0] */
    s3_instruction(c, 0x00a89716u, 5u, 0xff97a208e9ull, 0x0ull);
    c->eip = 0xa89716u; recomp_jump(c, 0x403923u); return;  /* 00a89716 JMP 0x403923 */
}
void fn_00a8971b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8971bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8971b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8971eu, 5u, 0xff979c71e9ull, 0x0ull);
    c->eip = 0xa8971eu; recomp_jump(c, 0x403394u); return;  /* 00a8971e JMP 0x403394 */
}
void fn_00a89723(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89723u, 6u, 0xfffffbc08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbc0u);  /* 00a89723 LEA ECX,dword ptr [EBP + -0x440] */
    s3_instruction(c, 0x00a89729u, 5u, 0xff97a1f5e9ull, 0x0ull);
    c->eip = 0xa89729u; recomp_jump(c, 0x403923u); return;  /* 00a89729 JMP 0x403923 */
}
void fn_00a8972e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8972eu, 6u, 0xfffffbe08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbe0u);  /* 00a8972e LEA ECX,dword ptr [EBP + -0x420] */
    s3_instruction(c, 0x00a89734u, 5u, 0xff97a1eae9ull, 0x0ull);
    c->eip = 0xa89734u; recomp_jump(c, 0x403923u); return;  /* 00a89734 JMP 0x403923 */
}
void fn_00a89739(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89739u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a89739 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8973cu, 5u, 0xff979c53e9ull, 0x0ull);
    c->eip = 0xa8973cu; recomp_jump(c, 0x403394u); return;  /* 00a8973c JMP 0x403394 */
}
void fn_00a89741(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89741u, 6u, 0xfffffb808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffb80u);  /* 00a89741 LEA ECX,dword ptr [EBP + -0x480] */
    s3_instruction(c, 0x00a89747u, 5u, 0xff97a1d7e9ull, 0x0ull);
    c->eip = 0xa89747u; recomp_jump(c, 0x403923u); return;  /* 00a89747 JMP 0x403923 */
}
void fn_00a8974c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8974cu, 6u, 0xfffffba08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffba0u);  /* 00a8974c LEA ECX,dword ptr [EBP + -0x460] */
    s3_instruction(c, 0x00a89752u, 5u, 0xff97a1cce9ull, 0x0ull);
    c->eip = 0xa89752u; recomp_jump(c, 0x403923u); return;  /* 00a89752 JMP 0x403923 */
}
void fn_00a89757(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89757u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a89757 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8975au, 5u, 0xff979c35e9ull, 0x0ull);
    c->eip = 0xa8975au; recomp_jump(c, 0x403394u); return;  /* 00a8975a JMP 0x403394 */
}
void fn_00a8975f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8975fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8975f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a89762u, 5u, 0xff97cb78e9ull, 0x0ull);
    c->eip = 0xa89762u; recomp_jump(c, 0x4062dfu); return;  /* 00a89762 JMP 0x4062df */
}
void fn_00a89767(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89767u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00a89767 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00a8976du, 5u, 0xff97a1b1e9ull, 0x0ull);
    c->eip = 0xa8976du; recomp_jump(c, 0x403923u); return;  /* 00a8976d JMP 0x403923 */
}
void fn_00a89772(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89772u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00a89772 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00a89778u, 5u, 0xff97a1a6e9ull, 0x0ull);
    c->eip = 0xa89778u; recomp_jump(c, 0x403923u); return;  /* 00a89778 JMP 0x403923 */
}
void fn_00a8977d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8977du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8977d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a89780u, 5u, 0xff979c0fe9ull, 0x0ull);
    c->eip = 0xa89780u; recomp_jump(c, 0x403394u); return;  /* 00a89780 JMP 0x403394 */
}
void fn_00a89785(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89785u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00a89785 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00a8978bu, 5u, 0xff97a193e9ull, 0x0ull);
    c->eip = 0xa8978bu; recomp_jump(c, 0x403923u); return;  /* 00a8978b JMP 0x403923 */
}
void fn_00a89790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89790u, 6u, 0xfffffe608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe60u);  /* 00a89790 LEA ECX,dword ptr [EBP + -0x1a0] */
    s3_instruction(c, 0x00a89796u, 5u, 0xff97a188e9ull, 0x0ull);
    c->eip = 0xa89796u; recomp_jump(c, 0x403923u); return;  /* 00a89796 JMP 0x403923 */
}
void fn_00a8979b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8979bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8979b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8979eu, 5u, 0xff979bf1e9ull, 0x0ull);
    c->eip = 0xa8979eu; recomp_jump(c, 0x403394u); return;  /* 00a8979e JMP 0x403394 */
}
void fn_00a897a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a897a3u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00a897a3 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00a897a9u, 5u, 0xff97a175e9ull, 0x0ull);
    c->eip = 0xa897a9u; recomp_jump(c, 0x403923u); return;  /* 00a897a9 JMP 0x403923 */
}
void fn_00a897ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a897aeu, 6u, 0xfffffde08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde0u);  /* 00a897ae LEA ECX,dword ptr [EBP + -0x220] */
    s3_instruction(c, 0x00a897b4u, 5u, 0xff97a16ae9ull, 0x0ull);
    c->eip = 0xa897b4u; recomp_jump(c, 0x403923u); return;  /* 00a897b4 JMP 0x403923 */
}
void fn_00a897b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a897b9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a897b9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a897bcu, 5u, 0xff979bd3e9ull, 0x0ull);
    c->eip = 0xa897bcu; recomp_jump(c, 0x403394u); return;  /* 00a897bc JMP 0x403394 */
}
void fn_00a897c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a897c1u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a897c1 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a897c4u, 5u, 0xff97cb16e9ull, 0x0ull);
    c->eip = 0xa897c4u; recomp_jump(c, 0x4062dfu); return;  /* 00a897c4 JMP 0x4062df */
}
void fn_00a897c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a897c9u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00a897c9 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00a897cfu, 5u, 0xff97a14fe9ull, 0x0ull);
    c->eip = 0xa897cfu; recomp_jump(c, 0x403923u); return;  /* 00a897cf JMP 0x403923 */
}
void fn_00a897d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a897d4u, 6u, 0xfffffe408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe40u);  /* 00a897d4 LEA ECX,dword ptr [EBP + -0x1c0] */
    s3_instruction(c, 0x00a897dau, 5u, 0xff97a144e9ull, 0x0ull);
    c->eip = 0xa897dau; recomp_jump(c, 0x403923u); return;  /* 00a897da JMP 0x403923 */
}
void fn_00a897df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a897dfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a897df MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a897e2u, 5u, 0xff979bade9ull, 0x0ull);
    c->eip = 0xa897e2u; recomp_jump(c, 0x403394u); return;  /* 00a897e2 JMP 0x403394 */
}
void fn_00a897e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a897e7u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00a897e7 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00a897edu, 5u, 0xff97a131e9ull, 0x0ull);
    c->eip = 0xa897edu; recomp_jump(c, 0x403923u); return;  /* 00a897ed JMP 0x403923 */
}
void fn_00a897f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a897f2u, 6u, 0xfffffda08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda0u);  /* 00a897f2 LEA ECX,dword ptr [EBP + -0x260] */
    s3_instruction(c, 0x00a897f8u, 5u, 0xff97a126e9ull, 0x0ull);
    c->eip = 0xa897f8u; recomp_jump(c, 0x403923u); return;  /* 00a897f8 JMP 0x403923 */
}
void fn_00a897fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a897fdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a897fd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a89800u, 5u, 0xff979b8fe9ull, 0x0ull);
    c->eip = 0xa89800u; recomp_jump(c, 0x403394u); return;  /* 00a89800 JMP 0x403394 */
}
void fn_00a89805(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89805u, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00a89805 LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00a8980bu, 5u, 0xff97a113e9ull, 0x0ull);
    c->eip = 0xa8980bu; recomp_jump(c, 0x403923u); return;  /* 00a8980b JMP 0x403923 */
}
void fn_00a89810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89810u, 6u, 0xfffffe208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe20u);  /* 00a89810 LEA ECX,dword ptr [EBP + -0x1e0] */
    s3_instruction(c, 0x00a89816u, 5u, 0xff97a108e9ull, 0x0ull);
    c->eip = 0xa89816u; recomp_jump(c, 0x403923u); return;  /* 00a89816 JMP 0x403923 */
}
void fn_00a8981b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8981bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8981b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8981eu, 5u, 0xff979b71e9ull, 0x0ull);
    c->eip = 0xa8981eu; recomp_jump(c, 0x403394u); return;  /* 00a8981e JMP 0x403394 */
}
void fn_00a89823(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89823u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a89823 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a89826u, 5u, 0xff97cab4e9ull, 0x0ull);
    c->eip = 0xa89826u; recomp_jump(c, 0x4062dfu); return;  /* 00a89826 JMP 0x4062df */
}
void fn_00a8982b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8982bu, 6u, 0xfffffea08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea0u);  /* 00a8982b LEA ECX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x00a89831u, 5u, 0xff97a0ede9ull, 0x0ull);
    c->eip = 0xa89831u; recomp_jump(c, 0x403923u); return;  /* 00a89831 JMP 0x403923 */
}
void fn_00a89836(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89836u, 6u, 0xfffffdc08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc0u);  /* 00a89836 LEA ECX,dword ptr [EBP + -0x240] */
    s3_instruction(c, 0x00a8983cu, 5u, 0xff97a0e2e9ull, 0x0ull);
    c->eip = 0xa8983cu; recomp_jump(c, 0x403923u); return;  /* 00a8983c JMP 0x403923 */
}
void fn_00a89841(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89841u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a89841 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a89844u, 5u, 0xff979b4be9ull, 0x0ull);
    c->eip = 0xa89844u; recomp_jump(c, 0x403394u); return;  /* 00a89844 JMP 0x403394 */
}
void fn_00a89849(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89849u, 6u, 0xfffffe808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe80u);  /* 00a89849 LEA ECX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x00a8984fu, 5u, 0xff97a0cfe9ull, 0x0ull);
    c->eip = 0xa8984fu; recomp_jump(c, 0x403923u); return;  /* 00a8984f JMP 0x403923 */
}
void fn_00a89854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89854u, 6u, 0xfffffe008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe00u);  /* 00a89854 LEA ECX,dword ptr [EBP + -0x200] */
    s3_instruction(c, 0x00a8985au, 5u, 0xff97a0c4e9ull, 0x0ull);
    c->eip = 0xa8985au; recomp_jump(c, 0x403923u); return;  /* 00a8985a JMP 0x403923 */
}
void fn_00a8985f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8985fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8985f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a89862u, 5u, 0xff979b2de9ull, 0x0ull);
    c->eip = 0xa89862u; recomp_jump(c, 0x403394u); return;  /* 00a89862 JMP 0x403394 */
}
void fn_00a89867(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89867u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a89867 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a8986du, 5u, 0xff97a0b1e9ull, 0x0ull);
    c->eip = 0xa8986du; recomp_jump(c, 0x403923u); return;  /* 00a8986d JMP 0x403923 */
}
void fn_00a89872(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89872u, 6u, 0xfffffd808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd80u);  /* 00a89872 LEA ECX,dword ptr [EBP + -0x280] */
    s3_instruction(c, 0x00a89878u, 5u, 0xff97a0a6e9ull, 0x0ull);
    c->eip = 0xa89878u; recomp_jump(c, 0x403923u); return;  /* 00a89878 JMP 0x403923 */
}
void fn_00a8987d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8987du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8987d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a89880u, 5u, 0xff979b0fe9ull, 0x0ull);
    c->eip = 0xa89880u; recomp_jump(c, 0x403394u); return;  /* 00a89880 JMP 0x403394 */
}
void fn_00a89885(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89885u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00a89885 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00a8988bu, 5u, 0xff97a093e9ull, 0x0ull);
    c->eip = 0xa8988bu; recomp_jump(c, 0x403923u); return;  /* 00a8988b JMP 0x403923 */
}
void fn_00a89890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89890u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00a89890 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00a89896u, 5u, 0xff97a088e9ull, 0x0ull);
    c->eip = 0xa89896u; recomp_jump(c, 0x403923u); return;  /* 00a89896 JMP 0x403923 */
}
void fn_00a8989b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8989bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8989b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8989eu, 5u, 0xff979af1e9ull, 0x0ull);
    c->eip = 0xa8989eu; recomp_jump(c, 0x403394u); return;  /* 00a8989e JMP 0x403394 */
}
void fn_00a898a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a898a3u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a898a3 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a898a6u, 5u, 0xff97ca34e9ull, 0x0ull);
    c->eip = 0xa898a6u; recomp_jump(c, 0x4062dfu); return;  /* 00a898a6 JMP 0x4062df */
}
void fn_00a898ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a898abu, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00a898ab LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00a898b1u, 5u, 0xff97a06de9ull, 0x0ull);
    c->eip = 0xa898b1u; recomp_jump(c, 0x403923u); return;  /* 00a898b1 JMP 0x403923 */
}
void fn_00a898b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a898b6u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00a898b6 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00a898bcu, 5u, 0xff97a062e9ull, 0x0ull);
    c->eip = 0xa898bcu; recomp_jump(c, 0x403923u); return;  /* 00a898bc JMP 0x403923 */
}
void fn_00a898c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a898c1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a898c1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a898c4u, 5u, 0xff979acbe9ull, 0x0ull);
    c->eip = 0xa898c4u; recomp_jump(c, 0x403394u); return;  /* 00a898c4 JMP 0x403394 */
}
void fn_00a898c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a898c9u, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00a898c9 LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00a898cfu, 5u, 0xff97a04fe9ull, 0x0ull);
    c->eip = 0xa898cfu; recomp_jump(c, 0x403923u); return;  /* 00a898cf JMP 0x403923 */
}
void fn_00a898d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a898d4u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a898d4 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a898d7u, 5u, 0xff97a047e9ull, 0x0ull);
    c->eip = 0xa898d7u; recomp_jump(c, 0x403923u); return;  /* 00a898d7 JMP 0x403923 */
}
void fn_00a898dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a898dcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a898dc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a898dfu, 5u, 0xff979ab0e9ull, 0x0ull);
    c->eip = 0xa898dfu; recomp_jump(c, 0x403394u); return;  /* 00a898df JMP 0x403394 */
}
void fn_00a898e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a898e4u, 6u, 0xfffffe908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe90u);  /* 00a898e4 LEA ECX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x00a898eau, 5u, 0xff97a034e9ull, 0x0ull);
    c->eip = 0xa898eau; recomp_jump(c, 0x403923u); return;  /* 00a898ea JMP 0x403923 */
}
void fn_00a898ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a898efu, 6u, 0xfffffe508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe50u);  /* 00a898ef LEA ECX,dword ptr [EBP + -0x1b0] */
    s3_instruction(c, 0x00a898f5u, 5u, 0xff97a029e9ull, 0x0ull);
    c->eip = 0xa898f5u; recomp_jump(c, 0x403923u); return;  /* 00a898f5 JMP 0x403923 */
}
void fn_00a898fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a898fau, 6u, 0xfffffe708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe70u);  /* 00a898fa LEA ECX,dword ptr [EBP + -0x190] */
    s3_instruction(c, 0x00a89900u, 5u, 0xff97a01ee9ull, 0x0ull);
    c->eip = 0xa89900u; recomp_jump(c, 0x403923u); return;  /* 00a89900 JMP 0x403923 */
}
void fn_00a89905(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89905u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a89905 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a89908u, 5u, 0xff979a87e9ull, 0x0ull);
    c->eip = 0xa89908u; recomp_jump(c, 0x403394u); return;  /* 00a89908 JMP 0x403394 */
}
void fn_00a8990d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8990du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8990d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a89910u, 5u, 0xff97c9cae9ull, 0x0ull);
    c->eip = 0xa89910u; recomp_jump(c, 0x4062dfu); return;  /* 00a89910 JMP 0x4062df */
}
void fn_00a89915(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89915u, 6u, 0xfffffe108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe10u);  /* 00a89915 LEA ECX,dword ptr [EBP + -0x1f0] */
    s3_instruction(c, 0x00a8991bu, 5u, 0xff97a003e9ull, 0x0ull);
    c->eip = 0xa8991bu; recomp_jump(c, 0x403923u); return;  /* 00a8991b JMP 0x403923 */
}
void fn_00a89920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89920u, 6u, 0xfffffe308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe30u);  /* 00a89920 LEA ECX,dword ptr [EBP + -0x1d0] */
    s3_instruction(c, 0x00a89926u, 5u, 0xff979ff8e9ull, 0x0ull);
    c->eip = 0xa89926u; recomp_jump(c, 0x403923u); return;  /* 00a89926 JMP 0x403923 */
}
void fn_00a8992b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8992bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8992b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8992eu, 5u, 0xff979a61e9ull, 0x0ull);
    c->eip = 0xa8992eu; recomp_jump(c, 0x403394u); return;  /* 00a8992e JMP 0x403394 */
}
void fn_00a89933(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89933u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a89933 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a89936u, 5u, 0xff97c9a4e9ull, 0x0ull);
    c->eip = 0xa89936u; recomp_jump(c, 0x4062dfu); return;  /* 00a89936 JMP 0x4062df */
}
void fn_00a8993b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8993bu, 6u, 0xfffffdd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd0u);  /* 00a8993b LEA ECX,dword ptr [EBP + -0x230] */
    s3_instruction(c, 0x00a89941u, 5u, 0xff979fdde9ull, 0x0ull);
    c->eip = 0xa89941u; recomp_jump(c, 0x403923u); return;  /* 00a89941 JMP 0x403923 */
}
void fn_00a89946(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89946u, 6u, 0xfffffdf08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf0u);  /* 00a89946 LEA ECX,dword ptr [EBP + -0x210] */
    s3_instruction(c, 0x00a8994cu, 5u, 0xff979fd2e9ull, 0x0ull);
    c->eip = 0xa8994cu; recomp_jump(c, 0x403923u); return;  /* 00a8994c JMP 0x403923 */
}
void fn_00a89951(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89951u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a89951 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a89954u, 5u, 0xff979a3be9ull, 0x0ull);
    c->eip = 0xa89954u; recomp_jump(c, 0x403394u); return;  /* 00a89954 JMP 0x403394 */
}
void fn_00a89959(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89959u, 6u, 0xfffffd908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd90u);  /* 00a89959 LEA ECX,dword ptr [EBP + -0x270] */
    s3_instruction(c, 0x00a8995fu, 5u, 0xff979fbfe9ull, 0x0ull);
    c->eip = 0xa8995fu; recomp_jump(c, 0x403923u); return;  /* 00a8995f JMP 0x403923 */
}
void fn_00a89964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89964u, 6u, 0xfffffdb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb0u);  /* 00a89964 LEA ECX,dword ptr [EBP + -0x250] */
    s3_instruction(c, 0x00a8996au, 5u, 0xff979fb4e9ull, 0x0ull);
    c->eip = 0xa8996au; recomp_jump(c, 0x403923u); return;  /* 00a8996a JMP 0x403923 */
}
void fn_00a8996f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8996fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8996f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a89972u, 5u, 0xff979a1de9ull, 0x0ull);
    c->eip = 0xa89972u; recomp_jump(c, 0x403394u); return;  /* 00a89972 JMP 0x403394 */
}
void fn_00a89977(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89977u, 6u, 0xfffffd708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd70u);  /* 00a89977 LEA ECX,dword ptr [EBP + -0x290] */
    s3_instruction(c, 0x00a8997du, 5u, 0xff979fa1e9ull, 0x0ull);
    c->eip = 0xa8997du; recomp_jump(c, 0x403923u); return;  /* 00a8997d JMP 0x403923 */
}
void fn_00a8998c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8998cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8998c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8998fu, 5u, 0xff97c94be9ull, 0x0ull);
    c->eip = 0xa8998fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8998f JMP 0x4062df */
}
void fn_00a89994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89994u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89994 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89997u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a89997 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8999au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8999a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8999cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a899aa; }  /* 00a8999c JE 0xa899aa */
    s3_instruction(c, 0x00a899a2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a899a2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a899a5u, 5u, 0xff97c935e9ull, 0x0ull);
    c->eip = 0xa899a5u; recomp_jump(c, 0x4062dfu); return;  /* 00a899a5 JMP 0x4062df */
L_00a899aa: ;
    s3_instruction(c, 0x00a899aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a899aa RET */
}
void fn_00a899ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a899abu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a899ab MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a899aeu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a899ae AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a899b1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a899b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a899b3u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a899c1; }  /* 00a899b3 JE 0xa899c1 */
    s3_instruction(c, 0x00a899b9u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a899b9 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a899bcu, 5u, 0xff97c91ee9ull, 0x0ull);
    c->eip = 0xa899bcu; recomp_jump(c, 0x4062dfu); return;  /* 00a899bc JMP 0x4062df */
L_00a899c1: ;
    s3_instruction(c, 0x00a899c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a899c1 RET */
}
void fn_00a899cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a899ccu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a899cc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a899cfu, 5u, 0xff99ad30e9ull, 0x0ull);
    c->eip = 0xa899cfu; recomp_jump(c, 0x424704u); return;  /* 00a899cf JMP 0x424704 */
}
void fn_00a899d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a899d4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a899d4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a899d7u, 5u, 0xff99ad28e9ull, 0x0ull);
    c->eip = 0xa899d7u; recomp_jump(c, 0x424704u); return;  /* 00a899d7 JMP 0x424704 */
}
void fn_00a899dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a899dcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a899dc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a899dfu, 5u, 0xff99ad20e9ull, 0x0ull);
    c->eip = 0xa899dfu; recomp_jump(c, 0x424704u); return;  /* 00a899df JMP 0x424704 */
}
void fn_00a899e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a899e4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a899e4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a899e7u, 5u, 0xff99ad18e9ull, 0x0ull);
    c->eip = 0xa899e7u; recomp_jump(c, 0x424704u); return;  /* 00a899e7 JMP 0x424704 */
}
void fn_00a899ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a899ecu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a899ec LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a899efu, 5u, 0xff99ad10e9ull, 0x0ull);
    c->eip = 0xa899efu; recomp_jump(c, 0x424704u); return;  /* 00a899ef JMP 0x424704 */
}
void fn_00a899f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a899f4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a899f4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a899f7u, 5u, 0xff97c8e3e9ull, 0x0ull);
    c->eip = 0xa899f7u; recomp_jump(c, 0x4062dfu); return;  /* 00a899f7 JMP 0x4062df */
}
void fn_00a899fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a899fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a899fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a899ffu, 5u, 0xff97c8dbe9ull, 0x0ull);
    c->eip = 0xa899ffu; recomp_jump(c, 0x4062dfu); return;  /* 00a899ff JMP 0x4062df */
}
void fn_00a89a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89a04u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a89a04 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a89a07u, 5u, 0xff97c8d3e9ull, 0x0ull);
    c->eip = 0xa89a07u; recomp_jump(c, 0x4062dfu); return;  /* 00a89a07 JMP 0x4062df */
}
void fn_00a89a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89a18u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a89a18 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a89a1bu, 5u, 0xffa9abd9e9ull, 0x0ull);
    c->eip = 0xa89a1bu; recomp_jump(c, 0x5245f9u); return;  /* 00a89a1b JMP 0x5245f9 */
}
void fn_00a89a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89a20u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a89a20 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a89a23u, 5u, 0xffa9abd1e9ull, 0x0ull);
    c->eip = 0xa89a23u; recomp_jump(c, 0x5245f9u); return;  /* 00a89a23 JMP 0x5245f9 */
}
void fn_00a89a34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89a34u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89a34 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89a37u, 5u, 0xff97c8a3e9ull, 0x0ull);
    c->eip = 0xa89a37u; recomp_jump(c, 0x4062dfu); return;  /* 00a89a37 JMP 0x4062df */
}
void fn_00a89a3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89a3cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89a3c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89a3fu, 5u, 0xffa9abb5e9ull, 0x0ull);
    c->eip = 0xa89a3fu; recomp_jump(c, 0x5245f9u); return;  /* 00a89a3f JMP 0x5245f9 */
}
void fn_00a89a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89a50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89a50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89a53u, 5u, 0xff97c887e9ull, 0x0ull);
    c->eip = 0xa89a53u; recomp_jump(c, 0x4062dfu); return;  /* 00a89a53 JMP 0x4062df */
}
void fn_00a89a64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89a64u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a89a64 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a89a67u, 5u, 0xff97c873e9ull, 0x0ull);
    c->eip = 0xa89a67u; recomp_jump(c, 0x4062dfu); return;  /* 00a89a67 JMP 0x4062df */
}
void fn_00a89a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89a6cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a89a6c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a89a6fu, 5u, 0xff979eafe9ull, 0x0ull);
    c->eip = 0xa89a6fu; recomp_jump(c, 0x403923u); return;  /* 00a89a6f JMP 0x403923 */
}
void fn_00a89a74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89a74u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a89a74 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a89a77u, 5u, 0xff979ea7e9ull, 0x0ull);
    c->eip = 0xa89a77u; recomp_jump(c, 0x403923u); return;  /* 00a89a77 JMP 0x403923 */
}
void fn_00a89a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89a7cu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a89a7c MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a89a7fu, 5u, 0xff979910e9ull, 0x0ull);
    c->eip = 0xa89a7fu; recomp_jump(c, 0x403394u); return;  /* 00a89a7f JMP 0x403394 */
}
void fn_00a89a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89a84u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a89a84 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a89a87u, 5u, 0xff979e97e9ull, 0x0ull);
    c->eip = 0xa89a87u; recomp_jump(c, 0x403923u); return;  /* 00a89a87 JMP 0x403923 */
}
void fn_00a89a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89a8cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89a8c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89a8fu, 5u, 0xff978bcae9ull, 0x0ull);
    c->eip = 0xa89a8fu; recomp_jump(c, 0x40265eu); return;  /* 00a89a8f JMP 0x40265e */
}
void fn_00a89a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89a94u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89a94 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89a97u, 5u, 0xff978bc2e9ull, 0x0ull);
    c->eip = 0xa89a97u; recomp_jump(c, 0x40265eu); return;  /* 00a89a97 JMP 0x40265e */
}
void fn_00a89aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89aa8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a89aa8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a89aabu, 5u, 0xff97c82fe9ull, 0x0ull);
    c->eip = 0xa89aabu; recomp_jump(c, 0x4062dfu); return;  /* 00a89aab JMP 0x4062df */
}
void fn_00a89ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89ab0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a89ab0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a89ab3u, 5u, 0xff979e6be9ull, 0x0ull);
    c->eip = 0xa89ab3u; recomp_jump(c, 0x403923u); return;  /* 00a89ab3 JMP 0x403923 */
}
void fn_00a89ab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89ab8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a89ab8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a89abbu, 5u, 0xff979e63e9ull, 0x0ull);
    c->eip = 0xa89abbu; recomp_jump(c, 0x403923u); return;  /* 00a89abb JMP 0x403923 */
}
void fn_00a89ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89ac0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89ac0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89ac3u, 5u, 0xff9798cce9ull, 0x0ull);
    c->eip = 0xa89ac3u; recomp_jump(c, 0x403394u); return;  /* 00a89ac3 JMP 0x403394 */
}
void fn_00a89ac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89ac8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a89ac8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a89acbu, 5u, 0xff979e53e9ull, 0x0ull);
    c->eip = 0xa89acbu; recomp_jump(c, 0x403923u); return;  /* 00a89acb JMP 0x403923 */
}
void fn_00a89ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89ad0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89ad0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89ad3u, 5u, 0xff978b86e9ull, 0x0ull);
    c->eip = 0xa89ad3u; recomp_jump(c, 0x40265eu); return;  /* 00a89ad3 JMP 0x40265e */
}
void fn_00a89ad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89ad8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89ad8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89adbu, 5u, 0xff978b7ee9ull, 0x0ull);
    c->eip = 0xa89adbu; recomp_jump(c, 0x40265eu); return;  /* 00a89adb JMP 0x40265e */
}
void fn_00a89aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89aecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a89aec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a89aefu, 5u, 0xff97c7ebe9ull, 0x0ull);
    c->eip = 0xa89aefu; recomp_jump(c, 0x4062dfu); return;  /* 00a89aef JMP 0x4062df */
}
void fn_00a89af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89af4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a89af4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a89af7u, 5u, 0xff979e27e9ull, 0x0ull);
    c->eip = 0xa89af7u; recomp_jump(c, 0x403923u); return;  /* 00a89af7 JMP 0x403923 */
}
void fn_00a89afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89afcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a89afc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a89affu, 5u, 0xff979e1fe9ull, 0x0ull);
    c->eip = 0xa89affu; recomp_jump(c, 0x403923u); return;  /* 00a89aff JMP 0x403923 */
}
void fn_00a89b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89b04u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a89b04 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89b07u, 5u, 0xff979888e9ull, 0x0ull);
    c->eip = 0xa89b07u; recomp_jump(c, 0x403394u); return;  /* 00a89b07 JMP 0x403394 */
}
void fn_00a89b0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89b0cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a89b0c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a89b0fu, 5u, 0xff979e0fe9ull, 0x0ull);
    c->eip = 0xa89b0fu; recomp_jump(c, 0x403923u); return;  /* 00a89b0f JMP 0x403923 */
}
void fn_00a89b14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89b14u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a89b14 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a89b17u, 5u, 0xff978b42e9ull, 0x0ull);
    c->eip = 0xa89b17u; recomp_jump(c, 0x40265eu); return;  /* 00a89b17 JMP 0x40265e */
}
void fn_00a89b1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89b1cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a89b1c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a89b1fu, 5u, 0xff978b3ae9ull, 0x0ull);
    c->eip = 0xa89b1fu; recomp_jump(c, 0x40265eu); return;  /* 00a89b1f JMP 0x40265e */
}
void fn_00a89b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89b30u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a89b30 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89b33u, 5u, 0xff978b26e9ull, 0x0ull);
    c->eip = 0xa89b33u; recomp_jump(c, 0x40265eu); return;  /* 00a89b33 JMP 0x40265e */
}
void fn_00a89b38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89b38u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a89b38 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a89b3bu, 5u, 0xff978b1ee9ull, 0x0ull);
    c->eip = 0xa89b3bu; recomp_jump(c, 0x40265eu); return;  /* 00a89b3b JMP 0x40265e */
}
void fn_00a89b4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89b4cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a89b4c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a89b4fu, 5u, 0xff97c78be9ull, 0x0ull);
    c->eip = 0xa89b4fu; recomp_jump(c, 0x4062dfu); return;  /* 00a89b4f JMP 0x4062df */
}
void fn_00a89b54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89b54u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a89b54 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a89b57u, 5u, 0xff979dc7e9ull, 0x0ull);
    c->eip = 0xa89b57u; recomp_jump(c, 0x403923u); return;  /* 00a89b57 JMP 0x403923 */
}
void fn_00a89b5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89b5cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a89b5c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a89b5fu, 5u, 0xff979dbfe9ull, 0x0ull);
    c->eip = 0xa89b5fu; recomp_jump(c, 0x403923u); return;  /* 00a89b5f JMP 0x403923 */
}
void fn_00a89b64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89b64u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a89b64 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a89b67u, 5u, 0xff979828e9ull, 0x0ull);
    c->eip = 0xa89b67u; recomp_jump(c, 0x403394u); return;  /* 00a89b67 JMP 0x403394 */
}
void fn_00a89b6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89b6cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a89b6c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a89b6fu, 5u, 0xff979dafe9ull, 0x0ull);
    c->eip = 0xa89b6fu; recomp_jump(c, 0x403923u); return;  /* 00a89b6f JMP 0x403923 */
}
void fn_00a89b74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89b74u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89b74 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89b77u, 5u, 0xff978ae2e9ull, 0x0ull);
    c->eip = 0xa89b77u; recomp_jump(c, 0x40265eu); return;  /* 00a89b77 JMP 0x40265e */
}
void fn_00a89b7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89b7cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89b7c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89b7fu, 5u, 0xff978adae9ull, 0x0ull);
    c->eip = 0xa89b7fu; recomp_jump(c, 0x40265eu); return;  /* 00a89b7f JMP 0x40265e */
}
void fn_00a89b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89b90u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a89b90 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a89b93u, 5u, 0xff979d8be9ull, 0x0ull);
    c->eip = 0xa89b93u; recomp_jump(c, 0x403923u); return;  /* 00a89b93 JMP 0x403923 */
}
void fn_00a89b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89b98u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a89b98 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a89b9bu, 5u, 0xff979d83e9ull, 0x0ull);
    c->eip = 0xa89b9bu; recomp_jump(c, 0x403923u); return;  /* 00a89b9b JMP 0x403923 */
}
void fn_00a89ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89ba0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89ba0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89ba3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a89ba3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a89ba6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a89ba6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a89ba8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a89bb6; }  /* 00a89ba8 JE 0xa89bb6 */
    s3_instruction(c, 0x00a89baeu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a89bae LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a89bb1u, 5u, 0xff9797dee9ull, 0x0ull);
    c->eip = 0xa89bb1u; recomp_jump(c, 0x403394u); return;  /* 00a89bb1 JMP 0x403394 */
L_00a89bb6: ;
    s3_instruction(c, 0x00a89bb6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89bb6 RET */
}
void fn_00a89bb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89bb7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89bb7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89bbau, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a89bba AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a89bbdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a89bbd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a89bbfu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a89bcd; }  /* 00a89bbf JE 0xa89bcd */
    s3_instruction(c, 0x00a89bc5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a89bc5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a89bc8u, 5u, 0xff9797c7e9ull, 0x0ull);
    c->eip = 0xa89bc8u; recomp_jump(c, 0x403394u); return;  /* 00a89bc8 JMP 0x403394 */
L_00a89bcd: ;
    s3_instruction(c, 0x00a89bcdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89bcd RET */
}
void fn_00a89bce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89bceu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a89bce MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a89bd1u, 5u, 0xff9797bee9ull, 0x0ull);
    c->eip = 0xa89bd1u; recomp_jump(c, 0x403394u); return;  /* 00a89bd1 JMP 0x403394 */
}
void fn_00a89bd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89bd6u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a89bd6 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a89bd9u, 5u, 0xff979d45e9ull, 0x0ull);
    c->eip = 0xa89bd9u; recomp_jump(c, 0x403923u); return;  /* 00a89bd9 JMP 0x403923 */
}
void fn_00a89bde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89bdeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a89bde LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a89be1u, 5u, 0xff978a78e9ull, 0x0ull);
    c->eip = 0xa89be1u; recomp_jump(c, 0x40265eu); return;  /* 00a89be1 JMP 0x40265e */
}
void fn_00a89be6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89be6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a89be6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89be9u, 5u, 0xff978a70e9ull, 0x0ull);
    c->eip = 0xa89be9u; recomp_jump(c, 0x40265eu); return;  /* 00a89be9 JMP 0x40265e */
}
void fn_00a89bf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89bf8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a89bf8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a89bfbu, 5u, 0xff97c6dfe9ull, 0x0ull);
    c->eip = 0xa89bfbu; recomp_jump(c, 0x4062dfu); return;  /* 00a89bfb JMP 0x4062df */
}
void fn_00a89c00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89c00u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a89c00 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a89c03u, 5u, 0xff979d1be9ull, 0x0ull);
    c->eip = 0xa89c03u; recomp_jump(c, 0x403923u); return;  /* 00a89c03 JMP 0x403923 */
}
void fn_00a89c08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89c08u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a89c08 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a89c0bu, 5u, 0xff979d13e9ull, 0x0ull);
    c->eip = 0xa89c0bu; recomp_jump(c, 0x403923u); return;  /* 00a89c0b JMP 0x403923 */
}
void fn_00a89c10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89c10u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00a89c10 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a89c13u, 5u, 0xff97977ce9ull, 0x0ull);
    c->eip = 0xa89c13u; recomp_jump(c, 0x403394u); return;  /* 00a89c13 JMP 0x403394 */
}
void fn_00a89c18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89c18u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a89c18 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a89c1bu, 5u, 0xff979d03e9ull, 0x0ull);
    c->eip = 0xa89c1bu; recomp_jump(c, 0x403923u); return;  /* 00a89c1b JMP 0x403923 */
}
void fn_00a89c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89c20u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89c20 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89c23u, 5u, 0xff978a36e9ull, 0x0ull);
    c->eip = 0xa89c23u; recomp_jump(c, 0x40265eu); return;  /* 00a89c23 JMP 0x40265e */
}
void fn_00a89c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89c28u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89c28 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89c2bu, 5u, 0xff978a2ee9ull, 0x0ull);
    c->eip = 0xa89c2bu; recomp_jump(c, 0x40265eu); return;  /* 00a89c2b JMP 0x40265e */
}
void fn_00a89c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89c3cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a89c3c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a89c3fu, 5u, 0xff97c69be9ull, 0x0ull);
    c->eip = 0xa89c3fu; recomp_jump(c, 0x4062dfu); return;  /* 00a89c3f JMP 0x4062df */
}
void fn_00a89c44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89c44u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a89c44 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a89c47u, 5u, 0xff979cd7e9ull, 0x0ull);
    c->eip = 0xa89c47u; recomp_jump(c, 0x403923u); return;  /* 00a89c47 JMP 0x403923 */
}
void fn_00a89c4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89c4cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a89c4c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a89c4fu, 5u, 0xff979ccfe9ull, 0x0ull);
    c->eip = 0xa89c4fu; recomp_jump(c, 0x403923u); return;  /* 00a89c4f JMP 0x403923 */
}
void fn_00a89c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89c54u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89c54 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89c57u, 5u, 0xff979738e9ull, 0x0ull);
    c->eip = 0xa89c57u; recomp_jump(c, 0x403394u); return;  /* 00a89c57 JMP 0x403394 */
}
void fn_00a89c5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89c5cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a89c5c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a89c5fu, 5u, 0xff979cbfe9ull, 0x0ull);
    c->eip = 0xa89c5fu; recomp_jump(c, 0x403923u); return;  /* 00a89c5f JMP 0x403923 */
}
void fn_00a89c64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89c64u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89c64 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89c67u, 5u, 0xff9789f2e9ull, 0x0ull);
    c->eip = 0xa89c67u; recomp_jump(c, 0x40265eu); return;  /* 00a89c67 JMP 0x40265e */
}
void fn_00a89c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89c6cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89c6c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89c6fu, 5u, 0xff9789eae9ull, 0x0ull);
    c->eip = 0xa89c6fu; recomp_jump(c, 0x40265eu); return;  /* 00a89c6f JMP 0x40265e */
}
void fn_00a89c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89c80u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a89c80 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a89c83u, 5u, 0xff97c657e9ull, 0x0ull);
    c->eip = 0xa89c83u; recomp_jump(c, 0x4062dfu); return;  /* 00a89c83 JMP 0x4062df */
}
void fn_00a89c88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89c88u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a89c88 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a89c8bu, 5u, 0xff979c93e9ull, 0x0ull);
    c->eip = 0xa89c8bu; recomp_jump(c, 0x403923u); return;  /* 00a89c8b JMP 0x403923 */
}
void fn_00a89c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89c90u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a89c90 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a89c93u, 5u, 0xff979c8be9ull, 0x0ull);
    c->eip = 0xa89c93u; recomp_jump(c, 0x403923u); return;  /* 00a89c93 JMP 0x403923 */
}
void fn_00a89c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89c98u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89c98 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89c9bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a89c9b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a89c9eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a89c9e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a89ca0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a89cae; }  /* 00a89ca0 JE 0xa89cae */
    s3_instruction(c, 0x00a89ca6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a89ca6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a89ca9u, 5u, 0xff9796e6e9ull, 0x0ull);
    c->eip = 0xa89ca9u; recomp_jump(c, 0x403394u); return;  /* 00a89ca9 JMP 0x403394 */
L_00a89cae: ;
    s3_instruction(c, 0x00a89caeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89cae RET */
}
void fn_00a89caf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89cafu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89caf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89cb2u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a89cb2 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a89cb5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a89cb5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a89cb7u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a89cc5; }  /* 00a89cb7 JE 0xa89cc5 */
    s3_instruction(c, 0x00a89cbdu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a89cbd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a89cc0u, 5u, 0xff9796cfe9ull, 0x0ull);
    c->eip = 0xa89cc0u; recomp_jump(c, 0x403394u); return;  /* 00a89cc0 JMP 0x403394 */
L_00a89cc5: ;
    s3_instruction(c, 0x00a89cc5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89cc5 RET */
}
void fn_00a89cc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89cc6u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a89cc6 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89cc9u, 5u, 0xff9796c6e9ull, 0x0ull);
    c->eip = 0xa89cc9u; recomp_jump(c, 0x403394u); return;  /* 00a89cc9 JMP 0x403394 */
}
void fn_00a89cce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89cceu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a89cce LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a89cd1u, 5u, 0xff979c4de9ull, 0x0ull);
    c->eip = 0xa89cd1u; recomp_jump(c, 0x403923u); return;  /* 00a89cd1 JMP 0x403923 */
}
void fn_00a89cd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89cd6u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89cd6 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89cd9u, 5u, 0xff978980e9ull, 0x0ull);
    c->eip = 0xa89cd9u; recomp_jump(c, 0x40265eu); return;  /* 00a89cd9 JMP 0x40265e */
}
void fn_00a89cde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89cdeu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89cde LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89ce1u, 5u, 0xff978978e9ull, 0x0ull);
    c->eip = 0xa89ce1u; recomp_jump(c, 0x40265eu); return;  /* 00a89ce1 JMP 0x40265e */
}
void fn_00a89cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89cf0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a89cf0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a89cf3u, 5u, 0xff97c5e7e9ull, 0x0ull);
    c->eip = 0xa89cf3u; recomp_jump(c, 0x4062dfu); return;  /* 00a89cf3 JMP 0x4062df */
}
void fn_00a89cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89cf8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a89cf8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a89cfbu, 5u, 0xff979c23e9ull, 0x0ull);
    c->eip = 0xa89cfbu; recomp_jump(c, 0x403923u); return;  /* 00a89cfb JMP 0x403923 */
}
void fn_00a89d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89d00u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a89d00 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a89d03u, 5u, 0xff979c1be9ull, 0x0ull);
    c->eip = 0xa89d03u; recomp_jump(c, 0x403923u); return;  /* 00a89d03 JMP 0x403923 */
}
void fn_00a89d08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89d08u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89d08 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89d0bu, 5u, 0xff979684e9ull, 0x0ull);
    c->eip = 0xa89d0bu; recomp_jump(c, 0x403394u); return;  /* 00a89d0b JMP 0x403394 */
}
void fn_00a89d10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89d10u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a89d10 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a89d13u, 5u, 0xff979c0be9ull, 0x0ull);
    c->eip = 0xa89d13u; recomp_jump(c, 0x403923u); return;  /* 00a89d13 JMP 0x403923 */
}
void fn_00a89d18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89d18u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89d18 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89d1bu, 5u, 0xff97893ee9ull, 0x0ull);
    c->eip = 0xa89d1bu; recomp_jump(c, 0x40265eu); return;  /* 00a89d1b JMP 0x40265e */
}
void fn_00a89d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89d20u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89d20 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89d23u, 5u, 0xff978936e9ull, 0x0ull);
    c->eip = 0xa89d23u; recomp_jump(c, 0x40265eu); return;  /* 00a89d23 JMP 0x40265e */
}
void fn_00a89d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89d34u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a89d34 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a89d37u, 5u, 0xff97c5a3e9ull, 0x0ull);
    c->eip = 0xa89d37u; recomp_jump(c, 0x4062dfu); return;  /* 00a89d37 JMP 0x4062df */
}
void fn_00a89d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89d3cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a89d3c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a89d3fu, 5u, 0xff979bdfe9ull, 0x0ull);
    c->eip = 0xa89d3fu; recomp_jump(c, 0x403923u); return;  /* 00a89d3f JMP 0x403923 */
}
void fn_00a89d44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89d44u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a89d44 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a89d47u, 5u, 0xff979bd7e9ull, 0x0ull);
    c->eip = 0xa89d47u; recomp_jump(c, 0x403923u); return;  /* 00a89d47 JMP 0x403923 */
}
void fn_00a89d4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89d4cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89d4c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89d4fu, 5u, 0xff979640e9ull, 0x0ull);
    c->eip = 0xa89d4fu; recomp_jump(c, 0x403394u); return;  /* 00a89d4f JMP 0x403394 */
}
void fn_00a89d54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89d54u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a89d54 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a89d57u, 5u, 0xff979bc7e9ull, 0x0ull);
    c->eip = 0xa89d57u; recomp_jump(c, 0x403923u); return;  /* 00a89d57 JMP 0x403923 */
}
void fn_00a89d5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89d5cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89d5c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89d5fu, 5u, 0xff9788fae9ull, 0x0ull);
    c->eip = 0xa89d5fu; recomp_jump(c, 0x40265eu); return;  /* 00a89d5f JMP 0x40265e */
}
void fn_00a89d64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89d64u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89d64 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89d67u, 5u, 0xff9788f2e9ull, 0x0ull);
    c->eip = 0xa89d67u; recomp_jump(c, 0x40265eu); return;  /* 00a89d67 JMP 0x40265e */
}
void fn_00a89d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89d78u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a89d78 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a89d7bu, 5u, 0xff97c55fe9ull, 0x0ull);
    c->eip = 0xa89d7bu; recomp_jump(c, 0x4062dfu); return;  /* 00a89d7b JMP 0x4062df */
}
void fn_00a89d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89d80u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a89d80 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a89d83u, 5u, 0xff979b9be9ull, 0x0ull);
    c->eip = 0xa89d83u; recomp_jump(c, 0x403923u); return;  /* 00a89d83 JMP 0x403923 */
}
void fn_00a89d88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89d88u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a89d88 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a89d8bu, 5u, 0xff979b93e9ull, 0x0ull);
    c->eip = 0xa89d8bu; recomp_jump(c, 0x403923u); return;  /* 00a89d8b JMP 0x403923 */
}
void fn_00a89d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89d90u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a89d90 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a89d93u, 5u, 0xff9795fce9ull, 0x0ull);
    c->eip = 0xa89d93u; recomp_jump(c, 0x403394u); return;  /* 00a89d93 JMP 0x403394 */
}
void fn_00a89d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89d98u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a89d98 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a89d9bu, 5u, 0xff979b83e9ull, 0x0ull);
    c->eip = 0xa89d9bu; recomp_jump(c, 0x403923u); return;  /* 00a89d9b JMP 0x403923 */
}
void fn_00a89da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89da0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a89da0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89da3u, 5u, 0xff9788b6e9ull, 0x0ull);
    c->eip = 0xa89da3u; recomp_jump(c, 0x40265eu); return;  /* 00a89da3 JMP 0x40265e */
}
void fn_00a89da8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89da8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a89da8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89dabu, 5u, 0xff9788aee9ull, 0x0ull);
    c->eip = 0xa89dabu; recomp_jump(c, 0x40265eu); return;  /* 00a89dab JMP 0x40265e */
}
void fn_00a89dbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89dbcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a89dbc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a89dbfu, 5u, 0xff97c51be9ull, 0x0ull);
    c->eip = 0xa89dbfu; recomp_jump(c, 0x4062dfu); return;  /* 00a89dbf JMP 0x4062df */
}
void fn_00a89dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89dc4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a89dc4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a89dc7u, 5u, 0xff979b57e9ull, 0x0ull);
    c->eip = 0xa89dc7u; recomp_jump(c, 0x403923u); return;  /* 00a89dc7 JMP 0x403923 */
}
void fn_00a89dcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89dccu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a89dcc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a89dcfu, 5u, 0xff979b4fe9ull, 0x0ull);
    c->eip = 0xa89dcfu; recomp_jump(c, 0x403923u); return;  /* 00a89dcf JMP 0x403923 */
}
void fn_00a89dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89dd4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89dd4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89dd7u, 5u, 0xff9795b8e9ull, 0x0ull);
    c->eip = 0xa89dd7u; recomp_jump(c, 0x403394u); return;  /* 00a89dd7 JMP 0x403394 */
}
void fn_00a89ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89ddcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a89ddc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a89ddfu, 5u, 0xff979b3fe9ull, 0x0ull);
    c->eip = 0xa89ddfu; recomp_jump(c, 0x403923u); return;  /* 00a89ddf JMP 0x403923 */
}
void fn_00a89de4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89de4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89de4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89de7u, 5u, 0xff978872e9ull, 0x0ull);
    c->eip = 0xa89de7u; recomp_jump(c, 0x40265eu); return;  /* 00a89de7 JMP 0x40265e */
}
void fn_00a89dec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89decu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89dec LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89defu, 5u, 0xff97886ae9ull, 0x0ull);
    c->eip = 0xa89defu; recomp_jump(c, 0x40265eu); return;  /* 00a89def JMP 0x40265e */
}
void fn_00a89e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89e00u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a89e00 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a89e03u, 5u, 0xffa9a7f6e9ull, 0x0ull);
    c->eip = 0xa89e03u; recomp_jump(c, 0x5245feu); return;  /* 00a89e03 JMP 0x5245fe */
}
void fn_00a89e08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89e08u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a89e08 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89e0bu, 5u, 0xff978802e8ull, 0x0ull);
    {   /* 00a89e0b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89e10u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89e10u);
    s3_instruction(c, 0x00a89e10u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89e10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89e11u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89e11 RET */
}
void fn_00a89e12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89e12u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a89e12 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a89e15u, 5u, 0xffa9a7efe9ull, 0x0ull);
    c->eip = 0xa89e15u; recomp_jump(c, 0x524609u); return;  /* 00a89e15 JMP 0x524609 */
}
void fn_00a89e24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89e24u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a89e24 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89e27u, 5u, 0xffa9d869e8ull, 0x0ull);
    {   /* 00a89e27 CALL 0x527695 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89e2cu);
        recomp_call(c, 0x527695u);
    }
    s3_verify_return(c, 0x00a89e2cu);
    s3_instruction(c, 0x00a89e2cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a89e2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89e2du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89e2d RET */
}
void fn_00a89e38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89e38u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a89e38 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89e3bu, 5u, 0xff97934be9ull, 0x0ull);
    c->eip = 0xa89e3bu; recomp_jump(c, 0x40318bu); return;  /* 00a89e3b JMP 0x40318b */
}
void fn_00a89e4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89e4cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a89e4c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a89e4fu, 5u, 0xffa9ef29e9ull, 0x0ull);
    c->eip = 0xa89e4fu; recomp_jump(c, 0x528d7du); return;  /* 00a89e4f JMP 0x528d7d */
}
void fn_00a89e54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89e54u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a89e54 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89e57u, 5u, 0xff979538e9ull, 0x0ull);
    c->eip = 0xa89e57u; recomp_jump(c, 0x403394u); return;  /* 00a89e57 JMP 0x403394 */
}
void fn_00a89e5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89e5cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a89e5c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a89e5fu, 5u, 0xff979abfe9ull, 0x0ull);
    c->eip = 0xa89e5fu; recomp_jump(c, 0x403923u); return;  /* 00a89e5f JMP 0x403923 */
}
void fn_00a89e64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89e64u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89e64 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89e67u, 5u, 0xff9787a6e8ull, 0x0ull);
    {   /* 00a89e67 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89e6cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89e6cu);
    s3_instruction(c, 0x00a89e6cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a89e6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89e6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89e6d RET */
}
void fn_00a89e6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89e6eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89e6e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89e71u, 5u, 0xff97879ce8ull, 0x0ull);
    {   /* 00a89e71 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89e76u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89e76u);
    s3_instruction(c, 0x00a89e76u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89e76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89e77u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89e77 RET */
}
void fn_00a89e78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89e78u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89e78 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89e7bu, 5u, 0xff978792e8ull, 0x0ull);
    {   /* 00a89e7b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89e80u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89e80u);
    s3_instruction(c, 0x00a89e80u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89e80 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89e81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89e81 RET */
}
void fn_00a89e82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89e82u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89e82 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89e85u, 5u, 0xff978788e8ull, 0x0ull);
    {   /* 00a89e85 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89e8au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89e8au);
    s3_instruction(c, 0x00a89e8au, 1u, 0x59ull, 0x0ull);
    {   /* 00a89e8a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89e8bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89e8b RET */
}
void fn_00a89e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89e8cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89e8c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89e8fu, 5u, 0xff97877ee8ull, 0x0ull);
    {   /* 00a89e8f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89e94u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89e94u);
    s3_instruction(c, 0x00a89e94u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89e94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89e95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89e95 RET */
}
void fn_00a89e96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89e96u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89e96 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89e99u, 5u, 0xff978774e8ull, 0x0ull);
    {   /* 00a89e99 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89e9eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89e9eu);
    s3_instruction(c, 0x00a89e9eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a89e9e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89e9fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89e9f RET */
}
void fn_00a89ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89ea0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89ea0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89ea3u, 5u, 0xff97876ae8ull, 0x0ull);
    {   /* 00a89ea3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89ea8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89ea8u);
    s3_instruction(c, 0x00a89ea8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89ea8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89ea9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89ea9 RET */
}
void fn_00a89eaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89eaau, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89eaa PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89eadu, 5u, 0xff978760e8ull, 0x0ull);
    {   /* 00a89ead CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89eb2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89eb2u);
    s3_instruction(c, 0x00a89eb2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89eb2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89eb3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89eb3 RET */
}
void fn_00a89eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89eb4u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89eb4 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89eb7u, 5u, 0xff978756e8ull, 0x0ull);
    {   /* 00a89eb7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89ebcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89ebcu);
    s3_instruction(c, 0x00a89ebcu, 1u, 0x59ull, 0x0ull);
    {   /* 00a89ebc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89ebdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89ebd RET */
}
void fn_00a89ebe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89ebeu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89ebe PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89ec1u, 5u, 0xff97874ce8ull, 0x0ull);
    {   /* 00a89ec1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89ec6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89ec6u);
    s3_instruction(c, 0x00a89ec6u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89ec6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89ec7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89ec7 RET */
}
void fn_00a89ec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89ec8u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89ec8 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89ecbu, 5u, 0xff978742e8ull, 0x0ull);
    {   /* 00a89ecb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89ed0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89ed0u);
    s3_instruction(c, 0x00a89ed0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89ed0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89ed1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89ed1 RET */
}
void fn_00a89ed2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89ed2u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89ed2 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89ed5u, 5u, 0xff978738e8ull, 0x0ull);
    {   /* 00a89ed5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89edau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89edau);
    s3_instruction(c, 0x00a89edau, 1u, 0x59ull, 0x0ull);
    {   /* 00a89eda POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89edbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89edb RET */
}
void fn_00a89edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89edcu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89edc PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89edfu, 5u, 0xff97872ee8ull, 0x0ull);
    {   /* 00a89edf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89ee4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89ee4u);
    s3_instruction(c, 0x00a89ee4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89ee4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89ee5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89ee5 RET */
}
void fn_00a89ee6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89ee6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89ee6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89ee9u, 5u, 0xff978724e8ull, 0x0ull);
    {   /* 00a89ee9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89eeeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89eeeu);
    s3_instruction(c, 0x00a89eeeu, 1u, 0x59ull, 0x0ull);
    {   /* 00a89eee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89eefu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89eef RET */
}
void fn_00a89ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89ef0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89ef0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89ef3u, 5u, 0xff97871ae8ull, 0x0ull);
    {   /* 00a89ef3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89ef8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89ef8u);
    s3_instruction(c, 0x00a89ef8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89ef8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89ef9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89ef9 RET */
}
void fn_00a89efa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89efau, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89efa PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89efdu, 5u, 0xff978710e8ull, 0x0ull);
    {   /* 00a89efd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89f02u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89f02u);
    s3_instruction(c, 0x00a89f02u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89f02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89f03u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89f03 RET */
}
void fn_00a89f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89f04u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89f04 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89f07u, 5u, 0xff978706e8ull, 0x0ull);
    {   /* 00a89f07 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89f0cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89f0cu);
    s3_instruction(c, 0x00a89f0cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a89f0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89f0du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89f0d RET */
}
void fn_00a89f0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89f0eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89f0e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89f11u, 5u, 0xff9786fce8ull, 0x0ull);
    {   /* 00a89f11 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89f16u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89f16u);
    s3_instruction(c, 0x00a89f16u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89f16 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89f17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89f17 RET */
}
void fn_00a89f18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89f18u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89f18 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89f1bu, 5u, 0xff9786f2e8ull, 0x0ull);
    {   /* 00a89f1b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89f20u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89f20u);
    s3_instruction(c, 0x00a89f20u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89f20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89f21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89f21 RET */
}
void fn_00a89f22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89f22u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89f22 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89f25u, 5u, 0xff9786e8e8ull, 0x0ull);
    {   /* 00a89f25 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89f2au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89f2au);
    s3_instruction(c, 0x00a89f2au, 1u, 0x59ull, 0x0ull);
    {   /* 00a89f2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89f2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89f2b RET */
}
void fn_00a89f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89f2cu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89f2c PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89f2fu, 5u, 0xff9786dee8ull, 0x0ull);
    {   /* 00a89f2f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89f34u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89f34u);
    s3_instruction(c, 0x00a89f34u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89f34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89f35u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89f35 RET */
}
void fn_00a89f36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89f36u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89f36 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89f39u, 5u, 0xff9786d4e8ull, 0x0ull);
    {   /* 00a89f39 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89f3eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89f3eu);
    s3_instruction(c, 0x00a89f3eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a89f3e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89f3fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89f3f RET */
}
void fn_00a89f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89f40u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89f40 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89f43u, 5u, 0xff9786cae8ull, 0x0ull);
    {   /* 00a89f43 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89f48u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89f48u);
    s3_instruction(c, 0x00a89f48u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89f48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89f49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89f49 RET */
}
void fn_00a89f4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89f4au, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89f4a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89f4du, 5u, 0xff9786c0e8ull, 0x0ull);
    {   /* 00a89f4d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89f52u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89f52u);
    s3_instruction(c, 0x00a89f52u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89f52 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89f53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89f53 RET */
}
void fn_00a89f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89f54u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89f54 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89f57u, 5u, 0xff9786b6e8ull, 0x0ull);
    {   /* 00a89f57 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89f5cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89f5cu);
    s3_instruction(c, 0x00a89f5cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a89f5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89f5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89f5d RET */
}
void fn_00a89f5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89f5eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89f5e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89f61u, 5u, 0xff9786ace8ull, 0x0ull);
    {   /* 00a89f61 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89f66u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89f66u);
    s3_instruction(c, 0x00a89f66u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89f66 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89f67u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89f67 RET */
}
void fn_00a89f68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89f68u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89f68 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89f6bu, 5u, 0xff9786a2e8ull, 0x0ull);
    {   /* 00a89f6b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89f70u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89f70u);
    s3_instruction(c, 0x00a89f70u, 1u, 0x59ull, 0x0ull);
    {   /* 00a89f70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89f71u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89f71 RET */
}
void fn_00a89f72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89f72u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a89f72 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89f75u, 5u, 0xff978698e8ull, 0x0ull);
    {   /* 00a89f75 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89f7au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a89f7au);
    s3_instruction(c, 0x00a89f7au, 1u, 0x59ull, 0x0ull);
    {   /* 00a89f7a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a89f7bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89f7b RET */
}
void fn_00a89f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89f88u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89f88 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89f8bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a89f8b ADD ECX,0xc */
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
    s3_instruction(c, 0x00a89f8eu, 5u, 0xffa9f0a2e9ull, 0x0ull);
    c->eip = 0xa89f8eu; recomp_jump(c, 0x529035u); return;  /* 00a89f8e JMP 0x529035 */
}
void fn_00a89f93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89f93u, 5u, 0x5281db68ull, 0x0ull);
    {   /* 00a89f93 PUSH 0x5281db */
        uint32_t v_ = 0x5281dbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89f98u, 2u, 0x26aull, 0x0ull);
    {   /* 00a89f98 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89f9au, 2u, 0x386aull, 0x0ull);
    {   /* 00a89f9a PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89f9cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89f9c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89f9fu, 5u, 0x7ec05ull, 0x0ull);
    {   /* 00a89f9f ADD EAX,0x7ec */
        uint32_t a_ = c->r[0], b_ = 0x7ecu;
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
    s3_instruction(c, 0x00a89fa4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a89fa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a89fa5u, 5u, 0xfffd70eee8ull, 0x0ull);
    {   /* 00a89fa5 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa89faau);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a89faau);
    s3_instruction(c, 0x00a89faau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a89faa RET */
}
void fn_00a89fb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89fb8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89fb8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89fbbu, 5u, 0xff97c31fe9ull, 0x0ull);
    c->eip = 0xa89fbbu; recomp_jump(c, 0x4062dfu); return;  /* 00a89fbb JMP 0x4062df */
}
void fn_00a89fcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89fccu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89fcc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89fcfu, 5u, 0xff97c30be9ull, 0x0ull);
    c->eip = 0xa89fcfu; recomp_jump(c, 0x4062dfu); return;  /* 00a89fcf JMP 0x4062df */
}
void fn_00a89fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89fe0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a89fe0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a89fe3u, 5u, 0xff97c2f7e9ull, 0x0ull);
    c->eip = 0xa89fe3u; recomp_jump(c, 0x4062dfu); return;  /* 00a89fe3 JMP 0x4062df */
}
void fn_00a89ff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89ff4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a89ff4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a89ff7u, 5u, 0xffa9f039e9ull, 0x0ull);
    c->eip = 0xa89ff7u; recomp_jump(c, 0x529035u); return;  /* 00a89ff7 JMP 0x529035 */
}
void fn_00a89ffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a89ffcu, 5u, 0x5281db68ull, 0x0ull);
    {   /* 00a89ffc PUSH 0x5281db */
        uint32_t v_ = 0x5281dbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8a001u, 2u, 0x26aull, 0x0ull);
    {   /* 00a8a001 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8a003u, 2u, 0x386aull, 0x0ull);
    {   /* 00a8a003 PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8a005u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a005 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a008u, 5u, 0x7e005ull, 0x0ull);
    {   /* 00a8a008 ADD EAX,0x7e0 */
        uint32_t a_ = c->r[0], b_ = 0x7e0u;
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
    s3_instruction(c, 0x00a8a00du, 1u, 0x50ull, 0x0ull);
    {   /* 00a8a00d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8a00eu, 5u, 0xfffd7085e8ull, 0x0ull);
    {   /* 00a8a00e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8a013u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a8a013u);
    s3_instruction(c, 0x00a8a013u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8a013 RET */
}
void fn_00a8a014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a014u, 5u, 0x52825868ull, 0x0ull);
    {   /* 00a8a014 PUSH 0x528258 */
        uint32_t v_ = 0x528258u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8a019u, 2u, 0x26aull, 0x0ull);
    {   /* 00a8a019 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8a01bu, 2u, 0x286aull, 0x0ull);
    {   /* 00a8a01b PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8a01du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a01d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a020u, 5u, 0x85005ull, 0x0ull);
    {   /* 00a8a020 ADD EAX,0x850 */
        uint32_t a_ = c->r[0], b_ = 0x850u;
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
    s3_instruction(c, 0x00a8a025u, 1u, 0x50ull, 0x0ull);
    {   /* 00a8a025 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8a026u, 5u, 0xfffd706de8ull, 0x0ull);
    {   /* 00a8a026 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8a02bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a8a02bu);
    s3_instruction(c, 0x00a8a02bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8a02b RET */
}
void fn_00a8a038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a038u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a038 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a03bu, 5u, 0xff979c0ae9ull, 0x0ull);
    c->eip = 0xa8a03bu; recomp_jump(c, 0x403c4au); return;  /* 00a8a03b JMP 0x403c4a */
}
void fn_00a8a040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a040u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a040 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a043u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00a8a043 ADD ECX,0x1c */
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
    s3_instruction(c, 0x00a8a046u, 5u, 0xff97c294e9ull, 0x0ull);
    c->eip = 0xa8a046u; recomp_jump(c, 0x4062dfu); return;  /* 00a8a046 JMP 0x4062df */
}
void fn_00a8a04b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a04bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a04b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a04eu, 3u, 0x30c183ull, 0x0ull);
    {   /* 00a8a04e ADD ECX,0x30 */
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
    s3_instruction(c, 0x00a8a051u, 5u, 0xff98a4e7e9ull, 0x0ull);
    c->eip = 0xa8a051u; recomp_jump(c, 0x41453du); return;  /* 00a8a051 JMP 0x41453d */
}
void fn_00a8a060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a060u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a060 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a063u, 5u, 0xff979be2e9ull, 0x0ull);
    c->eip = 0xa8a063u; recomp_jump(c, 0x403c4au); return;  /* 00a8a063 JMP 0x403c4a */
}
void fn_00a8a068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a068u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a068 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a06bu, 3u, 0x20c183ull, 0x0ull);
    {   /* 00a8a06b ADD ECX,0x20 */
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
    s3_instruction(c, 0x00a8a06eu, 5u, 0xff98a553e9ull, 0x0ull);
    c->eip = 0xa8a06eu; recomp_jump(c, 0x4145c6u); return;  /* 00a8a06e JMP 0x4145c6 */
}
void fn_00a8a080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a080u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a080 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a083u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a8a083 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a8a086u, 5u, 0xffa9efaae9ull, 0x0ull);
    c->eip = 0xa8a086u; recomp_jump(c, 0x529035u); return;  /* 00a8a086 JMP 0x529035 */
}
void fn_00a8a098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a098u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a098 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a09bu, 5u, 0xffa9ef95e9ull, 0x0ull);
    c->eip = 0xa8a09bu; recomp_jump(c, 0x529035u); return;  /* 00a8a09b JMP 0x529035 */
}
void fn_00a8a0ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a0acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a0ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a0afu, 5u, 0xff979b96e9ull, 0x0ull);
    c->eip = 0xa8a0afu; recomp_jump(c, 0x403c4au); return;  /* 00a8a0af JMP 0x403c4a */
}
void fn_00a8a0b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a0b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a0b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a0b7u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00a8a0b7 ADD ECX,0x3c */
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
    s3_instruction(c, 0x00a8a0bau, 5u, 0xff9792d5e9ull, 0x0ull);
    c->eip = 0xa8a0bau; recomp_jump(c, 0x403394u); return;  /* 00a8a0ba JMP 0x403394 */
}
void fn_00a8a0bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a0bfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a0bf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a0c2u, 3u, 0x40c183ull, 0x0ull);
    {   /* 00a8a0c2 ADD ECX,0x40 */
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
    s3_instruction(c, 0x00a8a0c5u, 5u, 0xff98a4fce9ull, 0x0ull);
    c->eip = 0xa8a0c5u; recomp_jump(c, 0x4145c6u); return;  /* 00a8a0c5 JMP 0x4145c6 */
}
void fn_00a8a0d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a0d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a0d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a0d7u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a8a0d7 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a8a0dau, 5u, 0xffa9ef56e9ull, 0x0ull);
    c->eip = 0xa8a0dau; recomp_jump(c, 0x529035u); return;  /* 00a8a0da JMP 0x529035 */
}
void fn_00a8a0ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a0ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a0ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a0efu, 5u, 0xffa9ef41e9ull, 0x0ull);
    c->eip = 0xa8a0efu; recomp_jump(c, 0x529035u); return;  /* 00a8a0ef JMP 0x529035 */
}
void fn_00a8a100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a100u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a100 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a103u, 5u, 0xffa9ef2de9ull, 0x0ull);
    c->eip = 0xa8a103u; recomp_jump(c, 0x529035u); return;  /* 00a8a103 JMP 0x529035 */
}
void fn_00a8a108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a108u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a108 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a10bu, 6u, 0x7dcc181ull, 0x0ull);
    {   /* 00a8a10b ADD ECX,0x7dc */
        uint32_t a_ = c->r[1], b_ = 0x7dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a111u, 5u, 0xffaaeb60e9ull, 0x0ull);
    c->eip = 0xa8a111u; recomp_jump(c, 0x538c76u); return;  /* 00a8a111 JMP 0x538c76 */
}
void fn_00a8a116(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a116u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a116 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a119u, 6u, 0xb44c181ull, 0x0ull);
    {   /* 00a8a119 ADD ECX,0xb44 */
        uint32_t a_ = c->r[1], b_ = 0xb44u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a11fu, 5u, 0xff98a445e9ull, 0x0ull);
    c->eip = 0xa8a11fu; recomp_jump(c, 0x414569u); return;  /* 00a8a11f JMP 0x414569 */
}
void fn_00a8a130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a130u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a130 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a133u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a8a133 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a8a136u, 5u, 0xffa9eefae9ull, 0x0ull);
    c->eip = 0xa8a136u; recomp_jump(c, 0x529035u); return;  /* 00a8a136 JMP 0x529035 */
}
void fn_00a8a13b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a13bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a13b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a13eu, 6u, 0x7f0c181ull, 0x0ull);
    {   /* 00a8a13e ADD ECX,0x7f0 */
        uint32_t a_ = c->r[1], b_ = 0x7f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a144u, 5u, 0xffa9e608e9ull, 0x0ull);
    c->eip = 0xa8a144u; recomp_jump(c, 0x528751u); return;  /* 00a8a144 JMP 0x528751 */
}
void fn_00a8a154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a154u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a154 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a157u, 5u, 0xffa9eed9e9ull, 0x0ull);
    c->eip = 0xa8a157u; recomp_jump(c, 0x529035u); return;  /* 00a8a157 JMP 0x529035 */
}
void fn_00a8a15c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a15cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a15c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a15fu, 6u, 0x7e4c181ull, 0x0ull);
    {   /* 00a8a15f ADD ECX,0x7e4 */
        uint32_t a_ = c->r[1], b_ = 0x7e4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a165u, 5u, 0xffa9e5e7e9ull, 0x0ull);
    c->eip = 0xa8a165u; recomp_jump(c, 0x528751u); return;  /* 00a8a165 JMP 0x528751 */
}
void fn_00a8a174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a174u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a174 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a177u, 5u, 0xff979acee9ull, 0x0ull);
    c->eip = 0xa8a177u; recomp_jump(c, 0x403c4au); return;  /* 00a8a177 JMP 0x403c4a */
}
void fn_00a8a17c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a17cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a17c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a17fu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a8a17f ADD ECX,0xc */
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
    s3_instruction(c, 0x00a8a182u, 5u, 0xff98a3b6e9ull, 0x0ull);
    c->eip = 0xa8a182u; recomp_jump(c, 0x41453du); return;  /* 00a8a182 JMP 0x41453d */
}
void fn_00a8a194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a194u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a194 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a197u, 5u, 0xff979aaee9ull, 0x0ull);
    c->eip = 0xa8a197u; recomp_jump(c, 0x403c4au); return;  /* 00a8a197 JMP 0x403c4a */
}
void fn_00a8a1a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a1a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a1a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a1abu, 5u, 0xffa9ee85e9ull, 0x0ull);
    c->eip = 0xa8a1abu; recomp_jump(c, 0x529035u); return;  /* 00a8a1ab JMP 0x529035 */
}
void fn_00a8a1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a1b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a1b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a1b3u, 6u, 0x7dcc181ull, 0x0ull);
    {   /* 00a8a1b3 ADD ECX,0x7dc */
        uint32_t a_ = c->r[1], b_ = 0x7dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a1b9u, 5u, 0xff98a408e9ull, 0x0ull);
    c->eip = 0xa8a1b9u; recomp_jump(c, 0x4145c6u); return;  /* 00a8a1b9 JMP 0x4145c6 */
}
void fn_00a8a1be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a1beu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a1be MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a1c1u, 6u, 0x7e0c181ull, 0x0ull);
    {   /* 00a8a1c1 ADD ECX,0x7e0 */
        uint32_t a_ = c->r[1], b_ = 0x7e0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a1c7u, 5u, 0xff98a39de9ull, 0x0ull);
    c->eip = 0xa8a1c7u; recomp_jump(c, 0x414569u); return;  /* 00a8a1c7 JMP 0x414569 */
}
void fn_00a8a1cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a1ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a1cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a1cfu, 6u, 0x7e4c181ull, 0x0ull);
    {   /* 00a8a1cf ADD ECX,0x7e4 */
        uint32_t a_ = c->r[1], b_ = 0x7e4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a1d5u, 5u, 0xff98a38fe9ull, 0x0ull);
    c->eip = 0xa8a1d5u; recomp_jump(c, 0x414569u); return;  /* 00a8a1d5 JMP 0x414569 */
}
void fn_00a8a1da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a1dau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a1da MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a1ddu, 6u, 0x7e8c181ull, 0x0ull);
    {   /* 00a8a1dd ADD ECX,0x7e8 */
        uint32_t a_ = c->r[1], b_ = 0x7e8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a1e3u, 5u, 0xff98a381e9ull, 0x0ull);
    c->eip = 0xa8a1e3u; recomp_jump(c, 0x414569u); return;  /* 00a8a1e3 JMP 0x414569 */
}
void fn_00a8a1f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a1f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a1f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a1f7u, 5u, 0xffa9ee39e9ull, 0x0ull);
    c->eip = 0xa8a1f7u; recomp_jump(c, 0x529035u); return;  /* 00a8a1f7 JMP 0x529035 */
}
void fn_00a8a1fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a1fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a1fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a1ffu, 6u, 0x7dcc181ull, 0x0ull);
    {   /* 00a8a1ff ADD ECX,0x7dc */
        uint32_t a_ = c->r[1], b_ = 0x7dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a205u, 5u, 0xffaaea77e9ull, 0x0ull);
    c->eip = 0xa8a205u; recomp_jump(c, 0x538c81u); return;  /* 00a8a205 JMP 0x538c81 */
}
void fn_00a8a20a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a20au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a20a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a20du, 6u, 0x7e0c181ull, 0x0ull);
    {   /* 00a8a20d ADD ECX,0x7e0 */
        uint32_t a_ = c->r[1], b_ = 0x7e0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a213u, 5u, 0xff98a3aee9ull, 0x0ull);
    c->eip = 0xa8a213u; recomp_jump(c, 0x4145c6u); return;  /* 00a8a213 JMP 0x4145c6 */
}
void fn_00a8a218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a218u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a218 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a21bu, 6u, 0x7e4c181ull, 0x0ull);
    {   /* 00a8a21b ADD ECX,0x7e4 */
        uint32_t a_ = c->r[1], b_ = 0x7e4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a221u, 5u, 0xff98a3a0e9ull, 0x0ull);
    c->eip = 0xa8a221u; recomp_jump(c, 0x4145c6u); return;  /* 00a8a221 JMP 0x4145c6 */
}
void fn_00a8a230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a230u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a230 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a233u, 5u, 0xffa9edfde9ull, 0x0ull);
    c->eip = 0xa8a233u; recomp_jump(c, 0x529035u); return;  /* 00a8a233 JMP 0x529035 */
}
void fn_00a8a244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a244u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a244 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a247u, 5u, 0xff9783e2e9ull, 0x0ull);
    c->eip = 0xa8a247u; recomp_jump(c, 0x40262eu); return;  /* 00a8a247 JMP 0x40262e */
}
void fn_00a8a258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a258u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a258 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a25bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a8a25b ADD ECX,0xc */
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
    s3_instruction(c, 0x00a8a25eu, 5u, 0xffbaf370e9ull, 0x0ull);
    c->eip = 0xa8a25eu; recomp_jump(c, 0x6395d3u); return;  /* 00a8a25e JMP 0x6395d3 */
}
void fn_00a8a263(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a263u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a263 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a266u, 6u, 0x114c181ull, 0x0ull);
    {   /* 00a8a266 ADD ECX,0x114 */
        uint32_t a_ = c->r[1], b_ = 0x114u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a26cu, 5u, 0xffa9ed3ee9ull, 0x0ull);
    c->eip = 0xa8a26cu; recomp_jump(c, 0x528fafu); return;  /* 00a8a26c JMP 0x528faf */
}
void fn_00a8a271(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a271u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a271 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a274u, 6u, 0x138c181ull, 0x0ull);
    {   /* 00a8a274 ADD ECX,0x138 */
        uint32_t a_ = c->r[1], b_ = 0x138u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a27au, 5u, 0xffaae9a3e9ull, 0x0ull);
    c->eip = 0xa8a27au; recomp_jump(c, 0x538c22u); return;  /* 00a8a27a JMP 0x538c22 */
}
void fn_00a8a27f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a27fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a27f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a282u, 6u, 0x16cc181ull, 0x0ull);
    {   /* 00a8a282 ADD ECX,0x16c */
        uint32_t a_ = c->r[1], b_ = 0x16cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a288u, 5u, 0xff9e956ce9ull, 0x0ull);
    c->eip = 0xa8a288u; recomp_jump(c, 0x4737f9u); return;  /* 00a8a288 JMP 0x4737f9 */
}
void fn_00a8a28d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a28du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a28d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a290u, 6u, 0x170c181ull, 0x0ull);
    {   /* 00a8a290 ADD ECX,0x170 */
        uint32_t a_ = c->r[1], b_ = 0x170u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a296u, 5u, 0xff9783c3e9ull, 0x0ull);
    c->eip = 0xa8a296u; recomp_jump(c, 0x40265eu); return;  /* 00a8a296 JMP 0x40265e */
}
void fn_00a8a29b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a29bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a29b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a29eu, 6u, 0x174c181ull, 0x0ull);
    {   /* 00a8a29e ADD ECX,0x174 */
        uint32_t a_ = c->r[1], b_ = 0x174u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a2a4u, 5u, 0xff9e969be9ull, 0x0ull);
    c->eip = 0xa8a2a4u; recomp_jump(c, 0x473944u); return;  /* 00a8a2a4 JMP 0x473944 */
}
void fn_00a8a2a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a2a9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a2a9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a2acu, 6u, 0x178c181ull, 0x0ull);
    {   /* 00a8a2ac ADD ECX,0x178 */
        uint32_t a_ = c->r[1], b_ = 0x178u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a2b2u, 5u, 0xff9e968de9ull, 0x0ull);
    c->eip = 0xa8a2b2u; recomp_jump(c, 0x473944u); return;  /* 00a8a2b2 JMP 0x473944 */
}
void fn_00a8a2b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a2b7u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00a8a2b7 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8a2bcu, 2u, 0x126aull, 0x0ull);
    {   /* 00a8a2bc PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8a2beu, 2u, 0x46aull, 0x0ull);
    {   /* 00a8a2be PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8a2c0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a2c0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a2c3u, 5u, 0x17c05ull, 0x0ull);
    {   /* 00a8a2c3 ADD EAX,0x17c */
        uint32_t a_ = c->r[0], b_ = 0x17cu;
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
    s3_instruction(c, 0x00a8a2c8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a8a2c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8a2c9u, 5u, 0xfffd6dcae8ull, 0x0ull);
    {   /* 00a8a2c9 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8a2ceu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a8a2ceu);
    s3_instruction(c, 0x00a8a2ceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8a2ce RET */
}
void fn_00a8a2cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a2cfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a2cf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a2d2u, 6u, 0x1c4c181ull, 0x0ull);
    {   /* 00a8a2d2 ADD ECX,0x1c4 */
        uint32_t a_ = c->r[1], b_ = 0x1c4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a2d8u, 5u, 0xffaae95de9ull, 0x0ull);
    c->eip = 0xa8a2d8u; recomp_jump(c, 0x538c3au); return;  /* 00a8a2d8 JMP 0x538c3a */
}
void fn_00a8a2dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a2ddu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a2dd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a2e0u, 6u, 0x1c8c181ull, 0x0ull);
    {   /* 00a8a2e0 ADD ECX,0x1c8 */
        uint32_t a_ = c->r[1], b_ = 0x1c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a2e6u, 5u, 0xffaae88ce9ull, 0x0ull);
    c->eip = 0xa8a2e6u; recomp_jump(c, 0x538b77u); return;  /* 00a8a2e6 JMP 0x538b77 */
}
void fn_00a8a2eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a2ebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a2eb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a2eeu, 6u, 0x1e4c181ull, 0x0ull);
    {   /* 00a8a2ee ADD ECX,0x1e4 */
        uint32_t a_ = c->r[1], b_ = 0x1e4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a2f4u, 5u, 0xff98a2cde9ull, 0x0ull);
    c->eip = 0xa8a2f4u; recomp_jump(c, 0x4145c6u); return;  /* 00a8a2f4 JMP 0x4145c6 */
}
void fn_00a8a2f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a2f9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a2f9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a2fcu, 6u, 0x200c181ull, 0x0ull);
    {   /* 00a8a2fc ADD ECX,0x200 */
        uint32_t a_ = c->r[1], b_ = 0x200u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a302u, 5u, 0xffaae938e9ull, 0x0ull);
    c->eip = 0xa8a302u; recomp_jump(c, 0x538c3fu); return;  /* 00a8a302 JMP 0x538c3f */
}
void fn_00a8a307(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a307u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a307 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a30au, 6u, 0x224c181ull, 0x0ull);
    {   /* 00a8a30a ADD ECX,0x224 */
        uint32_t a_ = c->r[1], b_ = 0x224u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a310u, 5u, 0xff97bfcae9ull, 0x0ull);
    c->eip = 0xa8a310u; recomp_jump(c, 0x4062dfu); return;  /* 00a8a310 JMP 0x4062df */
}
void fn_00a8a315(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a315u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a315 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a318u, 6u, 0x238c181ull, 0x0ull);
    {   /* 00a8a318 ADD ECX,0x238 */
        uint32_t a_ = c->r[1], b_ = 0x238u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a31eu, 5u, 0xff97bfbce9ull, 0x0ull);
    c->eip = 0xa8a31eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8a31e JMP 0x4062df */
}
void fn_00a8a323(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a323u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a323 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a326u, 6u, 0x240c181ull, 0x0ull);
    {   /* 00a8a326 ADD ECX,0x240 */
        uint32_t a_ = c->r[1], b_ = 0x240u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a32cu, 5u, 0xffe5c872e9ull, 0x0ull);
    c->eip = 0xa8a32cu; recomp_jump(c, 0x8e6ba3u); return;  /* 00a8a32c JMP 0x8e6ba3 */
}
void fn_00a8a331(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a331u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a331 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a334u, 6u, 0x754c181ull, 0x0ull);
    {   /* 00a8a334 ADD ECX,0x754 */
        uint32_t a_ = c->r[1], b_ = 0x754u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a33au, 5u, 0xff97bfa0e9ull, 0x0ull);
    c->eip = 0xa8a33au; recomp_jump(c, 0x4062dfu); return;  /* 00a8a33a JMP 0x4062df */
}
void fn_00a8a33f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a33fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a33f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a342u, 6u, 0x758c181ull, 0x0ull);
    {   /* 00a8a342 ADD ECX,0x758 */
        uint32_t a_ = c->r[1], b_ = 0x758u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a348u, 5u, 0xffaae798e9ull, 0x0ull);
    c->eip = 0xa8a348u; recomp_jump(c, 0x538ae5u); return;  /* 00a8a348 JMP 0x538ae5 */
}
void fn_00a8a34d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a34du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a34d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a350u, 6u, 0x75cc181ull, 0x0ull);
    {   /* 00a8a350 ADD ECX,0x75c */
        uint32_t a_ = c->r[1], b_ = 0x75cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a356u, 5u, 0xffaae8fae9ull, 0x0ull);
    c->eip = 0xa8a356u; recomp_jump(c, 0x538c55u); return;  /* 00a8a356 JMP 0x538c55 */
}
void fn_00a8a368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a368u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a368 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a36bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a8a36b ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a8a36eu, 5u, 0xffaae7a5e9ull, 0x0ull);
    c->eip = 0xa8a36eu; recomp_jump(c, 0x538b18u); return;  /* 00a8a36e JMP 0x538b18 */
}
void fn_00a8a380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a380u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a380 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a383u, 5u, 0xffbaf24be9ull, 0x0ull);
    c->eip = 0xa8a383u; recomp_jump(c, 0x6395d3u); return;  /* 00a8a383 JMP 0x6395d3 */
}
void fn_00a8a388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a388u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a388 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a38bu, 6u, 0x108c181ull, 0x0ull);
    {   /* 00a8a38b ADD ECX,0x108 */
        uint32_t a_ = c->r[1], b_ = 0x108u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a391u, 5u, 0xffa9ec19e9ull, 0x0ull);
    c->eip = 0xa8a391u; recomp_jump(c, 0x528fafu); return;  /* 00a8a391 JMP 0x528faf */
}
void fn_00a8a396(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a396u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a396 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a399u, 6u, 0x12cc181ull, 0x0ull);
    {   /* 00a8a399 ADD ECX,0x12c */
        uint32_t a_ = c->r[1], b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a39fu, 5u, 0xffaae87ee9ull, 0x0ull);
    c->eip = 0xa8a39fu; recomp_jump(c, 0x538c22u); return;  /* 00a8a39f JMP 0x538c22 */
}
void fn_00a8a3a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a3a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a3a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a3a7u, 6u, 0x160c181ull, 0x0ull);
    {   /* 00a8a3a7 ADD ECX,0x160 */
        uint32_t a_ = c->r[1], b_ = 0x160u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a3adu, 5u, 0xff9e9447e9ull, 0x0ull);
    c->eip = 0xa8a3adu; recomp_jump(c, 0x4737f9u); return;  /* 00a8a3ad JMP 0x4737f9 */
}
void fn_00a8a3b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a3b2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a3b2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a3b5u, 6u, 0x164c181ull, 0x0ull);
    {   /* 00a8a3b5 ADD ECX,0x164 */
        uint32_t a_ = c->r[1], b_ = 0x164u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a3bbu, 5u, 0xff97829ee9ull, 0x0ull);
    c->eip = 0xa8a3bbu; recomp_jump(c, 0x40265eu); return;  /* 00a8a3bb JMP 0x40265e */
}
void fn_00a8a3c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a3c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a3c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a3c3u, 6u, 0x168c181ull, 0x0ull);
    {   /* 00a8a3c3 ADD ECX,0x168 */
        uint32_t a_ = c->r[1], b_ = 0x168u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a3c9u, 5u, 0xff9e9576e9ull, 0x0ull);
    c->eip = 0xa8a3c9u; recomp_jump(c, 0x473944u); return;  /* 00a8a3c9 JMP 0x473944 */
}
void fn_00a8a3ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a3ceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a3ce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a3d1u, 6u, 0x16cc181ull, 0x0ull);
    {   /* 00a8a3d1 ADD ECX,0x16c */
        uint32_t a_ = c->r[1], b_ = 0x16cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a3d7u, 5u, 0xff9e9568e9ull, 0x0ull);
    c->eip = 0xa8a3d7u; recomp_jump(c, 0x473944u); return;  /* 00a8a3d7 JMP 0x473944 */
}
void fn_00a8a3dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a3dcu, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00a8a3dc PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8a3e1u, 2u, 0x126aull, 0x0ull);
    {   /* 00a8a3e1 PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8a3e3u, 2u, 0x46aull, 0x0ull);
    {   /* 00a8a3e3 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8a3e5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a3e5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a3e8u, 5u, 0x17005ull, 0x0ull);
    {   /* 00a8a3e8 ADD EAX,0x170 */
        uint32_t a_ = c->r[0], b_ = 0x170u;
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
    s3_instruction(c, 0x00a8a3edu, 1u, 0x50ull, 0x0ull);
    {   /* 00a8a3ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8a3eeu, 5u, 0xfffd6ca5e8ull, 0x0ull);
    {   /* 00a8a3ee CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8a3f3u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a8a3f3u);
    s3_instruction(c, 0x00a8a3f3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8a3f3 RET */
}
void fn_00a8a3f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a3f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a3f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a3f7u, 6u, 0x1b8c181ull, 0x0ull);
    {   /* 00a8a3f7 ADD ECX,0x1b8 */
        uint32_t a_ = c->r[1], b_ = 0x1b8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a3fdu, 5u, 0xffaae838e9ull, 0x0ull);
    c->eip = 0xa8a3fdu; recomp_jump(c, 0x538c3au); return;  /* 00a8a3fd JMP 0x538c3a */
}
void fn_00a8a402(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a402u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a402 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a405u, 6u, 0x1bcc181ull, 0x0ull);
    {   /* 00a8a405 ADD ECX,0x1bc */
        uint32_t a_ = c->r[1], b_ = 0x1bcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a40bu, 5u, 0xffaae767e9ull, 0x0ull);
    c->eip = 0xa8a40bu; recomp_jump(c, 0x538b77u); return;  /* 00a8a40b JMP 0x538b77 */
}
void fn_00a8a410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a410u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a410 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a413u, 6u, 0x1d8c181ull, 0x0ull);
    {   /* 00a8a413 ADD ECX,0x1d8 */
        uint32_t a_ = c->r[1], b_ = 0x1d8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a419u, 5u, 0xff98a1a8e9ull, 0x0ull);
    c->eip = 0xa8a419u; recomp_jump(c, 0x4145c6u); return;  /* 00a8a419 JMP 0x4145c6 */
}
void fn_00a8a41e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a41eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a41e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a421u, 6u, 0x1f4c181ull, 0x0ull);
    {   /* 00a8a421 ADD ECX,0x1f4 */
        uint32_t a_ = c->r[1], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a427u, 5u, 0xffaae813e9ull, 0x0ull);
    c->eip = 0xa8a427u; recomp_jump(c, 0x538c3fu); return;  /* 00a8a427 JMP 0x538c3f */
}
void fn_00a8a42c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a42cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a42c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a42fu, 6u, 0x218c181ull, 0x0ull);
    {   /* 00a8a42f ADD ECX,0x218 */
        uint32_t a_ = c->r[1], b_ = 0x218u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a435u, 5u, 0xff97bea5e9ull, 0x0ull);
    c->eip = 0xa8a435u; recomp_jump(c, 0x4062dfu); return;  /* 00a8a435 JMP 0x4062df */
}
void fn_00a8a43a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a43au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a43a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a43du, 6u, 0x22cc181ull, 0x0ull);
    {   /* 00a8a43d ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a443u, 5u, 0xff97be97e9ull, 0x0ull);
    c->eip = 0xa8a443u; recomp_jump(c, 0x4062dfu); return;  /* 00a8a443 JMP 0x4062df */
}
void fn_00a8a448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a448u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a448 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a44bu, 6u, 0x234c181ull, 0x0ull);
    {   /* 00a8a44b ADD ECX,0x234 */
        uint32_t a_ = c->r[1], b_ = 0x234u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a451u, 5u, 0xffe5c74de9ull, 0x0ull);
    c->eip = 0xa8a451u; recomp_jump(c, 0x8e6ba3u); return;  /* 00a8a451 JMP 0x8e6ba3 */
}
void fn_00a8a456(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a456u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a456 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a459u, 6u, 0x748c181ull, 0x0ull);
    {   /* 00a8a459 ADD ECX,0x748 */
        uint32_t a_ = c->r[1], b_ = 0x748u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a45fu, 5u, 0xff97be7be9ull, 0x0ull);
    c->eip = 0xa8a45fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8a45f JMP 0x4062df */
}
void fn_00a8a464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a464u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a464 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a467u, 6u, 0x74cc181ull, 0x0ull);
    {   /* 00a8a467 ADD ECX,0x74c */
        uint32_t a_ = c->r[1], b_ = 0x74cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a46du, 5u, 0xffaae673e9ull, 0x0ull);
    c->eip = 0xa8a46du; recomp_jump(c, 0x538ae5u); return;  /* 00a8a46d JMP 0x538ae5 */
}
void fn_00a8a472(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a472u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a472 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a475u, 6u, 0x750c181ull, 0x0ull);
    {   /* 00a8a475 ADD ECX,0x750 */
        uint32_t a_ = c->r[1], b_ = 0x750u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a47bu, 5u, 0xffaae7d5e9ull, 0x0ull);
    c->eip = 0xa8a47bu; recomp_jump(c, 0x538c55u); return;  /* 00a8a47b JMP 0x538c55 */
}
void fn_00a8a480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a480u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a480 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a483u, 6u, 0x764c181ull, 0x0ull);
    {   /* 00a8a483 ADD ECX,0x764 */
        uint32_t a_ = c->r[1], b_ = 0x764u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a489u, 5u, 0xffa9ed9be9ull, 0x0ull);
    c->eip = 0xa8a489u; recomp_jump(c, 0x529229u); return;  /* 00a8a489 JMP 0x529229 */
}
void fn_00a8a48e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a48eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a48e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a491u, 6u, 0x790c181ull, 0x0ull);
    {   /* 00a8a491 ADD ECX,0x790 */
        uint32_t a_ = c->r[1], b_ = 0x790u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a497u, 5u, 0xff9baaf3e9ull, 0x0ull);
    c->eip = 0xa8a497u; recomp_jump(c, 0x444f8fu); return;  /* 00a8a497 JMP 0x444f8f */
}
void fn_00a8a49c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a49cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a49c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a49fu, 6u, 0x7acc181ull, 0x0ull);
    {   /* 00a8a49f ADD ECX,0x7ac */
        uint32_t a_ = c->r[1], b_ = 0x7acu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a4a5u, 5u, 0xff98a11ce9ull, 0x0ull);
    c->eip = 0xa8a4a5u; recomp_jump(c, 0x4145c6u); return;  /* 00a8a4a5 JMP 0x4145c6 */
}
void fn_00a8a4aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a4aau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a4aa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a4adu, 6u, 0x7b0c181ull, 0x0ull);
    {   /* 00a8a4ad ADD ECX,0x7b0 */
        uint32_t a_ = c->r[1], b_ = 0x7b0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a4b3u, 5u, 0xff98a0b1e9ull, 0x0ull);
    c->eip = 0xa8a4b3u; recomp_jump(c, 0x414569u); return;  /* 00a8a4b3 JMP 0x414569 */
}
void fn_00a8a4b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a4b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a4b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a4bbu, 6u, 0x7b4c181ull, 0x0ull);
    {   /* 00a8a4bb ADD ECX,0x7b4 */
        uint32_t a_ = c->r[1], b_ = 0x7b4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a4c1u, 5u, 0xff98a0a3e9ull, 0x0ull);
    c->eip = 0xa8a4c1u; recomp_jump(c, 0x414569u); return;  /* 00a8a4c1 JMP 0x414569 */
}
void fn_00a8a4c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a4c6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a4c6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a4c9u, 6u, 0x7b8c181ull, 0x0ull);
    {   /* 00a8a4c9 ADD ECX,0x7b8 */
        uint32_t a_ = c->r[1], b_ = 0x7b8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a4cfu, 5u, 0xff98a095e9ull, 0x0ull);
    c->eip = 0xa8a4cfu; recomp_jump(c, 0x414569u); return;  /* 00a8a4cf JMP 0x414569 */
}
void fn_00a8a4e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a4e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8a4e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a4e3u, 5u, 0xff9baaa7e9ull, 0x0ull);
    c->eip = 0xa8a4e3u; recomp_jump(c, 0x444f8fu); return;  /* 00a8a4e3 JMP 0x444f8f */
}
void fn_00a8a4f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a4f4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8a4f4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a4f7u, 5u, 0xff99e127e9ull, 0x0ull);
    c->eip = 0xa8a4f7u; recomp_jump(c, 0x428623u); return;  /* 00a8a4f7 JMP 0x428623 */
}
void fn_00a8a4fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a4fcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8a4fc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8a4ffu, 5u, 0xffa9e879e9ull, 0x0ull);
    c->eip = 0xa8a4ffu; recomp_jump(c, 0x528d7du); return;  /* 00a8a4ff JMP 0x528d7d */
}
void fn_00a8a504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a504u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8a504 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8a507u, 5u, 0xff99e117e9ull, 0x0ull);
    c->eip = 0xa8a507u; recomp_jump(c, 0x428623u); return;  /* 00a8a507 JMP 0x428623 */
}
void fn_00a8a50c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a50cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a8a50c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8a50fu, 5u, 0xff9780fee8ull, 0x0ull);
    {   /* 00a8a50f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8a514u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8a514u);
    s3_instruction(c, 0x00a8a514u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8a514 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8a515u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8a515 RET */
}
void fn_00a8a520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a520u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8a520 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8a523u, 5u, 0xff99a1dce9ull, 0x0ull);
    c->eip = 0xa8a523u; recomp_jump(c, 0x424704u); return;  /* 00a8a523 JMP 0x424704 */
}
void fn_00a8a534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a534u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8a534 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8a537u, 5u, 0xffa9e841e9ull, 0x0ull);
    c->eip = 0xa8a537u; recomp_jump(c, 0x528d7du); return;  /* 00a8a537 JMP 0x528d7d */
}
void fn_00a8a53c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a53cu, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00a8a53c MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8a53fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8a53f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a542u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8a542 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8a544u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8a552; }  /* 00a8a544 JE 0xa8a552 */
    s3_instruction(c, 0x00a8a54au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8a54a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8a54du, 5u, 0xffa9e82be9ull, 0x0ull);
    c->eip = 0xa8a54du; recomp_jump(c, 0x528d7du); return;  /* 00a8a54d JMP 0x528d7d */
L_00a8a552: ;
    s3_instruction(c, 0x00a8a552u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8a552 RET */
}
void fn_00a8a553(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a553u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8a553 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8a556u, 5u, 0xff978103e9ull, 0x0ull);
    c->eip = 0xa8a556u; recomp_jump(c, 0x40265eu); return;  /* 00a8a556 JMP 0x40265e */
}
void fn_00a8a55b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a55bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8a55b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8a55eu, 5u, 0xff978e31e9ull, 0x0ull);
    c->eip = 0xa8a55eu; recomp_jump(c, 0x403394u); return;  /* 00a8a55e JMP 0x403394 */
}
void fn_00a8a563(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a563u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a8a563 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a8a566u, 5u, 0xff9793b8e9ull, 0x0ull);
    c->eip = 0xa8a566u; recomp_jump(c, 0x403923u); return;  /* 00a8a566 JMP 0x403923 */
}
void fn_00a8a56b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a56bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8a56b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8a56eu, 5u, 0xff9793b0e9ull, 0x0ull);
    c->eip = 0xa8a56eu; recomp_jump(c, 0x403923u); return;  /* 00a8a56e JMP 0x403923 */
}
void fn_00a8a573(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a573u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8a573 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8a576u, 5u, 0xff978e19e9ull, 0x0ull);
    c->eip = 0xa8a576u; recomp_jump(c, 0x403394u); return;  /* 00a8a576 JMP 0x403394 */
}
void fn_00a8a57b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a57bu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a8a57b LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a8a581u, 5u, 0xff97939de9ull, 0x0ull);
    c->eip = 0xa8a581u; recomp_jump(c, 0x403923u); return;  /* 00a8a581 JMP 0x403923 */
}
void fn_00a8a586(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a586u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8a586 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8a589u, 5u, 0xff9780a0e9ull, 0x0ull);
    c->eip = 0xa8a589u; recomp_jump(c, 0x40262eu); return;  /* 00a8a589 JMP 0x40262e */
}
void fn_00a8a58e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a58eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8a58e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8a591u, 5u, 0xff978dfee9ull, 0x0ull);
    c->eip = 0xa8a591u; recomp_jump(c, 0x403394u); return;  /* 00a8a591 JMP 0x403394 */
}
void fn_00a8a596(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a596u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a8a596 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a8a59cu, 5u, 0xff979382e9ull, 0x0ull);
    c->eip = 0xa8a59cu; recomp_jump(c, 0x403923u); return;  /* 00a8a59c JMP 0x403923 */
}
void fn_00a8a5a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a5a1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8a5a1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8a5a4u, 5u, 0xff978085e9ull, 0x0ull);
    c->eip = 0xa8a5a4u; recomp_jump(c, 0x40262eu); return;  /* 00a8a5a4 JMP 0x40262e */
}
void fn_00a8a5a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a5a9u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8a5a9 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8a5acu, 5u, 0xff978de3e9ull, 0x0ull);
    c->eip = 0xa8a5acu; recomp_jump(c, 0x403394u); return;  /* 00a8a5ac JMP 0x403394 */
}
void fn_00a8a5b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a5b1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8a5b1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8a5b4u, 5u, 0xff978ddbe9ull, 0x0ull);
    c->eip = 0xa8a5b4u; recomp_jump(c, 0x403394u); return;  /* 00a8a5b4 JMP 0x403394 */
}
void fn_00a8a5b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a5b9u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8a5b9 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8a5bcu, 5u, 0xff979362e9ull, 0x0ull);
    c->eip = 0xa8a5bcu; recomp_jump(c, 0x403923u); return;  /* 00a8a5bc JMP 0x403923 */
}
void fn_00a8a5c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a5c1u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a8a5c1 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8a5c4u, 5u, 0xff97935ae9ull, 0x0ull);
    c->eip = 0xa8a5c4u; recomp_jump(c, 0x403923u); return;  /* 00a8a5c4 JMP 0x403923 */
}
void fn_00a8a5c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a5c9u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00a8a5c9 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8a5ccu, 5u, 0xff978dc3e9ull, 0x0ull);
    c->eip = 0xa8a5ccu; recomp_jump(c, 0x403394u); return;  /* 00a8a5cc JMP 0x403394 */
}
void fn_00a8a5d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a5d1u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a8a5d1 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a8a5d7u, 5u, 0xff979347e9ull, 0x0ull);
    c->eip = 0xa8a5d7u; recomp_jump(c, 0x403923u); return;  /* 00a8a5d7 JMP 0x403923 */
}
void fn_00a8a5e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a5e8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8a5e8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a5ebu, 5u, 0xff989f4de9ull, 0x0ull);
    c->eip = 0xa8a5ebu; recomp_jump(c, 0x41453du); return;  /* 00a8a5eb JMP 0x41453d */
}
void fn_00a8a5f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a5f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8a5f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8a5f3u, 5u, 0xff989f45e9ull, 0x0ull);
    c->eip = 0xa8a5f3u; recomp_jump(c, 0x41453du); return;  /* 00a8a5f3 JMP 0x41453d */
}
void fn_00a8a604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a604u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a604 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a607u, 5u, 0xff978022e9ull, 0x0ull);
    c->eip = 0xa8a607u; recomp_jump(c, 0x40262eu); return;  /* 00a8a607 JMP 0x40262e */
}
void fn_00a8a60c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a60cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8a60c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8a60fu, 5u, 0xff97801ae9ull, 0x0ull);
    c->eip = 0xa8a60fu; recomp_jump(c, 0x40262eu); return;  /* 00a8a60f JMP 0x40262e */
}
void fn_00a8a614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a614u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8a614 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8a617u, 5u, 0xff978d78e9ull, 0x0ull);
    c->eip = 0xa8a617u; recomp_jump(c, 0x403394u); return;  /* 00a8a617 JMP 0x403394 */
}
void fn_00a8a61c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a61cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8a61c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8a61fu, 5u, 0xff9792ffe9ull, 0x0ull);
    c->eip = 0xa8a61fu; recomp_jump(c, 0x403923u); return;  /* 00a8a61f JMP 0x403923 */
}
void fn_00a8a624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a624u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8a624 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8a627u, 5u, 0xff978002e9ull, 0x0ull);
    c->eip = 0xa8a627u; recomp_jump(c, 0x40262eu); return;  /* 00a8a627 JMP 0x40262e */
}
void fn_00a8a62c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a62cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8a62c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8a62fu, 5u, 0xffaae4e9e9ull, 0x0ull);
    c->eip = 0xa8a62fu; recomp_jump(c, 0x538b1du); return;  /* 00a8a62f JMP 0x538b1d */
}
void fn_00a8a634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a634u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8a634 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8a637u, 5u, 0xff97bca3e9ull, 0x0ull);
    c->eip = 0xa8a637u; recomp_jump(c, 0x4062dfu); return;  /* 00a8a637 JMP 0x4062df */
}
void fn_00a8a648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a648u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8a648 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a64bu, 5u, 0xffaae4d8e9ull, 0x0ull);
    c->eip = 0xa8a64bu; recomp_jump(c, 0x538b28u); return;  /* 00a8a64b JMP 0x538b28 */
}
void fn_00a8a65c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a65cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8a65c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a65fu, 5u, 0xff977fcae9ull, 0x0ull);
    c->eip = 0xa8a65fu; recomp_jump(c, 0x40262eu); return;  /* 00a8a65f JMP 0x40262e */
}
void fn_00a8a664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a664u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8a664 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8a667u, 5u, 0xff978d28e9ull, 0x0ull);
    c->eip = 0xa8a667u; recomp_jump(c, 0x403394u); return;  /* 00a8a667 JMP 0x403394 */
}
void fn_00a8a66c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a66cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8a66c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8a66fu, 5u, 0xff9792afe9ull, 0x0ull);
    c->eip = 0xa8a66fu; recomp_jump(c, 0x403923u); return;  /* 00a8a66f JMP 0x403923 */
}
void fn_00a8a674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a674u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8a674 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8a677u, 5u, 0xff978d18e9ull, 0x0ull);
    c->eip = 0xa8a677u; recomp_jump(c, 0x403394u); return;  /* 00a8a677 JMP 0x403394 */
}
void fn_00a8a67c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a67cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8a67c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8a67fu, 5u, 0xff97929fe9ull, 0x0ull);
    c->eip = 0xa8a67fu; recomp_jump(c, 0x403923u); return;  /* 00a8a67f JMP 0x403923 */
}
void fn_00a8a684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a684u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8a684 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8a687u, 5u, 0xff978d08e9ull, 0x0ull);
    c->eip = 0xa8a687u; recomp_jump(c, 0x403394u); return;  /* 00a8a687 JMP 0x403394 */
}
void fn_00a8a68c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a68cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8a68c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8a68fu, 5u, 0xff97928fe9ull, 0x0ull);
    c->eip = 0xa8a68fu; recomp_jump(c, 0x403923u); return;  /* 00a8a68f JMP 0x403923 */
}
void fn_00a8a694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a694u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8a694 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8a697u, 5u, 0xff978cf8e9ull, 0x0ull);
    c->eip = 0xa8a697u; recomp_jump(c, 0x403394u); return;  /* 00a8a697 JMP 0x403394 */
}
void fn_00a8a69c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a69cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8a69c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8a69fu, 5u, 0xff97927fe9ull, 0x0ull);
    c->eip = 0xa8a69fu; recomp_jump(c, 0x403923u); return;  /* 00a8a69f JMP 0x403923 */
}
void fn_00a8a6a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a6a4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8a6a4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8a6a7u, 5u, 0xff978ce8e9ull, 0x0ull);
    c->eip = 0xa8a6a7u; recomp_jump(c, 0x403394u); return;  /* 00a8a6a7 JMP 0x403394 */
}
void fn_00a8a6ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a6acu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8a6ac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8a6afu, 5u, 0xff97926fe9ull, 0x0ull);
    c->eip = 0xa8a6afu; recomp_jump(c, 0x403923u); return;  /* 00a8a6af JMP 0x403923 */
}
void fn_00a8a6b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a6b4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8a6b4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8a6b7u, 5u, 0xff978cd8e9ull, 0x0ull);
    c->eip = 0xa8a6b7u; recomp_jump(c, 0x403394u); return;  /* 00a8a6b7 JMP 0x403394 */
}
void fn_00a8a6bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a6bcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8a6bc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8a6bfu, 5u, 0xff97925fe9ull, 0x0ull);
    c->eip = 0xa8a6bfu; recomp_jump(c, 0x403923u); return;  /* 00a8a6bf JMP 0x403923 */
}
void fn_00a8a6c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a6c4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8a6c4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8a6c7u, 5u, 0xff978cc8e9ull, 0x0ull);
    c->eip = 0xa8a6c7u; recomp_jump(c, 0x403394u); return;  /* 00a8a6c7 JMP 0x403394 */
}
void fn_00a8a6cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a6ccu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8a6cc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8a6cfu, 5u, 0xff97924fe9ull, 0x0ull);
    c->eip = 0xa8a6cfu; recomp_jump(c, 0x403923u); return;  /* 00a8a6cf JMP 0x403923 */
}
void fn_00a8a6d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a6d4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8a6d4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8a6d7u, 5u, 0xff978cb8e9ull, 0x0ull);
    c->eip = 0xa8a6d7u; recomp_jump(c, 0x403394u); return;  /* 00a8a6d7 JMP 0x403394 */
}
void fn_00a8a6dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a6dcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8a6dc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8a6dfu, 5u, 0xff97923fe9ull, 0x0ull);
    c->eip = 0xa8a6dfu; recomp_jump(c, 0x403923u); return;  /* 00a8a6df JMP 0x403923 */
}
void fn_00a8a6e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a6e4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8a6e4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a6e7u, 5u, 0xff977f72e9ull, 0x0ull);
    c->eip = 0xa8a6e7u; recomp_jump(c, 0x40265eu); return;  /* 00a8a6e7 JMP 0x40265e */
}
void fn_00a8a6ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a6ecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8a6ec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8a6efu, 5u, 0xff977f6ae9ull, 0x0ull);
    c->eip = 0xa8a6efu; recomp_jump(c, 0x40265eu); return;  /* 00a8a6ef JMP 0x40265e */
}
void fn_00a8a700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a700u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8a700 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8a703u, 5u, 0xff978c8ce9ull, 0x0ull);
    c->eip = 0xa8a703u; recomp_jump(c, 0x403394u); return;  /* 00a8a703 JMP 0x403394 */
}
void fn_00a8a708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a708u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8a708 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8a70bu, 5u, 0xff979213e9ull, 0x0ull);
    c->eip = 0xa8a70bu; recomp_jump(c, 0x403923u); return;  /* 00a8a70b JMP 0x403923 */
}
void fn_00a8a710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a710u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8a710 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a713u, 5u, 0xff977f16e9ull, 0x0ull);
    c->eip = 0xa8a713u; recomp_jump(c, 0x40262eu); return;  /* 00a8a713 JMP 0x40262e */
}
void fn_00a8a718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a718u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8a718 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8a71bu, 5u, 0xff977f01e9ull, 0x0ull);
    c->eip = 0xa8a71bu; recomp_jump(c, 0x402621u); return;  /* 00a8a71b JMP 0x402621 */
}
void fn_00a8a720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a720u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8a720 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8a723u, 5u, 0xff977f29e9ull, 0x0ull);
    c->eip = 0xa8a723u; recomp_jump(c, 0x402651u); return;  /* 00a8a723 JMP 0x402651 */
}
void fn_00a8a728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a728u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8a728 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8a72bu, 5u, 0xff9791f3e9ull, 0x0ull);
    c->eip = 0xa8a72bu; recomp_jump(c, 0x403923u); return;  /* 00a8a72b JMP 0x403923 */
}
void fn_00a8a730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a730u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8a730 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a733u, 5u, 0xff978c5ce9ull, 0x0ull);
    c->eip = 0xa8a733u; recomp_jump(c, 0x403394u); return;  /* 00a8a733 JMP 0x403394 */
}
void fn_00a8a738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a738u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8a738 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8a73bu, 5u, 0xff978c54e9ull, 0x0ull);
    c->eip = 0xa8a73bu; recomp_jump(c, 0x403394u); return;  /* 00a8a73b JMP 0x403394 */
}
void fn_00a8a740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a740u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8a740 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8a743u, 5u, 0xff9791dbe9ull, 0x0ull);
    c->eip = 0xa8a743u; recomp_jump(c, 0x403923u); return;  /* 00a8a743 JMP 0x403923 */
}
void fn_00a8a754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a754u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8a754 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8a757u, 5u, 0xff97bb83e9ull, 0x0ull);
    c->eip = 0xa8a757u; recomp_jump(c, 0x4062dfu); return;  /* 00a8a757 JMP 0x4062df */
}
void fn_00a8a75c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a75cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8a75c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8a75fu, 5u, 0xff97bb7be9ull, 0x0ull);
    c->eip = 0xa8a75fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8a75f JMP 0x4062df */
}
void fn_00a8a764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a764u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8a764 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8a767u, 5u, 0xff97bb73e9ull, 0x0ull);
    c->eip = 0xa8a767u; recomp_jump(c, 0x4062dfu); return;  /* 00a8a767 JMP 0x4062df */
}
void fn_00a8a76c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a76cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8a76c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8a76fu, 5u, 0xff97bb6be9ull, 0x0ull);
    c->eip = 0xa8a76fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8a76f JMP 0x4062df */
}
void fn_00a8a774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a774u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8a774 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a777u, 5u, 0xff97bb63e9ull, 0x0ull);
    c->eip = 0xa8a777u; recomp_jump(c, 0x4062dfu); return;  /* 00a8a777 JMP 0x4062df */
}
void fn_00a8a788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a788u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a8a788 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8a78bu, 5u, 0xff978c04e9ull, 0x0ull);
    c->eip = 0xa8a78bu; recomp_jump(c, 0x403394u); return;  /* 00a8a78b JMP 0x403394 */
}
void fn_00a8a790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a790u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a8a790 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a8a796u, 5u, 0xff979188e9ull, 0x0ull);
    c->eip = 0xa8a796u; recomp_jump(c, 0x403923u); return;  /* 00a8a796 JMP 0x403923 */
}
void fn_00a8a79b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a79bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8a79b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8a79eu, 5u, 0xff977e8be9ull, 0x0ull);
    c->eip = 0xa8a79eu; recomp_jump(c, 0x40262eu); return;  /* 00a8a79e JMP 0x40262e */
}
void fn_00a8a7a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a7a3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a7a3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a7a6u, 5u, 0xff978be9e9ull, 0x0ull);
    c->eip = 0xa8a7a6u; recomp_jump(c, 0x403394u); return;  /* 00a8a7a6 JMP 0x403394 */
}
void fn_00a8a7ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a7abu, 6u, 0xfffffdfc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdfcu);  /* 00a8a7ab LEA ECX,dword ptr [EBP + -0x204] */
    s3_instruction(c, 0x00a8a7b1u, 5u, 0xff97916de9ull, 0x0ull);
    c->eip = 0xa8a7b1u; recomp_jump(c, 0x403923u); return;  /* 00a8a7b1 JMP 0x403923 */
}
void fn_00a8a7b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a7b6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8a7b6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8a7b9u, 5u, 0xff977e70e9ull, 0x0ull);
    c->eip = 0xa8a7b9u; recomp_jump(c, 0x40262eu); return;  /* 00a8a7b9 JMP 0x40262e */
}
void fn_00a8a7be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a7beu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8a7be LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8a7c1u, 5u, 0xffaae484e9ull, 0x0ull);
    c->eip = 0xa8a7c1u; recomp_jump(c, 0x538c4au); return;  /* 00a8a7c1 JMP 0x538c4a */
}
void fn_00a8a7c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a7c6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a7c6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a7c9u, 5u, 0xff978bc6e9ull, 0x0ull);
    c->eip = 0xa8a7c9u; recomp_jump(c, 0x403394u); return;  /* 00a8a7c9 JMP 0x403394 */
}
void fn_00a8a7ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a7ceu, 6u, 0xfffffe2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 00a8a7ce LEA ECX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00a8a7d4u, 5u, 0xff97914ae9ull, 0x0ull);
    c->eip = 0xa8a7d4u; recomp_jump(c, 0x403923u); return;  /* 00a8a7d4 JMP 0x403923 */
}
void fn_00a8a7d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a7d9u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8a7d9 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8a7dcu, 5u, 0xff977e4de9ull, 0x0ull);
    c->eip = 0xa8a7dcu; recomp_jump(c, 0x40262eu); return;  /* 00a8a7dc JMP 0x40262e */
}
void fn_00a8a7e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a7e1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a7e1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a7e4u, 5u, 0xff978babe9ull, 0x0ull);
    c->eip = 0xa8a7e4u; recomp_jump(c, 0x403394u); return;  /* 00a8a7e4 JMP 0x403394 */
}
void fn_00a8a7e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a7e9u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a8a7e9 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a8a7efu, 5u, 0xff97912fe9ull, 0x0ull);
    c->eip = 0xa8a7efu; recomp_jump(c, 0x403923u); return;  /* 00a8a7ef JMP 0x403923 */
}
void fn_00a8a7f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a7f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8a7f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a7f7u, 5u, 0xff977e32e9ull, 0x0ull);
    c->eip = 0xa8a7f7u; recomp_jump(c, 0x40262eu); return;  /* 00a8a7f7 JMP 0x40262e */
}
void fn_00a8a7fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a7fcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8a7fc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8a7ffu, 5u, 0xffaae4ace9ull, 0x0ull);
    c->eip = 0xa8a7ffu; recomp_jump(c, 0x538cb0u); return;  /* 00a8a7ff JMP 0x538cb0 */
}
void fn_00a8a804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a804u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a804 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a807u, 5u, 0xff978b88e9ull, 0x0ull);
    c->eip = 0xa8a807u; recomp_jump(c, 0x403394u); return;  /* 00a8a807 JMP 0x403394 */
}
void fn_00a8a80c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a80cu, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00a8a80c LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00a8a812u, 5u, 0xff97910ce9ull, 0x0ull);
    c->eip = 0xa8a812u; recomp_jump(c, 0x403923u); return;  /* 00a8a812 JMP 0x403923 */
}
void fn_00a8a817(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a817u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a817 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a81au, 5u, 0xff978b75e9ull, 0x0ull);
    c->eip = 0xa8a81au; recomp_jump(c, 0x403394u); return;  /* 00a8a81a JMP 0x403394 */
}
void fn_00a8a81f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a81fu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a8a81f LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a8a825u, 5u, 0xff9790f9e9ull, 0x0ull);
    c->eip = 0xa8a825u; recomp_jump(c, 0x403923u); return;  /* 00a8a825 JMP 0x403923 */
}
void fn_00a8a82a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a82au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a82a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a82du, 5u, 0xff978b62e9ull, 0x0ull);
    c->eip = 0xa8a82du; recomp_jump(c, 0x403394u); return;  /* 00a8a82d JMP 0x403394 */
}
void fn_00a8a832(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a832u, 6u, 0xfffffe4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe4cu);  /* 00a8a832 LEA ECX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x00a8a838u, 5u, 0xff9790e6e9ull, 0x0ull);
    c->eip = 0xa8a838u; recomp_jump(c, 0x403923u); return;  /* 00a8a838 JMP 0x403923 */
}
void fn_00a8a83d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a83du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a83d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a840u, 5u, 0xff978b4fe9ull, 0x0ull);
    c->eip = 0xa8a840u; recomp_jump(c, 0x403394u); return;  /* 00a8a840 JMP 0x403394 */
}
void fn_00a8a845(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a845u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a8a845 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8a848u, 5u, 0xff9790d6e9ull, 0x0ull);
    c->eip = 0xa8a848u; recomp_jump(c, 0x403923u); return;  /* 00a8a848 JMP 0x403923 */
}
void fn_00a8a84d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a84du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a84d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a850u, 5u, 0xff978b3fe9ull, 0x0ull);
    c->eip = 0xa8a850u; recomp_jump(c, 0x403394u); return;  /* 00a8a850 JMP 0x403394 */
}
void fn_00a8a855(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a855u, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00a8a855 LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00a8a85bu, 5u, 0xff9790c3e9ull, 0x0ull);
    c->eip = 0xa8a85bu; recomp_jump(c, 0x403923u); return;  /* 00a8a85b JMP 0x403923 */
}
void fn_00a8a860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a860u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a860 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a863u, 5u, 0xff978b2ce9ull, 0x0ull);
    c->eip = 0xa8a863u; recomp_jump(c, 0x403394u); return;  /* 00a8a863 JMP 0x403394 */
}
void fn_00a8a868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a868u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00a8a868 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00a8a86eu, 5u, 0xff9790b0e9ull, 0x0ull);
    c->eip = 0xa8a86eu; recomp_jump(c, 0x403923u); return;  /* 00a8a86e JMP 0x403923 */
}
void fn_00a8a873(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a873u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a873 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a876u, 5u, 0xff978b19e9ull, 0x0ull);
    c->eip = 0xa8a876u; recomp_jump(c, 0x403394u); return;  /* 00a8a876 JMP 0x403394 */
}
void fn_00a8a87b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a87bu, 6u, 0xfffffe0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe0cu);  /* 00a8a87b LEA ECX,dword ptr [EBP + -0x1f4] */
    s3_instruction(c, 0x00a8a881u, 5u, 0xff97909de9ull, 0x0ull);
    c->eip = 0xa8a881u; recomp_jump(c, 0x403923u); return;  /* 00a8a881 JMP 0x403923 */
}
void fn_00a8a886(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a886u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a886 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a889u, 5u, 0xff978b06e9ull, 0x0ull);
    c->eip = 0xa8a889u; recomp_jump(c, 0x403394u); return;  /* 00a8a889 JMP 0x403394 */
}
void fn_00a8a88e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a88eu, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00a8a88e LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00a8a894u, 5u, 0xff97908ae9ull, 0x0ull);
    c->eip = 0xa8a894u; recomp_jump(c, 0x403923u); return;  /* 00a8a894 JMP 0x403923 */
}
void fn_00a8a899(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a899u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a899 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a89cu, 5u, 0xff978af3e9ull, 0x0ull);
    c->eip = 0xa8a89cu; recomp_jump(c, 0x403394u); return;  /* 00a8a89c JMP 0x403394 */
}
void fn_00a8a8a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a8a1u, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 00a8a8a1 LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00a8a8a7u, 5u, 0xff979077e9ull, 0x0ull);
    c->eip = 0xa8a8a7u; recomp_jump(c, 0x403923u); return;  /* 00a8a8a7 JMP 0x403923 */
}
void fn_00a8a8ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a8acu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a8ac MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a8afu, 5u, 0xff978ae0e9ull, 0x0ull);
    c->eip = 0xa8a8afu; recomp_jump(c, 0x403394u); return;  /* 00a8a8af JMP 0x403394 */
}
void fn_00a8a8b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a8b4u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00a8a8b4 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00a8a8bau, 5u, 0xff979064e9ull, 0x0ull);
    c->eip = 0xa8a8bau; recomp_jump(c, 0x403923u); return;  /* 00a8a8ba JMP 0x403923 */
}
void fn_00a8a8bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a8bfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a8bf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a8c2u, 5u, 0xff978acde9ull, 0x0ull);
    c->eip = 0xa8a8c2u; recomp_jump(c, 0x403394u); return;  /* 00a8a8c2 JMP 0x403394 */
}
void fn_00a8a8c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a8c7u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a8a8c7 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a8a8cau, 5u, 0xff979054e9ull, 0x0ull);
    c->eip = 0xa8a8cau; recomp_jump(c, 0x403923u); return;  /* 00a8a8ca JMP 0x403923 */
}
void fn_00a8a8cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a8cfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a8cf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a8d2u, 5u, 0xff978abde9ull, 0x0ull);
    c->eip = 0xa8a8d2u; recomp_jump(c, 0x403394u); return;  /* 00a8a8d2 JMP 0x403394 */
}
void fn_00a8a8d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a8d7u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a8a8d7 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a8a8ddu, 5u, 0xff979041e9ull, 0x0ull);
    c->eip = 0xa8a8ddu; recomp_jump(c, 0x403923u); return;  /* 00a8a8dd JMP 0x403923 */
}
void fn_00a8a8e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a8e2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a8e2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a8e5u, 5u, 0xff978aaae9ull, 0x0ull);
    c->eip = 0xa8a8e5u; recomp_jump(c, 0x403394u); return;  /* 00a8a8e5 JMP 0x403394 */
}
void fn_00a8a8ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a8eau, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a8a8ea LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a8a8f0u, 5u, 0xff97902ee9ull, 0x0ull);
    c->eip = 0xa8a8f0u; recomp_jump(c, 0x403923u); return;  /* 00a8a8f0 JMP 0x403923 */
}
void fn_00a8a8f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a8f5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a8f5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a8f8u, 5u, 0xff978a97e9ull, 0x0ull);
    c->eip = 0xa8a8f8u; recomp_jump(c, 0x403394u); return;  /* 00a8a8f8 JMP 0x403394 */
}
void fn_00a8a8fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a8fdu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a8a8fd LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a8a903u, 5u, 0xff97901be9ull, 0x0ull);
    c->eip = 0xa8a903u; recomp_jump(c, 0x403923u); return;  /* 00a8a903 JMP 0x403923 */
}
void fn_00a8a908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a908u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a908 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a90bu, 5u, 0xff978a84e9ull, 0x0ull);
    c->eip = 0xa8a90bu; recomp_jump(c, 0x403394u); return;  /* 00a8a90b JMP 0x403394 */
}
void fn_00a8a910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a910u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00a8a910 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00a8a916u, 5u, 0xff979008e9ull, 0x0ull);
    c->eip = 0xa8a916u; recomp_jump(c, 0x403923u); return;  /* 00a8a916 JMP 0x403923 */
}
void fn_00a8a91b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a91bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a91b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a91eu, 5u, 0xff978a71e9ull, 0x0ull);
    c->eip = 0xa8a91eu; recomp_jump(c, 0x403394u); return;  /* 00a8a91e JMP 0x403394 */
}
void fn_00a8a923(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a923u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00a8a923 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00a8a929u, 5u, 0xff978ff5e9ull, 0x0ull);
    c->eip = 0xa8a929u; recomp_jump(c, 0x403923u); return;  /* 00a8a929 JMP 0x403923 */
}
void fn_00a8a92e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a92eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a92e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a931u, 5u, 0xff978a5ee9ull, 0x0ull);
    c->eip = 0xa8a931u; recomp_jump(c, 0x403394u); return;  /* 00a8a931 JMP 0x403394 */
}
void fn_00a8a936(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a936u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00a8a936 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00a8a93cu, 5u, 0xff978fe2e9ull, 0x0ull);
    c->eip = 0xa8a93cu; recomp_jump(c, 0x403923u); return;  /* 00a8a93c JMP 0x403923 */
}
void fn_00a8a941(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a941u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a941 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a944u, 5u, 0xff978a4be9ull, 0x0ull);
    c->eip = 0xa8a944u; recomp_jump(c, 0x403394u); return;  /* 00a8a944 JMP 0x403394 */
}
void fn_00a8a949(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a949u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00a8a949 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00a8a94fu, 5u, 0xff978fcfe9ull, 0x0ull);
    c->eip = 0xa8a94fu; recomp_jump(c, 0x403923u); return;  /* 00a8a94f JMP 0x403923 */
}
void fn_00a8a954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a954u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a954 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a957u, 5u, 0xff978a38e9ull, 0x0ull);
    c->eip = 0xa8a957u; recomp_jump(c, 0x403394u); return;  /* 00a8a957 JMP 0x403394 */
}
void fn_00a8a95c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a95cu, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00a8a95c LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00a8a962u, 5u, 0xff978fbce9ull, 0x0ull);
    c->eip = 0xa8a962u; recomp_jump(c, 0x403923u); return;  /* 00a8a962 JMP 0x403923 */
}
void fn_00a8a967(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a967u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a967 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a96au, 5u, 0xff978a25e9ull, 0x0ull);
    c->eip = 0xa8a96au; recomp_jump(c, 0x403394u); return;  /* 00a8a96a JMP 0x403394 */
}
void fn_00a8a96f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a96fu, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 00a8a96f LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00a8a975u, 5u, 0xff978fa9e9ull, 0x0ull);
    c->eip = 0xa8a975u; recomp_jump(c, 0x403923u); return;  /* 00a8a975 JMP 0x403923 */
}
void fn_00a8a97a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a97au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a97a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a97du, 5u, 0xff978a12e9ull, 0x0ull);
    c->eip = 0xa8a97du; recomp_jump(c, 0x403394u); return;  /* 00a8a97d JMP 0x403394 */
}
void fn_00a8a982(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a982u, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 00a8a982 LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00a8a988u, 5u, 0xff978f96e9ull, 0x0ull);
    c->eip = 0xa8a988u; recomp_jump(c, 0x403923u); return;  /* 00a8a988 JMP 0x403923 */
}
void fn_00a8a98d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a98du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a98d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a990u, 5u, 0xff9789ffe9ull, 0x0ull);
    c->eip = 0xa8a990u; recomp_jump(c, 0x403394u); return;  /* 00a8a990 JMP 0x403394 */
}
void fn_00a8a995(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a995u, 6u, 0xfffffe3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 00a8a995 LEA ECX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x00a8a99bu, 5u, 0xff978f83e9ull, 0x0ull);
    c->eip = 0xa8a99bu; recomp_jump(c, 0x403923u); return;  /* 00a8a99b JMP 0x403923 */
}
void fn_00a8a9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a9a0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8a9a0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8a9a3u, 5u, 0xff9789ece9ull, 0x0ull);
    c->eip = 0xa8a9a3u; recomp_jump(c, 0x403394u); return;  /* 00a8a9a3 JMP 0x403394 */
}
void fn_00a8a9a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a9a8u, 6u, 0xfffffe1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe1cu);  /* 00a8a9a8 LEA ECX,dword ptr [EBP + -0x1e4] */
    s3_instruction(c, 0x00a8a9aeu, 5u, 0xff978f70e9ull, 0x0ull);
    c->eip = 0xa8a9aeu; recomp_jump(c, 0x403923u); return;  /* 00a8a9ae JMP 0x403923 */
}
void fn_00a8a9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a9c0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8a9c0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8a9c3u, 5u, 0xff9789cce9ull, 0x0ull);
    c->eip = 0xa8a9c3u; recomp_jump(c, 0x403394u); return;  /* 00a8a9c3 JMP 0x403394 */
}
void fn_00a8a9c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a9c8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8a9c8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8a9cbu, 5u, 0xff978f53e9ull, 0x0ull);
    c->eip = 0xa8a9cbu; recomp_jump(c, 0x403923u); return;  /* 00a8a9cb JMP 0x403923 */
}
void fn_00a8a9d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a9d0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8a9d0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8a9d3u, 5u, 0xff977c56e9ull, 0x0ull);
    c->eip = 0xa8a9d3u; recomp_jump(c, 0x40262eu); return;  /* 00a8a9d3 JMP 0x40262e */
}
void fn_00a8a9e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a9e4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8a9e4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8a9e7u, 5u, 0xff977c42e9ull, 0x0ull);
    c->eip = 0xa8a9e7u; recomp_jump(c, 0x40262eu); return;  /* 00a8a9e7 JMP 0x40262e */
}
void fn_00a8a9ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a9ecu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8a9ec MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8a9efu, 5u, 0xff9789a0e9ull, 0x0ull);
    c->eip = 0xa8a9efu; recomp_jump(c, 0x403394u); return;  /* 00a8a9ef JMP 0x403394 */
}
void fn_00a8a9f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a9f4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8a9f4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8a9f7u, 5u, 0xff978f27e9ull, 0x0ull);
    c->eip = 0xa8a9f7u; recomp_jump(c, 0x403923u); return;  /* 00a8a9f7 JMP 0x403923 */
}
void fn_00a8a9fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8a9fcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8a9fc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8a9ffu, 5u, 0xff978990e9ull, 0x0ull);
    c->eip = 0xa8a9ffu; recomp_jump(c, 0x403394u); return;  /* 00a8a9ff JMP 0x403394 */
}
void fn_00a8aa04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aa04u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8aa04 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8aa07u, 5u, 0xff978f17e9ull, 0x0ull);
    c->eip = 0xa8aa07u; recomp_jump(c, 0x403923u); return;  /* 00a8aa07 JMP 0x403923 */
}
void fn_00a8aa0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aa0cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8aa0c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8aa0fu, 5u, 0xff978980e9ull, 0x0ull);
    c->eip = 0xa8aa0fu; recomp_jump(c, 0x403394u); return;  /* 00a8aa0f JMP 0x403394 */
}
void fn_00a8aa14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aa14u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00a8aa14 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00a8aa1au, 5u, 0xff978f04e9ull, 0x0ull);
    c->eip = 0xa8aa1au; recomp_jump(c, 0x403923u); return;  /* 00a8aa1a JMP 0x403923 */
}
void fn_00a8aa1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aa1fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8aa1f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8aa22u, 5u, 0xff977c07e9ull, 0x0ull);
    c->eip = 0xa8aa22u; recomp_jump(c, 0x40262eu); return;  /* 00a8aa22 JMP 0x40262e */
}
void fn_00a8aa27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aa27u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8aa27 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8aa2au, 5u, 0xff977bf2e9ull, 0x0ull);
    c->eip = 0xa8aa2au; recomp_jump(c, 0x402621u); return;  /* 00a8aa2a JMP 0x402621 */
}
void fn_00a8aa2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aa2fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8aa2f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8aa32u, 5u, 0xff977c1ae9ull, 0x0ull);
    c->eip = 0xa8aa32u; recomp_jump(c, 0x402651u); return;  /* 00a8aa32 JMP 0x402651 */
}
void fn_00a8aa37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aa37u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a8aa37 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a8aa3au, 5u, 0xff978ee4e9ull, 0x0ull);
    c->eip = 0xa8aa3au; recomp_jump(c, 0x403923u); return;  /* 00a8aa3a JMP 0x403923 */
}
void fn_00a8aa3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aa3fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8aa3f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8aa42u, 5u, 0xff97894de9ull, 0x0ull);
    c->eip = 0xa8aa42u; recomp_jump(c, 0x403394u); return;  /* 00a8aa42 JMP 0x403394 */
}
void fn_00a8aa47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aa47u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8aa47 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8aa4au, 5u, 0xff978945e9ull, 0x0ull);
    c->eip = 0xa8aa4au; recomp_jump(c, 0x403394u); return;  /* 00a8aa4a JMP 0x403394 */
}
void fn_00a8aa4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aa4fu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00a8aa4f LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00a8aa55u, 5u, 0xff978ec9e9ull, 0x0ull);
    c->eip = 0xa8aa55u; recomp_jump(c, 0x403923u); return;  /* 00a8aa55 JMP 0x403923 */
}
void fn_00a8aa5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aa5au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8aa5a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8aa5du, 5u, 0xff977bcce9ull, 0x0ull);
    c->eip = 0xa8aa5du; recomp_jump(c, 0x40262eu); return;  /* 00a8aa5d JMP 0x40262e */
}
void fn_00a8aa62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aa62u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8aa62 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8aa65u, 5u, 0xff97892ae9ull, 0x0ull);
    c->eip = 0xa8aa65u; recomp_jump(c, 0x403394u); return;  /* 00a8aa65 JMP 0x403394 */
}
void fn_00a8aa6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aa6au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8aa6a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8aa6du, 5u, 0xff978eb1e9ull, 0x0ull);
    c->eip = 0xa8aa6du; recomp_jump(c, 0x403923u); return;  /* 00a8aa6d JMP 0x403923 */
}
void fn_00a8aa72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aa72u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8aa72 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8aa75u, 5u, 0xff97891ae9ull, 0x0ull);
    c->eip = 0xa8aa75u; recomp_jump(c, 0x403394u); return;  /* 00a8aa75 JMP 0x403394 */
}
void fn_00a8aa7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aa7au, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a8aa7a LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a8aa7du, 5u, 0xff978ea1e9ull, 0x0ull);
    c->eip = 0xa8aa7du; recomp_jump(c, 0x403923u); return;  /* 00a8aa7d JMP 0x403923 */
}
void fn_00a8aa82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aa82u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8aa82 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8aa85u, 5u, 0xff97890ae9ull, 0x0ull);
    c->eip = 0xa8aa85u; recomp_jump(c, 0x403394u); return;  /* 00a8aa85 JMP 0x403394 */
}
void fn_00a8aa8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aa8au, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a8aa8a LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a8aa90u, 5u, 0xff978e8ee9ull, 0x0ull);
    c->eip = 0xa8aa90u; recomp_jump(c, 0x403923u); return;  /* 00a8aa90 JMP 0x403923 */
}
void fn_00a8aa95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aa95u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8aa95 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8aa98u, 5u, 0xff9788f7e9ull, 0x0ull);
    c->eip = 0xa8aa98u; recomp_jump(c, 0x403394u); return;  /* 00a8aa98 JMP 0x403394 */
}
void fn_00a8aa9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aa9du, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a8aa9d LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a8aaa3u, 5u, 0xff978e7be9ull, 0x0ull);
    c->eip = 0xa8aaa3u; recomp_jump(c, 0x403923u); return;  /* 00a8aaa3 JMP 0x403923 */
}
void fn_00a8aab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aab4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8aab4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8aab7u, 5u, 0xff9788d8e9ull, 0x0ull);
    c->eip = 0xa8aab7u; recomp_jump(c, 0x403394u); return;  /* 00a8aab7 JMP 0x403394 */
}
void fn_00a8aabc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aabcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8aabc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8aabfu, 5u, 0xff978e5fe9ull, 0x0ull);
    c->eip = 0xa8aabfu; recomp_jump(c, 0x403923u); return;  /* 00a8aabf JMP 0x403923 */
}
void fn_00a8aac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aac4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8aac4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8aac7u, 5u, 0xff977b62e9ull, 0x0ull);
    c->eip = 0xa8aac7u; recomp_jump(c, 0x40262eu); return;  /* 00a8aac7 JMP 0x40262e */
}
void fn_00a8aacc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aaccu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a8aacc MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8aacfu, 5u, 0xff9788c0e9ull, 0x0ull);
    c->eip = 0xa8aacfu; recomp_jump(c, 0x403394u); return;  /* 00a8aacf JMP 0x403394 */
}
void fn_00a8aad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aad4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8aad4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8aad7u, 5u, 0xff978e47e9ull, 0x0ull);
    c->eip = 0xa8aad7u; recomp_jump(c, 0x403923u); return;  /* 00a8aad7 JMP 0x403923 */
}
void fn_00a8aadc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aadcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8aadc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8aadfu, 5u, 0xff989a59e9ull, 0x0ull);
    c->eip = 0xa8aadfu; recomp_jump(c, 0x41453du); return;  /* 00a8aadf JMP 0x41453d */
}
void fn_00a8aaf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aaf0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8aaf0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8aaf3u, 5u, 0xff97889ce9ull, 0x0ull);
    c->eip = 0xa8aaf3u; recomp_jump(c, 0x403394u); return;  /* 00a8aaf3 JMP 0x403394 */
}
void fn_00a8aaf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aaf8u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a8aaf8 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a8aafbu, 5u, 0xff978e23e9ull, 0x0ull);
    c->eip = 0xa8aafbu; recomp_jump(c, 0x403923u); return;  /* 00a8aafb JMP 0x403923 */
}
void fn_00a8ab00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ab00u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ab00 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ab03u, 5u, 0xff977b26e9ull, 0x0ull);
    c->eip = 0xa8ab03u; recomp_jump(c, 0x40262eu); return;  /* 00a8ab03 JMP 0x40262e */
}
void fn_00a8ab08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ab08u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8ab08 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ab0bu, 5u, 0xff978884e9ull, 0x0ull);
    c->eip = 0xa8ab0bu; recomp_jump(c, 0x403394u); return;  /* 00a8ab0b JMP 0x403394 */
}
void fn_00a8ab10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ab10u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8ab10 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8ab13u, 5u, 0xff978e0be9ull, 0x0ull);
    c->eip = 0xa8ab13u; recomp_jump(c, 0x403923u); return;  /* 00a8ab13 JMP 0x403923 */
}
void fn_00a8ab18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ab18u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8ab18 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ab1bu, 5u, 0xff977b0ee9ull, 0x0ull);
    c->eip = 0xa8ab1bu; recomp_jump(c, 0x40262eu); return;  /* 00a8ab1b JMP 0x40262e */
}
void fn_00a8ab20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ab20u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8ab20 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8ab23u, 5u, 0xffaa1142e9ull, 0x0ull);
    c->eip = 0xa8ab23u; recomp_jump(c, 0x52bc6au); return;  /* 00a8ab23 JMP 0x52bc6a */
}
void fn_00a8ab28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ab28u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8ab28 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ab2bu, 5u, 0xff978864e9ull, 0x0ull);
    c->eip = 0xa8ab2bu; recomp_jump(c, 0x403394u); return;  /* 00a8ab2b JMP 0x403394 */
}
void fn_00a8ab30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ab30u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8ab30 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8ab33u, 5u, 0xff978debe9ull, 0x0ull);
    c->eip = 0xa8ab33u; recomp_jump(c, 0x403923u); return;  /* 00a8ab33 JMP 0x403923 */
}
void fn_00a8ab38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ab38u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8ab38 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ab3bu, 5u, 0xff978854e9ull, 0x0ull);
    c->eip = 0xa8ab3bu; recomp_jump(c, 0x403394u); return;  /* 00a8ab3b JMP 0x403394 */
}
void fn_00a8ab40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ab40u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a8ab40 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a8ab43u, 5u, 0xff978ddbe9ull, 0x0ull);
    c->eip = 0xa8ab43u; recomp_jump(c, 0x403923u); return;  /* 00a8ab43 JMP 0x403923 */
}
void fn_00a8ab48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ab48u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8ab48 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ab4bu, 5u, 0xff978844e9ull, 0x0ull);
    c->eip = 0xa8ab4bu; recomp_jump(c, 0x403394u); return;  /* 00a8ab4b JMP 0x403394 */
}
void fn_00a8ab50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ab50u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a8ab50 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a8ab53u, 5u, 0xff978dcbe9ull, 0x0ull);
    c->eip = 0xa8ab53u; recomp_jump(c, 0x403923u); return;  /* 00a8ab53 JMP 0x403923 */
}
void fn_00a8ab58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ab58u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8ab58 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ab5bu, 5u, 0xff978834e9ull, 0x0ull);
    c->eip = 0xa8ab5bu; recomp_jump(c, 0x403394u); return;  /* 00a8ab5b JMP 0x403394 */
}
void fn_00a8ab60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ab60u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a8ab60 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a8ab66u, 5u, 0xff978db8e9ull, 0x0ull);
    c->eip = 0xa8ab66u; recomp_jump(c, 0x403923u); return;  /* 00a8ab66 JMP 0x403923 */
}
void fn_00a8ab78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ab78u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8ab78 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8ab7bu, 5u, 0xff978814e9ull, 0x0ull);
    c->eip = 0xa8ab7bu; recomp_jump(c, 0x403394u); return;  /* 00a8ab7b JMP 0x403394 */
}
void fn_00a8ab80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ab80u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8ab80 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8ab83u, 5u, 0xff978d9be9ull, 0x0ull);
    c->eip = 0xa8ab83u; recomp_jump(c, 0x403923u); return;  /* 00a8ab83 JMP 0x403923 */
}
void fn_00a8ab88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ab88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8ab88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ab8bu, 5u, 0xff977a9ee9ull, 0x0ull);
    c->eip = 0xa8ab8bu; recomp_jump(c, 0x40262eu); return;  /* 00a8ab8b JMP 0x40262e */
}
void fn_00a8ab90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ab90u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8ab90 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8ab93u, 5u, 0xff9787fce9ull, 0x0ull);
    c->eip = 0xa8ab93u; recomp_jump(c, 0x403394u); return;  /* 00a8ab93 JMP 0x403394 */
}
void fn_00a8ab98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ab98u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8ab98 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8ab9bu, 5u, 0xff978d83e9ull, 0x0ull);
    c->eip = 0xa8ab9bu; recomp_jump(c, 0x403923u); return;  /* 00a8ab9b JMP 0x403923 */
}
void fn_00a8aba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aba0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8aba0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8aba3u, 5u, 0xff9787ece9ull, 0x0ull);
    c->eip = 0xa8aba3u; recomp_jump(c, 0x403394u); return;  /* 00a8aba3 JMP 0x403394 */
}
void fn_00a8aba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aba8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8aba8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8ababu, 5u, 0xff978d73e9ull, 0x0ull);
    c->eip = 0xa8ababu; recomp_jump(c, 0x403923u); return;  /* 00a8abab JMP 0x403923 */
}
void fn_00a8abb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8abb0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8abb0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8abb3u, 5u, 0xff9787dce9ull, 0x0ull);
    c->eip = 0xa8abb3u; recomp_jump(c, 0x403394u); return;  /* 00a8abb3 JMP 0x403394 */
}
void fn_00a8abb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8abb8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8abb8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8abbbu, 5u, 0xff978d63e9ull, 0x0ull);
    c->eip = 0xa8abbbu; recomp_jump(c, 0x403923u); return;  /* 00a8abbb JMP 0x403923 */
}
void fn_00a8abc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8abc0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8abc0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8abc3u, 5u, 0xff9787cce9ull, 0x0ull);
    c->eip = 0xa8abc3u; recomp_jump(c, 0x403394u); return;  /* 00a8abc3 JMP 0x403394 */
}
void fn_00a8abc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8abc8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8abc8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8abcbu, 5u, 0xff978d53e9ull, 0x0ull);
    c->eip = 0xa8abcbu; recomp_jump(c, 0x403923u); return;  /* 00a8abcb JMP 0x403923 */
}
void fn_00a8abd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8abd0u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a8abd0 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a8abd3u, 5u, 0xffaa164ae9ull, 0x0ull);
    c->eip = 0xa8abd3u; recomp_jump(c, 0x52c222u); return;  /* 00a8abd3 JMP 0x52c222 */
}
void fn_00a8abd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8abd8u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00a8abd8 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8abdbu, 5u, 0xff977a32e8ull, 0x0ull);
    {   /* 00a8abdb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8abe0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8abe0u);
    s3_instruction(c, 0x00a8abe0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8abe0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8abe1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8abe1 RET */
}
void fn_00a8abe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8abe2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8abe2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8abe5u, 5u, 0xff97b6f5e9ull, 0x0ull);
    c->eip = 0xa8abe5u; recomp_jump(c, 0x4062dfu); return;  /* 00a8abe5 JMP 0x4062df */
}
void fn_00a8abf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8abf4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8abf4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8abf7u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00a8abf7 ADD ECX,0x14 */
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
    s3_instruction(c, 0x00a8abfau, 5u, 0xff97b6e0e9ull, 0x0ull);
    c->eip = 0xa8abfau; recomp_jump(c, 0x4062dfu); return;  /* 00a8abfa JMP 0x4062df */
}
void fn_00a8abff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8abffu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8abff MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ac02u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00a8ac02 ADD ECX,0x18 */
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
    s3_instruction(c, 0x00a8ac05u, 5u, 0xff97b6d5e9ull, 0x0ull);
    c->eip = 0xa8ac05u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ac05 JMP 0x4062df */
}
void fn_00a8ac0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ac0au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8ac0a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ac0du, 5u, 0xff97b6cde9ull, 0x0ull);
    c->eip = 0xa8ac0du; recomp_jump(c, 0x4062dfu); return;  /* 00a8ac0d JMP 0x4062df */
}
void fn_00a8ac12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ac12u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8ac12 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ac15u, 5u, 0xff97b6c5e9ull, 0x0ull);
    c->eip = 0xa8ac15u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ac15 JMP 0x4062df */
}
void fn_00a8ac24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ac24u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8ac24 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8ac27u, 5u, 0xff978cf7e9ull, 0x0ull);
    c->eip = 0xa8ac27u; recomp_jump(c, 0x403923u); return;  /* 00a8ac27 JMP 0x403923 */
}
void fn_00a8ac2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ac2cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8ac2c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8ac2fu, 5u, 0xff978cefe9ull, 0x0ull);
    c->eip = 0xa8ac2fu; recomp_jump(c, 0x403923u); return;  /* 00a8ac2f JMP 0x403923 */
}
void fn_00a8ac34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ac34u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8ac34 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ac37u, 5u, 0xff978758e9ull, 0x0ull);
    c->eip = 0xa8ac37u; recomp_jump(c, 0x403394u); return;  /* 00a8ac37 JMP 0x403394 */
}
void fn_00a8ac3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ac3cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8ac3c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8ac3fu, 5u, 0xff978cdfe9ull, 0x0ull);
    c->eip = 0xa8ac3fu; recomp_jump(c, 0x403923u); return;  /* 00a8ac3f JMP 0x403923 */
}
void fn_00a8ac44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ac44u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8ac44 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ac47u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8ac47 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8ac4au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8ac4a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8ac4cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8ac5a; }  /* 00a8ac4c JE 0xa8ac5a */
    s3_instruction(c, 0x00a8ac52u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8ac52 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8ac55u, 5u, 0xff9779d4e9ull, 0x0ull);
    c->eip = 0xa8ac55u; recomp_jump(c, 0x40262eu); return;  /* 00a8ac55 JMP 0x40262e */
L_00a8ac5a: ;
    s3_instruction(c, 0x00a8ac5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8ac5a RET */
}
void fn_00a8ac68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ac68u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8ac68 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ac6bu, 5u, 0xfff537c8e9ull, 0x0ull);
    c->eip = 0xa8ac6bu; recomp_jump(c, 0x9de438u); return;  /* 00a8ac6b JMP 0x9de438 */
}
void fn_00a8ac70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ac70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8ac70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ac73u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a8ac73 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a8ac76u, 5u, 0xff99d81de9ull, 0x0ull);
    c->eip = 0xa8ac76u; recomp_jump(c, 0x428498u); return;  /* 00a8ac76 JMP 0x428498 */
}
void fn_00a8ac7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ac7bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8ac7b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ac7eu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a8ac7e ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a8ac81u, 5u, 0xff97b659e9ull, 0x0ull);
    c->eip = 0xa8ac81u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ac81 JMP 0x4062df */
}
void fn_00a8ac86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ac86u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8ac86 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ac89u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00a8ac89 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00a8ac8fu, 5u, 0xff97b64be9ull, 0x0ull);
    c->eip = 0xa8ac8fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ac8f JMP 0x4062df */
}
void fn_00a8aca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aca0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8aca0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8aca3u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00a8aca3 ADD ECX,0x14 */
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
    s3_instruction(c, 0x00a8aca6u, 5u, 0xff97b634e9ull, 0x0ull);
    c->eip = 0xa8aca6u; recomp_jump(c, 0x4062dfu); return;  /* 00a8aca6 JMP 0x4062df */
}
void fn_00a8acb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8acb8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8acb8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8acbbu, 5u, 0xff9786d4e9ull, 0x0ull);
    c->eip = 0xa8acbbu; recomp_jump(c, 0x403394u); return;  /* 00a8acbb JMP 0x403394 */
}
void fn_00a8acc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8acc0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8acc0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8acc3u, 5u, 0xff978c5be9ull, 0x0ull);
    c->eip = 0xa8acc3u; recomp_jump(c, 0x403923u); return;  /* 00a8acc3 JMP 0x403923 */
}
void fn_00a8acc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8acc8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8acc8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8accbu, 5u, 0xff97795ee9ull, 0x0ull);
    c->eip = 0xa8accbu; recomp_jump(c, 0x40262eu); return;  /* 00a8accb JMP 0x40262e */
}
void fn_00a8acdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8acdcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8acdc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8acdfu, 5u, 0xff97b5fbe9ull, 0x0ull);
    c->eip = 0xa8acdfu; recomp_jump(c, 0x4062dfu); return;  /* 00a8acdf JMP 0x4062df */
}
void fn_00a8ace4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ace4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8ace4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8ace7u, 5u, 0xff97b5f3e9ull, 0x0ull);
    c->eip = 0xa8ace7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ace7 JMP 0x4062df */
}
void fn_00a8acec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8acecu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8acec LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8acefu, 5u, 0xff999a10e9ull, 0x0ull);
    c->eip = 0xa8acefu; recomp_jump(c, 0x424704u); return;  /* 00a8acef JMP 0x424704 */
}
void fn_00a8ad00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ad00u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8ad00 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ad03u, 5u, 0xff97b5d7e9ull, 0x0ull);
    c->eip = 0xa8ad03u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ad03 JMP 0x4062df */
}
void fn_00a8ad08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ad08u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8ad08 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ad0bu, 5u, 0xff97b5cfe9ull, 0x0ull);
    c->eip = 0xa8ad0bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ad0b JMP 0x4062df */
}
void fn_00a8ad10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ad10u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8ad10 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8ad13u, 5u, 0xff97b5c7e9ull, 0x0ull);
    c->eip = 0xa8ad13u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ad13 JMP 0x4062df */
}
void fn_00a8ad18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ad18u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8ad18 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8ad1bu, 5u, 0xff97b5bfe9ull, 0x0ull);
    c->eip = 0xa8ad1bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ad1b JMP 0x4062df */
}
void fn_00a8ad20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ad20u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8ad20 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8ad23u, 5u, 0xff97b5b7e9ull, 0x0ull);
    c->eip = 0xa8ad23u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ad23 JMP 0x4062df */
}
void fn_00a8ad28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ad28u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a8ad28 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a8ad2bu, 5u, 0xffaadf9ae9ull, 0x0ull);
    c->eip = 0xa8ad2bu; recomp_jump(c, 0x538ccau); return;  /* 00a8ad2b JMP 0x538cca */
}
void fn_00a8ad30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ad30u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8ad30 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8ad33u, 5u, 0xff97b5a7e9ull, 0x0ull);
    c->eip = 0xa8ad33u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ad33 JMP 0x4062df */
}
void fn_00a8ad38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ad38u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8ad38 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8ad3bu, 5u, 0xff97b59fe9ull, 0x0ull);
    c->eip = 0xa8ad3bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ad3b JMP 0x4062df */
}
void fn_00a8ad40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ad40u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8ad40 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8ad43u, 5u, 0xff97b597e9ull, 0x0ull);
    c->eip = 0xa8ad43u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ad43 JMP 0x4062df */
}
void fn_00a8ad48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ad48u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8ad48 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8ad4bu, 5u, 0xffaa442de9ull, 0x0ull);
    c->eip = 0xa8ad4bu; recomp_jump(c, 0x52f17du); return;  /* 00a8ad4b JMP 0x52f17d */
}
void fn_00a8ad50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ad50u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ad50 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ad53u, 5u, 0xff97b587e9ull, 0x0ull);
    c->eip = 0xa8ad53u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ad53 JMP 0x4062df */
}
void fn_00a8ad58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ad58u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a8ad58 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8ad5bu, 5u, 0xff97b57fe9ull, 0x0ull);
    c->eip = 0xa8ad5bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ad5b JMP 0x4062df */
}
void fn_00a8ad60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ad60u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8ad60 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8ad63u, 5u, 0xffa9e015e9ull, 0x0ull);
    c->eip = 0xa8ad63u; recomp_jump(c, 0x528d7du); return;  /* 00a8ad63 JMP 0x528d7d */
}
void fn_00a8ad68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ad68u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8ad68 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8ad6bu, 5u, 0xffa9e00de9ull, 0x0ull);
    c->eip = 0xa8ad6bu; recomp_jump(c, 0x528d7du); return;  /* 00a8ad6b JMP 0x528d7d */
}
void fn_00a8ad70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ad70u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8ad70 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8ad73u, 5u, 0xff99d8abe9ull, 0x0ull);
    c->eip = 0xa8ad73u; recomp_jump(c, 0x428623u); return;  /* 00a8ad73 JMP 0x428623 */
}
void fn_00a8ad78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ad78u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8ad78 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8ad7bu, 5u, 0xff978614e9ull, 0x0ull);
    c->eip = 0xa8ad7bu; recomp_jump(c, 0x403394u); return;  /* 00a8ad7b JMP 0x403394 */
}
void fn_00a8ad80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ad80u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a8ad80 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a8ad86u, 5u, 0xff978b98e9ull, 0x0ull);
    c->eip = 0xa8ad86u; recomp_jump(c, 0x403923u); return;  /* 00a8ad86 JMP 0x403923 */
}
void fn_00a8ad8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ad8bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8ad8b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8ad8eu, 5u, 0xff97b54ce9ull, 0x0ull);
    c->eip = 0xa8ad8eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ad8e JMP 0x4062df */
}
void fn_00a8ad93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ad93u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8ad93 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8ad96u, 5u, 0xff97b544e9ull, 0x0ull);
    c->eip = 0xa8ad96u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ad96 JMP 0x4062df */
}
void fn_00a8ad9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ad9bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ad9b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ad9eu, 5u, 0xff97b53ce9ull, 0x0ull);
    c->eip = 0xa8ad9eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ad9e JMP 0x4062df */
}
void fn_00a8ada3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ada3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ada3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ada6u, 5u, 0xff97b534e9ull, 0x0ull);
    c->eip = 0xa8ada6u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ada6 JMP 0x4062df */
}
void fn_00a8adab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8adabu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8adab LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8adaeu, 5u, 0xff97b52ce9ull, 0x0ull);
    c->eip = 0xa8adaeu; recomp_jump(c, 0x4062dfu); return;  /* 00a8adae JMP 0x4062df */
}
void fn_00a8adb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8adb3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8adb3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8adb6u, 5u, 0xff97b524e9ull, 0x0ull);
    c->eip = 0xa8adb6u; recomp_jump(c, 0x4062dfu); return;  /* 00a8adb6 JMP 0x4062df */
}
void fn_00a8adbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8adbbu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8adbb LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8adbeu, 5u, 0xff999941e9ull, 0x0ull);
    c->eip = 0xa8adbeu; recomp_jump(c, 0x424704u); return;  /* 00a8adbe JMP 0x424704 */
}
void fn_00a8adc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8adc3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8adc3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8adc6u, 5u, 0xff97b514e9ull, 0x0ull);
    c->eip = 0xa8adc6u; recomp_jump(c, 0x4062dfu); return;  /* 00a8adc6 JMP 0x4062df */
}
void fn_00a8adcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8adcbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8adcb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8adceu, 5u, 0xff97b50ce9ull, 0x0ull);
    c->eip = 0xa8adceu; recomp_jump(c, 0x4062dfu); return;  /* 00a8adce JMP 0x4062df */
}
void fn_00a8add3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8add3u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a8add3 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8add6u, 5u, 0xff97b504e9ull, 0x0ull);
    c->eip = 0xa8add6u; recomp_jump(c, 0x4062dfu); return;  /* 00a8add6 JMP 0x4062df */
}
void fn_00a8addb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8addbu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8addb LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8addeu, 5u, 0xff9e8a16e9ull, 0x0ull);
    c->eip = 0xa8addeu; recomp_jump(c, 0x4737f9u); return;  /* 00a8adde JMP 0x4737f9 */
}
void fn_00a8ade3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ade3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ade3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ade6u, 5u, 0xff97b4f4e9ull, 0x0ull);
    c->eip = 0xa8ade6u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ade6 JMP 0x4062df */
}
void fn_00a8adeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8adebu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8adeb LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8adeeu, 5u, 0xff999911e9ull, 0x0ull);
    c->eip = 0xa8adeeu; recomp_jump(c, 0x424704u); return;  /* 00a8adee JMP 0x424704 */
}
void fn_00a8adf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8adf3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8adf3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8adf6u, 5u, 0xff97b4e4e9ull, 0x0ull);
    c->eip = 0xa8adf6u; recomp_jump(c, 0x4062dfu); return;  /* 00a8adf6 JMP 0x4062df */
}
void fn_00a8adfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8adfbu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8adfb LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8adfeu, 5u, 0xff97b4dce9ull, 0x0ull);
    c->eip = 0xa8adfeu; recomp_jump(c, 0x4062dfu); return;  /* 00a8adfe JMP 0x4062df */
}
void fn_00a8ae03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ae03u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ae03 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ae06u, 5u, 0xff97b4d4e9ull, 0x0ull);
    c->eip = 0xa8ae06u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ae06 JMP 0x4062df */
}
void fn_00a8ae0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ae0bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ae0b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ae0eu, 5u, 0xff97b4cce9ull, 0x0ull);
    c->eip = 0xa8ae0eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ae0e JMP 0x4062df */
}
void fn_00a8ae13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ae13u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ae13 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ae16u, 5u, 0xff97b4c4e9ull, 0x0ull);
    c->eip = 0xa8ae16u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ae16 JMP 0x4062df */
}
void fn_00a8ae1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ae1bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ae1b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ae1eu, 5u, 0xff97b4bce9ull, 0x0ull);
    c->eip = 0xa8ae1eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ae1e JMP 0x4062df */
}
void fn_00a8ae23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ae23u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ae23 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ae26u, 5u, 0xff97b4b4e9ull, 0x0ull);
    c->eip = 0xa8ae26u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ae26 JMP 0x4062df */
}
void fn_00a8ae2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ae2bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ae2b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ae2eu, 5u, 0xff97b4ace9ull, 0x0ull);
    c->eip = 0xa8ae2eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ae2e JMP 0x4062df */
}
void fn_00a8ae33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ae33u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ae33 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ae36u, 5u, 0xff97b4a4e9ull, 0x0ull);
    c->eip = 0xa8ae36u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ae36 JMP 0x4062df */
}
void fn_00a8ae3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ae3bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ae3b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ae3eu, 5u, 0xff97b49ce9ull, 0x0ull);
    c->eip = 0xa8ae3eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ae3e JMP 0x4062df */
}
void fn_00a8ae43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ae43u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8ae43 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8ae46u, 5u, 0xff97b494e9ull, 0x0ull);
    c->eip = 0xa8ae46u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ae46 JMP 0x4062df */
}
void fn_00a8ae4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ae4bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ae4b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ae4eu, 5u, 0xff97b48ce9ull, 0x0ull);
    c->eip = 0xa8ae4eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ae4e JMP 0x4062df */
}
void fn_00a8ae53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ae53u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ae53 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ae56u, 5u, 0xff97b484e9ull, 0x0ull);
    c->eip = 0xa8ae56u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ae56 JMP 0x4062df */
}
void fn_00a8ae5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ae5bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ae5b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ae5eu, 5u, 0xff97b47ce9ull, 0x0ull);
    c->eip = 0xa8ae5eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ae5e JMP 0x4062df */
}
void fn_00a8ae63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ae63u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ae63 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ae66u, 5u, 0xff97b474e9ull, 0x0ull);
    c->eip = 0xa8ae66u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ae66 JMP 0x4062df */
}
void fn_00a8ae6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ae6bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8ae6b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8ae6eu, 5u, 0xff97b46ce9ull, 0x0ull);
    c->eip = 0xa8ae6eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ae6e JMP 0x4062df */
}
void fn_00a8ae73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ae73u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ae73 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ae76u, 5u, 0xff97b464e9ull, 0x0ull);
    c->eip = 0xa8ae76u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ae76 JMP 0x4062df */
}
void fn_00a8ae7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ae7bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ae7b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ae7eu, 5u, 0xff97b45ce9ull, 0x0ull);
    c->eip = 0xa8ae7eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ae7e JMP 0x4062df */
}
void fn_00a8ae83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ae83u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ae83 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ae86u, 5u, 0xff97b454e9ull, 0x0ull);
    c->eip = 0xa8ae86u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ae86 JMP 0x4062df */
}
void fn_00a8ae8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ae8bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ae8b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ae8eu, 5u, 0xff97b44ce9ull, 0x0ull);
    c->eip = 0xa8ae8eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ae8e JMP 0x4062df */
}
void fn_00a8ae93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ae93u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ae93 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ae96u, 5u, 0xff97b444e9ull, 0x0ull);
    c->eip = 0xa8ae96u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ae96 JMP 0x4062df */
}
void fn_00a8ae9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ae9bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ae9b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ae9eu, 5u, 0xff97b43ce9ull, 0x0ull);
    c->eip = 0xa8ae9eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ae9e JMP 0x4062df */
}
void fn_00a8aea3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8aea3u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8aea3 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8aea6u, 5u, 0xff97b434e9ull, 0x0ull);
    c->eip = 0xa8aea6u; recomp_jump(c, 0x4062dfu); return;  /* 00a8aea6 JMP 0x4062df */
}
