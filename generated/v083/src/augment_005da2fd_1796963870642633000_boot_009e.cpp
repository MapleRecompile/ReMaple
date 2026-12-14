#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009e2b22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009e2b22u, 5u, 0xbf165cb9ull, 0x0ull);
    c->r[1] = 0xbf165cu;  /* 009e2b22 MOV ECX,0xbf165c */
    s3_instruction(c, 0x009e2b27u, 5u, 0xffa237b3e9ull, 0x0ull);
    c->eip = 0x9e2b27u; recomp_jump(c, 0x4062dfu); return;  /* 009e2b27 JMP 0x4062df */
}
void fn_009e2b5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009e2b5eu, 7u, 0x100bf164405f6ull, 0x0ull);
    {   /* 009e2b5e TEST byte ptr [0xbf1644],0x1 */
        uint32_t r_ = (rd8(0xbf1644u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e2b65u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009e2b82; }  /* 009e2b65 JNE 0x9e2b82 */
    s3_instruction(c, 0x009e2b67u, 7u, 0x100bf16440d80ull, 0x0ull);
    {   /* 009e2b67 OR byte ptr [0xbf1644],0x1 */
        uint32_t ad_ = 0xbf1644u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e2b6eu, 10u, 0xf0e800bf164805c7ull, 0xb3ull);
    wr32(0xbf1648u, (uint32_t)(0xb3f0e8u));  /* 009e2b6e MOV dword ptr [0xbf1648],0xb3f0e8 */
    s3_instruction(c, 0x009e2b78u, 5u, 0xbf1648b9ull, 0x0ull);
    c->r[1] = 0xbf1648u;  /* 009e2b78 MOV ECX,0xbf1648 */
    s3_instruction(c, 0x009e2b7du, 5u, 0x2199e9ull, 0x0ull);
    c->eip = 0x9e2b7du; recomp_jump(c, 0x9e4d1bu); return;  /* 009e2b7d JMP 0x9e4d1b */
L_009e2b82: ;
    s3_instruction(c, 0x009e2b82u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009e2b82 RET */
}
void fn_009e2bb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009e2bb5u, 7u, 0x200bf164405f6ull, 0x0ull);
    {   /* 009e2bb5 TEST byte ptr [0xbf1644],0x2 */
        uint32_t r_ = (rd8(0xbf1644u) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e2bbcu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009e2bd9; }  /* 009e2bbc JNE 0x9e2bd9 */
    s3_instruction(c, 0x009e2bbeu, 7u, 0x200bf16440d80ull, 0x0ull);
    {   /* 009e2bbe OR byte ptr [0xbf1644],0x2 */
        uint32_t ad_ = 0xbf1644u;
        uint32_t r_ = (rd8(ad_) | 0x2u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e2bc5u, 10u, 0xf0e800bf163005c7ull, 0xb3ull);
    wr32(0xbf1630u, (uint32_t)(0xb3f0e8u));  /* 009e2bc5 MOV dword ptr [0xbf1630],0xb3f0e8 */
    s3_instruction(c, 0x009e2bcfu, 5u, 0xbf1630b9ull, 0x0ull);
    c->r[1] = 0xbf1630u;  /* 009e2bcf MOV ECX,0xbf1630 */
    s3_instruction(c, 0x009e2bd4u, 5u, 0x2142e9ull, 0x0ull);
    c->eip = 0x9e2bd4u; recomp_jump(c, 0x9e4d1bu); return;  /* 009e2bd4 JMP 0x9e4d1b */
L_009e2bd9: ;
    s3_instruction(c, 0x009e2bd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009e2bd9 RET */
}
void fn_009e2c0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009e2c0cu, 7u, 0x400bf164405f6ull, 0x0ull);
    {   /* 009e2c0c TEST byte ptr [0xbf1644],0x4 */
        uint32_t r_ = (rd8(0xbf1644u) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e2c13u, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009e2c30; }  /* 009e2c13 JNE 0x9e2c30 */
    s3_instruction(c, 0x009e2c15u, 7u, 0x400bf16440d80ull, 0x0ull);
    {   /* 009e2c15 OR byte ptr [0xbf1644],0x4 */
        uint32_t ad_ = 0xbf1644u;
        uint32_t r_ = (rd8(ad_) | 0x4u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e2c1cu, 10u, 0xf0e800bf161805c7ull, 0xb3ull);
    wr32(0xbf1618u, (uint32_t)(0xb3f0e8u));  /* 009e2c1c MOV dword ptr [0xbf1618],0xb3f0e8 */
    s3_instruction(c, 0x009e2c26u, 5u, 0xbf1618b9ull, 0x0ull);
    c->r[1] = 0xbf1618u;  /* 009e2c26 MOV ECX,0xbf1618 */
    s3_instruction(c, 0x009e2c2bu, 5u, 0x20ebe9ull, 0x0ull);
    c->eip = 0x9e2c2bu; recomp_jump(c, 0x9e4d1bu); return;  /* 009e2c2b JMP 0x9e4d1b */
L_009e2c30: ;
    s3_instruction(c, 0x009e2c30u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009e2c30 RET */
}
void fn_009ee7ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ee7acu, 5u, 0xbf1664b9ull, 0x0ull);
    c->r[1] = 0xbf1664u;  /* 009ee7ac MOV ECX,0xbf1664 */
    s3_instruction(c, 0x009ee7b1u, 5u, 0xffa17b29e9ull, 0x0ull);
    c->eip = 0x9ee7b1u; recomp_jump(c, 0x4062dfu); return;  /* 009ee7b1 JMP 0x4062df */
}
